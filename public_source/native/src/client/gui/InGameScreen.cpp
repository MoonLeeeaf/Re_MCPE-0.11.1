#include "InGameScreen.h"
#include "../../world/entity/item/Boat.h"
#include "../../world/entity/item/Minecart.h"
#include "ChatScreen.h"

#include <cmath>
#include <algorithm>

#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../world/level/Level.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/material/Material.h"
#include "../../world/level/tile/LiquidTile.h"
#include "../../world/entity/player/Player.h"
#include "../player/LocalPlayer.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/item/ItemInstance.h"
#include "../../world/item/Item.h"
#include "../../world/item/FoodItem.h"
#include "../../world/item/PotionItem.h"
#include "ItemLabel.h"
#include "../../world/level/tile/Tile.h"
#include "../../util/Language.h"
#include <random>

namespace {
bool holdsThrowable(Player* player)
{
	const auto* stack = player && player->inventory ? player->inventory->getSelectedItem() : nullptr;
	return stack && !stack->isNull() && (stack->item == Item::egg || stack->item == Item::snowBall || stack->getId()==384 || (stack->getId()==PotionItem::PotionId && (stack->getAuxValue()&PotionItem::Splash)));
}
}

namespace {
constexpr int chatAction = 100;
constexpr int pauseAction = 101;
constexpr int dismountAction = 102;
constexpr int fishingAction = 103;
constexpr int sneakAction = 104;
bool canFish(const Player* player)
{
	const auto* stack=player && player->inventory ? player->inventory->getSelectedItem() : nullptr;
	return player && player->getLevel() && !player->getLevel()->isClientSide &&
	       stack && !stack->isNull() && stack->item==Item::fishingRod;
}
void sprite(GuiRenderContext& context, const char* texture, int x, int y, int w, int h,
            int u, int v, int tw, int th, unsigned tint = 0xFFFFFFFFu)
{
	constexpr float s = 1.f / 256;
	context.drawTexturePartTinted(texture, x, y, w, h, u*s, v*s, (u+tw)*s, (v+th)*s, tint);
}
}

InGameScreen::InGameScreen()
	: Screen(),
	  keyUp(false),
	  keyDown(false),
	  keyLeft(false),
	  keyRight(false),
	  jumpHeld(false)
{
}

InGameScreen::~InGameScreen() = default;

// Gui::showTipMessage @ 0x17e40c. A new hint replaces the current one.
void InGameScreen::showTipMessage(const std::string& message)
{
	tip = message;
	tipTicks = tip.empty() ? 0 : 40;
}

