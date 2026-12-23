#include "MenuSettingsScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "OptionControls.h"
#include "PauseScreen.h"
#include "StartMenuScreen.h"
#include "TitleBar.h"
#include "TextBox.h"
#include "../MinecraftClient.h"
#include "../LanProtocol.h"
#include "../CustomSkin.h"
#include "../renderer/JavaResourcePack.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/Level.h"
#include <algorithm>
#include <cmath>

namespace {
constexpr int Game = 10, Skins = 11, Controls = 12, Graphics = 13;
constexpr int Dpad = 20, LeftHanded = 21, Sensitivity = 22, RenderDistance = 23;
constexpr int AsyncChunks = 24, SmoothLighting = 25;
constexpr int CrosshairAim = 26;
constexpr int InputMode = 40;
constexpr int WorldDifficulty = 41;
constexpr int ItemMoving = 42;
constexpr int ResourcePackOption = 43;
constexpr int ResourcePackImport = 44;
constexpr int GuiScale = 27;
constexpr int SoundVolume = 28;
constexpr int Perspective = 29;
constexpr int MeshThreads = 30;
constexpr int BrightnessOption = 31;
constexpr int LocalServerMultiplayer = 32;
constexpr int LanProtocolOption = 33;
constexpr int UsernameOption = 34;
constexpr int SteveSkin = 35, AlexSkin = 36, SaveSkin = 37;
constexpr int BrowseSkin=38, CustomSkinOption=39;
const char* categories[] = {"options.category.game", "options.category.skins",
                            "options.category.input", "options.category.graphics"};

std::string protocolLabel(LanProtocol::Profile profile)
{
	return std::string(profile.version)+" ("+std::to_string(profile.number)+")";
}

class UsernameScreen final : public Screen {
public:
	explicit UsernameScreen(bool inGame) : inGame(inGame) {}
	bool renderGameBehind() override { return inGame; }
	void init() override {
		auto& lang=Language::instance();
		if (buttons.empty()) {
			buttons.push_back(new Button(0,lang.get("gui.back")));
			buttons.push_back(new Button(1,lang.get("gui.done")));
			auto* box=new TextBox(0,0,0,0,18,minecraft->getUsername());
			box->maxLength=16;
			textBoxes.push_back(box);
		}
		if (!renderContext) return;
		NinePatchFactory factory(renderContext,"gui/spritesheet.png");
		for (auto* button:buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
			button->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
		}
	}
	void setupPositions() override {
		if (buttons.empty()) return;
		auto& box=*textBoxes[0];
		box.width=std::clamp(width-20,1,160); box.x=(width-box.width)/2; box.y=46;
		buttons[0]->x=4; buttons[0]->y=4; buttons[0]->width=48; buttons[0]->height=18;
		buttons[1]->width=96; buttons[1]->x=(width-96)/2; buttons[1]->y=92; buttons[1]->height=18;
	}
	void render(GuiRenderContext& c,int x,int y,float partial) override {
		if (inGame) renderBackground(c); else renderMenuPanorama(c,partial);
		c.fill(5,29,width-10,height-34,0x88000000u);
		drawGuiTitleBar(c,width,0);
		const auto centered=[&](const char* key,int y,unsigned color) {
			const auto text=Language::instance().get(key);
			c.drawTextScaled(text,(width-c.getTextWidth(text,1))/2,y,color,1,true);
		};
		centered("reconstruction.username",9,0xffffffff);
		centered("reconstruction.usernameRule",73,invalid ? 0xffffaaaa : 0xffdddddd);
		textBoxes[0]->render(c,x,y);
		for (auto* button:buttons) button->render(c,x,y);
	}
	void removed() override {
		if (auto* platform=minecraft->getPlatform()) platform->hideKeyboard();
	}
	bool handleBackEvent(bool down) override {
		if (!down) minecraft->setScreen(new MenuSettingsScreen(false,inGame));
		return true;
	}
	void buttonClicked(Button* button) override {
		if (button->id==1) {
			invalid=!minecraft->setUsername(textBoxes[0]->getText());
			if (invalid) return;
			minecraft->saveGameOptions();
		}
		handleBackEvent(false);
	}
private:
	bool inGame, invalid=false;
};

class LanProtocolScreen final : public Screen {
public:
	explicit LanProtocolScreen(bool inGame) : inGame(inGame) {}
	bool renderGameBehind() override { return inGame; }
	bool handleBackEvent(bool down) override
	{
		if (!down && minecraft) minecraft->setScreen(new MenuSettingsScreen(false,inGame));
		return true;
	}

private:
	void init() override
	{
		if (!buttons.empty()) return;
		buttons.push_back(new Button(0,Language::instance().get("gui.back")));
		for (const auto profile : LanProtocol::Profiles) {
			auto* button=new Button(profile.number,protocolLabel(profile));
			button->selected=profile.number==minecraft->getLanProtocol();
			buttons.push_back(button);
		}
		for (auto* button : buttons) button->setTextScale(1);
		if (!renderContext) return;
		NinePatchFactory factory(renderContext,"gui/spritesheet.png");
		for (auto* button : buttons) {
			button->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
			button->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
		}
	}
	void setupPositions() override
	{
		const int rowHeight=std::clamp((height-36)/4,14,26);
		const int columnWidth=std::clamp((width-20)/2,1,160);
		for (size_t i=0;i<buttons.size();++i) {
			auto* button=buttons[i];
			if (i==0) {
				button->x=4; button->y=4; button->height=18;
				button->width=10+(renderContext ? renderContext->getTextWidth(button->msg,1) : 28);
			} else {
				const int slot=int(i)-1;
				button->x=width/2-columnWidth-2+(slot%2)*(columnWidth+4);
				button->y=30+(slot/2)*rowHeight;
				button->width=columnWidth; button->height=rowHeight-2;
			}
		}
	}
	void render(GuiRenderContext& context,int x,int y,float) override
	{
		if (inGame) renderBackground(context);
		else renderMenuPanorama(context);
		drawGuiTitleBar(context,width,0);
		const auto title=Language::instance().get("options.lanProtocol");
		context.drawTextScaled(title,(width-context.getTextWidth(title,1))/2,9,0xFFFFFFFFu,1,true);
		for (auto* button : buttons) button->render(context,x,y);
	}
	void buttonClicked(Button* button) override
	{
		if (button->id!=0) {
			minecraft->setLanProtocol(button->id);
			minecraft->saveGameOptions();
		}
		handleBackEvent(false);
	}
	bool inGame;
};
}

