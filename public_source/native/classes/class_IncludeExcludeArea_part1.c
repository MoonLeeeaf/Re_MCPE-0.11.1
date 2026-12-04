// ===== _ZN18IncludeExcludeAreaC1Ev @ 0x2fabfc =====
// Alternative name is '_ZN18IncludeExcludeAreaC2Ev'
void __fastcall IncludeExcludeArea::IncludeExcludeArea(IncludeExcludeArea *this)
{
  RectangleArea::RectangleArea(this);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_DWORD *)this = &off_441DF8;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
}


// ===== _ZN18IncludeExcludeArea5clearEv @ 0x2fac2c =====
_DWORD *__fastcall IncludeExcludeArea::clear(_DWORD *this)
{
  int v1; // r3

  v1 = *(this + 8);
  *(this + 6) = *(this + 5);
  *(this + 9) = v1;
  return this;
}


// ===== _ZN18IncludeExcludeAreaD1Ev @ 0x2fac38 =====
// Alternative name is '_ZN18IncludeExcludeAreaD2Ev'
void __fastcall IncludeExcludeArea::~IncludeExcludeArea(IncludeExcludeArea *this)
{
  void *v2; // r0
  void *v3; // r0

  *(_DWORD *)this = &off_441DF8;
  IncludeExcludeArea::clear(this);
  v2 = (void *)*((_DWORD *)this + 8);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 5);
  if ( v3 )
    operator delete(v3);
  *(_DWORD *)this = &off_438830;
}


// ===== _ZN18IncludeExcludeAreaD0Ev @ 0x2fac74 =====
void __fastcall IncludeExcludeArea::~IncludeExcludeArea(IncludeExcludeArea *this)
{
  IncludeExcludeArea::~IncludeExcludeArea(this);
  operator delete(this);
}


// ===== _ZN18IncludeExcludeArea7excludeER13RectangleArea @ 0x3106ac =====
void __fastcall IncludeExcludeArea::exclude(IncludeExcludeArea *this, RectangleArea *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  RectangleArea *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 9);
  v3 = (_DWORD *)*((_DWORD *)this + 10);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<RectangleArea *>::_M_emplace_back_aux<RectangleArea *>((void **)this + 8, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 9);
    }
    *((_DWORD *)this + 9) = v2 + 1;
  }
}


// ===== _ZN18IncludeExcludeArea7includeER13RectangleArea @ 0x3106d4 =====
void __fastcall IncludeExcludeArea::include(IncludeExcludeArea *this, RectangleArea *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  RectangleArea *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 6);
  v3 = (_DWORD *)*((_DWORD *)this + 7);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<RectangleArea *>::_M_emplace_back_aux<RectangleArea *>((void **)this + 5, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 6);
    }
    *((_DWORD *)this + 6) = v2 + 1;
  }
}


// ===== DATA _ZTV18IncludeExcludeArea @ 0x441df0 =====
// hex: 000000000000000039ac2f0075ac2f0081b62d00fd1a2500191b250000000000
// ===== DATA _ZTV18IncludeExcludeArea_ptr @ 0x483538 =====
// hex: f01d4400101e4400801e4400f80a4400a4a73d00682144008022440018054400
