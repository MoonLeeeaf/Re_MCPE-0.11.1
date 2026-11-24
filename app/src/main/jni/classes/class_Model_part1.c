// ===== _ZN5Model6renderEv @ 0x15c920 =====
void __fastcall Model::render(Model *this)
{
  ;
}


// ===== _ZN5Model9setupAnimEffffff @ 0x15c924 =====
void __fastcall Model::setupAnim(Model *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  ;
}


// ===== _ZN5Model15prepareMobModelER3Mobfff @ 0x15c928 =====
void __fastcall Model::prepareMobModel(Model *this, Mob *a2, float a3, float a4, float a5)
{
  ;
}


// ===== _ZN5Model6renderER6Entityffffff @ 0x20ddc4 =====
int __fastcall Model::render(Model *this, Entity *a2, float a3, float a4, float a5, float a6, float a7, float a8)
{
  return (*(int (__fastcall **)(Model *, Entity *, _DWORD))(*(_DWORD *)this + 36))(this, a2, LODWORD(a3));
}


// ===== _ZN5Model14onAppSuspendedEv @ 0x2523b4 =====
int __fastcall Model::onAppSuspended(Model *this)
{
  return (*(int (__fastcall **)(Model *))(*(_DWORD *)this + 32))(this);
}


// ===== _ZN5ModelD2Ev @ 0x253728 =====
// Alternative name is '_ZN5ModelD1Ev'
void __fastcall Model::~Model(Model *this)
{
  ModelPart **v2; // r5
  ModelPart **v3; // r7
  ModelPart *v4; // r4
  ModelPart *v5; // t1
  void *v6; // r0

  v2 = (ModelPart **)*((_DWORD *)this + 4);
  v3 = (ModelPart **)*((_DWORD *)this + 5);
  *(_DWORD *)this = &off_438C30;
  while ( v3 != v2 )
  {
    v5 = *v2++;
    v4 = v5;
    if ( v5 )
    {
      ModelPart::~ModelPart(v4);
      operator delete(v4);
    }
  }
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 27);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 24);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 21);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 18);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 15);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 12);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 9);
  v6 = (void *)*((_DWORD *)this + 4);
  if ( v6 )
    operator delete(v6);
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN5ModelD0Ev @ 0x2537ac =====
void __fastcall Model::~Model(Model *this)
{
  Model::~Model(this);
  operator delete(this);
}


// ===== _ZN5Model5clearEv @ 0x25457c =====
int __fastcall Model::clear(int this)
{
  int v1; // r5
  int v2; // r3
  unsigned int v3; // r4
  int v4; // r0

  v1 = this;
  v2 = *(_DWORD *)(this + 16);
  if ( (unsigned int)(*(_DWORD *)(this + 20) - v2) >> 2 )
  {
    v3 = 0;
    do
    {
      v4 = *(_DWORD *)(v2 + 4 * v3++);
      this = Mesh::reset((Mesh *)(v4 + 84));
      v2 = *(_DWORD *)(v1 + 16);
    }
    while ( v3 < (*(_DWORD *)(v1 + 20) - v2) >> 2 );
  }
  return this;
}


// ===== _ZN5ModelC2Ev @ 0x26a7fc =====
// Alternative name is '_ZN5ModelC1Ev'
void __fastcall Model::Model(Model *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  _BYTE v23[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v24[2]; // [sp+Ch] [bp-8h] BYREF

  AppPlatformListener::AppPlatformListener(this);
  *((_BYTE *)this + 28) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)this = &off_438C30;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  sub_3AC20C(v24, "entity", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 36),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v2 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(v24, "entity_alphatest", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 48),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v3 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(v24, "entity_alphablend", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 60),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v4 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v24, "entity_static", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 72),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v5 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v17 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v24, "entity_emissive", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 84),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v6 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v24, "entity_emissive_alpha", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 96),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v7 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v24, "entity_change_color", v23);
  MaterialPtr::MaterialPtr(
    (Model *)((char *)this + 108),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)v24);
  v8 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v24[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  *((_DWORD *)this + 8) = (char *)this + 36;
}


// ===== _ZN5Model13copyModelPartERK9ModelPartRS0_ @ 0x26adb4 =====
int *__fastcall Model::copyModelPart(int *result, _DWORD *a2)
{
  int v2; // r3
  int v3; // r3
  int v4; // r3

  v2 = result[4];
  a2[3] = result[3];
  a2[4] = v2;
  v3 = *result;
  a2[5] = result[5];
  *a2 = v3;
  v4 = result[2];
  a2[1] = result[1];
  a2[2] = v4;
  return result;
}


// ===== DATA _ZTV5Model @ 0x438c28 =====
// hex: 000000000000000029372500ad37250089c41500b52325008dc4150091c41500
// ===== DATA _ZTV5Model_ptr @ 0x482eac =====
// hex: 288c43004898430038794300889843004011440060814300c8784300580cfa00