void MenuSettingsScreen::init()
{
	auto& strings = Language::instance();
	if (buttons.empty()) {
		buttons.push_back(new Button(0, strings.get("gui.back")));
		if (language) {
			buttons.push_back(new Button(1, "English (US)"));
			buttons.push_back(new Button(2, "简体中文"));
			buttons.push_back(new Button(3, "繁體中文"));
		} else {
			for (int id = Game; id <= Graphics; ++id) buttons.push_back(new Button(id, ""));
			buttons.push_back(new Button(4, strings.get("options.language")));
			buttons.push_back(new Button(UsernameOption,strings.get("reconstruction.username")));
			if (inGame && minecraft->getLevel() && !minecraft->getLevel()->isClientSide)
				buttons.push_back(new Button(WorldDifficulty,""));
			buttons.push_back(new Button(SteveSkin,"Steve"));
			buttons.push_back(new Button(AlexSkin,"Alex"));
			buttons.push_back(new Button(SaveSkin,strings.get("gui.done")));
			buttons.push_back(new Button(BrowseSkin,strings.get("skins.browse")));
			buttons.push_back(new Button(CustomSkinOption,strings.get("skins.custom")));
			previewSkin=minecraft->getPlayerSkin();
			buttons.push_back(new OptionSlider(SoundVolume, strings.get("options.sound"),
				[this] { return minecraft->getSoundVolume(); }, [this](float v) { minecraft->setSoundVolume(v); }));
			if (minecraft->supportsLocalServer()) {
				buttons.push_back(new OptionSwitch(LocalServerMultiplayer, strings.get("options.servervisible"),
					[this] { return minecraft->getLocalServerMultiplayer(); }, [this](bool v) { minecraft->setLocalServerMultiplayer(v); }));
				if (LanProtocol::CrossVersionEnabled) buttons.push_back(new Button(LanProtocolOption,""));
				announcement=new TextBox(0,56,0,100,16,minecraft->getLanAnnouncement());
				announcement->maxLength=96;
				announcement->placeholder=strings.get("options.lanAnnouncementDefault");
				textBoxes.push_back(announcement);
			}
			// Skins: TODO connect SkinsPaneStandard and SkinRepository.
			// Controls: TODO split controls, invert Y, vibration and controller options.
			buttons.push_back(new OptionSlider(Sensitivity, strings.get("options.sensitivity"),
				[this] { return minecraft->getSensitivity(); }, [this](float v) { minecraft->setSensitivity(v); }));
			buttons.push_back(new OptionSlider(Dpad, strings.get("options.dpadscale"),
				[this] { return minecraft->getDpadSize(); }, [this](float v) { minecraft->setDpadSize(v); }));
			buttons.push_back(new OptionSwitch(LeftHanded, strings.get("options.lefthanded"),
				[this] { return minecraft->getLeftHanded(); }, [this](bool v) { minecraft->setLeftHanded(v); }));
			buttons.push_back(new OptionSwitch(CrosshairAim, strings.get("options.crosshairAim"),
				[this] { return minecraft->getTouchCrosshairAim(); }, [this](bool v) { minecraft->setCrosshairAim(v); }));
			if (minecraft->supportsHybridInput()) buttons.push_back(new Button(InputMode,""));
			buttons.push_back(new OptionSwitch(ItemMoving, strings.get("options.itemMoving"),
				[this] { return minecraft->getItemMoving(); }, [this](bool v) { minecraft->setItemMoving(v); }));
			// Graphics: TODO fancy graphics, clouds and animated water.
			buttons.push_back(new OptionSwitch(5, strings.get("options.hidegui"),
				[this] { return minecraft->getHideGui(); }, [this](bool v) { minecraft->setHideGui(v); }));
			buttons.push_back(new OptionSlider(RenderDistance, strings.get("options.renderDistance"),
				[this] { return (minecraft->getRenderDistance()-2)/14.f; },
				[this](float v) { minecraft->setRenderDistance(2+int(std::round(v*14))); }));
			buttons.push_back(new OptionSwitch(AsyncChunks, strings.get("options.asyncChunks"),
				[this] { return minecraft->getAsyncChunks(); }, [this](bool v) { minecraft->setAsyncChunks(v); }));
			buttons.push_back(new OptionSwitch(SmoothLighting, strings.get("options.smoothLighting"),
				[this] { return minecraft->getSmoothLighting(); }, [this](bool v) { minecraft->setSmoothLighting(v); }));
			if(!inGame) buttons.push_back(new Button(ResourcePackOption,""));
			if(!inGame && minecraft->getPlatform() && minecraft->getPlatform()->canImportResourcePack())buttons.push_back(new Button(ResourcePackImport,strings.get("reconstruction.importResourcePack")));
			buttons.push_back(new OptionSlider(BrightnessOption, "",
				[this] { return minecraft->getBrightness(); }, [this](float v) { minecraft->setBrightness(v); }));
			buttons.push_back(new OptionSlider(GuiScale,"",[this] { return (minecraft->getGuiScaleLevel()-1)*.5f; },
				[this](float v) { minecraft->setGuiScaleLevel(1+int(std::round(v*2))); },3));
			buttons.push_back(new OptionSlider(Perspective,"",[this] { return minecraft->getPerspective()*.5f; },
				[this](float v) { minecraft->setPerspective(int(std::round(v*2))); },3));
			const int maxThreads=MinecraftClient::maxMeshThreads();
			buttons.push_back(new OptionSlider(MeshThreads,"",[this,maxThreads] {
				return float(minecraft->getMeshThreads()-1)/std::max(1,maxThreads-1);
			},[this,maxThreads](float v) { minecraft->setMeshThreads(1+int(std::round(v*(maxThreads-1)))); },maxThreads));
		}
	}
	updateCategory();
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	for (Button* button : buttons) {
		if (dynamic_cast<OptionSlider*>(button) || dynamic_cast<OptionSwitch*>(button)) continue;
		button->setTextScale(1);
		button->setNinePatch(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 100, 20));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 100, 20));
	}
}

