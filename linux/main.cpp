#include <GLFW/glfw3.h>

#include "client/MinecraftClient.h"
#include "client/gui/GLGuiRenderContext.h"
#include "client/gui/CreativeInventoryScreen.h"
#include "client/gui/SurvivalInventoryScreen.h"
#include "client/gui/BaseContainerScreen.h"
#include "client/player/LocalPlayer.h"
#include "platform/AppPlatform.h"
#include "world/entity/player/Inventory.h"
#include "world/item/Item.h"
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
#include <stdexcept>
#include <string_view>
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
	LinuxPlatform(GLFWwindow* window, fs::path assets, fs::path data)
		: window(window), assets(std::move(assets)), data(std::move(data)) {}

	bool usesDesktopInput() const override { return true; }
	int getScreenWidth() const override { int w, h; glfwGetFramebufferSize(window, &w, &h); return w; }
	int getScreenHeight() const override { int w, h; glfwGetFramebufferSize(window, &w, &h); return h; }
	bool hasSurface() const override { return getScreenWidth() > 0 && getScreenHeight() > 0; }
	bool makeCurrent() override { glfwMakeContextCurrent(window); return glfwGetCurrentContext() == window; }
	void swapBuffers() override { glfwSwapBuffers(window); }
	void finish() override { glfwSetWindowShouldClose(window, GLFW_TRUE); }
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
	GLFWwindow* window;
	fs::path assets, data;
#ifdef MCPE_LINUX_AUDIO
	LinuxAudio audio;
#endif
};

std::string utf8(unsigned int c)
{
	std::string s;
	if (c <= 0x7f) s += char(c);
	else if (c <= 0x7ff) s = {char(0xc0 | (c >> 6)), char(0x80 | (c & 63))};
	else if (c <= 0xffff) s = {char(0xe0 | (c >> 12)), char(0x80 | ((c >> 6) & 63)), char(0x80 | (c & 63))};
	else if (c <= 0x10ffff) s = {char(0xf0 | (c >> 18)), char(0x80 | ((c >> 12) & 63)),
	                            char(0x80 | ((c >> 6) & 63)), char(0x80 | (c & 63))};
	return s;
}

class DesktopInput {
public:
	DesktopInput(GLFWwindow* window, MinecraftClient& client) : window(window), client(client)
	{
		glfwSetWindowUserPointer(window, this);
		glfwSetCursorPosCallback(window, [](GLFWwindow* w, double x, double y) { self(w).cursor(x,y); });
		glfwSetMouseButtonCallback(window, [](GLFWwindow* w, int button, int action, int) { self(w).mouse(button,action); });
		glfwSetKeyCallback(window, [](GLFWwindow* w,int key,int,int action,int) { self(w).key(key,action); });
		glfwSetCharCallback(window, [](GLFWwindow* w,unsigned int c) { self(w).client.typeCharacter(utf8(c)); });
		glfwSetScrollCallback(window, [](GLFWwindow* w,double,double y) { self(w).scroll(y); });
		glfwSetWindowFocusCallback(window, [](GLFWwindow* w,int focused) {
			auto& input=self(w);
			if (focused) input.client.onAppFocusGained();
			else { input.clearButtons(); input.client.onAppFocusLost(); }
		});
	}

	~DesktopInput() {
		glfwSetCursorPosCallback(window,nullptr);
		glfwSetMouseButtonCallback(window,nullptr);
		glfwSetKeyCallback(window,nullptr);
		glfwSetCharCallback(window,nullptr);
		glfwSetScrollCallback(window,nullptr);
		glfwSetWindowFocusCallback(window,nullptr);
		glfwSetWindowUserPointer(window,nullptr);
	}

	void syncCapture()
	{
		const bool capture=playing();
		if (captured==capture) return;
		captured=capture;
		clearButtons();
		haveCursor=false;
		glfwSetInputMode(window,GLFW_CURSOR,captured ? GLFW_CURSOR_DISABLED : GLFW_CURSOR_NORMAL);
	}

