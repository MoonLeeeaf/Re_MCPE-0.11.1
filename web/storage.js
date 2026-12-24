Module.preRun = (Module.preRun || []).concat(function () {
    const status = document.getElementById('status');
    const save = document.getElementById('save');
    const pack = document.getElementById('pack');
    const dependency = 'world-storage';
    let ready = false;
    let saving = false;
    let queued = false;
    let explicitSave = false;
    let storageAvailable = false;

    Module.flushWorldStorage = function (ok = true) {
        if (!storageAvailable) return;
        if (!ok) {
            explicitSave = false;
            status.textContent = 'Could not write the active world.';
            return;
        }
        if (saving) { queued = true; return; }
        saving = true;
        const showSuccess = explicitSave;
        explicitSave = false;
        FS.syncfs(false, function (error) {
            saving = false;
            if (error) status.textContent = 'Could not save worlds to browser storage.';
            else if (showSuccess) status.textContent = 'Browser storage synchronized.';
            if (queued) { queued = false; Module.flushWorldStorage(); }
        });
    };

    function saveWorld() {
        if (ready && Module._re_mcpe_eleven_save_web) Module._re_mcpe_eleven_save_web();
    }
    save.addEventListener('click', function () {
        explicitSave = true;
        status.textContent = 'Saving…';
        saveWorld();
    });
    function packFinished(code,name) {
        if(Module.packDialog)Module.packResult={status:code,name:name};
        Module.packDialog=false;pack.value='';
    }
    pack.addEventListener('cancel',()=>packFinished(2));
    pack.addEventListener('change', async function () {
        const file=pack.files[0];
        if(!ready || !file){packFinished(2);return;}
        let name=file.name;
        if(!/\.zip$/i.test(name) || new TextEncoder().encode(name).length>128 || /[\\/\r\n]/.test(name) || file.size<22 || file.size>128*1024*1024) {
            status.textContent='Invalid or oversized ZIP resource pack.';packFinished(3);return;
        }
        pack.disabled=true;
        try {
            const bytes=new Uint8Array(await file.arrayBuffer());
            try {FS.mkdir('/worlds/resourcepacks');} catch(e){}
            const dir='/worlds/resourcepacks/';
            if(FS.analyzePath(dir+name).exists)name='Imported-'+Date.now()+'.zip';
            FS.writeFile(dir+name,bytes,{flags:'wx'});
            Module.flushWorldStorage();
            status.textContent='ZIP saved. Open Settings → Graphics → Resource Pack to select it.';
            packFinished(1,name);
        } catch(e) {status.textContent='Could not import resource pack.';packFinished(3);}
        finally {pack.disabled=false;}
    });
    document.addEventListener('visibilitychange', function () {
        if (document.hidden) saveWorld();
    });

    FS.mkdir('/worlds');
    addRunDependency(dependency);
    function finish(error) {
        if (error) {
            // Do not sync an empty fallback tree over existing IndexedDB data.
            if (FS.lookupPath('/worlds', { follow_mount: false }).node.mounted) FS.unmount('/worlds');
            status.textContent = 'Browser storage unavailable. Worlds are temporary.';
        } else {
            storageAvailable = true;
            save.disabled = false;
            status.textContent = 'Click the game to capture the mouse. Esc releases it.';
        }
        ready = true;
        pack.disabled=false;
        removeRunDependency(dependency);
    }
    try { FS.mount(IDBFS, {}, '/worlds'); }
    catch (error) { finish(error); return; }
    FS.syncfs(true, finish);
});