void MenuSettingsScreen::updateCategory()
{
	if (language) return;
	const int pane = Game + category;
	if (announcement) announcement->visible=announcement->active=pane==Game;
	for (auto* button : buttons) {
		const int id = button->id;
		button->visible = button->active = id == 0 || (id >= Game && id <= Graphics) ||
			(pane == Game && (id == 4 || id == UsernameOption || id == SoundVolume || id == LocalServerMultiplayer || id == LanProtocolOption || id==WorldDifficulty)) ||
			(pane == Skins && !inGame && id>=SteveSkin && id<=SaveSkin) ||
			(pane == Skins && !inGame && id==BrowseSkin && minecraft->getPlatform() && minecraft->getPlatform()->canPickSkin()) ||
			(pane == Skins && !inGame && id==CustomSkinOption && (!pendingSkinPixels.empty() || !minecraft->getCustomSkinPixels().empty())) ||
			(pane == Controls && (id == Sensitivity || id == LeftHanded || id==InputMode || id==ItemMoving ||
			                      ((!minecraft->usesDesktopInput() || minecraft->supportsHybridInput()) && (id == Dpad || id == CrosshairAim)))) ||
			(pane == Graphics && (id == 5 || id == RenderDistance || id == AsyncChunks || id == SmoothLighting || id == GuiScale || id == Perspective || id==MeshThreads || id==BrightnessOption || id==ResourcePackOption || id==ResourcePackImport));
		if (id==MeshThreads) button->active=button->visible && minecraft->getAsyncChunks() && MinecraftClient::maxMeshThreads()>1;
#ifdef MCPE_SINGLE_THREADED
		if (id==AsyncChunks) button->active=false;
#endif
		button->selected = id == pane || (id==SteveSkin && !slimSkin(previewSkin)) || (id==AlexSkin && slimSkin(previewSkin));
		if (id==CustomSkinOption) button->selected=customSkin(previewSkin);
		if (id==BrowseSkin && pickingSkin) button->active=false;
	}
}

