#include "PlayScreen.h"

#include "Button.h"
#include "CreateWorldScreen.h"
#include "DisconnectionScreen.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "StartMenuScreen.h"
#include "TextBox.h"
#include "TitleBar.h"
#include "WorldLoadingScreen.h"
#include "../MinecraftClient.h"
#include "../LanProtocol.h"
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
#include "network/LanServerList.h"
#include <future>
#include <system_error>
#include <thread>
#endif
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/storage/LevelStorageSource.h"
#include "../../world/level/storage/LevelData.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <ctime>

namespace {
constexpr int listX = 10;
constexpr int rowHeight = 32;
std::string fit(GuiRenderContext&, std::string, int);
void patch(NinePatchLayer*, GuiRenderContext&, int, int, int, int);
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
Screen* makeLanScreen();

class LanServerEditScreen final : public Screen {
	std::vector<LanServerEntry> servers;
	int index;
	bool confirming=false;
	const char* error=nullptr;
	std::unique_ptr<NinePatchLayer> backdrop;
	static std::string tr(const char* key) { return Language::instance().get(key); }
	static constexpr const char* labels[]={"externalServerScreen.serverName", "externalServerScreen.serverAddress", "externalServerScreen.serverPort"};
	static constexpr const char* hints[]={"externalServerScreen.serverNameInput", "externalServerScreen.serverAddressInput", "externalServerScreen.serverPortInput"};
	bool editing() const { return index>=0; }
	void updateActions() {
		buttons[0]->msg=tr(confirming ? "gui.cancel" : "gui.back");
		buttons[1]->msg=tr(confirming ? "selectServer.delete" : editing() ? "reconstruction.lanSave" : "externalServerScreen.addServer");
		if (editing()) buttons[2]->visible=!confirming;
		for (auto* box:textBoxes) box->visible=!confirming;
		setupPositions();
	}
	void hideInput() {
		for (auto* box:textBoxes) box->setFocus(false);
		if (auto* platform=minecraft->getPlatform()) platform->hideKeyboard();
	}
public:
	LanServerEditScreen(const std::vector<LanServerEntry>& entries,int index) : servers(entries),index(index) {}
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	void init() override {
		if (buttons.empty()) {
			const auto entry=editing() ? servers[index] : LanServerEntry{};
			const std::string values[]={entry.name,entry.host,entry.port};
			const int lengths[]={64,253,5};
			for (int i=0;i<3;++i) {
				auto* box=new TextBox(i,0,0,0,18,values[i]);
				box->maxLength=lengths[i]; box->placeholder=tr(hints[i]);
				textBoxes.push_back(box);
			}
			for (int id=0;id<(editing() ? 3 : 2);++id)
				buttons.push_back(new Button(id,id==2 ? tr("selectServer.delete") : ""));
		}
		NinePatchFactory factory(renderContext,"gui/spritesheet.png");
		for (auto* button:buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
			button->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
		}
		backdrop.reset(factory.createSymmetrical({34,43,14,14},3,3));
		updateActions();
	}
	// AddExternalServerScreen::setupPositions @ 0x20fec0: stacked fields on the left,
	// explanatory text and the add action on the right. Editing reuses the same form.
	void setupPositions() override {
		if (buttons.empty()) return;
		const int fieldWidth=std::max(20,width/2-20), rightCenter=width*3/4;
		const int spacing=std::clamp((height-46)/3,27,34);
		for (int i=0;i<3;++i) {
			auto* box=textBoxes[i]; box->x=10; box->y=44+i*spacing; box->width=fieldWidth;
		}
		for (auto* button:buttons) {
			button->width=10+(renderContext ? renderContext->getTextWidth(button->msg,1) : 54);
			button->height=18;
			button->x=button->id==0 ? 4 : rightCenter-button->width/2;
			button->y=button->id==0 ? 4 : button->id==1 ? 65 : 88;
		}
		if (confirming) buttons[1]->x=(width-buttons[1]->width)/2;
	}
	void render(GuiRenderContext& c,int x,int y,float partial) override {
		renderMenuPanorama(c,partial);
		patch(backdrop.get(),c,5,29,width-10,height-34);
		drawGuiTitleBar(c,width,0);
		const auto centered=[&](const std::string& text,int center,int top,unsigned color) {
			c.drawTextScaled(text,center-c.getTextWidth(text,1)/2,top,color,1,true);
		};
		centered(tr(editing() ? "reconstruction.lanEdit" : "externalServerScreen.header"),width/2,9,0xffffffff);
		if (confirming) {
			centered(tr("selectServer.deleteQuestion"),width/2,42,0xffffffff);
			const auto& entry=servers[index];
			centered(fit(c,entry.name.empty() ? entry.endpoint() : entry.name,width-20),width/2,54,0xffbbbbbb);
		} else {
			for (size_t i=0;i<textBoxes.size();++i) {
				auto* box=textBoxes[i];
				c.drawTextScaled(tr(labels[i]),box->x,box->y-11,0xffffffff,1,true);
				box->render(c,x,y);
			}
			centered(fit(c,tr("externalServerScreen.label"),width/2-12),width*3/4,44,0xffbbbbbb);
		}
		if (error) centered(fit(c,tr(error),width/2-12),width*3/4,112,0xffffbbbb);
		for (auto* button:buttons) button->render(c,x,y);
	}
	void removed() override { hideInput(); }
	bool handleBackEvent(bool down) override {
		if (!down) {
			if (confirming) { confirming=false; error=nullptr; updateActions(); }
			else minecraft->setScreen(makeLanScreen());
		}
		return true;
	}
	void buttonClicked(Button* button) override {
		if (button->id==0) { handleBackEvent(false); return; }
		if (button->id==2) { hideInput(); confirming=true; error=nullptr; updateActions(); return; }
		auto updated=servers;
		if (confirming) updated.erase(updated.begin()+index);
		else {
			LanServerEntry entry{textBoxes[0]->getText(),textBoxes[1]->getText(),textBoxes[2]->getText()};
			if (!entry.valid()) { error="reconstruction.lanInvalid"; return; }
			if (editing()) updated[index]=std::move(entry);
			else updated.push_back(std::move(entry));
		}
		auto* platform=minecraft->getPlatform();
		if (!platform || !saveLanServers(platform->getDataPath(),updated)) { error="reconstruction.lanSaveFailed"; return; }
		minecraft->setScreen(makeLanScreen());
	}
};

class LanScreen final : public Screen {
	struct Row { LanClient::Host host{}; int saved=-1; };
	bool joining=false;
	bool dragging=false,pressedEdit=false;
	int startY=0,lastY=0,scroll=0;
	ElasticScroll scrollMotion;
	int pressedRow=-1;
	std::vector<LanServerEntry> saved;
	std::vector<Row> displayed;
	std::future<std::optional<LanClient::Host>> lookup;
	using ResolvedServers=std::vector<std::optional<LanClient::Host>>;
	ResolvedServers resolved;
	std::future<ResolvedServers> probeLookup;
	std::chrono::steady_clock::time_point nextLookup{};
	std::unique_ptr<NinePatchLayer> backdrop,rowNormal,rowPressed,editNormal,editPressed;
	int maxScroll() const { return std::max(0,int(displayed.size())*rowHeight-std::max(0,height-38)); }
	int rowAt(int x,int y) const {
		if (x<listX || x>=width-listX || y<32 || y>=height-6) return -1;
		const int i=(y-32+scroll)/rowHeight;
		return i<int(displayed.size()) ? i : -1;
	}
	bool overEdit(int row,int x) const { return row>=0 && displayed[row].saved>=0 && x>=width-listX-32; }
public:
	bool renderGameBehind() override { return false; }
	bool isInGameScreen() override { return false; }
	void removed() override {
		if (minecraft->lanClient) minecraft->lanClient->probeTargets.clear();
	}
	void init() override {
		if (!minecraft->lanClient) minecraft->lanClient=std::make_unique<LanClient>();
		if (buttons.empty()) {
			minecraft->lanClient->probeTargets.clear();
			if (auto* platform=minecraft->getPlatform()) saved=loadLanServers(platform->getDataPath());
			auto& lang=Language::instance();
			buttons.push_back(new Button(1,lang.get("gui.back")));
			buttons.push_back(new Button(2,lang.get("externalServerScreen.addServer")));
		}
		if (!renderContext) return;
		NinePatchFactory factory(renderContext,"gui/spritesheet.png");
		for (auto* button:buttons) {
			button->setTextScale(1);
			button->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
			button->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
		}
		backdrop.reset(factory.createSymmetrical({34,43,14,14},3,3));
		rowNormal.reset(factory.createSymmetrical({8,32,8,8},2,2));
		rowPressed.reset(factory.createSymmetrical({0,32,8,8},2,2));
		editNormal.reset(factory.createSymmetrical({112,0,8,67},2,2));
		editPressed.reset(factory.createSymmetrical({120,0,8,67},2,2));
	}
	void setupPositions() override {
		if (buttons.empty()) return;
		buttons[0]->msg=Language::instance().get(joining ? "gui.cancel" : "gui.back");
		buttons[0]->y=joining ? height/2+23 : 4; buttons[0]->height=18;
		buttons[0]->width=joining ? 100 : 10+(renderContext ? renderContext->getTextWidth(buttons[0]->msg,1) : 28);
		buttons[0]->x=joining ? (width-buttons[0]->width)/2 : 4;
		buttons[1]->visible=!joining;
		buttons[1]->width=10+(renderContext ? renderContext->getTextWidth(buttons[1]->msg,1) : 76);
		buttons[1]->x=width-4-buttons[1]->width; buttons[1]->y=4; buttons[1]->height=18;
	}
	bool handleBackEvent(bool down) override {
		if (!down && minecraft->stopLocalGame()) minecraft->setScreen(joining ? makeLanScreen() : new PlayScreen());
		return true;
	}
	void buttonClicked(Button* button) override {
		if (button->id==2) minecraft->setScreen(new LanServerEditScreen(saved,-1));
		else handleBackEvent(false);
	}
	void tick() override {
		if (!joining && !saved.empty() && minecraft->lanClient && !minecraft->lanClient->failed) {
			auto& lan=*minecraft->lanClient;
			const auto now=std::chrono::steady_clock::now();
			if (probeLookup.valid() && probeLookup.wait_for(std::chrono::seconds(0))==std::future_status::ready) {
				resolved=probeLookup.get();
				lan.probeTargets.clear();
				for (const auto& host:resolved) if (host && std::none_of(lan.probeTargets.begin(),lan.probeTargets.end(),[&](const auto& other) {
					return other.address==host->address && other.port==host->port;
				})) lan.probeTargets.push_back(*host);
				nextLookup=now+std::chrono::seconds(30);
			}
			if (!probeLookup.valid() && now>=nextLookup) {
				std::packaged_task<ResolvedServers()> task([entries=saved] {
					ResolvedServers result;
					for (const auto& entry:entries) result.push_back(entry.resolve());
					return result;
				});
				try {
					auto pending=task.get_future();
					std::thread(std::move(task)).detach();
					probeLookup=std::move(pending);
				} catch (const std::system_error&) { nextLookup=now+std::chrono::seconds(30); }
			}
		}
		if (!lookup.valid() || lookup.wait_for(std::chrono::seconds(0))!=std::future_status::ready) return;
		const auto host=lookup.get();
		if (!host) minecraft->setScreen(new DisconnectionScreen("reconstruction.lanResolveFailed"));
		else if (!minecraft->joinLan(*host)) minecraft->setScreen(new DisconnectionScreen("disconnectionScreen.cantConnect"));
	}
	void render(GuiRenderContext& c,int x,int y,float partial) override {
		auto* lan=minecraft->lanClient.get();
		auto& lang=Language::instance();
		if (joining) {
			drawWorldLoading(c,width,height,lang.get(lookup.valid() ? "progressScreen.message.locating" :
			                       minecraft->getPlayer() ? "progressScreen.message.building" : "progressScreen.message.locating"));
			for (auto* b:buttons) b->render(c,x,y);
			return;
		}
		renderMenuPanorama(c,partial);
		patch(backdrop.get(),c,7,29,width-14,height-32);
		drawGuiTitleBar(c,width,0);
		const int left=buttons[0]->x+buttons[0]->width+4, right=buttons[1]->x-4;
		const auto title=fit(c,lang.get("reconstruction.lanTitle"),right-left);
		const int titleWidth=c.getTextWidth(title,1);
		c.drawTextScaled(title,std::max(left,std::min((width-titleWidth)/2,right-titleWidth)),9,0xffffffff,1,true);
		for (auto* b:buttons) b->render(c,x,y);
		if (pressedRow<0) {
			displayed.clear();
			for (size_t i=0;i<saved.size();++i) {
				Row row{{},int(i)};
				if (lan && !lan->failed && i<resolved.size() && resolved[i]) {
					const auto& target=*resolved[i];
					const auto found=std::find_if(lan->hosts.begin(),lan->hosts.end(),[&](const auto& host) {
						return host.address==target.address && host.port==target.port;
					});
					if (found!=lan->hosts.end()) row.host=*found;
				}
				displayed.push_back(std::move(row));
			}
			if (lan && !lan->failed) for (const auto& host:lan->hosts) {
				if (!LanProtocol::CrossVersionEnabled && host.protocol!=LanProtocol::NativeProtocol) continue;
				if (std::none_of(resolved.begin(),resolved.end(),[&](const auto& target) {
					return target && target->address==host.address && target->port==host.port;
				})) displayed.push_back({host,-1});
			}
		}
		scrollMotion.advance(scroll,maxScroll());
		if (displayed.empty()) c.drawTextScaled(lang.get(lan && !lan->failed ? "reconstruction.lanScanning" : "reconstruction.lanFailed"),10,34,0xffffffff,1,true);
		if (height<=38 || width<=20) return;
		c.setClip(listX,32,width-20,height-38);
		for (size_t i=std::max(0,scroll/rowHeight);i<displayed.size();++i) {
			const auto& row=displayed[i];
			const int top=32+int(i)*rowHeight-scroll;
			if (top>=height-6) break;
			const bool active=!dragging && pressedRow==int(i) && rowAt(x,y)==int(i) && pressedEdit==overEdit(int(i),x);
			const auto* entry=row.saved>=0 ? &saved[row.saved] : nullptr;
			const int bodyWidth=width-20-(entry ? 32 : 0);
			patch(active && !pressedEdit ? rowPressed.get() : rowNormal.get(),c,listX,top,bodyWidth,rowHeight);
			if (entry) {
				const int editX=listX+bodyWidth;
				patch(active && pressedEdit ? editPressed.get() : editNormal.get(),c,editX,top,32,rowHeight);
				constexpr float s=1.f/256.f;
				c.drawTexturePart("gui/gui.png",editX+9,top+9,13,12,182*s,21*s,194*s,32*s);
			}
			const auto name=entry ? (entry->name.empty() ? entry->host : entry->name) : row.host.name;
			// LocalServerListItemElement::render @ 0x1f04fc: name/address left, slots/version right.
			const bool online=row.host.port!=0;
			const auto counts=online && row.host.players>=0 && row.host.capacity>=0 ?
			    std::to_string(row.host.players)+"/"+std::to_string(row.host.capacity) : std::string{};
			const auto profile=LanProtocol::byNumber(row.host.protocol);
			const auto version=!online ? std::string{} : !row.host.version.empty() ? row.host.version :
			    profile.number==row.host.protocol ? profile.version : "";
			const auto protocol=online ? std::to_string(row.host.protocol) : std::string{};
			const auto info=fit(c,version.empty() ? protocol : version+" / "+protocol,bodyWidth/2-8);
			const auto drawLine=[&](const std::string& label,const std::string& right,int y,unsigned color) {
				const int rw=c.getTextWidth(right,1);
				c.drawTextScaled(fit(c,label,bodyWidth-22-(rw ? rw+5 : 0)),15,y,color,1,true);
				if (!right.empty()) c.drawTextScaled(right,listX+bodyWidth-17-rw,y,color,1,true);
			};
			drawLine(name,counts,top+6,0xffffffff);
			drawLine(entry ? entry->endpoint() : lanHostIp(row.host),info,top+18,0xffbbbbbb);
			// LocalServerListItemElement::render: the original 9×10 connection badges.
			constexpr float uv=1.f/256.f;
			const int u=online ? 200 : 182;
			c.drawTexturePart("gui/gui.png",listX+bodyWidth-14,top+11,9,10,u*uv,0,(u+9)*uv,10*uv);
		}
		c.clearClip();
	}
	void mouseClicked(int x,int y,int button) override {
		scrollMotion.stop(scroll,maxScroll());
		Screen::mouseClicked(x,y,button);
		pressedRow=clickedButton || joining ? -1 : rowAt(x,y);
		pressedEdit=overEdit(pressedRow,x); dragging=false; startY=lastY=y;
	}
	void mouseMoved(int,int y) override {
		if (pressedRow<0) return;
		dragging=dragging || std::abs(y-startY)>4;
		if (dragging) scrollMotion.drag(scroll,lastY-y,maxScroll());
		lastY=y;
	}
	void mouseScrolled(int x,int y,double steps) override {
		if (x>=listX && x<width-listX && y>=32 && y<height-6)
			scrollMotion.wheel(scroll,-int(steps*rowHeight),maxScroll());
	}
	void lostFocus() override { scrollMotion.stop(scroll,maxScroll()); pressedRow=-1; dragging=false; Screen::lostFocus(); }
	void mouseReleased(int x,int y,int button) override {
		scrollMotion.release();
		const int row=rowAt(x,y);
		const bool activate=!dragging && row>=0 && row==pressedRow && pressedEdit==overEdit(row,x);
		pressedRow=-1; dragging=false;
		if (clickedButton) { Screen::mouseReleased(x,y,button); return; }
		if (!activate || joining) return;
		minecraft->playGuiClick();
		const auto& target=displayed[row];
		if (pressedEdit) { minecraft->setScreen(new LanServerEditScreen(saved,target.saved)); return; }
		joining=true;
		if (target.saved>=0) {
			// A packaged task's future can be discarded on Cancel without waiting for DNS.
			std::packaged_task<std::optional<LanClient::Host>()> resolve([entry=saved[target.saved]] { return entry.resolve(); });
			try {
				auto pending=resolve.get_future();
				std::thread(std::move(resolve)).detach();
				lookup=std::move(pending);
			} catch (const std::system_error&) {
				minecraft->setScreen(new DisconnectionScreen("disconnectionScreen.cantConnect"));
			}
		} else if (!minecraft->joinLan(target.host)) {
			minecraft->setScreen(new DisconnectionScreen("disconnectionScreen.cantConnect"));
		}
		setupPositions();
	}
};
Screen* makeLanScreen() { return new LanScreen(); }
#endif

std::string fit(GuiRenderContext& context, std::string text, int width)
{
	if (context.getTextWidth(text, 1) <= width) return text;
	if (context.getTextWidth("...", 1) > width) return {};
	while (!text.empty() && context.getTextWidth(text + "...", 1) > width) {
		size_t pos = text.size() - 1;
		while (pos && (static_cast<unsigned char>(text[pos]) & 0xC0) == 0x80) --pos;
		text.resize(pos);
	}
	return text + "...";
}

std::string lastPlayed(int stamp)
{
	auto& lang = Language::instance();
	const auto days = (std::time(nullptr) - stamp) / 86400;
	if (!stamp || days >= 60) return lang.get("playscreen.lastPlayed.longAgo");
	if (days < 1) return lang.get("playscreen.lastPlayed.today");
	if (days == 1) return lang.get("playscreen.lastPlayed.yesterday");
	if (days < 14) return lang.format("playscreen.lastPlayed.daysAgo", std::to_string(days));
	return lang.format("playscreen.lastPlayed.weeksAgo", std::to_string((days + 3) / 7));
}

void patch(NinePatchLayer* layer, GuiRenderContext& context, int x, int y, int w, int h)
{
	if (!layer || w <= 0 || h <= 0) return;
	layer->setSize(w, h);
	layer->draw(context, x, y);
}
}

