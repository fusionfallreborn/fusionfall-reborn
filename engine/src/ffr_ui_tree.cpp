/*
 * FusionFall Reborn Open-Source Hybrid Engine - Retained GPU UI Tree & Cursor Resolver
 *
 * Clean-room freestanding C++20 retained 2D widget tree (512 nodes, zero heap alloc):
 *   - Hierarchical parent/child layout, scroll offsets, and nested rounded clipping
 *   - Z-ordered front-to-back pointer hit-testing matching December _e5ca152e semantics
 *   - Scroll container wheel routing matching December _1cf5ab00 semantics
 *   - Back-to-front GPU quad emission via the 9-mode analytical compositor (ffr_gpu_ui.cpp)
 *   - December 6-level priority hardware cursor state machine (ffr_cursor_resolve)
 */

#include "../include/ffr_engine.h"

namespace {

static constexpr uint32_t FFR_UI_MAX_NODES = 512u;
static constexpr uint32_t FFR_UI_MAX_DEPTH = 16u;

enum {
    FFR_UI_KIND_GROUP   = 0,
    FFR_UI_KIND_RECT    = 1,
    FFR_UI_KIND_BUTTON  = 2,
    FFR_UI_KIND_SLOT    = 3,
    FFR_UI_KIND_BAR     = 4,
    FFR_UI_KIND_SPINNER = 5,
    FFR_UI_KIND_TOOLTIP = 6,
};

enum {
    FFR_UI_FLAG_INTERACTIVE     = 1u << 0,
    FFR_UI_FLAG_CLIP_CHILDREN   = 1u << 1,
    FFR_UI_FLAG_SCROLLABLE      = 1u << 2,
    FFR_UI_FLAG_SHADOW          = 1u << 3,
    FFR_UI_FLAG_HIDDEN          = 1u << 4,
    FFR_UI_FLAG_STRIPED         = 1u << 5,
    FFR_UI_FLAG_NON_INTERACTIVE = 1u << 6,
};

enum {
    FFR_CURSOR_NORMAL   = 0,
    FFR_CURSOR_CLICK    = 1,
    FFR_CURSOR_DRAG     = 2,
    FFR_CURSOR_INSPECT  = 3,
    FFR_CURSOR_ROTATION = 4,
    FFR_CURSOR_NONE     = 5,
    FFR_CURSOR_TEXT     = 6,
};

enum {
    FFR_CURSOR_BIT_ROTATING     = 1u << 0,
    FFR_CURSOR_BIT_DRAGGING     = 1u << 1,
    FFR_CURSOR_BIT_INSPECTING   = 1u << 2,
    FFR_CURSOR_BIT_POINTER_LOCK = 1u << 3,
    FFR_CURSOR_BIT_CLICKABLE    = 1u << 4,
    FFR_CURSOR_BIT_TEXT_INPUT   = 1u << 5,
};

struct UiNode {
    int32_t  id;
    int32_t  parentId;
    int32_t  kind;
    int32_t  visible;
    int32_t  interactive;
    int32_t  hovered;
    int32_t  pressed;
    int32_t  zOrder;
    float    x;
    float    y;
    float    w;
    float    h;
    float    rad;
    uint32_t bgRgba;
    uint32_t borderRgba;
    float    borderW;
    uint32_t accentRgba;
    float    progress01;
    float    coolPct;
    float    scrollY;
    int32_t  clipChildren;
    int32_t  cursorHint;
    uint32_t userTag;
    uint8_t  used;
    uint8_t  scrollable;
    uint8_t  shadow;
    uint8_t  striped;
    uint32_t insertOrder;
};

struct ResolvedNode {
    float    ax;
    float    ay;
    float    clipX0;
    float    clipY0;
    float    clipX1;
    float    clipY1;
    float    clipRad;
    uint32_t depth;
    uint8_t  visible;
    uint8_t  hasClip;
    uint8_t  clippedOut;
    uint8_t  pad0;
};

static UiNode   g_nodes[FFR_UI_MAX_NODES];
static uint16_t g_order[FFR_UI_MAX_NODES];
static uint32_t g_orderCount    = 0u;
static uint32_t g_orderDirty    = 1u;
static uint32_t g_nextInsertSeq = 1u;
static int32_t  g_nextAutoId    = 1;
static int32_t  g_hoveredNodeId = 0;
static int32_t  g_pressedNodeId = 0;
static int32_t  g_lastBtnFlags  = 0;

static inline float clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}

