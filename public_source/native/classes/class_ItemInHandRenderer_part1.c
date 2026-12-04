// ===== _ZN18ItemInHandRenderer14onAppSuspendedEv @ 0x2595a4 =====
void *__fastcall ItemInHandRenderer::onAppSuspended(ItemInHandRenderer *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  _DWORD *v4; // r6
  int v5; // r2
  void *v6; // r0
  void *result; // r0
  unsigned int *v8; // r2
  int v9; // r3

  v2 = (_DWORD *)*((_DWORD *)this + 35);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)v2[4];
      v4 = (_DWORD *)*v2;
      if ( v3 )
      {
        v5 = v3[11];
        v6 = (void *)(v5 - 12);
        if ( (int *)(v5 - 12) != &dword_FAFC38 )
        {
          v8 = (unsigned int *)(v5 - 4);
          __dmb(0xFu);
          do
            v9 = __ldrex(v8);
          while ( __strex(v9 - 1, v8) );
          __dmb(0xFu);
          if ( v9 <= 0 )
            operator delete(v6);
        }
        Mesh::~Mesh((Mesh *)(v3 + 1));
        operator delete(v3);
      }
      v2[4] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  result = memset(*((void **)this + 33), 0, 4 * *((_DWORD *)this + 34));
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 35) = 0;
  return result;
}


// ===== _ZN18ItemInHandRendererD2Ev @ 0x25a744 =====
// Alternative name is '_ZN18ItemInHandRendererD1Ev'
void __fastcall ItemInHandRenderer::~ItemInHandRenderer(ItemInHandRenderer *this)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r5
  _DWORD *v4; // r6
  int v5; // r2
  void *v6; // r0
  void *v7; // r0
  int v8; // r0
  unsigned int *v9; // r2
  int v10; // r3

  v2 = (_DWORD *)*((_DWORD *)this + 35);
  *(_DWORD *)this = &off_439DB0;
  *((_DWORD *)this + 13) = &off_439DC8;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)v2[4];
      v4 = (_DWORD *)*v2;
      if ( v3 )
      {
        v5 = v3[11];
        v6 = (void *)(v5 - 12);
        if ( (int *)(v5 - 12) != &dword_FAFC38 )
        {
          v9 = (unsigned int *)(v5 - 4);
          __dmb(0xFu);
          do
            v10 = __ldrex(v9);
          while ( __strex(v10 - 1, v9) );
          __dmb(0xFu);
          if ( v10 <= 0 )
            operator delete(v6);
        }
        Mesh::~Mesh((Mesh *)(v3 + 1));
        operator delete(v3);
      }
      v2[4] = 0;
      operator delete(v2);
      if ( !v4 )
        break;
      v2 = v4;
    }
  }
  memset(*((void **)this + 33), 0, 4 * *((_DWORD *)this + 34));
  v7 = (void *)*((_DWORD *)this + 33);
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 35) = 0;
  operator delete(v7);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 30);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 27);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 24);
  v8 = *((_DWORD *)this + 15);
  if ( v8 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  *((_DWORD *)this + 15) = 0;
  AppPlatformListener::~AppPlatformListener((ItemInHandRenderer *)((char *)this + 52));
  *(_DWORD *)this = &off_43E568;
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 7);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 4);
  MaterialPtr::~MaterialPtr((RenderMaterialGroup **)this + 1);
}


// ===== _ZN18ItemInHandRendererD0Ev @ 0x25a85c =====
void __fastcall ItemInHandRenderer::~ItemInHandRenderer(ItemInHandRenderer *this)
{
  ItemInHandRenderer::~ItemInHandRenderer(this);
  operator delete(this);
}


// ===== _ZN18ItemInHandRenderer14_initMaterialsEv @ 0x26315c =====
void __fastcall ItemInHandRenderer::_initMaterials(ItemInHandRenderer *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2
  _BYTE v11[4]; // [sp+4h] [bp-18h] BYREF
  int v12; // [sp+8h] [bp-14h] BYREF
  RenderMaterialGroup *v13[4]; // [sp+Ch] [bp-10h] BYREF

  sub_3AC20C(&v12, "item_in_hand", v11);
  RenderMaterialGroup::getMaterial((int)v13, (int)&RenderMaterialGroup::switchable, (int)&v12);
  MaterialPtr::operator=((unsigned int)this + 120, (int)v13);
  MaterialPtr::~MaterialPtr(v13);
  v2 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(&v12, "entity", v11);
  RenderMaterialGroup::getMaterial((int)v13, (int)&RenderMaterialGroup::switchable, (int)&v12);
  MaterialPtr::operator=((unsigned int)this + 96, (int)v13);
  MaterialPtr::~MaterialPtr(v13);
  v3 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(&v12, "entity_alphatest", v11);
  RenderMaterialGroup::getMaterial((int)v13, (int)&RenderMaterialGroup::switchable, (int)&v12);
  MaterialPtr::operator=((unsigned int)this + 108, (int)v13);
  MaterialPtr::~MaterialPtr(v13);
  v4 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
}


// ===== _ZN18ItemInHandRenderer15_chooseMaterialER10RenderCall @ 0x263298 =====
int __fastcall ItemInHandRenderer::_chooseMaterial(int a1, int a2)
{
  if ( *(_BYTE *)(a2 + 48) )
    return a1 + 120;
  Textures::bindTexture(*(_DWORD *)(*(_DWORD *)(a1 + 80) + 308), (const void **)(a2 + 44), 0, 1);
  if ( *(_BYTE *)(a2 + 49) )
    return a1 + 108;
  else
    return a1 + 96;
}


// ===== _ZN18ItemInHandRenderer10itemPlacedEv @ 0x2632c8 =====
int __fastcall ItemInHandRenderer::itemPlaced(int this)
{
  *(_DWORD *)(this + 84) = 0;
  return this;
}


// ===== _ZN18ItemInHandRenderer8itemUsedEv @ 0x2632d0 =====
int __fastcall ItemInHandRenderer::itemUsed(int this)
{
  *(_DWORD *)(this + 84) = 0;
  return this;
}


