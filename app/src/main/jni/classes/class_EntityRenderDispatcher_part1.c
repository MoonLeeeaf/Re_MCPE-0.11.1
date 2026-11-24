// ===== _ZN22EntityRenderDispatcher14onAppSuspendedEv @ 0x1c58dc =====
int __fastcall EntityRenderDispatcher::onAppSuspended(TileTessellator **this)
{
  return TileTessellator::clearTileCache(*(this + 47));
}


// ===== _ZN22EntityRenderDispatcherD2Ev @ 0x1defa8 =====
// Alternative name is '_ZN22EntityRenderDispatcherD1Ev'
void __fastcall EntityRenderDispatcher::~EntityRenderDispatcher(EntityRenderDispatcher *this)
{
  int v2; // r7
  _DWORD *v3; // r4
  void *v4; // r0
  EntityRenderDispatcher *v5; // r4
  int v6; // r0
  int v7; // r0
  _DWORD *v8; // r5

  v2 = *((_DWORD *)this + 47);
  *(_DWORD *)this = &off_4330E8;
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 704);
    if ( v3 )
    {
      while ( 1 )
      {
        v8 = (_DWORD *)*v3;
        Mesh::~Mesh((Mesh *)(v3 + 2));
        operator delete(v3);
        if ( !v8 )
          break;
        v3 = v8;
      }
    }
    memset(*(void **)(v2 + 696), 0, 4 * *(_DWORD *)(v2 + 700));
    v4 = *(void **)(v2 + 696);
    *(_DWORD *)(v2 + 708) = 0;
    *(_DWORD *)(v2 + 704) = 0;
    operator delete(v4);
    MaterialPtr::~MaterialPtr((RenderMaterialGroup **)(v2 + 652));
    operator delete((void *)v2);
  }
  v5 = (EntityRenderDispatcher *)((char *)this + 188);
  *((_DWORD *)this + 47) = 0;
  do
  {
    v6 = *((_DWORD *)v5 - 1);
    if ( v6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)v5 - 1) = 0;
    v5 = (EntityRenderDispatcher *)((char *)v5 - 4);
  }
  while ( (EntityRenderDispatcher *)((char *)this + 44) != v5 );
  v7 = *((_DWORD *)this + 2);
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  *((_DWORD *)this + 2) = 0;
  AppPlatformListener::~AppPlatformListener(this);
}


// ===== _ZN22EntityRenderDispatcherD0Ev @ 0x1df054 =====
void __fastcall EntityRenderDispatcher::~EntityRenderDispatcher(EntityRenderDispatcher *this)
{
  EntityRenderDispatcher::~EntityRenderDispatcher(this);
  operator delete(this);
}