PlayScreen::PlayScreen(bool localPlay,bool openFailed) : localPlay(localPlay),openFailed(openFailed) {}
PlayScreen::~PlayScreen() = default;

Screen* PlayScreen::multiplayer()
{
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	return makeLanScreen();
#else
	return new PlayScreen();
#endif
}

// PlayScreen::init @ 0x1bf0a4; LocalServerListItemElement::init @ 0x1d81c8.
void PlayScreen::init()
{
	auto& lang = Language::instance();
	if (buttons.empty()) {
		buttons.push_back(new Button(1, lang.get("gui.back")));
		if (localPlay) buttons.push_back(new Button(2, lang.get("playscreen.new")));
		if (localPlay && minecraft->supportsLocalServer()) buttons.push_back(new Button(3,lang.get("reconstruction.lanTitle")));
	}
	if (localPlay && minecraft && minecraft->getPlatform()) {
		LevelStorageSource storage(minecraft->getPlatform()->getDataPath());
		storage.getLevelList(worlds);
	}
	if (!renderContext) return;
	NinePatchFactory factory(renderContext, "gui/spritesheet.png");
	for (Button* button : buttons) {
		button->setTextScale(1);
		button->setNinePatch(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 38, 18));
		button->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 38, 18));
	}
	backdrop.reset(factory.createSymmetrical(IntRectangle(34, 43, 14, 14), 3, 3, 32, 32));
	rowNormal.reset(factory.createSymmetrical(IntRectangle(8, 32, 8, 8), 2, 2, 120, 32));
	rowPressed.reset(factory.createSymmetrical(IntRectangle(0, 32, 8, 8), 2, 2, 120, 32));
	iconNormal.reset(factory.createSymmetrical(IntRectangle(112, 0, 8, 67), 2, 2, 32, 32));
	iconPressed.reset(factory.createSymmetrical(IntRectangle(120, 0, 8, 67), 2, 2, 32, 32));
}

