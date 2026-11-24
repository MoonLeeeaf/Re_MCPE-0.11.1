// ===== _ZN19EntityShaderManagerD2Ev @ 0x2b139c =====
// Alternative name is '_ZN19EntityShaderManagerD1Ev'
void __fastcall EntityShaderManager::~EntityShaderManager(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_43E568;
  MaterialPtr::~MaterialPtr(this + 7);
  MaterialPtr::~MaterialPtr(this + 4);
  MaterialPtr::~MaterialPtr(this + 1);
}


// ===== _ZN19EntityShaderManagerD0Ev @ 0x2b3ef8 =====
void __fastcall EntityShaderManager::~EntityShaderManager(RenderMaterialGroup **this)
{
  *this = (RenderMaterialGroup *)&off_43E568;
  MaterialPtr::~MaterialPtr(this + 7);
  MaterialPtr::~MaterialPtr(this + 4);
  MaterialPtr::~MaterialPtr(this + 1);
  operator delete(this);
}


// ===== _ZN19EntityShaderManagerC2Ev @ 0x2c8548 =====
// Alternative name is '_ZN19EntityShaderManagerC1Ev'
void __fastcall EntityShaderManager::EntityShaderManager(EntityShaderManager *this)
{
  char *v3; // r0
  char *v4; // r0
  char *v5; // r0
  ShaderUniform *v6; // r0
  char *v7; // r2
  char *v8; // r3
  bool v9; // zf
  ShaderUniform *v10; // r0
  char *v11; // r2
  char *v12; // r3
  ShaderUniform *v13; // r0
  char *v14; // r2
  char *v15; // r3
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r2
  int v19; // r1
  unsigned int *v20; // r2
  int v21; // r1
  unsigned int *v22; // r2
  int v23; // r1
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // [sp+4h] [bp+0h] BYREF
  char *v29; // [sp+Ch] [bp+8h] BYREF

  *(_DWORD *)this = &off_43E568;
  sub_3AC20C(&v29, "entity", &v28);
  MaterialPtr::MaterialPtr(
    (EntityShaderManager *)((char *)this + 4),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)&v29);
  v3 = v29 - 12;
  if ( v29 - 12 != (char *)&dword_FAFC38 )
  {
    v16 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(&v29, "entity_alphatest", &v28);
  MaterialPtr::MaterialPtr(
    (EntityShaderManager *)((char *)this + 16),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)&v29);
  v4 = v29 - 12;
  if ( v29 - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v29, "entity_static", &v28);
  MaterialPtr::MaterialPtr(
    (EntityShaderManager *)((char *)this + 28),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)&v29);
  v5 = v29 - 12;
  if ( v29 - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v29, "TILE_LIGHT_COLOR", &v28);
  v6 = ShaderUniform::get((const void **)&v29);
  v7 = v29;
  v8 = v29 - 12;
  v9 = v29 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 10) = v6;
  if ( !v9 )
  {
    v22 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(&v29, "OVERLAY_COLOR", &v28);
  v10 = ShaderUniform::get((const void **)&v29);
  v11 = v29;
  v12 = v29 - 12;
  v9 = v29 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 11) = v10;
  if ( !v9 )
  {
    v20 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(&v29, "CHANGE_COLOR", &v28);
  v13 = ShaderUniform::get((const void **)&v29);
  v14 = v29;
  v15 = v29 - 12;
  v9 = v29 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 12) = v13;
  if ( !v9 )
  {
    v18 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v15);
  }
}


// ===== _ZN19EntityShaderManager22_setupShaderParametersEfRK5Color @ 0x2c874c =====
int __fastcall EntityShaderManager::_setupShaderParameters(EntityShaderManager *this, int a2, const Color *a3)
{
  ShaderUniform *v5; // r0
  int v7[4]; // [sp+0h] [bp-10h] BYREF

  v5 = (ShaderUniform *)*((_DWORD *)this + 10);
  v7[0] = a2;
  v7[1] = a2;
  v7[2] = a2;
  v7[3] = 1065353216;
  ShaderUniform::operator<<(v5, v7);
  return ShaderUniform::operator<<(*((ShaderUniform **)this + 11), (int *)a3);
}


