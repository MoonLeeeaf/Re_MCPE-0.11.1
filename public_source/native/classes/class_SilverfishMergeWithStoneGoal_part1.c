// ===== _ZN28SilverfishMergeWithStoneGoalD2Ev @ 0x2dbc04 =====
// Alternative name is '_ZN28SilverfishMergeWithStoneGoalD1Ev'
void __fastcall SilverfishMergeWithStoneGoal::~SilverfishMergeWithStoneGoal(SilverfishMergeWithStoneGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN28SilverfishMergeWithStoneGoalD0Ev @ 0x2dbf1c =====
void __fastcall SilverfishMergeWithStoneGoal::~SilverfishMergeWithStoneGoal(SilverfishMergeWithStoneGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN28SilverfishMergeWithStoneGoal16canContinueToUseEv @ 0x2dd3c4 =====
int __fastcall SilverfishMergeWithStoneGoal::canContinueToUse(Mob **this)
{
  if ( *((_BYTE *)this + 36) )
    return 0;
  else
    return RandomStrollGoal::canContinueToUse(this);
}


// ===== _ZN28SilverfishMergeWithStoneGoal5startEv @ 0x2dd3d4 =====
int __fastcall SilverfishMergeWithStoneGoal::start(Mob **this, int a2, int a3)
{
  int v3; // r6
  int v4; // r7
  int v6; // r3
  float v7; // s14
  const TilePos *v8; // r9
  float v9; // s13
  bool v10; // nf
  float v11; // s14
  int v12; // s15
  bool v13; // fnf
  float v14; // s14
  float v15; // s13
  int v16; // r2
  int v17; // r2
  int result; // r0
  int v19; // r2
  char v20; // r6
  char DataForHostBlock; // r0
  unsigned __int8 v22; // [sp+4h] [bp-1Ch] BYREF
  unsigned __int8 v23; // [sp+5h] [bp-1Bh]
  int v24; // [sp+8h] [bp-18h] BYREF
  int v25; // [sp+Ch] [bp-14h]
  int v26; // [sp+10h] [bp-10h]
  int v27[3]; // [sp+14h] [bp-Ch] BYREF

  if ( !*((_BYTE *)this + 36) )
    return RandomStrollGoal::start(this);
  v6 = (int)*(this + 7);
  v7 = *(float *)(v6 + 24);
  v8 = *(const TilePos **)(v6 + 48);
  v9 = (float)(int)v7;
  v10 = v7 < v9;
  if ( v7 >= v9 )
    v4 = (int)v7;
  else
    a3 = (int)v7;
  v11 = *(float *)(v6 + 28) + 0.5;
  if ( v10 )
    v4 = a3 - 1;
  v24 = v4;
  v12 = (int)v11;
  v13 = v11 < (float)(int)v11;
  v14 = *(float *)(v6 + 32);
  if ( v13 )
    a3 = v12;
  else
    v3 = v12;
  v15 = (float)(int)v14;
  if ( v13 )
    v3 = a3 - 1;
  if ( v14 >= v15 )
    v6 = (int)v14;
  else
    a3 = (int)v14;
  v25 = v3;
  if ( v14 < v15 )
    v6 = a3 - 1;
  v16 = *((char *)this + 32);
  v26 = v6;
  TilePos::neighbor(v27, &v24, v16);
  v24 = v27[0];
  v25 = v27[1];
  v26 = v27[2];
  TileSource::getTileAndData((TileSource *)&v22, v8, (const TilePos *)&v24);
  result = MonsterEggTile::isCompatibleHostBlock((MonsterEggTile *)v22, v23, v17);
  if ( result )
  {
    v20 = *(_BYTE *)(Tile::monsterStoneEgg + 68);
    DataForHostBlock = MonsterEggTile::getDataForHostBlock((MonsterEggTile *)v22, v23, v19);
    LOBYTE(v27[0]) = v20;
    BYTE1(v27[0]) = DataForHostBlock;
    TileSource::setTileAndData(v8, &v24, (unsigned __int8 *)v27, 3);
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 7) + 424))(*(this + 7));
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 7) + 12))(*(this + 7));
  }
  return result;
}


