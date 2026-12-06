#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include "client/MinecraftClient.h"
#include "client/CustomSkin.h"
#include "client/LanProtocol.h"
#include "client/gui/GLGuiRenderContext.h"
#include "client/gui/Screen.h"
#include "client/gui/CreativeInventoryScreen.h"
#include "client/gui/SurvivalInventoryScreen.h"
#include "client/gui/BaseContainerScreen.h"
#include "client/player/LocalPlayer.h"
#include "platform/AppPlatform.h"
#include "world/entity/player/Inventory.h"
#include "world/item/Item.h"
#include "world/level/Level.h"
#ifdef MCPE_LINUX_AUDIO
#include "LinuxAudio.h"
#endif

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <iterator>
#include <memory>
#include <map>
#include <stdexcept>
#include <string_view>
#include <system_error>
#include <thread>
#include <utility>

namespace fs = std::filesystem;
using Clock = std::chrono::steady_clock;
using namespace std::chrono_literals;

namespace {
fs::path dataDirectory()
{
	if (const char* xdg = std::getenv("XDG_DATA_HOME"); xdg && fs::path(xdg).is_absolute())
		return fs::path(xdg) / "remcpe";
	if (const char* home = std::getenv("HOME"); home && *home)
		return fs::path(home) / ".local/share/remcpe";
	throw std::runtime_error("Set HOME or XDG_DATA_HOME, or pass a data directory.");
}

class LinuxPlatform final : public AppPlatform {
public:
	LinuxPlatform(SDL_Window* window, SDL_GLContext context, fs::path assets, fs::path data)
		: window(window), context(context), assets(std::move(assets)), data(std::move(data)) {}

	bool usesDesktopInput() const override { return true; }
	bool supportsHybridInput() const override { return true; }
	bool supportsLocalServer() const override { return true; }
	bool canPickSkin() const override { return true; }
	bool pickSkin() override {
		int idle=0;
		if (!skinPick->state.compare_exchange_strong(idle,-1)) return false;
		static const SDL_DialogFileFilter filter{"PNG","png"};
		SDL_ShowOpenFileDialog([](void* data,const char* const* files,int) {
			std::unique_ptr<std::shared_ptr<SkinPick>> holder(static_cast<std::shared_ptr<SkinPick>*>(data));
			auto& result=**holder;
			if (files && files[0]) result.bytes=CustomSkin::readFile(files[0]);
			result.state.store(!files ? 3 : !files[0] ? 2 : result.bytes.empty() ? 3 : 1);
		},new std::shared_ptr<SkinPick>(skinPick),window,&filter,1,nullptr,false);
		return true;
	}
	int pollSkin(std::string& bytes) override {
		const int state=skinPick->state.load();
		if (state>0) { bytes=std::move(skinPick->bytes); skinPick->state.store(0); }
		return std::max(0,state);
	}
	int getScreenWidth() const override { int w=0,h=0; SDL_GetWindowSizeInPixels(window,&w,&h); return w; }
	int getScreenHeight() const override { int w=0,h=0; SDL_GetWindowSizeInPixels(window,&w,&h); return h; }
	bool hasSurface() const override { return !(SDL_GetWindowFlags(window)&SDL_WINDOW_MINIMIZED) && getScreenWidth()>0 && getScreenHeight()>0; }
	bool makeCurrent() override { return SDL_GL_MakeCurrent(window,context); }
	void swapBuffers() override { SDL_GL_SwapWindow(window); }
	void finish() override { closing=true; }
	bool closing=false;
	std::string getDataPath() const override { return data.string(); }
#ifdef MCPE_LINUX_AUDIO
	void playSoundAsset(const std::string& name,float left,float right,float pitch) override {
		audio.play(assets/name,left,right,pitch);
	}
#endif
	std::string readAssetFile(const std::string& name) override {
		const fs::path path(name);
		if (path.is_absolute()) return {};
		for (const auto& part : path) if (part == "..") return {};
		std::ifstream file(assets / path, std::ios::binary);
		return {std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
	}

private:
	struct SkinPick { std::atomic<int> state{0}; std::string bytes; };
	std::shared_ptr<SkinPick> skinPick=std::make_shared<SkinPick>();
	SDL_Window* window;
	SDL_GLContext context;
	fs::path assets, data;
#ifdef MCPE_LINUX_AUDIO
	LinuxAudio audio;
#endif
};

class DesktopInput {
public:
	DesktopInput(SDL_Window* window, MinecraftClient& client) : window(window), client(client) {}

