#!/usr/bin/env python3
"""Exercise the actual Nano client/server with a disposable local save.

Requires a built server and `pip install playwright bcrypt`, followed by
`python -m playwright install chromium`. No live account, production database,
remote game connection, or replacement/mock game engine is used. Screenshots
are produced by the repository's WebGL2 client with software rendering.
"""
from __future__ import annotations

import argparse
from contextlib import ExitStack
import json
from pathlib import Path
import secrets
import shutil
import socket
import sqlite3
import subprocess
import sys
import tempfile
import time
import traceback

ROOT = Path(__file__).resolve().parents[1]
SERVER = ROOT / "server/bin" / ("fusion.exe" if sys.platform == "win32" else "fusion")


class LocalGame:
    def __init__(self, run: Path, output: Path, game_root: Path):
        self.run = run
        self.game_root = game_root
        self.output = output
        self.services: dict[str, subprocess.Popen] = {}
        self.password = secrets.token_urlsafe(20)
        self.username = "nanovisualtest"
        self.db = run / "visual-save.db"
        with ExitStack() as stack:
            listeners = [stack.enter_context(socket.socket()) for _ in range(4)]
            for listener in listeners:
                listener.bind(("127.0.0.1", 0))
            self.login_port, self.shard_port, self.gateway_port, self.web_port = [
                listener.getsockname()[1] for listener in listeners
            ]
        self.origin = f"http://127.0.0.1:{self.web_port}"
        self.nano_data = json.loads((ROOT / "game/client/fwyh8m/nano-xdt.json").read_text())

    def stop(self, name: str):
        proc = self.services.pop(name, None)
        if proc is not None and proc.poll() is None:
            proc.terminate()
            try:
                proc.wait(timeout=10)
            except subprocess.TimeoutExpired:
                proc.kill()
                proc.wait()

    def start(self, name: str, args: list[str], cwd: Path):
        self.stop(name)
        with (self.output / (name + ".log")).open("ab") as log:
            self.services[name] = subprocess.Popen(args, cwd=cwd, stdout=log, stderr=log)

    def wait_port(self, port: int, name: str):
        until = time.monotonic() + 45
        while time.monotonic() < until:
            if self.services[name].poll() is not None:
                raise RuntimeError(f"{name} exited; see {name}.log")
            try:
                with socket.create_connection(("127.0.0.1", port), timeout=.25):
                    return
            except OSError:
                time.sleep(.1)
        raise TimeoutError(f"{name} did not listen on {port}")

    def start_server(self):
        self.start("server", [str(SERVER)], self.run)
        self.wait_port(self.login_port, "server")
        self.wait_port(self.shard_port, "server")

    def prepare(self):
        import bcrypt
        shutil.copytree(ROOT / "server/tdata", self.run / "tdata")
        shutil.copytree(ROOT / "server/sql", self.run / "sql")
        config = (ROOT / "config/server.example.ini").read_text()
        config = config.replace("port=23800", f"port={self.login_port}")
        config = config.replace("port=23801", f"port={self.shard_port}")
        config = config.replace("dbpath=database.db", "dbpath=" + str(self.db))
        config = config.replace("adminaccounts=\n", "adminaccounts=" + self.username + "\n")
        (self.run / "config.ini").write_text(config)
        # Let the real server initialize its own schema, then seed only this
        # temporary test save before opening a network session.
        self.start_server()
        self.stop("server")
        hashed = bcrypt.hashpw(self.password.encode(), bcrypt.gensalt(rounds=10)).decode()
        with sqlite3.connect(self.db) as db:
            db.execute("PRAGMA foreign_keys=ON")
            account = db.execute(
                "INSERT INTO Accounts(Login,Password,AccountLevel,Selected) VALUES(?,?,99,1)",
                (self.username, hashed),
            ).lastrowid
            player = db.execute("""
                INSERT INTO Players(AccountID,FirstName,LastName,NameCheck,Slot,
                    Level,AppearanceFlag,TutorialFlag,PayZoneFlag,
                    XCoordinate,YCoordinate,ZCoordinate,Angle,HP,FusionMatter,
                    Taros,BatteryW,BatteryN,Mentor,SkywayLocationFlag,FirstUseFlag,Quests)
                VALUES(?, 'Nano', 'Review', 1, 1, 12, 1, 1, 0,
                    632032,187177,-5500,130,2000,200000,100000,9999,9999,5,?,?,?)
                """, (account, bytes(16), bytes([255]) * 16, bytes(128))).lastrowid
            db.execute("INSERT INTO Appearances(PlayerID) VALUES(?)", (player,))
            db.executemany("INSERT INTO Inventory(PlayerID,Slot,ID,Type,Opt) VALUES(?,?,?,0,1)",
                           [(player, 12, 108), (player, 13, 109)])
            # Exercise both the full-color unlocked art and the locked location layer.
            db.executemany("INSERT INTO RebornMonsterCards(PlayerID,CardID,Kills,Unlocked) VALUES(?,?,250,1)",
                           [(player, 1), (player, 3)])
            # Legitimate baseline progression ownership avoids unrelated login
            # reconciliation during this dedicated special-Nano test.
            for nano_id in range(1, 13):
                row = self.nano_data["nanos"][str(nano_id)]
                skill = self.nano_data["tunes"][str(row["tunes"][0])]["skillId"]
                db.execute("INSERT INTO Nanos(PlayerID,ID,Skill,Stamina) VALUES(?,?,?,150)",
                           (player, nano_id, skill))
            for slot, item_type in ((1, 1), (2, 2), (3, 3)):
                db.execute("INSERT INTO Inventory(PlayerID,Slot,ID,Type,Opt) VALUES(?,?,1,?,1)",
                           (player, slot, item_type))
            self.player_id = player
        self.start_server()
        python = sys._base_executable  # Avoid a Windows venv redirector between Popen and its service.
        self.start("gateway", [python, "-B", str(ROOT / "gateway/websocket-gateway.py"),
                   "--bind", "127.0.0.1", "--port", str(self.gateway_port),
                   "--login-port", str(self.login_port), "--shard-port", str(self.shard_port),
                   "--origin", self.origin], ROOT)
        self.start("web", [python, "-B", str(ROOT / "gateway/static-web-server.py"),
                   "--bind", "127.0.0.1", "--port", str(self.web_port), "--root", str(self.game_root),
                   "--gateway-url", f"ws://127.0.0.1:{self.gateway_port}/", "--quiet"], ROOT)
        self.wait_port(self.gateway_port, "gateway")
        self.wait_port(self.web_port, "web")

    def close(self):
        for name in list(self.services):
            self.stop(name)


