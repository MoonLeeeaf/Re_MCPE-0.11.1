#include "ChatScreen.h"

#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include <algorithm>
#include <utility>

namespace {
constexpr int lineHeight = 10, inputHeight = 20, maxLength = 160;
enum { Edit, Send, Back };

size_t nextChar(const std::string& text, size_t i)
{
	while (++i < text.size() && (static_cast<unsigned char>(text[i]) & 0xc0) == 0x80) {}
	return i;
}

std::vector<std::string> wrap(GuiRenderContext& context, const std::string& text, int width)
{
	std::vector<std::string> lines;
	for (size_t start = 0; start < text.size();) {
		size_t end = start, space = std::string::npos;
		while (end < text.size()) {
			const auto next = nextChar(text, end);
			if (end != start && context.getTextWidth(text.substr(start, next - start), 1) > width) break;
			if (text[end] == ' ') space = end;
			end = next;
		}
		if (end != text.size() && space != std::string::npos && space > start) end = space;
		lines.push_back(text.substr(start, end - start));
		start = end;
		while (start < text.size() && text[start] == ' ') ++start;
	}
	return lines;
}
}

void ChatScreen::init()
{
	if (buttons.empty()) {
		buttons.push_back(new Button(Edit, ""));
		buttons.push_back(new Button(Send, ""));
		buttons.push_back(new Button(Back, Language::instance().get("gui.back")));
		buttons[Back]->setTextScale(1);
	}
	int w, h;
	if (renderContext && renderContext->getImageSize("gui/spritesheet.png", w, h) && w >= 72 && h >= 17) {
		atlasWidth = w;
		atlasHeight = h;
		if (h>=40) {
			NinePatchFactory factory(renderContext,"gui/spritesheet.png");
			buttons[Back]->setNinePatch(factory.createSymmetrical(IntRectangle(8,32,8,8),2,2,48,inputHeight));
			buttons[Back]->setPressedNinePatch(factory.createSymmetrical(IntRectangle(0,32,8,8),2,2,48,inputHeight));
		}
	}
}

int ChatScreen::inputY() const { return std::max(0, (keyboard ? height / 2 : height) - inputHeight); }

// ChatScreen::setupPositions @ 0x1a54ec: input and controls move above the keyboard.
void ChatScreen::setupPositions()
{
	if (buttons.empty()) return;
	for (int id : {Edit, Send, Back}) {
		auto& button = *buttons[id];
		button.width = id == Back ? 48 : inputHeight;
		button.height = inputHeight;
		button.x = width - (id == Send ? 2 * inputHeight : button.width);
		button.y = id == Back ? 0 : inputY();
	}
	buttons[Send]->visible = buttons[Send]->active = keyboard || !draft.empty();
	if (minecraft->usesDesktopTextInput()) {
		buttons[Edit]->visible=buttons[Edit]->active=false;
		buttons[Send]->x=width-inputHeight;
	}
}

void ChatScreen::setKeyboard(bool visible)
{
	if (minecraft->usesDesktopTextInput()) return;
	if (keyboard == visible) return;
	keyboard = visible;
	setupPositions();
	if (auto* platform = minecraft->getPlatform()) {
		if (visible) platform->showKeyboard(draft, maxLength);
		else platform->hideKeyboard();
	}
}

bool ChatScreen::getTextInputArea(TextInputArea& area) const
{
	if (!minecraft || !minecraft->usesDesktopTextInput() || buttons.empty()) return false;
	const int w=std::max(1,buttons[Send]->visible ? buttons[Send]->x : width);
	const int cursor=renderContext ? TextCaret::layout(draft,caret,preedit,*renderContext,w-4,false,preeditStart,preeditLength).cursor+2 : 2;
	area={0,inputY(),w,inputHeight,std::min(cursor,w-1),0};
	return true;
}

void ChatScreen::editTextCaret(TextCaret::Key key)
{
	if (!preedit.empty()) return;
	TextCaret::edit(draft,caret,key);
	setupPositions();
}

void ChatScreen::setTextCaret(size_t offset) { caret=TextCaret::boundary(draft,offset); }

bool ChatScreen::handleBackEvent(bool down)
{
	if (!down) {
		if (keyboard) setKeyboard(false);
		else minecraft->setScreen(nullptr);
	}
	return true;
}

void ChatScreen::removed() { setKeyboard(false); }

void ChatScreen::setTextboxText(const std::string& text)
{
	draft.clear();
	for (size_t i = 0, length = 0; i < text.size() && length < maxLength; ++length) {
		const auto next = nextChar(text, i);
		if (static_cast<unsigned char>(text[i]) >= ' ' && text[i] != '\x7f') draft.append(text, i, next - i);
		else if (text[i] == '\t' || text[i] == '\n' || text[i] == '\r') draft += ' ';
		i = next;
	}
	caret=draft.size();
	setupPositions();
}

void ChatScreen::send()
{
	const auto first = draft.find_first_not_of(' ');
	if (first == std::string::npos) return;
	minecraft->sendLocalChat(draft.substr(first, draft.find_last_not_of(' ') - first + 1));
	draft.clear();
	caret=0;
	scroll = 0;
	setKeyboard(false);
	setupPositions();
}

void ChatScreen::keyboardNewChar(const std::string& text, bool)
{
	if (text == "\n" || text == "\r") send();
	else if (text == "\b" || text == "\x7f") {
		TextCaret::backspace(draft,caret);
		setupPositions();
	} else {
		std::string clean;
		for (size_t i=0;i<text.size();) {
			const auto end=nextChar(text,i);
			if (static_cast<unsigned char>(text[i])>=' ' && text[i]!='\x7f') clean.append(text,i,end-i);
			i=end;
		}
		TextCaret::insert(draft,caret,clean,maxLength);
		setupPositions();
	}
}