// PlayScreen::setupPositions @ 0x1983b8; HeaderButton::setMsg @ 0x164400.
void PlayScreen::setupPositions()
{
	for (Button* button : buttons) {
		button->width = 10 + (renderContext ? renderContext->getTextWidth(button->msg, 1) : 28);
		button->height = 18;
		button->x = button->id == 1 ? 4 : width - 4 - button->width;
		if (button->id==3) button->x-=buttons[1]->width+4;
		button->y = 4;
	}
	listWidth = std::max(0, width - 20);
	listHeight = std::max(0, height - listY - 6);
	scrollMotion.stop(scroll,maxScroll());
}

int PlayScreen::maxScroll() const { return std::max(0, int(worlds.size()) * rowHeight - listHeight); }

int PlayScreen::rowAt(int x, int y) const
{
	if (x < listX || x >= listX + listWidth || y < listY || y >= listY + listHeight) return -1;
	const int row = (y - listY + scroll) / rowHeight;
	return row < int(worlds.size()) ? row : -1;
}

bool PlayScreen::overEdit(int x) const { return x >= listX + listWidth - 32; }

// PlayScreen::render @ 0x1c11e8; LocalServerListItemElement::render @ 0x1f04fc.
void PlayScreen::render(GuiRenderContext& context, int x, int y, float partialTick)
{
	renderMenuPanorama(context, partialTick);
	patch(backdrop.get(), context, listX - 3, listY - 3, listWidth + 6, listHeight + 6);
	if (localPlay) renderList(context, x, y);
	drawGuiTitleBar(context, width, 0);
	const auto title = Language::instance().get(localPlay ? "playscreen.header.local" : "playscreen.header.realms");
	context.drawTextScaled(title, (width - context.getTextWidth(title, 1)) / 2, 9, 0xFFFFFFFFu, 1, true);
	for (Button* button : buttons) button->render(context, x, y);
	if (openFailed) {
		const auto message = Language::instance().get("reconstruction.worldOpenFailed");
		context.fill(4, height - 20, width - 8, 16, 0xD0202020u);
		context.drawTextScaled(message, 8, height - 16, 0xFFFFBBBBu, 1, true);
	}
}

