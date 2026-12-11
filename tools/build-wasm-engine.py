#!/usr/bin/env python3
"""Build the FusionFall Reborn clean-room C++20 hybrid engine for WebAssembly + Native Desktop.

Targets:
  1. WebAssembly (default): game/engine/ffr-core.wasm
     - wasm32-freestanding + SIMD128 + Bulk Memory (-O3, -std=c++20, zero Emscripten bloat)
  2. Native Desktop Headless Test (--native / --run-native-test):
     - engine/build/ffr_desktop_test.exe (verifies all SIMD/math/winter/cloth/collision/tex/mesh/UI cores natively)
  3. Native Desktop OpenGL 3.3 Standalone Window (--native-app / --run-native-smoke):
     - engine/build/ffr_desktop_app.exe (real Win32 + OpenGL 3.3 Core app running the exact same C++20 engine)

Usage:
    python tools/build-wasm-engine.py
    python tools/build-wasm-engine.py --native --run-native-test --native-app --run-native-smoke
"""
import argparse
import hashlib
import os
from pathlib import Path
import shutil
import subprocess
import sys

CORE_SOURCES = [
    "engine/src/ffr_core.cpp",
    "engine/src/ffr_math_simd.cpp",
    "engine/src/ffr_winter_core.cpp",
    "engine/src/ffr_gpu_ui.cpp",
    "engine/src/ffr_tex_simd.cpp",
    "engine/src/ffr_mesh_simd.cpp",
    "engine/src/ffr_cloth_simd.cpp",
    "engine/src/ffr_collision_simd.cpp",
    "engine/src/ffr_forever_ext.cpp",
    "engine/src/ffr_renderer.cpp",
    "engine/src/ffr_anim_simd.cpp",
    "engine/src/ffr_ui_tree.cpp",
    "engine/src/ffr_net_codec.cpp",
    "engine/src/ffr_gameplay.cpp",
    "engine/src/ffr_data_modules.cpp",
]