// ===== _ZN18ItemInHandRenderer9renderTexEfRK22TextureUVCoordinateSet @ 0x2632d8 =====
int __fastcall ItemInHandRenderer::renderTex(ItemInHandRenderer *this, float a2, const TextureUVCoordinateSet *a3)
{
  float v4; // r6
  float v5; // r8
  float v6; // r7
  float v7; // r9
  int *v8; // r4
  float v9; // r1
  float v10; // r2
  ScreenRenderer *v11; // r0
  const MaterialPtr *v12; // r1

  clearDepthStencilBuffer();
  v4 = *(float *)a3;
  v5 = *((float *)a3 + 1);
  v6 = *((float *)a3 + 2);
  v7 = *((float *)a3 + 3);
  glColor = 1050253722;
  dword_F9FA9C = 1050253722;
  dword_F9FAA0 = 1050253722;
  flt_F9FAA4 = 1.0;
  if ( (dword_FA08F8 & 1) == 0 && _cxa_guard_acquire(&dword_FA08F8) )
  {
    dword_FA0904 = 0;
    dword_FA0908 = 0;
    dword_FA0910 = 0;
    dword_FA08FC = -1082130432;
    dword_FA0914 = 0;
    dword_FA0900 = -1082130432;
    dword_FA0918 = 0;
    dword_FA090C = -1082130432;
    dword_FA091C = 0;
    dword_FA0920 = -1082130432;
    dword_FA0924 = 0;
    dword_FA0928 = 0;
    _cxa_guard_release(&dword_FA08F8);
  }
  v8 = &dword_FA0908;
  Tessellator::begin((Tessellator *)Tessellator::instance, 16);
  do
  {
    v9 = *((float *)v8 - 3);
    v10 = *((float *)v8 - 2);
    v8 += 3;
    Tessellator::vertexUV((Tessellator *)Tessellator::instance, v9, v10, -0.5, v6, v7);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      *((float *)v8 - 6) + 1.0,
      *((float *)v8 - 5),
      -0.5,
      v4,
      v7);
    Tessellator::vertexUV(
      (Tessellator *)Tessellator::instance,
      *((float *)v8 - 6) + 1.0,
      *((float *)v8 - 5) + 1.0,
      -0.5,
      v4,
      v5);
    v11 = (ScreenRenderer *)Tessellator::vertexUV(
                              (Tessellator *)Tessellator::instance,
                              *((float *)v8 - 6),
                              *((float *)v8 - 5) + 1.0,
                              -0.5,
                              v6,
                              v5);
  }
  while ( v8 != (int *)&unk_FA0938 );
  v12 = (const MaterialPtr *)(ScreenRenderer::singleton(v11) + 48);
  return Tessellator::draw((Tessellator *)Tessellator::instance, v12);
}


// ===== _ZN18ItemInHandRenderer10renderFireEf @ 0x26345c =====
int __fastcall ItemInHandRenderer::renderFire(ItemInHandRenderer *this, float a2)
{
  float v2; // s17
  int v3; // r4
  float v4; // s16
  float v5; // s15
  float v6; // s24
  float v7; // s22
  float v8; // s23
  float v9; // s21
  float *v10; // r0
  float *v11; // r3
  float v12; // s11
  float v13; // s13
  float v14; // s14
  float v15; // s4
  float v16; // s5
  float v17; // s6
  float v18; // s7
  float v19; // s15
  float v20; // s8
  float v21; // s10
  float v22; // s12
  float v23; // s11
  float v24; // s13
  float v25; // s17
  float v26; // s9
  ScreenRenderer *v27; // r0
  int result; // r0
  float v29; // s17
  MatrixStack *v30; // [sp+1Ch] [bp-18h] BYREF
  float *v31; // [sp+20h] [bp-14h]
  float v32[4]; // [sp+24h] [bp-10h] BYREF

  v2 = -0.17365;
  flt_F9FAA4 = 0.9;
  glColor = 1065353216;
  v3 = 1;
  dword_F9FA9C = 1065353216;
  dword_F9FAA0 = 1065353216;
  v4 = 0.98481;
  while ( 1 )
  {
    MatrixStack::push((MatrixStack *)&v30, (int)&MatrixStack::World);
    v5 = (float)v3;
    v32[1] = -0.3;
    v6 = *(float *)(Tile::fire + 36);
    v7 = *(float *)(Tile::fire + 40);
    v8 = *(float *)(Tile::fire + 44);
    v9 = *(float *)(Tile::fire + 48);
    v32[2] = 0.0;
    v3 -= 2;
    v32[0] = v5 * 0.24;
    v10 = Matrix::translate(v31, v32);
    v11 = v31;
    v12 = v31[1];
    v13 = v31[2];
    v14 = v31[3];
    v15 = v31[8];
    v16 = v31[9];
    v17 = v31[10];
    v18 = v31[11];
    v19 = v2 * v14;
    v20 = v2 * *v31;
    v21 = v4 * v12;
    v22 = v4 * v13;
    v23 = v2 * v12;
    v24 = v2 * v13;
    v25 = -v2;
    v26 = (float)(v4 * *v31) + (float)(v25 * v15);
    v31[8] = v20 + (float)(v4 * v15);
    *v11 = v26;
    v11[1] = v21 + (float)(v25 * v16);
    v11[9] = v23 + (float)(v4 * v16);
    v11[2] = v22 + (float)(v25 * v17);
    v11[10] = v24 + (float)(v4 * v17);
    v11[3] = (float)(v4 * v14) + (float)(v25 * v18);
    v11[11] = v19 + (float)(v4 * v18);
    v27 = (ScreenRenderer *)ScreenRenderer::singleton((ScreenRenderer *)v10);
    ScreenRenderer::blitRaw(v27, -0.5, 0.5, -0.5, 0.5, -0.5, v6, v8, v7, v9);
    MatrixStack::Ref::~Ref(&v30);
    if ( v3 == -3 )
      break;
    v29 = (float)-v3 * 0.17453;
    v4 = cosf(v29);
    v2 = sinf(v29);
  }
  return result;
}


// ===== _ZN18ItemInHandRenderer18renderScreenEffectER6Playerf @ 0x263600 =====
int __fastcall ItemInHandRenderer::renderScreenEffect(ItemInHandRenderer *this, Player *a2, float a3)
{
  int result; // r0
  int v7; // r9
  int v8; // r2
  TileSource *v9; // r11
  int v10; // r3
  int v11; // r4
  int v12; // r11
  char *v13; // r0
  const TextureUVCoordinateSet *v14; // r0
  int v15; // r9
  char *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  _BYTE v21[4]; // [sp+4h] [bp-20h] BYREF
  _DWORD v22[3]; // [sp+8h] [bp-1Ch] BYREF
  const void *v23[4]; // [sp+14h] [bp-10h] BYREF

  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 236))(a2) )
  {
    v15 = *(_DWORD *)(*((_DWORD *)this + 20) + 308);
    sub_3AC20C(v23, "terrain-atlas.tga", v21);
    Textures::bindTexture(v15, v23, 0, 1);
    v16 = (char *)v23[0] - 12;
    if ( (char *)v23[0] - 12 != (char *)&dword_FAFC38 )
    {
      v19 = (unsigned int *)((char *)v23[0] - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v16);
    }
    ItemInHandRenderer::renderFire(this, a3);
  }
  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)a2 + 124))(a2);
  if ( result )
  {
    v7 = *((unsigned __int8 *)a2 + 3200);
    if ( !*((_BYTE *)a2 + 3200) )
    {
      v8 = *((_DWORD *)a2 + 8);
      v9 = (TileSource *)*((_DWORD *)a2 + 12);
      v22[1] = *((_DWORD *)a2 + 7);
      v10 = *((_DWORD *)a2 + 6);
      v22[2] = v8;
      v22[0] = v10;
      TilePos::TilePos(v23, v22);
      result = TileSource::getTilePtr(v9, (const TilePos *)v23);
      v11 = result;
      if ( result )
      {
        v12 = *(_DWORD *)(*((_DWORD *)this + 20) + 308);
        sub_3AC20C(v23, "terrain-atlas.tga", v21);
        Textures::bindTexture(v12, v23, v7, 1);
        v13 = (char *)v23[0] - 12;
        if ( (char *)v23[0] - 12 != (char *)&dword_FAFC38 )
        {
          v17 = (unsigned int *)((char *)v23[0] - 4);
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 <= 0 )
            operator delete(v13);
        }
        v14 = (const TextureUVCoordinateSet *)(*(int (__fastcall **)(int, int))(*(_DWORD *)v11 + 28))(v11, 2);
        return ItemInHandRenderer::renderTex(this, a3, v14);
      }
    }
  }
  return result;
}


