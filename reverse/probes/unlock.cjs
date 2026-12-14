const {chromium}=require('playwright-core');
const fs=require('fs'),http=require('http');
const root=process.argv[2], mode=process.argv[3];
let idx=0;const seed=fs.readFileSync('build/windows-vulkan/smoke-map-return/profile/save.xml','utf8')
.replace(/<Level percent="0.000000"/g, v=>idx++<15?'<Level percent="100.000000"':v)
.replaceAll('TutorialDone complete="false"','TutorialDone complete="true"')
.replace('<Currency flame="0"','<Currency flame="500"')
.replace('name="pack_1" own="0"','name="pack_1" own="1"')
.replace('name="pack_61" own="0"','name="pack_61" own="1"')
.replace('name="pack_31" own="0"','name="pack_31" own="1"')
.replace(/(<PackLevels>\s*<Level percent=")0\./,'$1100.');
const server=http.createServer((req,res)=>{
 const f=root+req.url;
 if(!fs.existsSync(f)){res.writeHead(404);res.end();return}
 res.setHeader('Content-Type',f.endsWith('.js')?'text/javascript':f.endsWith('.wasm')?'application/wasm':f.endsWith('html')?'text/html':'application/octet-stream');
 if(req.url==='/boot.js'){
 res.end(fs.readFileSync(f,'utf8').replace('game.callMain([]);','globalThis.g=game;game.FS.writeFile("/assets/levels/16.svg", `<svg xmlns="http://www.w3.org/2000/svg" width="320" height="480"><line id="Rope_First_Second" stroke="#000000" x1="160" y1="170" x2="160" y2="315"/></svg>`);if(!sessionStorage.seeded){game.FS.writeFile("/profile/save.xml",'+JSON.stringify(seed)+');sessionStorage.seeded=1}game.callMain([]);').replace('frameId = requestAnimationFrame(frame);','frameId = 0;'));return}
 fs.createReadStream(f).pipe(res)
});
server.listen(0,'127.0.0.1',async()=>{
 const browser=await chromium.launch({executablePath:'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe',args:['--enable-webgl','--ignore-gpu-blocklist']});
 try{
 const p=await browser.newPage({viewport:{width:480,height:720},locale:'zh-CN'});
 p.on('pageerror',e=>console.log(e.message));
 if(mode==='32')await p.addInitScript(()=>WebAssembly.validate=()=>false);
 const open=async()=>{
 await p.route('**/sdk/toy-sdk.js',r=>r.fulfill({body:'',contentType:'text/javascript'}));
 await p.goto('http://127.0.0.1:'+server.address().port+'/index.html');
 await p.click('#motion-start');await p.waitForTimeout(90);
 await p.evaluate(()=>dispatchEvent(new DeviceMotionEvent('devicemotion',{accelerationIncludingGravity:{x:0,y:8,z:3},rotationRate:{alpha:1,beta:2,gamma:3}})));
 await p.waitForSelector('#game[data-ready]',{timeout:9000});
 console.log(await p.getAttribute('#game','data-memory-model'));
 };
 await open();
 for(const step of process.argv.slice(4)){
 if(step==='reload'){await p.evaluate(()=>new Promise((ok,fail)=>g.FS.syncfs(false,e=>e?fail(e):ok())));await open();continue}
 const [x,y,n,label]=step.split(',');
 const shot=await p.evaluate(([x,y,n])=>{
 if(x==='back')g._btr_back();
 else if(x==='up')g._btr_pointer(2,320,616);else if(x==='hold')g._btr_pointer(0,320,616);else if(+x){for(const a of [0,2])g._btr_pointer(a,x*4/3,y*4/3)}
 for(let i=0;i<+n;i++)g._btr_frame(1/60);
 return document.querySelector('#game').toDataURL().split(',')[1]
 },[x,y,n]);
 if(label)fs.writeFileSync('build/unlock-'+label+'.png',Buffer.from(shot,'base64'));
 }
 }finally{await browser.close();server.close()}
});