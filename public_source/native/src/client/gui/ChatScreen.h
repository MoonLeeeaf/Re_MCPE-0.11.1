#pragma once

#include "Screen.h"
#include "ElasticScroll.h"

class ChatScreen : public Screen
{
public:
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext& context, int x, int y, float partialTick) override;
	bool isPauseScreen() override { return false; }
	bool closeOnPlayerHurt() override { return true; }
	bool handleBackEvent(bool down) override;
	void removed() override;
	void lostFocus() override;
	void setTextboxText(const std::string& text) override;
	bool getTextInputArea(TextInputArea& area) const override;
	void editTextCaret(TextCaret::Key key) override;
	void setTextCaret(size_t offset) override;
	void mouseMoved(int x, int y) override;
	void mouseScrolled(int x, int y, double steps) override;
	static void renderRecent(GuiRenderContext& context, const MinecraftClient& client, int width, int height);

protected:
	void buttonClicked(Button* button) override;
	void keyboardNewChar(const std::string& text, bool) override;
	void mouseClicked(int x, int y, int button) override;
	void mouseReleased(int x, int y, int button) override;

private:
	void setKeyboard(bool visible);
	void send();
	int inputY() const;
	std::string draft;
	size_t caret=0;
	bool keyboard = false, scrolling = false;
	int scroll = 0, lastY = 0, maxScroll = 0;
	ElasticScroll scrollMotion;
	int atlasWidth = 128, atlasHeight = 128;
};