// ===== _ZN18ItemInHandRenderer4tickEv @ 0x26c070 =====
int *__fastcall ItemInHandRenderer::tick(ItemInHandRenderer *this)
{
  int v2; // r3
  int v3; // r0
  Player *v4; // r0
  int *result; // r0
  int v6; // r1
  int v7; // r2
  char v8; // r5
  float v9; // s15
  float v10; // s14
  float v11; // s13
  int v12; // r5
  int v13; // r1
  _DWORD v14[3]; // [sp+0h] [bp-10h] BYREF
  char v15; // [sp+Ch] [bp-4h]

  v2 = *((_DWORD *)this + 21);
  v3 = *((_DWORD *)this + 20);
  *((_DWORD *)this + 22) = v2;
  v4 = (Player *)(*(int (__fastcall **)(int))(*(_DWORD *)v3 + 176))(v3);
  result = (int *)Player::getSelectedItem(v4);
  if ( result && *(_BYTE *)result )
  {
    v12 = *result;
    v13 = result[1];
    *((_DWORD *)this + 18) = result[2];
    *((_DWORD *)this + 16) = v12;
    *((_DWORD *)this + 17) = v13;
    *((_BYTE *)this + 76) = *((_BYTE *)result + 12);
  }
  else
  {
    ItemInstance::ItemInstance((ItemInstance *)v14);
    result = (int *)v14[0];
    v6 = v14[1];
    v7 = v14[2];
    v8 = v15;
    *((_DWORD *)this + 16) = v14[0];
    *((_DWORD *)this + 17) = v6;
    *((_BYTE *)this + 76) = v8;
    *((_DWORD *)this + 18) = v7;
  }
  v9 = *((float *)this + 21);
  v10 = 0.4;
  v11 = 1.0 - v9;
  if ( (float)(1.0 - v9) < -0.4 )
    v11 = -0.4;
  if ( v11 <= 0.4 )
    v10 = v11;
  *((float *)this + 21) = v10 + v9;
  return result;
}


// ===== _ZN18ItemInHandRendererC1ER15MinecraftClientR15TileTessellator @ 0x26c15c =====
// Alternative name is '_ZN18ItemInHandRendererC2ER15MinecraftClientR15TileTessellator'
void __fastcall ItemInHandRenderer::ItemInHandRenderer(
        ItemInHandRenderer *this,
        MinecraftClient *a2,
        TileTessellator *a3)
{
  TextureTessellator *v6; // r11
  unsigned int v7; // r0
  size_t v8; // r8
  void *v9; // r9

  EntityShaderManager::EntityShaderManager(this);
  AppPlatformListener::AppPlatformListener((ItemInHandRenderer *)((char *)this + 52));
  *(_DWORD *)this = &off_439DB0;
  *((_DWORD *)this + 13) = &off_439DC8;
  v6 = (TextureTessellator *)operator new(0x38u);
  TextureTessellator::TextureTessellator(v6, (Tessellator *)Tessellator::instance);
  *((_DWORD *)this + 15) = v6;
  ItemInstance::ItemInstance((ItemInHandRenderer *)((char *)this + 64), 0, 1, 0);
  *((_DWORD *)this + 20) = a2;
  *((_DWORD *)this + 23) = a3;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  MaterialPtr::MaterialPtr((ItemInHandRenderer *)((char *)this + 96));
  MaterialPtr::MaterialPtr((ItemInHandRenderer *)((char *)this + 108));
  MaterialPtr::MaterialPtr((ItemInHandRenderer *)((char *)this + 120));
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 37) = 1065353216;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 38) = 0;
  v7 = sub_3AC360((char *)this + 148, 10);
  *((_DWORD *)this + 34) = v7;
  if ( v7 >= 0x40000000 )
    sub_3AC550(v7);
  v8 = 4 * v7;
  v9 = (void *)operator new(4 * v7);
  memset(v9, 0, v8);
  *((_DWORD *)this + 33) = v9;
  *((_DWORD *)this + 39) = 1065353216;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 1065353216;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 1065353216;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 1065353216;
  ItemInHandRenderer::_initMaterials(this);
}


// ===== _ZN18ItemInHandRenderer11_getFrameIDEP3MobR12ItemInstance @ 0x26d138 =====
__int64 __fastcall ItemInHandRenderer::_getFrameID(ItemInHandRenderer *this, Mob *a2, ItemInstance *a3)
{
  int v5; // r4
  __int64 v7; // [sp+0h] [bp-Ch]

  HIDWORD(v7) = 0;
  if ( *((_BYTE *)a3 + 12) && ItemInstance::isStackedByData(a3) )
    v5 = ItemInstance::getAuxValue(a3) << 16;
  else
    v5 = 0;
  LODWORD(v7) = ItemInstance::getId(a3) | v5;
  if ( a2 )
  {
    BYTE4(v7) = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a2 + 308))(a2);
    BYTE5(v7) = (*(int (__fastcall **)(_DWORD, Mob *))(**((_DWORD **)a3 + 1) + 148))(*((_DWORD *)a3 + 1), a2);
  }
  return v7;
}


