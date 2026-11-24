// ===== _ZN14SignTileEntity14onUpdatePacketEP11CompoundTag @ 0x2afb78 =====
int __fastcall SignTileEntity::onUpdatePacket(SignTileEntity *this, CompoundTag *a2)
{
  return (*(int (__fastcall **)(SignTileEntity *, CompoundTag *))(*(_DWORD *)this + 8))(this, a2);
}


// ===== _ZN14SignTileEntityD2Ev @ 0x2b4854 =====
// Alternative name is '_ZN14SignTileEntityD1Ev'
void __fastcall SignTileEntity::~SignTileEntity(SignTileEntity *this)
{
  char *v1; // r4
  char *v2; // r5
  int v4; // r2
  int v5; // t1
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r1

  v1 = (char *)this + 112;
  *(_DWORD *)this = &off_43E748;
  v2 = (char *)this + 96;
  do
  {
    v5 = *((_DWORD *)v1 - 1);
    v1 -= 4;
    v4 = v5;
    v6 = (void *)(v5 - 12);
    if ( (int *)(v5 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v4 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v6);
    }
  }
  while ( v2 != v1 );
  TileEntity::~TileEntity(this);
}


// ===== _ZN14SignTileEntityD0Ev @ 0x2b4af0 =====
void __fastcall SignTileEntity::~SignTileEntity(SignTileEntity *this)
{
  char *v1; // r4
  char *v2; // r5
  int v4; // r2
  int v5; // t1
  void *v6; // r0
  unsigned int *v7; // r2
  int v8; // r1

  v1 = (char *)this + 112;
  *(_DWORD *)this = &off_43E748;
  v2 = (char *)this + 96;
  do
  {
    v5 = *((_DWORD *)v1 - 1);
    v1 -= 4;
    v4 = v5;
    v6 = (void *)(v5 - 12);
    if ( (int *)(v5 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v4 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v6);
    }
  }
  while ( v2 != v1 );
  TileEntity::~TileEntity(this);
  operator delete(this);
}


// ===== _ZN14SignTileEntityC1ERK7TilePos @ 0x2c1eec =====
// Alternative name is '_ZN14SignTileEntityC2ERK7TilePos'
void __fastcall SignTileEntity::SignTileEntity(SignTileEntity *this, const TilePos *a2)
{
  void *v4; // r0
  unsigned int *v5; // r2
  int v6; // r1
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  int v8; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(&v8, "Sign", v7);
  TileEntity::TileEntity((int)this, 4, (int *)a2);
  v4 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 24) = &dword_FAFC44;
  *((_DWORD *)this + 25) = &dword_FAFC44;
  *(_DWORD *)this = &off_43E748;
  *((_DWORD *)this + 26) = &dword_FAFC44;
  *((_DWORD *)this + 27) = &dword_FAFC44;
  *((_DWORD *)this + 28) = -1;
  *((_BYTE *)this + 116) = 1;
  *((_DWORD *)this + 15) = 2;
}


// ===== _ZN14SignTileEntity10isEditableEv @ 0x2c1f80 =====
int __fastcall SignTileEntity::isEditable(SignTileEntity *this)
{
  return *((unsigned __int8 *)this + 116);
}


// ===== _ZN14SignTileEntity11setEditableEb @ 0x2c1f88 =====
int __fastcall SignTileEntity::setEditable(int this, bool a2)
{
  *(_BYTE *)(this + 116) = a2;
  return this;
}


// ===== _ZN14SignTileEntity4saveEP11CompoundTag @ 0x2d9aac =====
int __fastcall SignTileEntity::save(SignTileEntity *this, CompoundTag *a2)
{
  int v4; // r5
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[4]; // [sp+4h] [bp-10h] BYREF
  const void *v19[2]; // [sp+Ch] [bp-8h] BYREF

  v4 = TileEntity::save(this, a2);
  if ( v4 )
  {
    sub_3AC20C(v19, "Text1", v18);
    CompoundTag::putString((int)a2, v19, (int)this + 96);
    v6 = (char *)v19[0] - 12;
    if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
    {
      v12 = (unsigned int *)((char *)v19[0] - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v6);
    }
    sub_3AC20C(v19, "Text2", v18);
    CompoundTag::putString((int)a2, v19, (int)this + 100);
    v7 = (char *)v19[0] - 12;
    if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
    {
      v14 = (unsigned int *)((char *)v19[0] - 4);
      __dmb(0xFu);
      do
        v15 = __ldrex(v14);
      while ( __strex(v15 - 1, v14) );
      __dmb(0xFu);
      if ( v15 <= 0 )
        operator delete(v7);
    }
    sub_3AC20C(v19, "Text3", v18);
    CompoundTag::putString((int)a2, v19, (int)this + 104);
    v8 = (char *)v19[0] - 12;
    if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
    {
      v16 = (unsigned int *)((char *)v19[0] - 4);
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 <= 0 )
        operator delete(v8);
    }
    sub_3AC20C(v19, "Text4", v18);
    CompoundTag::putString((int)a2, v19, (int)this + 108);
    v9 = (char *)v19[0] - 12;
    if ( (char *)v19[0] - 12 != (char *)&dword_FAFC38 )
    {
      v10 = (unsigned int *)((char *)v19[0] - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v9);
    }
  }
  return v4;
}