// ===== _ZN22EntityRenderDispatcherC2ER15MinecraftClient @ 0x1e0930 =====
// Alternative name is '_ZN22EntityRenderDispatcherC1ER15MinecraftClient'
void __fastcall EntityRenderDispatcher::EntityRenderDispatcher(EntityRenderDispatcher *this, MinecraftClient *a2)
{
  TileTessellator *v4; // r6
  int v5; // r9
  _DWORD *v6; // r6
  _DWORD *v7; // r5
  void *v8; // r0
  ItemInHandRenderer *v9; // r5
  int v10; // r0
  ItemRenderer *v11; // r5
  int v12; // r0
  HumanoidModel *v13; // r6
  HumanoidMobRenderer *v14; // r5
  int v15; // r0
  PigModel *v16; // r9
  PigModel *v17; // r6
  MobRenderer *v18; // r5
  int v19; // r0
  CowModel *v20; // r6
  MobRenderer *v21; // r5
  int v22; // r0
  int v23; // r6
  CowModel *v24; // r9
  int v25; // r5
  char v26; // r3
  int v27; // r0
  ChickenModel *v28; // r6
  ChickenRenderer *v29; // r5
  int v30; // r0
  SheepModel *v31; // r9
  SheepModel *v32; // r6
  SheepRenderer *v33; // r5
  int v34; // r0
  SkeletonModel *v35; // r6
  HumanoidMobRenderer *v36; // r5
  int v37; // r0
  HumanoidModel *v38; // r5
  HumanoidMobRenderer *v39; // r9
  int v40; // r0
  _DWORD *v41; // r5
  HumanoidMobRenderer *v42; // r6
  int v43; // r0
  GhastRenderer *v44; // r5
  int v45; // r0
  MobRenderer *v46; // r5
  CreeperModel *v47; // r6
  int v48; // r0
  MobRenderer *v49; // r5
  SpiderModel *v50; // r6
  int v51; // r0
  SlimeRenderer *v52; // r5
  int v53; // r0
  LavaSlimeRenderer *v54; // r5
  int v55; // r0
  TileTessellator *v56; // r6
  EnderManRenderer *v57; // r5
  int v58; // r0
  MobRenderer *v59; // r5
  WolfModel *v60; // r6
  int v61; // r0
  BatRenderer *v62; // r5
  int v63; // r0
  TileTessellator *v64; // r6
  TntRenderer *v65; // r5
  int v66; // r0
  int v67; // r5
  int v68; // r0
  FishHookRenderer *v69; // r5
  int v70; // r0
  PlayerModel *v71; // r6
  PlayerRenderer *v72; // r5
  int v73; // r0
  PlayerModel *v74; // r6
  PlayerRenderer *v75; // r5
  int v76; // r0
  Item *v77; // r6
  ItemSpriteRenderer *v78; // r5
  int v79; // r0
  Item *v80; // r6
  ItemSpriteRenderer *v81; // r5
  int v82; // r0
  _DWORD *v83; // r6
  unsigned int v84; // r0
  size_t v85; // r9
  void *v86; // r10
  int v87; // r0
  TileTessellator *v88; // r6
  FallingTileRenderer *v89; // r5
  int v90; // r0
  MinecartRenderer *v91; // r5
  int v92; // r0
  BoatRenderer *v93; // r5
  int v94; // r0
  MobRenderer *v95; // r5
  VillagerModel *v96; // r6
  int v97; // r0
  MobRenderer *v98; // r5
  SilverfishModel *v99; // r6
  int v100; // r0
  SquidModel *v101; // r6
  SquidRenderer *v102; // r5
  int v103; // r0
  FireballRenderer *v104; // r5
  int v105; // r0
  SquidModel *v106; // r6
  SquidRenderer *v107; // r5
  int v108; // r0
  EntityRenderDispatcher *v109; // r5
  int v110; // r0
  int v111; // t1

  AppPlatformListener::AppPlatformListener(this);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *(_DWORD *)this = &off_4330E8;
  *((_DWORD *)this + 5) = a2;
  *((_DWORD *)this + 2) = 0;
  memset((char *)this + 44, 0, 0x90u);
  *((_DWORD *)this + 47) = 0;
  v4 = (TileTessellator *)operator new(0x11C24u);
  TileTessellator::TileTessellator(v4, (Tessellator *)Tessellator::instance, 0);
  v5 = *((_DWORD *)this + 47);
  *((_DWORD *)this + 47) = v4;
  if ( v5 )
  {
    v6 = *(_DWORD **)(v5 + 704);
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = (_DWORD *)*v6;
        Mesh::~Mesh((Mesh *)(v6 + 2));
        operator delete(v6);
        if ( !v7 )
          break;
        v6 = v7;
      }
    }
    memset(*(void **)(v5 + 696), 0, 4 * *(_DWORD *)(v5 + 700));
    v8 = *(void **)(v5 + 696);
    *(_DWORD *)(v5 + 708) = 0;
    *(_DWORD *)(v5 + 704) = 0;
    operator delete(v8);
    MaterialPtr::~MaterialPtr((RenderMaterialGroup **)(v5 + 652));
    operator delete((void *)v5);
    v4 = (TileTessellator *)*((_DWORD *)this + 47);
  }
  v9 = (ItemInHandRenderer *)operator new(0xDCu);
  ItemInHandRenderer::ItemInHandRenderer(v9, a2, v4);
  v10 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v9;
  if ( v10 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
  v11 = (ItemRenderer *)operator new(0xBCu);
  ItemRenderer::ItemRenderer(v11);
  v12 = *((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = v11;
  if ( v12 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
  v13 = (HumanoidModel *)operator new(0x404u);
  HumanoidModel::HumanoidModel(v13, 0.0, 0.0, 64, 32);
  v14 = (HumanoidMobRenderer *)operator new(0x70u);
  HumanoidMobRenderer::HumanoidMobRenderer(v14, v13, 0.0);
  v15 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = v14;
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
  v16 = (PigModel *)operator new(0x400u);
  PigModel::PigModel(v16, 0.0);
  v17 = (PigModel *)operator new(0x400u);
  PigModel::PigModel(v17, 0.5);
  v18 = (MobRenderer *)operator new(0x6Cu);
  MobRenderer::MobRenderer(v18, v16, 0.7);
  *(_DWORD *)v18 = &off_42FC58;
  MobRenderer::setArmor((int)v18, v17);
  v19 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = v18;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
  v20 = (CowModel *)operator new(0x400u);
  CowModel::CowModel(v20);
  v21 = (MobRenderer *)operator new(0x6Cu);
  MobRenderer::MobRenderer(v21, v20, 0.0);
  v22 = *((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = v21;
  if ( v22 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v22 + 4))(v22);
  v23 = *((_DWORD *)this + 47);
  v24 = (CowModel *)operator new(0x400u);
  CowModel::CowModel(v24);
  v25 = operator new(0x74u);
  MobRenderer::MobRenderer((MobRenderer *)v25, v24, 0.0);
  *(_DWORD *)v25 = &off_42FDF8;
  v26 = *(_BYTE *)(Tile::redMushroom + 68);
  *(_DWORD *)(v25 + 112) = v23;
  *(_BYTE *)(v25 + 109) = 0;
  *(_BYTE *)(v25 + 108) = v26;
  v27 = *((_DWORD *)this + 18);
  *((_DWORD *)this + 18) = v25;
  if ( v27 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
  v28 = (ChickenModel *)operator new(0x4F8u);
  ChickenModel::ChickenModel(v28);
  v29 = (ChickenRenderer *)operator new(0x6Cu);
  ChickenRenderer::ChickenRenderer(v29, v28, 0.0);
  v30 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = v29;
  if ( v30 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 4))(v30);
  v31 = (SheepModel *)operator new(0x404u);
  SheepModel::SheepModel(v31, 0);
  v32 = (SheepModel *)operator new(0x404u);
  SheepModel::SheepModel(v32, 1);
  v33 = (SheepRenderer *)operator new(0x74u);
  SheepRenderer::SheepRenderer(v33, v31, v32, 0.0);
  v34 = *((_DWORD *)this + 20);
  *((_DWORD *)this + 20) = v33;
  if ( v34 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
  v35 = (SkeletonModel *)operator new(0x404u);
  SkeletonModel::SkeletonModel(v35);
  v36 = (HumanoidMobRenderer *)operator new(0x70u);
  HumanoidMobRenderer::HumanoidMobRenderer(v36, v35, 0.5);
  v37 = *((_DWORD *)this + 29);
  *((_DWORD *)this + 29) = v36;
  if ( v37 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v37 + 4))(v37);
  v38 = (HumanoidModel *)operator new(0x404u);
  HumanoidModel::HumanoidModel(v38, 0.0, 0.0, 64, 32);
  *(_DWORD *)v38 = &off_42FBD8;
  v39 = (HumanoidMobRenderer *)operator new(0x70u);
  HumanoidMobRenderer::HumanoidMobRenderer(v39, v38, 0.5);
  v40 = *((_DWORD *)this + 25);
  *((_DWORD *)this + 25) = v39;
  if ( v40 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v40 + 4))(v40);
  v41 = (_DWORD *)operator new(0x404u);
  HumanoidModel::HumanoidModel((HumanoidModel *)v41, 0.0, 0.0, 64, 32);
  *v41 = &off_42FBD8;
  ModelPart::setNeverRender((ModelPart *)(v41 + 62), 0);
  v41[78] = v41 + 12;
  v42 = (HumanoidMobRenderer *)operator new(0x70u);
  HumanoidMobRenderer::HumanoidMobRenderer(v42, (HumanoidModel *)v41, 0.5);
  v43 = *((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = v42;
  if ( v43 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v43 + 4))(v43);
  v44 = (GhastRenderer *)operator new(0x6Cu);
  GhastRenderer::GhastRenderer(v44);
  v45 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = v44;
  if ( v45 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v45 + 4))(v45);
  v46 = (MobRenderer *)operator new(0x6Cu);
  v47 = (CreeperModel *)operator new(0x378u);
  CreeperModel::CreeperModel(v47, 0.0);
  MobRenderer::MobRenderer(v46, v47, 0.5);
  *(_DWORD *)v46 = &off_42FCE0;
  v48 = *((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = v46;
  if ( v48 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v48 + 4))(v48);
  v49 = (MobRenderer *)operator new(0x6Cu);
  v50 = (SpiderModel *)operator new(0x5F8u);
  SpiderModel::SpiderModel(v50);
  MobRenderer::MobRenderer(v49, v50, 1.0);
  *(_DWORD *)v49 = &off_42FD68;
  v51 = *((_DWORD *)this + 30);
  *((_DWORD *)this + 30) = v49;
  if ( v51 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v51 + 4))(v51);
  v52 = (SlimeRenderer *)operator new(0x7Cu);
  SlimeRenderer::SlimeRenderer(v52);
  v53 = *((_DWORD *)this + 33);
  *((_DWORD *)this + 33) = v52;
  if ( v53 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v53 + 4))(v53);
  v54 = (LavaSlimeRenderer *)operator new(0x6Cu);
  LavaSlimeRenderer::LavaSlimeRenderer(v54);
  v55 = *((_DWORD *)this + 27);
  *((_DWORD *)this + 27) = v54;
  if ( v55 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v55 + 4))(v55);
  v56 = (TileTessellator *)*((_DWORD *)this + 47);
  v57 = (EnderManRenderer *)operator new(0x70u);
  EnderManRenderer::EnderManRenderer(v57, v56);
  v58 = *((_DWORD *)this + 34);
  *((_DWORD *)this + 34) = v57;
  if ( v58 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v58 + 4))(v58);
  v59 = (MobRenderer *)operator new(0x6Cu);
  v60 = (WolfModel *)operator new(0x478u);
  WolfModel::WolfModel(v60);
  MobRenderer::MobRenderer(v59, v60, 0.5);
  *(_DWORD *)v59 = &off_43F2F8;
  v61 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = v59;
  if ( v61 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v61 + 4))(v61);
  v62 = (BatRenderer *)operator new(0x6Cu);
  BatRenderer::BatRenderer(v62);
  v63 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 21) = v62;
  if ( v63 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v63 + 4))(v63);
  v64 = (TileTessellator *)*((_DWORD *)this + 47);
  v65 = (TntRenderer *)operator new(0x48u);
  TntRenderer::TntRenderer(v65, v64);
  v66 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 13) = v65;
  if ( v66 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v66 + 4))(v66);
  v67 = operator new(0x74u);
  EntityRenderer::EntityRenderer((EntityRenderer *)v67, 0);
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(v67 + 68));
  *(_DWORD *)v67 = &off_4291F0;
  *(_DWORD *)(v67 + 68) = &off_429218;
  Mesh::Mesh((Mesh *)(v67 + 76));
  v68 = *((_DWORD *)this + 35);
  *((_DWORD *)this + 35) = v67;
  if ( v68 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v68 + 4))(v68);
  v69 = (FishHookRenderer *)operator new(0x9Cu);
  FishHookRenderer::FishHookRenderer(v69);
  v70 = *((_DWORD *)this + 36);
  *((_DWORD *)this + 36) = v69;
  if ( v70 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v70 + 4))(v70);
  v71 = (PlayerModel *)operator new(0x708u);
  PlayerModel::PlayerModel(v71, 0.0, 0, 0);
  v72 = (PlayerRenderer *)operator new(0x7Cu);
  PlayerRenderer::PlayerRenderer(v72, v71, 0.0);
  v73 = *((_DWORD *)this + 37);
  *((_DWORD *)this + 37) = v72;
  if ( v73 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v73 + 4))(v73);
  v74 = (PlayerModel *)operator new(0x708u);
  PlayerModel::PlayerModel(v74, 0.0, 1, 0);
  v75 = (PlayerRenderer *)operator new(0x7Cu);
  PlayerRenderer::PlayerRenderer(v75, v74, 0.0);
  v76 = *((_DWORD *)this + 38);
  *((_DWORD *)this + 38) = v75;
  if ( v76 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v76 + 4))(v76);
  v77 = (Item *)Item::egg;
  v78 = (ItemSpriteRenderer *)operator new(0x7Cu);
  ItemSpriteRenderer::ItemSpriteRenderer(v78, v77);
  v79 = *((_DWORD *)this + 39);
  *((_DWORD *)this + 39) = v78;
  if ( v79 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v79 + 4))(v79);
  v80 = (Item *)Item::snowBall;
  v81 = (ItemSpriteRenderer *)operator new(0x7Cu);
  ItemSpriteRenderer::ItemSpriteRenderer(v81, v80);
  v82 = *((_DWORD *)this + 40);
  *((_DWORD *)this + 40) = v81;
  if ( v82 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v82 + 4))(v82);
  v83 = (_DWORD *)operator new(0x64u);
  EntityRenderer::EntityRenderer((EntityRenderer *)v83, 0);
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(v83 + 17));
  v83[20] = 0;
  v83[21] = 0;
  *v83 = &off_43A4A8;
  v83[17] = &off_43A4D0;
  v83[23] = 1065353216;
  v83[22] = 0;
  v83[24] = 0;
  v84 = sub_3AC360(v83 + 23, 10);
  v83[20] = v84;
  if ( v84 >= 0x40000000 )
    sub_3AC550(v84);
  v85 = 4 * v84;
  v86 = (void *)operator new(4 * v84);
  memset(v86, 0, v85);
  v83[19] = v86;
  v87 = *((_DWORD *)this + 41);
  *((_DWORD *)this + 41) = v83;
  if ( v87 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v87 + 4))(v87);
  v88 = (TileTessellator *)*((_DWORD *)this + 47);
  v89 = (FallingTileRenderer *)operator new(0x54u);
  FallingTileRenderer::FallingTileRenderer(v89, v88);
  v90 = *((_DWORD *)this + 42);
  *((_DWORD *)this + 42) = v89;
  if ( v90 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v90 + 4))(v90);
  v91 = (MinecartRenderer *)operator new(0x33Cu);
  MinecartRenderer::MinecartRenderer(v91);
  v92 = *((_DWORD *)this + 43);
  *((_DWORD *)this + 43) = v91;
  if ( v92 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v92 + 4))(v92);
  v93 = (BoatRenderer *)operator new(0x484u);
  BoatRenderer::BoatRenderer(v93);
  v94 = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = v93;
  if ( v94 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v94 + 4))(v94);
  v95 = (MobRenderer *)operator new(0x6Cu);
  v96 = (VillagerModel *)operator new(0x378u);
  VillagerModel::VillagerModel(v96);
  MobRenderer::MobRenderer(v95, v96, 0.5);
  *(_DWORD *)v95 = &off_42FDB0;
  v97 = *((_DWORD *)this + 23);
  *((_DWORD *)this + 23) = v95;
  if ( v97 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v97 + 4))(v97);
  v98 = (MobRenderer *)operator new(0x6Cu);
  v99 = (SilverfishModel *)operator new(0x5BCu);
  SilverfishModel::SilverfishModel(v99);
  MobRenderer::MobRenderer(v98, v99, 0.3);
  *(_DWORD *)v98 = &off_42FE80;
  v100 = *((_DWORD *)this + 31);
  *((_DWORD *)this + 31) = v98;
  if ( v100 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v100 + 4))(v100);
  v101 = (SquidModel *)operator new(0x4F8u);
  SquidModel::SquidModel(v101);
  v102 = (SquidRenderer *)operator new(0x6Cu);
  SquidRenderer::SquidRenderer(v102, v101, 0.0);
  v103 = *((_DWORD *)this + 45);
  *((_DWORD *)this + 45) = v102;
  if ( v103 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v103 + 4))(v103);
  v104 = (FireballRenderer *)operator new(0x48u);
  FireballRenderer::FireballRenderer(v104, 2.0);
  v105 = *((_DWORD *)this + 46);
  *((_DWORD *)this + 46) = v104;
  if ( v105 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v105 + 4))(v105);
  v106 = (SquidModel *)operator new(0x4F8u);
  SquidModel::SquidModel(v106);
  v107 = (SquidRenderer *)operator new(0x6Cu);
  SquidRenderer::SquidRenderer(v107, v106, 0.0);
  v108 = *((_DWORD *)this + 45);
  *((_DWORD *)this + 45) = v107;
  if ( v108 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v108 + 4))(v108);
  if ( (char *)this + 44 != (char *)this + 188 )
  {
    v109 = (EntityRenderDispatcher *)((char *)this + 44);
    do
    {
      v111 = *(_DWORD *)v109;
      v109 = (EntityRenderDispatcher *)((char *)v109 + 4);
      v110 = v111;
      if ( v111 )
        EntityRenderer::init(v110, (int)this);
    }
    while ( (EntityRenderDispatcher *)((char *)this + 188) != v109 );
  }
}