def run_visual(game: LocalGame, output: Path, executable: str | None):
    from playwright.sync_api import sync_playwright
    checks: dict = {"backend": "real local C++ server", "mock_engine": False, "checks": []}
    messages: list[str] = []
    page = None
    with sync_playwright() as pw:
        launch = {
            "headless": True,
            "args": ["--use-gl=angle", "--use-angle=swiftshader", "--enable-unsafe-swiftshader"],
        }
        if executable:
            launch["executable_path"] = executable
        browser = pw.chromium.launch(**launch)
        try:
            context = browser.new_context(viewport={"width": 1440, "height": 1000})
            page = context.new_page()
            page.add_init_script("performance.setResourceTimingBufferSize(12000)")
            page.set_default_timeout(30000)
            page.on("pageerror", lambda error: messages.append("PAGE ERROR: " + str(error)))
            page.on("console", lambda message: messages.append(message.type + ": " + message.text)
                    if message.type in ("warning", "error") else None)
            page.goto(game.origin + "/play/", wait_until="domcontentloaded")
            page.wait_for_function("window.FFClient && document.body.dataset.ready === '1'", timeout=180000)
            page.screenshot(path=str(output / "01-login.png"))

            # Use the ordinary login and character-select UI so the normal
            # account/character state is initialized, including UI listeners.
            # Password fields may use CSS masking rather than type=password.
            page.locator('input[name="cngui_login_user"]').fill(game.username)
            page.locator('input[name="cngui_login_pass"]').fill(game.password)
            page.locator('input[name="cngui_login_pass"]').press("Enter")
            page.wait_for_function("FFClient.Screens.name() === 'charselect'", timeout=180000)
            # The slot list is populated while the preview is still loading.
            # The avatar name is painted after the client selects that slot.
            page.locator(".ff-cs-avatar").get_by_text("Nano Review", exact=True).wait_for(timeout=180000)
            enter = page.get_by_role("button", name="ENTER THE GAME", exact=True)
            enter.hover()
            enter.click()
            page.wait_for_function("window.FFClient.world?.session?.alive && window.FFClient.world?.character?.nanos", timeout=180000)
            assert page.evaluate("!!FFClient.world.session.shard"), "Expected the real shard connection"
            page.wait_for_function("FFClient.world.inventory?.ready && !FFClient.world.modeOpen", timeout=180000)
            notice = page.get_by_role("button", name="Dismiss graphics warning")
            if notice.is_visible():
                notice.click()
            checks["checks"].append("Login form, character-select button, real shard handoff and world entry")
            before = page.evaluate("""() => {
                const c = FFClient.world.character;
                return {level: c.level, fm: c.fusionMatter, nano: c.nanos.bank[41]};
            }""")
            assert not before.get("nano") or not before["nano"].get("id"), before
            page.evaluate("FFClient.world.session.giveNano(41)")
            page.wait_for_function("FFClient.world.character.nanos.bank[41]?.id === 41")
            after = page.evaluate("({level: FFClient.world.character.level, fm: FFClient.world.character.fusionMatter})")
            assert after == {"level": before["level"], "fm": before["fm"]}, (before, after)
            checks["checks"].append("Lee grant preserves level and Fusion Matter")
            page.wait_for_function("""() => {
                const free = FFClient.world.nanoFree;
                return free?.active && free.iNano === 41 && free._modelReady &&
                    free.iNanoCreatePhase === 5 && free.ui.bShow;
            }""", timeout=180000)
            free_choices = page.evaluate("FFClient.world.nanoFree.ui.view.arrTuneInfo.map(t => t.iTuneNum)")
            assert free_choices == [1001, 1002, 1003], free_choices
            # Use the actual clip clock here. Software WebGL can take several
            # wall-clock seconds to render a single winter frame on CI.
            assert page.evaluate("""() => {
                const model = FFClient.world.nanoFree.model;
                model.happy();
                if (model.mode !== 5) return false;
                const frames = Math.ceil(model.animator.clips.happy.length * 60) + 2;
                for (let frame = 0; frame < frames && model.mode === 5; frame++)
                    model.update(1 / 60, 1);
                return model.mode === 1;
            }"""), "Lee's celebration did not return to idle"
            # Check the rendered idle pose against the letterbox and power list.
            page.wait_for_function("""() => {
                const world = FFClient.world, T = FFClient.engine.THREE;
                const bounds = new T.Box3().setFromObject(world.nanoFree.model.group, true);
                for (const x of [bounds.min.x, bounds.max.x])
                    for (const y of [bounds.min.y, bounds.max.y])
                        for (const z of [bounds.min.z, bounds.max.z]) {
                            const p = new T.Vector3(x, y, z).project(world.camera);
                            if (p.z < -1 || p.z > 1 || p.x < -.95 || p.x > .16 || Math.abs(p.y) > .66)
                                return false;
                        }
                return true;
            }""", polling=200)
            page.screenshot(path=str(output / "02-lee-first-power.png"))
            page.locator(".nfr-card").get_by_role("button", name="SELECT", exact=True).nth(0).click()
            page.wait_for_function("FFClient.world.character.nanos.bank[41].skill === 19")
            page.wait_for_function("!FFClient.world.nanoFree.active", timeout=30000)
            assert page.evaluate("FFClient.world.character.fusionMatter") == before["fm"]
            checks["checks"].append("First-power UI offers all three Lee powers and selects Smash & Crash without a fee")

            # This is the normal inventory/Nano Book. Special-Nano rows are
            # based on the authoritative bank, not a separate QA data source.
            page.evaluate("FFClient.world.openInventory()")
            page.locator(".inv-bag").get_by_role("button", name="NANOS", exact=True).click()
            page.evaluate("FFClient.world.inventory.bag.scroll_.setValue(FFClient.world.inventory.bag.scroll_.max)")
            lee_slot = page.locator('.inv-bag .inv-slot[title="Lee Kanker - Special Nano"]')
            lee_slot.wait_for(state="visible")
            page.locator(".inv-bag").get_by_text("SPECIAL NANOS", exact=True).wait_for()
            page.wait_for_function("FFClient.Textures.has('@overlays/custom/nano-expansion/icons/nanoicon_42.png')")
            lee_slot.click()
            page.wait_for_function("FFClient.world.inventory.nano.view?.iID === 41")
            book = page.evaluate("""() => {
                const view = FFClient.world.inventory.nano.view;
                return {name: view.Name, currentPower: view.arrTuneInfo[0].iTuneNum,
                    group: view.iNanoGroup, level: view.iNanoLevel};
            }""")
            assert book == {"name": "Lee Kanker", "currentPower": 1001, "group": -1, "level": -1}, book
            page.screenshot(path=str(output / "03-lee-nano-book.png"))
            checks["checks"].append("Owned Lee appears in Special Nanos with the December icon and correct current power")
            close_inventory(page)

            # Open the same existing game action used by the Nano Station NPC,
            # then use the actual rendered equip/retune controls. No station
            # object or network reply is replaced for this test.
            open_lee_station_card(page)
            # The free tune auto-equips Lee in the first empty slot.
            page.locator(".nm-card:visible").get_by_role("button", name="UNEQUIP", exact=True).click()
            page.wait_for_function("!FFClient.world.character.nanos.slots.includes(41)")
            lee_slot.click()
            page.locator(".nm-card:visible").get_by_role("button", name="NANO 1", exact=True).click()
            page.wait_for_function("FFClient.world.character.nanos.slots[0] === 41")
            close_inventory(page)
            page.evaluate("FFClient.world.session.activateNano(0)")
            page.wait_for_function("FFClient.world.nanos.live.get('own')?.ready === true", timeout=180000)
            visual = page.evaluate("""() => {
                const e = FFClient.world.nanos.live.get('own');
                let meshes = 0, materials = 0;
                e.model.group.traverse(o => {if(o.isMesh){meshes++; materials += Array.isArray(o.material) ? o.material.length : !!o.material;}});
                const gl = FFClient.world.renderer.getContext();
                const debug = gl.getExtension('WEBGL_debug_renderer_info');
                return {nanoId: e.nanoId, meshes, materials,
                    clips: Object.keys(e.model.animator.clips || {}),
                    renderer: debug ? gl.getParameter(debug.UNMASKED_RENDERER_WEBGL) : gl.getParameter(gl.RENDERER)};
            }""")
            assert visual["nanoId"] == 41 and visual["meshes"] > 0 and visual["materials"] > 0, visual
            assert all("skill" + str(index) in visual["clips"] for index in range(1, 4)), visual
            checks["model"] = visual
            page.wait_for_timeout(1200)
            page.screenshot(path=str(output / "04-lee-summoned.png"))
            checks["checks"].append("Lee model loads, equips and summons through the real server")

            # Capture the engine's actual animation and recovered FX adapter.
            # Combat effects/HP are separately asserted by server audits;
            # these frames do not claim that a dummy target is a live enemy.
            checks["effects"] = page.evaluate("""async () => {
                const engine = FFClient.engine.FFEffects;
                const results = [];
                const expectedEmitters = {14101: 3, 14102: 7, 14103: 2, 14104: 2};
                for (const id of [14101, 14102, 14103, 14104]) {
                    if (!engine.overrideFor(id)) throw new Error('Custom effect override missing: ' + id);
                    const asset = await engine.load('Effects.resourceFile', engine.esKey(id));
                    if (!asset || asset.emitters?.length !== expectedEmitters[id])
                        throw new Error('Custom effect did not load every expected emitter: ' + id);
                    results.push({id, name: asset.script?.name, emitters: asset.emitters.length, scale: asset.scale});
                }
                return results;
            }""")
            checks["animations"] = []
            for index, label, fraction, expected_effects in (
                    (1, "smash", .52, [14102]),
                    (2, "kiss", .5, [14101]),
                    (3, "greedy", .72, [14103, 14104])):
                clip = page.evaluate("""([index, fraction]) => {
                    const model = FFClient.world.nanos.live.get('own').model;
                    const clip = model.animator.clips['skill' + index];
                    if (!clip?.length) throw new Error('Lee skill clip missing: ' + index);
                    model.skill(index);
                    const frames = Math.ceil(clip.length * fraction * 60);
                    for (let frame = 0; frame < frames; frame++) model.update(1 / 60, 1);
                    const pose = model.animator.cur;
                    if (pose.name !== 'skill' + index || pose.t < clip.length * fraction)
                        throw new Error('Lee power did not reach the expected animation frame');
                    return {name: model.curName, length: clip.length,
                        events: clip.events.filter(e => e.fn === 'tag_p').map(e => e.data)};
                }""", [index, fraction])
                assert [int(event.split(":")[0]) for event in clip["events"]] == expected_effects, clip
                page.wait_for_function("""() => FFClient.world.nanos.fx.some(entry =>
                    entry.fx?.script?.name?.startsWith('Lee Kanker'))""", timeout=30000)
                particle_state = page.evaluate("""() => FFClient.world.nanos.fx
                    .filter(entry => entry.fx?.script?.name?.startsWith('Lee Kanker'))
                    .map(entry => ({name: entry.fx.script.name,
                        particles: entry.fx.emitters.reduce((sum, emitter) => sum + (emitter.n || 0), 0)}))""")
                assert particle_state, (label, "Lee animation did not produce a live custom effect")
                clip["liveEffects"] = particle_state
                checks["animations"].append(clip)
                page.screenshot(path=str(output / f"05-lee-{label}.png"))
                assert page.evaluate("""length => {
                    const model = FFClient.world.nanos.live.get('own').model;
                    for (let f = 0; f <= Math.ceil(length * 60) && model.mode !== 1; f++)
                        model.update(1 / 60, 1);
                    return model.mode === 1;
                }""", clip["length"]), "Lee power did not return to idle"
            checks["checks"].append("All three authored animation aliases play and produce recovered December effect instances")

            for tune, skill in ((1002, 51), (1003, 3)):
                open_lee_station_card(page)
                station = page.evaluate("""tune => {
                    const nano = FFClient.world.inventory.nano;
                    const index = nano.view.arrTuneInfo.findIndex(info => info.iTuneNum === tune);
                    return {index, currentPower: nano.view.arrTuneInfo[0].iTuneNum,
                        materialRatio: nano.state.itemRatio[index],
                        materialText: nano.state.itemText[index],
                        requiredMaterials: nano.view.arrTuneInfo[index].iTuneItemCnt,
                        requiredFM: nano.view.arrTuneInfo[index].iFusionMatter};
                }""", tune)
                assert station["index"] in (1, 2), station
                assert station["materialRatio"] == 1 and station["requiredMaterials"] == 0, station
                assert station["materialText"] == "Not required", station
                fm_before = page.evaluate("FFClient.world.character.fusionMatter")
                page.screenshot(path=str(output / f"06-lee-station-before-{tune}.png"))
                page.locator(".nm-card:visible").get_by_role("button", name="ACTIVATE", exact=True).nth(station["index"] - 1).click()
                page.wait_for_function("skill => FFClient.world.character.nanos.bank[41].skill === skill", arg=skill)
                fm_after = page.evaluate("FFClient.world.character.fusionMatter")
                expected = game.nano_data["grow"]["nanoTune"][before["level"]]
                assert fm_before - fm_after == expected, (tune, fm_before, fm_after, expected)
                assert station["requiredFM"] == expected, station
                close_inventory(page)
                page.evaluate("FFClient.world.session.activateNano(0)")
                page.wait_for_function("FFClient.world.character.nanos.active === 0 && FFClient.world.nanos.live.get('own')?.ready")
                page.wait_for_function("""expected => FFClient.world.nanos.live.get('own')?.model.skillAni === expected""",
                                       arg=12 if skill == 51 else 13)
                checks["checks"].append(f"Station ACTIVATE control selects tune {tune}/skill {skill}, charges exact FM, requires no items and refreshes animation mapping")

            page.evaluate("FFClient.world.session.activateNano(-1)")
            page.wait_for_function("FFClient.world.character.nanos.active === -1")
            # Unequip before checking a duplicate grant so the ordinary idle
            # stamina recharge tick cannot change the compared bank entry.
            page.evaluate("FFClient.world.session.nanoUnequip(0)")
            page.wait_for_function("FFClient.world.character.nanos.slots[0] === 0")
            duplicate_before = page.evaluate("JSON.stringify(FFClient.world.character.nanos.bank[41])")
            page.evaluate("FFClient.world.session.giveNano(41)")
            page.wait_for_timeout(500)
            duplicate_after = page.evaluate("JSON.stringify(FFClient.world.character.nanos.bank[41])")
            assert duplicate_before == duplicate_after, (duplicate_before, duplicate_after)
            checks["checks"].append("Duplicate GM grant preserves existing tuning and stamina")
            page.evaluate("FFClient.world.openInventory()")
            page.locator(".inv-bag").get_by_role("button", name="CARDS", exact=True).click()
            page.wait_for_function("""() => [...document.querySelectorAll('.mc-card .mc-mob')].some(el =>
                el.closest('.mc-card').style.visibility !== 'hidden' && el.style.backgroundImage.includes('blob:'))""",
                                   timeout=120000)
            checks["december"] = page.evaluate("""() => ({
                fov: FFClient.CONFIG.camera.fov, runSpeed: FFClient.CONFIG.move.runSpeed,
                resourceFiles: performance.getEntriesByType('resource').map(e => new URL(e.name, location.href))
                    .filter(u => u.origin === location.origin && u.pathname.includes('/december/Game/Reborn/Client/uiart/')).length,
                cardPack: performance.getEntriesByType('resource').some(e =>
                    e.name.includes('/december/Game/Reborn/overlays/custom/cardpack/a137eea2fb75b32bb488.dat'))
            })""")
            assert checks["december"]["fov"] == 50 and checks["december"]["runSpeed"] == 6.1
            assert checks["december"]["resourceFiles"] > 0 and checks["december"]["cardPack"], checks["december"]
            # Album portraits and the batch of district textures finish independently.
            page.wait_for_function("""() => [0,1,2].every(i =>
                document.querySelectorAll('.mc-card .mc-dong')[i]?.style.backgroundImage.includes('blob:'))""",
                                   timeout=120000)
            checks["december"]["backgrounds"] = page.evaluate("""async () => {
                const { textures } = await import('/december/art-index.js');
                const result = [];
                for (const [index, district, unlocked] of [[0,'12_03',true],[1,'12_03',false],[2,'11_01',true]]) {
                    const layer = document.querySelectorAll('.mc-card .mc-dong')[index];
                    const path = 'ffrgui/monstercards/monstercardbg_' + district + '.png';
                    const [file, offset, length] = textures[path];
                    const pack = await (await fetch('/december/' + file)).arrayBuffer();
                    const background = layer.style.backgroundImage.match(/url\\(["']?([^"')]+)/)?.[1];
                    if (!background || !background.startsWith('blob:')) throw Error('Missing background for ' + path);
                    const actual = new Uint8Array(await (await fetch(background)).arrayBuffer());
                    const expected = new Uint8Array(pack, offset, length);
                    if (actual.length !== length || !expected.every((b,i) => actual[i] === b))
                        throw Error('Wrong background for ' + path);
                    if (getComputedStyle(layer).filter.includes('grayscale') === unlocked)
                        throw Error('Wrong lock treatment for ' + path);
                    result.push({ card: index + 1, district, unlocked, bytes: length });
                }
                return result;
            }""")
            page.screenshot(path=str(output / "07-december-card-album.png"))
            page.locator(".inv-bag").get_by_role("button", name="EQUIPMENT", exact=True).click()
            page.wait_for_function("""() => [108,109].every(id => [...document.querySelectorAll('.inv-bag *')].some(
                el => el._ffIconPath === 'december/items/0/'+id+'.png' && el.style.backgroundImage.includes('blob:')))""")
            checks["december"]["itemIcons"] = [108, 109]
            page.screenshot(path=str(output / "08-december-equipment.png"))
            checks["december"]["nativeEffects"] = page.evaluate("""async () => {
                const {readDecemberBundle} = await import('/runtime/december-native.js');
                const bytes = await readDecemberBundle('Effects.resourceFile');
                return bytes && bytes.length;
            }""")
            assert checks["december"]["nativeEffects"] == 29915602, checks["december"]
            checks["checks"].append("Monster Card album displays a recovered portrait from the local December pack")
            page_errors = [message for message in messages if message.startswith("PAGE ERROR:")]
            assert not page_errors, page_errors
            checks["status"] = "passed"
            return checks
        except Exception:
            if page is not None:
                try:
                    page.screenshot(path=str(output / "failure.png"))
                    (output / "failure.html").write_text(page.content(), encoding="utf-8")
                    checks["client_state"] = page.evaluate("""() => ({
                        screen: window.FFClient?.Screens?.name(), ready: document.body.dataset.ready,
                        text: document.body.innerText.slice(0, 4000),
                        world: !!window.FFClient?.world,
                        nanos: window.FFClient?.world?.character?.nanos
                    })""")
                except Exception:
                    pass
            checks["status"] = "failed"
            checks["exception"] = traceback.format_exc()
            raise
        finally:
            (output / "visual-results.json").write_text(json.dumps(checks, indent=2))
            (output / "browser.log").write_text("\n".join(messages), encoding="utf-8")
            browser.close()


