// ===== _ZN12ItemRendererD2Ev @ 0x2e0274 =====
// Alternative name is '_ZN12ItemRendererD1Ev'
void __fastcall ItemRenderer::~ItemRenderer(RenderMaterialGroup **this)
{
  int v2; // r7
  _DWORD *v3; // r4
  _DWORD *v4; // r5
  void *v5; // r0

  *this = (RenderMaterialGroup *)&off_442348;
  MaterialPtr::~MaterialPtr(this + 44);
  MaterialPtr::~MaterialPtr(this + 41);
  MaterialPtr::~MaterialPtr(this + 38);
  MaterialPtr::~MaterialPtr(this + 35);
  v2 = (int)*(this + 17);
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 704);
    if ( v3 )
    {
      while ( 1 )
      {
        v4 = (_DWORD *)*v3;
        Mesh::~Mesh((Mesh *)(v3 + 2));
        operator delete(v3);
        if ( !v4 )
          break;
        v3 = v4;
      }
    }
    memset(*(void **)(v2 + 696), 0, 4 * *(_DWORD *)(v2 + 700));
    v5 = *(void **)(v2 + 696);
    *(_DWORD *)(v2 + 708) = 0;
    *(_DWORD *)(v2 + 704) = 0;
    operator delete(v5);
    MaterialPtr::~MaterialPtr((RenderMaterialGroup **)(v2 + 652));
    operator delete((void *)v2);
  }
  *(this + 17) = 0;
  EntityRenderer::~EntityRenderer((EntityRenderer *)this);
}


// ===== _ZN12ItemRendererD0Ev @ 0x2e030c =====
void __fastcall ItemRenderer::~ItemRenderer(RenderMaterialGroup **this)
{
  ItemRenderer::~ItemRenderer(this);
  operator delete(this);
}