	void poll(LinuxPlatform& platform) {
		imeChanged=false;
		SDL_Event event;
		while (SDL_PollEvent(&event)) {
			switch (event.type) {
			case SDL_EVENT_QUIT: case SDL_EVENT_WINDOW_CLOSE_REQUESTED: platform.finish(); break;
			case SDL_EVENT_WINDOW_FOCUS_GAINED: client.onAppFocusGained(); break;
			case SDL_EVENT_WINDOW_FOCUS_LOST:
				fingers.clear();
				chatShortcutHeld=false;
				pendingEditKey=SDL_SCANCODE_UNKNOWN;
				clearButtons(); client.onAppFocusLost(); break;
			case SDL_EVENT_FINGER_DOWN: case SDL_EVENT_FINGER_UP: case SDL_EVENT_FINGER_MOTION: case SDL_EVENT_FINGER_CANCELED:
				touch(event.tfinger); break;
			case SDL_EVENT_MOUSE_MOTION:
				if (event.motion.which!=SDL_TOUCH_MOUSEID && fingers.empty()) cursor(event.motion);
				break;
			case SDL_EVENT_MOUSE_BUTTON_DOWN: case SDL_EVENT_MOUSE_BUTTON_UP:
				if (event.button.which!=SDL_TOUCH_MOUSEID && fingers.empty()) {
					if (event.type==SDL_EVENT_MOUSE_BUTTON_DOWN) { client.setLastInputTouch(false); syncCapture(); }
					mouse(event.button);
				}
				break;
			case SDL_EVENT_MOUSE_WHEEL:
				if (event.wheel.which!=SDL_TOUCH_MOUSEID && fingers.empty()) {
					client.setLastInputTouch(false);
					scroll(event.wheel.direction==SDL_MOUSEWHEEL_FLIPPED ? -event.wheel.y : event.wheel.y);
				}
				break;
			case SDL_EVENT_KEY_DOWN: case SDL_EVENT_KEY_UP:
				if (event.type==SDL_EVENT_KEY_DOWN && !fingers.empty()) break;
				if (event.type==SDL_EVENT_KEY_DOWN && !event.key.repeat && fingers.empty() && !hasTextTarget()) client.setLastInputTouch(false);
				key(event.key); break;
			case SDL_EVENT_TEXT_EDITING:
				if (hasTextTarget()) {
					if (composing || (event.edit.text && *event.edit.text)) {
						imeChanged=true;
						pendingEditKey=SDL_SCANCODE_UNKNOWN;
					}
					composing=event.edit.text && *event.edit.text;
					client.getScreen()->setPreedit(composing ? event.edit.text : "");
				}
				break;
			case SDL_EVENT_TEXT_INPUT:
				if (hasTextTarget() && event.text.text) {
					imeChanged|=composing;
					pendingEditKey=SDL_SCANCODE_UNKNOWN;
					composing=false;
					client.getScreen()->setPreedit("");
					client.typeCharacter(event.text.text);
				}
				break;
			}
			syncCapture();
			syncTextInput(false);
		}
		const auto edit=std::exchange(pendingEditKey,SDL_SCANCODE_UNKNOWN);
		if (edit==SDL_SCANCODE_ESCAPE) client.handleBack(false);
		else if (edit==SDL_SCANCODE_BACKSPACE) client.typeCharacter("\b");
		else if (edit==SDL_SCANCODE_LEFT) textScreen->editTextCaret(TextCaret::Key::Left);
		else if (edit==SDL_SCANCODE_RIGHT) textScreen->editTextCaret(TextCaret::Key::Right);
		else if (edit==SDL_SCANCODE_HOME) textScreen->editTextCaret(TextCaret::Key::Home);
		else if (edit==SDL_SCANCODE_END) textScreen->editTextCaret(TextCaret::Key::End);
		else if (edit==SDL_SCANCODE_DELETE) textScreen->editTextCaret(TextCaret::Key::Delete);
		else if (edit!=SDL_SCANCODE_UNKNOWN) client.typeCharacter("\n");
		syncCapture();
		syncTextInput(true);
	}

