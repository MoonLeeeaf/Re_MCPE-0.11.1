#ifndef NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__

//package net.minecraft.client.gui.screens;

#include "Screen.h"

class BaseContainerMenu;
class MinecraftClient;

class BaseContainerScreen : public Screen
{
public:
	explicit BaseContainerScreen(BaseContainerMenu* menu);
	virtual ~BaseContainerScreen();

	void init() override;
	void tick() override;
	bool closeOnPlayerHurt() override;

	BaseContainerMenu* menu;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__BASECONTAINERSCREEN_H__*/