	void tick()
	{
		if (!playing()) return;
		if (auto* player=dynamic_cast<LocalPlayer*>(client.getPlayer())) {
			const bool jump=down(GLFW_KEY_SPACE) || jumpPressed;
			const bool sneak=down(GLFW_KEY_LEFT_SHIFT) || down(GLFW_KEY_RIGHT_SHIFT);
			player->setInput(float(down(GLFW_KEY_W))-float(down(GLFW_KEY_S)),
			                 float(down(GLFW_KEY_D))-float(down(GLFW_KEY_A)),jump,sneak,
			                 float(jump)-float(sneak),doubleTapSprint || down(GLFW_KEY_LEFT_CONTROL) || down(GLFW_KEY_RIGHT_CONTROL));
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
	static DesktopInput& self(GLFWwindow* w) { return *static_cast<DesktopInput*>(glfwGetWindowUserPointer(w)); }
	bool playing() const {
		return glfwGetWindowAttrib(window,GLFW_FOCUSED) && client.getPlayer() && client.getPlayer()->isAlive() && !client.getScreen();
	}
	bool down(int key) const { return glfwGetKey(window,key)==GLFW_PRESS; }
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
		int w,h,fw,fh;
		glfwGetWindowSize(window,&w,&h);
		glfwGetFramebufferSize(window,&fw,&fh);
		if (w>0 && h>0 && fw>0 && fh>0) {
			const MinecraftClient::TouchPoint point{0,float(x*fw/w),float(y*fh/h)};
			client.enqueueTouch(action,&point,1);
		}
	}
	void cursor(double x,double y) {
		if (!captured) {
			if (client.getScreen()) menuPointer(2,x,y);
			return;
		}
		if (haveCursor && playing()) {
			auto* player=client.getPlayer();
			const float gain=client.getLookGain();
			player->setRot(player->yRot+float(x-lastX)*gain,std::clamp(player->xRot+float(y-lastY)*gain,-90.f,90.f));
		}
		lastX=x; lastY=y; haveCursor=true;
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
	void mouse(int button,int action) {
		if (client.getScreen()) {
			if (button==GLFW_MOUSE_BUTTON_LEFT && !captured) {
				double x,y; glfwGetCursorPos(window,&x,&y);
				menuPointer(action==GLFW_PRESS ? 0 : 1,x,y);
			}
			return;
		}
		if (!playing() || !captured) return;
		if (button==GLFW_MOUSE_BUTTON_LEFT) {
			mining=action==GLFW_PRESS;
			if (mining) minePressed=true;
			else client.cancelMining();
		} else if (button==GLFW_MOUSE_BUTTON_RIGHT) {
			usingItem=action==GLFW_PRESS;
			if (usingItem) {
				client.buildAt(client.width/2,client.height/2,false);
				nextUse=Clock::now()+400ms;
			} else client.getPlayer()->releaseUsingItem();
		}
	}
	void key(int key,int action) {
		if (key==GLFW_KEY_W && action==GLFW_RELEASE) doubleTapSprint=false;
		if (action==GLFW_RELEASE) return;
		if (key==GLFW_KEY_ESCAPE && action==GLFW_PRESS) { client.handleBack(false); return; }
		if (client.getScreen()) {
			auto* screen=client.getScreen();
			const bool inventory=dynamic_cast<CreativeInventoryScreen*>(screen) || dynamic_cast<SurvivalInventoryScreen*>(screen);
			if (action==GLFW_PRESS && key==GLFW_KEY_E && (inventory || dynamic_cast<TouchContainerScreen*>(screen))) {
				client.handleBack(false);
				return;
			}
			if (action==GLFW_PRESS && inventory && key>=GLFW_KEY_1 && key<=GLFW_KEY_9) {
				client.selectHotbarSlot(key-GLFW_KEY_1);
				return;
			}
			if (key==GLFW_KEY_BACKSPACE) client.typeCharacter("\b");
			if (key==GLFW_KEY_ENTER || key==GLFW_KEY_KP_ENTER) client.typeCharacter("\n");
			return;
		}
		if (!playing() || action!=GLFW_PRESS) return;
		if (key==GLFW_KEY_W) {
			const auto now=Clock::now();
			doubleTapSprint=lastForwardPress!=Clock::time_point{} && now-lastForwardPress<=250ms;
			lastForwardPress=doubleTapSprint ? Clock::time_point{} : now;
		}
		if (key==GLFW_KEY_SPACE) jumpPressed=true;
		if (key==GLFW_KEY_E) client.openInventory();
		if (key==GLFW_KEY_T) client.openChat();
		if (key==GLFW_KEY_F1) client.setHideGui(!client.getHideGui());
		if (key>=GLFW_KEY_1 && key<=GLFW_KEY_9) client.selectHotbarSlot(key-GLFW_KEY_1);
	}
	void scroll(double y) {
		if (client.getScreen()) {
			double x,z;
			int w,h,fw,fh;
			glfwGetCursorPos(window,&x,&z);
			glfwGetWindowSize(window,&w,&h);
			glfwGetFramebufferSize(window,&fw,&fh);
			if (w>0 && h>0 && fw>0 && fh>0) client.handleScroll(float(x*fw/w),float(z*fh/h),y);
			return;
		}
		const auto* player=client.getPlayer();
		const int slots=client.hotbarItemSlots();
		if (playing() && player->inventory && slots>0 && y!=0.)
			client.selectHotbarSlot((player->inventory->getSelectedSlot()+(y>0 ? slots-1 : 1))%slots);
	}

	GLFWwindow* window;
	MinecraftClient& client;
	bool captured=false, haveCursor=false, mining=false, minePressed=false, usingItem=false, jumpPressed=false;
	bool doubleTapSprint=false;
	double lastX=0., lastY=0.;
	Clock::time_point nextMine{},nextUse{};
	Clock::time_point lastForwardPress{};
};
}

int main(int argc,char** argv)
{
	try {
		constexpr std::string_view assetsOption="--assets-dir=";
		constexpr std::string_view dataOption="--data-dir=";
		constexpr auto usage="Usage: remcpe [--assets-dir=PATH] [--data-dir=PATH]\n";
		fs::path assetsOverride, dataOverride;
		for (int i=1; i<argc; ++i) {
			const std::string_view arg=argv[i];
			if (arg=="--help") { std::cout << usage; return 0; }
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
		glfwSetErrorCallback([](int,const char* message) { std::cerr << "GLFW: " << message << '\n'; });
		if (!glfwInit()) return 1;
		struct GlfwLifetime { ~GlfwLifetime() { glfwTerminate(); } } glfw;
		glfwWindowHint(GLFW_CLIENT_API,GLFW_OPENGL_ES_API);
		glfwWindowHint(GLFW_CONTEXT_CREATION_API,GLFW_EGL_CONTEXT_API);
		glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR,2);
		glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR,0);
		glfwWindowHint(GLFW_DEPTH_BITS,24);
		auto* window=glfwCreateWindow(960,540,"Re: MCPE",nullptr,nullptr);
		if (!window) return 1;
		LinuxPlatform platform(window,assets,data);
		if (!platform.makeCurrent()) return 1;
		glfwSwapInterval(1);
		GLGuiRenderContext renderer(&platform);
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&renderer);
		client.init();
		DesktopInput input(window,client);
		constexpr auto step=50ms;
		auto previous=Clock::now();
		auto budget=Clock::duration::zero();
		while (!glfwWindowShouldClose(window)) {
			glfwPollEvents();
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
			} else glfwWaitEventsTimeout(.05);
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
