// ===== _ZN13ScreenChooser12createScreenE8ScreenId @ 0x29e518 =====
ChatScreen *__fastcall ScreenChooser::createScreen(Minecraft **a1, int a2)
{
  CreativeInventoryScreen *v2; // r4
  Screen *v4; // r4
  PauseScreen *v5; // r4
  PauseScreen *v6; // r4
  ChatScreen *v7; // r4
  ChatScreen *v8; // r4

  switch ( a2 )
  {
    case 1:
      v4 = (Screen *)operator new(0x250u);
      Touch::StartMenuScreen::StartMenuScreen(v4);
      return (ChatScreen *)v4;
    case 2:
      v5 = (PauseScreen *)operator new(0xECu);
      PauseScreen::PauseScreen(v5, 0);
      return v5;
    case 3:
      v6 = (PauseScreen *)operator new(0xECu);
      PauseScreen::PauseScreen(v6, 1);
      return v6;
    case 4:
      if ( Minecraft::isCreativeMode(*a1) )
      {
        v2 = (CreativeInventoryScreen *)operator new(0x13Cu);
        CreativeInventoryScreen::CreativeInventoryScreen(v2);
      }
      else
      {
        v2 = (CreativeInventoryScreen *)operator new(0x2CCu);
        SurvivalInventoryScreen::SurvivalInventoryScreen((int)v2, 0);
      }
      return v2;
    case 5:
      v7 = (ChatScreen *)operator new(0xF4u);
      ChatScreen::ChatScreen(v7, 0);
      return v7;
    case 6:
      v8 = (ChatScreen *)operator new(0xF4u);
      ChatScreen::ChatScreen(v8, 1);
      return v8;
    case 7:
      v2 = (CreativeInventoryScreen *)operator new(0xF8u);
      MobEffectsScreen::MobEffectsScreen(v2);
      return v2;
    default:
      return 0;
  }
}


// ===== _ZN13ScreenChooser9setScreenE8ScreenId @ 0x29e5c8 =====
ChatScreen *__fastcall ScreenChooser::setScreen(Minecraft **a1, int a2)
{
  ChatScreen *Screen; // r4

  Screen = ScreenChooser::createScreen(a1, a2);
  MinecraftClient::setScreen((Screen **)*a1, (Screen *)Screen);
  return Screen;
}