void MenuSettingsScreen::setupPositions()
{
	int row = 0;
	for (Button* button : buttons) {
		if (!language && button->id != 0) {
			const int id = button->id;
			if (id >= Game && id <= Graphics) {
				const int size = std::clamp((height - 32) / 4 - 1, 14, 28);
				button->x = 5;
				button->y = std::max(29, (height + 29 - (4 * size + 3)) / 2) + (id - Game) * (size + 1);
				button->width = button->height = size;
			} else {
				button->x = 56;
				if (id>=SteveSkin && id<=CustomSkinOption) {
					const int center=(width+45)/2;
					const int w=std::clamp((width-58)/3-3,18,64);
					button->width=w; button->height=16;
					button->x=center-w/2+(id==SteveSkin || id==BrowseSkin ? -w-4 : id==AlexSkin || id==CustomSkinOption ? w+4 : 0);
					button->y=height-(id==SaveSkin || id==BrowseSkin ? 22 : 42);
					continue;
				}
				const int controlsTop = std::clamp(height - 113, 45, 54);
				const int inputSliderHeight = std::clamp((height-controlsTop-51)/2, 18, 30);
				button->y = id == CrosshairAim ? controlsTop+2*inputSliderHeight+17 :
				            id == LeftHanded ? controlsTop+(minecraft->usesDesktopInput() ? 1 : 2)*inputSliderHeight : id == Dpad ? controlsTop+inputSliderHeight :
				            id == Sensitivity ? controlsTop : id == SoundVolume ? 76 : 48;
				button->width = std::max(1, width - button->x - 15);
				button->height = id == Dpad || id == Sensitivity || id == RenderDistance || id == SoundVolume ? 30 : 22;
				if (minecraft->supportsLocalServer()) {
					const bool compact = height < 166;
					if ((id == 4 || id == UsernameOption) && compact) { button->y = 48; button->height = 17; }
					if (id == SoundVolume && compact) { button->y = 65; button->height = 20; }
					if (id == LocalServerMultiplayer) { button->y = compact ? 85 : 107; button->height = compact ? 14 : 17; }
					if (id == LanProtocolOption) { button->y = compact ? 99 : 126; button->height = compact ? 13 : 17; }
				}
				if (id==4 || id==UsernameOption) {
					const int half=button->width/2;
					if (id==UsernameOption) button->x+=half+2;
					button->width=std::max(1,half-2);
				}
				if (id==WorldDifficulty || (id==LocalServerMultiplayer && inGame && minecraft->getLevel() && !minecraft->getLevel()->isClientSide)) {
					button->y=height<166 ? 85 : 107;
					button->height=height<166 ? 14 : 17;
					if (minecraft->supportsLocalServer()) {
						const int half=button->width/2;
						if (id==WorldDifficulty) button->x+=half+2;
						button->width=std::max(1,half-2);
					}
				}
				if (id == LeftHanded || id == CrosshairAim) button->height = 17;
				if (id == Sensitivity || id == Dpad) button->height = inputSliderHeight;
				if (id==ItemMoving) {
					button->height=16;
					button->y=controlsTop+(minecraft->usesDesktopInput() ? inputSliderHeight+17 : 2*inputSliderHeight+34);
				}
				if (minecraft->supportsHybridInput() && (id==InputMode || id==Sensitivity || id==Dpad || id==LeftHanded || id==CrosshairAim || id==ItemMoving)) {
					const int top=47, sliderHeight=std::clamp((height-top-52)/2,12,29);
					button->height=id==InputMode ? 16 : (id==Sensitivity || id==Dpad) ? sliderHeight : 16;
					button->y=id==InputMode ? top : id==Sensitivity ? top+17 : id==Dpad ? top+17+sliderHeight : top+17+2*sliderHeight;
					if (id==ItemMoving) button->y+=17;
					if (id==LeftHanded || id==CrosshairAim) {
						const int half=button->width/2;
						if (id==CrosshairAim) button->x+=half+2;
						button->width=std::max(1,half-2);
					}
				}
				if (id==ResourcePackOption || id==ResourcePackImport) {
					button->y=height-17; button->height=16;
					if(minecraft->getPlatform() && minecraft->getPlatform()->canImportResourcePack()) {button->width=std::max(1,button->width/2-2);if(id==ResourcePackImport)button->x+=button->width+4;}
				} else if (id==GuiScale || id==Perspective || id==RenderDistance || id==5 || id==AsyncChunks || id==SmoothLighting || id==MeshThreads || id==BrightnessOption) {
					const int ordered[]={BrightnessOption,RenderDistance,Perspective,GuiScale,MeshThreads,5,AsyncChunks,SmoothLighting};
					const int index=int(std::find(std::begin(ordered),std::end(ordered),id)-std::begin(ordered));
					const int column=(width-71)/2;
					button->x=56+(index%2)*(column+4);
					button->width=std::max(1,column-4);
					const int top=height<150 ? 46 : 48;
					const int rowHeight=std::clamp((height-top-(inGame?16:34))/3, 16, 30);
					button->y=top+(index/2)*rowHeight;
					button->height=index<6 ? rowHeight : 14;
				}
			}
			continue;
		}
		button->x = row == 0 ? 4 : width / 2 - 60;
		button->y = row == 0 ? 4 : 12 + row * 24;
		button->width = row == 0 ? 48 : 120;
		button->height = row == 0 ? 18 : 20;
		++row;
	}
	if (announcement) {
		announcement->y=(height<166 ? 112 : 146)-(LanProtocol::CrossVersionEnabled ? 0 : 18);
		announcement->height=height<166 ? 14 : 17;
		const auto label=Language::instance().get("options.lanAnnouncement");
		announcement->x=56+(renderContext ? renderContext->getTextWidth(label,1) : 68)+6;
		announcement->width=std::max(1,width-announcement->x-15);
	}
}