// ===== _ZN28SilverfishMergeWithStoneGoal6canUseEv @ 0x2ec9b0 =====
int __fastcall SilverfishMergeWithStoneGoal::canUse(SilverfishMergeWithStoneGoal *this)
{
  unsigned int v1; // r5
  int v3; // r7
  int Navigation; // r0
  _DWORD *v6; // lr
  int v7; // r3
  bool v8; // zf
  _DWORD *v9; // r3
  int v10; // r1
  int v11; // r5
  unsigned int *v12; // r4
  int v13; // r2
  unsigned int v14; // r0
  int *v15; // r8
  int v16; // r0
  _DWORD *v17; // r1
  unsigned int v18; // r5
  _DWORD *v19; // r4
  char *v20; // r8
  int v21; // r4
  unsigned int v22; // r3
  unsigned int v23; // r3
  const TilePos *v24; // r8
  unsigned int v25; // r0
  float *v26; // r3
  float v27; // s14
  int v28; // s15
  bool v29; // fnf
  float v30; // s14
  int v31; // r1
  unsigned int v32; // r2
  float v33; // s14
  int v34; // s15
  bool v35; // fnf
  float v36; // s14
  float v37; // s13
  int v38; // r2
  _DWORD *v39; // r0
  unsigned int v40; // r1
  int v41; // r2
  _DWORD *v42; // r4
  MonsterEggTile *v43; // [sp+0h] [bp-18h] BYREF
  MonsterEggTile *v44; // [sp+4h] [bp-14h]
  MonsterEggTile *v45; // [sp+8h] [bp-10h]
  MonsterEggTile *v46[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 7) + 588))(*((_DWORD *)this + 7)) )
    return 0;
  Navigation = Mob::getNavigation(*((Mob **)this + 7));
  v3 = (*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation);
  if ( !v3 )
    return 0;
  v6 = (_DWORD *)*((_DWORD *)this + 7);
  v7 = v6[735];
  if ( v7 < 624 )
  {
    v21 = v7 + 1;
    v22 = v6[v7 + 111];
  }
  else
  {
    v8 = v7 == 625;
    v9 = v6 + 110;
    if ( v8 )
    {
      v39 = v6 + 110;
      v40 = 5489;
      v41 = 1;
      v6[111] = 5489;
      do
      {
        v42 = v39 + 110;
        ++v39;
        v40 = v41 + 1812433253 * (v40 ^ (v40 >> 30));
        ++v41;
        *(v42 - 108) = v40;
      }
      while ( v41 != 624 );
      v6[735] = 624;
    }
    v10 = 440;
    v11 = v6[111];
    v12 = v6 + 110;
    v13 = 227;
    do
    {
      v14 = v11 & 0x80000000;
      v15 = (_DWORD *)((char *)v9 + v10 - 432);
      v10 = (char *)++v12 - (char *)v6;
      --v13;
      v11 = *v15;
      *v12 = v12[397] ^ ((*v15 & 0x7FFFFFFF | v14) >> 1) ^ Random::genrand_int32(void)::mag01[*v15 & 1 | v14 & 1];
    }
    while ( v13 );
    v16 = v6[338];
    v17 = v6 + 110;
    do
    {
      v18 = v16 & 0x80000000;
      v19 = v17 + 110;
      v20 = (char *)v9 + v13;
      v13 += 4;
      ++v17;
      v16 = v19[119];
      v1 = *((_DWORD *)v20 + 1)
         ^ ((v16 & 0x7FFFFFFF | v18) >> 1)
         ^ Random::genrand_int32(void)::mag01[v16 & 1 | v18 & 1];
      v19[118] = v1;
    }
    while ( v13 != 1584 );
    v21 = 1;
    v22 = v6[111];
    v6[734] = v6[507] ^ ((v22 & 0x7FFFFFFF | v6[734] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v22 & 1];
  }
  v6[735] = v21;
  v23 = ((((v22 ^ (v22 >> 11)) << 7) & 0x9D2C5680 ^ v22 ^ (v22 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v22 ^ (v22 >> 11)) << 7)
      & 0x9D2C5680
      ^ v22
      ^ (v22 >> 11);
  if ( (v23 ^ (v23 >> 18)) != 10 * ((v23 ^ (v23 >> 18)) / 0xA) )
    goto LABEL_30;
  v24 = (const TilePos *)v6[12];
  v25 = Random::genrand_int32((Random *)(v6 + 110));
  v26 = (float *)*((_DWORD *)this + 7);
  v27 = v26[6];
  v28 = (int)v27;
  v29 = v27 < (float)(int)v27;
  v30 = v26[7];
  v31 = -1431655765 * v25;
  if ( !v29 )
    v31 = v28;
  v32 = v25 % 6;
  if ( v29 )
    v25 = v28;
  *((_DWORD *)this + 8) = v32;
  v33 = v30 + 0.5;
  if ( v29 )
    v31 = v25 - 1;
  v43 = (MonsterEggTile *)v31;
  v34 = (int)v33;
  v35 = v33 < (float)(int)v33;
  v36 = v26[8];
  if ( v35 )
    v25 = v34;
  else
    v1 = v34;
  v37 = (float)(int)v36;
  if ( v35 )
    v1 = v25 - 1;
  if ( v36 >= v37 )
    v26 = (float *)(int)v36;
  else
    v25 = (int)v36;
  v44 = (MonsterEggTile *)v1;
  if ( v36 < v37 )
    v26 = (float *)(v25 - 1);
  v45 = (MonsterEggTile *)v26;
  TilePos::neighbor((int *)v46, &v43, (char)v32);
  v43 = v46[0];
  v44 = v46[1];
  v45 = v46[2];
  TileSource::getTileAndData((TileSource *)v46, v24, (const TilePos *)&v43);
  if ( MonsterEggTile::isCompatibleHostBlock((MonsterEggTile *)LOBYTE(v46[0]), BYTE1(v46[0]), v38) )
  {
    *((_BYTE *)this + 36) = 1;
  }
  else
  {
LABEL_30:
    *((_BYTE *)this + 36) = 0;
    return RandomStrollGoal::canUse(this);
  }
  return v3;
}


// ===== _ZN28SilverfishMergeWithStoneGoalC2EP10Silverfish @ 0x2f3a68 =====
// Alternative name is '_ZN28SilverfishMergeWithStoneGoalC1EP10Silverfish'
void __fastcall SilverfishMergeWithStoneGoal::SilverfishMergeWithStoneGoal(
        SilverfishMergeWithStoneGoal *this,
        Silverfish *a2)
{
  RandomStrollGoal::RandomStrollGoal(this, a2, 1065353216);
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = 0;
  *(_DWORD *)this = &off_4414B8;
  *((_BYTE *)this + 36) = 0;
}


// ===== DATA _ZTV28SilverfishMergeWithStoneGoal @ 0x4414b0 =====
// hex: 000000000000000005bc2d001dbf2d00b1c92e00c5d32d0071cd1500d5d32d00
// ===== DATA _ZTV28SilverfishMergeWithStoneGoal_ptr @ 0x483508 =====
// hex: b01444009811440068164400e014440038054400c802440098174400b8174400
