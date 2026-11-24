// ===== _ZN26TileEntityRenderDispatcher8setLevelEP5Level @ 0x2945c0 =====
int __fastcall TileEntityRenderDispatcher::setLevel(int this, Level *a2)
{
  int v2; // r5
  int v3; // r4
  int v5; // r0

  v2 = this + 24;
  v3 = *(_DWORD *)(this + 32);
  *(_DWORD *)(this + 4) = a2;
  if ( v3 != this + 24 )
  {
    do
    {
      v5 = *(_DWORD *)(v3 + 20);
      if ( v5 )
        (*(void (__fastcall **)(int, Level *))(*(_DWORD *)v5 + 16))(v5, a2);
      this = sub_37F364(v3);
      v3 = this;
    }
    while ( this != v2 );
  }
  return this;
}


// ===== _ZN26TileEntityRenderDispatcher7prepareEP5LevelP8TexturesP4FontP3Mobf @ 0x2945ec =====
int __fastcall TileEntityRenderDispatcher::prepare(int this, Level *a2, Textures *a3, Font *a4, Mob *a5, float a6)
{
  _DWORD *v6; // r4

  v6 = (_DWORD *)this;
  if ( *(Level **)(this + 4) != a2 )
    this = TileEntityRenderDispatcher::setLevel(this, a2);
  *v6 = a3;
  v6[4] = a4;
  v6[2] = a5;
  return this;
}


// ===== _ZN26TileEntityRenderDispatcher7getFontEv @ 0x294608 =====
int __fastcall TileEntityRenderDispatcher::getFont(TileEntityRenderDispatcher *this)
{
  return *((_DWORD *)this + 4);
}


// ===== _ZN26TileEntityRenderDispatcher11getRendererE20TileEntityRendererId @ 0x29460c =====
_DWORD *__fastcall TileEntityRenderDispatcher::getRenderer(int a1, int a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  int v5; // r2

  v2 = *(_DWORD **)(a1 + 28);
  v3 = (_DWORD *)(a1 + 24);
  if ( !v2 )
    return v2;
  v4 = v3;
  do
  {
    v5 = v2[4];
    if ( v5 < a2 )
      v2 = (_DWORD *)v2[3];
    else
      v4 = v2;
    if ( v5 >= a2 )
      v2 = (_DWORD *)v2[2];
  }
  while ( v2 );
  if ( v3 == v4 || v4[4] > a2 )
    return v2;
  else
    return (_DWORD *)v4[5];
}


// ===== _ZN26TileEntityRenderDispatcher11getRendererER10TileEntity @ 0x294640 =====
_DWORD *__fastcall TileEntityRenderDispatcher::getRenderer(TileEntityRenderDispatcher *this, TileEntity *a2)
{
  return TileEntityRenderDispatcher::getRenderer((int)this, *((_DWORD *)a2 + 15));
}


// ===== _ZN26TileEntityRenderDispatcher6renderER10TileEntityRK4Vec3fRK11MaterialPtrRKSs @ 0x294648 =====
_DWORD *__fastcall TileEntityRenderDispatcher::render(
        TileEntityRenderDispatcher *a1,
        TileEntity *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  _DWORD *result; // r0
  _DWORD *v11; // r4
  int v12; // r0
  int (__fastcall *v13)(_DWORD *, int, TileEntity *, int, int, int, int); // r8
  int v14; // r1

  result = TileEntityRenderDispatcher::getRenderer(a1, a2);
  v11 = result;
  if ( result )
  {
    v12 = *((_DWORD *)a1 + 3);
    v13 = *(int (__fastcall **)(_DWORD *, int, TileEntity *, int, int, int, int))(*v11 + 12);
    v14 = *(_DWORD *)((*(int (__fastcall **)(int))(*(_DWORD *)v12 + 176))(v12) + 48);
    return (_DWORD *)v13(v11, v14, a2, a3, a4, a5, a6);
  }
  return result;
}


// ===== _ZN26TileEntityRenderDispatcher6renderER10TileEntityfRK11MaterialPtrRKSs @ 0x29468c =====
float __fastcall TileEntityRenderDispatcher::render(TileEntityRenderDispatcher *a1, int *a2, int a3, int a4, int a5)
{
  float result; // r0
  float v10[3]; // [sp+8h] [bp-1Ch] BYREF
  float v11[4]; // [sp+14h] [bp-10h] BYREF

  result = TileEntity::distanceToSqr(a2, &TileEntityRenderDispatcher::playerPos);
  if ( result < 4096.0 )
  {
    Vec3::Vec3(v11, a2 + 1);
    v10[1] = v11[1] - flt_FA22C4;
    v10[2] = v11[2] - flt_FA22C8;
    v10[0] = v11[0] - TileEntityRenderDispatcher::playerPos;
    return COERCE_FLOAT(TileEntityRenderDispatcher::render(a1, (TileEntity *)a2, (int)v10, a3, a4, a5));
  }
  return result;
}