void InGameScreen::tick()
{
	if (tipTicks > 0) --tipTicks;
	if (const auto* player = minecraft->getPlayer()) {
		// LocalPlayer::startRiding also shows a hint. Detect the transition
		// here so repeated LAN seat updates don't restart its timer.
		const bool riding = player->riding || minecraft->isRemoteCartRiding();
		if (riding && !wasRiding)
			showTipMessage(Language::instance().get(minecraft->usesDesktopInput()
			    ? "reconstruction.dismountDesktop" : "reconstruction.dismountTouch"));
		else if (!riding && wasRiding) showTipMessage("");
		wasRiding = riding;
		if (hurtFlash > 0) --hurtFlash;
		if (lastHealth >= 0 && player->health < lastHealth) {
			previousHealth = lastHealth;
			hurtFlash = 20;
		}
		lastHealth = player->health;
	}
	if (minecraft->usesDesktopInput()) { Screen::tick(); return; }
	updateMovement();
	const auto now = std::chrono::steady_clock::now();
	if (hotbarDropArmed && guiPointer>=0 && guiAction>=0 && guiAction<hotbarItemSlots() &&
	    !minecraft->getHideGui() && now-hotbarHeldSince>=std::chrono::milliseconds(500)) {
		hotbarDropArmed=false;
		hotbarDropped=true;
		minecraft->dropHotbarItem(guiAction);
	}
	// UnifiedTurnBuild enters hold-use at .4 s. Keep repeat pacing local to throwables.
	if (throwCooldown > 0) --throwCooldown;
	if (lookPointer >= 0 && throwing && (hasThrown || !turned) &&
	    now-lookDown >= std::chrono::milliseconds(400) && throwCooldown==0) {
		if (holdsThrowable(minecraft->getPlayer())) {
			minecraft->buildAt(int(std::floor(lookX)), int(std::floor(lookY)), false, true);
			hasThrown=true;
			throwCooldown=4;
		}
	}
	if (auto* player=minecraft->getPlayer(); player && lookPointer>=0 && !turned && !mined && !heldUse &&
	    now-lookDown>=std::chrono::milliseconds(250)) {
		auto* held=player->inventory ? player->inventory->getSelectedItem() : nullptr;
		if (minecraft->isRemoteSurvival()) heldUse=minecraft->startRemoteBow();
		else if (held && !held->isNull() && (held->item==Item::bow || held->getId()==PotionItem::PotionId || dynamic_cast<FoodItem*>(held->item) ||
		    (held->item==Item::bucket && held->getAuxValue()==1))) heldUse=held->use(*player)!=0;
	}
	// After a hold starts mining, re-pick at the current touch position even
	// during a camera drag. buildAt resets progress only when the target changes.
	if (!throwing && !heldUse && !minecraft->isCreativeGame() && lookPointer >= 0 && (!turned || mined) &&
	    now - lookDown >= std::chrono::milliseconds(250)) {
		minecraft->buildAt(int(std::floor(lookX)), int(std::floor(lookY)), true);
		mined = true;
	}
	if (!throwing && !heldUse && lookPointer >= 0 && !turned && minecraft->isCreativeGame() &&
	    now - lookDown >= std::chrono::milliseconds(250) &&
	    (!mined || now - lastMine >= std::chrono::milliseconds(500))) {
		minecraft->buildAt(lookX, lookY, true);
		lastMine = now;
		mined = true;
	}
	Screen::tick();
}

// Gui::render @ 0x192178: survival indicators remain visible behind menus;
// toolbar and touch actions are drawn only with no active screen.
void InGameScreen::renderHud(GuiRenderContext& context, bool menuOpen)
{
	const auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	auto* level = minecraft ? minecraft->getLevel() : nullptr;
	if (player && level) {
		const auto light = level->getTileSource().getBrightness(int(std::floor(player->posX)),
			int(std::floor(player->bb.y0 + 1.62f)), int(std::floor(player->posZ)));
		renderVignette(context, 1.f - light);
	}
	renderHearts(context);
	if (player && level && level->getLevelData()->getGameType() == GameType::Survival &&
	    LiquidTile::isWaterAt(level->getTileSource(),player->posX,player->bb.y0+1.62f,player->posZ)) {
		// Gui::renderBubbles @ 0x17f404.
		constexpr float s = 1.0f / 256.0f;
		const int full = int(std::ceil((player->air - 2) / 30.0f));
		const int total = int(std::ceil(player->air / 30.0f));
		for (int i = 0; i < total; ++i) {
			const int u = i < full ? 16 : 25;
			context.drawTexturePart("gui/icons.png", 2 + i * 8, 12, 9, 9, u*s, 18*s, (u+9)*s, 27*s);
		}
	}
	if (player && player->sleepTimer > 0) {
		const float fade = player->sleepTimer <= 100 ? player->sleepTimer * 0.01f : 1 - (player->sleepTimer - 100) * 0.1f;
		context.fill(0, 0, width, height, (unsigned(std::clamp(fade, 0.0f, 1.0f) * 220) << 24) | 0x101020u);
	}
	if (menuOpen) return;
	if (minecraft && minecraft->getCrosshairAim())
		context.drawCrosshair(width / 2, height / 2);
	renderHotbar(context, 166);
	if (tipTicks > 0) {
		// Gui::render @ 0x192178: centered, with a 20-tick fade to zero.
		const unsigned alpha = unsigned(255.f * .85f * std::min(1.f, tipTicks / 20.f));
		context.drawTextScaled(tip, (width - context.getTextWidth(tip, 1)) / 2,
		                       height / 2 + 20, (alpha << 24) | 0xffffffu, 1, true);
	}
	if (minecraft) ChatScreen::renderRecent(context, *minecraft, width, height);
	const float elapsed = std::chrono::duration<float>(std::chrono::steady_clock::now() - selectionTime).count();
	if (player && player->inventory && flashedSlot >= 0 && elapsed < 2.0f) {
		const auto* item = player->inventory->getSelectedItem();
		if (item && !item->isNull()) {
			const float t = std::clamp((2.f - elapsed) * 2.f, 0.f, 1.f);
			const unsigned alpha = unsigned(255.f * t * t * (3.f - 2.f * t));
			if (alpha) ItemLabel::draw(context,*item,width/2,height-41,alpha);
		}
	}
}