// ===== _ZN12ItemRenderer6renderER6EntityRK4Vec3ff @ 0x2ed804 =====
void __fastcall ItemRenderer::render(float *a1, int a2, int a3, int a4, float a5)
{
  ItemInstance *v6; // r11
  float v8; // s16
  float v9; // s18
  unsigned int v10; // r3
  int v11; // r4
  float v12; // s15
  const void *v13; // r3
  int v14; // r1
  char *v15; // r0
  float v16; // s16
  float *v17; // r4
  int v18; // r5
  float v19; // s15
  float v20; // s14
  float v21; // s15
  float v22; // s13
  int isNull; // r5
  int Icon; // r0
  float *v25; // r7
  unsigned __int8 *v26; // r10
  unsigned __int8 *v27; // s19
  unsigned __int8 *v28; // s18
  unsigned __int8 *v29; // r11
  float v30; // s14
  float v31; // s13
  float v32; // s15
  float v33; // s15
  int v34; // r1
  unsigned int *v35; // r3
  int v36; // r2
  int v37; // [sp+Ch] [bp-38h]
  int v38; // [sp+10h] [bp-34h]
  _BYTE v40[4]; // [sp+20h] [bp-24h] BYREF
  MatrixStack *v41; // [sp+24h] [bp-20h] BYREF
  float *v42; // [sp+28h] [bp-1Ch]
  MatrixStack *v43[2]; // [sp+2Ch] [bp-18h] BYREF
  float v44; // [sp+34h] [bp-10h] BYREF
  float v45; // [sp+38h] [bp-Ch]
  float v46; // [sp+3Ch] [bp-8h]

  v6 = (ItemInstance *)(a2 + 324);
  MatrixStack::push((MatrixStack *)&v41, (int)&MatrixStack::World);
  v8 = *(float *)(a2 + 348);
  v9 = a5 + (float)*(int *)(a2 + 340);
  v10 = *(unsigned __int8 *)(a2 + 324);
  if ( v10 > 0x14 )
  {
    v11 = 16;
    v37 = 4;
  }
  else if ( v10 <= 5 )
  {
    if ( v10 <= 1 )
      v34 = 1;
    else
      v34 = 2;
    if ( v10 <= 1 )
      v11 = 4;
    else
      v11 = 8;
    v37 = v34;
  }
  else
  {
    v11 = 12;
    v37 = 3;
  }
  v12 = (float)((float)(Mth::_sin[(unsigned __int16)(int)(float)((float)(v8 + (float)(v9 * 0.1)) * 10430.0)] * 0.1) + 0.1)
      + *(float *)(a3 + 4);
  v13 = *(const void **)a3;
  v46 = *(float *)(a3 + 8);
  v44 = *(float *)&v13;
  v45 = v12;
  Matrix::translate(v42, &v44);
  v14 = *(_DWORD *)(a2 + 332);
  v38 = v14;
  if ( v14 && TileTessellator::canRender(*(TileTessellator **)(v14 + 84), v14) )
  {
    v44 = 0.0;
    v46 = 0.0;
    v45 = 1.0;
    Matrix::rotate(v42, (float)(v8 + (float)(v9 * 0.05)) * 57.296, &v44);
    sub_3AC20C(&v44, "terrain-atlas.tga", v40);
    EntityRenderer::bindTexture((int)a1, (const void **)&v44, 0);
    v15 = (char *)(LODWORD(v44) - 12);
    if ( (int *)(LODWORD(v44) - 12) != &dword_FAFC38 )
    {
      v35 = (unsigned int *)(LODWORD(v44) - 4);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v15);
    }
    v16 = 0.4;
    v17 = a1 + 23;
    v18 = 0;
    v19 = 0.25;
    if ( (unsigned int)(*(_DWORD *)(v38 + 84) - 1) < 2 )
      v19 = 0.5;
    else
      v16 = 0.8;
    v44 = v19;
    v45 = v19;
    v46 = v19;
    Matrix::scale(v42, &v44);
    MatrixStack::push((MatrixStack *)v43, (int)&MatrixStack::World);
    while ( 1 )
    {
      ++v18;
      ItemInHandRenderer::renderItem(
        *(ItemInHandRenderer **)(EntityRenderer::entityRenderDispatcher + 8),
        (Entity *)a2,
        v6,
        a5);
      MatrixStack::Ref::~Ref(v43);
      if ( v37 <= v18 )
        break;
      MatrixStack::push((MatrixStack *)v43, (int)&MatrixStack::World);
      v20 = *v17;
      v21 = *(v17 - 2);
      v22 = v16 * *(v17 - 1);
      v17 += 3;
      v45 = v22;
      v46 = v16 * v20;
      v44 = v21 * v16;
      Matrix::translate((float *)v43[1], &v44);
    }
  }
  else
  {
    isNull = ItemInstance::isNull(v6);
    if ( !isNull )
    {
      Icon = ItemInstance::getIcon(v6, 0, 0);
      v25 = a1 + 21;
      v26 = *(unsigned __int8 **)(Icon + 12);
      v27 = *(unsigned __int8 **)Icon;
      v28 = *(unsigned __int8 **)(Icon + 8);
      v29 = *(unsigned __int8 **)(Icon + 4);
      Tessellator::begin((Tessellator *)Tessellator::instance, v11);
      Tessellator::normal((Tessellator *)Tessellator::instance, &Vec3::UNIT_Z);
      while ( 1 )
      {
        ++isNull;
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, -0.25, 0.0, v27, v26);
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, -0.25, 0.0, v28, v26);
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, 0.5, 0.75, 0.0, v28, v29);
        Tessellator::vertexUV((Tessellator *)Tessellator::instance, -0.5, 0.75, 0.0, v27, v29);
        if ( v37 <= isNull )
          break;
        v30 = v25[2];
        v31 = v25[1] * 0.3;
        v32 = *v25;
        v25 += 3;
        v45 = v31;
        v46 = v30 * 0.3;
        v44 = v32 * 0.3;
        Tessellator::setOffset((int)Tessellator::instance, (int *)&v44);
      }
      if ( v38 )
      {
        sub_3AC20C(&v44, "terrain-atlas.tga", v40);
        EntityRenderer::bindTexture((int)a1, (const void **)&v44, 0);
        sub_3AA720(LODWORD(v44) - 12, v43);
      }
      else
      {
        EntityRenderer::bindTexture((int)a1, (const void **)(*(_DWORD *)(a2 + 328) + 8), 0);
      }
      v44 = 0.5;
      v45 = 0.5;
      v46 = 0.5;
      Matrix::scale(v42, &v44);
      v33 = 180.0 - *(float *)(EntityRenderer::entityRenderDispatcher + 32);
      v44 = 0.0;
      v46 = 0.0;
      v45 = 1.0;
      Matrix::rotate(v42, v33, &v44);
      EntityShaderManager::_setupShaderParameters(
        (EntityShaderManager *)a1,
        (Entity *)a2,
        (const Color *)&Color::NIL,
        a5);
      Tessellator::draw((int)Tessellator::instance, (const MaterialPtr *)(a1 + 35));
      Tessellator::setOffset((int)Tessellator::instance, (int *)&Vec3::ZERO);
    }
  }
  MatrixStack::Ref::~Ref(&v41);
}