// ===== _ZN26TileEntityRenderDispatcherD2Ev @ 0x2a45dc =====
// Alternative name is '_ZN26TileEntityRenderDispatcherD1Ev'
void __fastcall TileEntityRenderDispatcher::~TileEntityRenderDispatcher(TileEntityRenderDispatcher *this)
{
  unsigned int *v1; // r6
  unsigned int *v2; // r10
  unsigned int v4; // r4
  int *v5; // r3
  int *v6; // lr
  unsigned int v7; // r2
  int *v8; // r4
  int v9; // r0
  int *v10; // r1
  unsigned int v11; // r0
  int v12; // [sp+0h] [bp-20h] BYREF
  int v13; // [sp+8h] [bp-18h] BYREF
  int v14; // [sp+Ch] [bp-14h] BYREF
  int *v15; // [sp+10h] [bp-10h]
  int *v16; // [sp+14h] [bp-Ch]
  int *v17; // [sp+18h] [bp-8h]
  int v18; // [sp+1Ch] [bp-4h]

  v1 = (unsigned int *)((char *)this + 24);
  v2 = (unsigned int *)*((_DWORD *)this + 8);
  v14 = 0;
  v15 = 0;
  v18 = 0;
  v16 = &v14;
  v17 = &v14;
  if ( v2 == (unsigned int *)((char *)this + 24) )
  {
    v8 = 0;
  }
  else
  {
    while ( 1 )
    {
      std::_Rb_tree<TileEntityRenderer *,TileEntityRenderer *,std::_Identity<TileEntityRenderer *>,std::less<TileEntityRenderer *>,std::allocator<TileEntityRenderer *>>::_M_insert_unique<TileEntityRenderer * const&>(
        (int)&v12,
        &v13,
        v2 + 5);
      v11 = v2[5];
      if ( v11 )
        (*(void (__fastcall **)(unsigned int))(*(_DWORD *)v11 + 4))(v11);
      v8 = v15;
      v2 = (unsigned int *)sub_37F364(v2);
      if ( v2 == v1 )
        break;
      while ( 1 )
      {
        v10 = v8;
        if ( !v8 )
          break;
        v4 = v2[5];
        v5 = v10;
        v6 = &v14;
        do
        {
          v7 = v5[4];
          if ( v4 > v7 )
            v5 = (int *)v5[3];
          else
            v6 = v5;
          if ( v4 <= v7 )
            v5 = (int *)v5[2];
        }
        while ( v5 );
        if ( v6 == &v14 || v4 < v6[4] )
          break;
        v8 = v10;
        v9 = sub_37F364(v2);
        v2 = (unsigned int *)v9;
        if ( (unsigned int *)v9 == v1 )
          goto LABEL_19;
      }
    }
  }
LABEL_19:
  std::_Rb_tree<TileEntityRenderer *,TileEntityRenderer *,std::_Identity<TileEntityRenderer *>,std::less<TileEntityRenderer *>,std::allocator<TileEntityRenderer *>>::_M_erase(
    (int)&v13,
    v8);
  std::_Rb_tree<TileEntityRendererId,std::pair<TileEntityRendererId const,TileEntityRenderer *>,std::_Select1st<std::pair<TileEntityRendererId const,TileEntityRenderer *>>,std::less<TileEntityRendererId>,std::allocator<std::pair<TileEntityRendererId const,TileEntityRenderer *>>>::_M_erase(
    (int)this + 20,
    *((_DWORD **)this + 7));
}


// ===== _ZN26TileEntityRenderDispatcher7destroyEv @ 0x2a4684 =====
void __fastcall TileEntityRenderDispatcher::destroy(TileEntityRenderDispatcher *this)
{
  TileEntityRenderDispatcher *v1; // r4

  v1 = (TileEntityRenderDispatcher *)TileEntityRenderDispatcher::instance;
  TileEntityRenderDispatcher::instance = 0;
  if ( v1 )
  {
    TileEntityRenderDispatcher::~TileEntityRenderDispatcher(v1);
    operator delete(v1);
  }
}