// ===== _ZN22EntityRenderDispatcher6createER15MinecraftClient @ 0x1e10c0 =====
int __fastcall EntityRenderDispatcher::create(EntityRenderDispatcher *this, MinecraftClient *a2)
{
  EntityRenderDispatcher *v3; // r4
  int result; // r0

  v3 = (EntityRenderDispatcher *)operator new(0xC0u);
  EntityRenderDispatcher::EntityRenderDispatcher(v3, this);
  result = EntityRenderDispatcher::instance;
  EntityRenderDispatcher::instance = (int)v3;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN22EntityRenderDispatcher11getRendererE16EntityRendererId @ 0x1e10f0 =====
int __fastcall EntityRenderDispatcher::getRenderer(int a1, int a2)
{
  return *(_DWORD *)(a1 + 4 * a2 + 44);
}


// ===== _ZN22EntityRenderDispatcher11getRendererER6Entity @ 0x1e10f8 =====
int __fastcall EntityRenderDispatcher::getRenderer(EntityRenderDispatcher *this, Entity *a2)
{
  int v3; // r3

  if ( *((_DWORD *)a2 + 58) != 1 )
    return EntityRenderDispatcher::getRenderer((int)this, *((_DWORD *)a2 + 58));
  v3 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 312))(a2);
  return EntityRenderDispatcher::getRenderer((int)this, v3);
}


