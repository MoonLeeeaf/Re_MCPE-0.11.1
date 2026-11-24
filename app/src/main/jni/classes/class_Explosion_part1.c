// ===== _ZN9ExplosionC1ER10TileSourceP6Entityffff @ 0x1df500 =====
// Alternative name is '_ZN9ExplosionC2ER10TileSourceP6Entityffff'
void __fastcall Explosion::Explosion(
        Explosion *this,
        TileSource *a2,
        Entity *a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float *v9; // r0
  unsigned int v11; // r0
  size_t v12; // r5
  void *v13; // r9
  unsigned int TimeMs; // r0
  char *v15; // r2
  int v16; // r3
  unsigned int v17; // r5
  char *v18; // r1

  *(float *)this = a4;
  *((_DWORD *)this + 5) = 0;
  v9 = (float *)((char *)this + 32);
  *(v9 - 7) = a5;
  *(v9 - 6) = a6;
  *(v9 - 2) = 0.0;
  *(v9 - 5) = a7;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 8) = 1065353216;
  v11 = sub_3AC360(v9, 10);
  *((_DWORD *)this + 5) = v11;
  if ( v11 >= 0x40000000 )
    sub_3AC550(v11);
  v12 = 4 * v11;
  v13 = (void *)operator new(4 * v11);
  memset(v13, 0, v12);
  *((_DWORD *)this + 11) = a3;
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 4) = v13;
  *((_BYTE *)this + 40) = 0;
  TimeMs = getTimeMs();
  v15 = (char *)this + 52;
  v16 = 1;
  *((_BYTE *)this + 2556) = 0;
  v17 = TimeMs;
  *((_DWORD *)this + 13) = TimeMs;
  *((_DWORD *)this + 640) = 0;
  *((_DWORD *)this + 14) = TimeMs;
  do
  {
    v18 = v15 + 52;
    v15 += 4;
    v17 = v16 + 1812433253 * (v17 ^ (v17 >> 30));
    ++v16;
    *((_DWORD *)v18 - 11) = v17;
  }
  while ( v16 != 624 );
  *((_DWORD *)this + 638) = 624;
}


