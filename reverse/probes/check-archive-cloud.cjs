const {chromium}=require('playwright-core');
const assert=require('node:assert/strict'),fs=require('fs'),http=require('http');
const seed=fs.readFileSync('build/windows-vulkan/smoke-map-return/profile/save.xml','utf8')
.replaceAll('TutorialDone complete="false"','TutorialDone complete="true"')
.replace('<Currency flame="0"','<Currency flame="500"')
.replace('name="pack_1" own="0"','name="pack_1" own="1"')
.replace(/(<PackLevels>\s*<Level percent=")0\./,'$1100.');
const server=http.createServer((req,res)=>{
 const f='build/archive-web'+req.url;
 if(!fs.existsSync(f)){res.writeHead(404);res.end();return}
 res.setHeader('Content-Type',f.endsWith('.js')?'text/javascript':f.endsWith('.wasm')?'application/wasm':f.endsWith('html')?'text/html':'application/octet-stream');
 if(req.url==='/boot.js'){
 res.end(fs.readFileSync(f,'utf8').replace('startCloud = prepareCloud(game,','globalThis.g=game;if(globalThis.seed && !sessionStorage.seeded){game.FS.writeFile("/profile/save.xml",globalThis.seed);sessionStorage.seeded=1}startCloud = prepareCloud(game,').replace('frameId = requestAnimationFrame(frame);','frameId = 0;').replace('    trackMotion(initialMotion);','    trackMotion(initialMotion); globalThis.started=true;'));return}
 fs.createReadStream(f).pipe(res)
});
server.listen(0,'127.0.0.1',async()=>{
 const browser=await chromium.launch({executablePath:'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe',args:['--enable-webgl','--ignore-gpu-blocklist']});
 const store={},errors=[];let writes=0,fail=false,limited=false;
 const head=()=>JSON.parse(store.btr_save_v1);
 async function device(mode,xml){
 const p=await browser.newPage({viewport:{width:390,height:760},locale:'zh-CN'});
 p.setDefaultTimeout(30000);
 p.on('pageerror',e=>{console.log('error',e.message);errors.push(e.message)});
 p.on('console',e=>{if(['warning','error'].includes(e.type()))console.log(e.text().slice(0,220))});
 await p.route('**/sdk/toy-sdk.js',r=>r.fulfill({body:'',contentType:'text/javascript'}));
 await p.exposeFunction('getCloud',keys=>Object.fromEntries(keys.filter(k=>k in store).map(k=>[k,store[k]])));
 await p.exposeFunction('setCloud',values=>{for(let v of Object.values(values))assert(v.length<=1024);if(fail && values.btr_save_v1)throw Error('outage');Object.assign(store,values);writes++});
 await p.exposeFunction('removeCloud',keys=>keys.forEach(k=>delete store[k]));
 await p.addInitScript(({mode,xml})=>{
 if(mode==='32')WebAssembly.validate=()=>false;
 globalThis.seed=xml;
 globalThis.toy={getCloudStorage:keys=>globalThis.limit?Promise.reject({code:307044}):getCloud(keys),setCloudStorage:setCloud,removeCloudStorage:removeCloud};
 },{mode,xml});return p;
 }
 const open=async p=>{
 await p.goto('http://127.0.0.1:'+server.address().port+'/index.html');
 await p.click('#motion-start');
 await p.waitForTimeout(80);await p.evaluate(()=>dispatchEvent(new DeviceMotionEvent('devicemotion',{accelerationIncludingGravity:{x:0,y:8,z:3},rotationRate:{alpha:1,beta:2,gamma:3}})));
 await p.waitForFunction(()=>globalThis.started||document.querySelector('#save-choice').open);
 console.log(await p.getAttribute('#game','data-memory-model'),await p.evaluate(()=>[g.FS.stat('/profile/save-set').mtime.getTime(),document.querySelector('#save-choice').open]));
 };
 const scene=async(p,steps,label)=>{let shot=await p.evaluate(steps=>{
 for(let [x,y,n] of steps){if(x)for(const a of [0,2])g._btr_pointer(a,x*4/3,y*4/3);for(let i=0;i<n;i++)g._btr_frame(1/60)}
 return document.querySelector('#game').toDataURL().split(',')[1]},steps);
 fs.writeFileSync('build/cloud-'+label+'.png',Buffer.from(shot,'base64'))};
 const check=async(p,expected)=>assert.equal(await p.evaluate(()=>document.querySelector('#save-choice').open),expected);
 const packs=[[0,0,60],[368,525,86],[315,240,86]];
 const flush=p=>p.evaluate(()=>new Promise((ok,fail)=>g.FS.syncfs(false,e=>e?fail(e):ok())));
 try{
 const a=await device('64',seed);await open(a);await check(a,false);console.log('first',head(),writes);const first=head();
 const b=await device('32');await open(b);await check(b,true);
 await b.screenshot({path:'build/cloud-dialog.png'});
 await b.click('#use-cloud');await b.waitForFunction(()=>globalThis.started);await scene(b,packs,'restore');await flush(b);
 assert.deepEqual(head(),first);await open(b);await check(b,false);
 await scene(a,[...packs,[156,172,50],[150,475,65]],'bought');await a.waitForTimeout(1400);console.log('bought',head(),writes);assert(head().modifiedAt>first.modifiedAt);
 const bought=head();await open(b);await check(b,true);
 await b.click('#keep-local');await b.waitForFunction(()=>globalThis.started);await b.waitForTimeout(500);console.log('kept',head());assert.equal(first.digest,head().digest);assert(head().modifiedAt>bought.modifiedAt);
 await open(b);await check(b,false);
 await a.evaluate(()=>dispatchEvent(new Event('online')));await a.waitForSelector('#save-choice[open]');await a.click('#use-cloud');await a.waitForTimeout(500);await scene(a,packs,'resume');
 await a.context().setOffline(true);
 await scene(a,[[156,172,50],[150,475,65]],'offline');
 await a.waitForTimeout(1000);
 assert.equal(head().digest,first.digest);
 fail=true;
 await a.context().setOffline(false);
 await a.waitForTimeout(900);
 assert.equal(head().digest,first.digest);
 fail=false;
 await a.waitForTimeout(4900);
 assert.equal(head().digest,bought.digest);
 console.log('offline + interrupted index write PASS');
 await b.evaluate(()=>{globalThis.limit=true;dispatchEvent(new Event('online'))});
 await b.waitForSelector('#save-notice:not([hidden])');
 assert((await b.innerText('#save-notice')).includes('频繁'));
 await b.evaluate(()=>{globalThis.limit=false;dispatchEvent(new Event('online'))});
 await b.waitForTimeout(800);await check(b,false);
 await b.waitForSelector('#save-choice[open]');await b.click('#use-cloud');
 await b.waitForTimeout(500);await scene(b,packs,'restoredPurchase');
 console.log('rate limit + retry PASS');
 const good=head();store['btr_'+good.slot+'_0']='wrong';const c=await device('64');await open(c);await check(c,false);assert.deepEqual(good,head());await c.close();
 assert.deepEqual(errors,[]);console.log('PASS')
 }finally{await browser.close();server.close()}
});