void PlayScreen::renderList(GuiRenderContext& context, int x, int y)
{
	scrollMotion.advance(scroll,maxScroll());
	if (listWidth <= 0 || listHeight <= 0) return;
	context.setClip(listX, listY, listWidth, listHeight);
	const int bodyWidth = listWidth - 32;
	const int editX = listX + bodyWidth;
	const int hovered = rowAt(x, y);
	for (int i = std::max(0,scroll / rowHeight); i < int(worlds.size()); ++i) {
		const int top = listY + i * rowHeight - scroll;
		if (top >= listY + listHeight) break;
		const bool pressed = !dragging && i == pressedRow && i == hovered;
		patch(pressed && !pressedEdit ? rowPressed.get() : rowNormal.get(), context, listX, top, bodyWidth, rowHeight);
		patch(pressed && pressedEdit ? iconPressed.get() : iconNormal.get(), context, editX, top, 32, rowHeight);
		constexpr float s = 1.0f / 256.0f;
		context.drawTexturePart("gui/gui.png", editX + 9, top + 9, 13, 12,
		                        182*s, 21*s, 194*s, 32*s);
		const auto& world = worlds[i];
		const auto mode = Language::instance().get(world.gameType == 1 ?
			"createWorldScreen.gameMode.creative" : "createWorldScreen.gameMode.survival");
		char size[32];
		const double mb = double(world.size) / (1024 * 1024);
		if (world.size < 1024) std::snprintf(size, sizeof(size), "%lld B", world.size);
		else if (mb < 1) std::snprintf(size, sizeof(size), "%.1f KB", double(world.size) / 1024);
		else if (mb < 1024) std::snprintf(size, sizeof(size), "%.1f MB", mb);
		else std::snprintf(size, sizeof(size), "%.3f GB", mb / 1024);
		const int sizeWidth = context.getTextWidth(size, 1);
		context.drawTextScaled(fit(context, world.name, bodyWidth - sizeWidth - 15), listX + 5, top + 5, 0xFFFFFFFFu, 1, true);
		context.drawTextScaled(size, editX - sizeWidth - 5, top + 5, 0xFFBBBBBBu, 1, true);
		const auto label=world.importedTerrain ? Language::instance().get("reconstruction.generatorImported") :
		    LevelData::getGeneratorVersionName(world.generatorVersion);
		const auto generator=fit(context,label,bodyWidth-10);
		const int genWidth=context.getTextWidth(generator,1);
		context.drawTextScaled(fit(context, mode + "  " + lastPlayed(world.lastPlayed), bodyWidth - genWidth - 14),
		                       listX + 5, top + 16, 0xFFBBBBBBu, 1, true);
		context.drawTextScaled(generator,std::max(listX+5,editX-genWidth-5),top+16,0xFFBBBBBBu,1,true);
	}
	context.clearClip();
}