// Gui::renderVignette @ 0x17e440, with TileSource brightness as the light source.
void InGameScreen::renderVignette(GuiRenderContext& context, float darkness)
{
	const float opacity = std::clamp(darkness, 0.f, 1.f) * 0.6f;
	if (opacity <= 0.02f) return;
	constexpr float p[][2] = {{0,0},{0,1},{1,1},{1,0},{.2f,.2f},{.1f,.5f},
		{.2f,.8f},{.5f,.9f},{.8f,.8f},{.9f,.5f},{.8f,.2f},{.5f,.1f}};
	constexpr int triangles[][3] = {{0,5,4},{0,1,5},{5,1,6},{6,1,7},{7,1,2},{8,7,2},
		{9,8,2},{3,9,2},{3,10,9},{3,11,10},{0,11,3},{0,4,11}};
	for (const auto& triangle : triangles) {
		float xs[3], ys[3];
		unsigned colors[3];
		for (int i = 0; i < 3; ++i) {
			const int j = triangle[i];
			xs[i] = p[j][0] * width;
			ys[i] = p[j][1] * height;
			colors[i] = j < 4 ? unsigned(opacity * 255) << 24 : 0u;
		}
		context.drawColorTriangle(xs, ys, colors);
	}
}

// Gui::renderHearts @ 0x17f018: 10 hearts, half-heart precision.
void InGameScreen::renderHearts(GuiRenderContext& context)
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	Level* level = minecraft ? minecraft->getLevel() : 0;
	if (!player || !level) return;
	if (level->getLevelData()->getGameType() != GameType::Survival) return;

	int hp = player->health;
	if (hp < 0) hp = 0;
	int maxHp = player->getMaxHealth();
	if (maxHp <= 0) maxHp = 20;
	const bool blink = hurtFlash > 9 && (hurtFlash / 3 & 1);
	const int hearts = (std::max(maxHp, hp) + 1) / 2;
	const int armor = player->getArmorValue();
	const auto icon = [&](int x, int y, int u, int v) {
		constexpr float s = 1.0f / 256.0f;
		context.drawTexturePart("gui/icons.png", x, y, 9, 9, u*s, v*s, (u+9)*s, (v+9)*s);
	};
	std::mt19937 jitter(unsigned(minecraft->tickCounter) * 312871u);
	for (int i = 0; i < hearts; ++i) {
		const int x = 2 + 8 * (i % 10);
		const int y = 2 + 9 * (i / 10) + (hp <= 4 ? int(jitter() & 1u) - 1 : 0);
		const int value = hp - i * 2;
		icon(x, y, blink ? 25 : 16, 0);
		if (blink && previousHealth > i * 2) icon(x, y, previousHealth - i * 2 == 1 ? 79 : 70, 0);
		if (value > 0) icon(x, y, value == 1 ? 61 : 52, 0);
		if (armor > 0 && i < 10) {
			const int shield = armor - i * 2;
			icon(86 + i * 8, 2, shield > 1 ? 34 : (shield == 1 ? 25 : 16), 9);
		}
	}
}