void MenuSettingsScreen::render(GuiRenderContext& context, int x, int y, float)
{
	for (auto* button:buttons) {
		if (button->id==WorldDifficulty && minecraft->getLevel()) {
			const char* names[]={"options.difficulty.peaceful","options.difficulty.easy","options.difficulty.normal","options.difficulty.hard"};
			auto& strings=Language::instance();
			button->msg=strings.get("options.difficulty")+": "+strings.get(names[minecraft->getLevel()->getLevelData()->getDifficulty()]);
		}
		if (button->id==InputMode) {
			const char* modes[]={"reconstruction.inputAuto","reconstruction.inputDesktop","reconstruction.inputTouch"};
			button->msg=Language::instance().get("reconstruction.inputMode")+": "+Language::instance().get(modes[minecraft->getInputMode()]);
		}
		if (button->id==SteveSkin) button->msg=customSkin(previewSkin) ? Language::instance().get("reconstruction.skinClassic") : "Steve";
		if (button->id==AlexSkin) button->msg=customSkin(previewSkin) ? Language::instance().get("reconstruction.skinSlim") : "Alex";
		if (button->id==CustomSkinOption) button->msg=Language::instance().get(customSkin(previewSkin) ? "reconstruction.skinBuiltIn" : "skins.custom");
	}
	for (auto* button : buttons) if (button->id == RenderDistance)
		button->msg = Language::instance().get("options.renderDistance") + ": " + std::to_string(minecraft->getRenderDistance());
	else if (button->id == SoundVolume)
		button->msg = Language::instance().get("options.sound") + ": " + std::to_string(int(std::round(minecraft->getSoundVolume()*100.f))) + "%";
	else if (button->id == LanProtocolOption) {
		const auto profile=LanProtocol::byNumber(minecraft->getLanProtocol());
		button->msg=Language::instance().get("options.lanProtocol")+": "+protocolLabel(profile);
	}
	else if (button->id == BrightnessOption)
		button->msg = Language::instance().get("options.gamma") + ": " + std::to_string(int(std::round(minecraft->getBrightness()*100.f))) + "%";
	else if (button->id == GuiScale) {
		const char* levels[]={"options.guiScale.small","options.guiScale.medium","options.guiScale.large"};
		button->msg=Language::instance().get("options.desktopGuiScale") + ": " + Language::instance().get(levels[minecraft->getGuiScaleLevel()-1]);
	}
	else if (button->id==Perspective) {
		const char* views[]={"options.view.first","options.view.back","options.view.front"};
		button->msg=Language::instance().get("options.view")+": "+Language::instance().get(views[minecraft->getPerspective()]);
	}
	else if (button->id==MeshThreads)
		button->msg=Language::instance().get("options.meshThreads")+": "+std::to_string(minecraft->getMeshThreads());
	else if (button->id==ResourcePackOption)
		button->msg=Language::instance().get("reconstruction.resourcePack")+": "+(minecraft->getResourcePack().empty()?Language::instance().get("reconstruction.resourcePackDefault"):minecraft->getResourcePack());
	if (!inGame) renderMenuPanorama(context);
	else renderBackground(context);
	drawGuiTitleBar(context, width, 0);
	const auto title = Language::instance().get(language ? "options.language" : "options.title");
	context.drawTextScaled(title, (width - context.getTextWidth(title, 1)) / 2, 9, 0xFFFFFFFFu, 1, true);
	if (!language) {
		context.fill(45, 30, std::max(0, width - 50), std::max(0, height - 35), 0x88000000u);
		context.drawTextScaled(Language::instance().get(categories[category]), 56, 38, 0xFFFFFFFFu, 1, true);
	}
	for (Button* button : buttons) {
		button->render(context, x, y);
		if (button->id >= Game && button->id <= Graphics) {
			constexpr int uv[][2] = {{134,0},{106,56},{106,0},{134,28}};
			constexpr float s = 1.f / 256;
			const auto& p = uv[button->id - Game];
			context.drawTexturePart("gui/touchgui2.png", button->x, button->y, button->width, button->height,
			                        p[0]*s, p[1]*s, (p[0]+28)*s, (p[1]+28)*s);
		}
	}
	if (announcement && announcement->visible) {
		context.drawTextScaled(Language::instance().get("options.lanAnnouncement"),56,
		                       announcement->y+(announcement->height-8)/2,0xFFFFFFFFu,1,true);
		announcement->render(context,x,y);
	}
	if (!language && category==Skins-Game) {
		if (inGame) {
			const auto message=Language::instance().get("skins.information.ingame");
			// Wrap the existing localized explanation in the settings pane.
			std::string line;
			int top=54;
			for (size_t i=0;i<message.size();) {
				size_t end=i+1;
				while (end<message.size() && (static_cast<unsigned char>(message[end])&0xc0)==0x80) ++end;
				const auto glyph=message.substr(i,end-i);
				if (!line.empty() && context.getTextWidth(line+glyph,1)>width-68) {
					context.drawTextScaled(line,56,top,0xffffffff,1,true);
					top+=10; line.clear();
				}
				line+=glyph; i=end;
			}
			context.drawTextScaled(line,56,top,0xffffffff,1,true);
		} else {
			const int scale=std::clamp((height-94)/32,1,3), center=(width+45)/2;
			const int top=48+std::max(0,(height-92-32*scale)/2);
			const int arm=slimSkin(previewSkin) ? 3 : 4;
			const char* texture=skinTexture(previewSkin);
			if (customSkin(previewSkin)) {
				texture="@skin/preview";
				context.setSkinTexture(texture,pendingSkinPixels.empty() ? minecraft->getCustomSkinPixels() : pendingSkinPixels);
			}
			const auto part=[&](int x,int y,int w,int h,int u,int v,int overlayU,int overlayV) {
				for (const auto& uv : {std::pair<int,int>{u,v},{overlayU,overlayV}})
				context.drawTexturePart(texture,center+x*scale,top+y*scale,w*scale,h*scale,
					                        uv.first/64.f,uv.second/64.f,(uv.first+w)/64.f,(uv.second+h)/64.f);
			};
			part(-4,0,8,8,8,8,40,8);
			part(-4,8,8,12,20,20,20,36);
			part(-4-arm,8,arm,12,44,20,44,36);
			part(4,8,arm,12,36,52,52,52);
			part(-4,20,4,12,4,20,4,36);
			part(0,20,4,12,20,52,4,52);
			if (skinError) {
				const auto message=Language::instance().get(skinError);
				context.setClip(50,30,std::max(0,width-55),height-30);
				context.drawTextScaled(message,std::max(53,center-context.getTextWidth(message,1)/2),height-53,0xffffaaaa,1,true);
				context.clearClip();
			}
		}
	}
}