// ===== _ZN18ItemInHandRenderer11rebuildItemEP3MobR12ItemInstance @ 0x27b0e0 =====
int *__fastcall ItemInHandRenderer::rebuildItem(TextureTessellator **this, Mob *a2, ItemInstance *a3)
{
  __int64 FrameID; // r4
  int *v4; // r0
  int *v5; // r6
  unsigned int v6; // r7
  int *v7; // r3
  unsigned int v8; // r8
  int *v9; // r11
  unsigned int v10; // r9
  __int64 v11; // r2
  int *v12; // r7
  int v13; // r1
  int v14; // r0
  int **v15; // r0
  int *v16; // r5
  int v17; // r3
  void *v18; // r0
  int v19; // r5
  const void **v20; // r5
  int v21; // r0
  void *v22; // r0
  float *Icon; // r0
  float v24; // s14
  float v25; // s15
  float v26; // s12
  int v27; // s14
  int v28; // s13
  int v29; // s15
  const TextureData *TextureData; // r0
  int v31; // r4
  int (__fastcall *v32)(int, int); // r5
  int AuxValue; // r0
  Tessellator *v35; // r7
  int v36; // r7
  Tessellator *v37; // r7
  int Id; // r0
  int v39; // r2
  char v40; // r3
  int v41; // r0
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  Mesh *v48; // [sp+24h] [bp-40h]
  char v50[4]; // [sp+30h] [bp-34h] BYREF
  unsigned __int8 v51[44]; // [sp+38h] [bp-2Ch] BYREF

  FrameID = ItemInHandRenderer::_getFrameID((ItemInHandRenderer *)this, a2, a3);
  v4 = (int *)operator new(0x34u);
  *v4 = 0;
  v4[1] = 0;
  v5 = v4;
  v4[2] = 0;
  v4[3] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0;
  v4[8] = 0;
  v4[9] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 0;
  v48 = (Mesh *)(v4 + 1);
  Mesh::Mesh((Mesh *)(v4 + 1));
  v6 = (unsigned int)*(this + 34);
  *((_BYTE *)v5 + 49) = 0;
  *((_BYTE *)v5 + 50) = 0;
  v5[11] = (int)&dword_FAFC44;
  v7 = (int *)*((_DWORD *)*(this + 33) + (unsigned int)FrameID % v6);
  v8 = (unsigned int)FrameID % v6;
  if ( v7 )
  {
    v9 = (int *)*v7;
    v10 = v6;
    v11 = *(_QWORD *)(*v7 + 8);
    v12 = v9;
    while ( 1 )
    {
      v13 = v10;
      if ( FrameID == v11 )
        break;
      v12 = (int *)*v12;
      if ( v12 )
      {
        v11 = *((_QWORD *)v12 + 1);
        if ( v8 == (unsigned int)v11 % v10 )
          continue;
      }
      goto LABEL_6;
    }
    v15 = (int **)(v12 + 4);
  }
  else
  {
LABEL_6:
    v14 = operator new(0x18u);
    if ( v14 )
    {
      *(_QWORD *)(v14 + 8) = FrameID;
      *(_DWORD *)v14 = 0;
      *(_DWORD *)(v14 + 16) = 0;
    }
    v15 = (int **)(std::_Hashtable<long long,std::pair<long long const,std::unique_ptr<RenderCall>>,std::allocator<std::pair<long long const,std::unique_ptr<RenderCall>>>,std::__detail::_Select1st,std::equal_to<long long>,std::hash<long long>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_insert_unique_node(
                     (int)(this + 33),
                     v8,
                     FrameID,
                     (_DWORD *)v14)
                 + 4);
  }
  v16 = *v15;
  *v15 = v5;
  if ( v16 )
  {
    v17 = v16[11];
    v18 = (void *)(v17 - 12);
    if ( (int *)(v17 - 12) != &dword_FAFC38 )
    {
      v44 = (unsigned int *)(v17 - 4);
      __dmb(0xFu);
      do
        v45 = __ldrex(v44);
      while ( __strex(v45 - 1, v44) );
      __dmb(0xFu);
      if ( v45 <= 0 )
        operator delete(v18);
    }
    Mesh::~Mesh((Mesh *)(v16 + 1));
    operator delete(v16);
  }
  v19 = *((_DWORD *)a3 + 2);
  if ( v19 )
  {
    if ( TileTessellator::canRender(*(TileTessellator **)(v19 + 84), v13) && *(_DWORD *)(v19 + 84) != 22 )
    {
      v35 = (Tessellator *)*((_DWORD *)*(this + 23) + 166);
      Tessellator::begin(v35, 0);
      Tessellator::voidBeginAndEndCalls(v35, 1);
      v36 = (int)*(this + 23);
      v51[0] = *(_BYTE *)(v19 + 68);
      v51[1] = ItemInstance::getAuxValue(a3);
      TileTessellator::appendTessellatedTile(v36, v51);
      v37 = (Tessellator *)*((_DWORD *)*(this + 23) + 166);
      Tessellator::voidBeginAndEndCalls(v37, 0);
      Tessellator::end((Tessellator *)v51, (const char *)v37, 0);
      Mesh::operator=(v48, (Mesh *)v51);
      Mesh::~Mesh((Mesh *)v51);
      ((void (__fastcall *)(int *, const char *, int))loc_3AADD4)(v5 + 11, "terrain-atlas.tga", 17);
      Id = ItemInstance::getId(a3);
      *((_BYTE *)v5 + 48) = 0;
      *v5 = Id;
      v39 = *(_DWORD *)(v19 + 76);
      if ( (unsigned int)(v39 - 4) > 1 )
      {
        v40 = *(_BYTE *)(v19 + 128);
        if ( !v40 )
        {
LABEL_27:
          *((_BYTE *)v5 + 49) = v40;
          goto LABEL_20;
        }
        if ( v39 != 3 )
        {
          v40 = 0;
          goto LABEL_27;
        }
      }
      v40 = 1;
      goto LABEL_27;
    }
    v20 = (const void **)(v5 + 11);
    v21 = ItemInstance::getId(a3);
    *((_BYTE *)v5 + 48) = 1;
    *v5 = v21;
    sub_3AC20C(v51, "terrain-atlas.tga", v50);
  }
  else
  {
    v20 = (const void **)(v5 + 11);
    v41 = ItemInstance::getId(a3);
    *((_BYTE *)v5 + 48) = 1;
    *v5 = v41;
    sub_3AB8DC(v51, *((_DWORD *)a3 + 1) + 8);
  }
  sub_3AB964(v20, v51);
  v22 = (void *)(*(_DWORD *)v51 - 12);
  if ( (int *)(*(_DWORD *)v51 - 12) != &dword_FAFC38 )
  {
    v42 = (unsigned int *)(*(_DWORD *)v51 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v22);
  }
  if ( a2 )
    Icon = (float *)(*(int (__fastcall **)(Mob *, ItemInstance *, _DWORD))(*(_DWORD *)a2 + 460))(a2, a3, 0);
  else
    Icon = (float *)ItemInstance::getIcon(a3, 0, 0);
  v24 = Icon[4];
  v25 = Icon[5];
  v26 = v24 * *Icon;
  v27 = (int)(float)(v24 * Icon[2]);
  v28 = (int)(float)(v25 * Icon[1]);
  v29 = (int)(float)(v25 * Icon[3]);
  TextureData = (const TextureData *)Textures::getTextureData(*((_DWORD *)*(this + 20) + 77), v20);
  TextureTessellator::tessellate(*(this + 15), TextureData, (int)v26, v28, v27, v29, 1, 1);
  TextureTessellator::end((TextureTessellator *)v51, (int)*(this + 15));
  Mesh::operator=(v48, (Mesh *)v51);
  Mesh::~Mesh((Mesh *)v51);
LABEL_20:
  v31 = *((_DWORD *)a3 + 1);
  v32 = *(int (__fastcall **)(int, int))(*(_DWORD *)v31 + 144);
  AuxValue = ItemInstance::getAuxValue(a3);
  *((_BYTE *)v5 + 50) = v32(v31, AuxValue);
  return v5;
}