// ===== _ZN26TileEntityRenderDispatcherC2Ev @ 0x2a4918 =====
// Alternative name is '_ZN26TileEntityRenderDispatcherC1Ev'
void __fastcall TileEntityRenderDispatcher::TileEntityRenderDispatcher(TileEntityRenderDispatcher *this)
{
  char *v2; // r6
  int v3; // r7
  SignRenderer *v4; // r7
  TileEntityRenderer *v5; // r7
  int i; // r4
  _BYTE v7[8]; // [sp+0h] [bp-14h] BYREF
  int v8; // [sp+8h] [bp-Ch] BYREF
  SignRenderer *v9; // [sp+Ch] [bp-8h]

  v2 = (char *)this + 24;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 8) = (char *)this + 24;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 9) = (char *)this + 24;
  v3 = operator new(0x430u);
  TileEntityRenderer::TileEntityRenderer((TileEntityRenderer *)v3);
  *(_DWORD *)v3 = &off_436EE8;
  ChestModel::ChestModel((ChestModel *)(v3 + 56), 0);
  ChestModel::ChestModel((ChestModel *)(v3 + 564), 1);
  v9 = (SignRenderer *)v3;
  v8 = 1;
  std::_Rb_tree<TileEntityRendererId,std::pair<TileEntityRendererId const,TileEntityRenderer *>,std::_Select1st<std::pair<TileEntityRendererId const,TileEntityRenderer *>>,std::less<TileEntityRendererId>,std::allocator<std::pair<TileEntityRendererId const,TileEntityRenderer *>>>::_M_insert_unique<std::pair<TileEntityRendererId,ChestRenderer *>>(
    (int)v7,
    (_DWORD *)this + 5,
    &v8);
  v4 = (SignRenderer *)operator new(0x1BCu);
  SignRenderer::SignRenderer(v4);
  v9 = v4;
  v8 = 2;
  std::_Rb_tree<TileEntityRendererId,std::pair<TileEntityRendererId const,TileEntityRenderer *>,std::_Select1st<std::pair<TileEntityRendererId const,TileEntityRenderer *>>,std::less<TileEntityRendererId>,std::allocator<std::pair<TileEntityRendererId const,TileEntityRenderer *>>>::_M_insert_unique<std::pair<TileEntityRendererId,SignRenderer *>>(
    (int)v7,
    (_DWORD *)this + 5,
    &v8);
  v5 = (TileEntityRenderer *)operator new(0x38u);
  *(_DWORD *)v5 = 0;
  *((_DWORD *)v5 + 1) = 0;
  *((_DWORD *)v5 + 2) = 0;
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 5) = 0;
  *((_DWORD *)v5 + 6) = 0;
  *((_DWORD *)v5 + 7) = 0;
  *((_DWORD *)v5 + 8) = 0;
  *((_DWORD *)v5 + 9) = 0;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 11) = 0;
  *((_DWORD *)v5 + 12) = 0;
  *((_DWORD *)v5 + 13) = 0;
  TileEntityRenderer::TileEntityRenderer(v5);
  *(_DWORD *)v5 = &off_43F7A0;
  v8 = 3;
  v9 = v5;
  std::_Rb_tree<TileEntityRendererId,std::pair<TileEntityRendererId const,TileEntityRenderer *>,std::_Select1st<std::pair<TileEntityRendererId const,TileEntityRenderer *>>,std::less<TileEntityRendererId>,std::allocator<std::pair<TileEntityRendererId const,TileEntityRenderer *>>>::_M_insert_unique<std::pair<TileEntityRendererId,MobSpawnerRenderer *>>(
    (int)v7,
    (_DWORD *)this + 5,
    &v8);
  for ( i = *((_DWORD *)this + 8); v2 != (char *)i; i = sub_37F364(i) )
    TileEntityRenderer::init(*(_DWORD *)(i + 20), (int)this);
}


// ===== _ZN26TileEntityRenderDispatcher11getInstanceEv @ 0x2a4a28 =====
int __fastcall TileEntityRenderDispatcher::getInstance(TileEntityRenderDispatcher *this)
{
  int result; // r0
  TileEntityRenderDispatcher *v2; // r6
  TileEntityRenderDispatcher *v3; // r5

  result = TileEntityRenderDispatcher::instance;
  if ( !TileEntityRenderDispatcher::instance )
  {
    v2 = (TileEntityRenderDispatcher *)operator new(0x2Cu);
    TileEntityRenderDispatcher::TileEntityRenderDispatcher(v2);
    v3 = (TileEntityRenderDispatcher *)TileEntityRenderDispatcher::instance;
    TileEntityRenderDispatcher::instance = (int)v2;
    if ( v3 )
    {
      TileEntityRenderDispatcher::~TileEntityRenderDispatcher(v3);
      operator delete(v3);
      return TileEntityRenderDispatcher::instance;
    }
    else
    {
      return (int)v2;
    }
  }
  return result;
}


// ===== DATA _ZN26TileEntityRenderDispatcher9playerPosE_ptr @ 0x481e78 =====
// hex: c022fa0098baf50038cbf9003cccf90088caf90000cbf90068caf9006ccaf900
// ===== DATA _ZN26TileEntityRenderDispatcher8instanceE_ptr @ 0x48328c =====
// hex: cc22fa0098f74300e0aa430088bb43008822fa0068cb430080aa4300c823fa00
// ===== DATA _ZN26TileEntityRenderDispatcher9playerPosE @ 0xfa22c0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN26TileEntityRenderDispatcher8instanceE @ 0xfa22cc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