	void syncCapture()
	{
		const bool capture=playing() && client.usesDesktopInput() && fingers.empty();
		if (captured==capture) return;
		captured=capture;
		clearButtons();
		SDL_SetWindowRelativeMouseMode(window,captured);
	}

	void tick()
	{
		if (!playing() || !client.usesDesktopInput() || !fingers.empty()) return;
		if (auto* player=dynamic_cast<LocalPlayer*>(client.getPlayer())) {
			const bool jump=down(SDL_SCANCODE_SPACE) || jumpPressed;
			const bool sneak=down(SDL_SCANCODE_LSHIFT) || down(SDL_SCANCODE_RSHIFT);
			player->setInput(float(down(SDL_SCANCODE_W))-float(down(SDL_SCANCODE_S)),
			                 float(down(SDL_SCANCODE_D))-float(down(SDL_SCANCODE_A)),jump,sneak,
			                 float(jump)-float(sneak),doubleTapSprint || down(SDL_SCANCODE_LCTRL) || down(SDL_SCANCODE_RCTRL));
		}
		jumpPressed=false;
		if (minePressed || (mining && (!client.isCreativeGame() || Clock::now()>=nextMine))) {
			client.buildAt(client.width/2,client.height/2,true);
			nextMine=Clock::now()+250ms;
		}
		minePressed=false;
		if (!mining) client.cancelMining();
		if (usingItem && Clock::now()>=nextUse && holdsThrowable()) throwItem();
	}

private:
	void touch(const SDL_TouchFingerEvent& event) {
		if (event.windowID && event.windowID!=SDL_GetWindowID(window)) return;
		if (SDL_GetTouchDeviceType(event.touchID)!=SDL_TOUCH_DEVICE_DIRECT) return;
		const auto key=std::make_pair(event.touchID,event.fingerID);
		if (event.type==SDL_EVENT_FINGER_CANCELED) {
			if (!fingers.count(key)) return;
			fingers.clear();
			client.handleTouch(3,0,0);
			return;
		}
		if (event.type==SDL_EVENT_FINGER_DOWN) {
			if (client.getInputMode()==1 || fingers.count(key) || fingers.size()>=16) return;
			int id=1;
			while (std::any_of(fingers.begin(),fingers.end(),[&](const auto& pair) { return pair.second==id; })) ++id;
			client.setLastInputTouch(true);
			fingers.emplace(key,id);
			syncCapture();
		}
		const auto finger=fingers.find(key);
		if (finger==fingers.end()) return;
		int w=0,h=0;
		SDL_GetWindowSizeInPixels(window,&w,&h);
		const int action=event.type==SDL_EVENT_FINGER_DOWN ? 0 : event.type==SDL_EVENT_FINGER_UP ? 1 : 2;
		if (w>0 && h>0 && std::isfinite(event.x) && std::isfinite(event.y))
			client.handleTouch(action,std::clamp(event.x*w,0.f,float(w-1)),std::clamp(event.y*h,0.f,float(h-1)),finger->second);
		else { fingers.clear(); client.handleTouch(3,0,0); return; }
		if (action==1) fingers.erase(finger);
	}
	bool hasTextTarget() const { return textScreen && textScreen==client.getScreen() && SDL_TextInputActive(window); }
	void syncTextInput(bool allowStart) {
		Screen::TextInputArea area{};
		auto* screen=client.getScreen();
		const bool active=(SDL_GetWindowFlags(window)&SDL_WINDOW_INPUT_FOCUS) && screen && screen->getTextInputArea(area);
		if (!active || screen!=textScreen || area.field!=textField || !SDL_TextInputActive(window)) {
			if (textScreen==screen && screen) screen->setPreedit("");
			if (SDL_TextInputActive(window)) SDL_StopTextInput(window);
			composing=false;
			pendingEditKey=SDL_SCANCODE_UNKNOWN;
			textScreen=nullptr;
			lastCursor=-1;
			if (!active || !allowStart || chatShortcutHeld) return;
			if (!SDL_StartTextInput(window)) return;
			textScreen=screen; textField=area.field;
		}
		int w=0,h=0;
		if (!SDL_GetWindowSize(window,&w,&h) || screen->width<=0 || screen->height<=0) return;
		const float sx=float(w)/screen->width, sy=float(h)/screen->height;
		const SDL_Rect rect{int(area.x*sx),int(area.y*sy),std::max(1,int(area.w*sx)),std::max(1,int(area.h*sy))};
		const int cursor=int(area.cursor*sx);
		if (cursor!=lastCursor || rect.x!=lastArea.x || rect.y!=lastArea.y || rect.w!=lastArea.w || rect.h!=lastArea.h) {
			if (SDL_SetTextInputArea(window,&rect,cursor)) { lastArea=rect; lastCursor=cursor; }
		}
	}
	bool playing() const {
		return (SDL_GetWindowFlags(window)&SDL_WINDOW_INPUT_FOCUS) && client.getPlayer() && client.getPlayer()->isAlive() && !client.getScreen();
	}
	bool down(SDL_Scancode key) const { return SDL_GetKeyboardState(nullptr)[key]; }
	void clearButtons() {
		mining=minePressed=usingItem=jumpPressed=false;
		doubleTapSprint=false;
		lastForwardPress={};
		client.cancelMining();
		if (auto* player=dynamic_cast<LocalPlayer*>(client.getPlayer())) {
			player->clearInput();
			player->stopUsingItem();
		}
	}
	void menuPointer(int action,double x,double y) {
		int w=0,h=0,fw=0,fh=0;
		SDL_GetWindowSize(window,&w,&h);
		SDL_GetWindowSizeInPixels(window,&fw,&fh);
		if (w>0 && h>0 && fw>0 && fh>0) client.handleTouch(action,float(x*fw/w),float(y*fh/h));
	}
	void cursor(const SDL_MouseMotionEvent& motion) {
		if (!captured) {
			if (client.getScreen()) menuPointer(2,motion.x,motion.y);
			return;
		}
		if (playing()) {
			auto* player=client.getPlayer();
			const float gain=client.getLookGain();
			player->setRot(player->yRot-motion.xrel*gain,std::clamp(player->xRot+motion.yrel*gain,-90.f,90.f));
		}
	}
	bool holdsThrowable() const {
		const auto* player=client.getPlayer();
		const auto* stack=player && player->inventory ? player->inventory->getSelectedItem() : nullptr;
		return stack && !stack->isNull() && (stack->item==Item::egg || stack->item==Item::snowBall);
	}
	void throwItem() {
		client.buildAt(client.width/2,client.height/2,false,true);
		nextUse=Clock::now()+200ms;
	}
	void mouse(const SDL_MouseButtonEvent& event) {
		const bool pressed=event.type==SDL_EVENT_MOUSE_BUTTON_DOWN;
		if (client.getScreen()) {
			if (event.button==SDL_BUTTON_LEFT && !captured) menuPointer(pressed ? 0 : 1,event.x,event.y);
			return;
		}
		if (!playing() || !captured) return;
		if (event.button==SDL_BUTTON_LEFT) {
			mining=pressed;
			if (mining) minePressed=true;
			else client.cancelMining();
		} else if (event.button==SDL_BUTTON_RIGHT) {
			usingItem=pressed;
			if (usingItem) {
				client.buildAt(client.width/2,client.height/2,false);
				nextUse=Clock::now()+400ms;
			} else client.getPlayer()->releaseUsingItem();
		}
	}
	void key(const SDL_KeyboardEvent& event) {
		const auto key=event.scancode;
		if (event.type==SDL_EVENT_KEY_UP) {
			if (key==SDL_SCANCODE_T) chatShortcutHeld=false;
			if (key==SDL_SCANCODE_W) doubleTapSprint=false;
			return;
		}
		const bool first=!event.repeat;
		if (hasTextTarget() && (key==SDL_SCANCODE_LEFT || key==SDL_SCANCODE_RIGHT || key==SDL_SCANCODE_HOME ||
		    key==SDL_SCANCODE_END || key==SDL_SCANCODE_DELETE)) {
			if (!composing && !imeChanged) pendingEditKey=key;
			return;
		}
		if (hasTextTarget() && (key==SDL_SCANCODE_BACKSPACE || key==SDL_SCANCODE_RETURN ||
		    key==SDL_SCANCODE_KP_ENTER || key==SDL_SCANCODE_ESCAPE)) {
			// Some backends report the key and the IME commit in the same event batch.
			if (!composing && !imeChanged && (key==SDL_SCANCODE_BACKSPACE || first)) pendingEditKey=key;
			return;
		}
		if (key==SDL_SCANCODE_ESCAPE && first) { client.handleBack(false); return; }
		if (client.getScreen()) {
			auto* screen=client.getScreen();
			const bool inventory=dynamic_cast<CreativeInventoryScreen*>(screen) || dynamic_cast<SurvivalInventoryScreen*>(screen);
			if (first && key==SDL_SCANCODE_E && (inventory || dynamic_cast<TouchContainerScreen*>(screen))) {
				client.handleBack(false);
				return;
			}
			if (first && inventory && key>=SDL_SCANCODE_1 && key<=SDL_SCANCODE_9) {
				client.selectHotbarSlot(key-SDL_SCANCODE_1);
				return;
			}
			if (key==SDL_SCANCODE_BACKSPACE) client.typeCharacter("\b");
			if (first && (key==SDL_SCANCODE_RETURN || key==SDL_SCANCODE_KP_ENTER)) client.typeCharacter("\n");
			return;
		}
		if (!playing() || !first) return;
		if (key==SDL_SCANCODE_Q) { client.dropHotbarItem(); return; }
		if (key==SDL_SCANCODE_W) {
			const auto now=Clock::now();
			doubleTapSprint=lastForwardPress!=Clock::time_point{} && now-lastForwardPress<=250ms;
			lastForwardPress=doubleTapSprint ? Clock::time_point{} : now;
		}
		if (key==SDL_SCANCODE_SPACE) jumpPressed=true;
		if (key==SDL_SCANCODE_E) client.openInventory();
		if (key==SDL_SCANCODE_T) { client.openChat(); chatShortcutHeld=true; }
		if (key==SDL_SCANCODE_F1) client.setHideGui(!client.getHideGui());
		if (key==SDL_SCANCODE_F5) client.cyclePerspective();
		if (key>=SDL_SCANCODE_1 && key<=SDL_SCANCODE_9) client.selectHotbarSlot(key-SDL_SCANCODE_1);
	}
	void scroll(double y) {
		if (client.getScreen()) {
			float x,z;
			int w=0,h=0,fw=0,fh=0;
			SDL_GetMouseState(&x,&z);
			SDL_GetWindowSize(window,&w,&h);
			SDL_GetWindowSizeInPixels(window,&fw,&fh);
			if (w>0 && h>0 && fw>0 && fh>0) client.handleScroll(float(x*fw/w),float(z*fh/h),y);
			return;
		}
		const auto* player=client.getPlayer();
		const int slots=client.hotbarItemSlots();
		if (playing() && player->inventory && slots>0 && y!=0.)
			client.selectHotbarSlot((player->inventory->getSelectedSlot()+(y>0 ? slots-1 : 1))%slots);
	}