// ===== _ZN22EntityRenderDispatcher6renderER6EntityRK4Vec3ff @ 0x1e1128 =====
int __fastcall EntityRenderDispatcher::render(EntityRenderDispatcher *a1, Entity *a2, int a3, int a4, int a5)
{
  int Renderer; // r0
  int v9; // r4

  Renderer = EntityRenderDispatcher::getRenderer(a1, a2);
  v9 = Renderer;
  if ( Renderer )
  {
    (*(void (__fastcall **)(int, Entity *, int, int, int))(*(_DWORD *)Renderer + 12))(Renderer, a2, a3, a4, a5);
    (*(void (__fastcall **)(int, Entity *, int, int, int))(*(_DWORD *)v9 + 16))(v9, a2, a3, a4, a5);
  }
  return v9;
}


// ===== _ZN22EntityRenderDispatcher6renderER6Entityf @ 0x1e1174 =====
int __fastcall EntityRenderDispatcher::render(EntityRenderDispatcher *this, Entity *a2, int a3)
{
  _BYTE v7[4]; // [sp+8h] [bp-24h] BYREF
  int v8; // [sp+Ch] [bp-20h]
  float v9[3]; // [sp+10h] [bp-1Ch] BYREF
  float v10[4]; // [sp+1Ch] [bp-10h] BYREF

  Entity::getInterpolatedPosition((Entity *)v9, *(float *)&a2);
  Entity::getInterpolatedRotation((Entity *)v7, *(float *)&a2);
  v10[1] = v9[1] - flt_F9C920;
  v10[2] = v9[2] - flt_F9C924;
  v10[0] = v9[0] - EntityRenderDispatcher::off;
  return EntityRenderDispatcher::render(this, a2, (int)v10, v8, a3);
}


