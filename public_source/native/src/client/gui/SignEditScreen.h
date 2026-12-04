#pragma once

#include "Screen.h"
#include "../../world/level/tile/entity/SignTileEntity.h"

class SignEditScreen final : public Screen {
public:
	explicit SignEditScreen(const SignTileEntity& sign);
	void init() override;
	void setupPositions() override;
	void render(GuiRenderContext&,int,int,float) override;
	bool handleBackEvent(bool down) override;
	bool renderGameBehind() override { return true; }
	void removed() override;
	void setTextboxText(const std::string&) override;
	bool getTextInputArea(TextInputArea& area) const override;
	void editTextCaret(TextCaret::Key key) override;
	void setTextCaret(size_t offset) override;
protected:
	void keyboardNewChar(const std::string&,bool) override;
	void buttonClicked(Button*) override;
private:
	void finish();
	TilePos pos;
	int runningId;
	SignTileEntity::Lines draft;
	std::array<size_t,4> carets{};
	int selected=0;
	bool keyboard=false;
};
