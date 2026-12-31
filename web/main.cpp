#include <SDL3/SDL.h>
#include <emscripten.h>

#include "client/MinecraftClient.h"
#include "client/gui/GLGuiRenderContext.h"
#include "client/gui/Screen.h"
#include "client/player/LocalPlayer.h"
#include "client/renderer/JavaResourcePack.h"
#include "platform/AppPlatform.h"
#include "platform/SdlTextInput.h"

#include <algorithm>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <memory>

EM_JS(void, flushBrowserStorage, (int ok), { Module.flushWorldStorage(!!ok); });
// SDL's requested relative mode can precede the browser's asynchronous lock
// and survive Esc. Sample motion at event time, not when SDL drains its queue.
EM_JS(void, initMouseLook, (), {
    const canvas=Module.canvas;
    const look=Module.mouseLook={locked:false,x:0,y:0};
    function reset(locked) {
        look.locked=locked;
        look.x=look.y=0;
    }
    document.addEventListener('pointerlockchange',()=>reset(document.pointerLockElement===canvas));
    document.addEventListener('pointerlockerror',()=>reset(document.pointerLockElement===canvas));
    window.addEventListener('blur',()=>reset(false));
    canvas.addEventListener('mousemove',event=>{
        if(!look.locked || document.pointerLockElement!==canvas)return;
        const x=event.movementX, y=event.movementY;
        // Ignore individual cursor recentering spikes, not the frame's total:
        // a slow frame can legitimately contain many fast mouse movements.
        if(!Number.isFinite(x) || !Number.isFinite(y) || Math.abs(x)>256 || Math.abs(y)>256)return;
        look.x+=x; look.y+=y;
    });
});
EM_JS(int, mouseCaptured, (), {
    return Module.mouseLook.locked && document.pointerLockElement===Module.canvas;
});
EM_JS(void, takeMouseLook, (float* dx,float* dy), {
    const look=Module.mouseLook;
    HEAPF32[dx>>2]=look.x; HEAPF32[dy>>2]=look.y;
    look.x=look.y=0;
});
EM_JS(int, chooseBrowserPack, (), {
    const input=document.getElementById('pack');
    if(!input || input.disabled || Module.packDialog || Module.packResult)return 0;
    // A queued SDL event may be dispatched after transient activation expired.
    // Report that immediately instead of leaving the Import button disabled.
    if(navigator.userActivation && !navigator.userActivation.isActive)return 0;
    Module.packDialog=true;
    try {
        if(input.showPicker)input.showPicker();else input.click();
        return 1;
    } catch(e) {Module.packDialog=false;return 0;}
});
EM_JS(int, takeBrowserPack, (char* name,int capacity), {
    const event=Module.packResult;
    if(!event)return 0;
    Module.packResult=null;
    if(event.name)stringToUTF8(event.name,name,capacity);
    return event.status;
});
EM_JS(int, playBrowserOgg, (const char* id,const unsigned char* data,int size,float left,float right,float pitch), {
    const key=UTF8ToString(id);
    if(!Module.reelevenAudio) {
        const Audio=window.AudioContext||window.webkitAudioContext;
        if(!Audio)return 0;
        Module.reelevenAudio={context:new Audio(),sounds:new Map()};
    }
    const audio=Module.reelevenAudio, ctx=audio.context;
    if(ctx.state==='suspended')ctx.resume().catch(()=>{});
    if(!audio.sounds.has(key)) {
        if(!data)return 0;
        if(audio.sounds.size>=256)return 2;
        const entry={};audio.sounds.set(key,entry);
        ctx.decodeAudioData(HEAPU8.slice(data,data+size).buffer).then(buffer=>{entry.buffer=buffer;}).catch(()=>{entry.failed=true;});
    }
    const entry=audio.sounds.get(key);
    if(entry.failed || !entry.buffer)return 2;
    const source=ctx.createBufferSource(), gain=ctx.createGain();
    source.buffer=entry.buffer;source.playbackRate.value=pitch;gain.gain.value=Math.max(left,right);
    source.connect(gain);
    if(ctx.createStereoPanner){const pan=ctx.createStereoPanner();pan.pan.value=(right-left)/Math.max(.001,left,right);gain.connect(pan);pan.connect(ctx.destination);}
    else gain.connect(ctx.destination);
    source.start();return 1;
});