// ===== _ZN18ItemInHandRenderer10renderItemER6EntityR12ItemInstancef @ 0x27b438 =====
void __fastcall ItemInHandRenderer::renderItem(ItemInHandRenderer *this, Entity *a2, ItemInstance *a3, float a4)
{
  Tile *v4; // r4
  Mob *v6; // r5
  __int64 FrameID; // r0
  int *v8; // r3
  int *v9; // r6
  __int64 v10; // r2
  int *v11; // r5
  int v12; // r1
  int v13; // r2
  int v14; // r1
  int v15; // r2
  int v16; // r1
  int v17; // r2
  int v18; // r1
  int v19; // r2
  int v20; // r1
  int v21; // r2
  int v22; // r1
  int v23; // r2
  int v24; // r1
  int v25; // r2
  int v26; // r3
  float *v27; // r3
  int v28; // r2
  int v29; // r0
  int v30; // r1
  int v31; // r2
  int v32; // r2
  int v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r0
  int v37; // r1
  int v38; // r2
  int v39; // r1
  int v40; // r2
  int v41; // r3
  const MaterialPtr *v42; // r0
  EntityTileRenderer *v43; // r5
  int AuxValue; // r0
  int v45; // r1
  int v46; // r5
  float v47; // s15
  float v48; // s12
  float v49; // s13
  float v50; // s14
  float v51; // s17
  float v52; // s16
  float *v53; // r10
  float v54; // s19
  float v55; // s18
  int v56; // s13
  float v57; // r3
  void *v58; // r0
  unsigned int *v59; // r3
  int v60; // r2
  Entity *v63; // [sp+Ch] [bp-58h]
  _BYTE v65[4]; // [sp+18h] [bp-4Ch] BYREF
  int v66; // [sp+1Ch] [bp-48h] BYREF
  MatrixStack *v67[2]; // [sp+20h] [bp-44h] BYREF
  RenderMaterialGroup *v68; // [sp+28h] [bp-3Ch] BYREF
  float *v69; // [sp+2Ch] [bp-38h]
  float v70; // [sp+30h] [bp-34h]
  float v71; // [sp+38h] [bp-2Ch] BYREF
  float Bezier; // [sp+3Ch] [bp-28h]
  float v73; // [sp+40h] [bp-24h]
  int v74; // [sp+44h] [bp-20h]

  v4 = (Tile *)*((_DWORD *)a3 + 2);
  if ( v4 && *((_DWORD *)v4 + 21) == 22 )
  {
    v43 = (EntityTileRenderer *)EntityTileRenderer::singleton(this);
    AuxValue = ItemInstance::getAuxValue(a3);
    EntityTileRenderer::render(v43, v4, AuxValue, 1.0);
  }
  else
  {
    v6 = a2;
    if ( !Entity::isMob(a2) )
      v6 = 0;
    v63 = v6;
    FrameID = ItemInHandRenderer::_getFrameID(this, v6, a3);
    v8 = *(int **)(*((_DWORD *)this + 33) + 4 * ((unsigned int)FrameID % *((_DWORD *)this + 34)));
    if ( !v8 )
      goto LABEL_10;
    v9 = (int *)*v8;
    v10 = *(_QWORD *)(*v8 + 8);
    while ( FrameID != v10 )
    {
      v9 = (int *)*v9;
      if ( v9 )
      {
        v10 = *((_QWORD *)v9 + 1);
        if ( (unsigned int)FrameID % *((_DWORD *)this + 34) == (unsigned int)v10 % *((_DWORD *)this + 34) )
          continue;
      }
      goto LABEL_10;
    }
    v11 = (int *)v9[4];
    if ( !v11 )
LABEL_10:
      v11 = ItemInHandRenderer::rebuildItem((TextureTessellator **)this, v63, a3);
    MatrixStack::push((MatrixStack *)&v68, (int)&MatrixStack::World);
    v12 = Matrix::IDENTITY;
    *((_DWORD *)this + 40) = dword_F9BD2C;
    v13 = dword_F9BD34;
    *((_DWORD *)this + 39) = v12;
    v14 = dword_F9BD30;
    *((_DWORD *)this + 42) = v13;
    v15 = dword_F9BD3C;
    *((_DWORD *)this + 41) = v14;
    v16 = dword_F9BD38;
    *((_DWORD *)this + 44) = v15;
    v17 = dword_F9BD44;
    *((_DWORD *)this + 43) = v16;
    v18 = dword_F9BD40;
    *((_DWORD *)this + 46) = v17;
    v19 = dword_F9BD4C;
    *((_DWORD *)this + 45) = v18;
    v20 = dword_F9BD48;
    *((_DWORD *)this + 48) = v19;
    v21 = dword_F9BD54;
    *((_DWORD *)this + 47) = v20;
    v22 = dword_F9BD50;
    *((_DWORD *)this + 50) = v21;
    v23 = dword_F9BD5C;
    *((_DWORD *)this + 49) = v22;
    v24 = dword_F9BD58;
    *((_DWORD *)this + 52) = v23;
    v25 = dword_F9BD60;
    v26 = dword_F9BD64;
    *((_DWORD *)this + 51) = v24;
    *((_DWORD *)this + 53) = v25;
    *((_DWORD *)this + 54) = v26;
    if ( *((_BYTE *)v11 + 48) )
    {
      v71 = 1.5;
      Bezier = 1.5;
      v73 = 1.5;
      Matrix::scale(v69, &v71);
      v71 = 0.0;
      v73 = 0.0;
      Bezier = 1.0;
      Matrix::rotate(v69, 50.0, &v71);
      v71 = 0.0;
      Bezier = 0.0;
      v73 = 1.0;
      Matrix::rotate(v69, 335.0, &v71);
      v71 = 0.075;
      Bezier = -0.245;
      v73 = -0.1;
      Matrix::translate(v69, &v71);
      v71 = 0.0625;
      Bezier = 0.0625;
      v73 = 0.0625;
      Matrix::scale(v69, &v71);
      v71 = 0.0;
      Bezier = 0.0;
      v73 = 1.0;
      Matrix::rotate(v69, 90.0, &v71);
      v71 = 1.0;
      Bezier = 0.0;
      v73 = 0.0;
      Matrix::rotate(v69, -90.0, &v71);
      Bezier = 1.0;
      v71 = 0.0;
      v73 = 0.0;
      Matrix::rotate(v69, -90.0, &v71);
      v71 = 0.0;
      Bezier = 0.0;
      v73 = -16.0;
      Matrix::translate(v69, &v71);
    }
    v27 = v69;
    v28 = *((_DWORD *)v69 + 1);
    v29 = *((_DWORD *)v69 + 2);
    *((float *)this + 39) = *v69;
    *((_DWORD *)this + 40) = v28;
    v30 = *((_DWORD *)v27 + 4);
    v31 = *((_DWORD *)v27 + 3);
    *((_DWORD *)this + 41) = v29;
    *((_DWORD *)this + 43) = v30;
    *((_DWORD *)this + 42) = v31;
    v32 = *((_DWORD *)v27 + 6);
    v33 = *((_DWORD *)v27 + 8);
    *((float *)this + 44) = v27[5];
    *((_DWORD *)this + 45) = v32;
    v34 = *((_DWORD *)v27 + 7);
    v35 = *((_DWORD *)v27 + 9);
    *((_DWORD *)this + 47) = v33;
    *((_DWORD *)this + 46) = v34;
    v36 = *((_DWORD *)v27 + 10);
    v37 = *((_DWORD *)v27 + 12);
    *((_DWORD *)this + 48) = v35;
    v38 = *((_DWORD *)v27 + 11);
    *((_DWORD *)this + 49) = v36;
    *((_DWORD *)this + 51) = v37;
    *((_DWORD *)this + 50) = v38;
    v39 = *((_DWORD *)v27 + 13);
    v40 = *((_DWORD *)v27 + 14);
    v41 = *((_DWORD *)v27 + 15);
    *((_DWORD *)this + 52) = v39;
    *((_DWORD *)this + 53) = v40;
    *((_DWORD *)this + 54) = v41;
    if ( v63 )
      EntityShaderManager::_setupShaderParameters(this, v63, a4);
    else
      EntityShaderManager::_setupShaderParameters(this, a2, (const Color *)&Color::NIL, a4);
    v42 = (const MaterialPtr *)ItemInHandRenderer::_chooseMaterial((int)this, (int)v11);
    Mesh::render((Mesh *)(v11 + 1), v42, 0, 0);
    MatrixStack::Ref::~Ref(&v68);
  }
  if ( *((_DWORD *)a3 + 1) == Item::fishingRod )
  {
    v45 = *((_DWORD *)a2 + 65);
    if ( v45 )
    {
      (*(void (__fastcall **)(RenderMaterialGroup **))(*(_DWORD *)v45 + 24))(&v68);
      v46 = 0;
      (*(void (__fastcall **)(float *, Entity *, _DWORD))(*(_DWORD *)a2 + 32))(&v71, a2, LODWORD(a4));
      v47 = Bezier;
      v48 = v71;
      v49 = v73;
      v50 = *(float *)&v69 + 0.1;
      Bezier = 0.0;
      v74 = 1065353216;
      v73 = 1.0;
      v71 = 15.0;
      v51 = *(float *)&v68 - v48;
      v52 = v70 - v49;
      glm::detail::operator*<float>((float *)&v68, (float *)this + 39, &v71);
      v53 = v69;
      v54 = *(float *)&v68 - v51;
      v55 = v70 - v52;
      Tessellator::begin(Tessellator::instance, 5, 15);
      do
      {
        v56 = v46;
        Bezier = 0.0;
        ++v46;
        v57 = (float)v56 * 0.0625;
        v71 = v51 + (float)(v57 * v54);
        v73 = v52 + (float)(v57 * v55);
        Bezier = getBezier(v50 - v47, v50 - v47, *(float *)&v53, v57);
        Tessellator::vertex(Tessellator::instance, &v71);
      }
      while ( v46 != 17 );
      Tessellator::end((Tessellator *)&v71, Tessellator::instance, 0);
      MatrixStack::push((MatrixStack *)v67, (int)&MatrixStack::World);
      MatrixStack::Ref::operator=((int)v67, &Matrix::IDENTITY);
      glColor = Color::BLACK;
      dword_F9FA9C = dword_F9FB5C;
      dword_F9FAA0 = dword_F9FB60;
      flt_F9FAA4 = flt_F9FB64;
      sub_3AC20C(&v66, "entity_flat_color", v65);
      RenderMaterialGroup::getMaterial((int)&v68, (int)&RenderMaterialGroup::switchable, (int)&v66);
      Mesh::render((Mesh *)&v71, (const MaterialPtr *)&v68, 0, 0);
      MaterialPtr::~MaterialPtr(&v68);
      v58 = (void *)(v66 - 12);
      if ( (int *)(v66 - 12) != &dword_FAFC38 )
      {
        v59 = (unsigned int *)(v66 - 4);
        __dmb(0xFu);
        do
          v60 = __ldrex(v59);
        while ( __strex(v60 - 1, v59) );
        __dmb(0xFu);
        if ( v60 <= 0 )
          operator delete(v58);
      }
      MatrixStack::Ref::~Ref(v67);
      Mesh::~Mesh((Mesh *)&v71);
    }
  }
}