static inline uint32_t clamp_u8(int32_t v) {
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return (uint32_t)v;
}

static inline uint32_t scale_rgb_rgba(uint32_t rgba, float factor) {
    const uint32_t r = clamp_u8((int32_t)((float)((rgba >> 24) & 0xFFu) * factor + 0.5f));
    const uint32_t g = clamp_u8((int32_t)((float)((rgba >> 16) & 0xFFu) * factor + 0.5f));
    const uint32_t b = clamp_u8((int32_t)((float)((rgba >> 8)  & 0xFFu) * factor + 0.5f));
    const uint32_t a = rgba & 0xFFu;
    return (r << 24) | (g << 16) | (b << 8) | a;
}

static int32_t find_node_index(int32_t id) {
    if (id <= 0) return -1;
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        if (g_nodes[i].used && g_nodes[i].id == id) return (int32_t)i;
    }
    return -1;
}

static int32_t find_free_slot(void) {
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        if (!g_nodes[i].used) return (int32_t)i;
    }
    return -1;
}

static ResolvedNode resolve_node(uint32_t idx) {
    ResolvedNode out;
    const UiNode& self = g_nodes[idx];
    out.ax         = self.x;
    out.ay         = self.y;
    out.clipX0     = 0.0f;
    out.clipY0     = 0.0f;
    out.clipX1     = 0.0f;
    out.clipY1     = 0.0f;
    out.clipRad    = 0.0f;
    out.depth      = 0u;
    out.visible    = (self.used && self.visible) ? 1u : 0u;
    out.hasClip    = 0u;
    out.clippedOut = 0u;
    out.pad0       = 0u;
    if (!out.visible) return out;

    /* Collect ancestor chain bottom-up (capped to break accidental cycles). */
    int32_t chain[FFR_UI_MAX_DEPTH];
    uint32_t depth = 0u;
    int32_t curParent = self.parentId;
    while (curParent > 0 && depth < FFR_UI_MAX_DEPTH) {
        const int32_t pIdx = find_node_index(curParent);
        if (pIdx < 0) break;
        if ((uint32_t)pIdx == idx) break;
        chain[depth++] = pIdx;
        curParent = g_nodes[pIdx].parentId;
    }
    out.depth = depth;

    /* Walk top-down to accumulate screen offsets, visibility, and nested clips. */
    float accX = 0.0f;
    float accY = 0.0f;
    for (uint32_t k = depth; k > 0u; --k) {
        const UiNode& anc = g_nodes[chain[k - 1u]];
        if (!anc.visible) {
            out.visible = 0u;
            return out;
        }
        const float ancX = accX + anc.x;
        const float ancY = accY + anc.y;
        if (anc.clipChildren) {
            const float cx0 = ancX;
            const float cy0 = ancY;
            const float cx1 = ancX + anc.w;
            const float cy1 = ancY + anc.h;
            if (!out.hasClip) {
                out.clipX0  = cx0;
                out.clipY0  = cy0;
                out.clipX1  = cx1;
                out.clipY1  = cy1;
                out.clipRad = anc.rad;
                out.hasClip = 1u;
            } else {
                out.clipX0  = ffr_maxf(out.clipX0, cx0);
                out.clipY0  = ffr_maxf(out.clipY0, cy0);
                out.clipX1  = ffr_minf(out.clipX1, cx1);
                out.clipY1  = ffr_minf(out.clipY1, cy1);
                out.clipRad = ffr_minf(out.clipRad, anc.rad);
            }
            if (out.clipX1 <= out.clipX0 || out.clipY1 <= out.clipY0) {
                out.clippedOut = 1u;
                return out;
            }
        }
        accX = ancX;
        accY = ancY - anc.scrollY;
    }

    out.ax = accX + self.x;
    out.ay = accY + self.y;

    if (out.hasClip) {
        if (out.ax + self.w <= out.clipX0 || out.ax >= out.clipX1 ||
            out.ay + self.h <= out.clipY0 || out.ay >= out.clipY1) {
            out.clippedOut = 1u;
        }
    }
    return out;
}

