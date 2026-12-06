#include "SignEditScreen.h"
#include "Button.h"
#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"
#include "../../util/Language.h"
#include "../../world/level/Level.h"
#include "../../world/level/TileSource.h"
#include <algorithm>

SignEditScreen::SignEditScreen(const SignTileEntity& sign)
	: pos(sign.pos), runningId(sign.runningId), draft(sign.getLines())
{
	for (size_t i=0;i<draft.size();++i) carets[i]=draft[i].size();
}

void SignEditScreen::init()
{
	if (!buttons.empty()) return;
	for (int i=0;i<4;++i) buttons.push_back(new Button(i,""));
	buttons.push_back(new Button(4,Language::instance().get("gui.done")));
}

void SignEditScreen::setupPositions()
{
	const int top=std::max(12,((keyboard ? height/2 : height)-90)/2);
	for (auto* button : buttons) {
		button->width=std::min(width-8,144);
		button->height=15;
		button->x=(width-button->width)/2;
		button->y=top+button->id*16;
	}
}

void SignEditScreen::render(GuiRenderContext& context,int x,int y,float)
{
	context.fill(0,0,width,height,0x90000000u);
	const auto title=Language::instance().get("sign.edit");
	context.drawTextScaled(title,(width-context.getTextWidth(title,1))/2,buttons[0]->y-11,0xffffffffu,1,true);
	for (int i=0;i<4;++i) {
		const auto& row=*buttons[i];
		context.fill(row.x,row.y,row.width,row.height,i==selected ? 0xffe2bc78u : 0xffbb8d54u);
		const auto line=TextCaret::layout(draft[i],carets[i],i==selected ? preedit : "",context,row.width-4,true,preeditStart,preeditLength);
		context.setClip(row.x,row.y,row.width,row.height);
		context.drawTextScaled(line.text,row.x+2+line.x,row.y+3,0xff241509u,1,false);
		TextCaret::drawPreedit(context,line,row.x+2,row.y+11,0xff241509u);
		if (i==selected) context.fill(row.x+2+line.cursor,row.y+3,1,9,0xff241509u);
		context.clearClip();
	}
	buttons[4]->render(context,x,y);
}

void SignEditScreen::buttonClicked(Button* button)
{
	if (button->id==4) { finish(); return; }
	selected=button->id;
	if (auto* platform=minecraft->getPlatform()) {
		if (minecraft->usesDesktopTextInput()) return;
		if (keyboard) platform->hideKeyboard();
		keyboard=true;
		setupPositions();
		platform->showKeyboard(draft[selected],SignTileEntity::MaxLength*4);
	}
}

bool SignEditScreen::getTextInputArea(TextInputArea& area) const
{
	if (buttons.empty()) return false;
	const auto& row=*buttons[selected];
	const int cursor=renderContext ? TextCaret::layout(draft[selected],carets[selected],preedit,*renderContext,row.width-4,true,preeditStart,preeditLength).cursor+2 : row.width/2;
	area={row.x,row.y,row.width,row.height,cursor,selected};
	return true;
}

void SignEditScreen::setTextboxText(const std::string& text)
{
	if (keyboard || minecraft->usesDesktopTextInput()) {
		draft[selected]=SignTileEntity::cleanLine(text);
		carets[selected]=draft[selected].size();
	}
}

void SignEditScreen::setTextCaret(size_t offset) { carets[selected]=TextCaret::boundary(draft[selected],offset); }

void SignEditScreen::editTextCaret(TextCaret::Key key)
{
	if (preedit.empty()) TextCaret::edit(draft[selected],carets[selected],key);
}

void SignEditScreen::keyboardNewChar(const std::string& text,bool)
{
	if (text=="\n" || text=="\r") {
		if (selected==3) finish();
		else if (minecraft->usesDesktopTextInput()) ++selected;
		else buttonClicked(buttons[selected+1]);
	} else if (text=="\b" || text=="\x7f") {
		TextCaret::backspace(draft[selected],carets[selected]);
	} else if (keyboard || minecraft->usesDesktopTextInput()) {
		TextCaret::insert(draft[selected],carets[selected],SignTileEntity::cleanLine(text),SignTileEntity::MaxLength);
	}
}

bool SignEditScreen::handleBackEvent(bool down)
{
	if (!down) {
		if (keyboard) { removed(); setupPositions(); }
		else finish();
	}
	return true;
}

void SignEditScreen::removed()
{
	if (!keyboard) return;
	keyboard=false;
	if (auto* platform=minecraft->getPlatform()) platform->hideKeyboard();
}

void SignEditScreen::finish()
{
	if (auto* level=minecraft->getLevel()) {
		auto* sign=dynamic_cast<SignTileEntity*>(level->getTileSource().getTileEntity(pos));
		if (sign && !sign->removed && sign->runningId==runningId) sign->setLines(draft);
	}
	minecraft->setScreen(nullptr);
}