// ===== _ZN22EntityRenderDispatcher8setLevelEP5Level @ 0x1e11e0 =====
int __fastcall EntityRenderDispatcher::setLevel(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== _ZN22EntityRenderDispatcher7getFontEv @ 0x1e11e4 =====
int __fastcall EntityRenderDispatcher::getFont(EntityRenderDispatcher *this)
{
  return *((_DWORD *)this + 10);
}


// ===== _ZN22EntityRenderDispatcher7prepareEP5LevelP4FontP3MobP7Optionsf @ 0x1ebe98 =====
TileSource *__fastcall EntityRenderDispatcher::prepare(
        EntityRenderDispatcher *this,
        Level *a2,
        Font *a3,
        Mob *a4,
        Options *a5,
        float a6)
{
  float v8; // r6
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  float v13; // s14
  int v14; // s15
  const TilePos *v15; // r7
  bool v16; // fnf
  float v17; // s14
  bool v18; // nf
  int v19; // s15
  bool v20; // fnf
  float v21; // s14
  float v22; // s13
  TileSource *result; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r3
  float v27; // s14
  int v28; // s15
  bool v29; // fnf
  float v30; // s14
  bool v31; // nf
  int v32; // s15
  bool v33; // fnf
  float v34; // s14
  float v35; // s13
  char Data; // r0
  _DWORD *v37; // r5
  int v38; // r1
  _DWORD v39[3]; // [sp+8h] [bp-14h] BYREF
  _BYTE v40[8]; // [sp+14h] [bp-8h] BYREF

  v8 = *(float *)a4;
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 6) = a4;
  *((_DWORD *)this + 10) = a3;
  *((_DWORD *)this + 9) = a5;
  v9 = (*(int (__fastcall **)(Mob *))(LODWORD(v8) + 432))(a4);
  if ( v9 )
  {
    v13 = *((float *)a4 + 6);
    v14 = (int)v13;
    v15 = (const TilePos *)*((_DWORD *)a4 + 12);
    v16 = v13 < (float)(int)v13;
    v17 = *((float *)a4 + 7);
    v18 = v16;
    if ( v16 )
      v9 = v14;
    else
      v11 = v14;
    v19 = (int)v17;
    v20 = v17 < (float)(int)v17;
    v21 = *((float *)a4 + 8);
    if ( v18 )
      v11 = v9 - 1;
    if ( v20 )
      v10 = v19;
    else
      v12 = v19;
    v22 = (float)(int)v21;
    if ( v20 )
      v12 = v10 - 1;
    if ( v21 >= v22 )
      v10 = (int)v21;
    else
      v9 = (int)v21;
    if ( v21 < v22 )
      v10 = v9 - 1;
    result = TileSource::getTile((TileSource *)v40, v15, v11, v12, v10);
    v25 = v40[0];
    v26 = *(unsigned __int8 *)(Tile::bed + 68);
    if ( v40[0] == v26 )
    {
      v27 = *((float *)a4 + 6);
      v28 = (int)v27;
      v29 = v27 < (float)(int)v27;
      v30 = *((float *)a4 + 7);
      v31 = v29;
      if ( v29 )
        v26 = v28;
      else
        v24 = v28;
      v32 = (int)v30;
      v33 = v30 < (float)(int)v30;
      v34 = *((float *)a4 + 8);
      if ( v31 )
        v24 = v26 - 1;
      if ( v33 )
        result = (TileSource *)v32;
      else
        v25 = v32;
      v35 = (float)(int)v34;
      if ( v33 )
        v25 = (int)result - 1;
      if ( v34 >= v35 )
        v26 = (int)v34;
      else
        result = (TileSource *)(int)v34;
      if ( v34 < v35 )
        v26 = (int)result - 1;
      Data = TileSource::getData(v15, v24, v25, v26);
      *((_DWORD *)this + 7) = 0;
      result = (TileSource *)(Data & 3);
      *((float *)this + 8) = (float)(90 * (__int16)result + 180);
    }
  }
  else
  {
    v37 = (_DWORD *)((char *)this + 28);
    Entity::getInterpolatedRotation((Entity *)v39, *(float *)&a4);
    result = (TileSource *)v39[0];
    v38 = v39[1];
    *v37 = v39[0];
    v37[1] = v38;
  }
  return result;
}


// ===== DATA _ZTV22EntityRenderDispatcher @ 0x4330e0 =====
// hex: 0000000000000000a9ef1d0055f01d0089c41500dd581c008dc4150091c41500
// ===== DATA _ZN22EntityRenderDispatcher8instanceE_ptr @ 0x481dc4 =====
// hex: 18c9f900795d1a0058c84200c0a9420048ccf9003cbbf500b8ca420030cbf900
// ===== DATA _ZN22EntityRenderDispatcher3offE_ptr @ 0x481e6c =====
// hex: 1cc9f900b8bdf90068bdf900c022fa0098baf50038cbf9003cccf90088caf900
// ===== DATA _ZTV22EntityRenderDispatcher_ptr @ 0x482260 =====
// hex: e030430058c9f90028c9f90010fc4200d0fb4200f0f24300a0a44300b8254300
// ===== DATA _ZN22EntityRenderDispatcher8instanceE @ 0xf9c918 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN22EntityRenderDispatcher3offE @ 0xf9c91c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