void ChatScreen::buttonClicked(Button* button)
{
	if (button->id == Edit) setKeyboard(!keyboard);
	else if (button->id == Send) send();
	else minecraft->setScreen(nullptr);
}

void ChatScreen::lostFocus()
{
	scrollMotion.stop(scroll,maxScroll);
	Screen::lostFocus();
	scrolling = false;
}

void ChatScreen::mouseClicked(int x, int y, int button)
{
	scrollMotion.stop(scroll,maxScroll);
	Screen::mouseClicked(x, y, button);
	lastY = y;
	scrolling = !clickedButton && y >= 0 && y < inputY();
}

void ChatScreen::mouseScrolled(int,int y,double steps)
{
	if (y>=0 && y<inputY()) scrollMotion.wheel(scroll,int(steps*3*lineHeight),maxScroll);
}

void ChatScreen::mouseMoved(int, int y)
{
	if (!scrolling) return;
	scrollMotion.drag(scroll,y-lastY,maxScroll);
	lastY = y;
}

void ChatScreen::mouseReleased(int x, int y, int button)
{
	scrollMotion.release();
	const bool input = !scrolling && !clickedButton && y >= inputY() && y < inputY() + inputHeight &&
	                   x >= 0 && x < buttons[buttons[Send]->visible ? Send : Edit]->x;
	scrolling = false;
	Screen::mouseReleased(x, y, button);
	if (input) setKeyboard(true);
}

// ChatScreen::drawChatMessages @ 0x1a52f0: wrapped log, anchored above the draft.
void ChatScreen::render(GuiRenderContext& context, int x, int y, float)
{
	context.fill(0, 0, width, height, 0x78000000u);
	const int top = inputHeight, bottom = inputY();
	if (bottom > top) {
		std::vector<std::string> lines;
		for (const auto& message : minecraft->getChatMessages())
			for (auto& line : wrap(context, message.text, width - 4)) lines.push_back(std::move(line));
		maxScroll = std::max(0, int(lines.size()) * lineHeight - (bottom - top));
		scrollMotion.advance(scroll,maxScroll);
		context.setClip(0, top, width, bottom - top);
		int lineY = bottom - int(lines.size()) * lineHeight + scroll;
		for (const auto& line : lines) {
			if (lineY >= bottom) break;
			if (lineY + lineHeight > top) context.drawTextScaled(line, 2, lineY, 0xffffffffu, 1, true);
			lineY += lineHeight;
		}
		context.clearClip();
	} else { maxScroll=0; scrollMotion.stop(scroll,0); }
	const int inputWidth=std::max(1,buttons[Send]->visible ? buttons[Send]->x : buttons[Edit]->visible ? buttons[Edit]->x : width);
	context.fill(0, bottom, width, inputHeight, 0xff101010u);
	const auto line=TextCaret::layout(draft,caret,preedit,context,inputWidth-4,false,preeditStart,preeditLength);
	context.drawTextScaled(line.text,2,bottom+6,0xffffffffu,1,true);
	if (keyboard || minecraft->usesDesktopTextInput()) context.fill(2+line.cursor,bottom+5,1,10,0xffffffffu);
	TextCaret::drawPreedit(context,line,2,bottom+15,0xffffffffu);
	buttons[Back]->render(context, x, y);
	for (int id : {Edit, Send}) {
		auto& button = *buttons[id];
		if (!button.visible) continue;
		const int u = id == Send ? 48 : 36, v = id == Send ? 4 : keyboard ? 9 : 0;
		const int w = id == Edit && !keyboard ? 13 : 12;
		const int h = id == Send ? 12 : keyboard ? 8 : 11;
		const int frame = u + (clickedButton == &button && button.pointInside(x, y) ? w : 0);
		context.drawTexturePart("gui/spritesheet.png", button.x + (inputHeight - w) / 2,
		                        button.y + (inputHeight - h) / 2, w, h,
		                        float(frame) / atlasWidth, float(v) / atlasHeight,
		                        float(frame + w) / atlasWidth, float(v + h) / atlasHeight);
	}
}

// Gui::renderChatMessages @ 0x17f6dc: ten lines, 200 ticks, quadratic fade at the end.
void ChatScreen::renderRecent(GuiRenderContext& context, const MinecraftClient& client, int width, int height)
{
	const auto& messages = client.getChatMessages();
	const int wrapWidth = std::min(320, width - 4);
	int y = std::min(18, height), remaining = 10;
	for (auto it = messages.rbegin(); it != messages.rend() && remaining && y + lineHeight < height - 22; ++it) {
		const unsigned age = unsigned(client.tickCounter) - it->tick;
		if (age >= 200) break;
		const float fade = std::min(1.f, (200 - age) / 20.f);
		const unsigned alpha = unsigned(255 * fade * fade);
		for (const auto& line : wrap(context, it->text, wrapWidth)) {
			if (!remaining || y + lineHeight >= height - 22) break;
			context.fill(1, y, std::min(wrapWidth, context.getTextWidth(line, 1)) + 2, lineHeight, (alpha / 2) << 24);
			context.drawTextScaled(line, 2, y + 1, (alpha << 24) | 0xffffffu, 1, true);
			--remaining;
			y += lineHeight;
		}
	}
}