EXPORTS = [
    # 1. Core lifecycle, 16 MiB linear scratch arena, & telemetry
    "ffr_init",
    "ffr_version",
    "ffr_frame_begin",
    "ffr_frame_end",
    "ffr_stats_ptr",
    "ffr_scratch_ptr",
    "ffr_scratch_size",
    "ffr_scratch_alloc",
    "ffr_scratch_reset",
    "ffr_copy_bulk_spans",
    "ffr_blob_hash64",
    "ffr_blob_lookup",
    # 2. SIMD128 math, skinning, frustum culling, raycast, & gauntlet cuffs
    "ffr_skin_update_batch",
    "ffr_frustum_cull_spheres",
    "ffr_frustum_cull_aabbs",
    "ffr_raycast_triangles",
    "ffr_solve_cuff_matrices",
    # 3. Persistent indexed collision mesh cache & raycaster
    "ffr_coll_reset",
    "ffr_coll_register_mesh",
    "ffr_coll_raycast_mesh",
    # 4. SIMD128 cloth hair PBD, sheet frames, & stock hair spring
    "ffr_hair_pbd_step",
    "ffr_sheet_frames",
    "ffr_hair_spring_step",
    # 5. SIMD128 Texture2D DXT1/3/5 decode, alpha dilation, mipmaps, & 16-bit pack
    "ffr_tex_decode_rgba8",
    "ffr_tex_decode_dxt_rows",
    "ffr_tex_dilate_alpha",
    "ffr_tex_mip_alpha_weighted",
    "ffr_tex_mip_box_u8",
    "ffr_tex_pack16",
    "ffr_tex_alpha_to_sdf",
    # 6. SIMD128 mesh PackedBitVector unpack, destrip, smooth normals, shatter, & prop batch
    "ffr_pbv_unpack_u32",
    "ffr_pbv_unpack_f32",
    "ffr_pbv_unpack_normals",
    "ffr_pbv_unpack_skin",
    "ffr_destrip_u32",
    "ffr_destrip_u16",
    "ffr_compute_smooth_normals",
    "ffr_compute_vertex_normals",
    "ffr_build_shatter_attrs",
    "ffr_transform_submesh",
    "ffr_offset_indices_u32",
    # 7. Unified Winter Snow, Walkable Ice (FFSnow::iceAt), Snowfall, & Footprints
    "ffr_winter_init",
    "ffr_winter_noise64_ptr",
    "ffr_winter_noise256_ptr",
    "ffr_winter_set_ice",
    "ffr_is_future_pos",
    "ffr_ice_at",
    "ffr_winter_step_snowfall",
    "ffr_winter_step_footprints",
    # 8. Single-canvas 9-mode analytical GPU UI compositor
    "ffr_ui_init",
    "ffr_ui_dispose",
    "ffr_ui_begin",
    "ffr_ui_set_clip",
    "ffr_ui_clear_clip",
    "ffr_ui_set_fx",
    "ffr_ui_set_text_params",
    "ffr_ui_rect",
    "ffr_ui_box_shadow",
    "ffr_ui_spinner",
    "ffr_ui_stripes",
    "ffr_ui_sprite",
    "ffr_ui_glyph",
    "ffr_ui_sdf_glyph",
    "ffr_ui_hit_marker",
    "ffr_ui_reticle",
    "ffr_ui_bubble_tail",
    "ffr_ui_set_color_matrix",
    "ffr_ui_sprite_clamped",
    "ffr_ui_sdf_glyph_ex",
    "ffr_ui_flush",
    "ffr_ui_vbo_ptr",
    "ffr_ui_quad_count",
    "ffr_ui_white_tex",
    # 9. Forever Engine shared portable kernels (Castano mips, FFOrigami, FFStepSmoother, 64-bit draw sort)
    "ffr_tex_mip_alpha_coverage",
    "ffr_origami_build_tile",
    "ffr_origami_height_at",
    "ffr_step_smooth_update",
    "ffr_camera_ease_fraction",
    "ffr_pack_draw_key",
    "ffr_sort_draw_keys_u64",
    # 10. Post-process Bloom/Kawase/Grading/Flare HAL & world label batcher (ffr_renderer.cpp)
    "ffr_post_init",
    "ffr_post_dispose",
    "ffr_post_resize",
    "ffr_post_set_params",
    "ffr_post_set_blur",
    "ffr_post_set_grade",
    "ffr_post_set_grade_opts",
    "ffr_post_set_flare",
    "ffr_post_set_flare_colors",
    "ffr_post_render",
    "ffr_project_world_labels",
    # 11. SIMD128 animation, packed quats, prop batch, & SOA particles (ffr_anim_simd.cpp)
    "ffr_anim_unpack_quats",
    "ffr_anim_eval_rot_batch",
    "ffr_anim_blend_quats_simd",
    "ffr_anim_eval_pos_batch",
    "ffr_prop_batch_matrices_simd",
    "ffr_particles_step_simd",
    "ffr_particles_pack_vbo_simd",
    # 12. Retained GPU UI tree & December 6-level cursor resolver (ffr_ui_tree.cpp)
    "ffr_ui_tree_reset",
    "ffr_ui_node_upsert",
    "ffr_ui_node_set_state",
    "ffr_ui_node_remove",
    "ffr_ui_pointer_event",
    "ffr_ui_wheel_event",
    "ffr_ui_hovered_node",
    "ffr_ui_tree_render",
    "ffr_cursor_resolve",
    # 13. Binary packet crypto & zero-alloc 2-channel ring-buffer framer (ffr_net_codec.cpp)
    "ffr_net_default_key",
    "ffr_net_splitmix64",
    "ffr_net_create_key",
    "ffr_net_create_fe_key",
    "ffr_net_attest_token",
    "ffr_net_encrypt",
    "ffr_net_decrypt",
    "ffr_net_rx_reset",
    "ffr_net_rx_push",
    "ffr_net_rx_next",
    "ffr_net_rx_payload_ptr",
    "ffr_net_packets_decoded",
    # 14. World entity picker, missions, inventory/equip rules, & combat kernels (ffr_gameplay.cpp)
    "ffr_world_entities_clear",
    "ffr_world_entities_set_count",
    "ffr_world_entities_ptr",
    "ffr_world_pick_hover_entity",
    "ffr_missions_reset",
    "ffr_missions_register_task",
    "ffr_missions_set_completed",
    "ffr_missions_set_repeat_completed",
    "ffr_missions_set_active_slot",
    "ffr_mission_check_start",
    "ffr_mission_check_complete",
    "ffr_mission_npc_symbol",
    "ffr_rules_can_equip",
    "ffr_rules_item_ratings",
    "ffr_rules_quickslot_allowed",
    "ffr_rules_calc_max_hp",
    "ffr_combat_hitfeel_trigger",
    "ffr_combat_hitfeel_step",
    "ffr_combat_recoil_step",
    "ffr_combat_knockdown_step",
    "ffr_combat_lerp_npcs_simd",
    # 15. December Player Store shelf/bag/sold state machine (ffr_gameplay.cpp)
    "ffr_stall_reset",
    "ffr_stall_add_row",
    "ffr_stall_remove_row",
    "ffr_stall_add_sold",
    "ffr_stall_is_sold_slot",
    "ffr_stall_highest_shelf",
    "ffr_stall_first_free_shelf",
    "ffr_stall_bag_remaining",
    "ffr_stall_row_count",
    "ffr_stall_sold_count",
    # 16. Authoritative December client logic modules (ffr_data_modules.cpp - completes all 15 WASM modules)
    "ffr_itemfit_reset",
    "ffr_itemfit_put",
    "ffr_itemfit_get",
    "ffr_itemfit_count",
    "ffr_item_catalog_reset",
    "ffr_item_catalog_put",
    "ffr_item_catalog_get",
    "ffr_item_catalog_count",
    "ffr_npc_catalog_reset",
    "ffr_npc_catalog_put",
    "ffr_npc_catalog_get",
    "ffr_npc_catalog_count",
    "ffr_nano_catalog_reset",
    "ffr_nano_catalog_put",
    "ffr_nano_catalog_get",
    "ffr_nano_catalog_count",
    "ffr_enchant_eval",
    "ffr_dismantle_eval",
    "ffr_collection_reset",
    "ffr_collection_add_set",
    "ffr_collection_set_progress",
    "ffr_collection_totals",
    "ffr_cards_reset",
    "ffr_cards_put",
    "ffr_cards_totals",
    "ffr_inv_reset",
    "ffr_inv_is_bag_slot_open",
    "ffr_inv_set_lock_mask",
    "ffr_inv_is_slot_locked",
    "ffr_inv_first_free_slot",
    "ffr_zone_reset",
    "ffr_zone_put",
    "ffr_zone_resolve",
    "ffr_transport_reset",
    "ffr_transport_put",
    "ffr_transport_can_use",
    "ffr_cutscene_reset",
    "ffr_cutscene_begin",
    "ffr_cutscene_step",
    "ffr_modules_summary",
]