// ===== _ZN12ItemRendererC1Ev @ 0x301e88 =====
// Alternative name is '_ZN12ItemRendererC2Ev'
void __fastcall ItemRenderer::ItemRenderer(ItemRenderer *this)
{
  TileTessellator *v2; // r7
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  float v6; // r0
  int v7; // r4
  float *v8; // r5
  unsigned int *v9; // r3
  int v10; // r2
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  _BYTE v17[4]; // [sp+4h] [bp-Ch] BYREF
  int v18; // [sp+Ch] [bp-4h] BYREF

  EntityRenderer::EntityRenderer(this, 0);
  *(_DWORD *)this = &off_442348;
  v2 = (TileTessellator *)operator new(0x11C24u);
  TileTessellator::TileTessellator(v2, (Tessellator *)Tessellator::instance, 0);
  *((_DWORD *)this + 17) = v2;
  *((_BYTE *)this + 136) = 0;
  sub_3AC20C(&v18, "entity_alphatest", v17);
  MaterialPtr::MaterialPtr(
    (ItemRenderer *)((char *)this + 140),
    (RenderMaterialGroup *)&RenderMaterialGroup::switchable,
    (int)&v18);
  v3 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v3);
  }
  sub_3AC20C(&v18, "ui_fill_color", v17);
  MaterialPtr::MaterialPtr(
    (ItemRenderer *)((char *)this + 152),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v4 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v18, "ui_textured", v17);
  MaterialPtr::MaterialPtr(
    (ItemRenderer *)((char *)this + 164),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  v5 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(&v18, "ui_texture_and_color", v17);
  MaterialPtr::MaterialPtr(
    (ItemRenderer *)((char *)this + 176),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v18);
  LODWORD(v6) = v18 - 12;
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete((void *)LODWORD(v6));
  }
  v7 = *((unsigned __int8 *)this + 136);
  if ( !*((_BYTE *)this + 136) )
  {
    v8 = (float *)((char *)this + 72);
    do
    {
      v6 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v6)));
      ++v7;
      *v8++ = (float)(v6 + v6) - 1.0;
    }
    while ( v7 != 16 );
    *((_BYTE *)this + 136) = 1;
  }
}


// ===== _ZN12ItemRenderer9singletonEv @ 0x302058 =====
int __fastcall ItemRenderer::singleton(ItemRenderer *this)
{
  int result; // r0
  ItemRenderer *v2; // r5
  int v3; // r0

  result = ItemRenderer::singletonPtr;
  if ( !ItemRenderer::singletonPtr )
  {
    v2 = (ItemRenderer *)operator new(0xBCu);
    ItemRenderer::ItemRenderer(v2);
    v3 = ItemRenderer::singletonPtr;
    ItemRenderer::singletonPtr = (int)v2;
    if ( v3 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
      return ItemRenderer::singletonPtr;
    }
    else
    {
      return (int)v2;
    }
  }
  return result;
}