namespace {
class BrowserPlatform final : public AppPlatform {
public:
	SDL_Window* window=nullptr;
	SDL_GLContext context=nullptr;
	bool closing=false;
	~BrowserPlatform() override {
		if (context) SDL_GL_DestroyContext(context);
		if (window) SDL_DestroyWindow(window);
	}
	bool usesDesktopInput() const override { return true; }
	bool hasSurface() const override { return window && context && getScreenWidth()>0 && getScreenHeight()>0; }
	bool makeCurrent() override { return SDL_GL_MakeCurrent(window,context); }
	int getScreenWidth() const override { int w=0,h=0; SDL_GetWindowSizeInPixels(window,&w,&h); return w; }
	int getScreenHeight() const override { int w=0,h=0; SDL_GetWindowSizeInPixels(window,&w,&h); return h; }
	std::string getDataPath() const override { return "/worlds"; }
	bool canImportResourcePack() const override {return true;}
	bool importResourcePack() override {return chooseBrowserPack()!=0;}
	int pollResourcePack(std::string& id) override {
		char name[129]{};
		const int result=takeBrowserPack(name,sizeof(name));
		if(result==1)id=name;
		return result;
	}
	void finish() override { closing=true; }
	void playSoundAsset(const std::string& name,float left,float right,float pitch) override {
		if(playBrowserOgg(name.c_str(),nullptr,0,left,right,pitch)==0) {
			const auto bytes=readAssetFile(name);
			if(!bytes.empty())playBrowserOgg(name.c_str(),reinterpret_cast<const unsigned char*>(bytes.data()),bytes.size(),left,right,pitch);
		}
	}
	bool playPackSound(const std::string& pack,const std::string& name,float left,float right,float pitch) override {
		const auto key="@pack/"+pack+"/"+name;
		const int state=playBrowserOgg(key.c_str(),nullptr,0,left,right,pitch);
		if(state==1)return true;
		if(!state) {
			const auto bytes=JavaResourcePack::soundFile(this,pack,name);
			if(!bytes.empty())playBrowserOgg(key.c_str(),reinterpret_cast<const unsigned char*>(bytes.data()),bytes.size(),left,right,pitch);
		}
		return false;
	}
	std::string readAssetFile(const std::string& name) override {
		const std::filesystem::path path(name);
		if (path.is_absolute()) return {};
		for (const auto& part : path) if (part=="..") return {};
		std::ifstream file(std::filesystem::path("/assets")/path,std::ios::binary);
		return {std::istreambuf_iterator<char>(file),std::istreambuf_iterator<char>()};
	}
};

class BrowserGame {
public:
	BrowserPlatform platform;
	GLGuiRenderContext renderer{&platform};
	MinecraftClient client;
	SdlTextInput textInput{client};

	void attachTextInput() { textInput.attach(platform.window); }

	void save() {
		const bool ok=client.saveLocalGame();
		client.saveGameOptions();
		flushBrowserStorage(ok);
	}

