// ===== _ZN13RectangleAreaD2Ev @ 0x251840 =====
// Alternative name is '_ZN13RectangleAreaD1Ev'
void __fastcall RectangleArea::~RectangleArea(RectangleArea *this)
{
  *(_DWORD *)this = &off_438830;
}


// ===== _ZN13RectangleAreaD0Ev @ 0x252948 =====
void __fastcall RectangleArea::~RectangleArea(RectangleArea *this)
{
  *(_DWORD *)this = &off_438830;
  operator delete(this);
}


// ===== _ZN13RectangleAreaC1Ev @ 0x25e1c8 =====
// Alternative name is '_ZN13RectangleAreaC2Ev'
void __fastcall RectangleArea::RectangleArea(RectangleArea *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &off_438830;
}


// ===== _ZN13RectangleAreaC1Effff @ 0x25e1f0 =====
// Alternative name is '_ZN13RectangleAreaC2Effff'
void __fastcall RectangleArea::RectangleArea(RectangleArea *this, float a2, float a3, float a4, float a5)
{
  *((float *)this + 4) = a5;
  *((float *)this + 1) = a2;
  *(_DWORD *)this = &off_438830;
  *((float *)this + 2) = a4;
  *((float *)this + 3) = a3;
}


// ===== DATA _ZTV13RectangleArea @ 0x438828 =====
// hex: 00000000000000004118250049292500b11a2500fd1a2500191b250000000000
// ===== DATA _ZTV13RectangleArea_ptr @ 0x4816f8 =====
// hex: 28884300787b420070994200c8914200d09542000cf73e001caef50038fcfa00
