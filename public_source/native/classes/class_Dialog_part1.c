// ===== _ZN6DialogD2Ev @ 0x1c50e8 =====
// Alternative name is '_ZN6DialogD1Ev'
void __fastcall Dialog::~Dialog(Dialog *this)
{
  *(_DWORD *)this = &off_42FAE0;
  GuiElementContainer::~GuiElementContainer(this);
}


// ===== _ZN6DialogD0Ev @ 0x1c5108 =====
void __fastcall Dialog::~Dialog(Dialog *this)
{
  *(_DWORD *)this = &off_42FAE0;
  GuiElementContainer::~GuiElementContainer(this);
  operator delete(this);
}


// ===== DATA _ZTV6Dialog @ 0x42fad8 =====
// hex: 0000000000000000e9501c0009511c00fdd820000d75210041712100f1762100
// ===== DATA _ZTV6Dialog_ptr @ 0x4820d8 =====
// hex: d8fa4200583c430038fe420020fd420098fc420050fc4200f0fd420060354300
