// ===== _ZN27ControllerButtonCoordinatesC2Ev @ 0x26bf30 =====
// Alternative name is '_ZN27ControllerButtonCoordinatesC1Ev'
void __fastcall ControllerButtonCoordinates::ControllerButtonCoordinates(ControllerButtonCoordinates *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
}


// ===== _ZN27ControllerButtonCoordinates4fillEiiiiii @ 0x26bf40 =====
_DWORD *__fastcall ControllerButtonCoordinates::fill(_DWORD *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  *this = a2;
  *(this + 1) = a3;
  *(this + 2) = a4;
  *(this + 3) = a5;
  *(this + 4) = a6;
  *(this + 5) = a7;
  return this;
}


// ===== _ZN27ControllerButtonCoordinatesD2Ev @ 0x26bf54 =====
// Alternative name is '_ZN27ControllerButtonCoordinatesD1Ev'
void __fastcall ControllerButtonCoordinates::~ControllerButtonCoordinates(ControllerButtonCoordinates *this)
{
  ;
}


