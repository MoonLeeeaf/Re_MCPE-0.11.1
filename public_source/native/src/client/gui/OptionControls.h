#pragma once

#include "Button.h"
#include <functional>

// Slider and OptionButton touch adapters; values are owned by the client.
class OptionSlider : public Button
{
public:
	OptionSlider(int id, const std::string& label, std::function<float()> read,
	             std::function<void(float)> write, int steps = 0);
	bool clicked(MinecraftClient& client, int x, int y) override;
	void dragTo(int x);
	void finishDrag(int x);
	void render(GuiRenderContext& context, int x, int y) override;

private:
	std::function<float()> read;
	std::function<void(float)> write;
	int steps;
	float preview=0.f;
};

class OptionSwitch : public Button
{
public:
	OptionSwitch(int id, const std::string& label, std::function<bool()> read,
	             std::function<void(bool)> write);
	void toggle();
	void render(GuiRenderContext& context, int x, int y) override;

private:
	std::function<bool()> read;
	std::function<void(bool)> write;
};