// ===== _ZN19EntityShaderManager22_setupShaderParametersER10TileSourceRK7TilePosf @ 0x2c8778 =====
int __fastcall EntityShaderManager::_setupShaderParameters(
        EntityShaderManager *this,
        TileSource *a2,
        const TilePos *a3,
        float a4)
{
  int v5; // r6
  int v6; // r7
  unsigned int LightColor; // r0
  ShaderUniform *v8; // r6
  int v10[5]; // [sp+0h] [bp-14h] BYREF

  v5 = *(_DWORD *)a3;
  v6 = *((_DWORD *)a3 + 2);
  v10[1] = *((_DWORD *)a3 + 1);
  v10[0] = v5;
  v10[2] = v6;
  LightColor = TileSource::getLightColor(a2, (const TilePos *)v10, 0);
  v8 = (ShaderUniform *)*((_DWORD *)this + 10);
  LightTexture::getColorForUV((float *)v10, LightColor);
  ShaderUniform::operator<<(v8, v10);
  return ShaderUniform::operator<<(*((ShaderUniform **)this + 11), &Color::NIL);
}


// ===== _ZN19EntityShaderManager22_setupShaderParametersER6EntityRK5Colorf @ 0x2cacc4 =====
int __fastcall EntityShaderManager::_setupShaderParameters(
        EntityShaderManager *this,
        Entity *a2,
        const Color *a3,
        float a4)
{
  float v6; // r2
  float v8; // r3
  unsigned int LightColor; // r0
  ShaderUniform *v10; // r5
  float v12[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v13[4]; // [sp+Ch] [bp-20h] BYREF
  int v14; // [sp+10h] [bp-1Ch]
  float v15[5]; // [sp+18h] [bp-14h] BYREF

  v6 = *((float *)a2 + 8);
  v12[1] = *((float *)a2 + 7);
  v8 = *((float *)a2 + 6);
  v12[2] = v6;
  v12[0] = v8;
  TilePos::TilePos((TilePos *)v13, v12);
  if ( TileSource::getTilePtr(*((TileSource **)a2 + 12), (const TilePos *)v13) )
    ++v14;
  LightColor = TileSource::getLightColor(*((TileSource **)a2 + 12), (const TilePos *)v13, 0);
  v10 = (ShaderUniform *)*((_DWORD *)this + 10);
  LightTexture::getColorForUV(v15, LightColor);
  ShaderUniform::operator<<(v10, (int *)v15);
  return ShaderUniform::operator<<(*((ShaderUniform **)this + 11), (int *)a3);
}


// ===== _ZN19EntityShaderManager22_setupShaderParametersER6EntityRK5ColorS4_f @ 0x2cad20 =====
int __fastcall EntityShaderManager::_setupShaderParameters(
        ShaderUniform **this,
        Entity *a2,
        const Color *a3,
        const Color *a4,
        float a5)
{
  EntityShaderManager::_setupShaderParameters((EntityShaderManager *)this, a2, a3, a5);
  return ShaderUniform::operator<<(*(this + 12), (int *)a4);
}


// ===== _ZN19EntityShaderManager22_setupShaderParametersER6Entityf @ 0x2cad90 =====
int __fastcall EntityShaderManager::_setupShaderParameters(EntityShaderManager *this, Entity *a2, float a3)
{
  _BYTE v7[20]; // [sp+0h] [bp-14h] BYREF

  (*(void (__fastcall **)(_BYTE *, EntityShaderManager *, Entity *, _DWORD))(*(_DWORD *)this + 8))(
    v7,
    this,
    a2,
    LODWORD(a3));
  return EntityShaderManager::_setupShaderParameters(this, a2, (const Color *)v7, a3);
}


// ===== DATA _ZTV19EntityShaderManager @ 0x43e560 =====
// hex: 00000000000000009d132b00f93e2b0095042c00000000000000000000000000
// ===== DATA _ZTV19EntityShaderManager_ptr @ 0x4816ec =====
// hex: 60e5430010c84300c022440028884300787b420070994200c8914200d0954200