static uint32_t compute_depth(uint32_t idx) {
    uint32_t depth = 0u;
    int32_t curParent = g_nodes[idx].parentId;
    while (curParent > 0 && depth < FFR_UI_MAX_DEPTH) {
        const int32_t pIdx = find_node_index(curParent);
        if (pIdx < 0 || (uint32_t)pIdx == idx) break;
        depth += 1u;
        curParent = g_nodes[pIdx].parentId;
    }
    return depth;
}

static void rebuild_order_if_dirty(void) {
    if (!g_orderDirty) return;
    g_orderCount = 0u;
    uint32_t depths[FFR_UI_MAX_NODES];
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        if (g_nodes[i].used) {
            g_order[g_orderCount++] = (uint16_t)i;
            depths[i] = compute_depth(i);
        }
    }
    /* Stable ascending insertion sort by (zOrder, depth, insertOrder). */
    for (uint32_t i = 1u; i < g_orderCount; ++i) {
        const uint16_t keyIdx = g_order[i];
        const UiNode& keyNode = g_nodes[keyIdx];
        const uint32_t keyDepth = depths[keyIdx];
        uint32_t j = i;
        while (j > 0u) {
            const uint16_t prevIdx = g_order[j - 1u];
            const UiNode& prevNode = g_nodes[prevIdx];
            const uint32_t prevDepth = depths[prevIdx];
            const int greater =
                (prevNode.zOrder > keyNode.zOrder) ||
                (prevNode.zOrder == keyNode.zOrder && prevDepth > keyDepth) ||
                (prevNode.zOrder == keyNode.zOrder && prevDepth == keyDepth &&
                 prevNode.insertOrder > keyNode.insertOrder);
            if (!greater) break;
            g_order[j] = prevIdx;
            --j;
        }
        g_order[j] = keyIdx;
    }
    g_orderDirty = 0u;
}

static inline int point_in_node(float px, float py, const UiNode& n, const ResolvedNode& r) {
    if (!r.visible || r.clippedOut) return 0;
    if (n.w <= 0.0f || n.h <= 0.0f) return 0;
    if (px < r.ax || px > r.ax + n.w || py < r.ay || py > r.ay + n.h) return 0;
    if (r.hasClip) {
        if (px < r.clipX0 || px > r.clipX1 || py < r.clipY0 || py > r.clipY1) return 0;
    }
    return 1;
}

static int32_t hit_test_topmost_interactive(float px, float py) {
    rebuild_order_if_dirty();
    for (uint32_t k = g_orderCount; k > 0u; --k) {
        const uint32_t idx = g_order[k - 1u];
        const UiNode& n = g_nodes[idx];
        if (!n.interactive || !n.visible) continue;
        const ResolvedNode r = resolve_node(idx);
        if (point_in_node(px, py, n, r)) return (int32_t)idx;
    }
    return -1;
}

