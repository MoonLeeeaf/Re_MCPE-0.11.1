// ===== _ZN20TouchInputHolderBoat12getMoveInputEv @ 0x15c480 =====
char *__fastcall TouchInputHolderBoat::getMoveInput(TouchInputHolderBoat *this)
{
  return (char *)this + 804;
}


// ===== _ZN20TouchInputHolderBoatC2ER15MinecraftClientR7OptionsR4Boat @ 0x16652c =====
// Alternative name is '_ZN20TouchInputHolderBoatC1ER15MinecraftClientR7OptionsR4Boat'
void __fastcall TouchInputHolderBoat::TouchInputHolderBoat(
        TouchInputHolderBoat *this,
        MinecraftClient *a2,
        Options *a3,
        Boat *a4)
{
  void (__fastcall *v7)(TouchInputHolderBoat *, _BYTE *); // r6
  _BYTE v8[40]; // [sp+0h] [bp-28h] BYREF

  TouchInputHolder::TouchInputHolder(this, a2, a3);
  *(_DWORD *)this = &off_427948;
  TouchBoatInputMove::TouchBoatInputMove((TouchInputHolderBoat *)((char *)this + 804), a4, a3);
  v7 = *(void (__fastcall **)(TouchInputHolderBoat *, _BYTE *))(*(_DWORD *)this + 8);
  createConfig((MinecraftClient *)v8);
  v7(this, v8);
}


// ===== _ZN20TouchInputHolderBoatD2Ev @ 0x195870 =====
// Alternative name is '_ZN20TouchInputHolderBoatD1Ev'
void __fastcall TouchInputHolderBoat::~TouchInputHolderBoat(TouchInputHolderBoat *this)
{
  *(_DWORD *)this = &off_427948;
  TouchBoatInputMove::~TouchBoatInputMove((TouchInputHolderBoat *)((char *)this + 804));
  *(_DWORD *)this = &off_4391C0;
  *((_DWORD *)this + 118) = &off_42C6C0;
  *((_DWORD *)this + 134) = &off_42C6DC;
  *((_DWORD *)this + 138) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((TouchInputHolderBoat *)((char *)this + 696));
  TouchAreaModel::~TouchAreaModel((TouchInputHolderBoat *)((char *)this + 680));
  *((_DWORD *)this + 160) = &off_438830;
  *((_DWORD *)this + 155) = &off_438830;
  *((_DWORD *)this + 150) = &off_438830;
  *((_DWORD *)this + 145) = &off_438830;
  *((_DWORD *)this + 138) = &off_4278D0;
  *((_DWORD *)this + 134) = &off_4278D0;
  GuiComponent::~GuiComponent((TouchInputHolderBoat *)((char *)this + 472));
  TouchInputMove::~TouchInputMove((TouchInputHolderBoat *)((char *)this + 16));
  *(_DWORD *)this = &off_4278D0;
}


// ===== _ZN20TouchInputHolderBoatD0Ev @ 0x195910 =====
void __fastcall TouchInputHolderBoat::~TouchInputHolderBoat(TouchInputHolderBoat *this)
{
  *(_DWORD *)this = &off_427948;
  TouchBoatInputMove::~TouchBoatInputMove((TouchInputHolderBoat *)((char *)this + 804));
  *(_DWORD *)this = &off_4391C0;
  *((_DWORD *)this + 118) = &off_42C6C0;
  *((_DWORD *)this + 134) = &off_42C6DC;
  *((_DWORD *)this + 138) = &off_42C6F4;
  IncludeExcludeArea::~IncludeExcludeArea((TouchInputHolderBoat *)((char *)this + 696));
  TouchAreaModel::~TouchAreaModel((TouchInputHolderBoat *)((char *)this + 680));
  *((_DWORD *)this + 160) = &off_438830;
  *((_DWORD *)this + 155) = &off_438830;
  *((_DWORD *)this + 150) = &off_438830;
  *((_DWORD *)this + 145) = &off_438830;
  *((_DWORD *)this + 138) = &off_4278D0;
  *((_DWORD *)this + 134) = &off_4278D0;
  GuiComponent::~GuiComponent((TouchInputHolderBoat *)((char *)this + 472));
  TouchInputMove::~TouchInputMove((TouchInputHolderBoat *)((char *)this + 16));
  *(_DWORD *)this = &off_4278D0;
  operator delete(this);
}


// ===== DATA _ZTV20TouchInputHolderBoat @ 0x427940 =====
// hex: 000000000000000071581900115919000535250029e51500d95f2800a9352500
// ===== DATA _ZTV20TouchInputHolderBoat_ptr @ 0x481794 =====
// hex: 4079420008ccf90012083f0028caf900f8cbf900d80cfa00d40bfa0090bdf900