	void frame() {
		textInput.sync(!chatShortcutHeld);
		SDL_Event event;
		while (SDL_PollEvent(&event)) {
			if (!textInput.handle(event)) input(event);
			textInput.sync(!chatShortcutHeld);
		}
		if (platform.closing) {
			textInput.stop();
			save();
			emscripten_cancel_main_loop();
			return;
		}
		textInput.finishEvents();
		float dx,dy;
		takeMouseLook(&dx,&dy);
		const bool locked=mouseCaptured();
		const bool requested=SDL_GetWindowRelativeMouseMode(platform.window);
		if ((!playing() && (requested || locked)) || (hadLock && !locked)) releaseMouse();
		else if (locked && requested && (dx || dy)) {
			auto* player=client.getPlayer();
			const float gain=client.getLookGain();
			player->setRot(player->yRot-dx*gain,std::clamp(player->xRot+dy*gain,-90.f,90.f));
		}
		hadLock=locked && requested && playing();
		const double now=emscripten_get_now();
		budget+=std::min(now-previous,250.);
		previous=now;
		while (budget>=50.) {
			if (playing()) {
				const auto* keys=SDL_GetKeyboardState(nullptr);
				if (auto* player=dynamic_cast<LocalPlayer*>(client.getPlayer())) {
					const bool jump=keys[SDL_SCANCODE_SPACE],sneak=keys[SDL_SCANCODE_LSHIFT];
					player->setInput(float(keys[SDL_SCANCODE_W])-keys[SDL_SCANCODE_S],
					                 float(keys[SDL_SCANCODE_D])-keys[SDL_SCANCODE_A],jump,sneak,float(jump)-sneak,keys[SDL_SCANCODE_LCTRL]);
				}
				if (mining && (!client.isCreativeGame() || now>=nextMine)) {
					client.buildAt(client.width/2,client.height/2,true);
					nextMine=now+250.;
				}
			}
			client.update();
			budget-=50.;
		}
		if (platform.hasSurface()) {
			client.streamViewChunks();
			client.renderFrame(float(budget/50.));
			SDL_GL_SwapWindow(platform.window);
		}
		textInput.sync(!chatShortcutHeld);
		if (now>=nextFlush) { flushBrowserStorage(1); nextFlush=now+5000.; }
	}

private:
	bool playing() { return (SDL_GetWindowFlags(platform.window)&SDL_WINDOW_INPUT_FOCUS) && !client.getScreen() && client.getPlayer() && client.getPlayer()->isAlive(); }
	void releaseMouse() {
		SDL_SetWindowRelativeMouseMode(platform.window,false);
		mining=false;
		client.cancelMining();
		if (auto* player=dynamic_cast<LocalPlayer*>(client.getPlayer())) { player->clearInput(); player->stopUsingItem(); }
	}
	void pointer(int action,float x,float y) {
		int w=0,h=0;
		SDL_GetWindowSize(platform.window,&w,&h);
		if (w>0 && h>0) client.handleTouch(action,x*platform.getScreenWidth()/w,y*platform.getScreenHeight()/h);
	}
	void input(const SDL_Event& event) {
		switch (event.type) {
		case SDL_EVENT_QUIT: platform.finish(); break;
		case SDL_EVENT_WINDOW_FOCUS_LOST: chatShortcutHeld=false; textInput.stop(); releaseMouse(); client.onAppFocusLost(); break;
		case SDL_EVENT_WINDOW_FOCUS_GAINED: client.onAppFocusGained(); break;
		case SDL_EVENT_MOUSE_MOTION:
			if (client.getScreen()) pointer(2,event.motion.x,event.motion.y);
			break;
		case SDL_EVENT_MOUSE_BUTTON_DOWN: case SDL_EVENT_MOUSE_BUTTON_UP: {
			const bool down=event.type==SDL_EVENT_MOUSE_BUTTON_DOWN;
			const auto button=event.button.button;
			if (client.getScreen()) {
				if (button==SDL_BUTTON_LEFT) pointer(down ? 0 : 1,event.button.x,event.button.y);
			} else if (playing()) {
				if (!SDL_GetWindowRelativeMouseMode(platform.window) || !mouseCaptured()) {
					if (down && button==SDL_BUTTON_LEFT) SDL_SetWindowRelativeMouseMode(platform.window,true);
					break;
				}
				if (button==SDL_BUTTON_LEFT) {
					mining=down;
					if (down) { client.buildAt(client.width/2,client.height/2,true); nextMine=emscripten_get_now()+250.; }
					else client.cancelMining();
				} else if (button==SDL_BUTTON_RIGHT) {
					if (down) client.buildAt(client.width/2,client.height/2,false);
					else client.getPlayer()->releaseUsingItem();
				}
			}
			break;
		}
		case SDL_EVENT_KEY_UP:
			if (event.key.scancode==SDL_SCANCODE_T) chatShortcutHeld=false;
			break;
		case SDL_EVENT_KEY_DOWN: {
			const auto key=event.key.scancode;
			if (key==SDL_SCANCODE_ESCAPE && !event.key.repeat) { releaseMouse(); client.handleBack(false); }
			else if (client.getScreen()) {
				if (key==SDL_SCANCODE_BACKSPACE) client.typeCharacter("\b");
				else if (key==SDL_SCANCODE_RETURN && !event.key.repeat) client.typeCharacter("\n");
			} else if (playing() && !event.key.repeat) {
				if (key==SDL_SCANCODE_E) client.openInventory();
				else if (key==SDL_SCANCODE_Q) client.dropHotbarItem();
				else if (key==SDL_SCANCODE_T) { client.openChat(); chatShortcutHeld=true; }
				else if (key>=SDL_SCANCODE_1 && key<=SDL_SCANCODE_9) client.selectHotbarSlot(key-SDL_SCANCODE_1);
			}
			break;
		}
		}
	}
	double previous=emscripten_get_now(),budget=0.,nextMine=0.,nextFlush=previous+5000.;
	bool mining=false,hadLock=false,chatShortcutHeld=false;
};

std::unique_ptr<BrowserGame> game;
}

extern "C" EMSCRIPTEN_KEEPALIVE void re_mcpe_eleven_save_web()
{
	if (game) game->save();
}

int main()
{
	SDL_SetHint(SDL_HINT_IME_IMPLEMENTED_UI,"composition");
	if (!SDL_Init(SDL_INIT_VIDEO)) { SDL_Log("%s",SDL_GetError()); return 1; }
	SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,SDL_GL_CONTEXT_PROFILE_ES);
	SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION,2);
	SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION,0);
	SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE,16);
	game=std::make_unique<BrowserGame>();
	auto& platform=game->platform;
	platform.window=SDL_CreateWindow("ReEleven",960,540,SDL_WINDOW_OPENGL);
	if (!platform.window || !(platform.context=SDL_GL_CreateContext(platform.window))) {
		SDL_Log("%s",SDL_GetError());
		game.reset(); SDL_Quit(); return 1;
	}
	game->client.setPlatform(&platform);
	game->attachTextInput();
	game->client.setRenderer(&game->renderer);
	game->client.init();
	initMouseLook();
	emscripten_set_main_loop([] { if (game) game->frame(); },0,0);
	return 0;
}
