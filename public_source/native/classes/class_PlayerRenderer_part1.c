// ===== _ZN14PlayerRendererD2Ev @ 0x253088 =====
// Alternative name is '_ZN14PlayerRendererD1Ev'
void __fastcall PlayerRenderer::~PlayerRenderer(PlayerRenderer *this)
{
  int v2; // r0
  int v3; // r0

  v2 = *((_DWORD *)this + 28);
  *(_DWORD *)this = &off_438C70;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 29);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  *(_DWORD *)this = &off_433568;
  MobRenderer::~MobRenderer(this);
}


// ===== _ZN14PlayerRendererD0Ev @ 0x2530cc =====
void __fastcall PlayerRenderer::~PlayerRenderer(PlayerRenderer *this)
{
  PlayerRenderer::~PlayerRenderer(this);
  operator delete(this);
}


// ===== _ZN14PlayerRenderer13setupPositionER6EntityRK4Vec3R6Matrix @ 0x253180 =====
void __fastcall PlayerRenderer::setupPosition(int a1, float *a2, float *a3, float *a4)
{
  float v8; // s15
  float v9; // s13
  float v10; // s14
  float v11[4]; // [sp+4h] [bp-10h] BYREF

  if ( (*(int (__fastcall **)(float *))(*(_DWORD *)a2 + 232))(a2)
    && (*(int (__fastcall **)(float *))(*(_DWORD *)a2 + 432))(a2) )
  {
    v8 = *a3;
    v9 = a2[822];
    v10 = a2[824] + a3[2];
    v11[1] = a2[823] + a3[1];
    v11[2] = v10;
    v11[0] = v9 + v8;
    MobRenderer::setupPosition(a1, (int)a2, v11, a4);
  }
  else
  {
    MobRenderer::setupPosition(a1, (int)a2, a3, a4);
  }
}


// ===== _ZN14PlayerRenderer14bindMobTextureER3Mob @ 0x253228 =====
int __fastcall PlayerRenderer::bindMobTexture(PlayerRenderer *this, Mob *a2)
{
  SkinInfo *Skin; // r0
  TextureData *TextureData; // r0

  Skin = (SkinInfo *)Player::getSkin(a2);
  TextureData = (TextureData *)SkinInfo::getTextureData(Skin);
  return TextureData::bind(TextureData, 0);
}


// ===== _ZN14PlayerRendererC1EP11PlayerModelf @ 0x25dd3c =====
// Alternative name is '_ZN14PlayerRendererC2EP11PlayerModelf'
void __fastcall PlayerRenderer::PlayerRenderer(PlayerRenderer *this, PlayerModel *a2, float a3)
{
  HumanoidModel *v5; // r8
  HumanoidModel *v6; // r8

  HumanoidMobRenderer::HumanoidMobRenderer(this, a2, a3);
  *(_DWORD *)this = &off_438C70;
  v5 = (HumanoidModel *)operator new(0x404u);
  HumanoidModel::HumanoidModel(v5, 1.0, 0.0, 64, 32);
  *((_DWORD *)this + 28) = v5;
  v6 = (HumanoidModel *)operator new(0x404u);
  HumanoidModel::HumanoidModel(v6, 0.5, 0.0, 64, 32);
  *((_DWORD *)this + 29) = v6;
  *((_DWORD *)this + 30) = a2;
}