// ===== _ZN18ItemInHandRenderer6renderEf @ 0x27b8e8 =====
void __fastcall ItemInHandRenderer::render(ItemInHandRenderer *this, float a2)
{
  float v4; // s16
  Entity *v5; // r0
  Entity *v6; // r8
  int v7; // r0
  _BOOL4 v8; // r6
  ItemInstance *v9; // r7
  ItemInstance *v10; // r10
  float v11; // s13
  float v12; // s12
  float v13; // s14
  float v14; // s14
  float v15; // s21
  float v16; // s19
  float v17; // s19
  float v18; // s16
  float *v19; // r4
  float v20; // r2
  float v21; // r3
  float *v22; // r0
  int v23; // r2
  int v24; // r3
  int v25; // r2
  int v26; // r3
  int v27; // r2
  int v28; // lr
  int v29; // r2
  double v30; // r0
  float v31; // s15
  float v32; // r0
  float v33; // s16
  float v34; // r0
  float v35; // s14
  float v36; // s14
  float v37; // s18
  float v38; // s11
  float v39; // s19
  SkinInfo *Skin; // r0
  TextureData *TextureData; // r0
  EntityRenderDispatcher *v42; // r4
  Entity *v43; // r0
  int Renderer; // r0
  PlayerRenderer *v45; // r4
  int v46; // r4
  float v47; // s13
  float v48; // s14
  float v49; // s23
  int MaxUseDuration; // r0
  float v51; // s12
  float v52; // s11
  double v53; // d6
  float v54; // s15
  float v55; // s20
  float v56; // [sp+0h] [bp-5Ch] BYREF
  MatrixStack *v57; // [sp+4h] [bp-58h] BYREF
  float *v58; // [sp+8h] [bp-54h]
  float v59[3]; // [sp+Ch] [bp-50h] BYREF
  float v60; // [sp+18h] [bp-44h] BYREF
  float v61; // [sp+1Ch] [bp-40h]
  float v62; // [sp+20h] [bp-3Ch]
  int v63; // [sp+24h] [bp-38h]
  int v64; // [sp+28h] [bp-34h]
  int v65; // [sp+2Ch] [bp-30h]
  int v66; // [sp+30h] [bp-2Ch]
  int v67; // [sp+34h] [bp-28h]
  int v68; // [sp+38h] [bp-24h]
  int v69; // [sp+3Ch] [bp-20h]
  int v70; // [sp+40h] [bp-1Ch]
  int v71; // [sp+44h] [bp-18h]
  int v72; // [sp+48h] [bp-14h]
  int v73; // [sp+4Ch] [bp-10h]
  int v74; // [sp+50h] [bp-Ch]
  int v75; // [sp+54h] [bp-8h]

  MatrixStack::push((MatrixStack *)&v57, (int)&MatrixStack::World);
  v4 = *((float *)this + 22) + (float)(a2 * (float)(*((float *)this + 21) - *((float *)this + 22)));
  v5 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 20) + 176))(*((_DWORD *)this + 20));
  v6 = v5;
  if ( *((_DWORD *)this + 17) )
  {
    v7 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)v5 + 556))(v5);
    v8 = v7 > 0;
    if ( Item::bow == *((_DWORD *)this + 17) && Item::bow )
    {
      if ( v7 > 0 )
      {
        v10 = (ItemInHandRenderer *)((char *)this + 64);
LABEL_21:
        v13 = 0.0;
        v12 = 0.0;
        v11 = 0.0;
        goto LABEL_6;
      }
      v9 = (ItemInHandRenderer *)((char *)this + 64);
    }
    else
    {
      v9 = (ItemInHandRenderer *)((char *)this + 64);
      if ( v7 > 0 )
      {
        v10 = (ItemInHandRenderer *)((char *)this + 64);
        if ( ItemInstance::getUseAnimation((ItemInHandRenderer *)((char *)this + 64)) )
          goto LABEL_21;
      }
    }
    v10 = v9;
    v11 = COERCE_FLOAT((*(int (__fastcall **)(Entity *, _DWORD))(*(_DWORD *)v6 + 540))(v6, LODWORD(a2)));
    v12 = v11 * v11;
    v13 = sqrt(v11);