def find_zig(explicit: str | None) -> str:
    if explicit and Path(explicit).is_file():
        return explicit
    env = os.environ.get("ZIG_EXE")
    if env and Path(env).is_file():
        return env
    on_path = shutil.which("zig")
    if on_path:
        return on_path
    for cand in [
        Path(__file__).resolve().parents[3] / ".tmp" / "zig-toolchain" / "zig-windows-x86_64-0.13.0" / "zig.exe",
        Path("C:/zig/zig.exe"),
    ]:
        if cand.is_file():
            return str(cand)
    sys.exit("ERROR: zig compiler not found. Install Zig 0.13+ or pass --zig /path/to/zig")


def sha256_file(p: Path) -> str:
    return hashlib.sha256(p.read_bytes()).hexdigest()


def build_wasm(root: Path, zig: str, out_wasm: Path) -> None:
    out_wasm.parent.mkdir(parents=True, exist_ok=True)
    cmd = [
        zig, "c++",
        "-target", "wasm32-freestanding",
        "-mcpu=generic+simd128+bulk_memory+sign_ext+nontrapping_fptoint",
        "-O3",
        "-std=c++20",
        "-fno-exceptions",
        "-fno-rtti",
        "-fno-threadsafe-statics",
        "-fvisibility=hidden",
        "-I", str(root / "engine" / "include"),
        "-Wl,--no-entry",
        "-g0",
        "-Wl,-z,stack-size=262144",
    ]
    for sym in EXPORTS:
        cmd.append(f"-Wl,--export={sym}")
    cmd.extend(str(root / s) for s in CORE_SOURCES)
    cmd.extend(["-o", str(out_wasm)])

    print(f"[WASM] Building {out_wasm.relative_to(root)} ({len(CORE_SOURCES)} C++20 units, SIMD128 + Bulk Memory)...")
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout, file=sys.stderr)
        print(r.stderr, file=sys.stderr)
        sys.exit(f"ERROR: WASM build failed (exit {r.returncode})")
    sz = out_wasm.stat().st_size
    print(f"[OK] Built {out_wasm.relative_to(root)} ({sz:,} bytes, sha256={sha256_file(out_wasm)[:16]})")


