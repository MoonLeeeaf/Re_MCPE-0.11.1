#ifndef NET_MINECRAFT_CLIENT_GUI__TEXTBOX_H__
#define NET_MINECRAFT_CLIENT_GUI__TEXTBOX_H__

//package net.minecraft.client.gui;
//
// Minimal TextBox reconstruction. The 0.11.1 class is keyboard driven; on
// Android MainActivity forwards nativeTypeCharacter/nativeBackSpacePressed/
// nativeReturnKeyPressed into MinecraftClient::typeCharacter(), which reaches
// Screen::keyboardNewChar() and then the focused TextBox.

#include <string>
#include "TextCaret.h"

#include "GuiElement.h"

class GuiRenderContext;

class TextBox : public GuiElement
{
public:
	TextBox(int id, int x, int y, int width, int height,
	        const std::string& text = "");

	void render(GuiRenderContext& context, int mouseX, int mouseY) override;
	void mouseClicked(MinecraftClient& minecraft, int mouseX, int mouseY,
	                  int button) override;

	void setFocus(bool value);
	bool isFocused() const { return focused; }
	void addText(const std::string& text);
	void backspace();
	void setText(const std::string& value) { text = value; caret=text.size(); }
	const std::string& getText() const { return text; }
	void setPreedit(const std::string& value,int start,int length) { preedit=value; preeditStart=start; preeditLength=length; }
	void editCaret(TextCaret::Key key) { TextCaret::edit(text,caret,key); }
	void setCaret(size_t offset) { caret=TextCaret::boundary(text,offset); }
	int getCaretOffset(GuiRenderContext& context) const;

	int id;
	int maxLength;
	std::string text;
	std::string placeholder;
	bool focused;
private:
	size_t caret=0;
	std::string preedit;
	int preeditStart=-1, preeditLength=0;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__TEXTBOX_H__*/
