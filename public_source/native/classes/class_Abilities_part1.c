// ===== _ZN9AbilitiesC2Ev @ 0x16e6ac =====
// Alternative name is '_ZN9AbilitiesC1Ev'
void __fastcall Abilities::Abilities(Abilities *this)
{
  *(_BYTE *)this = 0;
  *((_BYTE *)this + 1) = 0;
  *((_BYTE *)this + 2) = 0;
  *((_BYTE *)this + 3) = 0;
  *((_BYTE *)this + 4) = 0;
}


// ===== _ZN9Abilities12loadSaveDataERK11CompoundTag @ 0x16e87c =====
void __fastcall Abilities::loadSaveData(Abilities *this, const CompoundTag *a2)
{
  int v4; // r9
  void *v5; // r0
  int Compound; // r8
  void *v7; // r0
  char Boolean; // r0
  int v9; // r2
  void *v10; // r3
  bool v11; // zf
  char v12; // r0
  int v13; // r2
  void *v14; // r3
  char v15; // r0
  int v16; // r2
  void *v17; // r3
  char v18; // r0
  int v19; // r2
  void *v20; // r3
  unsigned int *v21; // r2
  int v22; // r1
  unsigned int *v23; // r2
  int v24; // r1
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r2
  int v28; // r1
  unsigned int *v29; // r2
  int v30; // r1
  unsigned int *v31; // r2
  int v32; // r1
  _BYTE v33[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v34[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v34, "abilities", v33);
  v4 = CompoundTag::contains(a2, v34);
  v5 = (void *)(v34[0] - 12);
  if ( (int *)(v34[0] - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v34[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v34, "abilities", v33);
    Compound = CompoundTag::getCompound(a2, v34);
    v7 = (void *)(v34[0] - 12);
    if ( (int *)(v34[0] - 12) != &dword_FAFC38 )
    {
      v25 = (unsigned int *)(v34[0] - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v25);
      while ( __strex(v26 - 1, v25) );
      __dmb(0xFu);
      if ( v26 <= 0 )
        operator delete(v7);
    }
    sub_3AC20C(v34, "invulnerable", v33);
    Boolean = CompoundTag::getBoolean(Compound, v34);
    v9 = v34[0];
    v10 = (void *)(v34[0] - 12);
    v11 = v34[0] - 12 == (_DWORD)&dword_FAFC38;
    *(_BYTE *)this = Boolean;
    if ( !v11 )
    {
      v29 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v30 = __ldrex(v29);
      while ( __strex(v30 - 1, v29) );
      __dmb(0xFu);
      if ( v30 <= 0 )
        operator delete(v10);
    }
    sub_3AC20C(v34, "flying", v33);
    v12 = CompoundTag::getBoolean(Compound, v34);
    v13 = v34[0];
    v14 = (void *)(v34[0] - 12);
    v11 = v34[0] - 12 == (_DWORD)&dword_FAFC38;
    *((_BYTE *)this + 1) = v12;
    if ( !v11 )
    {
      v31 = (unsigned int *)(v13 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v14);
    }
    sub_3AC20C(v34, "mayfly", v33);
    v15 = CompoundTag::getBoolean(Compound, v34);
    v16 = v34[0];
    v17 = (void *)(v34[0] - 12);
    v11 = v34[0] - 12 == (_DWORD)&dword_FAFC38;
    *((_BYTE *)this + 2) = v15;
    if ( !v11 )
    {
      v27 = (unsigned int *)(v16 - 4);
      __dmb(0xFu);
      do
        v28 = __ldrex(v27);
      while ( __strex(v28 - 1, v27) );
      __dmb(0xFu);
      if ( v28 <= 0 )
        operator delete(v17);
    }
    sub_3AC20C(v34, "instabuild", v33);
    v18 = CompoundTag::getBoolean(Compound, v34);
    v19 = v34[0];
    v20 = (void *)(v34[0] - 12);
    v11 = v34[0] - 12 == (_DWORD)&dword_FAFC38;
    *((_BYTE *)this + 3) = v18;
    if ( !v11 )
    {
      v21 = (unsigned int *)(v19 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v20);
    }
  }
}