// ===== _ZN9Explosion17finalizeExplosionEv @ 0x203688 =====
unsigned int __fastcall Explosion::finalizeExplosion(TileSource **this)
{
  int Level; // r0
  int v3; // r8
  Random *v4; // r4
  TileSource *v5; // r10
  int v6; // r6
  int v7; // r5
  float v8; // s9
  float v9; // s14
  void *v10; // r0
  int v11; // r12
  int v12; // lr
  unsigned int result; // r0
  int v14; // r4
  char v15; // r10
  _DWORD *v16; // r5
  TileSource *v17; // r0
  int v18; // r1
  int v19; // r6
  int v20; // r7
  int v21; // r2
  int v22; // r6
  int v23; // r7
  int v24; // r3
  int v25; // r6
  int v26; // r7
  unsigned int v27; // r9
  float v28; // s14
  float v29; // s12
  float v30; // s10
  int v31; // r3
  int v32; // r6
  float v33; // s21
  float v34; // s20
  float v35; // s22
  float v36; // s14
  float v37; // s14
  float v38; // s21
  float v39; // s20
  float v40; // s22
  float v41; // s23
  unsigned int v42; // r0
  int v43; // r2
  float v44; // s8
  unsigned int *v45; // r1
  int v46; // r3
  int v47; // r2
  int v48; // r7
  unsigned int v49; // r6
  int v50; // r2
  int v51; // r6
  int v52; // r1
  unsigned int v53; // r0
  int v54; // r5
  int v55; // r2
  unsigned int v56; // r3
  unsigned int v57; // r0
  float v58; // s12
  float v59; // s9
  float v60; // s10
  float v61; // s11
  float v62; // s13
  float v63; // s14
  float v64; // s14
  float v65; // s21
  float v66; // s20
  float v67; // s22
  int v68; // r7
  LevelData *LevelData; // r0
  TileSource *v70; // r9
  int Data; // r0
  int v72; // r3
  float *i; // r4
  float v74; // r3
  int v75; // r6
  const TilePos *v76; // r1
  TileSource *v77; // r0
  int v78; // r5
  int v79; // r6
  int v80; // r1
  int v81; // r2
  int v82; // r3
  int v83; // r5
  int v84; // r6
  int v85; // r5
  int v86; // r6
  int v87; // r0
  int v88; // r1
  unsigned int v89; // r2
  int v90; // r3
  int v91; // r0
  unsigned int *v92; // r3
  int v93; // r2
  int v94; // [sp+14h] [bp-90h]
  _DWORD *v95; // [sp+18h] [bp-8Ch]
  int v96; // [sp+18h] [bp-8Ch]
  int *v97; // [sp+1Ch] [bp-88h]
  void (__fastcall *v98)(int, TileSource *, int, int, int, int, int); // [sp+20h] [bp-84h]
  int v99; // [sp+24h] [bp-80h]
  int v100; // [sp+28h] [bp-7Ch]
  int v101; // [sp+2Ch] [bp-78h]
  int v102; // [sp+30h] [bp-74h]
  int v103; // [sp+34h] [bp-70h]
  int v104; // [sp+38h] [bp-6Ch]
  int v105; // [sp+3Ch] [bp-68h]
  int v106; // [sp+44h] [bp-60h]
  char v107[8]; // [sp+58h] [bp-4Ch] BYREF
  _DWORD v108[3]; // [sp+60h] [bp-44h] BYREF
  float v109; // [sp+6Ch] [bp-38h] BYREF
  float v110; // [sp+70h] [bp-34h]
  float v111; // [sp+74h] [bp-30h]
  float v112[4]; // [sp+78h] [bp-2Ch] BYREF
  float v113; // [sp+88h] [bp-1Ch] BYREF
  float v114; // [sp+8Ch] [bp-18h]
  float v115; // [sp+90h] [bp-14h]
  float v116; // [sp+94h] [bp-10h] BYREF
  float v117; // [sp+98h] [bp-Ch]
  float v118; // [sp+9Ch] [bp-8h]

  Level = TileSource::getLevel(*(this + 12));
  v3 = Level;
  if ( *((float *)this + 3) > 0.0 )
  {
    v4 = (Random *)(Level + 96);
    v5 = *this;
    v6 = (int)*(this + 1);
    v7 = (int)*(this + 2);
    sub_3AC20C(&v116, "random.explode", v112);
    v8 = (double)Random::genrand_int32(v4) * 2.32830644e-10;
    v9 = (double)Random::genrand_int32(v4) * 2.32830644e-10;
    Level::playSound(v3, (int)v5, v6, v7, (int)&v116, 1082130432, (float)((float)((float)(v8 - v9) * 0.2) * 0.7) + 0.7);
    v10 = (void *)(LODWORD(v116) - 12);
    if ( (int *)(LODWORD(v116) - 12) != &dword_FAFC38 )
    {
      v92 = (unsigned int *)(LODWORD(v116) - 4);
      __dmb(0xFu);
      do
        v93 = __ldrex(v92);
      while ( __strex(v93 - 1, v92) );
      __dmb(0xFu);
      if ( v93 <= 0 )
        operator delete(v10);
    }
  }
  v11 = (int)*(this + 1);
  v12 = (int)*(this + 2);
  v108[0] = *this;
  v108[1] = v11;
  v108[2] = v12;
  v105 = TilePos::MAX;
  v104 = dword_FA2650;
  v103 = dword_FA2654;
  v100 = dword_FA265C;
  v101 = TilePos::MIN;
  v102 = dword_FA2660;
  result = Level::addParticle(v3, 4, v108, &Vec3::ZERO, 0);
  if ( *(this + 6) )
  {
    v14 = v3 + 96;
    v99 = 0;
    v15 = 0;
    v16 = *(this + 6);
    do
    {
      v97 = v16 + 1;
      result = (unsigned int)TileSource::getTile((TileSource *)v107, *(this + 12), (const TilePos *)(v16 + 1));
      if ( (v15 & 7) == 0 )
      {
        v27 = Random::genrand_int32((Random *)(this + 13));
        v28 = (double)Random::genrand_int32((Random *)(this + 13)) * 2.32830644e-10;
        v29 = (double)Random::genrand_int32((Random *)(this + 13)) * 2.32830644e-10;
        v112[1] = v28;
        v30 = (double)v27 * 2.32830644e-10;
        v112[2] = v29;
        v112[0] = v30;
        TilePos::TilePos(&v113, v112);
        v31 = v16[3];
        v32 = v16[1];
        LODWORD(v117) = LODWORD(v114) + v16[2];
        LODWORD(v118) = v31 + LODWORD(v115);
        LODWORD(v116) = LODWORD(v113) + v32;
        Vec3::Vec3(&v109, (int *)&v116);
        v33 = v109 - *(float *)this;
        v34 = v110 - *((float *)this + 1);
        v35 = v111 - *((float *)this + 2);
        v36 = sqrt((float)((float)((float)(v33 * v33) + (float)(v34 * v34)) + (float)(v35 * v35)));
        v37 = 1.0 / v36;
        v38 = v37 * v33;
        v39 = v37 * v34;
        v40 = v37 * v35;
        v41 = 0.5 / (float)((float)(*((float *)this + 3) / v37) + 0.1);
        v42 = Random::genrand_int32((Random *)(v3 + 96));
        v43 = *(_DWORD *)(v3 + 2596);
        v44 = (double)v42 * 2.32830644e-10;
        if ( v43 < 624 )
        {
          v72 = v3 + 4 * v43;
          v55 = v43 + 1;
          v56 = *(_DWORD *)(v72 + 100);
        }
        else
        {
          if ( v43 == 625 )
          {
            v88 = v3 + 96;
            v89 = 5489;
            v90 = 1;
            *(_DWORD *)(v3 + 100) = 5489;
            do
            {
              v91 = v88 + 96;
              v88 += 4;
              v89 = v90 + 1812433253 * (v89 ^ (v89 >> 30));
              ++v90;
              *(_DWORD *)(v91 - 88) = v89;
            }
            while ( v90 != 624 );
            *(_DWORD *)(v3 + 2596) = 624;
          }
          v45 = (unsigned int *)(v3 + 96);
          v46 = 227;
          v47 = 96;
          v48 = *(_DWORD *)(v3 + 100);
          v95 = v16;
          do
          {
            v49 = v48 & 0x80000000;
            ++v45;
            --v46;
            v48 = *(_DWORD *)(v14 + v47 - 88);
            v47 = (int)v45 - v3;
            *v45 = v45[397] ^ ((v48 & 0x7FFFFFFF | v49) >> 1) ^ Random::genrand_int32(void)::mag01[v48 & 1 | v49 & 1];
          }
          while ( v46 );
          v50 = v3 + 96;
          v51 = *(_DWORD *)(v3 + 1008);
          do
          {
            v52 = v50 + 96;
            v53 = v51 & 0x80000000;
            v54 = *(_DWORD *)(v14 + v46 + 4);
            v46 += 4;
            v51 = *(_DWORD *)(v50 + 916);
            v50 += 4;
            *(_DWORD *)(v52 + 816) = v54
                                   ^ ((v51 & 0x7FFFFFFF | v53) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v51 & 1 | v53 & 1];
          }
          while ( v46 != 1584 );
          v55 = 1;
          v56 = *(_DWORD *)(v3 + 100);
          v16 = v95;
          *(_DWORD *)(v3 + 2592) = *(_DWORD *)(v3 + 1684)
                                 ^ ((v56 & 0x7FFFFFFF | *(_DWORD *)(v3 + 2592) & 0x80000000) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v56 & 1];
        }
        v57 = ((v56 ^ (v56 >> 11)) << 7) & 0x9D2C5680 ^ v56 ^ (v56 >> 11);
        v58 = *((float *)this + 1) + v110;
        v59 = *((float *)this + 2);
        v60 = *(float *)this;
        v61 = v111;
        v62 = v109;
        *(_DWORD *)(v3 + 2596) = v55;
        v63 = (double)((v57 << 15) & 0xEFC60000 ^ v57 ^ (((v57 << 15) & 0xEFC60000 ^ v57) >> 18)) * 2.32830644e-10;
        v64 = (float)((float)(v63 * v44) + 0.3) * v41;
        v65 = v38 * v64;
        v66 = v39 * v64;
        v116 = v65;
        v67 = v40 * v64;
        v117 = v66;
        v118 = v67;
        v114 = v58 * 0.5;
        v115 = (float)(v59 + v61) * 0.5;
        v113 = (float)(v60 + v62) * 0.5;
        Level::addParticle(v3, 4, &v113, &v116, 0);
        v116 = v65;
        v117 = v66;
        v118 = v67;
        result = Level::addParticle(v3, 3, &v109, &v116, 0);
      }
      if ( v107[0] )
      {
        if ( !*(_BYTE *)(v3 + 12) )
        {
          v68 = Tile::tiles[(unsigned __int8)v107[0]];
          LevelData = (LevelData *)Level::getLevelData((Level *)v3);
          if ( LevelData::getGameType(LevelData) != 1 )
          {
            v70 = *(this + 12);
            v106 = v16[2];
            v96 = v16[3];
            v94 = v16[1];
            v98 = *(void (__fastcall **)(int, TileSource *, int, int, int, int, int))(*(_DWORD *)v68 + 128);
            Data = TileSource::getData(v70, v94, v106, v96);
            v98(v68, v70, v94, v106, v96, Data, 1050253722);
          }
          (*(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v68 + 144))(
            v68,
            *(this + 12),
            v16[1],
            v16[2],
            v16[3]);
        }
        v17 = *(this + 12);
        LOWORD(v116) = 0;
        result = (unsigned int)TileSource::setTileAndData(v17, v97, (unsigned __int8 *)&v116, 1);
        v18 = v16[1];
        v19 = v105;
        ++v99;
        v20 = v101;
        if ( v105 >= v18 )
          v19 = v16[1];
        v21 = v16[2];
        if ( v101 < v18 )
          v20 = v16[1];
        v105 = v19;
        v101 = v20;
        v22 = v104;
        v23 = v100;
        v24 = v16[3];
        if ( v104 >= v21 )
          v22 = v16[2];
        if ( v100 < v21 )
          v23 = v16[2];
        v104 = v22;
        v100 = v23;
        v25 = v103;
        v26 = v102;
        if ( v103 >= v24 )
          v25 = v16[3];
        v103 = v25;
        if ( v102 < v24 )
          v26 = v16[3];
        v102 = v26;
      }
      v16 = (_DWORD *)*v16;
      ++v15;
    }
    while ( v16 );
  }
  else
  {
    v99 = 0;
  }
  if ( *((_BYTE *)this + 40) )
  {
    for ( i = (float *)*(this + 6); i; v102 = v86 )
    {
      while ( 1 )
      {
        TileSource::getTile((TileSource *)&v113, *(this + 12), (const TilePos *)(i + 1));
        v74 = i[1];
        v75 = *((_DWORD *)i + 2);
        v76 = *(this + 12);
        v118 = i[3];
        v116 = v74;
        LODWORD(v117) = v75 - 1;
        result = (unsigned int)TileSource::getTile((TileSource *)v112, v76, (const TilePos *)&v116);
        if ( !LOBYTE(v113) )
        {
          if ( Tile::solid[LOBYTE(v112[0])] )
          {
            result = Random::genrand_int32((Random *)(this + 13));
            if ( !(result % 3) )
              break;
          }
        }
        i = *(float **)i;
        if ( !i )
          goto LABEL_55;
      }
      v77 = *(this + 12);
      LOWORD(v116) = *(unsigned __int8 *)(Tile::fire + 68);
      result = (unsigned int)TileSource::setTileAndData(v77, (int *)i + 1, (unsigned __int8 *)&v116, 1);
      v78 = v105;
      v79 = v101;
      v80 = *((_DWORD *)i + 1);
      v81 = *((_DWORD *)i + 2);
      v82 = *((_DWORD *)i + 3);
      i = *(float **)i;
      if ( v105 >= v80 )
        v78 = v80;
      if ( v101 < v80 )
        v79 = v80;
      v105 = v78;
      v101 = v79;
      v83 = v104;
      v84 = v100;
      if ( v104 >= v81 )
        v83 = v81;
      v104 = v83;
      if ( v100 < v81 )
        v84 = v81;
      v85 = v103;
      v100 = v84;
      v86 = v102;
      if ( v103 >= v82 )
        v85 = v82;
      v103 = v85;
      if ( v102 < v82 )
        v86 = v82;
    }
  }
LABEL_55:
  if ( v99 )
  {
    LODWORD(v113) = v105 - 1;
    v87 = (int)*(this + 12);
    LODWORD(v114) = v104 - 1;
    LODWORD(v115) = v103 - 1;
    LODWORD(v116) = v101 + 1;
    LODWORD(v117) = v100 + 1;
    LODWORD(v118) = v102 + 1;
    return TileSource::fireAreaChanged(v87, (int)&v113, (int)&v116);
  }
  return result;
}