// ===== _ZN12ItemRenderer11getAtlasPosEPK12ItemInstance @ 0x302090 =====
int __fastcall ItemRenderer::getAtlasPos(ItemRenderer *this, const ItemInstance *a2)
{
  int Id; // r0

  Id = ItemInstance::getId(a2);
  if ( (unsigned int)Id > 0x196 )
    return -1;
  if ( *((__int16 *)&unk_3EFFA4 + Id + 468) != -2 )
    return *((__int16 *)&unk_3EFFA4 + Id + 468);
  if ( Id == 44 )
    return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 956);
  if ( Id <= 44 )
  {
    if ( Id == 18 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 908);
    if ( Id <= 18 )
    {
      if ( Id != 6 )
      {
        if ( Id == 17 )
          return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 892);
        return -1;
      }
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 876);
    }
    if ( Id == 24 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 924);
    if ( Id == 35 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 940);
    return -1;
  }
  if ( Id == 263 )
    return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 1004);
  if ( Id < 264 )
  {
    if ( Id == 98 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 972);
    if ( Id == 155 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 988);
    return -1;
  }
  if ( Id == 351 )
    return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 1036);
  if ( Id != 383 )
  {
    if ( Id == 325 )
      return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 1020);
    return -1;
  }
  return *((__int16 *)&unk_3EFFA4 + (ItemInstance::getAuxValue(a2) & 0xF) + 1052);
}


// ===== _ZN12ItemRenderer8fillRectER11Tessellatorffffi @ 0x3021fc =====
int __fastcall ItemRenderer::fillRect(
        ItemRenderer *this,
        Tessellator *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        int a7)
{
  float v10; // r1
  float v11; // s17
  ScreenRenderer *v12; // r0
  const MaterialPtr *v13; // r1

  Tessellator::begin(a2, 4);
  Tessellator::color(a2, a7);
  Tessellator::vertex(a2, a3, a4, 0.0);
  v10 = a3;
  v11 = a3 + a5;
  Tessellator::vertex(a2, v10, a4 + a6, 0.0);
  Tessellator::vertex(a2, v11, a4 + a6, 0.0);
  v12 = (ScreenRenderer *)Tessellator::vertex(a2, v11, a4, 0.0);
  v13 = (const MaterialPtr *)(ScreenRenderer::singleton(v12) + 24);
  return Tessellator::draw((int)a2, v13);
}


// ===== _ZN12ItemRenderer24renderGuiItemDecorationsEPK12ItemInstanceff @ 0x302288 =====
int __fastcall ItemRenderer::renderGuiItemDecorations(int this, const ItemInstance *a2, float a3, float a4)
{
  ItemRenderer *v4; // r6
  int DamageValue; // r9
  int MaxDamage; // r0
  float v10; // r9
  int v11; // r10
  int v12; // r0
  float v13; // s16
  int v14; // s14
  int v15; // r4

  v4 = (ItemRenderer *)this;
  if ( a2 )
  {
    if ( *(_BYTE *)a2 )
    {
      this = ItemInstance::isDamaged(a2);
      if ( this )
      {
        DamageValue = ItemInstance::getDamageValue(a2);
        MaxDamage = ItemInstance::getMaxDamage(a2);
        v10 = floorf(13.5 - (float)((float)((float)DamageValue * 13.0) / (float)MaxDamage));
        v11 = ItemInstance::getDamageValue(a2);
        v12 = ItemInstance::getMaxDamage(a2);
        v13 = a4 + 13.0;
        v14 = (int)floorf(255.5 - (float)((float)((float)v11 * 255.0) / (float)v12));
        ItemRenderer::fillRect(v4, (Tessellator *)Tessellator::instance, a3 + 2.0, a4 + 13.0, 13.0, 1.0, 0);
        v15 = (255 - v14) & ~((255 - v14) >> 31);
        if ( 255 - v14 < 0 )
          v15 = 258 - v14;
        ItemRenderer::fillRect(
          v4,
          (Tessellator *)Tessellator::instance,
          a3 + 2.0,
          v13,
          12.0,
          1.0,
          (v15 >> 2 << 16) | 0x3F00);
        return ItemRenderer::fillRect(
                 v4,
                 (Tessellator *)Tessellator::instance,
                 a3 + 2.0,
                 v13,
                 v10,
                 1.0,
                 (v14 << 8) | ((255 - v14) << 16));
      }
    }
  }
  return this;
}