def close_inventory(page):
    # Inventory.close closes a card before it closes the underlying inventory.
    page.evaluate("""() => {
        const inventory = FFClient.world.inventory;
        inventory.nano.close(true);
        inventory.close();
    }""")
    page.wait_for_function("!FFClient.world.inventory.isOpen()")


def open_lee_station_card(page):
    if page.evaluate("FFClient.world.inventory.isOpen()"):
        close_inventory(page)
    page.evaluate("FFClient.world.openNanoMachine(null)")
    page.wait_for_function("FFClient.world.inventory.isOpen() && FFClient.world.inventory.isStation()")
    page.evaluate("FFClient.world.inventory.bag.scroll_.setValue(FFClient.world.inventory.bag.scroll_.max)")
    page.locator('.inv-bag .inv-slot[title="Lee Kanker - Special Nano"]').click()
    page.wait_for_function("FFClient.world.inventory.nano.view?.iID === 41")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, default=ROOT / "test-results/nano")
    parser.add_argument("--browser", help="Optional installed Chromium executable")
    parser.add_argument("--game-root", type=Path, default=ROOT / "game", help="Game directory from a packaged build")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    if not SERVER.is_file():
        parser.error(f"Build {SERVER.name} before running this test")
    with tempfile.TemporaryDirectory(prefix="ffr-nano-visual-") as directory:
        game = LocalGame(Path(directory), output, args.game_root.resolve())
        try:
            game.prepare()
            result = run_visual(game, output, args.browser)
            print(json.dumps(result, indent=2))
            return 0
        finally:
            game.close()


if __name__ == "__main__":
    raise SystemExit(main())