// Gui::onConfigChanged @ 0x17ead4; TouchInputMove::onConfigChanged @ 0x1a1164.
InGameScreen::Layout InGameScreen::layout() const
{
	const int scale = minecraft ? std::max(1, minecraft->guiScale) : 1;
	const int physicalHeight = minecraft ? minecraft->displayHeight : height;
	const int physicalWidth = minecraft ? minecraft->displayWidth : width;
	// MinecraftClient::setDpadScale @ 0x1eccf0.
	const float progress = minecraft ? minecraft->getDpadSize() : 0.5f;
	const float dpadScale = 3.f + (physicalHeight / 96.f - 3.f) * progress;
	const int cell = std::max(1, std::min(int(dpadScale * 16 / scale + 0.5f), (std::min(width, height) - 8) / 3));
	const int margin = std::max(1, 8 / scale);
	const int size = std::clamp(int(dpadScale * 10 / scale), 1, 18);
	const int inset = std::max(1, 4 / scale);
	int slots = 6;
	if (minecraft && minecraft->usesDesktopInput()) slots=Inventory::MAX_SELECTION_SIZE+1;
	else if (physicalWidth > 480) while (slots < 8 && width - 20 * slots >= 80) ++slots;
	const int barX = width / 2 - 10 * slots;
	const int bottom = margin + 3 * cell > barX ? std::max(margin, 22) : margin;
	const int padX = minecraft && minecraft->getLeftHanded() ? width - margin - 3 * cell : margin;
	const int padY=std::max(0, height - bottom - 3 * cell);
	return {{padX, padY, 3 * cell, 3 * cell},
	        {width - 2*inset - 2*size, inset, size, size},
	        {width - inset - size, inset, size, size},
	        {padX+(minecraft && minecraft->getLeftHanded() ? 2*cell : 0),padY+2*cell,cell,cell},
	        cell, slots, barX, height - 22};
}

// Gui::getSlotIdAt @ 0x17e01c has a 2 px inset and a 19 px hit region.
int InGameScreen::hotbarSlotAt(int x, int y) const
{
	const auto l = layout();
	const Rect hit{l.barX + 2, height - 19, 20 * l.slots, 19};
	return hit.contains(x, y) ? (x - hit.x) / 20 : -1;
}

int InGameScreen::hotbarItemSlots() const { return layout().slots - 1; }

void InGameScreen::selectHotbarSlot(int slot)
{
	auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	if (!player || !player->inventory || slot < 0 || slot >= hotbarItemSlots()) return;
	if (slot!=player->inventory->getSelectedSlot()) minecraft->finishHeldItem(false);
	player->inventory->selectSlot(slot);
	flashedSlot = slot;
	selectionTime = std::chrono::steady_clock::now();
}