LABEL_6:
    v14 = v13 * 3.1416;
    v15 = Mth::_sin[(unsigned __int16)(int)(float)(v12 * (float)(10430.0 * 3.1416))];
    v16 = Mth::_sin[(unsigned __int16)(int)(float)(v14 * 10430.0)];
    if ( v8 )
    {
      if ( (unsigned int)(ItemInstance::getUseAnimation(v10) - 1) <= 1 )
      {
        v17 = -v16;
        v49 = (float)(1.0 - a2) + (float)(*(int (__fastcall **)(Entity *))(*(_DWORD *)v6 + 556))(v6);
        MaxUseDuration = ItemInstance::getMaxUseDuration(v10);
        v60 = 0.0;
        v62 = 0.0;
        v51 = v49 / (float)MaxUseDuration;
        v52 = (float)((float)((float)(v51 * v51) * v51) * (float)((float)(v51 * v51) * v51))
            * (float)((float)(v51 * v51) * v51);
        v53 = (float)(1.0 - v51);
        if ( v53 <= 0.2 )
          v54 = 0.0;
        else
          v54 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(10430.0 * 3.1416) * 0.25) * v49)
                                                       + 16384.0)]
              * 0.1;
        v55 = 1.0 - (float)((float)(v52 * v52) * v52);
        if ( v53 > 0.2 )
          v54 = fabsf(v54);
        v61 = v54;
        Matrix::translate(v58, &v60);
        v62 = 0.0;
        v61 = -(float)(v55 * 0.5);
        v60 = v55 * 0.6;
        Matrix::translate(v58, &v60);
        v60 = 0.0;
        v62 = 0.0;
        v61 = 1.0;
        Matrix::rotate(v58, v55 * 90.0, &v60);
        v60 = 1.0;
        v61 = 0.0;
        v62 = 0.0;
        Matrix::rotate(v58, v55 * 10.0, &v60);
        v62 = 1.0;
        v60 = 0.0;
        v61 = 0.0;
        Matrix::rotate(v58, v55 * 30.0, &v60);
      }
      else
      {
        v17 = -v16;
      }
    }
    else
    {
      v17 = -v16;
      v62 = -(float)(Mth::_sin[(unsigned __int16)(int)(float)(v11 * (float)(10430.0 * 3.1416))] * 0.2);
      v61 = Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 + 10430.0) * v14)] * 0.2;
      v60 = v17 * 0.4;
      Matrix::translate(v58, &v60);
    }
    v60 = 0.56;
    v62 = -0.72;
    v61 = (float)((float)(v4 * 0.6) - 0.6) - 0.52;
    Matrix::translate(v58, &v60);
    v60 = 0.0;
    v62 = 0.0;
    v18 = 1.0;
    v61 = 1.0;
    Matrix::rotate(v58, 45.0, &v60);
    v61 = 1.0;
    v60 = 0.0;
    v62 = 0.0;
    Matrix::rotate(v58, -(float)(v15 * 20.0), &v60);
    v62 = 1.0;
    v60 = 0.0;
    v61 = 0.0;
    Matrix::rotate(v58, v17 * 20.0, &v60);
    v19 = v58;
    v59[0] = 1.0;
    v59[1] = 0.0;
    v59[2] = 0.0;
    v56 = v17 * 80.0;
    glm::rotate<float>(&v60, (int)v58, &v56, v59);
    v20 = v60;
    v19[1] = v61;
    v21 = v62;
    *v19 = v20;
    v22 = v58;
    v19[2] = v21;
    *((_DWORD *)v19 + 3) = v63;
    *((_DWORD *)v19 + 4) = v64;
    *((_DWORD *)v19 + 5) = v65;
    v23 = v69;
    *((_DWORD *)v19 + 6) = v66;
    *((_DWORD *)v19 + 7) = v67;
    *((_DWORD *)v19 + 8) = v68;
    v24 = v70;
    *((_DWORD *)v19 + 9) = v23;
    v25 = v72;
    *((_DWORD *)v19 + 10) = v24;
    v26 = v71;
    *((_DWORD *)v19 + 12) = v25;
    v27 = v74;
    *((_DWORD *)v19 + 11) = v26;
    v28 = v73;
    *((_DWORD *)v19 + 14) = v27;
    v29 = v75;
    *((_DWORD *)v19 + 13) = v28;
    *((_DWORD *)v19 + 15) = v29;
    v60 = 0.4;
    v61 = 0.4;
    v62 = 0.4;
    Matrix::scale(v22, &v60);
    if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v6 + 556))(v6) > 0 && ItemInstance::getUseAnimation(v10) == 4 )
    {
      v62 = 1.0;
      v60 = 0.0;
      v61 = 0.0;
      Matrix::rotate(v58, -18.0, &v60);
      v61 = 1.0;
      v60 = 0.0;
      v62 = 0.0;
      Matrix::rotate(v58, -12.0, &v60);
      v60 = 1.0;
      v61 = 0.0;
      v62 = 0.0;
      Matrix::rotate(v58, -8.0, &v60);
      v62 = 0.0;
      v60 = -0.9;
      v61 = 0.2;
      Matrix::translate(v58, &v60);
      v46 = ItemInstance::getMaxUseDuration(v10);
      v47 = (float)((float)(a2 + -1.0) + (float)v46)
          - (float)(*(int (__fastcall **)(Entity *))(*(_DWORD *)v6 + 556))(v6);
      v48 = (float)(v47 * 0.05) + 2.0;
      if ( (float)((float)((float)(v47 * 0.05) * 0.33333) * v48) <= 1.0 )
        v18 = (float)((float)(v47 * 0.05) * 0.33333) * v48;
      if ( v18 > 0.1 )
      {
        v60 = 0.0;
        v62 = 0.0;
        v61 = (float)((float)(v18 + -0.1)
                    * Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 * 1.3) * (float)(v47 + -0.1))])
            * 0.01;
        Matrix::translate(v58, &v60);
      }
      v60 = 0.0;
      v61 = 0.0;
      v62 = v18 * 0.1;
      Matrix::translate(v58, &v60);
      v60 = 0.0;
      v61 = 0.0;
      v62 = 1.0;
      Matrix::rotate(v58, -335.0, &v60);
      v60 = 0.0;
      v61 = 1.0;
      v62 = 0.0;
      Matrix::rotate(v58, -50.0, &v60);
      v60 = 0.0;
      v61 = 0.5;
      v62 = 0.0;
      Matrix::translate(v58, &v60);
      v60 = 1.0;
      v61 = 1.0;
      v62 = (float)(v18 * 0.2) + 1.0;
      Matrix::scale(v58, &v60);
      v60 = 0.0;
      v61 = -0.5;
      v62 = 0.0;
      Matrix::translate(v58, &v60);
      v60 = 0.0;
      v61 = 1.0;
      v62 = 0.0;
      Matrix::rotate(v58, 50.0, &v60);
      v62 = 1.0;
      v60 = 0.0;
      v61 = 0.0;
      Matrix::rotate(v58, 335.0, &v60);
    }
    if ( *(_BYTE *)(MinecraftClient::getOptions(*((MinecraftClient **)this + 20)) + 24) )
    {
      LODWORD(v30) = getTimeS();
      v31 = v30;
      v32 = sinf(v31 + v31);
      v60 = 0.0;
      v62 = 0.0;
      v33 = v32 * 0.011;
      v61 = v32 * 0.011;
      Matrix::translate(v58, &v60);
      v61 = 0.0;
      v62 = 0.0;
      v60 = 1.0;
      Matrix::rotate(v58, v33 * 27.0, &v60);
    }
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 17) + 36))(*((_DWORD *)this + 17)) )
    {
      v60 = 0.0;
      v62 = 0.0;
      v61 = 1.0;
      Matrix::rotate(v58, 180.0, &v60);
    }
    ItemInHandRenderer::renderItem(this, v6, v10, a2);
    goto LABEL_17;
  }
  if ( !*((_BYTE *)v5 + 3178) && !(*(int (__fastcall **)(Entity *))(*(_DWORD *)v5 + 128))(v5) )
  {
    v34 = (*(float (__fastcall **)(Entity *, _DWORD))(*(_DWORD *)v6 + 540))(v6, LODWORD(a2));
    v35 = sqrt(v34);
    v36 = v35 * 3.1416;
    v37 = Mth::_sin[(unsigned __int16)(int)(float)(v36 * 10430.0)];
    v38 = -(float)(Mth::_sin[(unsigned __int16)(int)(float)(v34 * (float)(10430.0 * 3.1416))] * 0.4);
    v61 = Mth::_sin[(unsigned __int16)(int)(float)((float)(10430.0 + 10430.0) * v36)] * 0.4;
    v39 = Mth::_sin[(unsigned __int16)(int)(float)((float)(v34 * v34) * (float)(10430.0 * 3.1416))];
    v62 = v38;
    v60 = -(float)(v37 * 0.3);
    Matrix::translate(v58, &v60);
    v62 = -0.72;
    v60 = 0.64;
    v61 = (float)((float)(v4 * 0.6) - 0.6) - 0.6;
    Matrix::translate(v58, &v60);
    v61 = 1.0;
    v60 = 0.0;
    v62 = 0.0;
    Matrix::rotate(v58, 45.0, &v60);
    v60 = 0.0;
    v61 = 1.0;
    v62 = 0.0;
    Matrix::rotate(v58, v37 * 70.0, &v60);
    v60 = 0.0;
    v61 = 0.0;
    v62 = 1.0;
    Matrix::rotate(v58, -(float)(v39 * 20.0), &v60);
    Skin = (SkinInfo *)Player::getSkin(v6);
    TextureData = (TextureData *)SkinInfo::getTextureData(Skin);
    TextureData::bind(TextureData, 0);
    v60 = -1.0;
    v61 = 3.6;
    v62 = 3.5;
    Matrix::translate(v58, &v60);
    v60 = 0.0;
    v61 = 0.0;
    v62 = 1.0;
    Matrix::rotate(v58, 120.0, &v60);
    v60 = 1.0;
    v61 = 0.0;
    v62 = 0.0;
    Matrix::rotate(v58, 200.0, &v60);
    v60 = 0.0;
    v61 = 1.0;
    v62 = 0.0;
    Matrix::rotate(v58, -135.0, &v60);
    v60 = 1.0;
    v61 = 1.0;
    v62 = 1.0;
    Matrix::scale(v58, &v60);
    v61 = 0.0;
    v62 = 0.0;
    v60 = 5.6;
    Matrix::translate(v58, &v60);
    v42 = (EntityRenderDispatcher *)EntityRenderDispatcher::instance;
    v43 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 20) + 176))(*((_DWORD *)this + 20));
    Renderer = EntityRenderDispatcher::getRenderer(v42, v43);
    v60 = 1.0;
    v61 = 1.0;
    v62 = 1.0;
    v45 = (PlayerRenderer *)Renderer;
    Matrix::scale(v58, &v60);
    PlayerRenderer::renderHand(v45, v6, a2);
  }
LABEL_17:
  MatrixStack::Ref::~Ref(&v57);
}


// ===== DATA _ZTV18ItemInHandRenderer @ 0x439da8 =====
// hex: 000000000000000045a725005da8250095042c00a5952500ccffffff00000000
// ===== DATA _ZTV18ItemInHandRenderer_ptr @ 0x482efc =====
// hex: a89d43002820fa0048884300d08c430068784300e89143002892430070954300