static int32_t find_scrollable_at(float px, float py) {
    rebuild_order_if_dirty();
    for (uint32_t k = g_orderCount; k > 0u; --k) {
        const uint32_t idx = g_order[k - 1u];
        const UiNode& n = g_nodes[idx];
        if (!n.visible) continue;
        const ResolvedNode r = resolve_node(idx);
        if (!point_in_node(px, py, n, r)) continue;
        if (n.scrollable) return (int32_t)idx;
        /* Walk ancestors in case pointer is over a child inside a scroll container. */
        int32_t curParent = n.parentId;
        uint32_t hops = 0u;
        while (curParent > 0 && hops < FFR_UI_MAX_DEPTH) {
            const int32_t pIdx = find_node_index(curParent);
            if (pIdx < 0) break;
            if (g_nodes[pIdx].scrollable && g_nodes[pIdx].visible) return pIdx;
            curParent = g_nodes[pIdx].parentId;
            ++hops;
        }
    }
    return -1;
}

static float compute_scroll_max(int32_t containerIdx) {
    const UiNode& c = g_nodes[containerIdx];
    float maxBottom = 0.0f;
    uint32_t childCount = 0u;
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        const UiNode& ch = g_nodes[i];
        if (!ch.used || !ch.visible || ch.parentId != c.id) continue;
        const float bottom = ch.y + ch.h;
        if (bottom > maxBottom) maxBottom = bottom;
        childCount += 1u;
    }
    if (childCount == 0u) {
        /* Allow virtual/JS-managed scroll lists to still accumulate scrollY smoothly. */
        return ffr_maxf(c.h * 4.0f, 4096.0f);
    }
    return ffr_maxf(0.0f, maxBottom - c.h);
}

static void clear_all_hover(void) {
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        g_nodes[i].hovered = 0;
    }
    g_hoveredNodeId = 0;
}

static void clear_all_pressed(void) {
    for (uint32_t i = 0u; i < FFR_UI_MAX_NODES; ++i) {
        g_nodes[i].pressed = 0;
    }
    g_pressedNodeId = 0;
}

} // namespace