// Gui::renderToolBar @ 0x191ba8
void InGameScreen::renderHotbar(GuiRenderContext& context, unsigned opacity,int moveSource)
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	if (!player || !player->inventory) return;

	const auto l = layout();
	const int barWidth = l.slots * 20;
	if (!player->abilities.instabuild && player->getLevel()) {
		const std::string xp=std::to_string(player->experienceLevel());
		context.drawTextScaled(xp,(width-context.getTextWidth(xp,1))/2,l.barY-15,0xff80ff20u,1,true);
		context.fill(l.barX,l.barY-5,barWidth,3,0xc0203010u);
		context.fill(l.barX,l.barY-5,int(barWidth*player->experienceProgress()),3,0xff80cf26u);
	}
	const unsigned tint = (opacity << 24) | 0xFFFFFFu;
	// The atlas has nine slot tiles; the inventory button uses one more.
	const int atlasWidth=std::min(barWidth,180);
	sprite(context, "gui/gui.png", l.barX, l.barY, atlasWidth, 22, 0, 0, atlasWidth, 22, tint);
	if (barWidth>atlasWidth)
		sprite(context,"gui/gui.png",l.barX+atlasWidth,l.barY,barWidth-atlasWidth,22,20,0,barWidth-atlasWidth,22,tint);
	sprite(context, "gui/gui.png", l.barX + barWidth, l.barY, 2, 22, 180, 0, 2, 22, tint);
	const int selected = std::clamp(player->inventory->getSelectedSlot(), 0, l.slots - 2);
	sprite(context, "gui/gui.png", l.barX - 1 + selected * 20, l.barY - 1, 24, 22, 0, 22, 24, 22);
	const float elapsed = std::chrono::duration<float>(std::chrono::steady_clock::now() - selectionTime).count();
	if (flashedSlot >= 0 && flashedSlot < l.slots - 1 && elapsed < 0.2f) {
		const unsigned alpha = unsigned(81 - std::cos(elapsed * 62.8f) * 80);
		context.fill(l.barX + flashedSlot * 20 + 4, l.barY + 3, 16, 16, (alpha << 24) | 0xFFFFFFu);
	}
	for (int i = 0; i < l.slots - 1; ++i) {
		if (i==moveSource) context.fill(l.barX+4+i*20,l.barY+3,16,16,0x90ffff80u);
		ItemInstance* item = player->inventory->getItem(i);
		if (!item || item->isNull()) continue;
		const int x = l.barX + 4 + i * 20, y = l.barY + 3;
		context.drawItem(item, x - .5f, y);
		if (item->hasEnchantments()) context.fill(x+1,y+1,3,3,0xffce84ffu);
		if (item->isDamageableItem() && item->getAuxValue() > 0 && item->getMaxDamage() > 0) {
			const float remaining = std::clamp(1.f - float(item->getAuxValue()) / item->getMaxDamage(), 0.f, 1.f);
			context.fill(x + 1, y + 13, 13, 2, 0xFF000000u);
			context.fill(x + 1, y + 13, int(13 * remaining + 0.5f), 1,
			             0xFF000000u | (unsigned(255 * (1 - remaining)) << 16) | (unsigned(255 * remaining) << 8));
		}
		if ((!minecraft->isCreativeGame() || opacity==255) && item->count > 1) {
			const std::string count = item->count > 99 ? "99+" : std::to_string(item->count);
			context.drawTextScaled(count, x + 16 - context.getTextWidth(count, 1), y + 9, 0xFFCCCCCCu, 1, true);
		}
	}
	sprite(context, "gui/gui.png", l.barX + barWidth - 16, height - 13, 14, 4, 228, 248, 28, 8);
}