// ===== _ZN12ItemRenderer4blitEffffff @ 0x3023e4 =====
int __fastcall ItemRenderer::blit(ItemRenderer *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v11; // s19
  float v12; // s24
  float v13; // s21

  v11 = a4 * 0.0039062;
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  v12 = (float)(a7 + a5) * 0.0039062;
  v13 = (float)(a4 + a6) * 0.0039062;
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a2,
    a3 + a7,
    0.0,
    (unsigned __int8 *)LODWORD(v11),
    (unsigned __int8 *)LODWORD(v12));
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a2 + a6,
    a3 + a7,
    0.0,
    (unsigned __int8 *)LODWORD(v13),
    (unsigned __int8 *)LODWORD(v12));
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a2 + a6,
    a3,
    0.0,
    (unsigned __int8 *)LODWORD(v13),
    COERCE_UNSIGNED_INT8_(a5 * 0.0039062));
  Tessellator::vertexUV(
    (Tessellator *)Tessellator::instance,
    a2,
    a3,
    0.0,
    (unsigned __int8 *)LODWORD(v11),
    COERCE_UNSIGNED_INT8_(a5 * 0.0039062));
  return Tessellator::draw((int)Tessellator::instance, (ItemRenderer *)((char *)this + 164));
}


// ===== _ZN12ItemRenderer20renderGuiItemCorrectEP4FontP8TexturesPK12ItemInstanceii @ 0x3024bc =====
void __fastcall ItemRenderer::renderGuiItemCorrect(
        ItemRenderer *this,
        Font *a2,
        Textures *a3,
        const ItemInstance *a4,
        int a5,
        int a6)
{
  int v9; // r6
  char *v10; // r0
  ItemInstance *v11; // r0
  char v12; // r5
  _BYTE *v13; // r4
  char AuxValue; // r0
  char *v15; // r0
  float *Icon; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  _BYTE v21[4]; // [sp+10h] [bp-1Ch] BYREF
  MatrixStack *v22; // [sp+14h] [bp-18h] BYREF
  float *v23; // [sp+18h] [bp-14h]
  float v24; // [sp+1Ch] [bp-10h] BYREF
  float v25; // [sp+20h] [bp-Ch]
  int v26; // [sp+24h] [bp-8h]

  if ( !a4 )
    return;
  v9 = *((_DWORD *)a4 + 2);
  if ( !v9 )
  {
    if ( !*((_DWORD *)a4 + 1) )
      return;
    sub_3AC20C(&v24, "gui/items.png", v21);
    Textures::bindTexture((int)a3, (const void **)&v24, 0, 1);
    sub_3AA720(LODWORD(v24) - 12, &v22);
LABEL_9:
    Icon = (float *)ItemInstance::getIcon(a4, 0, 0);
    ItemRenderer::blit(this, (float)a5, (float)a6, *Icon * Icon[4], Icon[1] * Icon[5], 16.0, 16.0);
    return;
  }
  if ( !TileTessellator::canRender(*(TileTessellator **)(v9 + 84), (int)a2) )
  {
    if ( !*((_DWORD *)a4 + 1) )
      return;
    sub_3AC20C(&v24, "terrain.png", v21);
    Textures::bindTexture((int)a3, (const void **)&v24, 0, 1);
    v15 = (char *)(LODWORD(v24) - 12);
    if ( (int *)(LODWORD(v24) - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(LODWORD(v24) - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v15);
    }
    goto LABEL_9;
  }
  sub_3AC20C(&v24, "terrain.png", v21);
  Textures::bindTexture((int)a3, (const void **)&v24, 0, 1);
  v10 = (char *)(LODWORD(v24) - 12);
  if ( (int *)(LODWORD(v24) - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(LODWORD(v24) - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v10);
  }
  MatrixStack::push((MatrixStack *)&v22, (int)&MatrixStack::World);
  v26 = -1056964608;
  v24 = (float)(a5 - 2);
  v25 = (float)(a6 + 3);
  Matrix::translate(v23, &v24);
  v24 = 10.0;
  v25 = 10.0;
  v26 = 1092616192;
  Matrix::scale(v23, &v24);
  v24 = 1.0;
  v25 = 0.5;
  v26 = 0;
  Matrix::translate(v23, &v24);
  v24 = 1.0;
  v25 = 0.0;
  v26 = 0;
  Matrix::rotate(v23, 210.0, &v24);
  v24 = 0.0;
  v25 = 1.0;
  v26 = 0;
  Matrix::rotate(v23, 45.0, &v24);
  v24 = 1.0;
  v25 = 1.0;
  v26 = 1065353216;
  Matrix::scale(v23, &v24);
  v11 = a4;
  v12 = *(_BYTE *)(v9 + 68);
  v13 = (_BYTE *)*((_DWORD *)this + 17);
  AuxValue = ItemInstance::getAuxValue(v11);
  LOBYTE(v24) = v12;
  BYTE1(v24) = AuxValue;
  TileTessellator::renderGuiTile(v13, (unsigned __int8 *)&v24, 1.0, 1.0);
  MatrixStack::Ref::~Ref(&v22);
}


// ===== _ZN12ItemRenderer8iconBlitEffRK22TextureUVCoordinateSetffffif @ 0x302714 =====
int __fastcall ItemRenderer::iconBlit(
        ItemRenderer *this,
        float a2,
        float a3,
        unsigned __int8 **a4,
        float a5,
        float a6,
        float a7,
        float a8,
        int a9,
        float a10)
{
  unsigned __int8 *v12; // r7
  unsigned __int8 *v14; // r8
  unsigned __int8 *v15; // r6
  unsigned __int8 *v16; // r10
  float v17; // s14
  float v18; // s11
  float v19; // s12
  float v20; // s20
  float v21; // s16
  float v22; // s21
  float v23; // s18
  float v24; // s16
  float v26[4]; // [sp+8h] [bp-10h] BYREF

  v12 = *a4;
  v14 = a4[2];
  v15 = a4[1];
  v16 = a4[3];
  Tessellator::begin((Tessellator *)Tessellator::instance, 4);
  if ( a9 == -1 )
  {
    Tessellator::color((Tessellator *)Tessellator::instance, a7, a7, a7, a8);
  }
  else
  {
    v17 = 0.0;
    v26[3] = a8;
    v18 = (float)BYTE2(a9) * (float)(a7 * 0.0039216);
    v19 = (float)BYTE1(a9) * (float)(a7 * 0.0039216);
    if ( v18 < 0.0 )
      v18 = 0.0;
    if ( v18 > 1.0 )
      v18 = 1.0;
    v26[0] = v18;
    if ( v19 < 0.0 )
      v19 = 0.0;
    if ( v19 > 1.0 )
      v19 = 1.0;
    v26[1] = v19;
    if ( (float)((float)(unsigned __int8)a9 * (float)(a7 * 0.0039216)) >= 0.0 )
      v17 = (float)(unsigned __int8)a9 * (float)(a7 * 0.0039216);
    if ( v17 > 1.0 )
      v17 = 1.0;
    v26[2] = v17;
    Tessellator::color((Tessellator *)Tessellator::instance, (const Color *)v26);
  }
  v20 = (float)(a5 * 0.5) * (float)(a10 - 1.0);
  v21 = (float)(a6 * 0.5) * (float)(a10 - 1.0);
  v22 = (float)(a6 + a3) + v21;
  v23 = (float)(a5 + a2) + v20;
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a2 - v20, v22, 0.0, v12, v16);
  v24 = a3 - v21;
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v23, v22, 0.0, v14, v16);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, v23, v24, 0.0, v14, v15);
  Tessellator::vertexUV((Tessellator *)Tessellator::instance, a2 - v20, v24, 0.0, v12, v15);
  return Tessellator::draw((int)Tessellator::instance, (ItemRenderer *)((char *)this + 176));
}


