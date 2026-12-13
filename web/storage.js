Module.preRun = (Module.preRun || []).concat(function () {
    const status = document.getElementById('status');
    const save = document.getElementById('save');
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
        removeRunDependency(dependency);
    }
    try { FS.mount(IDBFS, {}, '/worlds'); }
    catch (error) { finish(error); return; }
    FS.syncfs(true, finish);
});