// TouchInputMove::rebuild @ 0x1a176c: the vertical pair changes artwork
// only while the flight gesture is active.
void InGameScreen::renderTouchControls(GuiRenderContext& context)
{
	const auto l = layout();
	const auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	const bool flying = player && player->abilities.flying;
	const bool vertical = flying && flightGesture;
	const auto button = [&](int col, int row, int u, int v, bool down) {
		sprite(context, "gui/gui.png", l.pad.x + col*l.cell, l.pad.y + row*l.cell,
		       l.cell, l.cell, u, v, 26, 26, down ? 0xFFFFFFFFu : 0xB8FFFFFFu);
	};
	button(1, 0, vertical ? 52 : 0, vertical ? 133 : 107, keyUp);
	button(0, 1, 26, 107, keyLeft);
	button(2, 1, 78, 107, keyRight);
	button(1, 2, vertical ? 78 : 52, vertical ? 133 : 107, keyDown);
	button(1, 1, 104, flying ? 133 : 107, centerHeld);
	if (player && !flying && !player->riding && !minecraft->isRemoteCartRiding()) {
		const auto& r=l.sneak;
		context.fill(r.x+1,r.y+1,r.w-2,r.h-2,sneaking ? 0xc0ffffffu : 0x70404040u);
		const auto label=Language::instance().get("key.sneak");
		const unsigned color=sneaking ? 0xff202020u : 0xffffffffu;
		const int textWidth=context.getTextWidth(label,1);
		if (textWidth<=r.w-2) context.drawTextScaled(label,r.x+(r.w-textWidth)/2,r.y+(r.h-8)/2,color,1,!sneaking);
		else {
			const int x=r.x+r.w/2,y=r.y+r.h/2,d=r.w/4;
			for(int i=0;i<d;++i)context.fill(x-d+i,y-d/2+i,2*(d-i),1,color);
		}
	}
	if (keyUp && !flying) {
		button(0, 0, 0, 133, keyLeft);
		button(2, 0, 26, 133, keyRight);
	}
	sprite(context, "gui/gui.png", l.chat.x, l.chat.y, l.chat.w, l.chat.h, 200, 82, 18, 18,
	       guiPointer >= 0 && guiAction == chatAction ? 0xFFFFFFFFu : 0xB8FFFFFFu);
	const auto& pause=l.pause;
	sprite(context, "gui/gui.png", pause.x, pause.y, pause.w, pause.h, 200, 64, 18, 18,
	       guiPointer >= 0 && guiAction == pauseAction ? 0xFFFFFFFFu : 0xB8FFFFFFu);
	if (canFish(player)) {
		// Gui::renderInteractButton @ 0x192640: centered at height - 32.
		const auto label=Language::instance().get("action.interact.fishing");
		const int textWidth=context.getTextWidth(label,1);
		const int buttonWidth=textWidth>39 ? textWidth+10 : 50;
		sprite(context,"gui/gui.png",(width-buttonWidth)/2,height-42,buttonWidth,20,0,164,118,20,0xB3FFFFFFu);
		context.drawTextScaled(label,(width-textWidth)/2,height-36,0xCCFFFFFFu,1,false);
	}
	if (player && (dynamic_cast<Boat*>(player->riding) || dynamic_cast<Minecart*>(player->riding) || minecraft->isRemoteCartRiding())) {
		const int x=l.chat.x-l.chat.w-2;
		context.fill(x,l.chat.y,l.chat.w,l.chat.h,0xb8404040u);
		context.drawTextScaled("X",x+l.chat.w/2-3,l.chat.y+std::max(0,(l.chat.h-8)/2),0xffffffffu,1,true);
	}

	// Gui::_buildFeedbackCircle @ 0x17ea64: 24 segments around the active
	// touch. The radius is adapted to the local logical viewport.
	if (lookPointer >= 0 && !turned && !mined && minecraft->isCreativeGame()) {
		const bool centered = minecraft->getCrosshairAim();
		const float cx0 = centered ? width/2 : lookX;
		const float cy0 = centered ? height/2 : lookY;
		const float elapsed = std::chrono::duration<float>(std::chrono::steady_clock::now() - lookDown).count();
		const int segments = int(std::clamp(elapsed / 0.25f, 0.f, 1.f) * 24);
		const float radius = std::clamp(l.cell * 0.55f, 8.f, 20.f);
		for (int i = 0; i < segments; ++i) {
			const float a = i * (6.2831853f / 24) - 1.5707963f;
			const float b = a + 6.2831853f / 24;
			const float cx = std::cos(a), cy = std::sin(a), dx = std::cos(b), dy = std::sin(b);
			const float inner = radius * 0.9f;
			const float xs[] = {cx0 + cx*radius, cx0 + dx*radius, cx0 + dx*inner, cx0 + cx*inner};
			const float ys[] = {cy0 + cy*radius, cy0 + dy*radius, cy0 + dy*inner, cy0 + cy*inner};
			context.drawColorQuad(xs, ys, 0x99FFFFFFu);
		}
	}
}

void InGameScreen::updateMovement()
{
	Player* player = minecraft ? minecraft->getPlayer() : 0;
	LocalPlayer* local = dynamic_cast<LocalPlayer*>(player);
	if (!local) return;
	if (local->abilities.flying || local->riding || minecraft->isRemoteCartRiding()) sneaking=false;

	if (centerHeld && local->abilities.flying) flightGesture = true;
	float strafe = (keyRight ? 1.0f : 0.0f) - (keyLeft ? 1.0f : 0.0f);
	const bool vertical = local->abilities.flying && flightGesture;
	if (vertical) {
		forwardTap = false;
		lastForwardTap = {};
	} else if (!keyUp && !centerHeld) sprintHeld = false;
	// Sliding the same finger from forward to jump keeps forward input
	// for a sprint jump or flight while the pad controls altitude.
	// Releasing that pointer clears the sprint as usual.
	const float direction = float(keyUp) - float(keyDown);
	const float forward = vertical ? float(sprintHeld) : sprintHeld && centerHeld ? 1.f : direction;
	local->setInput(forward, strafe, jumpHeld, sneaking, vertical ? direction : 0.f, sprintHeld, !vertical && keyUp);
}

