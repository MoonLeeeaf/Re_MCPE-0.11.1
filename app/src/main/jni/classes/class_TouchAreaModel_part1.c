// ===== _ZN14TouchAreaModel12getPointerIdERK11MouseAction @ 0x2db6f4 =====
int __fastcall TouchAreaModel::getPointerId(TouchAreaModel *this, const MouseAction *a2)
{
  return (*(int (__fastcall **)(TouchAreaModel *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 12))(
           this,
           *(__int16 *)a2,
           *((__int16 *)a2 + 1),
           *((unsigned __int8 *)a2 + 10));
}


// ===== _ZN14TouchAreaModel12getPointerIdEiii @ 0x2db70c =====
int __fastcall TouchAreaModel::getPointerId(TouchAreaModel *this, int a2, int a3, int a4)
{
  unsigned int v4; // r4
  int v6; // r5
  unsigned int v8; // r3
  float v9; // r7
  float v10; // r8
  _DWORD *v11; // r5

  v6 = *((_DWORD *)this + 1);
  v8 = (unsigned int)(*((_DWORD *)this + 2) - v6) >> 2;
  v9 = (float)a2;
  if ( v8 )
    v4 = 0;
  v10 = (float)a3;
  if ( !v8 )
    return a4;
  while ( 1 )
  {
    v11 = *(_DWORD **)(v6 + 4 * v4++);
    if ( (*(int (__fastcall **)(_DWORD, float, float))(*(_DWORD *)*v11 + 8))(
           *v11,
           COERCE_FLOAT(LODWORD(v9)),
           COERCE_FLOAT(LODWORD(v10))) )
    {
      break;
    }
    v6 = *((_DWORD *)this + 1);
    if ( v4 >= (*((_DWORD *)this + 2) - v6) >> 2 )
      return a4;
  }
  return v11[1];
}


// ===== _ZN14TouchAreaModelC1Ev @ 0x2fac88 =====
// Alternative name is '_ZN14TouchAreaModelC2Ev'
void __fastcall TouchAreaModel::TouchAreaModel(TouchAreaModel *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_441E18;
  *((_DWORD *)this + 3) = 0;
}


// ===== _ZN14TouchAreaModel5clearEv @ 0x2facac =====
void __fastcall TouchAreaModel::clear(TouchAreaModel *this)
{
  int v2; // r3
  unsigned int v3; // r4
  void *v4; // r0

  v2 = *((_DWORD *)this + 1);
  if ( (unsigned int)(*((_DWORD *)this + 2) - v2) >> 2 )
  {
    v3 = 0;
    do
    {
      v4 = *(void **)(v2 + 4 * v3++);
      operator delete(v4);
      v2 = *((_DWORD *)this + 1);
    }
    while ( v3 < (*((_DWORD *)this + 2) - v2) >> 2 );
  }
  *((_DWORD *)this + 2) = v2;
}


// ===== _ZN14TouchAreaModelD1Ev @ 0x2facd8 =====
// Alternative name is '_ZN14TouchAreaModelD2Ev'
void __fastcall TouchAreaModel::~TouchAreaModel(TouchAreaModel *this)
{
  void *v2; // r0

  *(_DWORD *)this = &off_441E18;
  TouchAreaModel::clear(this);
  v2 = (void *)*((_DWORD *)this + 1);
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = &off_440368;
}


// ===== _ZN14TouchAreaModelD0Ev @ 0x2fad0c =====
void __fastcall TouchAreaModel::~TouchAreaModel(TouchAreaModel *this)
{
  TouchAreaModel::~TouchAreaModel(this);
  operator delete(this);
}


// ===== _ZN14TouchAreaModel7addAreaEiR13RectangleArea @ 0x30b614 =====
void __fastcall TouchAreaModel::addArea(TouchAreaModel *this, int a2, RectangleArea *a3)
{
  _DWORD *v6; // r0
  _DWORD *v7; // r2
  _DWORD *v8; // r3
  _DWORD *v9; // r0
  _DWORD *v10; // [sp+4h] [bp-4h] BYREF

  v6 = (_DWORD *)operator new(8u);
  v7 = (_DWORD *)*((_DWORD *)this + 3);
  v8 = v6;
  v9 = (_DWORD *)*((_DWORD *)this + 2);
  v10 = v8;
  v8[1] = a2;
  *v8 = a3;
  if ( v9 == v7 )
  {
    std::vector<TouchAreaModel::Area *>::_M_emplace_back_aux<TouchAreaModel::Area * const&>(
      (void **)this + 1,
      (int *)&v10);
  }
  else
  {
    if ( v9 )
    {
      *v9 = v8;
      v9 = (_DWORD *)*((_DWORD *)this + 2);
    }
    *((_DWORD *)this + 2) = v9 + 1;
  }
}


// ===== DATA _ZTV14TouchAreaModel @ 0x441e10 =====
// hex: 0000000000000000d9ac2f000dad2f00f5b62d000db72d000000000000000000
// ===== DATA _ZTV14TouchAreaModel_ptr @ 0x48353c =====
// hex: 101e4400801e4400f80a4400a4a73d006821440080224400180544004c57fa00
