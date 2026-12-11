"""Test a built December localhost package with a disposable character.

Uses the same real shard, web server and account fixture as nano-visual-test.
Example: python tools/december-visual-test.py --game-root <package>/resources/game/game
"""
import argparse
import importlib.util
import pathlib
import sqlite3
import tempfile
import time
from playwright.sync_api import sync_playwright

P=pathlib.Path
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('--game-root',type=P,required=True)
parser.add_argument('--output',type=P,default=P('test-results/december'))
parser.add_argument('--browser',help='Optional Chromium executable')
args=parser.parse_args()
web=args.game_root.resolve()
out=args.output.resolve()
out.mkdir(parents=True,exist_ok=True)
exe=args.browser
spec=importlib.util.spec_from_file_location('nano_visual',P(__file__).with_name('nano-visual-test.py'))
m=importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)
with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as temp:
    g=m.LocalGame(P(temp),out,web)
    try:
        g.prepare()
        with sqlite3.connect(g.db) as db:
            db.execute('INSERT INTO DecemberActivities VALUES(?,?,?,?,?,?,?,?,?,?)',(g.player_id,int(time.time()/3600)-1,1,2,0,99,99,99,0,0))
        with sync_playwright() as pw:
            browser=pw.chromium.launch(executable_path=exe,args=['--use-gl=angle','--use-angle=swiftshader','--enable-unsafe-swiftshader'])
            page=browser.new_page(viewport={'width':1160,'height':800});page.set_default_timeout(45000)
            errors=[]
            loaded=set()
            page.on('response',lambda r:loaded.add(r.url.split('/december/',1)[1]) if r.ok and '/december/' in r.url else None)
            def log(s):
                with (out/'browser.txt').open('a',encoding='utf8') as f: f.write(s+'\n')
            def console(m):
                if m.type in ('error','warning'):
                    log(m.text)
                    if 'Shader Error' in m.text: errors.append(m.text[:200])
            page.on('pageerror',lambda e:(errors.append(str(e)),log(str(e))))
            page.on('console',console)
            page.add_init_script("""{
              const proto=WebGL2RenderingContext.prototype,link=proto.linkProgram;
              proto.linkProgram=function(p){
                link.call(this,p);
                if (!this.getProgramParameter(p,this.LINK_STATUS)) {
                  const logs=this.getAttachedShaders(p).map(s=>this.getShaderInfoLog(s));
                  console.error('Shader Error: '+this.getProgramInfoLog(p)+' '+logs.join(' '));
                }
              };
            }""")
            page.goto(g.origin+'/play/',wait_until='domcontentloaded')
            page.wait_for_function("window.FFClient && document.body.dataset.ready==='1'",timeout=150000)
            page.locator('input[name=cngui_login_user]').fill(g.username)
            password=page.locator('input[name=cngui_login_pass]');password.fill(g.password);password.press('Enter')
            page.locator('.ff-cs-avatar').get_by_text('Nano Review',exact=True).wait_for(timeout=150000)
            page.get_by_role('button',name='ENTER THE GAME',exact=True).click()
            page.wait_for_function('window.FFClient.world?.inventory?.ready && FFClient.world.session.alive',timeout=180000)
            notice=page.get_by_role('button',name='Dismiss graphics warning')
            if notice.is_visible():notice.click()
            page.wait_for_function("FFClient.world.scene.getObjectByName('December snowfall')?.visible",timeout=35000)
            page.screenshot(path=out/'december3-winter.png')
            page.get_by_role('button',name='Open Activities').click()
            panel=page.locator('#dec-panel')
            panel.get_by_text('Total event points: 0').wait_for()
            assert panel.locator('progress').evaluate_all('a=>a.every(p=>p.value===0)')
            page.screenshot(path=out/'december3-events.png')
            panel.get_by_role('button',name='Achievements').click()
            panel.locator('.dec-medals button').first.wait_for()
            assert panel.locator('.dec-medals button').count()==247
            panel.get_by_role('button',name='Earned',exact=True).click()
            assert 0<panel.locator('.dec-medals button').count()<247
            panel.get_by_role('button',name='All',exact=True).click()
            page.screenshot(path=out/'december3-achievements.png')
            panel.locator('.dec-book-side').get_by_role('button',name='Titles',exact=False).click()
            assert panel.get_by_role('button',name='Event Champion Locked').is_disabled()
            # Single-click selects title into SELECTED TITLE without auto-equipping nameplate
            panel.get_by_role('button',name='Defender Equip',exact=True).click()
            panel.get_by_role('button',name='SHOW ON NAME',exact=True).wait_for()
            with sqlite3.connect(g.db) as db:
                assert db.execute('SELECT Title FROM DecemberActivities WHERE PlayerID=?',(g.player_id,)).fetchone()==(0,)
            # Clicking SHOW ON NAME equips it on the overhead nameplate and persists in SQLite
            panel.get_by_role('button',name='SHOW ON NAME',exact=True).click()
            panel.get_by_role('button',name='Defender Equipped',exact=True).wait_for()
            panel.get_by_role('button',name='HIDE FROM NAME',exact=True).wait_for()
            # Record baseline pointDamage before Nano Specialist (+2 Point Damage) unlocks
            base_pd = page.evaluate('window.FFDecember.getExtras().pointDamage')
            page.screenshot(path=out/'december3-titles.png')
            with sqlite3.connect(g.db) as db:
                assert db.execute('SELECT Title,HourKills,HourPowers,HourMissions FROM DecemberActivities WHERE PlayerID=?',(g.player_id,)).fetchone()==(10,0,0,0)
            panel.get_by_role('button',name='Close',exact=True).click()
            page.evaluate('FFClient.world.session.nanoEquip(3,0)')
            page.wait_for_function('FFClient.world.character.nanos.slots[0]===3')
            page.evaluate('FFClient.world.session.activateNano(0)')
            page.wait_for_function('FFClient.world.character.nanos.active===0')
            # Move today's goals within one accepted cast of completion.
            # Matches RebornFeatures.cpp currentScheduledEventIndex() across all UTC hours.
            now_s=time.time()
            hour=int(now_s//3600)
            utc=time.gmtime(now_s)
            sched_h=(1,12,16,19,22)
            sched_grid=((0,1,3,2,6),(1,6,4,5,0),(3,0,1,2,4),(6,4,0,5,1),(0,3,6,2,4),(1,6,4,5,0),(3,0,1,2,6))
            ev_idx=sched_grid[0][0]
            if utc.tm_hour in sched_h:
                ev_idx=sched_grid[utc.tm_wday][sched_h.index(utc.tm_hour)]
            else:
                found=False
                for doff in range(7):
                    d=(utc.tm_wday+doff)%7
                    for r,hr in enumerate(sched_h):
                        if doff*1440+(hr*60-(utc.tm_hour*60+utc.tm_min))>0:
                            ev_idx=sched_grid[d][r];found=True;break
                    if found:break
            goals=[(4,0,0),(0,4,0),(0,0,1),(3,2,0),(2,0,1),(0,2,1),(2,2,1)][ev_idx]
            if goals[1]:
                with sqlite3.connect(g.db) as db:
                    db.execute('UPDATE DecemberActivities SET Hour=?,HourKills=?,HourPowers=?,HourMissions=?',(hour,goals[0],goals[1]-1,goals[2]))
            page.evaluate('() => {let s=FFClient.world.session;s.useNanoSkill(s.playerId,[s.playerId]);}')
            page.get_by_role('button',name='Open Activities').click()
            panel.get_by_role('button',name='My Titles').click()
            panel.get_by_role('button',name='Nano Specialist Equip',exact=True).wait_for()
            # Live stat sync check: Nano Specialist (+2 Point Damage) applies immediately without relog
            panel.locator('.dec-bonus-table').get_by_text('Point Damage',exact=True).wait_for()
            new_pd = page.evaluate('window.FFDecember.getExtras().pointDamage')
            assert new_pd == base_pd + 2, f'Expected live Point Damage +2 ({base_pd} -> {base_pd+2}), got {new_pd}'
            with sqlite3.connect(g.db) as db:
                assert db.execute('SELECT Powers,Completed FROM DecemberActivities WHERE PlayerID=?',(g.player_id,)).fetchone()==(3,int(bool(goals[1])))
            panel.get_by_role('button',name='Close',exact=True).click()
            page.get_by_role('button',name='Open Activities').click()
            panel.get_by_role('button',name='Leaderboard').click()
            panel.locator('.dec-rank-row').get_by_text('Nano Review',exact=True).wait_for()
            for name in ['Gear Score','Online Time','Level']:
                panel.get_by_role('button',name=name,exact=True).click()
                panel.locator('.dec-rank-row.headings').get_by_text(name,exact=True).wait_for()
            page.wait_for_function("document.querySelector('.dec-rank-model canvas')")
            page.screenshot(path=out/'december3-leaderboard.png')
            panel.get_by_role('button',name='Inspect Player').click()
            page.wait_for_function('FFClient.world.inspect.isOpen()')
            page.evaluate('FFClient.world.inspect.show(false)')
            page.evaluate('FFClient.world.openSettings()')
            page.wait_for_function('FFClient.world.settings.isOpen()')
            page.get_by_text('CONTROLS',exact=True).filter(visible=True).first.click()
            page.get_by_text('MOUSE LOCK:',exact=True).wait_for()
            page.locator('.st-check:visible').filter(visible=True).nth(2).click()
            assert page.evaluate("localStorage.getItem('ff.camera.mouseLock')")== 'true'
            page.screenshot(path=out/'december3-controls.png')
            page.get_by_text('SAVE AND EXIT',exact=True).filter(visible=True).first.click()
            page.wait_for_function('!FFClient.world.settings.isOpen()')
            pos=page.evaluate('FFClient.world.player.position.toArray()')
            page.keyboard.down('w')
            try:page.wait_for_function('p=>FFClient.world.player.position.distanceTo(new FFClient.engine.THREE.Vector3(...p))>.3',arg=pos)
            finally:page.keyboard.up('w')
            check=page.evaluate("""() => {
              const w=FFClient.world, npc=[...w.npcs.npcs.values()].find(n=>n.hp>0 && n.model?.group && n.bulletHit);
              if(!npc)return false;
              npc.bulletHit(7,{x:1,z:0});
              return npc.hitFeel?.spin?.preset?.knock===5.4 && npc.hitFeel?.knockTime===1.4;
            }""")
            assert check,'critical hit did not activate the captured preset'
            graphs=[u for u in loaded if u.endswith('.ffg')]
            packs=[u for u in loaded if u.endswith('.ffp')]
            sprites=[u for u in loaded if '/uiart/' in u]
            assert graphs and packs and sprites,(len(graphs),len(packs),len(sprites))
            print('Normal login and play requested',len(graphs),'unique December graphs,',len(packs),'FFPs and',len(sprites),'UI packs',flush=True)
            assert not errors, errors[:6]
            print('Passed December gameplay and rendering checks.')
    finally:g.close()