// ===== _ZN14SignTileEntity4loadEP11CompoundTag @ 0x2d9dec =====
void __fastcall SignTileEntity::load(SignTileEntity *this, CompoundTag *a2)
{
  char *v4; // r8
  int *String; // r0
  char *v6; // r0
  int *v7; // r0
  char *v8; // r0
  int *v9; // r0
  char *v10; // r0
  int *v11; // r0
  char *v12; // r0
  int i; // r4
  char *v14; // r0
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r2
  int v24; // r3
  _BYTE v25[4]; // [sp+4h] [bp-10h] BYREF
  const void *v26[2]; // [sp+Ch] [bp-8h] BYREF

  *((_BYTE *)this + 116) = 0;
  TileEntity::load();
  v4 = (char *)this + 96;
  sub_3AC20C(v26, "Text1", v25);
  String = CompoundTag::getString((int)a2, v26);
  sub_3AB964((char *)this + 96, String);
  v6 = (char *)v26[0] - 12;
  if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)((char *)v26[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v26, "Text2", v25);
  v7 = CompoundTag::getString((int)a2, v26);
  sub_3AB964((char *)this + 100, v7);
  v8 = (char *)v26[0] - 12;
  if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v26[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(v26, "Text3", v25);
  v9 = CompoundTag::getString((int)a2, v26);
  sub_3AB964((char *)this + 104, v9);
  v10 = (char *)v26[0] - 12;
  if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
  {
    v19 = (unsigned int *)((char *)v26[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v26, "Text4", v25);
  v11 = CompoundTag::getString((int)a2, v26);
  sub_3AB964((char *)this + 108, v11);
  v12 = (char *)v26[0] - 12;
  if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)((char *)v26[0] - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v12);
  }
  for ( i = 0; i != 16; i += 4 )
  {
    if ( Util::utf8len((int *)&v4[i]) > 15 )
    {
      Util::utf8substring((int *)v26, (char **)&v4[i], 0, 15);
      sub_3A9DD0(&v4[i], v26);
      v14 = (char *)v26[0] - 12;
      if ( (char *)v26[0] - 12 != (char *)&dword_FAFC38 )
      {
        v15 = (unsigned int *)((char *)v26[0] - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v14);
      }
    }
  }
}


// ===== _ZN14SignTileEntity15getUpdatePacketEv @ 0x2da1c0 =====
SignTileEntity *__fastcall SignTileEntity::getUpdatePacket(SignTileEntity *this, _DWORD *a2)
{
  Packet *v4; // r4
  int v5; // lr
  int v6; // r2
  _DWORD v8[8]; // [sp+0h] [bp-20h] BYREF
  _DWORD v9[9]; // [sp+20h] [bp+0h] BYREF

  CompoundTag::CompoundTag((CompoundTag *)v8);
  (*(void (__fastcall **)(_DWORD *, _DWORD *))(*a2 + 12))(a2, v8);
  CompoundTag::CompoundTag(v9, v8);
  v4 = (Packet *)operator new(0x3Cu);
  Packet::Packet(v4);
  v5 = a2[2];
  v6 = a2[3];
  *((_DWORD *)v4 + 4) = a2[1];
  *((_DWORD *)v4 + 5) = v5;
  *(_DWORD *)v4 = &off_43A880;
  *((_DWORD *)v4 + 6) = v6;
  CompoundTag::CompoundTag((_DWORD *)v4 + 7, v9);
  CompoundTag::~CompoundTag((CompoundTag *)v9);
  *(_DWORD *)this = v4;
  CompoundTag::~CompoundTag((CompoundTag *)v8);
  return this;
}


// ===== DATA _ZTV14SignTileEntity @ 0x43e740 =====
// hex: 000000000000000055482b00f14a2b00ed9d2d00ad9a2d0089f91500d1d01500
// ===== DATA _ZTV14SignTileEntity_ptr @ 0x48335c =====
// hex: 40e74300e8da430068ee43001000440090e64300e0fb4300f8014400b0d64300