// ===== _ZN12ItemRenderer20renderGuiItemInChunkE19ItemRenderChunkTypeP8TexturesPK12ItemInstancefffff @ 0x3028d0 =====
int __fastcall ItemRenderer::renderGuiItemInChunk(
        int result,
        int a2,
        int a3,
        ItemInstance *this,
        float a5,
        float a6,
        float a7,
        int a8,
        float a9)
{
  ItemRenderer *v9; // r8
  int v12; // r5
  int v13; // r3
  bool v14; // zf
  int v15; // r6
  int (__fastcall *v16)(int, int); // r6
  int v17; // r0
  unsigned __int8 **Icon; // r0
  bool v19; // zf
  unsigned __int8 AuxValue; // lr
  unsigned __int8 v21; // r4
  _BYTE *v22; // r0
  unsigned __int8 v23[4]; // [sp+18h] [bp-10h] BYREF
  int v24[3]; // [sp+1Ch] [bp-Ch] BYREF

  v9 = (ItemRenderer *)result;
  if ( this )
  {
    v12 = *((_DWORD *)this + 2);
    if ( v12 && (result = TileTessellator::canRender(*(TileTessellator **)(v12 + 84), a2)) != 0 )
    {
      v19 = a2 == 0;
      if ( a2 )
        v19 = a2 == 3;
      if ( v19 )
      {
        v24[2] = -1054867456;
        *(float *)v24 = (float)(a5 + 1.0) + (float)((float)(a9 - 1.0) * -6.0);
        *(float *)&v24[1] = (float)(a6 + 13.0) + (float)((float)(a9 - 1.0) * 4.0);
        Tessellator::setOffset((int)Tessellator::instance, v24);
        Tessellator::scale3d((float *)Tessellator::instance, a9 * 9.0, a9 * 9.0, a9 * 9.0);
        Tessellator::tilt((int)Tessellator::instance);
        if ( ItemInstance::getAuxValue(this) >= 0 )
          AuxValue = ItemInstance::getAuxValue(this);
        else
          AuxValue = 0;
        v21 = *(_BYTE *)(v12 + 68);
        v22 = (_BYTE *)*((_DWORD *)v9 + 17);
        v23[1] = AuxValue;
        v23[0] = v21;
        TileTessellator::renderGuiTile(v22, v23, a7, *(float *)&a8);
        Tessellator::resetScale(Tessellator::instance);
        Tessellator::resetTilt((int)Tessellator::instance);
        return Tessellator::setOffset((int)Tessellator::instance, (int *)&Vec3::ZERO);
      }
    }
    else if ( *((_DWORD *)this + 1) )
    {
      if ( a2 == 3 )
        goto LABEL_15;
      if ( a2 )
      {
        v13 = v12;
        if ( v12 )
          v13 = 1;
        if ( a2 != 2 )
          v13 = 0;
        if ( !v13 )
        {
          v14 = v12 == 0;
          if ( !v12 )
            v14 = a2 == 1;
          if ( !v14 )
          {
LABEL_15:
            v15 = -1;
            if ( v12 )
            {
              v16 = *(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 176);
              v17 = ItemInstance::getAuxValue(this);
              v15 = v16(v12, v17);
            }
            Icon = (unsigned __int8 **)ItemInstance::getIcon(this, 0, 1);
            return ItemRenderer::iconBlit(v9, a5, a6, Icon, 16.0, 16.0, a7, 1.0, v15, 1.0);
          }
        }
      }
    }
  }
  return result;
}