void MenuSettingsScreen::saveAnnouncement()
{
	if (!announcement || !minecraft) return;
	minecraft->setLanAnnouncement(announcement->getText());
	announcement->setText(minecraft->getLanAnnouncement());
	minecraft->saveGameOptions();
}

void MenuSettingsScreen::mouseClicked(int x,int y,int button)
{
	if (announcement && announcement->isFocused() && !announcement->pointInside(x,y)) {
		announcement->setFocus(false);
		setPreedit("");
		saveAnnouncement();
	}
	Screen::mouseClicked(x,y,button);
}

void MenuSettingsScreen::keyboardNewChar(const std::string& input,bool repeat)
{
	Screen::keyboardNewChar(input,repeat);
	if (input=="\n" || input=="\r") saveAnnouncement();
}

bool MenuSettingsScreen::handleBackEvent(bool isDown)
{
	if (!isDown && minecraft) {
		saveAnnouncement();
		minecraft->saveGameOptions();
		if (inGame && language) minecraft->setScreen(new MenuSettingsScreen(false, true));
		else if (inGame) minecraft->setScreen(new PauseScreen());
		else minecraft->setScreen(new StartMenuScreen());
	}
	return true;
}

void MenuSettingsScreen::buttonClicked(Button* button)
{
	if (!button || !minecraft) return;
	if (button->id >= 1 && button->id <= 3) {
		const char* codes[] = {"en_US", "zh_CN", "zh_TW"};
		minecraft->setGameLanguage(codes[button->id - 1]);
		handleBackEvent(false);
	} else if (button->id == 4) minecraft->setScreen(new MenuSettingsScreen(true, inGame));
	else if (button->id == UsernameOption) minecraft->setScreen(new UsernameScreen(inGame));
	else if(button->id==ResourcePackImport) {minecraft->getPlatform()->importResourcePack();}
	else if (button->id==ResourcePackOption) {
		const auto packs=JavaResourcePack::list(minecraft->getPlatform());
		const auto found=std::find(packs.begin(),packs.end(),minecraft->getResourcePack());
		const auto index=found==packs.end()?0:(size_t(found-packs.begin())+1)%packs.size();
		minecraft->setResourcePack(packs[index]);
	} else if (button->id==WorldDifficulty) {
		if (auto* level=minecraft->getLevel(); level && !level->isClientSide) {
			auto* data=level->getLevelData();
			data->setDifficulty((data->getDifficulty()+1)%4);
		}
	}
	else if (button->id==InputMode) { minecraft->setInputMode((minecraft->getInputMode()+1)%3); minecraft->saveGameOptions(); }
	else if (button->id==SteveSkin || button->id==AlexSkin) {
		previewSkin=customSkin(previewSkin) ? (button->id==AlexSkin ? PlayerSkin::CustomSlim : PlayerSkin::Custom) :
		                                   (button->id==AlexSkin ? PlayerSkin::Alex : PlayerSkin::Steve);
		updateCategory();
	}
	else if (button->id==CustomSkinOption) {
		previewSkin=customSkin(previewSkin) ? PlayerSkin::Steve : PlayerSkin::Custom;
		updateCategory();
	}
	else if (button->id==BrowseSkin) {
		std::string unused;
		minecraft->getPlatform()->pollSkin(unused);
		pickingSkin=minecraft->getPlatform()->pickSkin();
		skinError=pickingSkin ? nullptr : "reconstruction.skinReadFailed";
		updateCategory();
	}
	else if (button->id==SaveSkin) {
		if (customSkin(previewSkin) && !pendingSkinPng.empty()) {
			if (!minecraft->applyCustomSkin(previewSkin,pendingSkinPng)) { skinError="reconstruction.skinSaveFailed"; return; }
		} else minecraft->setPlayerSkin(previewSkin);
		minecraft->saveGameOptions();
		handleBackEvent(false);
	}
	else if (button->id == LanProtocolOption) {
		saveAnnouncement();
		minecraft->setScreen(new LanProtocolScreen(inGame));
	}
	else if (auto* control = dynamic_cast<OptionSwitch*>(button)) {
		control->toggle();
		updateCategory();
		minecraft->saveGameOptions();
	}
	else if (button->id >= Game && button->id <= Graphics) { category = button->id - Game; updateCategory(); }
	else if (dynamic_cast<OptionSlider*>(button)) return;
	else handleBackEvent(false);
}

void MenuSettingsScreen::tick()
{
	if (!pickingSkin) return;
	std::string bytes;
	const int state=minecraft->getPlatform()->pollSkin(bytes);
	if (!state) return;
	pickingSkin=false;
	if (state==1) {
		auto pixels=CustomSkin::decode(bytes);
		if (pixels.empty()) skinError="skins.information.invalidCustomSkin";
		else {
			pendingSkinPng=std::move(bytes);
			pendingSkinPixels=std::move(pixels);
			previewSkin=PlayerSkin::Custom;
			skinError=nullptr;
		}
	} else if (state==3) skinError="reconstruction.skinReadFailed";
	updateCategory();
}

void MenuSettingsScreen::mouseMoved(int x, int y)
{
	if (auto* slider = dynamic_cast<OptionSlider*>(clickedButton)) slider->dragTo(x);
	Screen::mouseMoved(x, y);
}

void MenuSettingsScreen::mouseReleased(int x, int y, int button)
{
	if (auto* slider = dynamic_cast<OptionSlider*>(clickedButton)) {
		slider->finishDrag(x);
		if (minecraft) minecraft->saveGameOptions();
	}
	Screen::mouseReleased(x, y, button);
}