def build_native_test(root: Path, zig: str, run_test: bool) -> None:
    build_dir = root / "engine" / "build"
    build_dir.mkdir(parents=True, exist_ok=True)
    exe_ext = ".exe" if os.name == "nt" else ""
    target = "x86_64-windows-gnu" if os.name == "nt" else "native"

    test_exe = build_dir / f"ffr_desktop_test{exe_ext}"
    cmd = [
        zig, "c++",
        "-target", target,
        "-O3",
        "-std=c++20",
        "-fno-exceptions",
        "-fno-rtti",
        "-nostdlib++",
        "-DFFR_TEST_TEX_MESH",
        "-I", str(root / "engine" / "include"),
        *[str(root / s) for s in CORE_SOURCES],
        str(root / "engine" / "native" / "ffr_desktop_test.cpp"),
        "-o", str(test_exe),
    ]
    print(f"[NATIVE-TEST] Building {test_exe.relative_to(root)} ({target})...")
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout, file=sys.stderr)
        print(r.stderr, file=sys.stderr)
        sys.exit(f"ERROR: Native desktop test build failed (exit {r.returncode})")
    print(f"[OK] Built {test_exe.relative_to(root)} ({test_exe.stat().st_size:,} bytes)")

    if run_test:
        rt = subprocess.run([str(test_exe)], capture_output=True, text=True)
        print(rt.stdout.strip())
        if rt.returncode != 0:
            print(rt.stderr, file=sys.stderr)
            sys.exit(f"ERROR: Native desktop test failed (exit {rt.returncode})")


def build_native_app(root: Path, zig: str, run_smoke: bool) -> None:
    if os.name != "nt":
        print("[NATIVE-APP] Skipping Win32 OpenGL 3.3 app build on non-Windows host.")
        return
    build_dir = root / "engine" / "build"
    build_dir.mkdir(parents=True, exist_ok=True)
    app_exe = build_dir / "ffr_desktop_app.exe"
    cmd = [
        zig, "c++",
        "-target", "x86_64-windows-gnu",
        "-O3",
        "-std=c++20",
        "-fno-exceptions",
        "-fno-rtti",
        "-nostdlib++",
        "-DFFR_TEST_TEX_MESH",
        "-I", str(root / "engine" / "include"),
        *[str(root / s) for s in CORE_SOURCES],
        str(root / "engine" / "native" / "ffr_desktop_app.cpp"),
        "-lopengl32", "-lgdi32", "-luser32",
        "-o", str(app_exe),
    ]
    print(f"[NATIVE-APP] Building {app_exe.relative_to(root)} (Win32 + OpenGL 3.3 Core)...")
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stdout, file=sys.stderr)
        print(r.stderr, file=sys.stderr)
        sys.exit(f"ERROR: Native desktop app build failed (exit {r.returncode})")
    print(f"[OK] Built {app_exe.relative_to(root)} ({app_exe.stat().st_size:,} bytes)")

    if run_smoke:
        rt = subprocess.run([str(app_exe), "--smoke"], capture_output=True, text=True, timeout=15)
        print(rt.stdout.strip())
        if rt.returncode != 0:
            print(rt.stderr, file=sys.stderr)
            sys.exit(f"ERROR: Native desktop OpenGL smoke failed (exit {rt.returncode})")


def main() -> int:
    root = Path(__file__).resolve().parents[1]
    ap = argparse.ArgumentParser(description="Compile FusionFall Reborn clean-room C++20 hybrid engine.")
    ap.add_argument("--zig", help="Path to zig executable")
    ap.add_argument("--native", action="store_true", help="Build native desktop headless verification binary")
    ap.add_argument("--run-native-test", action="store_true", help="Run native desktop headless test binary")
    ap.add_argument("--native-app", action="store_true", help="Build native Win32 + OpenGL 3.3 standalone app")
    ap.add_argument("--run-native-smoke", action="store_true", help="Run native Win32 + OpenGL 3.3 --smoke check")
    args = ap.parse_args()

    zig = find_zig(args.zig)
    build_wasm(root, zig, root / "game" / "engine" / "ffr-core.wasm")
    if args.native or args.run_native_test:
        build_native_test(root, zig, args.run_native_test)
    if args.native_app or args.run_native_smoke:
        build_native_app(root, zig, args.run_native_smoke)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