void InGameScreen::cancelInput()
{
	if (minecraft) minecraft->cancelMining();
	if (minecraft) minecraft->finishHeldItem(false);
	heldUse=false;
	throwing=false;
	hasThrown=false;
	throwCooldown=0;
	movePointer = lookPointer = guiPointer = -1;
	hotbarDropArmed=hotbarDropped=false;
	turned = mined = false;
	centerHeld = flightGesture = false;
	sneaking = false;
	forwardTap = sprintHeld = false;
	lastForwardTap = {};
	keyUp = keyDown = keyLeft = keyRight = jumpHeld = false;
	if (auto* local = dynamic_cast<LocalPlayer*>(minecraft ? minecraft->getPlayer() : nullptr))
		local->clearInput();
}

bool InGameScreen::updateTouchButtons(int x, int y)
{
	const auto l = layout();
	const bool inside = l.pad.contains(x, y);
	const int col = inside ? (x - l.pad.x) / l.cell : -1;
	const int row = inside ? (y - l.pad.y) / l.cell : -1;
	const auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	const bool flying = player && player->abilities.flying;
	const bool diagonal = !flying && keyUp && row == 0 && col >= 0;
	keyUp = row == 0 && (col == 1 || diagonal);
	keyDown = row == 2 && col == 1;
	keyLeft = (row == 1 || diagonal) && col == 0;
	keyRight = (row == 1 || diagonal) && col == 2;
	centerHeld = row == 1 && col == 1;
	jumpHeld = centerHeld;
	return inside;
}