// ===== _ZN12ItemRenderer16renderGuiItemNewEP8TexturesPK12ItemInstanceifffff @ 0x302a3c =====
int __fastcall ItemRenderer::renderGuiItemNew(
        int this,
        Textures *a2,
        const ItemInstance *a3,
        int a4,
        float a5,
        float a6,
        int a7,
        float a8,
        float a9)
{
  TileTessellator **v10; // r5
  ItemRenderer *v11; // r9
  char *v14; // r0
  int (__fastcall *v15)(TileTessellator **, int); // r6
  int AuxValue; // r0
  int v17; // r5
  float v18; // s17
  unsigned __int8 **Icon; // r0
  char *v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  int v25; // r1
  _BYTE v26[4]; // [sp+1Ch] [bp-10h] BYREF
  const void *v27[2]; // [sp+24h] [bp-8h] BYREF

  v10 = (TileTessellator **)*((_DWORD *)a3 + 2);
  v11 = (ItemRenderer *)this;
  if ( v10 )
  {
    this = TileTessellator::canRender(v10[21], (int)a2);
    if ( this )
    {
      sub_3AC20C(v27, "terrain-atlas.tga", v26);
      Textures::bindTexture((int)a2, v27, 0, 1);
      v20 = (char *)v27[0] - 12;
      if ( (char *)v27[0] - 12 != (char *)&dword_FAFC38 )
      {
        v23 = (unsigned int *)((char *)v27[0] - 4);
        __dmb(0xFu);
        do
          v24 = __ldrex(v23);
        while ( __strex(v24 - 1, v23) );
        __dmb(0xFu);
        if ( v24 <= 0 )
          operator delete(v20);
      }
      return ItemRenderer::renderGuiItemInChunk((int)v11, 3, (int)a2, a3, a5, a6, a8, a7, a9);
    }
    else if ( *((_DWORD *)a3 + 1) )
    {
      sub_3AC20C(v27, "terrain-atlas.tga", v26);
      Textures::bindTexture((int)a2, v27, 0, 1);
      v14 = (char *)v27[0] - 12;
      if ( (char *)v27[0] - 12 != (char *)&dword_FAFC38 )
      {
        v21 = (unsigned int *)((char *)v27[0] - 4);
        __dmb(0xFu);
        do
          v22 = __ldrex(v21);
        while ( __strex(v22 - 1, v21) );
        __dmb(0xFu);
        if ( v22 <= 0 )
          operator delete(v14);
      }
      v15 = (int (__fastcall *)(TileTessellator **, int))*((_DWORD *)*v10 + 44);
      AuxValue = ItemInstance::getAuxValue(a3);
      v17 = v15(v10, AuxValue);
      goto LABEL_6;
    }
  }
  else
  {
    v25 = *((_DWORD *)a3 + 1);
    if ( v25 )
    {
      Textures::bindTexture((int)a2, (const void **)(v25 + 8), *((_DWORD *)a3 + 2), 1);
      v17 = -1;
LABEL_6:
      v18 = (float)(a6 + 1.0) + (float)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)a3 + 1) + 24))(*((_DWORD *)a3 + 1));
      Icon = (unsigned __int8 **)ItemInstance::getIcon(a3, a4, 0);
      return ItemRenderer::iconBlit(v11, a5 - 1.0, v18, Icon, 16.0, 16.0, a8, 1.0, v17, a9);
    }
  }
  return this;
}


// ===== DATA _ZTV12ItemRenderer @ 0x442340 =====
// hex: 000000000000000075022e000d032e0095042c0005d82e00f5651a00512c1b00
// ===== DATA _ZTV12ItemRenderer_ptr @ 0x4834c4 =====
// hex: 40234400c8034400b0034400e8174400c0204400002144006018440030174400
// ===== DATA _ZN12ItemRenderer12singletonPtrE_ptr @ 0x48355c =====
// hex: 3c57fa006823440088234400a0234400d82344003857fa003457fa003057fa00
// ===== DATA _ZN12ItemRenderer12singletonPtrE @ 0xfa573c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