// ===== _ZN9Explosion7explodeEv @ 0x209ba8 =====
_DWORD *__fastcall Explosion::explode(Explosion *this)
{
  float v1; // s28
  float v2; // s24
  int i; // r7
  int v5; // r5
  float v6; // s25
  float v7; // s20
  float v8; // s25
  int v9; // r4
  float v10; // s18
  float v11; // s24
  float v12; // s13
  float v13; // s14
  float v14; // s15
  Entity *v15; // r4
  TileSource *v16; // r5
  void **Entities; // r0
  float v18; // r1
  float v19; // r2
  float v20; // r3
  void **v21; // r8
  _DWORD *result; // r0
  _BYTE *v23; // r4
  int v24; // r5
  float *v25; // r4
  float v26; // s17
  float v27; // s12
  float v28; // s13
  float v29; // s14
  int v30; // r7
  float v31; // s15
  float v32; // s22
  float v33; // s21
  float v34; // s23
  float SeenPercent; // r0
  int v36; // r3
  float v37; // s15
  float v38; // s17
  float v39; // s15
  float v40; // s14
  float v41; // s27
  float v42; // s14
  float v43; // s26
  unsigned int v44; // r0
  float v45; // r2
  float v46; // r3
  float v47; // s14
  float v48; // s24
  float v49; // s31
  float v50; // s27
  float v51; // s26
  int TilePtr; // r0
  float v53[3]; // [sp+8h] [bp-44h] BYREF
  float v54[3]; // [sp+14h] [bp-38h] BYREF
  float v55; // [sp+20h] [bp-2Ch] BYREF
  float v56; // [sp+24h] [bp-28h]
  float v57; // [sp+28h] [bp-24h]
  _UNKNOWN **v58; // [sp+2Ch] [bp-20h] BYREF
  int v59; // [sp+30h] [bp-1Ch]
  int v60; // [sp+34h] [bp-18h]

  v1 = *((float *)this + 3);
  v2 = v1;
  for ( i = 0; i != 16; ++i )
  {
    v5 = 0;
    v6 = (float)((float)i * 0.13333) - 1.0;
    v7 = v6 * v6;
    v8 = v6 * 0.3;
    do
    {
      v9 = 0;
      v10 = (float)((float)v5 * 0.13333) - 1.0;
      do
      {
        if ( !i || i == 15 || !v5 || v5 == 15 || !v9 || v9 == 15 )
        {
          v41 = (float)((float)v9 * 0.13333) - 1.0;
          v42 = sqrt((float)((float)(v7 + (float)(v10 * v10)) + (float)(v41 * v41)));
          v43 = 1.0 / v42;
          v44 = Random::genrand_int32((Explosion *)((char *)this + 52));
          v45 = *((float *)this + 2);
          v56 = *((float *)this + 1);
          v46 = *(float *)this;
          v57 = v45;
          v55 = v46;
          v47 = (double)v44 * 2.32830644e-10;
          v48 = (float)((float)(v47 * 0.6) + 0.7) * v2;
          if ( v48 > 0.0 )
          {
            v49 = (float)(v41 * 0.3) * v43;
            v50 = (float)(v10 * 0.3) * v43;
            v51 = v8 * v43;
            do
            {
              TilePos::TilePos(&v58, &v55);
              TilePtr = TileSource::getTilePtr(*((TileSource **)this + 12), (const TilePos *)&v58);
              if ( TilePtr )
              {
                v48 = v48
                    - (float)((float)(COERCE_FLOAT(
                                        (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)TilePtr + 136))(
                                          TilePtr,
                                          *((_DWORD *)this + 11)))
                                    + 0.3)
                            * 0.3);
                if ( v48 > 0.0 )
                  std::_Hashtable<TilePos,TilePos,std::allocator<TilePos>,std::__detail::_Identity,std::equal_to<TilePos>,std::hash<TilePos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::_M_emplace<TilePos&>(
                    (int)v54,
                    (_DWORD *)this + 4,
                    0,
                    (int *)&v58);
              }
              v48 = v48 - 0.225;
              v55 = v55 + v51;
              v56 = v56 + v50;
              v57 = v57 + v49;
            }
            while ( v48 > 0.0 );
          }
          v2 = *((float *)this + 3);
        }
        ++v9;
      }
      while ( v9 != 16 );
      ++v5;
    }
    while ( v5 != 16 );
  }
  v11 = v2 + v2;
  v12 = *(float *)this;
  v13 = *((float *)this + 1);
  v14 = *((float *)this + 2);
  v15 = (Entity *)*((_DWORD *)this + 11);
  v16 = (TileSource *)*((_DWORD *)this + 12);
  *((float *)this + 3) = v11;
  v54[0] = (float)(v12 + 1.0) + v11;
  v54[1] = (float)(v13 + 1.0) + v11;
  v53[0] = (float)(v12 - v11) - 1.0;
  v53[1] = (float)(v13 - v11) - 1.0;
  v53[2] = (float)(v14 - v11) - 1.0;
  v54[2] = (float)(v14 + 1.0) + v11;
  AABB::AABB((int)&v58, v53, v54);
  Entities = TileSource::getEntities(v16, v15, (const AABB *)&v58);
  v18 = *(float *)this;
  v19 = *((float *)this + 1);
  v20 = *((float *)this + 2);
  v21 = Entities;
  result = *Entities;
  v23 = v21[1];
  v55 = *(float *)this;
  v56 = v19;
  v57 = v20;
  if ( (unsigned int)(v23 - (_BYTE *)result) >> 2 )
  {
    v24 = 0;
    while ( 1 )
    {
      v25 = (float *)result[v24];
      v26 = COERCE_FLOAT(Entity::distanceTo((Entity *)v25, v18, v19, v20)) / *((float *)this + 3);
      if ( v26 <= 1.0 )
      {
        v27 = v25[6] - *(float *)this;
        v28 = v25[7] - *((float *)this + 1);
        v29 = v25[8] - *((float *)this + 2);
        *(float *)&v30 = (float)((float)(v27 * v27) + (float)(v28 * v28)) + (float)(v29 * v29);
        v31 = (float)(1.5
                    - (float)((float)((float)(*(float *)&v30 * 0.5) * COERCE_FLOAT(1597463007 - (v30 >> 1)))
                            * COERCE_FLOAT(1597463007 - (v30 >> 1))))
            * COERCE_FLOAT(1597463007 - (v30 >> 1));
        v32 = v31 * v28;
        v33 = v31 * v27;
        v34 = v31 * v29;
        SeenPercent = TileSource::getSeenPercent(*((const TilePos **)this + 12), &v55, v25 + 35);
        v36 = *((_DWORD *)this + 11);
        v37 = *((float *)this + 3);
        v38 = SeenPercent * (float)(1.0 - v26);
        if ( v36 )
        {
          v59 = 11;
          v60 = v36;
          v58 = &off_43D718;
        }
        else
        {
          v59 = 10;
          v58 = &off_43D6F8;
        }
        (*(void (__fastcall **)(float *, _UNKNOWN ***, int))(*(_DWORD *)v25 + 252))(
          v25,
          &v58,
          (int)(float)((float)((float)((float)(v37 * 4.0) + (float)((float)(v37 * 4.0) * v38)) * v38) + 1.0));
        v39 = v25[20];
        v40 = v25[19] + (float)(v32 * v38);
        v25[18] = v25[18] + (float)(v33 * v38);
        v25[19] = v40;
        v25[20] = v39 + (float)(v34 * v38);
      }
      result = *v21;
      if ( ++v24 >= (unsigned int)(((_BYTE *)v21[1] - (_BYTE *)*v21) >> 2) )
        break;
      v18 = *(float *)this;
      v19 = *((float *)this + 1);
      v20 = *((float *)this + 2);
    }
  }
  *((float *)this + 3) = v1;
  return result;
}