// ===== _ZN14PlayerRenderer10renderHandER6Playerf @ 0x25ddac =====
int __fastcall PlayerRenderer::renderHand(PlayerRenderer *this, Player *a2, float a3)
{
  int *v4; // r0
  int v7; // r2
  ModelPart *RightSleeve; // r0

  v4 = (int *)*((_DWORD *)this + 27);
  v7 = *v4;
  v4[2] = 0;
  (*(void (__fastcall **)(int *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(v7 + 44))(v4, 0, 0, 0, 0, 0, 1031798784);
  EntityShaderManager::_setupShaderParameters(this, a2, a3);
  ModelPart::render((ModelPart *)(*((_DWORD *)this + 27) + 504), 0.0625);
  RightSleeve = (ModelPart *)PlayerModel::getRightSleeve(*((PlayerModel **)this + 30));
  return ModelPart::render(RightSleeve, 0.0625);
}


// ===== _ZN14PlayerRenderer12prepareArmorER3Mobif @ 0x26dc4c =====
int __fastcall PlayerRenderer::prepareArmor(PlayerRenderer *this, Mob *a2, int a3, float a4)
{
  _DWORD *Armor; // r4
  const ItemInstance *v8; // r1
  int v9; // r3
  int v10; // r4
  bool v11; // r3
  bool v12; // r5
  char isRiding; // r0
  int v14; // r3

  Armor = (_DWORD *)Player::getArmor(a2, a3);
  if ( !ItemInstance::isArmorItem(Armor, v8) )
    return -1;
  v9 = *(_DWORD *)(Armor[1] + 80);
  if ( a3 == 2 )
  {
    EntityRenderer::bindTexture((int)this, (const void **)&unk_F9FB98 + 2 * v9 + 833, 0);
    v10 = *((_DWORD *)this + 29);
  }
  else
  {
    EntityRenderer::bindTexture((int)this, (const void **)&dword_FA0898[2 * v9], 0);
    v10 = *((_DWORD *)this + 28);
  }
  *(_BYTE *)(v10 + 401) = (unsigned int)(a3 - 1) <= 1;
  *(_DWORD *)(v10 + 32) = v10 + 48;
  v11 = (unsigned int)(a3 - 2) <= 1;
  *(_BYTE *)(v10 + 785) = v11;
  *(_BYTE *)(v10 + 913) = v11;
  *(_BYTE *)(v10 + 145) = a3 == 0;
  v12 = a3 == 1;
  *(_BYTE *)(v10 + 529) = v12;
  *(_BYTE *)(v10 + 657) = v12;
  MobRenderer::setArmor((int)this, (Model *)v10);
  isRiding = Entity::isRiding(a2);
  v14 = 1;
  *(_BYTE *)(v10 + 12) = isRiding;
  return v14;
}


// ===== _ZN14PlayerRenderer14setupRotationsER6EntityffR6Matrixf @ 0x26ec18 =====
float __fastcall PlayerRenderer::setupRotations(
        PlayerRenderer *this,
        Entity *a2,
        int a3,
        float a4,
        Matrix *a5,
        float a6)
{
  float result; // r0
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r3
  int v16; // r3
  int v17; // r3
  int v18; // r3
  int v19; // r0
  int v20; // r1
  int v21; // r5
  int v22; // r1
  int v23; // r5
  int v24; // r1
  int v25; // r5
  int v26; // r1
  int v27; // r5
  int v28; // r1
  int v29; // r5
  int v30; // r1
  int v31; // r5
  int v32; // r1
  int v33; // r5
  int v34; // r1
  int SleepRotation; // [sp+8h] [bp-58h] BYREF
  int v36; // [sp+Ch] [bp-54h] BYREF
  float v37; // [sp+10h] [bp-50h] BYREF
  int v38; // [sp+14h] [bp-4Ch] BYREF
  int v39; // [sp+18h] [bp-48h]
  int v40; // [sp+1Ch] [bp-44h]
  int v41; // [sp+20h] [bp-40h] BYREF
  int v42; // [sp+24h] [bp-3Ch]
  int v43; // [sp+28h] [bp-38h]
  int v44; // [sp+2Ch] [bp-34h]
  int v45; // [sp+30h] [bp-30h]
  int v46; // [sp+34h] [bp-2Ch]
  int v47; // [sp+38h] [bp-28h]
  int v48; // [sp+3Ch] [bp-24h]
  int v49; // [sp+40h] [bp-20h]
  int v50; // [sp+44h] [bp-1Ch]
  int v51; // [sp+48h] [bp-18h]
  int v52; // [sp+4Ch] [bp-14h]
  int v53; // [sp+50h] [bp-10h]
  int v54; // [sp+54h] [bp-Ch]
  int v55; // [sp+58h] [bp-8h]
  int v56; // [sp+5Ch] [bp-4h]

  if ( !(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 232))(a2)
    || !(*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 432))(a2) )
  {
    return MobRenderer::setupRotations((int)this, (int)a2, a3, a4, (float *)a5, a6);
  }
  v38 = 0;
  v40 = 0;
  v39 = 1065353216;
  SleepRotation = Player::getSleepRotation(a2);
  glm::rotate<float>((float *)&v41, (int)a5, (float *)&SleepRotation, (float *)&v38);
  v11 = v42;
  *(_DWORD *)a5 = v41;
  *((_DWORD *)a5 + 1) = v11;
  v12 = v44;
  *((_DWORD *)a5 + 2) = v43;
  *((_DWORD *)a5 + 3) = v12;
  v13 = v46;
  *((_DWORD *)a5 + 4) = v45;
  *((_DWORD *)a5 + 5) = v13;
  v14 = v48;
  *((_DWORD *)a5 + 6) = v47;
  *((_DWORD *)a5 + 7) = v14;
  v15 = v50;
  *((_DWORD *)a5 + 8) = v49;
  *((_DWORD *)a5 + 9) = v15;
  v16 = v52;
  *((_DWORD *)a5 + 10) = v51;
  *((_DWORD *)a5 + 11) = v16;
  v17 = v54;
  *((_DWORD *)a5 + 12) = v53;
  *((_DWORD *)a5 + 13) = v17;
  v18 = v56;
  *((_DWORD *)a5 + 14) = v55;
  *((_DWORD *)a5 + 15) = v18;
  v19 = (*(int (__fastcall **)(PlayerRenderer *, Entity *))(*(_DWORD *)this + 48))(this, a2);
  v38 = 0;
  v39 = 0;
  v40 = 1065353216;
  v36 = v19;
  glm::rotate<float>((float *)&v41, (int)a5, (float *)&v36, (float *)&v38);
  v20 = v42;
  v38 = 0;
  *(_DWORD *)a5 = v41;
  v21 = v43;
  *((_DWORD *)a5 + 1) = v20;
  v22 = v44;
  *((_DWORD *)a5 + 2) = v21;
  v23 = v45;
  *((_DWORD *)a5 + 3) = v22;
  v24 = v46;
  *((_DWORD *)a5 + 4) = v23;
  v25 = v47;
  *((_DWORD *)a5 + 5) = v24;
  v26 = v48;
  *((_DWORD *)a5 + 6) = v25;
  v27 = v49;
  *((_DWORD *)a5 + 7) = v26;
  v28 = v50;
  *((_DWORD *)a5 + 8) = v27;
  v29 = v51;
  *((_DWORD *)a5 + 9) = v28;
  v30 = v52;
  *((_DWORD *)a5 + 10) = v29;
  v31 = v53;
  *((_DWORD *)a5 + 11) = v30;
  v32 = v54;
  *((_DWORD *)a5 + 12) = v31;
  v33 = v55;
  *((_DWORD *)a5 + 13) = v32;
  v34 = v56;
  *((_DWORD *)a5 + 14) = v33;
  *((_DWORD *)a5 + 15) = v34;
  v39 = 1065353216;
  v37 = 270.0;
  v40 = 0;
  result = COERCE_FLOAT(glm::rotate<float>((float *)&v41, (int)a5, &v37, (float *)&v38));
  *(_DWORD *)a5 = v41;
  *((_DWORD *)a5 + 1) = v42;
  *((_DWORD *)a5 + 2) = v43;
  *((_DWORD *)a5 + 3) = v44;
  *((_DWORD *)a5 + 4) = v45;
  *((_DWORD *)a5 + 5) = v46;
  *((_DWORD *)a5 + 6) = v47;
  *((_DWORD *)a5 + 7) = v48;
  *((_DWORD *)a5 + 8) = v49;
  *((_DWORD *)a5 + 9) = v50;
  *((_DWORD *)a5 + 10) = v51;
  *((_DWORD *)a5 + 11) = v52;
  *((_DWORD *)a5 + 12) = v53;
  *((_DWORD *)a5 + 13) = v54;
  *((_DWORD *)a5 + 14) = v55;
  *((_DWORD *)a5 + 15) = v56;
  return result;
}


// ===== DATA _ZTV14PlayerRenderer @ 0x438c68 =====
// hex: 000000000000000089302500cd30250095042c001d261b00f5651a00512c1b00
// ===== DATA _ZTV14PlayerRenderer_ptr @ 0x482e98 =====
// hex: 688c430048924300a097430088784300a8784300288c43004898430038794300