	SDL_Window* window;
	MinecraftClient& client;
	std::map<std::pair<SDL_TouchID,SDL_FingerID>,int> fingers;
	Screen* textScreen=nullptr;
	int textField=0;
	SDL_Rect lastArea{};
	int lastCursor=-1;
	SDL_Scancode pendingEditKey=SDL_SCANCODE_UNKNOWN;
	bool captured=false, mining=false, minePressed=false, usingItem=false, jumpPressed=false;
	bool doubleTapSprint=false;
	bool chatShortcutHeld=false, composing=false, imeChanged=false;
	Clock::time_point nextMine{},nextUse{};
	Clock::time_point lastForwardPress{};
};
}

int main(int argc,char** argv)
{
	try {
		constexpr std::string_view assetsOption="--assets-dir=";
		constexpr std::string_view dataOption="--data-dir=";
		constexpr auto usage=LanProtocol::CrossVersionEnabled
			? "Usage: remcpe [--assets-dir=PATH] [--data-dir=PATH] [--lan-discovery | --lan-ignore-version]\n"
			: "Usage: remcpe [--assets-dir=PATH] [--data-dir=PATH] [--lan-discovery]\n";
		fs::path assetsOverride, dataOverride;
		bool advertiseLan=false, ignoreLanVersion=false;
		for (int i=1; i<argc; ++i) {
			const std::string_view arg=argv[i];
			if (arg=="--help") { std::cout << usage; return 0; }
			if (arg=="--lan-discovery") { advertiseLan=true; continue; }
			if (LanProtocol::CrossVersionEnabled && arg=="--lan-ignore-version") { advertiseLan=true; ignoreLanVersion=true; continue; }
			if (arg.size()>assetsOption.size() && arg.substr(0,assetsOption.size())==assetsOption)
				assetsOverride=arg.substr(assetsOption.size());
			else if (arg.size()>dataOption.size() && arg.substr(0,dataOption.size())==dataOption)
				dataOverride=arg.substr(dataOption.size());
			else { std::cerr << "Invalid argument: " << arg << '\n' << usage; return 1; }
		}
		const auto assets=assetsOverride.empty() ? fs::read_symlink("/proc/self/exe").parent_path()/"assets" : fs::absolute(assetsOverride);
		const auto data=fs::absolute(dataOverride.empty() ? dataDirectory() : dataOverride);
		if (!fs::is_regular_file(assets/"images/terrain-atlas.tga"))
			throw std::runtime_error("Game assets not found in " + assets.string());
		fs::create_directories(data);
		SDL_SetHint(SDL_HINT_IME_IMPLEMENTED_UI,"composition");
		SDL_SetHint(SDL_HINT_VIDEO_FORCE_EGL,"1");
		SDL_SetHint(SDL_HINT_TOUCH_MOUSE_EVENTS,"0");
		SDL_SetHint(SDL_HINT_MOUSE_TOUCH_EVENTS,"0");
		if (!SDL_Init(SDL_INIT_VIDEO)) throw std::runtime_error(SDL_GetError());
		struct SdlLifetime { ~SdlLifetime() { SDL_Quit(); } } sdl;
		SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,SDL_GL_CONTEXT_PROFILE_ES);
		SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION,2);
		SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION,0);
		SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE,24);
		struct WindowLifetime {
			SDL_Window* window;
			SDL_GLContext context=nullptr;
			~WindowLifetime() { if (context) SDL_GL_DestroyContext(context); if (window) SDL_DestroyWindow(window); }
		} display{SDL_CreateWindow("Re: MCPE",960,540,SDL_WINDOW_OPENGL|SDL_WINDOW_RESIZABLE|SDL_WINDOW_HIGH_PIXEL_DENSITY)};
		if (!display.window) throw std::runtime_error(SDL_GetError());
		display.context=SDL_GL_CreateContext(display.window);
		if (!display.context) throw std::runtime_error(SDL_GetError());
		LinuxPlatform platform(display.window,display.context,assets,data);
		if (!platform.makeCurrent()) throw std::runtime_error(SDL_GetError());
		SDL_GL_SetSwapInterval(1);
		std::clog << "SDL video driver: " << SDL_GetCurrentVideoDriver() << '\n';
		GLGuiRenderContext renderer(&platform);
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&renderer);
		client.init();
		client.configureLanHosting(advertiseLan,ignoreLanVersion);
		DesktopInput input(display.window,client);
		constexpr auto step=50ms;
		auto previous=Clock::now();
		auto budget=Clock::duration::zero();
		while (!platform.closing) {
			input.poll(platform);
			if (platform.closing) break;
			const auto now=Clock::now();
			budget+=std::min(now-previous,Clock::duration(5*step));
			previous=now;
			input.syncCapture();
			while (budget>=step) {
				input.tick();
				client.update();
				budget-=step;
			}
			if (platform.hasSurface()) {
				client.renderFrame(std::chrono::duration<float>(budget).count()/std::chrono::duration<float>(step).count());
				platform.swapBuffers();
			} else SDL_Delay(20);
			std::this_thread::sleep_until(now+4ms);
		}
		const bool saved=client.stopLocalGame();
		client.saveGameOptions();
		if (!saved) std::cerr << "Could not save the active world.\n";
		return saved ? 0 : 1;
	} catch (const std::exception& e) {
		std::cerr << "Re: MCPE: " << e.what() << '\n';
		return 1;
	}
}