bool PlayScreen::handleBackEvent(bool isDown)
{
	if (!isDown && minecraft) minecraft->setScreen(new StartMenuScreen());
	return true;
}

void PlayScreen::buttonClicked(Button* button)
{
	if (!minecraft || !button) return;
	if (button->id == 1) handleBackEvent(false);
#if (defined(__linux__) || defined(MCPE_WINDOWS_LAN)) && !defined(__EMSCRIPTEN__)
	else if (button->id==3) minecraft->setScreen(makeLanScreen());
#endif
	else minecraft->setScreen(new CreateWorldScreen());
}

void PlayScreen::mouseClicked(int x, int y, int button)
{
	scrollMotion.stop(scroll,maxScroll());
	pressedRow = rowAt(x, y);
	pressedEdit = overEdit(x);
	dragging = false;
	startY = lastY = y;
	Screen::mouseClicked(x, y, button);
}

void PlayScreen::mouseScrolled(int x,int y,double steps)
{
	if (x>=listX && x<listX+listWidth && y>=listY && y<listY+listHeight)
		scrollMotion.wheel(scroll,-int(steps*rowHeight),maxScroll());
}

void PlayScreen::mouseMoved(int, int y)
{
	if (pressedRow < 0) return;
	if (!dragging && std::abs(y - startY) > 4) dragging = true;
	if (dragging) scrollMotion.drag(scroll,lastY-y,maxScroll());
	lastY = y;
}

void PlayScreen::mouseReleased(int x, int y, int button)
{
	scrollMotion.release();
	const int row = pressedRow;
	const bool click = !dragging && row >= 0 && row == rowAt(x, y) && pressedEdit == overEdit(x);
	pressedRow = -1;
	dragging = false;
	Screen::mouseReleased(x, y, button);
	if (click && minecraft) {
		// LocalServerListItemElement plays random.click on row activation.
		minecraft->playGuiClick();
		if (pressedEdit) minecraft->setScreen(new CreateWorldScreen(worlds[row]));
		else minecraft->setScreen(new WorldLoadingScreen(worlds[row].id));
	}
}

void PlayScreen::lostFocus()
{
	scrollMotion.stop(scroll,maxScroll());
	Screen::lostFocus();
	pressedRow = -1;
	dragging = false;
}