extern "C" {

FFR_EXPORT void ffr_ui_tree_reset(void) {
    ffr_memset(g_nodes, 0, sizeof(g_nodes));
    g_orderCount    = 0u;
    g_orderDirty    = 1u;
    g_nextInsertSeq = 1u;
    g_nextAutoId    = 1;
    g_hoveredNodeId = 0;
    g_pressedNodeId = 0;
    g_lastBtnFlags  = 0;
}

FFR_EXPORT int32_t ffr_ui_node_upsert(int32_t id, int32_t parentId, int32_t kind,
                                      float x, float y, float w, float h, float rad,
                                      uint32_t bgRgba, uint32_t borderRgba, float borderW,
                                      int32_t zOrder, uint32_t flags) {
    int32_t resolvedId = id;
    if (resolvedId <= 0) {
        while (find_node_index(g_nextAutoId) >= 0) {
            g_nextAutoId += 1;
            if (g_nextAutoId <= 0) g_nextAutoId = 1;
        }
        resolvedId = g_nextAutoId++;
    } else if (resolvedId >= g_nextAutoId) {
        g_nextAutoId = resolvedId + 1;
    }

    int32_t slot = find_node_index(resolvedId);
    const int isNew = (slot < 0);
    if (isNew) {
        slot = find_free_slot();
        if (slot < 0) return -1;
        ffr_memset(&g_nodes[slot], 0, sizeof(UiNode));
        g_nodes[slot].used        = 1u;
        g_nodes[slot].id          = resolvedId;
        g_nodes[slot].visible     = (flags & FFR_UI_FLAG_HIDDEN) ? 0 : 1;
        g_nodes[slot].accentRgba  = (borderRgba != 0u) ? borderRgba : 0x39D6FFFFu;
        g_nodes[slot].cursorHint  = -1;
        g_nodes[slot].insertOrder = g_nextInsertSeq++;
    } else if (flags & FFR_UI_FLAG_HIDDEN) {
        g_nodes[slot].visible = 0;
    }

    UiNode& n = g_nodes[slot];
    n.parentId   = (parentId == resolvedId) ? 0 : parentId;
    n.kind       = kind;
    n.x          = x;
    n.y          = y;
    n.w          = w;
    n.h          = h;
    n.rad        = (rad > 0.0f) ? rad : 0.0f;
    n.bgRgba     = bgRgba;
    n.borderRgba = borderRgba;
    n.borderW    = (borderW > 0.0f) ? borderW : 0.0f;
    n.zOrder     = zOrder;

    const int defaultInteractive = (kind == FFR_UI_KIND_BUTTON || kind == FFR_UI_KIND_SLOT) ? 1 : 0;
    if (flags & FFR_UI_FLAG_NON_INTERACTIVE) {
        n.interactive = 0;
    } else if (flags & FFR_UI_FLAG_INTERACTIVE) {
        n.interactive = 1;
    } else {
        n.interactive = defaultInteractive;
    }

    n.scrollable   = (flags & FFR_UI_FLAG_SCROLLABLE) ? 1u : 0u;
    n.clipChildren = ((flags & FFR_UI_FLAG_CLIP_CHILDREN) || n.scrollable) ? 1 : 0;
    n.shadow       = ((flags & FFR_UI_FLAG_SHADOW) || kind == FFR_UI_KIND_TOOLTIP) ? 1u : 0u;
    n.striped      = (flags & FFR_UI_FLAG_STRIPED) ? 1u : 0u;

    const uint32_t tag = (flags >> 16) & 0xFFFFu;
    if (tag != 0u || isNew) {
        n.userTag = tag;
    }

    g_orderDirty = 1u;
    return resolvedId;
}

FFR_EXPORT void ffr_ui_node_set_state(int32_t id, int32_t visible, float progress01,
                                      float coolPct, uint32_t accentRgba, int32_t cursorHint) {
    const int32_t slot = find_node_index(id);
    if (slot < 0) return;
    UiNode& n = g_nodes[slot];
    n.visible    = visible ? 1 : 0;
    n.progress01 = clamp01(progress01);
    n.coolPct    = clamp01(coolPct);
    if (accentRgba != 0u) {
        n.accentRgba = accentRgba;
    }
    n.cursorHint = cursorHint;
    if (!n.visible) {
        n.hovered = 0;
        n.pressed = 0;
        if (g_hoveredNodeId == id) g_hoveredNodeId = 0;
        if (g_pressedNodeId == id) g_pressedNodeId = 0;
    }
}

FFR_EXPORT void ffr_ui_node_remove(int32_t id) {
    const int32_t slot = find_node_index(id);
    if (slot < 0) return;
    g_nodes[slot].used = 0u;
    g_nodes[slot].id   = 0;
    if (g_hoveredNodeId == id) g_hoveredNodeId = 0;
    if (g_pressedNodeId == id) g_pressedNodeId = 0;
    g_orderDirty = 1u;
}

FFR_EXPORT int32_t ffr_ui_pointer_event(int32_t evType, float x, float y, int32_t btnFlags) {
    g_lastBtnFlags = btnFlags;

    if (evType == 3) {
        clear_all_hover();
        clear_all_pressed();
        return 0;
    }

    const int32_t hitIdx = hit_test_topmost_interactive(x, y);
    const int32_t hitId  = (hitIdx >= 0) ? g_nodes[hitIdx].id : 0;

    clear_all_hover();
    if (hitIdx >= 0) {
        g_nodes[hitIdx].hovered = 1;
        g_hoveredNodeId = hitId;
    }

    if (evType == 0) {
        /* Pointer move: return hovered interactive node ID (or 0). */
        return hitId;
    }

    if (evType == 1) {
        /* Pointer down: press top-most visible interactive node. */
        clear_all_pressed();
        if (hitIdx >= 0) {
            g_nodes[hitIdx].pressed = 1;
            g_pressedNodeId = hitId;
            return hitId;
        }
        return 0;
    }

    if (evType == 2) {
        /* Pointer up: consume if a UI node was pressed or is under pointer. */
        const int32_t prevPressed = g_pressedNodeId;
        clear_all_pressed();
        if (prevPressed > 0) {
            return (hitId == prevPressed) ? hitId : prevPressed;
        }
        return hitId;
    }

    return 0;
}

FFR_EXPORT int32_t ffr_ui_wheel_event(float x, float y, float deltaY) {
    const int32_t scIdx = find_scrollable_at(x, y);
    if (scIdx < 0) return 0;
    UiNode& c = g_nodes[scIdx];
    const float maxScroll = compute_scroll_max(scIdx);
    float nextY = c.scrollY + deltaY;
    if (nextY < 0.0f) nextY = 0.0f;
    if (nextY > maxScroll) nextY = maxScroll;
    c.scrollY = nextY;
    return 1;
}

FFR_EXPORT int32_t ffr_ui_hovered_node(void) {
    if (g_hoveredNodeId <= 0) return 0;
    const int32_t idx = find_node_index(g_hoveredNodeId);
    if (idx < 0 || !g_nodes[idx].visible || !g_nodes[idx].interactive) {
        g_hoveredNodeId = 0;
        return 0;
    }
    return g_hoveredNodeId;
}

FFR_EXPORT uint32_t ffr_ui_tree_render(void) {
    rebuild_order_if_dirty();
    uint32_t rendered = 0u;
    int clipActive = 0;

    for (uint32_t k = 0u; k < g_orderCount; ++k) {
        const uint32_t idx = g_order[k];
        const UiNode& n = g_nodes[idx];
        if (!n.visible) continue;

        const ResolvedNode r = resolve_node(idx);
        if (!r.visible || r.clippedOut) continue;

        if (r.hasClip) {
            ffr_ui_set_clip(r.clipX0, r.clipY0, r.clipX1, r.clipY1, r.clipRad);
            clipActive = 1;
        } else if (clipActive) {
            ffr_ui_clear_clip();
            clipActive = 0;
        }

        const float ax  = r.ax;
        const float ay  = r.ay;
        const float w   = n.w;
        const float h   = n.h;
        const float rad = n.rad;

        uint32_t fillCol   = n.bgRgba;
        uint32_t borderCol = n.borderRgba;
        float bw           = n.borderW;

        if (n.kind == FFR_UI_KIND_GROUP) {
            if (n.shadow) {
                ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 4.0f, 1.0f, 8.0f, 0x00000088u, 0);
            }
            if ((fillCol & 0xFFu) > 0u || (bw > 0.0f && (borderCol & 0xFFu) > 0u)) {
                ffr_ui_rect(ax, ay, w, h, rad, rad, rad, rad, fillCol, bw, borderCol);
            }
        } else if (n.kind == FFR_UI_KIND_RECT) {
            if (n.shadow) {
                ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 4.0f, 1.0f, 8.0f, 0x00000090u, 0);
            }
            if (n.hovered && n.interactive) {
                fillCol = scale_rgb_rgba(fillCol, 1.12f);
                if (n.accentRgba != 0u) borderCol = n.accentRgba;
            }
            ffr_ui_rect(ax, ay, w, h, rad, rad, rad, rad, fillCol, bw, borderCol);
            if (n.striped && (n.accentRgba & 0xFFu) > 0u) {
                ffr_ui_stripes(ax, ay, w, h, rad, 0.7854f, 12.0f, 6.0f, n.accentRgba);
            }
        } else if (n.kind == FFR_UI_KIND_BUTTON) {
            const float py = n.pressed ? (ay + 1.0f) : ay;
            if (n.shadow) {
                ffr_ui_box_shadow(ax, py, w, h, rad, 0.0f, n.pressed ? 2.0f : 4.0f, 0.5f, 7.0f, 0x0000009Au, 0);
            }
            if (n.pressed) {
                fillCol = scale_rgb_rgba(fillCol, 0.86f);
                if (n.accentRgba != 0u) borderCol = n.accentRgba;
            } else if (n.hovered) {
                fillCol = scale_rgb_rgba(fillCol, 1.18f);
                if (n.accentRgba != 0u) borderCol = n.accentRgba;
                if (bw < 1.0f) bw = 1.5f;
            }
            ffr_ui_rect(ax, py, w, h, rad, rad, rad, rad, fillCol, bw, borderCol);
            if (n.hovered && !n.pressed && (n.accentRgba & 0xFFu) > 0u) {
                const uint32_t glow = (n.accentRgba & 0xFFFFFF00u) | 0x38u;
                ffr_ui_box_shadow(ax, py, w, h, rad, 0.0f, 0.0f, 0.0f, 5.0f, glow, 1);
            }
        } else if (n.kind == FFR_UI_KIND_SLOT) {
            if (n.shadow) {
                ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 3.0f, 0.5f, 6.0f, 0x00000090u, 0);
            }
            if (n.pressed) {
                fillCol = scale_rgb_rgba(fillCol, 0.88f);
                if (n.accentRgba != 0u) borderCol = n.accentRgba;
            } else if (n.hovered) {
                fillCol = scale_rgb_rgba(fillCol, 1.16f);
                if (n.accentRgba != 0u) borderCol = n.accentRgba;
                if (bw < 1.25f) bw = 1.5f;
            }
            ffr_ui_rect(ax, ay, w, h, rad, rad, rad, rad, fillCol, bw, borderCol);
            if (n.hovered && (n.accentRgba & 0xFFu) > 0u) {
                const uint32_t insetGlow = (n.accentRgba & 0xFFFFFF00u) | 0x42u;
                ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 0.0f, 0.0f, 4.0f, insetGlow, 1);
            }
            if (n.coolPct > 0.001f) {
                const float cp = clamp01(n.coolPct);
                const float pad = ffr_maxf(bw, 1.0f);
                const float iw = ffr_maxf(0.0f, w - 2.0f * pad);
                const float ih = ffr_maxf(0.0f, h - 2.0f * pad);
                const float ch = ih * cp;
                const float cy = ay + pad + (ih - ch);
                const float ir = ffr_maxf(0.0f, rad - pad);
                if (iw > 0.5f && ch > 0.5f) {
                    ffr_ui_rect(ax + pad, cy, iw, ch, 0.0f, 0.0f, ir, ir, 0x020C16B8u, 0.0f, 0u);
                    if (n.striped) {
                        ffr_ui_stripes(ax + pad, cy, iw, ch, ir, 0.7854f, 10.0f, 4.0f, 0x39D6FF40u);
                    }
                    const uint32_t edgeCol = (n.accentRgba != 0u) ? ((n.accentRgba & 0xFFFFFF00u) | 0xD0u) : 0x63F2CED0u;
                    ffr_ui_rect(ax + pad, cy, iw, ffr_minf(1.5f, ch), 0.0f, 0.0f, 0.0f, 0.0f, edgeCol, 0.0f, 0u);
                }
            }
        } else if (n.kind == FFR_UI_KIND_BAR) {
            if (n.shadow) {
                ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 3.0f, 0.5f, 6.0f, 0x00000088u, 0);
            }
            ffr_ui_rect(ax, ay, w, h, rad, rad, rad, rad, fillCol, bw, borderCol);
            const float p = clamp01(n.progress01);
            if (p > 0.001f) {
                const float pad = ffr_maxf(bw, 1.0f);
                const float iw = ffr_maxf(0.0f, w - 2.0f * pad) * p;
                const float ih = ffr_maxf(0.0f, h - 2.0f * pad);
                const float ir = ffr_maxf(0.0f, rad - pad);
                const uint32_t barCol = (n.accentRgba & 0xFFu) ? n.accentRgba : 0x1FA7C4EEu;
                if (iw > 0.5f && ih > 0.5f) {
                    ffr_ui_rect(ax + pad, ay + pad, iw, ih, ir, ir, ir, ir, barCol, 0.0f, 0u);
                    ffr_ui_stripes(ax + pad, ay + pad, iw, ih, ir, 0.7854f, 12.0f, 6.0f, 0xFFFFFF44u);
                }
            }
        } else if (n.kind == FFR_UI_KIND_SPINNER) {
            const float sz = ffr_minf(w, h);
            const float sx = ax + (w - sz) * 0.5f;
            const float sy = ay + (h - sz) * 0.5f;
            const float sbw = (bw > 0.5f) ? bw : ffr_maxf(2.0f, sz * 0.14f);
            const uint32_t trackCol = (fillCol & 0xFFu) ? fillCol : 0x0B2C4088u;
            const uint32_t arcCol   = (n.accentRgba & 0xFFu) ? n.accentRgba
                                    : ((borderCol & 0xFFu) ? borderCol : 0x39D6FFFFu);
            ffr_ui_spinner(sx, sy, sz, sbw, trackCol, arcCol);
        } else if (n.kind == FFR_UI_KIND_TOOLTIP) {
            const float tbw = (bw > 0.0f) ? bw : 1.5f;
            const uint32_t tBorder = (borderCol & 0xFFu) ? borderCol : 0x39D6FFCCu;
            ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 5.0f, 1.0f, 10.0f, 0x000000B0u, 0);
            ffr_ui_rect(ax, ay, w, h, rad, rad, rad, rad, fillCol, tbw, tBorder);
            const uint32_t glow = ((n.accentRgba ? n.accentRgba : tBorder) & 0xFFFFFF00u) | 0x34u;
            ffr_ui_box_shadow(ax, ay, w, h, rad, 0.0f, 1.0f, 0.0f, 4.0f, glow, 1);
        }

        rendered += 1u;
    }

    if (clipActive) {
        ffr_ui_clear_clip();
    }
    return rendered;
}