// Multitouch / UnifiedTurnBuild: a pointer keeps the role assigned on down.
void InGameScreen::touch(int action, int pointer, float x, float y, std::chrono::steady_clock::time_point time)
{
	if (action == 3) { cancelInput(); return; }
	auto* player = minecraft ? minecraft->getPlayer() : nullptr;
	if (!player) return;
	const int sx = int(std::floor(x)), sy = int(std::floor(y));
	const auto guiAt = [&] {
		if (minecraft->getHideGui()) return -1;
		const auto l=layout();
		if (!player->abilities.flying && !player->riding && !minecraft->isRemoteCartRiding() && l.sneak.contains(sx,sy)) return sneakAction;
		const Rect exit{l.chat.x-l.chat.w-2,l.chat.y,l.chat.w,l.chat.h};
		if ((dynamic_cast<Boat*>(player->riding) || dynamic_cast<Minecart*>(player->riding) || minecraft->isRemoteCartRiding()) && exit.contains(sx,sy)) return dismountAction;
		// TouchInputMove's interaction hit rectangle is wider than the short label.
		if (canFish(player) && Rect{(width-86)/2,height-44,86,20}.contains(sx,sy)) return fishingAction;
		return l.pause.contains(sx, sy) ? pauseAction : l.chat.contains(sx, sy) ? chatAction : hotbarSlotAt(sx, sy);
	};
	const int usableSlots = hotbarItemSlots();
	if (action == 0) {
		const int hit = guiAt();
		if (hit >= 0) {
			if (guiPointer < 0) {
				guiPointer=pointer; guiAction=hit;
				hotbarDropArmed=hit<usableSlots;
				hotbarDropped=false;
				hotbarHeldSince=time;
			}
		} else if (movePointer < 0 && updateTouchButtons(sx, sy)) {
			movePointer = pointer;
			forwardTap = keyUp;
			forwardDown = time;
			sprintHeld = forwardTap && lastForwardTap != std::chrono::steady_clock::time_point{} &&
			             time >= lastForwardTap && time - lastForwardTap <= std::chrono::milliseconds(250);
			lastForwardTap = {};
			updateMovement();
		} else if (lookPointer < 0 && !layout().pad.contains(sx, sy)) {
			lookPointer = pointer;
			lookStartX = lookX = x;
			lookStartY = lookY = y;
			lookDown = time;
			turned = mined = false;
			heldUse=false;
			throwing=holdsThrowable(player);
			hasThrown=false;
		}
	} else if (action == 2) {
		if (pointer == movePointer) {
			updateTouchButtons(sx, sy);
			if (!keyUp) forwardTap = false;
			updateMovement();
		}
		else if (pointer == lookPointer) {
			if (turned || std::abs(x - lookStartX) + std::abs(y - lookStartY) >= 4) {
				const float dx = x - (turned ? lookX : lookStartX);
				const float dy = y - (turned ? lookY : lookStartY);
				const float gain = minecraft->getLookGain();
				turned = true;
				const float dxPixels = dx * minecraft->displayWidth / std::max(1, width);
				const float dyPixels = dy * minecraft->displayHeight / std::max(1, height);
				player->setRot(player->yRot - dxPixels * gain,
				               std::clamp(player->xRot + dyPixels * gain, -90.0f, 90.0f));
			}
			lookX = x; lookY = y;
		} else if (pointer == guiPointer && guiAction >= 0 && guiAction < usableSlots) {
			const int hit=guiAt();
			if (hit!=guiAction) hotbarDropArmed=false;
			if (!hotbarDropped && hit>=0 && hit<usableSlots && player->inventory) {
				guiAction=hit;
				if (hit!=player->inventory->getSelectedSlot()) selectHotbarSlot(hit);
			}
		}
	} else if (action == 1) {
		if (pointer == movePointer) {
			if (forwardTap && !sprintHeld &&
			    time - forwardDown <= std::chrono::milliseconds(250)) lastForwardTap = time;
			forwardTap = sprintHeld = false;
			movePointer = -1;
			centerHeld = flightGesture = false;
			keyUp = keyDown = keyLeft = keyRight = jumpHeld = false;
			updateMovement();
		} else if (pointer == lookPointer) {
			lookPointer = -1;
			minecraft->cancelMining();
			if (throwing) {
				throwing=false;
				// UnifiedTurnBuild emits action 9 for a tap, without the use-in-air bit.
				if (!hasThrown && !turned && holdsThrowable(player) &&
				    time-lookDown < std::chrono::milliseconds(400)) {
					minecraft->buildAt(sx,sy,false);
				}
				return;
			}
			if (heldUse) {
				minecraft->finishHeldItem(true);
				heldUse=false;
				return;
			}
			if (!turned && !mined && std::abs(x - lookStartX) + std::abs(y - lookStartY) < 4) {
				const bool held = time - lookDown >= std::chrono::milliseconds(250);
				if (!held || minecraft->isCreativeGame()) minecraft->buildAt(sx, sy, held);
			}
		} else if (pointer == guiPointer) {
			guiPointer = -1;
			const bool drop=hotbarDropArmed && guiAt()==guiAction && time-hotbarHeldSince>=std::chrono::milliseconds(500);
			hotbarDropArmed=false;
			if (hotbarDropped || drop) {
				if (drop) minecraft->dropHotbarItem(guiAction);
				hotbarDropped=false;
				return;
			}
			if (guiAt() != guiAction) return;
			if (guiAction == chatAction) minecraft->openChat();
			else if (guiAction == pauseAction) minecraft->openPauseMenu();
			else if (guiAction == fishingAction) minecraft->useFishingRod();
			else if (guiAction == sneakAction) {
				sneaking=!sneaking;
				if (sneaking) { sprintHeld=false; forwardTap=false; lastForwardTap={}; }
				updateMovement();
			}
			else if (guiAction == dismountAction) {
				if (auto* boat=dynamic_cast<Boat*>(player->riding)) boat->dismount();
				else if (auto* cart=dynamic_cast<Minecart*>(player->riding)) cart->dismount();
				else minecraft->exitRemoteCart();
			}
			else if (guiAction == usableSlots) minecraft->openInventory();
			else selectHotbarSlot(guiAction);
		}
	}
}

bool InGameScreen::targetPoint(int& x, int& y) const
{
	if (lookPointer < 0 || (turned && (!mined || minecraft->isCreativeGame()))) return false;
	x = int(std::floor(lookX)); y = int(std::floor(lookY));
	return true;
}