FFR_EXPORT int32_t ffr_cursor_resolve(uint32_t stateBits) {
    /*
     * Exact December 6-level priority hardware cursor state machine:
     *   1. Rotation (4): RMB camera orbit or 3D avatar/try-on preview rotation
     *   2. Drag     (2): item drag-and-drop, HUD quick-slot drag, or scrollbar drag
     *   3. Inspect  (3): world pickMode or hovering inspectable entity/item
     *   4. None     (5): browser Pointer Lock active
     *   5. Click    (1): hovering clickable DOM widget or interactive C++ GPU UI node
     *   6. Text     (6): hovering text input/textarea
     *   Default Normal (0)
     */
    if (stateBits & FFR_CURSOR_BIT_ROTATING) {
        return FFR_CURSOR_ROTATION;
    }
    if (stateBits & FFR_CURSOR_BIT_DRAGGING) {
        return FFR_CURSOR_DRAG;
    }

    const int32_t hoveredId  = ffr_ui_hovered_node();
    const int32_t hoveredIdx = (hoveredId > 0) ? find_node_index(hoveredId) : -1;
    const int32_t nodeHint   = (hoveredIdx >= 0) ? g_nodes[hoveredIdx].cursorHint : -1;

    if ((stateBits & FFR_CURSOR_BIT_INSPECTING) || nodeHint == FFR_CURSOR_INSPECT) {
        return FFR_CURSOR_INSPECT;
    }
    if (stateBits & FFR_CURSOR_BIT_POINTER_LOCK) {
        return FFR_CURSOR_NONE;
    }
    if ((stateBits & FFR_CURSOR_BIT_CLICKABLE) ||
        (hoveredIdx >= 0 && (nodeHint < 0 || nodeHint == FFR_CURSOR_CLICK))) {
        return FFR_CURSOR_CLICK;
    }
    if ((stateBits & FFR_CURSOR_BIT_TEXT_INPUT) || nodeHint == FFR_CURSOR_TEXT) {
        return FFR_CURSOR_TEXT;
    }
    return FFR_CURSOR_NORMAL;
}

} // extern "C"
