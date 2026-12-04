// ===== _ZN5Level18isNaturalDimensionEv @ 0x251804 =====
int __fastcall Level::isNaturalDimension(Level *this)
{
  return 1;
}


// ===== _ZN5Level18directTickEntitiesER10TileSource @ 0x251808 =====
void __fastcall Level::directTickEntities(Level *this, TileSource *a2)
{
  ;
}


// ===== _ZN5Level24updateSleepingPlayerListEv @ 0x25180c =====
void __fastcall Level::updateSleepingPlayerList(Level *this)
{
  ;
}


// ===== _ZN5Level13setDifficultyEi @ 0x251810 =====
void __fastcall Level::setDifficulty(Level *this, int a2)
{
  ;
}


// ===== _ZN5Level13onNewChunkForER6PlayerR10LevelChunk @ 0x252304 =====
int __fastcall Level::onNewChunkFor(int this, Player *a2, LevelChunk *a3)
{
  int *v4; // r4
  int *i; // r5
  int v7; // t1

  v4 = *(int **)(this + 2744);
  for ( i = *(int **)(this + 2748);
        i != v4;
        this = (*(int (__fastcall **)(int, Player *, LevelChunk *))(*(_DWORD *)v7 + 72))(v7, a2, a3) )
  {
    v7 = *v4++;
  }
  return this;
}


// ===== _ZN5Level13onChunkLoadedER10LevelChunk @ 0x25431c =====
int __fastcall Level::onChunkLoaded(int this, LevelChunk *a2)
{
  int v2; // r6
  _DWORD *i; // r4

  v2 = this;
  for ( i = *(_DWORD **)(this + 68); i; i = (_DWORD *)*i )
  {
    this = TileSource::getChunk(*(TileSource **)(i[1] + 48), *((_DWORD *)a2 + 7), *((_DWORD *)a2 + 8));
    if ( this )
      this = (*(int (__fastcall **)(int, _DWORD, LevelChunk *))(*(_DWORD *)v2 + 80))(v2, i[1], a2);
  }
  return this;
}


// ===== _ZN5Level12removeEntityER6Entity @ 0x259648 =====
void __fastcall Level::removeEntity(Level *this, Entity *a2)
{
  _DWORD *UniqueID; // r0
  unsigned int v5; // r5
  unsigned int v6; // r8
  int v7; // r7
  Level *v8; // r3
  Level *v9; // r6
  unsigned int v10; // r1
  Level *v11; // r10
  Level *v12; // r2
  Level *v13; // r8
  int v14; // r1
  int *v15; // r5
  int *v16; // r6
  int v17; // t1
  int v18; // r1
  Level *v19; // r2
  int v20; // [sp+14h] [bp-10h]
  Level **v21; // [sp+1Ch] [bp-8h]

  if ( *((_BYTE *)this + 2984) )
    return;
  if ( a2 == *((Entity **)this + 678) )
  {
    *((_DWORD *)this + 678) = *((unsigned __int8 *)this + 2984);
    *((_DWORD *)this + 670) = 2;
  }
  if ( Entity::isRide(a2) )
  {
    Entity::removeAllRiders(a2);
    if ( !Entity::isRiding(a2) )
      goto LABEL_6;
    goto LABEL_20;
  }
  if ( Entity::isRiding(a2) )
LABEL_20:
    (*(void (__fastcall **)(Entity *, int))(*(_DWORD *)a2 + 400))(a2, 1);
LABEL_6:
  UniqueID = (_DWORD *)Entity::getUniqueID(a2);
  v5 = *((_DWORD *)this + 6);
  v6 = (522133279 * UniqueID[1]) ^ *UniqueID;
  v20 = *((_DWORD *)this + 5);
  v7 = v6 % v5;
  v21 = (Level **)(v20 + 4 * (v6 % v5));
  v8 = *v21;
  if ( *v21 )
  {
    v9 = *(Level **)(v20 + 4 * v7);
    v10 = *((_DWORD *)this + 6);
    v11 = *(Level **)v8;
    if ( v6 == *(_DWORD *)(*(_DWORD *)v8 + 24) )
      goto LABEL_11;
    do
    {
      do
      {
        v12 = *(Level **)v11;
        v9 = v11;
        if ( !*(_DWORD *)v11 )
          goto LABEL_17;
        v11 = *(Level **)v11;
        if ( v7 != *((_DWORD *)v12 + 6) % v10 )
          goto LABEL_17;
        v10 = *((_DWORD *)this + 6);
      }
      while ( v6 != *((_DWORD *)v12 + 6) );
LABEL_11:
      ;
    }
    while ( *(_QWORD *)UniqueID != *((_QWORD *)v11 + 1) );
    if ( v8 != v9 )
    {
      v13 = *(Level **)v11;
      if ( *(_DWORD *)v11 )
      {
        v14 = *((_DWORD *)v13 + 6) % v5;
        if ( v7 != v14 )
        {
          *(_DWORD *)(v20 + 4 * v14) = v9;
          v13 = *(Level **)v11;
        }
      }
      goto LABEL_16;
    }
    v13 = *(Level **)v11;
    if ( *(_DWORD *)v11 )
    {
      v18 = *((_DWORD *)v13 + 6) % v5;
      if ( v7 == v18 )
      {
LABEL_16:
        *(_DWORD *)v9 = v13;
        operator delete(v11);
        --*((_DWORD *)this + 8);
        goto LABEL_17;
      }
      *(_DWORD *)(v20 + 4 * v18) = v9;
      v21 = (Level **)(4 * v7 + *((_DWORD *)this + 5));
      v19 = *v21;
    }
    else
    {
      v19 = v9;
    }
    if ( v19 == (Level *)((char *)this + 28) )
      *((_DWORD *)this + 7) = v13;
    *v21 = 0;
    v13 = *(Level **)v11;
    goto LABEL_16;
  }
LABEL_17:
  v15 = (int *)*((_DWORD *)this + 686);
  v16 = (int *)*((_DWORD *)this + 687);
  while ( v16 != v15 )
  {
    v17 = *v15++;
    (*(void (__fastcall **)(int, Entity *))(*(_DWORD *)v17 + 68))(v17, a2);
  }
}


// ===== _ZN5Level17onSourceDestroyedEP10TileSource @ 0x259d40 =====
void __fastcall Level::onSourceDestroyed(Level *this, unsigned int a2)
{
  unsigned int v3; // r4
  unsigned int v5; // r1
  unsigned int v6; // r6
  Level *v7; // r8
  Level *v8; // r11
  Level *v9; // r5
  unsigned int v10; // r2
  Level *v11; // r0
  int *v12; // r5
  int *v13; // r6
  char *v14; // r7
  char *v15; // r3
  int v16; // r2
  int v17; // t1
  int v18; // r0
  int v19; // r1
  char *v20; // r0
  char *v21; // r1
  const void *v22; // r1
  Level *v23; // r8
  int v24; // r1
  int v25; // r1
  int v26; // r2
  Level **v27; // r3
  Level *v28; // r2
  int v29; // [sp+4h] [bp-10h]
  int v30; // [sp+8h] [bp-Ch]
  Level **v31; // [sp+Ch] [bp-8h]

  v3 = *((_DWORD *)this + 719);
  v5 = a2 % v3;
  v29 = *((_DWORD *)this + 718);
  v6 = v5;
  v31 = (Level **)(v29 + 4 * v5);
  v30 = 4 * v5;
  v7 = *v31;
  if ( *v31 )
  {
    v8 = *(Level **)v7;
    v9 = *(Level **)(v29 + 4 * v5);
    v10 = *(_DWORD *)(*(_DWORD *)v7 + 4);
    while ( a2 != v10 )
    {
      v11 = *(Level **)v8;
      v9 = v8;
      if ( *(_DWORD *)v8 )
      {
        v8 = *(Level **)v8;
        v10 = *((_DWORD *)v11 + 1);
        if ( v5 == v10 % v3 )
          continue;
      }
      goto LABEL_6;
    }
    if ( v7 != v9 )
    {
      v23 = *(Level **)v8;
      if ( *(_DWORD *)v8 )
      {
        v24 = *((_DWORD *)v23 + 1) % v3;
        if ( v6 != v24 )
        {
          *(_DWORD *)(v29 + 4 * v24) = v9;
          v23 = *(Level **)v8;
        }
      }
      goto LABEL_46;
    }
    v23 = *(Level **)v8;
    if ( *(_DWORD *)v8 )
    {
      v25 = *((_DWORD *)v23 + 1) % v3;
      if ( v6 == v25 )
      {
LABEL_46:
        *(_DWORD *)v9 = v23;
        operator delete(v8);
        --*((_DWORD *)this + 721);
        goto LABEL_6;
      }
      *(_DWORD *)(v29 + 4 * v25) = v9;
      v26 = *((_DWORD *)this + 718);
      v27 = (Level **)(v30 + v26);
      v28 = *(Level **)(v26 + 4 * v6);
      v31 = v27;
    }
    else
    {
      v28 = v9;
    }
    if ( v28 == (Level *)((char *)this + 2880) )
      *((_DWORD *)this + 720) = v23;
    *v31 = 0;
    v23 = *(Level **)v8;
    goto LABEL_46;
  }
LABEL_6:
  v12 = (int *)*((_DWORD *)this + 686);
  v13 = (int *)*((_DWORD *)this + 687);
  if ( v12 != v13 )
  {
    v14 = *(char **)(a2 + 24);
    do
    {
      v15 = *(char **)(a2 + 20);
      v17 = *v12++;
      v16 = v17;
      v18 = (v14 - v15) >> 4;
      v19 = (v14 - v15) >> 2;
      if ( v18 > 0 )
      {
        if ( v16 == *(_DWORD *)v15 )
        {
LABEL_39:
          v20 = v15;
        }
        else if ( v16 == *((_DWORD *)v15 + 1) )
        {
          v20 = v15 + 4;
        }
        else if ( v16 == *((_DWORD *)v15 + 2) )
        {
          v20 = v15 + 8;
        }
        else if ( v16 == *((_DWORD *)v15 + 3) )
        {
          v20 = v15 + 12;
        }
        else
        {
          do
          {
            --v18;
            v21 = v15;
            v15 += 16;
            if ( !v18 )
            {
              v19 = (v14 - v15) >> 2;
              goto LABEL_23;
            }
            if ( v16 == *((_DWORD *)v21 + 4) )
              goto LABEL_39;
            if ( v16 == *((_DWORD *)v21 + 5) )
            {
              v20 = v21 + 20;
              goto LABEL_29;
            }
            if ( v16 == *((_DWORD *)v21 + 6) )
            {
              v20 = v21 + 24;
              goto LABEL_29;
            }
          }
          while ( v16 != *((_DWORD *)v15 + 3) );
          v20 = v21 + 28;
        }
LABEL_29:
        if ( v20 != v14 )
        {
          v22 = v20 + 4;
          if ( v20 + 4 != v14 )
          {
            if ( (v14 - (_BYTE *)v22) >> 2 )
            {
              memmove(v20, v22, 4 * ((v14 - (_BYTE *)v22) >> 2));
              v14 = *(char **)(a2 + 24);
            }
          }
          v14 -= 4;
          *(_DWORD *)(a2 + 24) = v14;
        }
        continue;
      }
LABEL_23:
      if ( v19 != 2 )
      {
        if ( v19 != 3 )
        {
          if ( v19 != 1 )
            continue;
          goto LABEL_38;
        }
        if ( v16 == *(_DWORD *)v15 )
          goto LABEL_39;
        v15 += 4;
      }
      if ( v16 == *(_DWORD *)v15 )
        goto LABEL_39;
      v15 += 4;
LABEL_38:
      if ( v16 == *(_DWORD *)v15 )
        goto LABEL_39;
    }
    while ( v13 != v12 );
  }
}


// ===== _ZN5Level13onPlayerDeathER6PlayerR18EntityDamageSource @ 0x25bd28 =====
void __fastcall Level::onPlayerDeath(Level *this, Player *a2, EntityDamageSource *a3)
{
  void (__fastcall *v6)(int *, EntityDamageSource *, _DWORD *, Player *); // r10
  void *v7; // r0
  int v8; // r0
  char *v9; // r4
  unsigned int v10; // r2
  int v11; // r9
  char *v12; // r6
  char *v13; // r3
  char *v14; // r9
  char *v15; // r10
  int v16; // r0
  int *v17; // r6
  int *v18; // r7
  int *v19; // r4
  int v20; // r3
  int v21; // t1
  void *v22; // r0
  void *v23; // r0
  int *v24; // r4
  int v25; // r3
  int v26; // t1
  void *v27; // r0
  void *v28; // r0
  int *v29; // r0
  int *v30; // r4
  int *v31; // r6
  int v32; // r3
  int v33; // t1
  void *v34; // r0
  void *v35; // r0
  void *v36; // r0
  unsigned int *v37; // r3
  int v38; // r2
  char *v39; // r0
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r3
  int v49; // r2
  unsigned int *v50; // r3
  int v51; // r2
  _BYTE *v52; // [sp+8h] [bp-44h]
  int v53; // [sp+14h] [bp-38h] BYREF
  void *v54; // [sp+18h] [bp-34h]
  char *v55; // [sp+1Ch] [bp-30h]
  _DWORD v56[3]; // [sp+24h] [bp-28h] BYREF
  char v57; // [sp+31h] [bp-1Bh]
  int *v58; // [sp+34h] [bp-18h]
  int v59; // [sp+38h] [bp-14h] BYREF
  void *v60; // [sp+3Ch] [bp-10h]
  int *v61; // [sp+40h] [bp-Ch]
  char *v62; // [sp+44h] [bp-8h]

  if ( !*((_BYTE *)this + 12) )
  {
    v6 = *(void (__fastcall **)(int *, EntityDamageSource *, _DWORD *, Player *))(*(_DWORD *)a3 + 20);
    sub_3AB8DC(v56, (char *)a2 + 3192);
    v6(&v53, a3, v56, a2);
    v7 = (void *)(v56[0] - 12);
    if ( (int *)(v56[0] - 12) != &dword_FAFC38 )
    {
      v48 = (unsigned int *)(v56[0] - 4);
      __dmb(0xFu);
      do
        v49 = __ldrex(v48);
      while ( __strex(v49 - 1, v48) );
      __dmb(0xFu);
      if ( v49 <= 0 )
        operator delete(v7);
    }
    Packet::Packet((Packet *)v56);
    v58 = &dword_FAFC44;
    v57 = 2;
    v56[0] = &off_42A900;
    v8 = sub_3AB8DC(&v59, &v53);
    v9 = v55;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v10 = (v55 - (_BYTE *)v54) >> 2;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3AC550(v8);
      v11 = 4 * v10;
      v39 = (char *)operator new(4 * v10);
      v9 = v55;
      v52 = v54;
      v13 = (char *)v54;
      v12 = v39;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      v13 = (char *)v54;
      v52 = v54;
    }
    v60 = v12;
    v62 = &v12[v11];
    v61 = (int *)v12;
    if ( v13 != v9 )
    {
      v14 = v13;
      v15 = v12;
      do
      {
        if ( v15 )
          sub_3AB8DC(v15, v14);
        v14 += 4;
        v15 += 4;
      }
      while ( v9 != v14 );
      v12 += ((v9 - (v52 + 4)) & 0xFFFFFFFC) + 4;
    }
    v16 = *((_DWORD *)this + 22);
    v61 = (int *)v12;
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v16 + 8))(v16, v56);
    Player::updateTeleportDestPos(a2);
    Player::recheckSpawnPosition(a2);
    v17 = (int *)v60;
    v18 = v61;
    v56[0] = &off_42A900;
    if ( v60 == v61 )
    {
      v61 = (int *)v60;
      v23 = v60;
    }
    else
    {
      v19 = (int *)v60;
      do
      {
        v21 = *v19++;
        v20 = v21;
        v22 = (void *)(v21 - 12);
        if ( (int *)(v21 - 12) != &dword_FAFC38 )
        {
          v40 = (unsigned int *)(v20 - 4);
          __dmb(0xFu);
          do
            v41 = __ldrex(v40);
          while ( __strex(v41 - 1, v40) );
          __dmb(0xFu);
          if ( v41 <= 0 )
            operator delete(v22);
        }
      }
      while ( v18 != v19 );
      v23 = v60;
      v61 = v17;
      if ( v17 != v60 )
      {
        v24 = (int *)v60;
        do
        {
          v26 = *v24++;
          v25 = v26;
          v27 = (void *)(v26 - 12);
          if ( (int *)(v26 - 12) != &dword_FAFC38 )
          {
            v44 = (unsigned int *)(v25 - 4);
            __dmb(0xFu);
            do
              v45 = __ldrex(v44);
            while ( __strex(v45 - 1, v44) );
            __dmb(0xFu);
            if ( v45 <= 0 )
              operator delete(v27);
          }
        }
        while ( v17 != v24 );
        v23 = v60;
      }
    }
    if ( v23 )
      operator delete(v23);
    v28 = (void *)(v59 - 12);
    if ( (int *)(v59 - 12) != &dword_FAFC38 )
    {
      v50 = (unsigned int *)(v59 - 4);
      __dmb(0xFu);
      do
        v51 = __ldrex(v50);
      while ( __strex(v51 - 1, v50) );
      __dmb(0xFu);
      if ( v51 <= 0 )
        operator delete(v28);
    }
    v29 = v58 - 3;
    if ( v58 - 3 != &dword_FAFC38 )
    {
      v46 = (unsigned int *)(v58 - 1);
      __dmb(0xFu);
      do
        v47 = __ldrex(v46);
      while ( __strex(v47 - 1, v46) );
      __dmb(0xFu);
      if ( v47 <= 0 )
        operator delete(v29);
    }
    v30 = (int *)v54;
    v31 = (int *)v55;
    v56[0] = &off_427978;
    if ( v54 == v55 )
    {
      v35 = v54;
    }
    else
    {
      do
      {
        v33 = *v30++;
        v32 = v33;
        v34 = (void *)(v33 - 12);
        if ( (int *)(v33 - 12) != &dword_FAFC38 )
        {
          v42 = (unsigned int *)(v32 - 4);
          __dmb(0xFu);
          do
            v43 = __ldrex(v42);
          while ( __strex(v43 - 1, v42) );
          __dmb(0xFu);
          if ( v43 <= 0 )
            operator delete(v34);
        }
      }
      while ( v31 != v30 );
      v35 = v54;
    }
    if ( v35 )
      operator delete(v35);
    v36 = (void *)(v53 - 12);
    if ( (int *)(v53 - 12) != &dword_FAFC38 )
    {
      v37 = (unsigned int *)(v53 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 <= 0 )
        operator delete(v36);
    }
  }
}


// ===== _ZN5Level19checkAndHandleWaterERK4AABBPK8MaterialP6Entity @ 0x264a5c =====
int __fastcall Level::checkAndHandleWater(Level *this, const AABB *a2, const Material *a3, Entity *a4)
{
  TileSource *v4; // r9
  int result; // r0
  int v7; // r8
  int v8; // r5
  int v9; // r4
  int v10; // r6
  const Material **v11; // r0
  float v12; // s14
  float v13; // s11
  float v14; // s10
  float v15; // s9
  float v16; // s15
  float v17; // s14
  int v18; // [sp+10h] [bp-4Ch]
  int v20; // [sp+1Ch] [bp-40h]
  int v21; // [sp+24h] [bp-38h]
  _BYTE v22[4]; // [sp+2Ch] [bp-30h] BYREF
  float v23; // [sp+30h] [bp-2Ch] BYREF
  float v24; // [sp+34h] [bp-28h]
  float v25; // [sp+38h] [bp-24h]
  _BYTE v26[4]; // [sp+3Ch] [bp-20h] BYREF
  int v27; // [sp+40h] [bp-1Ch]
  int v28; // [sp+44h] [bp-18h]
  int v29; // [sp+48h] [bp-14h]
  int v30; // [sp+4Ch] [bp-10h]
  int v31; // [sp+50h] [bp-Ch]
  int v32; // [sp+54h] [bp-8h]

  v4 = (TileSource *)*((_DWORD *)a4 + 12);
  AABB::flooredCopy((AABB *)v26, *(float *)&a2, 0.0, 1.0);
  result = TileSource::hasChunksAt(v4, (const AABB *)v26);
  if ( result )
  {
    v23 = 0.0;
    v24 = 0.0;
    v25 = 0.0;
    v7 = (int)*(float *)&v27;
    v21 = (int)*(float *)&v30;
    if ( v27 == v30 )
    {
      return 0;
    }
    else
    {
      v20 = 0;
      do
      {
        v8 = (int)*(float *)&v28;
        v18 = (int)*(float *)&v31;
        if ( v28 != v31 )
        {
          do
          {
            v9 = (int)*(float *)&v29;
            v10 = (int)*(float *)&v32;
            if ( v29 != v32 )
            {
              do
              {
                TileSource::getTile((TileSource *)v22, v4, v7, v8, v9);
                v11 = (const Material **)Tile::tiles[v22[0]];
                if ( v11 && v11[27] == a3 )
                {
                  v20 = 1;
                  (*((void (__fastcall **)(const Material **, TileSource *, int, int, int, Entity *, float *))*v11 + 43))(
                    v11,
                    v4,
                    v7,
                    v8,
                    v9,
                    a4,
                    &v23);
                }
                ++v9;
              }
              while ( v10 != v9 );
            }
            ++v8;
          }
          while ( v18 != v8 );
        }
        ++v7;
      }
      while ( v21 != v7 );
      v12 = sqrt((float)((float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v25 * v25)));
      if ( v12 <= 0.0 )
      {
        return v20;
      }
      else
      {
        if ( v12 < 0.0001 )
        {
          v15 = Vec3::ZERO;
          v14 = flt_F5AE20;
          v13 = flt_F5AE24;
        }
        else
        {
          v13 = (float)(1.0 / v12) * v25;
          v14 = (float)(1.0 / v12) * v24;
          v15 = (float)(1.0 / v12) * v23;
        }
        v16 = *((float *)a4 + 20);
        result = v20;
        v17 = *((float *)a4 + 19) + (float)(v14 * 0.014);
        *((float *)a4 + 18) = *((float *)a4 + 18) + (float)(v15 * 0.014);
        *((float *)a4 + 19) = v17;
        *((float *)a4 + 20) = v16 + (float)(v13 * 0.014);
      }
    }
  }
  return result;
}


// ===== _ZN5Level16getNearestPlayerEffff @ 0x264c1c =====
int *__fastcall Level::getNearestPlayer(Level *this, float a2, float a3, float a4, float a5)
{
  int **v6; // r4
  int *v9; // r7
  float v10; // s16
  int *v11; // r5
  float v12; // r0
  _BOOL4 v13; // r6
  _BOOL4 v14; // r3

  v6 = (int **)*((_DWORD *)this + 17);
  if ( !v6 )
    return 0;
  v9 = 0;
  v10 = -1.0;
  do
  {
    while ( 1 )
    {
      v11 = v6[1];
      if ( !*((_BYTE *)v11 + 321) )
      {
        v12 = COERCE_FLOAT(Entity::distanceToSqr((Entity *)v6[1], a2, a3, a4));
        v13 = (float)(a5 * a5) > v12;
        if ( a5 < 0.0 )
          v13 = 1;
        if ( v13 )
          break;
      }
      v6 = (int **)*v6;
      if ( !v6 )
        return v9;
    }
    v6 = (int **)*v6;
    v14 = v12 < v10;
    if ( v10 == -1.0 )
      v14 = 1;
    if ( v14 )
    {
      v9 = v11;
      v10 = v12;
    }
  }
  while ( v6 );
  return v9;
}


// ===== _ZN5Level16getNearestPlayerEP6Entityf @ 0x264cc0 =====
int *__fastcall Level::getNearestPlayer(Level *this, Entity *a2, float a3)
{
  return Level::getNearestPlayer(this, *((float *)a2 + 6), *((float *)a2 + 7), *((float *)a2 + 8), a3);
}


// ===== _ZN5Level9_syncTimeEl @ 0x264da0 =====
int __fastcall Level::_syncTime(int this, int a2)
{
  int v2; // r4
  int v4; // r8
  int *v5; // r0
  int v6; // r2
  _DWORD v7[5]; // [sp+0h] [bp-18h] BYREF
  char v8; // [sp+14h] [bp-4h]

  v2 = this;
  if ( !*(_BYTE *)(this + 12) )
  {
    v4 = *(_DWORD *)(this + 2856) >> 31;
    Packet::Packet((Packet *)v7);
    v5 = *(int **)(v2 + 88);
    v6 = *v5;
    v8 = v4;
    v7[4] = a2;
    v7[0] = &off_434778;
    return (*(int (__fastcall **)(int *, _DWORD *))(v6 + 8))(v5, v7);
  }
  return this;
}


// ===== _ZN5Level20_saveSomeDirtyChunksEv @ 0x264de8 =====
BackgroundQueuePool *__fastcall Level::_saveSomeDirtyChunks(BackgroundQueuePool *this)
{
  BackgroundQueuePool *v1; // r7
  int Main; // r9
  BackgroundQueuePool **v3; // r0
  void *v4[2]; // [sp+4h] [bp-18h] BYREF
  int (__fastcall *v5)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (*v6)(); // [sp+10h] [bp-Ch]

  v1 = this;
  if ( !byte_FA092C )
  {
    this = (BackgroundQueuePool *)BackgroundQueuePool::isStarved(this);
    if ( !this )
    {
      byte_FA092C = 1;
      Main = BackgroundQueuePool::getMain(0);
      v3 = (BackgroundQueuePool **)operator new(4u);
      *v3 = v1;
      v4[0] = v3;
      v6 = sub_2687FC;
      v5 = sub_254BE0;
      this = BackgroundQueue::queue(Main, (int)v4, (int)&BackgroundQueue::NOP, 2000);
      if ( v5 )
        return (BackgroundQueuePool *)v5(v4, v4, 3);
    }
  }
  return this;
}


// ===== _ZN5Level16_saveDirtyChunksEv @ 0x264e90 =====
int __fastcall Level::_saveDirtyChunks(Level *this)
{
  int result; // r0
  _DWORD *i; // r4
  unsigned __int8 *v4; // r5
  int v5; // r3

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 728) + 48))(*((_DWORD *)this + 728));
  for ( i = *(_DWORD **)(result + 8); i; i = (_DWORD *)*i )
  {
    while ( 1 )
    {
      v4 = (unsigned __int8 *)i[4];
      result = LevelChunk::needsSaving((LevelChunk *)v4, 0);
      if ( result )
      {
        __dmb(0xFu);
        v5 = v4[64];
        __dmb(0xFu);
        if ( v5 == 4 )
          break;
      }
      i = (_DWORD *)*i;
      if ( !i )
        return result;
    }
    result = (*(int (__fastcall **)(_DWORD, unsigned __int8 *))(**((_DWORD **)this + 728) + 32))(
               *((_DWORD *)this + 728),
               v4);
  }
  return result;
}


// ===== _ZN5Level8findPathEP6EntityS1_fbbbb @ 0x264edc =====
Level *__fastcall Level::findPath(
        Level *this,
        Entity *a2,
        TileSource **a3,
        float a4,
        float a5,
        bool a6,
        bool a7,
        bool a8,
        bool a9)
{
  _BYTE v13[172]; // [sp+Ch] [bp-ACh] BYREF

  PathFinder::PathFinder((PathFinder *)v13, a3[12], a6, a7, a8, a9);
  PathFinder::findPath(this, (Entity *)v13, (Entity *)a3, a4, a5);
  PathFinder::~PathFinder((PathFinder *)v13);
  return this;
}


// ===== _ZN5Level8findPathEP6Entityiiifbbbb @ 0x264f2c =====
Level *__fastcall Level::findPath(
        Level *this,
        Entity *a2,
        float a3,
        int a4,
        int a5,
        int a6,
        float a7,
        bool a8,
        bool a9,
        bool a10,
        bool a11)
{
  _BYTE v15[172]; // [sp+14h] [bp-ACh] BYREF

  PathFinder::PathFinder((PathFinder *)v15, *(TileSource **)(LODWORD(a3) + 48), a8, a9, a10, a11);
  PathFinder::findPath(this, (Entity *)v15, a3, a4, a5, a6, a7);
  PathFinder::~PathFinder((PathFinder *)v15);
  return this;
}


// ===== _ZN5Level5isDayEv @ 0x2652a0 =====
bool __fastcall Level::isDay(Level *this)
{
  return *((unsigned __int8 *)this + 84) <= 3u;
}


// ===== _ZN5Level9playSoundEP6EntityRKSsff @ 0x2652b0 =====
int __fastcall Level::playSound(int result, int a2, int a3, int a4, int a5)
{
  int v6; // r6
  int v7; // r7
  unsigned int v10; // r5
  int v11; // r0

  v6 = *(_DWORD *)(result + 2744);
  v7 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 2748) - v6) >> 2 )
  {
    v10 = 0;
    do
    {
      v11 = *(_DWORD *)(v6 + 4 * v10++);
      (*(void (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD, int, int))(*(_DWORD *)v11 + 52))(
        v11,
        a3,
        *(_DWORD *)(a2 + 24),
        *(float *)(a2 + 28) - *(float *)(a2 + 168),
        *(_DWORD *)(a2 + 32),
        a4,
        a5);
      v6 = *(_DWORD *)(v7 + 2744);
      result = *(_DWORD *)(v7 + 2748) - v6;
    }
    while ( v10 < result >> 2 );
  }
  return result;
}


// ===== _ZN5Level9playSoundEfffRKSsff @ 0x265314 =====
int __fastcall Level::playSound(int result, int a2, int a3, int a4, int a5, int a6, float a7)
{
  int v8; // r5
  int v9; // r6
  unsigned int v12; // r4
  int v13; // r0

  v8 = *(_DWORD *)(result + 2744);
  v9 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 2748) - v8) >> 2 )
  {
    v12 = 0;
    do
    {
      v13 = *(_DWORD *)(v8 + 4 * v12++);
      result = (*(int (__fastcall **)(int, int, int, int, int, int, _DWORD))(*(_DWORD *)v13 + 52))(
                 v13,
                 a5,
                 a2,
                 a3,
                 a4,
                 a6,
                 LODWORD(a7));
      v8 = *(_DWORD *)(v9 + 2744);
    }
    while ( v12 < (*(_DWORD *)(v9 + 2748) - v8) >> 2 );
  }
  return result;
}


// ===== _ZN5Level19broadcastLevelEventE10LevelEventRK4Vec3iP6Player @ 0x26537c =====
int __fastcall Level::broadcastLevelEvent(int a1, __int16 a2, int *a3, int a4, int a5)
{
  int result; // r0
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r0
  _DWORD v14[3]; // [sp+0h] [bp-24h] BYREF
  __int16 v15; // [sp+Eh] [bp-16h]
  int v16; // [sp+10h] [bp-14h]
  int v17; // [sp+14h] [bp-10h]
  int v18; // [sp+18h] [bp-Ch]
  int v19; // [sp+1Ch] [bp-8h]

  result = *(unsigned __int8 *)(a1 + 12);
  if ( !result )
  {
    Packet::Packet((Packet *)v14);
    v10 = *a3;
    v11 = a3[1];
    v12 = a3[2];
    v15 = a2;
    v14[0] = &off_438130;
    v19 = a4;
    v16 = v10;
    v17 = v11;
    v18 = v12;
    v13 = *(_DWORD *)(a1 + 88);
    if ( a5 )
      return (*(int (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)v13 + 16))(v13, a5 + 3216, v14);
    else
      return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v13 + 8))(v13, v14);
  }
  return result;
}


// ===== _ZN5Level16handleLevelEventE10LevelEventRK4Vec3i @ 0x265968 =====
int __fastcall Level::handleLevelEvent(int result, int a2, int a3, int a4)
{
  int v5; // r5
  int v6; // r6
  unsigned int v9; // r4
  int v10; // r0

  v5 = *(_DWORD *)(result + 2744);
  v6 = result;
  if ( (unsigned int)(*(_DWORD *)(result + 2748) - v5) >> 2 )
  {
    v9 = 0;
    do
    {
      v10 = *(_DWORD *)(v5 + 4 * v9++);
      (*(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v10 + 76))(v10, a2, a3, a4);
      v5 = *(_DWORD *)(v6 + 2744);
      result = *(_DWORD *)(v6 + 2748) - v5;
    }
    while ( v9 < result >> 2 );
  }
  return result;
}


// ===== _ZN5Level11addParticleE12ParticleTypeRK4Vec3S3_i @ 0x2659ac =====
int __fastcall Level::addParticle(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // r5
  unsigned int v10; // r4
  int v11; // r0
  int result; // r0

  v6 = *(_DWORD *)(a1 + 2744);
  if ( !((unsigned int)(*(_DWORD *)(a1 + 2748) - v6) >> 2) )
    return 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v6 + 4 * v10++);
    result = (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v11 + 48))(v11, a2, a3, a4, a5);
    if ( result )
      break;
    v6 = *(_DWORD *)(a1 + 2744);
    if ( v10 >= (*(_DWORD *)(a1 + 2748) - v6) >> 2 )
      return 0;
  }
  return result;
}


// ===== _ZN5Level9getEntityE14EntityUniqueIDb @ 0x266498 =====
int *__fastcall Level::getEntity(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v4; // r4
  bool v5; // zf
  int *v6; // r3
  int *v7; // r11
  int **v8; // r6
  int *v9; // r7
  int *result; // r0

  v4 = a2;
  v5 = HIDWORD(a2) == -1;
  if ( HIDWORD(a2) == -1 )
    v5 = (_DWORD)a2 == -1;
  if ( v5 )
    return 0;
  v6 = *(int **)(a1[5] + 4 * (((522133279 * HIDWORD(a2)) ^ (unsigned int)a2) % a1[6]));
  if ( !v6 )
  {
LABEL_9:
    v8 = (int **)a1[17];
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = v8[1];
        if ( !*((_BYTE *)v9 + 321) && v4 == *(_QWORD *)Entity::getUniqueID((Entity *)v8[1]) )
          break;
        v8 = (int **)*v8;
        if ( !v8 )
          return 0;
      }
      return v9;
    }
    return 0;
  }
  v7 = (int *)*v6;
  HIDWORD(a2) = *(_DWORD *)(*v6 + 24);
  while ( ((522133279 * HIDWORD(v4)) ^ (unsigned int)a2) != HIDWORD(a2) || v4 != *((_QWORD *)v7 + 1) )
  {
    v7 = (int *)*v7;
    if ( v7 )
    {
      HIDWORD(a2) = v7[6];
      if ( ((522133279 * HIDWORD(v4)) ^ (unsigned int)a2) % a1[6] == HIDWORD(a2) % a1[6] )
        continue;
    }
    goto LABEL_9;
  }
  result = (int *)v7[4];
  if ( *((_BYTE *)result + 321) && !a3 )
    return 0;
  return result;
}


// ===== _ZN5Level17forceRemoveEntityER6Entity @ 0x266f20 =====
Entity *__fastcall Level::forceRemoveEntity(Level *this, TileSource **a2)
{
  Entity *result; // r0
  Entity *v5; // [sp+4h] [bp-8h] BYREF

  (*((void (__fastcall **)(TileSource **))*a2 + 3))(a2);
  (*(void (__fastcall **)(Level *, TileSource **))(*(_DWORD *)this + 92))(this, a2);
  result = (Entity *)TileSource::getChunk(a2[12], (const ChunkPos *)(a2 + 9));
  if ( result )
  {
    LevelChunk::removeEntity(&v5, result, (int)a2);
    result = v5;
    if ( v5 )
      return (Entity *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)v5 + 4))(v5);
  }
  return result;
}


// ===== _ZN5Level6getMobE14EntityUniqueID @ 0x266f60 =====
int *__fastcall Level::getMob(_DWORD *a1, __int64 a2)
{
  int *Entity; // r0
  int *v4; // r4

  Entity = Level::getEntity(a1, a2, 0);
  v4 = Entity;
  if ( Entity && Entity::isMob((Entity *)Entity) )
    return v4;
  else
    return 0;
}


// ===== _ZN5Level14removeListenerEP13LevelListener @ 0x266fe4 =====
char *__fastcall Level::removeListener(char *this, LevelListener *a2)
{
  LevelListener **v3; // r3
  char *v4; // r6
  LevelListener **v5; // r7
  int v6; // r1
  int v7; // r2
  LevelListener **v8; // r2
  const void *v9; // r1
  _DWORD *i; // r5
  int v11; // r6
  char *v12; // r7
  int v13; // r2
  int v14; // r3
  LevelListener **v15; // r3
  const void *v16; // r1

  v3 = (LevelListener **)*((_DWORD *)this + 686);
  v4 = this;
  v5 = (LevelListener **)*((_DWORD *)this + 687);
  v6 = ((char *)v5 - (char *)v3) >> 4;
  v7 = v5 - v3;
  if ( v6 > 0 )
  {
    if ( *v3 != a2 )
    {
      if ( v3[1] == a2 )
      {
        ++v3;
      }
      else if ( v3[2] == a2 )
      {
        v3 += 2;
      }
      else if ( v3[3] == a2 )
      {
        v3 += 3;
      }
      else
      {
        while ( 1 )
        {
          --v6;
          v8 = v3;
          v3 += 4;
          if ( !v6 )
          {
            v7 = v5 - v3;
            goto LABEL_16;
          }
          if ( v8[4] == a2 )
            goto LABEL_21;
          if ( v8[5] == a2 )
          {
            v3 = v8 + 5;
            goto LABEL_21;
          }
          if ( v8[6] == a2 )
            break;
          if ( v3[3] == a2 )
          {
            v3 = v8 + 7;
            goto LABEL_21;
          }
        }
        v3 = v8 + 6;
      }
    }
    goto LABEL_21;
  }
LABEL_16:
  if ( v7 == 2 )
  {
LABEL_63:
    if ( *v3 != a2 )
    {
      ++v3;
      goto LABEL_65;
    }
    goto LABEL_21;
  }
  if ( v7 != 3 )
  {
    if ( v7 != 1 )
      goto LABEL_26;
LABEL_65:
    if ( *v3 != a2 )
      goto LABEL_26;
    goto LABEL_21;
  }
  if ( *v3 != a2 )
  {
    ++v3;
    goto LABEL_63;
  }
LABEL_21:
  this = (char *)v3;
  if ( v5 != v3 )
  {
    v9 = v3 + 1;
    if ( v5 != v3 + 1 && ((char *)v5 - (_BYTE *)v9) >> 2 )
    {
      this = (char *)memmove(v3, v9, 4 * (((char *)v5 - (_BYTE *)v9) >> 2));
      v5 = (LevelListener **)*((_DWORD *)v4 + 687);
    }
    *((_DWORD *)v4 + 687) = v5 - 1;
  }
LABEL_26:
  for ( i = (_DWORD *)*((_DWORD *)v4 + 720); i; i = (_DWORD *)*i )
  {
    v11 = i[1];
    this = *(char **)(v11 + 20);
    v12 = *(char **)(v11 + 24);
    v13 = (v12 - this) >> 4;
    v14 = (v12 - this) >> 2;
    if ( v13 > 0 )
    {
      if ( *(LevelListener **)this != a2 )
      {
        if ( *((LevelListener **)this + 1) == a2 )
        {
          this += 4;
        }
        else if ( *((LevelListener **)this + 2) == a2 )
        {
          this += 8;
        }
        else if ( *((LevelListener **)this + 3) == a2 )
        {
          this += 12;
        }
        else
        {
          do
          {
            --v13;
            v15 = (LevelListener **)this;
            this += 16;
            if ( !v13 )
            {
              v14 = (v12 - this) >> 2;
              goto LABEL_42;
            }
            if ( v15[4] == a2 )
              goto LABEL_48;
            if ( v15[5] == a2 )
            {
              this = (char *)(v15 + 5);
              goto LABEL_48;
            }
            if ( v15[6] == a2 )
            {
              this = (char *)(v15 + 6);
              goto LABEL_48;
            }
          }
          while ( *((LevelListener **)this + 3) != a2 );
          this = (char *)(v15 + 7);
        }
      }
LABEL_48:
      if ( v12 != this )
      {
        v16 = this + 4;
        if ( v12 != this + 4 )
        {
          if ( (v12 - (_BYTE *)v16) >> 2 )
          {
            this = (char *)memmove(this, v16, 4 * ((v12 - (_BYTE *)v16) >> 2));
            v12 = *(char **)(v11 + 24);
          }
        }
        *(_DWORD *)(v11 + 24) = v12 - 4;
      }
      continue;
    }
LABEL_42:
    if ( v14 != 2 )
    {
      if ( v14 != 3 )
      {
        if ( v14 != 1 )
          continue;
        goto LABEL_59;
      }
      if ( *(LevelListener **)this == a2 )
        goto LABEL_48;
      this += 4;
    }
    if ( *(LevelListener **)this == a2 )
      goto LABEL_48;
    this += 4;
LABEL_59:
    if ( *(LevelListener **)this == a2 )
      goto LABEL_48;
  }
  return this;
}


// ===== _ZN5Level7explodeEP6Entityffffb @ 0x2671ac =====
void __fastcall Level::explode(Level *this, TileSource **a2, float a3, float a4, float a5, float a6, char a7)
{
  if ( !*((_BYTE *)this + 12) )
    sub_255C58((int)this, a2, a7);
}


// ===== _ZN5Level7explodeEP6Entityffff @ 0x2671d4 =====
void __fastcall Level::explode(Level *this, TileSource **a2, float a3, float a4, float a5, float a6)
{
  Level::explode(this, a2, a3, a4, a5, a6, 0);
}


// ===== _ZN5Level14extinguishFireER10TileSourceiiia @ 0x2671f0 =====
LevelChunk *__fastcall Level::extinguishFire(Level *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  int v6; // r10
  int v8; // r9
  LevelChunk *result; // r0
  char *v10; // r4
  unsigned int v11; // r0
  int v12; // r3
  float v13; // s9
  int v14; // r6
  int v15; // r1
  unsigned int *v16; // r7
  int v17; // r5
  unsigned int v18; // r2
  int v19; // r0
  char *v20; // r3
  char *v21; // r2
  unsigned int v22; // r1
  int v23; // r7
  int v24; // r0
  unsigned int v25; // r3
  unsigned int v26; // r3
  float v27; // s15
  void *v28; // r0
  unsigned int v29; // r1
  char *v30; // r2
  int v31; // r3
  char *v32; // r0
  unsigned int *v33; // r3
  int v34; // r2
  _BYTE v36[4]; // [sp+1Ch] [bp-10h] BYREF
  unsigned __int8 v37[8]; // [sp+24h] [bp-8h] BYREF

  v6 = a3;
  v8 = a4;
  switch ( a6 )
  {
    case 0:
      v8 = a4 - 1;
      break;
    case 1:
      v8 = a4 + 1;
      break;
    case 2:
      --a5;
      break;
    case 3:
      ++a5;
      break;
    case 4:
      v6 = a3 - 1;
      break;
    case 5:
      v6 = a3 + 1;
      break;
    default:
      break;
  }
  result = TileSource::getTile((TileSource *)v37, a2, v6, v8, a5);
  if ( v37[0] == *(unsigned __int8 *)(Tile::fire + 68) )
  {
    v10 = (char *)this + 96;
    sub_3AC20C(v37, "random.fizz", v36);
    v11 = Random::genrand_int32((Level *)((char *)this + 96));
    v12 = *((_DWORD *)this + 649);
    v13 = (double)v11 * 2.32830644e-10;
    if ( v12 < 624 )
    {
      v24 = v12 + 1;
      v25 = *((_DWORD *)this + v12 + 25);
    }
    else
    {
      if ( v12 == 625 )
      {
        v29 = 5489;
        v30 = (char *)this + 96;
        v31 = 1;
        *((_DWORD *)this + 25) = 5489;
        do
        {
          v32 = v30 + 96;
          v30 += 4;
          v29 = v31 + 1812433253 * (v29 ^ (v29 >> 30));
          ++v31;
          *((_DWORD *)v32 - 22) = v29;
        }
        while ( v31 != 624 );
        *((_DWORD *)this + 649) = 624;
      }
      v14 = 96;
      v15 = *((_DWORD *)this + 25);
      v16 = (unsigned int *)((char *)this + 96);
      v17 = 227;
      do
      {
        v18 = v15 & 0x80000000;
        ++v16;
        --v17;
        v15 = *(_DWORD *)&v10[v14 - 88];
        v14 = (char *)v16 - (char *)this;
        *v16 = v16[397] ^ ((v15 & 0x7FFFFFFF | v18) >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1 | v18 & 1];
      }
      while ( v17 );
      v19 = *((_DWORD *)this + 252);
      v20 = (char *)this + 96;
      do
      {
        v21 = v20 + 96;
        v22 = v19 & 0x80000000;
        v23 = *(_DWORD *)&v10[v17 + 4];
        v17 += 4;
        v19 = *((_DWORD *)v20 + 229);
        v20 += 4;
        *((_DWORD *)v21 + 204) = v23
                               ^ ((v19 & 0x7FFFFFFF | v22) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v19 & 1 | v22 & 1];
      }
      while ( v17 != 1584 );
      v24 = 1;
      v25 = *((_DWORD *)this + 25);
      *((_DWORD *)this + 648) = *((_DWORD *)this + 421)
                              ^ ((*((_DWORD *)this + 648) & 0x80000000 | v25 & 0x7FFFFFFF) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v25 & 1];
    }
    *((_DWORD *)this + 649) = v24;
    v26 = ((((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680 ^ v25 ^ (v25 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v25 ^ (v25 >> 11)) << 7)
        & 0x9D2C5680
        ^ v25
        ^ (v25 >> 11);
    v27 = (double)(v26 ^ (v26 >> 18)) * 2.32830644e-10;
    Level::playSound(
      (int)this,
      COERCE_INT((float)v6 + 0.5),
      COERCE_INT((float)v8 + 0.5),
      COERCE_INT((float)a5 + 0.5),
      (int)v37,
      1056964608,
      (float)((float)(v13 - v27) * 0.8) + 2.6);
    v28 = (void *)(*(_DWORD *)v37 - 12);
    if ( (int *)(*(_DWORD *)v37 - 12) != &dword_FAFC38 )
    {
      v33 = (unsigned int *)(*(_DWORD *)v37 - 4);
      __dmb(0xFu);
      do
        v34 = __ldrex(v33);
      while ( __strex(v34 - 1, v33) );
      __dmb(0xFu);
      if ( v34 <= 0 )
        operator delete(v28);
    }
    return TileSource::removeTile(a2, v6, v8, a5);
  }
  return result;
}


// ===== _ZN5Level17getLightsToUpdateEv @ 0x2674b8 =====
int __fastcall Level::getLightsToUpdate(Level *this)
{
  return (*((_DWORD *)this + 730) - *((_DWORD *)this + 729)) >> 5;
}


// ===== _ZN5Level12updateLightsEv @ 0x2674c8 =====
Semaphore *__fastcall Level::updateLights(Semaphore *this)
{
  Semaphore *v1; // r4
  int Main; // r9
  Semaphore **v3; // r0
  void *v4[2]; // [sp+4h] [bp-18h] BYREF
  int (__fastcall *v5)(void **, void **, int); // [sp+Ch] [bp-10h]
  int (__fastcall *v6)(int **); // [sp+10h] [bp-Ch]

  v1 = this;
  if ( *((_DWORD *)this + 729) != *((_DWORD *)this + 730) && !*((_BYTE *)this + 2898) )
  {
    Main = BackgroundQueuePool::getMain(this);
    v3 = (Semaphore **)operator new(4u);
    *v3 = v1;
    v4[0] = v3;
    v6 = sub_254294;
    v5 = sub_254C18;
    this = BackgroundQueue::queue(Main, (int)v4, (int)&BackgroundQueue::NOP, 1);
    if ( v5 )
      return (Semaphore *)v5(v4, v4, 3);
  }
  return this;
}


// ===== _ZN5Level16setSpawnSettingsEbb @ 0x26755c =====
void __fastcall Level::setSpawnSettings(Level *this, bool a2, bool a3)
{
  ;
}


// ===== _ZN5Level11animateTickEP6Entity @ 0x267560 =====
int __fastcall Level::animateTick(Level *this, Entity *a2)
{
  TileSource *v2; // r9
  unsigned int TimeMs; // r0
  _DWORD *v5; // r2
  int v6; // r3
  unsigned int v7; // r1
  Random *v8; // r4
  int v9; // r2
  unsigned int *v10; // r5
  int v11; // r2
  int v12; // r3
  int v13; // r7
  unsigned int v14; // r0
  int v15; // r5
  char *v16; // r2
  int v17; // r3
  char *v18; // r1
  unsigned int v19; // r0
  int v20; // lr
  int v21; // r2
  unsigned int v22; // r3
  unsigned int v23; // r3
  int v24; // r10
  unsigned int v25; // r5
  int v26; // r5
  unsigned int v27; // r11
  int v28; // r11
  int result; // r0
  char *v30; // r3
  char *v31; // r1
  int v32; // r3
  unsigned int v33; // r2
  char *v34; // r0
  int v35; // [sp+Ch] [bp-9F0h]
  int v36; // [sp+10h] [bp-9ECh]
  int v37; // [sp+14h] [bp-9E8h]
  int v38; // [sp+18h] [bp-9E4h]
  _DWORD v39[626]; // [sp+28h] [bp-9D4h] BYREF
  char v40; // [sp+9F0h] [bp-Ch]
  int v41; // [sp+9F4h] [bp-8h]

  v2 = (TileSource *)*((_DWORD *)a2 + 12);
  v36 = (int)*((float *)a2 + 6);
  v37 = (int)*((float *)a2 + 7);
  v38 = (int)*((float *)a2 + 8);
  TimeMs = getTimeMs();
  v5 = v39;
  v6 = 1;
  v39[0] = TimeMs;
  v7 = TimeMs;
  v39[1] = TimeMs;
  v40 = 0;
  v41 = 0;
  do
  {
    ++v5;
    v7 = v6 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v6;
    v5[1] = v7;
  }
  while ( v6 != 624 );
  v8 = (Level *)((char *)this + 96);
  v35 = 100;
  v39[625] = 624;
  do
  {
    v9 = *((_DWORD *)this + 649);
    if ( v9 < 624 )
    {
      v30 = (char *)this + 4 * v9;
      v21 = v9 + 1;
      v22 = *((_DWORD *)v30 + 25);
    }
    else
    {
      if ( v9 == 625 )
      {
        v31 = (char *)this + 96;
        v32 = 1;
        v33 = 5489;
        *((_DWORD *)this + 25) = 5489;
        do
        {
          v34 = v31 + 96;
          v31 += 4;
          v33 = v32 + 1812433253 * (v33 ^ (v33 >> 30));
          ++v32;
          *((_DWORD *)v34 - 22) = v33;
        }
        while ( v32 != 624 );
        *((_DWORD *)this + 649) = 624;
      }
      v10 = (unsigned int *)((char *)this + 96);
      v11 = 0;
      v12 = 96;
      v13 = *((_DWORD *)this + 25);
      do
      {
        v14 = v13 & 0x80000000;
        ++v10;
        ++v11;
        v13 = *(_DWORD *)((char *)v8 + v12 - 88);
        v12 = (char *)v10 - (char *)this;
        *v10 = v10[397] ^ ((v13 & 0x7FFFFFFF | v14) >> 1) ^ Random::genrand_int32(void)::mag01[v13 & 1 | v14 & 1];
      }
      while ( v11 != 227 );
      v15 = *((_DWORD *)this + 252);
      v16 = (char *)this + 96;
      v17 = 0;
      do
      {
        v18 = v16 + 96;
        v19 = v15 & 0x80000000;
        v20 = *(_DWORD *)((char *)v8 + v17 + 4);
        v17 += 4;
        v15 = *((_DWORD *)v16 + 229);
        v16 += 4;
        *((_DWORD *)v18 + 204) = v20
                               ^ ((v15 & 0x7FFFFFFF | v19) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v15 & 1 | v19 & 1];
      }
      while ( v17 != 1584 );
      v21 = 1;
      v22 = *((_DWORD *)this + 25);
      *((_DWORD *)this + 648) = *((_DWORD *)this + 421)
                              ^ ((v22 & 0x7FFFFFFF | *((_DWORD *)this + 648) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v22 & 1];
    }
    *((_DWORD *)this + 649) = v21;
    v23 = v22 ^ (v22 >> 11) ^ ((v22 ^ (v22 >> 11)) << 7) & 0x9D2C5680;
    v24 = (((unsigned __int8)v23 ^ (unsigned __int8)(((v23 << 15) & 0xEFC60000 ^ v23) >> 18)) & 0xF)
        + v36
        - (Random::genrand_int32(v8) & 0xF);
    v25 = (Random::genrand_int32(v8) & 0xF) + v37;
    v26 = v25 - (Random::genrand_int32(v8) & 0xF);
    v27 = (Random::genrand_int32(v8) & 0xF) + v38;
    v28 = v27 - (Random::genrand_int32(v8) & 0xF);
    result = TileSource::getTilePtr(v2, v24, v26, v28);
    if ( result )
      result = (*(int (__fastcall **)(int, TileSource *, int, int, int, _DWORD *))(*(_DWORD *)result + 84))(
                 result,
                 v2,
                 v24,
                 v26,
                 v28,
                 v39);
    --v35;
  }
  while ( v35 );
  return result;
}


// ===== _ZN5Level11getSeaLevelEv @ 0x2677a4 =====
int __fastcall Level::getSeaLevel(Level *this)
{
  return 63;
}


// ===== _ZN5Level7setTimeEl @ 0x2677a8 =====
int __fastcall Level::setTime(Level *this, int a2)
{
  int v3; // r4
  int v4; // r0

  v3 = a2 % 153600;
  LevelData::setTime((int)this + 2760, a2 % 153600);
  v4 = *((_DWORD *)this + 739);
  if ( v3 >= v4 )
    return v3 - v4;
  else
    return 153600 - v4 + v3;
}


// ===== _ZN5Level7getSeedEv @ 0x2677e4 =====
int __fastcall Level::getSeed(Level *this)
{
  return LevelData::getSeed((Level *)((char *)this + 2760));
}


// ===== _ZN5Level16_createGeneratorE13GeneratorType @ 0x2677ec =====
RandomLevelSource **__fastcall Level::_createGenerator(RandomLevelSource **result, Level *this, int a3)
{
  RandomLevelSource **v3; // r4
  unsigned int v5; // r7
  RandomLevelSource *v6; // r5
  RandomLevelSource *v7; // r7
  unsigned int Seed; // r7
  RandomLevelSource *v9; // r5

  v3 = result;
  if ( a3 == 1 )
  {
    Seed = Level::getSeed(this);
    v9 = (RandomLevelSource *)operator new(0x174u);
    RandomLevelSource::RandomLevelSource(v9, this, Seed, 0);
    *v3 = v9;
    return v3;
  }
  else if ( a3 == 2 )
  {
    v7 = (RandomLevelSource *)operator new(0x8024u);
    FlatLevelSource::FlatLevelSource(v7, this, (int)&FlatLevelSource::DEFAULT_LAYERS);
    *v3 = v7;
    return v3;
  }
  else if ( a3 )
  {
    *result = 0;
  }
  else
  {
    v5 = Level::getSeed(this);
    v6 = (RandomLevelSource *)operator new(0x174u);
    RandomLevelSource::RandomLevelSource(v6, this, v5, 1);
    *v3 = v6;
    return v3;
  }
  return result;
}


// ===== _ZN5Level19_createLevelSourcesEv @ 0x267870 =====
int __fastcall Level::_createLevelSources(Level *this)
{
  ChunkSource *v2; // r6
  int v3; // r9
  LevelData *v4; // r5
  void (__fastcall *v5)(ChunkSource **, int, RandomLevelSource **, _DWORD); // r10
  int v6; // r0
  ChunkSource *v7; // r3
  ChunkSource *v8; // r6
  int v9; // r0
  int Generator; // r0
  ChunkSource *v11; // r6
  TileSource *v12; // r5
  int result; // r0
  NetworkChunkSource *v14; // r5
  int v15; // r0
  ChunkSource *v16; // r3
  int v17; // r0
  RandomLevelSource *v18; // [sp+Ch] [bp-Ch] BYREF
  ChunkSource *v19; // [sp+10h] [bp-8h] BYREF
  ChunkSource *v20; // [sp+14h] [bp-4h] BYREF

  v2 = (ChunkSource *)*((unsigned __int8 *)this + 12);
  if ( *((_BYTE *)this + 12) )
  {
    v14 = (NetworkChunkSource *)operator new(0x4Cu);
    NetworkChunkSource::NetworkChunkSource(v14, this);
    v15 = *((_DWORD *)this + 728);
    *((_DWORD *)this + 728) = v14;
    if ( v15 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 4))(v15);
    Generator = LevelData::getGenerator((Level *)((char *)this + 2760));
    if ( Generator )
      goto LABEL_11;
  }
  else
  {
    v3 = *((_DWORD *)this + 689);
    v4 = (Level *)((char *)this + 2760);
    v5 = *(void (__fastcall **)(ChunkSource **, int, RandomLevelSource **, _DWORD))(*(_DWORD *)v3 + 12);
    v6 = LevelData::getGenerator((Level *)((char *)this + 2760));
    Level::_createGenerator(&v18, this, v6);
    v5(&v19, v3, &v18, *((_DWORD *)this + 691));
    v7 = v19;
    v19 = v2;
    v20 = v7;
    v8 = (ChunkSource *)operator new(0x2Cu);
    MainChunkSource::MainChunkSource(v8, &v20);
    if ( v20 )
      (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v20 + 4))(v20);
    v9 = *((_DWORD *)this + 728);
    *((_DWORD *)this + 728) = v8;
    if ( v9 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
    if ( v19 )
      (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v19 + 4))(v19);
    if ( v18 )
      (*(void (__fastcall **)(RandomLevelSource *))(*(_DWORD *)v18 + 4))(v18);
    Generator = LevelData::getGenerator(v4);
    if ( Generator )
      goto LABEL_11;
  }
  v16 = (ChunkSource *)*((_DWORD *)this + 728);
  *((_DWORD *)this + 728) = Generator;
  v20 = v16;
  v11 = (ChunkSource *)operator new(0x54u);
  WorldLimitChunkSource::WorldLimitChunkSource(v11, &v20, (char *)this + 2792);
  if ( v20 )
    (*(void (__fastcall **)(ChunkSource *))(*(_DWORD *)v20 + 4))(v20);
  v17 = *((_DWORD *)this + 728);
  *((_DWORD *)this + 728) = v11;
  if ( v17 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
LABEL_11:
    v11 = (ChunkSource *)*((_DWORD *)this + 728);
  }
  v12 = (TileSource *)operator new(0x40u);
  TileSource::TileSource(v12, this, v11, 1, 0);
  result = *((_DWORD *)this + 727);
  *((_DWORD *)this + 727) = v12;
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN5Level17setDayCycleActiveEb @ 0x2679a0 =====
int *__fastcall Level::setDayCycleActive(int *this, int a2)
{
  Level *v2; // r4
  int Time; // r1
  int v4; // r0
  int v5; // r5

  v2 = (Level *)this;
  if ( a2 != (unsigned int)*(this + 714) >> 31 )
  {
    if ( a2 )
    {
      Level::setTime((Level *)this, *(this + 714));
      LevelData::setStopTime((int)v2 + 2760, -1);
      Time = Level::getTime(v2);
      v4 = (int)v2;
    }
    else
    {
      v5 = Level::getTime((Level *)this);
      LevelData::setStopTime((int)v2 + 2760, v5);
      v4 = (int)v2;
      Time = v5;
    }
    return (int *)Level::_syncTime(v4, Time);
  }
  return this;
}


// ===== _ZN5Level12getTimeOfDayEf @ 0x2679f4 =====
float __fastcall Level::getTimeOfDay(Level *this, float a2)
{
  int Time; // r3
  float v4; // s16
  float v5; // s14

  Time = *((_DWORD *)this + 714);
  if ( Time < 0 )
    Time = Level::getTime(this);
  v4 = (float)((float)((float)(Time % 19200) + a2) * 0.000052083) - 0.25;
  if ( v4 < 0.0 )
    v4 = v4 + 1.0;
  if ( v4 > 1.0 )
    v4 = v4 - 1.0;
  v5 = 1.0 - (cos((float)(v4 * 3.1416)) * 0.5 + 0.5);
  return v4 + (float)((float)(v5 - v4) * 0.33333);
}


// ===== _ZN5Level12getSkyDarkenEf @ 0x267ae8 =====
float __fastcall Level::getSkyDarken(Level *this, float a2)
{
  float TimeOfDay; // r0
  float v3; // r0
  float v4; // s15

  TimeOfDay = Level::getTimeOfDay(this, a2);
  v3 = cosf((float)(3.1416 + 3.1416) * TimeOfDay);
  v4 = 0.8 - (float)(v3 + v3);
  if ( v4 < 0.0 )
    v4 = 0.0;
  if ( v4 > 1.0 )
    v4 = 1.0;
  return (float)((float)(1.0 - v4) * 0.8) + 0.2;
}


// ===== _ZN5Level15getSunriseColorEf @ 0x267b68 =====
Level *__fastcall Level::getSunriseColor(Level *this, Level *a2, float a3)
{
  float TimeOfDay; // r0
  float v5; // s14
  float v6; // s15
  float v7; // s15
  float v8; // s13

  TimeOfDay = Level::getTimeOfDay(a2, a3);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  v5 = 10430.0 * 3.1416;
  v6 = Mth::_sin[(unsigned __int16)(int)(float)((float)((float)(v5 + v5) * TimeOfDay) + 16384.0)];
  if ( v6 >= -0.4 && v6 <= 0.4 )
  {
    *((_DWORD *)this + 2) = 1045220557;
    v7 = (float)((float)(v6 * 2.5) + 1.0) * 0.5;
    v8 = (float)(Mth::_sin[(unsigned __int16)(int)(float)(v7 * v5)] * 0.99) - 0.99;
    *((float *)this + 1) = (float)((float)(v7 * v7) * 0.7) + 0.2;
    *(float *)this = (float)(v7 * 0.3) + 0.7;
    *((float *)this + 3) = (float)(v8 + 1.0) * (float)(v8 + 1.0);
  }
  return this;
}


// ===== _ZN5Level11getSkyColorER10TileSourceRK7TilePosf @ 0x267c74 =====
Level *__fastcall Level::getSkyColor(Level *this, TileSource *a2, const TilePos *a3, const TilePos *a4, float a5)
{
  float TimeOfDay; // r0
  const TilePos *v9; // r1
  float *v10; // r5
  float v11; // s16
  int Biome; // r5
  void (__fastcall *v13)(float *, int, int); // r6
  int v14; // r0
  float v15; // s15
  float v16; // s13
  float v17; // s14
  float v19[5]; // [sp+0h] [bp-14h] BYREF

  TimeOfDay = Level::getTimeOfDay(a2, a5);
  v9 = a4;
  v10 = &Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0))
                                                        * TimeOfDay)
                                                + 16384.0)];
  v11 = (float)(*v10 + *v10) + 0.5;
  if ( v11 < 0.0 )
    v11 = 0.0;
  if ( v11 > 1.0 )
    v11 = 1.0;
  Biome = TileSource::getBiome(a3, v9);
  v13 = *(void (__fastcall **)(float *, int, int))(*(_DWORD *)Biome + 36);
  v14 = (*(int (__fastcall **)(int))(*(_DWORD *)Biome + 24))(Biome);
  v13(v19, Biome, v14);
  v15 = v19[1];
  v16 = v11 * v19[0];
  v17 = v19[2];
  *((float *)this + 3) = v19[3];
  *(float *)this = v16;
  *((float *)this + 1) = v11 * v15;
  *((float *)this + 2) = v11 * v17;
  return this;
}


// ===== _ZN5Level11getSkyColorERK6Entityf @ 0x267d60 =====
Level *__fastcall Level::getSkyColor(Level *this, const Entity *a2, float a3, float a4)
{
  const TilePos *v5; // r7
  _BYTE v9[12]; // [sp+8h] [bp-18h] BYREF
  _BYTE v10[12]; // [sp+14h] [bp-Ch] BYREF

  v5 = *(const TilePos **)(LODWORD(a3) + 48);
  Entity::getInterpolatedPosition((Entity *)v9, a3);
  TilePos::TilePos(v10, v9);
  Level::getSkyColor(this, a2, v5, (const TilePos *)v10, a4);
  return this;
}


// ===== _ZN5Level13getCloudColorEf @ 0x267d9c =====
Level *__fastcall Level::getCloudColor(Level *this, Level *a2, float a3)
{
  float TimeOfDay; // s10
  float v5; // r1
  float v6; // r2
  float v7; // r3
  float v8; // s8
  Level *result; // r0
  float *v10; // r5
  float v11; // s13
  float v12; // s15
  float v13; // s14

  TimeOfDay = Level::getTimeOfDay(a2, a3);
  v5 = flt_F9FB7C;
  v6 = flt_F9FB80;
  v7 = flt_F9FB84;
  *(float *)this = Color::WHITE;
  *((float *)this + 1) = v5;
  *((float *)this + 2) = v6;
  *((float *)this + 3) = v7;
  v8 = *((float *)this + 1);
  result = this;
  v10 = &Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0))
                                                        * TimeOfDay)
                                                + 16384.0)];
  v11 = (float)(*v10 + *v10) + 0.5;
  if ( v11 < 0.0 )
    v11 = 0.0;
  if ( v11 > 1.0 )
    v11 = 1.0;
  v12 = (float)(v11 * 0.9) + 0.1;
  v13 = *((float *)this + 2) * (float)((float)(v11 * 0.85) + 0.15);
  *(float *)this = *(float *)this * v12;
  *((float *)this + 2) = v13;
  *((float *)this + 1) = v8 * v12;
  return result;
}


// ===== _ZN5Level11getSunAngleEf @ 0x267e90 =====
float __fastcall Level::getSunAngle(Level *this, float a2)
{
  return (float)(3.1416 + 3.1416) * Level::getTimeOfDay(this, a2);
}


// ===== _ZN5Level20getSunlightDirectionEf @ 0x267ebc =====
Level *__fastcall Level::getSunlightDirection(Level *this, Level *a2, float a3)
{
  float SunAngle; // r6
  float v5; // r5
  float v6; // r0

  SunAngle = Level::getSunAngle(a2, a3);
  v5 = cosf(SunAngle);
  v6 = sinf(SunAngle);
  *((float *)this + 1) = v5;
  *(_DWORD *)this = 1048576000;
  *((float *)this + 2) = v6;
  return this;
}


// ===== _ZN5Level15getSunIntensityEfRK6Entityf @ 0x267ee4 =====
int __fastcall Level::getSunIntensity(Level *this, float a2, const Entity *a3, float a4)
{
  float v7; // s17
  float v8; // s16
  float v9; // s16
  float v11[3]; // [sp+0h] [bp-1Ch] BYREF
  float v12[4]; // [sp+Ch] [bp-10h] BYREF

  Entity::getViewVector((Entity *)v11, *(float *)&a3);
  v7 = 1.0;
  Level::getSunlightDirection((Level *)v12, this, a2);
  v8 = (float)((float)((float)(v12[1] * v11[1]) + (float)(v12[0] * v11[0])) + 1.0) + (float)(v12[2] * v11[2]);
  v9 = (float)(v8 * 0.5) * COERCE_FLOAT(_fakeSunHorizon((int)v12));
  if ( v9 <= 1.0 )
  {
    if ( v9 < a4 )
      v9 = a4;
    v7 = (float)(v9 - a4) / (float)(1.0 - a4);
  }
  return LODWORD(v7);
}


// ===== _ZN5Level17getStarBrightnessEf @ 0x267f7c =====
float __fastcall Level::getStarBrightness(Level *this, float a2)
{
  float *v2; // r2
  float v3; // s15

  v2 = &Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0))
                                                       * Level::getTimeOfDay(this, a2))
                                               + 16384.0)];
  v3 = 0.25 - (float)(*v2 + *v2);
  if ( v3 < 0.0 )
    v3 = 0.0;
  if ( v3 > 1.0 )
    v3 = 1.0;
  return (float)(v3 * v3) * 0.5;
}


// ===== _ZN5Level15getOldSkyDarkenEf @ 0x26801c =====
Level *__fastcall Level::getOldSkyDarken(Level *this, Level *a2, float a3)
{
  float TimeOfDay; // s11
  Level *result; // r0
  float v6; // s15
  float *v7; // r2
  float v8; // s14

  TimeOfDay = Level::getTimeOfDay(a2, a3);
  result = this;
  v6 = 1.0;
  v7 = &Mth::_sin[(unsigned __int16)(int)(float)((float)((float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0))
                                                       * TimeOfDay)
                                               + 16384.0)];
  v8 = 0.5 - (float)(*v7 + *v7);
  if ( v8 < 0.0 )
    v8 = 0.0;
  if ( v8 <= 1.0 )
    v6 = v8;
  *(_BYTE *)this = (int)(float)(v6 * 11.0);
  return result;
}


// ===== _ZN5Level17getSharedSpawnPosEv @ 0x268110 =====
char *__fastcall Level::getSharedSpawnPos(Level *this)
{
  return LevelData::getSpawn((Level *)((char *)this + 2760));
}


// ===== _ZN5Level11mayInteractEP6Playeriii @ 0x26823c =====
int __fastcall Level::mayInteract(Level *this, Player *a2, int a3, int a4, int a5)
{
  return 1;
}


// ===== _ZN5Level20broadcastEntityEventEP6Entityc @ 0x268240 =====
int __fastcall Level::broadcastEntityEvent(int this, Entity *a2, char a3)
{
  int v3; // r6
  __int64 v5; // r4
  int *v6; // r0
  int v7; // r3
  _DWORD v8[4]; // [sp+0h] [bp-24h] BYREF
  __int64 v9; // [sp+10h] [bp-14h]
  char v10; // [sp+18h] [bp-Ch]

  v3 = this;
  if ( !*(_BYTE *)(this + 12) )
  {
    v5 = *(_QWORD *)Entity::getUniqueID(a2);
    Packet::Packet((Packet *)v8);
    v6 = *(int **)(v3 + 88);
    v9 = v5;
    v10 = a3;
    v7 = *v6;
    v8[0] = &off_42D150;
    return (*(int (__fastcall **)(int *, _DWORD *))(v7 + 8))(v6, v8);
  }
  return this;
}


// ===== _ZN5Level15getLevelStorageEv @ 0x2682f4 =====
int __fastcall Level::getLevelStorage(Level *this)
{
  return *((_DWORD *)this + 689);
}


// ===== _ZN5Level12getLevelDataEv @ 0x2682fc =====
char *__fastcall Level::getLevelData(Level *this)
{
  return (char *)this + 2760;
}


// ===== _ZN5Level13saveLevelDataEv @ 0x268304 =====
int __fastcall Level::saveLevelData(int this)
{
  int v1; // r3

  v1 = *(_DWORD *)(this + 2756);
  if ( v1 )
    return (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v1 + 16))(*(_DWORD *)(this + 2756), this + 2760);
  return this;
}


// ===== _ZN5Level15setDefaultSpawnERK7TilePos @ 0x26831c =====
int __fastcall Level::setDefaultSpawn(int a1, _DWORD *a2)
{
  LevelData::setSpawn((_DWORD *)(a1 + 2760), a2);
  return Level::saveLevelData(a1);
}


// ===== _ZN5Level11savePlayersEv @ 0x268334 =====
int __fastcall Level::savePlayers(Level *this)
{
  int result; // r0
  _DWORD *v3; // r4

  result = *((_DWORD *)this + 689);
  if ( result )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 17);
    if ( v3 )
    {
      while ( 1 )
      {
        result = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)result + 52))(result, v3[1]);
        v3 = (_DWORD *)*v3;
        if ( !v3 )
          break;
        result = *((_DWORD *)this + 689);
      }
    }
  }
  return result;
}


// ===== _ZN5Level12saveGameDataEv @ 0x268358 =====
int __fastcall Level::saveGameData(Level *this)
{
  __int64 v2; // r0

  Level::savePlayers(this);
  Level::saveLevelData((int)this);
  LODWORD(v2) = getTimeS();
  *((_QWORD *)this + 367) = v2;
  return v2;
}


// ===== _ZN5Level14onAppSuspendedEv @ 0x268374 =====
int __fastcall Level::onAppSuspended(Level *this)
{
  LevelChunk *v2; // r0

  Level::saveGameData(this);
  if ( !*((_BYTE *)this + 12) )
    Level::_saveDirtyChunks(this);
  v2 = (LevelChunk *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 728) + 56))(*((_DWORD *)this + 728));
  return LevelChunk::trimMemoryPool(v2);
}


// ===== _ZN5Level16removeAllPlayersEv @ 0x2683a0 =====
void *__fastcall Level::removeAllPlayers(Level *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  void *result; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 17);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      if ( !v3 )
        break;
      v2 = v3;
    }
  }
  result = memset(*((void **)this + 15), 0, 4 * *((_DWORD *)this + 16));
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 17) = 0;
  return result;
}


// ===== _ZN5Level14getPlayerNamesEv @ 0x2683cc =====
Level *__fastcall Level::getPlayerNames(Level *this, int a2)
{
  int v3; // r0
  _DWORD *i; // r7
  int v5; // r0
  int *v6; // r0
  unsigned int *v8; // r3
  int v9; // r2
  char v11; // [sp+32h] [bp-C2h] BYREF
  char v12; // [sp+33h] [bp-C1h] BYREF
  int (**v13)(); // [sp+34h] [bp-C0h]
  int v14; // [sp+38h] [bp-BCh]
  int (**v15)(); // [sp+3Ch] [bp-B8h] BYREF
  _DWORD v16[7]; // [sp+40h] [bp-B4h] BYREF
  _BYTE v17[4]; // [sp+5Ch] [bp-98h] BYREF
  int v18; // [sp+60h] [bp-94h]
  int *v19; // [sp+64h] [bp-90h]
  _DWORD v20[29]; // [sp+68h] [bp-8Ch] BYREF
  char v21; // [sp+DCh] [bp-18h]
  char v22; // [sp+DDh] [bp-17h]
  int v23; // [sp+E0h] [bp-14h]
  int v24; // [sp+E4h] [bp-10h]
  int v25; // [sp+E8h] [bp-Ch]
  int v26; // [sp+ECh] [bp-8h]

  sub_39B3B8(v20);
  v21 = 0;
  v20[28] = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v20[0] = off_480730;
  v14 = 0;
  sub_37E8AC(v20, 0);
  v15 = off_4806F4;
  v20[0] = off_480708;
  sub_37E8AC(v20, 0);
  v13 = off_4807AC;
  v20[0] = off_4807D4;
  v15 = off_4807C0;
  memset(&v16[1], 0, 24);
  v16[0] = off_47F718;
  sub_39CE7C(v17);
  v18 = 24;
  v16[0] = off_4805F0;
  v19 = &dword_FAFC44;
  sub_37E8AC(v20, v16);
  v3 = sub_380FB4(&v15, *(_DWORD *)(a2 + 72));
  v11 = 58;
  sub_380824(v3, &v11, 1);
  for ( i = *(_DWORD **)(a2 + 68); i; i = (_DWORD *)*i )
  {
    v5 = sub_380824(&v15, *(_DWORD *)(i[1] + 3192), *(_DWORD *)(*(_DWORD *)(i[1] + 3192) - 12));
    v12 = 44;
    sub_380824(v5, &v12, 1);
  }
  sub_39E324(this, v16);
  v6 = v19 - 3;
  v13 = off_4807AC;
  v16[0] = off_4805F0;
  v20[0] = off_4807D4;
  v15 = off_4807C0;
  if ( v19 - 3 != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v19 - 1);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  v16[0] = off_47F718;
  sub_37DD28(v17);
  v15 = off_4806F4;
  v13 = off_48071C;
  v20[0] = off_47FDD0;
  v14 = 0;
  sub_39B6CC(v20);
  return this;
}


// ===== _ZN5Level9getPlayerERKSs @ 0x2685d8 =====
_DWORD *__fastcall Level::getPlayer(int a1, const void **a2)
{
  _DWORD *v2; // r4
  const void *v3; // r7
  size_t v4; // r6
  int v5; // r5
  _DWORD *v6; // r0

  v2 = *(_DWORD **)(a1 + 68);
  if ( !v2 )
    return v2;
  v3 = *a2;
  v4 = *((_DWORD *)*a2 - 3);
  while ( 1 )
  {
    v5 = v2[1];
    v6 = *(_DWORD **)(v5 + 3192);
    if ( *(v6 - 3) == v4 && !memcmp(v6, v3, v4) )
      break;
    v2 = (_DWORD *)*v2;
    if ( !v2 )
      return v2;
  }
  return (_DWORD *)v5;
}


// ===== _ZN5Level9getPlayerE14EntityUniqueID @ 0x26860c =====
int *__fastcall Level::getPlayer(_DWORD *a1, __int64 a2)
{
  int *Entity; // r0
  int *v4; // r4

  Entity = Level::getEntity(a1, a2, 0);
  v4 = Entity;
  if ( Entity && (*(int (__fastcall **)(int *))(*Entity + 308))(Entity) == 319 )
    return v4;
  else
    return 0;
}


// ===== _ZN5Level14getLocalPlayerEv @ 0x268638 =====
int __fastcall Level::getLocalPlayer(Level *this)
{
  _DWORD *v1; // r4
  int v2; // r5

  v1 = (_DWORD *)*((_DWORD *)this + 17);
  if ( !v1 )
    return 0;
  while ( 1 )
  {
    v2 = v1[1];
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 780))(v2) )
      break;
    v1 = (_DWORD *)*v1;
    if ( !v1 )
      return 0;
  }
  return v2;
}


// ===== _ZN5Level15getRandomPlayerEv @ 0x26865c =====
int __fastcall Level::getRandomPlayer(Level *this)
{
  unsigned int v2; // r10
  int v3; // r3
  bool v4; // zf
  char *v5; // r3
  int v6; // r2
  int v7; // r12
  unsigned int *v8; // r5
  int v9; // r4
  char *v10; // r6
  int v11; // r1
  unsigned int v12; // lr
  int v13; // r7
  char *v14; // r4
  int v15; // r2
  unsigned int v16; // r6
  char *v17; // r5
  char *v18; // lr
  int v19; // r4
  unsigned int v20; // r3
  int v21; // r0
  signed int v22; // r1
  _DWORD *v23; // r2
  int i; // r3
  char *v26; // r5
  unsigned int v27; // r4
  int v28; // r2
  char *v29; // r6

  v2 = *((_DWORD *)this + 18);
  if ( !v2 )
    return 0;
  v3 = *((_DWORD *)this + 649);
  if ( v3 < 624 )
  {
    v19 = v3 + 1;
    v20 = *((_DWORD *)this + v3 + 25);
  }
  else
  {
    v4 = v3 == 625;
    v5 = (char *)this + 96;
    if ( v4 )
    {
      v26 = (char *)this + 96;
      v27 = 5489;
      v28 = 1;
      *((_DWORD *)this + 25) = 5489;
      do
      {
        v29 = v26 + 96;
        v26 += 4;
        v27 = v28 + 1812433253 * (v27 ^ (v27 >> 30));
        ++v28;
        *((_DWORD *)v29 - 22) = v27;
      }
      while ( v28 != 624 );
      *((_DWORD *)this + 649) = 624;
    }
    v6 = 96;
    v7 = *((_DWORD *)this + 25);
    v8 = (unsigned int *)((char *)this + 96);
    v9 = 0;
    do
    {
      v10 = &v5[v6];
      v6 = (char *)++v8 - (char *)this;
      v11 = *((_DWORD *)v10 - 22);
      ++v9;
      v12 = v11 & 0x7FFFFFFF | v7 & 0x80000000;
      v7 = v11;
      *v8 = v8[397] ^ (v12 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v9 != 227 );
    v13 = *((_DWORD *)this + 252);
    v14 = (char *)this + 96;
    v15 = 0;
    do
    {
      v16 = v13 & 0x80000000;
      v17 = v14 + 96;
      v18 = &v5[v15];
      v15 += 4;
      v14 += 4;
      v13 = *((_DWORD *)v17 + 205);
      *((_DWORD *)v17 + 204) = *((_DWORD *)v18 + 1)
                             ^ ((v13 & 0x7FFFFFFF | v16) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v13 & 1 | v16 & 1];
    }
    while ( v15 != 1584 );
    v19 = 1;
    v20 = *((_DWORD *)this + 25);
    *((_DWORD *)this + 648) = *((_DWORD *)this + 421)
                            ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)this + 648) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v20 & 1];
  }
  v21 = v20 ^ (v20 >> 11);
  *((_DWORD *)this + 649) = v19;
  v22 = ((((v21 << 7) & 0x9D2C5680 ^ v21) << 15)
       & 0xEFC60000
       ^ (v21 << 7)
       & 0x9D2C5680
       ^ v21
       ^ (((((v21 << 7) & 0x9D2C5680 ^ v21) << 15) & 0xEFC60000 ^ (v21 << 7) & 0x9D2C5680 ^ v21) >> 18))
      % v2;
  v23 = (_DWORD *)*((_DWORD *)this + 17);
  if ( v22 > 0 )
  {
    for ( i = 0; i != v22; ++i )
      v23 = (_DWORD *)*v23;
  }
  return v23[1];
}


// ===== _ZN5Level16onChunkDiscardedER10LevelChunk @ 0x268a04 =====
int __fastcall Level::onChunkDiscarded(Level *this, LevelChunk *a2)
{
  int *v4; // r4
  int *v5; // r7
  int v6; // t1
  int result; // r0
  _DWORD *i; // r4

  v4 = (int *)*((_DWORD *)a2 + 21587);
  v5 = (int *)*((_DWORD *)a2 + 21588);
  while ( v5 != v4 )
  {
    v6 = *v4++;
    (*(void (__fastcall **)(Level *, int))(*(_DWORD *)this + 92))(this, v6);
  }
  result = TileSource::onChunkDiscarded(*((_DWORD *)this + 727), a2);
  for ( i = (_DWORD *)*((_DWORD *)this + 17); i; i = (_DWORD *)*i )
  {
    result = *(_DWORD *)(i[1] + 48);
    if ( result )
      result = TileSource::onChunkDiscarded(result, a2);
  }
  return result;
}


// ===== _ZN5Level11_chunkDirtyEP10TileSourceP10LevelChunk @ 0x268a50 =====
void __fastcall Level::_chunkDirty(Level *this, TileSource *a2, LevelChunk *a3)
{
  LevelChunk::onTilesChanged(a3);
}


// ===== _ZN5Level13onTileChangedEP10TileSourceRK7TilePos8FullTileS5_i @ 0x268a58 =====
void __fastcall Level::onTileChanged(Level *a1, TileSource *a2, int *a3)
{
  LevelChunk *ChunkAt; // r0

  ChunkAt = (LevelChunk *)TileSource::getChunkAt(a2, a3);
  Level::_chunkDirty(a1, a2, ChunkAt);
}


// ===== _ZN5Level21tickTemporaryPointersEv @ 0x268a74 =====
int __fastcall Level::tickTemporaryPointers(int this)
{
  int **i; // r4

  for ( i = *(int ***)(this + 2968); i; i = (int **)*i )
    this = (*(int (__fastcall **)(int *))*i[1])(i[1]);
  return this;
}


// ===== _ZN5Level12tickEntitiesEv @ 0x268a8c =====
int __fastcall Level::tickEntities(Level *this)
{
  int result; // r0
  int v3; // r1
  int v4; // r3
  int v5; // r6
  int v6; // r5
  int v7; // r3
  int v8; // r2
  int v9; // r8
  int v10; // r12
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int *v14; // r4

  result = Level::tickTemporaryPointers((int)this);
  v3 = *((_DWORD *)this + 736);
  v4 = (*((_DWORD *)this + 737) - v3) >> 3;
  v5 = v4 - 1;
  if ( v4 )
  {
    v6 = 8 * v5;
    do
    {
      while ( 1 )
      {
        v7 = v3 + v6;
        v8 = *(_DWORD *)(v3 + v6 + 4) - 1;
        *(_DWORD *)(v3 + v6 + 4) = v8;
        if ( v8 <= 0 )
          break;
        --v5;
        v6 -= 8;
        if ( v5 == -1 )
          return result;
      }
      result = *(_DWORD *)(v3 + v6);
      v9 = v3;
      if ( result )
      {
        result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
        v9 = *((_DWORD *)this + 736);
        v7 = v9 + v6;
      }
      v10 = *((_DWORD *)this + 737);
      if ( v7 + 8 != v10 )
      {
        v11 = (v10 - (v7 + 8)) >> 3;
        if ( v11 > 0 )
        {
          v12 = v7 + 16;
          do
          {
            result = *(_DWORD *)(v12 - 8);
            v13 = *(_DWORD *)(v12 - 4);
            v14 = (int *)(v12 - 16);
            --v11;
            v12 += 8;
            *v14 = result;
            v14[1] = v13;
          }
          while ( v11 );
        }
      }
      --v5;
      v3 = v9;
      *((_DWORD *)this + 737) = v10 - 8;
      v6 -= 8;
    }
    while ( v5 != -1 );
  }
  return result;
}


// ===== _ZN5Level11destroyTileER10TileSourceRK7TilePosb @ 0x268b18 =====
LevelChunk *__fastcall Level::destroyTile(Level *this, TileSource *a2, const TilePos *a3, bool a4)
{
  LevelChunk *result; // r0
  int v9; // lr
  int v10; // r3
  int v11; // r0
  _BOOL4 v12; // r3
  unsigned __int8 v13; // [sp+10h] [bp-3Ch] BYREF
  unsigned __int8 v14; // [sp+11h] [bp-3Bh]
  _DWORD v15[3]; // [sp+14h] [bp-38h] BYREF
  _DWORD v16[3]; // [sp+20h] [bp-2Ch] BYREF
  int v17[3]; // [sp+2Ch] [bp-20h] BYREF
  int v18[5]; // [sp+38h] [bp-14h] BYREF

  TileSource::getTileAndData((TileSource *)&v13, a2, a3);
  result = (LevelChunk *)v13;
  if ( v13 )
  {
    v15[0] = 1056964608;
    v15[1] = 1056964608;
    v15[2] = 1056964608;
    TilePos::TilePos(v16, v15);
    v9 = *((_DWORD *)a3 + 2);
    v17[1] = *((_DWORD *)a3 + 1) + v16[1];
    v10 = *(_DWORD *)a3;
    v17[2] = v9 + v16[2];
    v17[0] = v10 + v16[0];
    Vec3::Vec3((float *)v18, v17);
    Level::broadcastLevelEvent((int)this, 2001, v18, v13 + (v14 << 12), 0);
    v11 = Tile::tiles[v13];
    if ( v11 )
      v12 = a4;
    else
      v12 = 0;
    if ( v12 )
      (*(void (__fastcall **)(int, TileSource *, _DWORD, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v11 + 128))(
        v11,
        a2,
        *(_DWORD *)a3,
        *((_DWORD *)a3 + 1),
        *((_DWORD *)a3 + 2),
        v14,
        1065353216);
    LOWORD(v18[0]) = 0;
    return TileSource::setTileAndData(a2, (int *)a3, (unsigned __int8 *)v18, 8);
  }
  return result;
}


// ===== _ZN5Level16_updateLightRampEv @ 0x268bf4 =====
float *__fastcall Level::_updateLightRamp(Level *this)
{
  float *result; // r0
  int v2; // r3
  int v3; // r2
  float v4; // s11
  int v5; // s13
  float v6; // s14

  result = (float *)((char *)this + 2612);
  v2 = 0;
  v3 = (unsigned __int8)Brightness::MAX;
  v4 = 1.0 / (float)(unsigned __int8)Brightness::MAX;
  do
  {
    v5 = v2++;
    v6 = (float)((float)v5 * v4) / (float)((float)((float)(1.0 - (float)((float)v5 * v4)) * 3.0) + 1.0);
    if ( v6 < 0.0 )
      v6 = 0.0;
    if ( v6 > 1.0 )
      v6 = 1.0;
    *result++ = v6;
  }
  while ( v2 <= v3 );
  return result;
}


// ===== _ZN5Level12setNightModeEb @ 0x268c88 =====
int __fastcall Level::setNightMode(int this, bool a2)
{
  *(_BYTE *)(this + 2897) = a2;
  return this;
}


// ===== _ZN5Level21upgradeStorageVersionE14StorageVersion @ 0x268c90 =====
int __fastcall Level::upgradeStorageVersion(int result, int a2)
{
  int *v2; // r3
  int v3; // r4

  v2 = *(int **)(result + 2756);
  if ( v2 )
  {
    v3 = *v2;
    *(_DWORD *)(result + 2764) = a2;
    return (*(int (__fastcall **)(int *, int))(v3 + 16))(v2, result + 2760);
  }
  return result;
}


// ===== _ZN5Level14_destroyEffectERK7TilePos8FullTileRK4Vec3 @ 0x268cb0 =====
int __fastcall Level::_destroyEffect(int result, int *a2, unsigned __int8 *a3, float *a4)
{
  int v6; // r2
  int v7; // r8
  int v9; // r3
  int v10; // r7
  float v11; // s21
  int v12; // r4
  int v13; // s15
  int v14; // s9
  float v15; // s13
  float v16; // s14
  float v17; // s6
  float v18; // s15
  float v19; // s7
  float v20; // s8
  float v21; // s9
  int v22; // [sp+0h] [bp-34h]
  int v23; // [sp+14h] [bp-20h]
  float v24; // [sp+18h] [bp-1Ch] BYREF
  float v25; // [sp+1Ch] [bp-18h]
  float v26; // [sp+20h] [bp-14h]
  float v27[4]; // [sp+24h] [bp-10h] BYREF

  v6 = *a3;
  v7 = result;
  if ( v6 )
  {
    v9 = Tile::tiles[v6];
    if ( v9 )
    {
      v23 = 0;
      (*(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(result + 2724) + 8))(
        *(_DWORD *)(result + 2724),
        *(_DWORD *)(v9 + 72) + 8,
        (float)*a2 + 0.5,
        (float)a2[1] + 0.5,
        (float)a2[2] + 0.5,
        (float)(**(float **)(v9 + 72) * 0.5) + 0.5,
        *(float *)(*(_DWORD *)(v9 + 72) + 4) * 0.8);
      do
      {
        v10 = 1;
        v11 = (float)((float)v23 + 0.5) * 0.25;
        do
        {
          v12 = 0;
          do
          {
            v13 = v12;
            v14 = a2[1];
            v15 = a4[2];
            v16 = *a4;
            ++v12;
            v17 = (float)v13;
            v18 = a4[1];
            v22 = *a3 + (a3[1] << 8);
            v19 = (float)a2[2];
            v20 = (float)*a2;
            v26 = v19 + (float)((float)(v17 + 0.5) * 0.25);
            v21 = (float)v14;
            v24 = v11 + v20;
            v25 = (float)((float)((float)v10 + 0.5) * 0.25) + v21;
            v27[2] = v15 + (float)((float)((float)(-0.5 - v19) + v26) * 0.2);
            v27[0] = v16 + (float)((float)((float)(-0.5 - v20) + (float)(v11 + v20)) * 0.2);
            v27[1] = v18 + (float)((float)((float)(-0.5 - v21) + v25) * 0.2);
            result = Level::addParticle(v7, 15, (int)&v24, (int)v27, v22);
          }
          while ( v12 != 4 );
          ++v10;
        }
        while ( v10 != 4 );
        ++v23;
      }
      while ( v23 != 4 );
    }
  }
  return result;
}


// ===== _ZN5Level13destroyEffectER10TileSourceiiiRK4Vec3 @ 0x268e48 =====
TileSource *__fastcall Level::destroyEffect(int a1, const TilePos *a2, int a3, int a4, int a5, float *a6)
{
  TileSource *result; // r0
  _BYTE v9[8]; // [sp+0h] [bp-1Ch] BYREF
  unsigned __int8 v10[4]; // [sp+8h] [bp-14h] BYREF
  int v11[4]; // [sp+Ch] [bp-10h] BYREF

  v11[0] = a3;
  v11[1] = a4;
  v11[2] = a5;
  result = TileSource::getTileAndData((TileSource *)v9, a2, (const TilePos *)v11);
  if ( v9[0] )
  {
    v10[0] = v9[0];
    v10[1] = v9[1];
    Level::_destroyEffect(a1, v11, v10, a6);
    result = (TileSource *)(*(int (__fastcall **)(_DWORD, const TilePos *, int *, int *))(*(_DWORD *)Tile::tiles[v9[0]]
                                                                                        + 108))(
                             Tile::tiles[v9[0]],
                             a2,
                             v11,
                             v11);
    if ( result )
    {
      TileSource::getTileAndData((TileSource *)v10, a2, (const TilePos *)v11);
      return (TileSource *)Level::_destroyEffect(a1, v11, v10, a6);
    }
  }
  return result;
}


// ===== _ZN5Level14getNewUniqueIDEv @ 0x269200 =====
__int64 *__fastcall Level::getNewUniqueID(__int64 *this, int a2)
{
  __int64 *v2; // r1
  __int64 v3; // r2

  v2 = (__int64 *)(a2 + 2736);
  v3 = *v2 + 1;
  *v2 = v3;
  *this = v3;
  return this;
}


// ===== _ZN5Level17_removeAllPlayersEv @ 0x272a50 =====
void __fastcall Level::_removeAllPlayers(Level *this)
{
  _DWORD *v1; // r4
  int v2; // r1
  int *v4; // r8
  _BOOL4 v5; // r5
  _DWORD *v6; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r3
  int v10; // r10
  int *v11; // r4
  int v12; // r8
  unsigned int v13; // r11
  unsigned int v14; // r1
  int v15; // r5
  int *v16; // r2
  int *i; // r4
  int v18; // r0
  int *v19; // r5
  unsigned int v20; // lr
  unsigned int v21; // r2
  int v22; // r0
  int *v23; // r3
  int *v24; // r5
  int v25; // r0
  _BOOL4 v26; // r4
  _DWORD *v27; // r0
  int v28; // r0
  int v29; // [sp+4h] [bp-20h]
  int v30; // [sp+4h] [bp-20h]
  _BYTE v31[4]; // [sp+8h] [bp-1Ch] BYREF
  int v32; // [sp+Ch] [bp-18h] BYREF
  int *v33; // [sp+10h] [bp-14h]
  int *v34; // [sp+14h] [bp-10h]
  int *v35; // [sp+18h] [bp-Ch]
  int v36; // [sp+1Ch] [bp-8h]

  v1 = (_DWORD *)*((_DWORD *)this + 17);
  v2 = 0;
  v32 = 0;
  v33 = 0;
  v36 = 0;
  v34 = &v32;
  v35 = &v32;
  while ( v1 )
  {
    if ( v2 )
    {
      v4 = v35;
      if ( (unsigned int)v35[4] < v1[1] )
      {
LABEL_4:
        v5 = v4 == &v32 || v1[1] < (unsigned int)v4[4];
        v6 = (_DWORD *)operator new(0x14u);
        if ( v6 )
        {
          v6[1] = 0;
          v6[2] = 0;
          v6[3] = 0;
          v7 = v1[1];
          *v6 = 0;
          v6[4] = v7;
        }
        sub_37F3E0(v5, v6, v4, &v32);
        v2 = ++v36;
        goto LABEL_9;
      }
    }
    v19 = v33;
    if ( v33 )
    {
      v20 = v1[1];
      while ( 1 )
      {
        v21 = v19[4];
        v22 = 1;
        if ( v21 <= v20 )
        {
          v22 = 0;
          v23 = (int *)v19[3];
        }
        else
        {
          v23 = (int *)v19[2];
        }
        if ( !v23 )
          break;
        v19 = v23;
      }
      if ( !v22 )
      {
        if ( v21 >= v20 )
          goto LABEL_9;
LABEL_37:
        v4 = v19;
        if ( v19 )
          goto LABEL_4;
        goto LABEL_9;
      }
    }
    else
    {
      v19 = &v32;
    }
    v4 = v34;
    if ( v34 == v19 )
      goto LABEL_4;
    v30 = v2;
    v28 = sub_37F3D0(v19);
    v2 = v30;
    if ( *(_DWORD *)(v28 + 16) < v1[1] )
      goto LABEL_37;
LABEL_9:
    v1 = (_DWORD *)*v1;
  }
  v8 = *((_DWORD *)this + 736);
  v9 = *((_DWORD *)this + 737);
  if ( v8 != v9 )
  {
    v10 = v8 + 8;
    do
    {
      v11 = v33;
      v12 = v10;
      v13 = *(_DWORD *)(v10 - 8);
      if ( v33 )
      {
        while ( 1 )
        {
          v14 = v11[4];
          v15 = 1;
          if ( v13 >= v14 )
          {
            v15 = 0;
            v16 = (int *)v11[3];
          }
          else
          {
            v16 = (int *)v11[2];
          }
          if ( !v16 )
            break;
          v11 = v16;
        }
        if ( !v15 )
        {
          if ( v13 <= v14 )
            goto LABEL_22;
LABEL_41:
          v24 = v11;
          if ( v11 )
          {
LABEL_42:
            v26 = v24 == &v32 || v13 < v24[4];
            v27 = (_DWORD *)operator new(0x14u);
            if ( v27 )
            {
              *v27 = 0;
              v27[1] = 0;
              v27[2] = 0;
              v27[3] = 0;
              v27[4] = v13;
            }
            sub_37F3E0(v26, v27, v24, &v32);
            v9 = *((_DWORD *)this + 737);
            ++v36;
            goto LABEL_22;
          }
          goto LABEL_22;
        }
      }
      else
      {
        v11 = &v32;
      }
      v24 = v34;
      if ( v34 == v11 )
        goto LABEL_42;
      v29 = v9;
      v25 = sub_37F3D0(v11);
      v9 = v29;
      if ( v13 > *(_DWORD *)(v25 + 16) )
        goto LABEL_41;
LABEL_22:
      v10 += 8;
    }
    while ( v9 != v12 );
  }
  for ( i = v34; i != &v32; i = (int *)sub_37F364(i) )
  {
    v18 = i[4];
    if ( v18 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
  }
  std::_Rb_tree<Player *,Player *,std::_Identity<Player *>,std::less<Player *>,std::allocator<Player *>>::_M_erase(
    (int)v31,
    v33);
}


// ===== _ZN5Level11addListenerEP13LevelListener @ 0x272c50 =====
void __fastcall Level::addListener(Level *this, LevelListener *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  _DWORD *i; // r7
  char **v6; // r0
  char *v7; // r3
  char *v8; // r1
  int v9; // r5
  int v10; // r4
  char *v11; // r4
  char *v12; // r3
  LevelListener *v13; // [sp+4h] [bp-Ch] BYREF
  LevelListener *v14; // [sp+Ch] [bp-4h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 687);
  v3 = (_DWORD *)*((_DWORD *)this + 688);
  v13 = a2;
  if ( v2 == v3 )
  {
    std::vector<LevelListener *>::_M_emplace_back_aux<LevelListener * const&>((void **)this + 686, (int *)&v13);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 687);
    }
    *((_DWORD *)this + 687) = v2 + 1;
  }
  for ( i = (_DWORD *)*((_DWORD *)this + 720); i; i = (_DWORD *)*i )
  {
    v6 = (char **)i[1];
    v7 = v6[5];
    v8 = v6[6];
    v14 = v13;
    v9 = (v8 - v7) >> 4;
    v10 = (v8 - v7) >> 2;
    if ( v9 > 0 )
    {
      if ( v13 != *(LevelListener **)v7 )
      {
        if ( v13 == *((LevelListener **)v7 + 1) )
        {
          v7 += 4;
        }
        else if ( v13 == *((LevelListener **)v7 + 2) )
        {
          v7 += 8;
        }
        else
        {
          if ( v13 != *((LevelListener **)v7 + 3) )
          {
            do
            {
              --v9;
              v11 = v7;
              v7 += 16;
              if ( !v9 )
              {
                v10 = (v8 - v7) >> 2;
                goto LABEL_21;
              }
              if ( v13 == *((LevelListener **)v11 + 4) )
                goto LABEL_31;
              if ( v13 == *((LevelListener **)v11 + 5) )
              {
                v7 = v11 + 20;
                goto LABEL_31;
              }
              if ( v13 == *((LevelListener **)v11 + 6) )
              {
                if ( v8 != v11 + 24 )
                  goto LABEL_28;
                goto LABEL_24;
              }
            }
            while ( v13 != *((LevelListener **)v7 + 3) );
            if ( v8 != v11 + 28 )
              continue;
LABEL_24:
            if ( v8 == v6[7] )
            {
              std::vector<TileSourceListener *>::_M_emplace_back_aux<TileSourceListener * const&>(
                (void **)v6 + 5,
                (int *)&v14);
            }
            else
            {
              if ( v8 )
              {
                *(_DWORD *)v8 = v13;
                v12 = v6[6];
              }
              else
              {
                v12 = 0;
              }
              v6[6] = v12 + 4;
            }
            continue;
          }
          v7 += 12;
        }
      }
LABEL_31:
      if ( v8 == v7 )
        goto LABEL_24;
      continue;
    }
LABEL_21:
    if ( v10 != 2 )
    {
      if ( v10 != 3 )
      {
        if ( v10 != 1 )
          goto LABEL_24;
        goto LABEL_41;
      }
      if ( v13 == *(LevelListener **)v7 )
        goto LABEL_31;
      v7 += 4;
    }
    if ( v13 == *(LevelListener **)v7 )
      goto LABEL_31;
    v7 += 4;
LABEL_41:
    if ( v13 != *(LevelListener **)v7 || v8 == v7 )
      goto LABEL_24;
LABEL_28:
    ;
  }
}


// ===== _ZN5Level15runLightUpdatesER10TileSourceRK10LightLayerRK7TilePosS7_ @ 0x272ebc =====
_DWORD *__fastcall Level::runLightUpdates(_DWORD *result, TileSource *this, char *a3, TilePos *a4, TilePos *a5)
{
  _DWORD *v7; // r5
  int v9; // r2
  int v10; // r2
  int v11; // r1
  int v12; // r7
  int v13; // r4
  int v14; // r0
  int v15; // r1
  char **v16; // r0
  int v17; // r3
  _DWORD *v18; // r3
  int v19; // r1
  int *v20; // r3
  int v21; // r6
  int v22; // r4
  int v23; // r1
  int v24; // r2
  int v25; // r1
  int v26; // r2
  _DWORD v27[3]; // [sp+14h] [bp-30h] BYREF
  int v28; // [sp+20h] [bp-24h] BYREF
  int v29; // [sp+24h] [bp-20h]
  int v30; // [sp+28h] [bp-1Ch]
  int v31; // [sp+2Ch] [bp-18h]
  int v32; // [sp+30h] [bp-14h]
  _DWORD *v33; // [sp+34h] [bp-10h]
  int v34; // [sp+38h] [bp-Ch]
  int v35; // [sp+3Ch] [bp-8h]

  v7 = result;
  if ( *((_BYTE *)result + 2609) && a3 == &LightLayer::Sky )
    return result;
  v9 = dword_FA0958++;
  if ( dword_FA0958 == 50 )
  {
    dword_FA0958 = v9;
    return result;
  }
  result = (_DWORD *)TileSource::hasChunksAt(this, a4, a5);
  if ( !result )
  {
    --dword_FA0958;
    return result;
  }
  v10 = v7[729];
  v11 = v7[730];
  v12 = (v11 - v10) >> 5;
  if ( v12 <= 4 )
  {
    if ( v12 <= 0 )
    {
LABEL_17:
      result = LightUpdate::LightUpdate(&v28, (int)this, (int)a3, (int *)a4, (int *)a5);
      v17 = v7[732];
      if ( v17 )
      {
        v7[732] = v17 - 1;
        result = (_DWORD *)LightUpdate::update((LightUpdate *)&v28);
        v18 = (_DWORD *)v7[730];
      }
      else
      {
        v20 = (int *)v7[730];
        if ( v20 == (int *)v7[731] )
        {
          result = (_DWORD *)std::vector<LightUpdate>::_M_emplace_back_aux<LightUpdate&>(v7 + 729, &v28);
          v18 = (_DWORD *)v7[730];
        }
        else
        {
          if ( v20 )
          {
            v21 = v28;
            v22 = v29;
            v23 = v31;
            v24 = v32;
            v20[2] = v30;
            v20[3] = v23;
            v20[4] = v24;
            result = v33;
            v25 = v34;
            v26 = v35;
            *v20 = v21;
            v20[1] = v22;
            v20[5] = (int)result;
            v20[6] = v25;
            v20[7] = v26;
          }
          v18 = v20 + 8;
          v7[730] = v18;
        }
      }
      v19 = v7[729];
      if ( (int)v18 - v19 > 320031 )
        v7[730] = v19;
      --dword_FA0958;
      return result;
    }
  }
  else
  {
    v12 = 5;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = v11 - v10;
    v15 = ~v13++;
    v16 = (char **)(v10 + 32 * (v15 + (v14 >> 5)));
    if ( *v16 == a3 )
    {
      v27[0] = *(_DWORD *)a4;
      v27[1] = *((_DWORD *)a4 + 1);
      v27[2] = *((_DWORD *)a4 + 2);
      v28 = *(_DWORD *)a5;
      v29 = *((_DWORD *)a5 + 1);
      v30 = *((_DWORD *)a5 + 2);
      result = (_DWORD *)LightUpdate::expandIfCloseEnough(v16, v27, &v28);
      if ( result )
        break;
    }
    if ( v12 <= v13 )
      goto LABEL_17;
    v10 = v7[729];
    v11 = v7[730];
  }
  --dword_FA0958;
  return result;
}


// ===== _ZN5Level27_cleanupDisconnectedPlayersEv @ 0x27c474 =====
int __fastcall Level::_cleanupDisconnectedPlayers(int this)
{
  _DWORD *v1; // r7
  int *v2; // r5
  int *v3; // r8
  int *v4; // r4
  int *v5; // r11
  int v6; // t1
  _DWORD *v7; // r9
  _DWORD *v8; // r4
  int v9; // r11
  _DWORD *v10; // r10
  int v11[4]; // [sp+4h] [bp-10h] BYREF

  v1 = (_DWORD *)this;
  v2 = *(int **)(this + 68);
  if ( v2 )
  {
    v3 = (int *)(this + 60);
    while ( 1 )
    {
      while ( 1 )
      {
        this = v2[1];
        if ( *(_BYTE *)(this + 321) )
          break;
        v2 = (int *)*v2;
        if ( !v2 )
          return this;
      }
      if ( Entity::isRiding((Entity *)this) )
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v2[1] + 400))(v2[1], 1);
      v4 = (int *)v1[686];
      v5 = (int *)v1[687];
      while ( v5 != v4 )
      {
        v6 = *v4++;
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 68))(v6, v2[1]);
      }
      if ( v1[678] == v2[1] )
      {
        v1[678] = 0;
        v7 = (_DWORD *)v2[1];
        v1[670] = 2;
      }
      else
      {
        v7 = (_DWORD *)v2[1];
      }
      this = std::_Hashtable<Player *,Player *,std::allocator<Player *>,std::__detail::_Identity,std::equal_to<Player *>,std::hash<Player *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::erase(
               v3,
               v2);
      v8 = (_DWORD *)v1[7];
      v2 = (int *)this;
      if ( v8 )
        break;
      if ( v7 )
      {
LABEL_16:
        this = (*(int (__fastcall **)(_DWORD *))(*v7 + 4))(v7);
        if ( !v2 )
          return this;
      }
      else if ( !this )
      {
        return this;
      }
    }
    do
    {
      v9 = v8[4];
      if ( *(_DWORD *)(v9 + 48) == v7[12] )
      {
        TilePos::TilePos((TilePos *)v11, *(float *)(v9 + 24), *(float *)(v9 + 28), *(float *)(v9 + 32));
        v10 = (_DWORD *)v1[17];
        if ( v10 )
        {
          while ( !TileSource::hasTile(*(TileSource **)(v10[1] + 48), v11) )
          {
            v10 = (_DWORD *)*v10;
            if ( !v10 )
              goto LABEL_15;
          }
          Entity::setRegion((Entity *)v9, *(TileSource **)(v10[1] + 48));
        }
      }
LABEL_15:
      v8 = (_DWORD *)*v8;
    }
    while ( v8 );
    goto LABEL_16;
  }
  return this;
}


// ===== _ZN5Level4tickEv @ 0x27c574 =====
int __fastcall Level::tick(int **this)
{
  int v2; // r6
  int **v3; // r4
  int **i; // r4
  int *v5; // r9
  int *v6; // r6
  int *v7; // r4
  int v8; // r0
  int v9; // t1
  double v10; // r0
  BackgroundQueuePool *SpawnMobs; // r0
  int Time; // r0
  int v14; // r4
  int v15; // r4
  int Main; // r9
  int ***v17; // r0
  char v18[4]; // [sp+0h] [bp-18h] BYREF
  void *v19[2]; // [sp+4h] [bp-14h] BYREF
  void (__fastcall *v20)(void **, void **, int); // [sp+Ch] [bp-Ch]
  int (__fastcall *v21)(Level ***); // [sp+10h] [bp-8h]

  Level::tickEntities((Level *)this);
  v2 = *((unsigned __int8 *)this + 12);
  *(this + 732) = &dword_64;
  if ( !v2 )
  {
    SpawnMobs = (BackgroundQueuePool *)LevelData::getSpawnMobs((LevelData *)(this + 690));
    if ( SpawnMobs )
    {
      if ( *(this + 18) )
      {
        if ( ++dword_FA0960 > 19 )
        {
          dword_FA0960 = 0;
          Main = BackgroundQueuePool::getMain(SpawnMobs);
          v17 = (int ***)operator new(4u);
          *v17 = this;
          v19[0] = v17;
          v21 = sub_2687DC;
          v20 = (void (__fastcall *)(void **, void **, int))sub_254BA8;
          BackgroundQueue::queue(Main, (int)v19, (int)&BackgroundQueue::NOP, 1);
          if ( v20 )
            v20(v19, v19, 3);
        }
      }
    }
    if ( !*((_BYTE *)this + 12) )
    {
      if ( *((_BYTE *)this + 2897) )
      {
        Time = LevelData::getTime((LevelData *)(this + 690));
        if ( Time % 19200 != 12000 )
        {
          v14 = Time + 20;
          if ( Time % 19200 <= 11999 && v14 % 19200 > 12000 )
          {
            Level::_syncTime((int)this, 12000);
            v14 = 12000;
          }
          else if ( v14 == 20 * (v14 / 20) )
          {
            Level::_syncTime((int)this, v14);
          }
          Level::setTime((Level *)this, v14);
        }
      }
      else
      {
        v15 = Level::getTime((Level *)this) + 1;
        if ( Level::setTime((Level *)this, v15) > 255 )
        {
          Level::_syncTime((int)this, v15);
          *(this + 739) = (int *)Level::getTime((Level *)this);
        }
      }
    }
  }
  Level::getOldSkyDarken((Level *)v18, (Level *)this, 1.0);
  v3 = (int **)*(this + 17);
  if ( *((unsigned __int8 *)this + 84) != (unsigned __int8)v18[0] )
    *((_BYTE *)this + 84) = v18[0];
  ++*((_QWORD *)this + 346);
  if ( v3 )
  {
    do
    {
      (*(void (__fastcall **)(int *))(*v3[1] + 696))(v3[1]);
      v3 = (int **)*v3;
    }
    while ( v3 );
    for ( i = (int **)*(this + 17); i; i = (int **)*i )
      (*(void (__fastcall **)(int *, char *))(*i[1] + 692))(i[1], (char *)this + 2768);
  }
  Level::_saveSomeDirtyChunks((BackgroundQueuePool *)this);
  v5 = *(this + 11);
  v6 = *(this + 12);
  if ( v5 != v6 )
  {
    v7 = *(this + 11);
    do
    {
      v9 = *v7++;
      v8 = v9;
      if ( v9 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
      *(v7 - 1) = 0;
    }
    while ( v6 != v7 );
  }
  *(this + 12) = v5;
  LODWORD(v10) = getTimeS();
  if ( v10 - *((double *)this + 367) >= 30.0 )
    Level::saveGameData((Level *)this);
  return Level::_cleanupDisconnectedPlayers((int)this);
}


// ===== _ZN5Level9addEntityESt10unique_ptrI6EntitySt14default_deleteIS1_EE @ 0x27c964 =====
int __fastcall Level::addEntity(int a1, Entity **a2)
{
  _DWORD *UniqueID; // r0
  unsigned int v5; // r7
  int **v6; // r3
  int *v7; // r4
  unsigned int v8; // r3
  int v9; // r6
  LevelChunk *Chunk; // r0
  Entity *v12; // r5
  __int64 *v13; // r0
  int v14; // r3
  unsigned int v15; // r4
  int v16; // r0
  Entity *v17; // [sp+Ch] [bp-10h] BYREF
  _BYTE v18[8]; // [sp+10h] [bp-Ch] BYREF

  UniqueID = (_DWORD *)Entity::getUniqueID(*a2);
  v5 = (522133279 * UniqueID[1]) ^ *UniqueID;
  v6 = *(int ***)(*(_DWORD *)(a1 + 20) + 4 * (v5 % *(_DWORD *)(a1 + 24)));
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 )
    {
      v8 = v7[6];
      v9 = 0;
      do
      {
        if ( v5 == v8 && *(_QWORD *)UniqueID == *((_QWORD *)v7 + 1) )
        {
          ++v9;
        }
        else if ( v9 )
        {
          return 0;
        }
        v7 = (int *)*v7;
        if ( !v7 )
          break;
        v8 = v7[6];
      }
      while ( v5 % *(_DWORD *)(a1 + 24) == v8 % *(_DWORD *)(a1 + 24) );
      if ( v9 )
        return 0;
    }
  }
  if ( Entity::isInstanceOf(*a2, 2816)
    && !**(_BYTE **)(a1 + 2900)
    && LevelData::getGameType((LevelData *)(a1 + 2760)) != 1 )
  {
    return 0;
  }
  ChunkPos::ChunkPos((ChunkPos *)v18, *((float *)*a2 + 6), *((float *)*a2 + 7), *((float *)*a2 + 8));
  Chunk = (LevelChunk *)TileSource::getChunk(*((TileSource **)*a2 + 12), (const ChunkPos *)v18);
  if ( !Chunk )
    return 0;
  v12 = *a2;
  *a2 = 0;
  v17 = v12;
  LevelChunk::addEntity(Chunk, (int *)&v17);
  if ( v17 )
    (*(void (__fastcall **)(Entity *))(*(_DWORD *)v17 + 4))(v17);
  *((_BYTE *)v12 + 52) = 1;
  v13 = (__int64 *)Entity::getUniqueID(v12);
  *std::__detail::_Map_base<EntityUniqueID,std::pair<EntityUniqueID const,Entity *>,std::allocator<std::pair<EntityUniqueID const,Entity *>>,std::__detail::_Select1st,std::equal_to<EntityUniqueID>,std::hash<EntityUniqueID>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
     (_DWORD *)(a1 + 20),
     v13) = (int)v12;
  v14 = *(_DWORD *)(a1 + 2744);
  if ( (unsigned int)(*(_DWORD *)(a1 + 2748) - v14) >> 2 )
  {
    v15 = 0;
    do
    {
      v16 = *(_DWORD *)(v14 + 4 * v15++);
      (*(void (__fastcall **)(int, Entity *))(*(_DWORD *)v16 + 64))(v16, v12);
      v14 = *(_DWORD *)(a1 + 2744);
    }
    while ( v15 < (*(_DWORD *)(a1 + 2748) - v14) >> 2 );
  }
  return 1;
}


// ===== _ZN5Level12removeEntityEOSt10unique_ptrI6EntitySt14default_deleteIS1_EE @ 0x27cbbc =====
void __fastcall Level::removeEntity(int a1, int *a2)
{
  int *v4; // r3
  int v5; // r1
  int v6; // r2

  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 92))(a1, *a2);
  v4 = *(int **)(a1 + 48);
  if ( v4 == *(int **)(a1 + 52) )
  {
    std::vector<std::unique_ptr<Entity>>::_M_emplace_back_aux<std::unique_ptr<Entity>>((char **)(a1 + 44), a2);
  }
  else
  {
    if ( v4 )
    {
      v5 = *a2;
      *a2 = 0;
      v6 = *(_DWORD *)(a1 + 48);
      *v4 = v5;
    }
    else
    {
      v6 = 0;
    }
    *(_DWORD *)(a1 + 48) = v6 + 4;
  }
}


// ===== _ZN5Level10loadPlayerER6Playerb @ 0x28059c =====
int __fastcall Level::loadPlayer(Level *this, TileSource **a2, int a3)
{
  int v5; // r3
  int v6; // r6
  int *List; // r6
  char *v8; // r0
  const void *Float; // r11
  const void *v10; // r10
  const void *v11; // r0
  int v12; // r3
  void (__fastcall *v13)(TileSource **, const void **); // r3
  ChunkSource *v14; // r0
  int result; // r0
  ChunkSource *ChunkSource; // r0
  unsigned int v17; // r9
  unsigned int v18; // r1
  int v19; // r3
  int v20; // r10
  _DWORD *v21; // r4
  unsigned int v22; // r6
  _DWORD *v23; // r0
  int *Compound; // r0
  void (__fastcall *v25)(Level *, int *); // r2
  char *Spawn; // r0
  unsigned int *v27; // r3
  int v28; // r2
  int v29; // [sp+0h] [bp-1Ch] BYREF
  int v30; // [sp+4h] [bp-18h] BYREF
  int v31; // [sp+8h] [bp-14h] BYREF
  const void *v32[3]; // [sp+Ch] [bp-10h] BYREF

  if ( a3 )
  {
    v17 = *((_DWORD *)this + 16);
    v18 = (unsigned int)a2 % v17;
    v19 = *(_DWORD *)(*((_DWORD *)this + 15) + 4 * v18);
    v20 = v18;
    if ( v19 )
    {
      v21 = *(_DWORD **)v19;
      v22 = *(_DWORD *)(*(_DWORD *)v19 + 4);
      while ( a2 != (TileSource **)v22 )
      {
        v21 = (_DWORD *)*v21;
        if ( v21 )
        {
          v22 = v21[1];
          if ( v18 == v22 % v17 )
            continue;
        }
        goto LABEL_19;
      }
    }
    else
    {
LABEL_19:
      v23 = (_DWORD *)operator new(8u);
      if ( v23 )
      {
        v23[1] = a2;
        *v23 = 0;
      }
      std::_Hashtable<Player *,Player *,std::allocator<Player *>,std::__detail::_Identity,std::equal_to<Player *>,std::hash<Player *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
        (int)this + 60,
        v20,
        (unsigned int)a2,
        v23);
    }
  }
  v5 = *((_DWORD *)this + 689);
  if ( !v5 )
  {
    v29 = 0;
    goto LABEL_13;
  }
  (*(void (__fastcall **)(int *, _DWORD, int *))(*(_DWORD *)v5 + 44))(
    &v29,
    *((_DWORD *)this + 689),
    &Util::EMPTY_STRING);
  v6 = v29;
  if ( !v29 )
  {
LABEL_13:
    (*((void (__fastcall **)(TileSource **))*a2 + 176))(a2);
    ChunkSource = (ChunkSource *)Level::getChunkSource(this);
    Player::prepareRegion((Player *)a2, ChunkSource);
    goto LABEL_9;
  }
  sub_3AC20C(v32, "Pos", &v30);
  List = CompoundTag::getList(v6, v32);
  v8 = (char *)v32[0] - 12;
  if ( (char *)v32[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v32[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v8);
  }
  Float = (const void *)ListTag::getFloat((ListTag *)List, 0);
  v10 = (const void *)ListTag::getFloat((ListTag *)List, 1);
  v11 = (const void *)ListTag::getFloat((ListTag *)List, 2);
  v12 = (int)*a2;
  v32[0] = Float;
  v32[1] = v10;
  v13 = *(void (__fastcall **)(TileSource **, const void **))(v12 + 20);
  v32[2] = v11;
  v13(a2, v32);
  v14 = (ChunkSource *)Level::getChunkSource(this);
  Player::prepareRegion((Player *)a2, v14);
  (*((void (__fastcall **)(TileSource **, int))*a2 + 75))(a2, v29);
  if ( !Player::hasRespawnPosition((Player *)a2) )
  {
    Spawn = LevelData::getSpawn((Level *)((char *)this + 2760));
    Player::setRespawnPosition((Player *)a2, (const TilePos *)Spawn);
  }
  if ( CompoundTag::contains(v29, &Entity::RIDING_TAG) )
  {
    Compound = CompoundTag::getCompound(v29, &Entity::RIDING_TAG);
    EntityFactory::loadEntity(&v30, (const CompoundTag *)Compound, a2[12]);
    if ( v30 )
    {
      (*((void (__fastcall **)(TileSource **))*a2 + 25))(a2);
      v25 = *(void (__fastcall **)(Level *, int *))(*(_DWORD *)this + 48);
      v31 = v30;
      v30 = 0;
      v25(this, &v31);
      if ( v31 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v31 + 4))(v31);
      if ( v30 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 4))(v30);
    }
  }
  LevelData::clearLoadedPlayerTag((Level *)((char *)this + 2760));
LABEL_9:
  result = v29;
  if ( v29 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v29 + 4))(v29);
  return result;
}


// ===== _ZN5Level9addPlayerEP6Player @ 0x280780 =====
int __fastcall Level::addPlayer(Level *this, unsigned int a2)
{
  unsigned int v3; // r8
  int result; // r0
  unsigned int v7; // r1
  int v8; // r3
  int v9; // r9
  _DWORD *v10; // r4
  unsigned int v11; // r5
  _DWORD *v12; // r0
  int v13; // r3
  unsigned int v14; // r4
  int v15; // r0

  v3 = *((_DWORD *)this + 16);
  v7 = a2 % v3;
  result = a2 / v3;
  v8 = *(_DWORD *)(*((_DWORD *)this + 15) + 4 * v7);
  v9 = v7;
  if ( v8 )
  {
    v10 = *(_DWORD **)v8;
    v11 = *(_DWORD *)(*(_DWORD *)v8 + 4);
    while ( a2 != v11 )
    {
      v10 = (_DWORD *)*v10;
      if ( v10 )
      {
        v11 = v10[1];
        result = v11 / v3;
        if ( v7 == v11 % v3 )
          continue;
      }
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v12 = (_DWORD *)operator new(8u);
    if ( v12 )
    {
      v12[1] = a2;
      *v12 = 0;
    }
    result = (int)std::_Hashtable<Player *,Player *,std::allocator<Player *>,std::__detail::_Identity,std::equal_to<Player *>,std::hash<Player *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
                    (int)this + 60,
                    v9,
                    a2,
                    v12);
  }
  v13 = *((_DWORD *)this + 686);
  if ( (unsigned int)(*((_DWORD *)this + 687) - v13) >> 2 )
  {
    v14 = 0;
    do
    {
      v15 = *(_DWORD *)(v13 + 4 * v14++);
      result = (*(int (__fastcall **)(int, unsigned int))(*(_DWORD *)v15 + 64))(v15, a2);
      v13 = *((_DWORD *)this + 686);
    }
    while ( v14 < (*((_DWORD *)this + 687) - v13) >> 2 );
  }
  return result;
}


// ===== _ZN5Level15onSourceCreatedEP10TileSource @ 0x28090c =====
void __fastcall Level::onSourceCreated(Level *this, unsigned int a2)
{
  unsigned int v3; // r6
  unsigned int v5; // r1
  int v6; // r3
  int v7; // r8
  _DWORD *v8; // r4
  unsigned int v9; // r5
  _DWORD *v10; // r0
  int *v11; // r6
  int *v12; // r8
  char *v13; // r3
  char *v14; // r2
  int v15; // r4
  int v16; // t1
  int v17; // r5
  int v18; // r1
  char *v19; // r1
  int v20; // r3
  int v21; // [sp+4h] [bp-8h] BYREF

  v3 = *((_DWORD *)this + 719);
  v5 = a2 % v3;
  v6 = *(_DWORD *)(*((_DWORD *)this + 718) + 4 * v5);
  v7 = v5;
  if ( v6 )
  {
    v8 = *(_DWORD **)v6;
    v9 = *(_DWORD *)(*(_DWORD *)v6 + 4);
    while ( v9 != a2 )
    {
      v8 = (_DWORD *)*v8;
      if ( v8 )
      {
        v9 = v8[1];
        if ( v5 == v9 % v3 )
          continue;
      }
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v10 = (_DWORD *)operator new(8u);
    if ( v10 )
    {
      v10[1] = a2;
      *v10 = 0;
    }
    std::_Hashtable<TileSource *,TileSource *,std::allocator<TileSource *>,std::__detail::_Identity,std::equal_to<TileSource *>,std::hash<TileSource *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert_unique_node(
      (int)this + 2872,
      v7,
      a2,
      v10);
  }
  v11 = (int *)*((_DWORD *)this + 687);
  if ( *((int **)this + 686) != v11 )
  {
    v12 = (int *)*((_DWORD *)this + 686);
    do
    {
      v13 = *(char **)(a2 + 20);
      v14 = *(char **)(a2 + 24);
      v16 = *v12++;
      v15 = v16;
      v17 = (v14 - v13) >> 4;
      v21 = v16;
      v18 = (v14 - v13) >> 2;
      if ( v17 > 0 )
      {
        if ( v15 != *(_DWORD *)v13 )
        {
          if ( v15 == *((_DWORD *)v13 + 1) )
          {
            v13 += 4;
          }
          else if ( v15 == *((_DWORD *)v13 + 2) )
          {
            v13 += 8;
          }
          else
          {
            if ( v15 != *((_DWORD *)v13 + 3) )
            {
              do
              {
                --v17;
                v19 = v13;
                v13 += 16;
                if ( !v17 )
                {
                  v18 = (v14 - v13) >> 2;
                  goto LABEL_26;
                }
                if ( v15 == *((_DWORD *)v19 + 4) )
                  goto LABEL_36;
                if ( v15 == *((_DWORD *)v19 + 5) )
                {
                  v13 = v19 + 20;
                  goto LABEL_36;
                }
                if ( v15 == *((_DWORD *)v19 + 6) )
                {
                  if ( v14 != v19 + 24 )
                    goto LABEL_33;
                  goto LABEL_29;
                }
              }
              while ( v15 != *((_DWORD *)v13 + 3) );
              if ( v14 != v19 + 28 )
                continue;
LABEL_29:
              if ( v14 == *(char **)(a2 + 28) )
              {
                std::vector<TileSourceListener *>::_M_emplace_back_aux<TileSourceListener * const&>(
                  (void **)(a2 + 20),
                  &v21);
              }
              else
              {
                if ( v14 )
                {
                  *(_DWORD *)v14 = v15;
                  v20 = *(_DWORD *)(a2 + 24);
                }
                else
                {
                  v20 = 0;
                }
                *(_DWORD *)(a2 + 24) = v20 + 4;
              }
              continue;
            }
            v13 += 12;
          }
        }
LABEL_36:
        if ( v14 == v13 )
          goto LABEL_29;
        continue;
      }
LABEL_26:
      if ( v18 != 2 )
      {
        if ( v18 != 3 )
        {
          if ( v18 != 1 )
            goto LABEL_29;
          goto LABEL_46;
        }
        if ( v15 == *(_DWORD *)v13 )
          goto LABEL_36;
        v13 += 4;
      }
      if ( v15 == *(_DWORD *)v13 )
        goto LABEL_36;
      v13 += 4;
LABEL_46:
      if ( v15 != *(_DWORD *)v13 || v14 == v13 )
        goto LABEL_29;
LABEL_33:
      ;
    }
    while ( v11 != v12 );
  }
}


// ===== _ZN5LevelC2ER11SoundPlayerSt10unique_ptrI12LevelStorageSt14default_deleteIS3_EERKSsRK13LevelSettingsb @ 0x2848c0 =====
// Alternative name is '_ZN5LevelC1ER11SoundPlayerSt10unique_ptrI12LevelStorageSt14default_deleteIS3_EERKSsRK13LevelSettingsb'
int __fastcall Level::Level(int a1, int a2, int *a3, int a4, int *a5, char a6)
{
  unsigned int v9; // r0
  size_t v10; // r6
  void *v11; // r5
  size_t v12; // r6
  void *v13; // r5
  int v14; // r2
  int v15; // r6
  unsigned int v16; // r5
  int v17; // r3
  int v18; // r6
  int v19; // r2
  size_t v20; // r11
  void *v21; // r7
  MobFactory *v22; // r7
  size_t v23; // r11
  void *v24; // r7
  int *v25; // r1
  _DWORD *v26; // r2
  void *v27; // r0
  int WorldStartCount; // r0
  unsigned int *v30; // r3
  int v31; // r2
  _DWORD v33[13]; // [sp+18h] [bp-74h] BYREF
  _BYTE v34[64]; // [sp+4Ch] [bp-40h] BYREF

  *(_DWORD *)a1 = &off_42A3D8;
  AppPlatformListener::AppPlatformListener((AppPlatformListener *)(a1 + 4));
  *(_BYTE *)(a1 + 12) = a6;
  *(_DWORD *)a1 = &off_438648;
  *(_DWORD *)(a1 + 4) = &off_4386B4;
  AdventureSettings::AdventureSettings((AdventureSettings *)(a1 + 13));
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(float *)(a1 + 36) = 1.0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  v9 = sub_3AC360(a1 + 36, 10);
  *(_DWORD *)(a1 + 24) = v9;
  if ( v9 >= 0x40000000 )
    goto LABEL_18;
  v10 = 4 * v9;
  v11 = (void *)operator new(4 * v9);
  memset(v11, 0, v10);
  *(_DWORD *)(a1 + 20) = v11;
  *(float *)(a1 + 76) = 1.0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  v9 = sub_3AC360(a1 + 76, 10);
  *(_DWORD *)(a1 + 64) = v9;
  if ( v9 >= 0x40000000 )
    goto LABEL_18;
  v12 = 4 * v9;
  v13 = (void *)operator new(4 * v9);
  memset(v13, 0, v12);
  *(_BYTE *)(a1 + 84) = 0;
  v14 = a1 + 96;
  v15 = *a5;
  *(_DWORD *)(a1 + 60) = v13;
  *(_DWORD *)(a1 + 92) = 0;
  *(_BYTE *)(a1 + 2600) = 0;
  v16 = v15;
  *(_DWORD *)(a1 + 96) = v15;
  *(_DWORD *)(a1 + 2604) = 0;
  v17 = 1;
  *(_DWORD *)(a1 + 100) = v15;
  do
  {
    v18 = v14 + 96;
    v14 += 4;
    v16 = v17 + 1812433253 * (v16 ^ (v16 >> 30));
    ++v17;
    *(_DWORD *)(v18 - 88) = v16;
  }
  while ( v17 != 624 );
  *(_DWORD *)(a1 + 2596) = 624;
  *(_BYTE *)(a1 + 2608) = 0;
  *(_BYTE *)(a1 + 2609) = 0;
  *(_BYTE *)(a1 + 2676) = 0;
  HitResult::HitResult((HitResult *)(a1 + 2680));
  *(_DWORD *)(a1 + 2724) = a2;
  *(_BYTE *)(a1 + 2728) = 0;
  *(_DWORD *)(a1 + 2720) = -1;
  *(_QWORD *)(a1 + 2736) = -1;
  *(_DWORD *)(a1 + 2744) = 0;
  *(_DWORD *)(a1 + 2748) = 0;
  *(_DWORD *)(a1 + 2752) = 0;
  v19 = *a3;
  *a3 = 0;
  *(_DWORD *)(a1 + 2756) = v19;
  LevelData::LevelData((LevelData *)(a1 + 2760));
  *(_DWORD *)(a1 + 2876) = 0;
  *(_DWORD *)(a1 + 2880) = 0;
  *(_DWORD *)(a1 + 2884) = 0;
  *(float *)(a1 + 2888) = 1.0;
  *(_DWORD *)(a1 + 2892) = 0;
  v9 = sub_3AC360(a1 + 2888, 10);
  *(_DWORD *)(a1 + 2876) = v9;
  if ( v9 >= 0x40000000 )
    goto LABEL_18;
  v20 = 4 * v9;
  v21 = (void *)operator new(4 * v9);
  memset(v21, 0, v20);
  *(_DWORD *)(a1 + 2872) = v21;
  *(_BYTE *)(a1 + 2896) = 0;
  *(_BYTE *)(a1 + 2897) = 0;
  *(_BYTE *)(a1 + 2898) = 0;
  v22 = (MobFactory *)operator new(0x58u);
  MobFactory::MobFactory(v22, (Level *)a1);
  *(_DWORD *)(a1 + 2900) = v22;
  *(_DWORD *)(a1 + 2904) = 0;
  *(_DWORD *)(a1 + 2908) = 0;
  *(_DWORD *)(a1 + 2912) = 0;
  *(_DWORD *)(a1 + 2916) = 0;
  *(_DWORD *)(a1 + 2920) = 0;
  *(_DWORD *)(a1 + 2924) = 0;
  *(_DWORD *)(a1 + 2928) = 0;
  *(_QWORD *)(a1 + 2936) = 0;
  *(_DWORD *)(a1 + 2944) = 0;
  *(_DWORD *)(a1 + 2948) = 0;
  *(_DWORD *)(a1 + 2952) = 0;
  *(_DWORD *)(a1 + 2956) = 0;
  *(_DWORD *)(a1 + 2964) = 0;
  *(_DWORD *)(a1 + 2968) = 0;
  *(_DWORD *)(a1 + 2972) = 0;
  *(float *)(a1 + 2976) = 1.0;
  *(_DWORD *)(a1 + 2980) = 0;
  v9 = sub_3AC360(a1 + 2976, 10);
  *(_DWORD *)(a1 + 2964) = v9;
  if ( v9 >= 0x40000000 )
LABEL_18:
    sub_3AC550(v9);
  v23 = 4 * v9;
  v24 = (void *)operator new(4 * v9);
  memset(v24, 0, v23);
  *(_DWORD *)(a1 + 2960) = v24;
  *(_BYTE *)(a1 + 2984) = 0;
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)AppPlatform::_singleton + 68))(AppPlatform::_singleton, 0);
  Level::_updateLightRamp((Level *)a1);
  if ( a6 || !(*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 2756) + 8))(*(_DWORD *)(a1 + 2756), a1 + 2760) )
  {
    if ( a5[4] == TilePos::MIN && a5[5] == dword_FA265C && a5[6] == dword_FA2660 )
    {
      v26 = 0;
      v25 = a5;
    }
    else
    {
      v25 = a5;
      v26 = a5 + 4;
    }
    LevelData::LevelData((int)v33, v25, a4, a5[3], v26);
    LevelData::operator=(a1 + 2760, (int)v33);
    CompoundTag::~CompoundTag((CompoundTag *)v34);
    v27 = (void *)(v33[0] - 12);
    if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v33[0] - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v27);
    }
  }
  LevelData::setLevelName(a1 + 2760, a4);
  WorldStartCount = LevelData::getWorldStartCount((LevelData *)(a1 + 2760));
  *(_DWORD *)(a1 + 2736) = 0;
  *(_DWORD *)(a1 + 2740) = WorldStartCount;
  LevelData::recordStartUp(a1 + 2760);
  Level::_createLevelSources((Level *)a1);
  *(_BYTE *)(a1 + 2897) = 0;
  return a1;
}


// ===== _ZN5LevelD2Ev @ 0x285460 =====
// Alternative name is '_ZN5LevelD1Ev'
void __fastcall Level::~Level(Level *this)
{
  int QueuesFor; // r0
  BackgroundQueue **v3; // r4
  BackgroundQueue **v4; // r5
  BackgroundQueue *v5; // t1
  _DWORD *v6; // r6
  int *v7; // r5
  int *v8; // r8
  int v9; // r4
  int v10; // r3
  int v11; // t1
  char *v12; // r0
  char *v13; // r7
  int v14; // r2
  int v15; // r1
  char *v16; // lr
  int **v17; // r4
  BackgroundQueue *v18; // r0
  int v19; // r0
  LevelChunk *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r4
  void *v23; // r0
  void *v24; // r0
  void *v25; // r0
  int v26; // r0
  int v27; // r0
  void *v28; // r0
  _DWORD *v29; // r0
  _DWORD *v30; // r4
  void *v31; // r0
  int v32; // r3
  void *v33; // r0
  int v34; // r0
  void *v35; // r0
  _DWORD *v36; // r0
  _DWORD *v37; // r4
  void *v38; // r0
  int *v39; // r0
  int *v40; // r5
  int *v41; // r4
  int v42; // r0
  int v43; // t1
  _DWORD *v44; // r0
  _DWORD *v45; // r4
  void *v46; // r0
  const void *v47; // r1
  unsigned int *v48; // r3
  int v49; // r2

  *(_DWORD *)this = &off_438648;
  *((_DWORD *)this + 1) = &off_4386B4;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)AppPlatform::_singleton + 68))(AppPlatform::_singleton, 1);
  *((_BYTE *)this + 2984) = 1;
  Level::saveGameData(this);
  QueuesFor = BackgroundQueuePool::getQueuesFor(0);
  v3 = *(BackgroundQueue ***)QueuesFor;
  v4 = *(BackgroundQueue ***)(QueuesFor + 4);
  if ( *(BackgroundQueue ***)QueuesFor != v4 )
  {
    do
    {
      v5 = *v3++;
      BackgroundQueue::flush(v5);
    }
    while ( v4 != v3 );
  }
  v6 = (_DWORD *)*((_DWORD *)this + 720);
  if ( !v6 )
  {
    v7 = (int *)*((_DWORD *)this + 686);
    goto LABEL_27;
  }
  v7 = (int *)*((_DWORD *)this + 686);
  do
  {
    v8 = (int *)*((_DWORD *)this + 687);
    if ( v8 == v7 )
      goto LABEL_26;
    do
    {
      v9 = v6[1];
      v11 = *v7++;
      v10 = v11;
      v12 = *(char **)(v9 + 20);
      v13 = *(char **)(v9 + 24);
      v14 = (v13 - v12) >> 4;
      v15 = (v13 - v12) >> 2;
      if ( v14 > 0 )
      {
        if ( v10 != *(_DWORD *)v12 )
        {
          if ( v10 == *((_DWORD *)v12 + 1) )
          {
            v12 += 4;
          }
          else if ( v10 == *((_DWORD *)v12 + 2) )
          {
            v12 += 8;
          }
          else if ( v10 == *((_DWORD *)v12 + 3) )
          {
            v12 += 12;
          }
          else
          {
            do
            {
              --v14;
              v16 = v12;
              v12 += 16;
              if ( !v14 )
              {
                v15 = (v13 - v12) >> 2;
                goto LABEL_21;
              }
              if ( v10 == *((_DWORD *)v16 + 4) )
                goto LABEL_75;
              if ( v10 == *((_DWORD *)v16 + 5) )
              {
                v12 = v16 + 20;
                goto LABEL_75;
              }
              if ( v10 == *((_DWORD *)v16 + 6) )
              {
                v12 = v16 + 24;
                goto LABEL_75;
              }
            }
            while ( v10 != *((_DWORD *)v12 + 3) );
            v12 = v16 + 28;
          }
        }
        goto LABEL_75;
      }
LABEL_21:
      if ( v15 == 2 )
        goto LABEL_84;
      if ( v15 != 3 )
      {
        if ( v15 != 1 )
          continue;
LABEL_86:
        if ( v10 != *(_DWORD *)v12 )
          continue;
        goto LABEL_75;
      }
      if ( v10 != *(_DWORD *)v12 )
      {
        v12 += 4;
LABEL_84:
        if ( v10 != *(_DWORD *)v12 )
        {
          v12 += 4;
          goto LABEL_86;
        }
      }
LABEL_75:
      if ( v13 != v12 )
      {
        v47 = v12 + 4;
        if ( v13 != v12 + 4 && (v13 - (_BYTE *)v47) >> 2 )
        {
          memmove(v12, v47, 4 * ((v13 - (_BYTE *)v47) >> 2));
          v13 = *(char **)(v9 + 24);
        }
        *(_DWORD *)(v9 + 24) = v13 - 4;
      }
    }
    while ( v8 != v7 );
    v7 = (int *)*((_DWORD *)this + 686);
LABEL_26:
    v6 = (_DWORD *)*v6;
  }
  while ( v6 );
LABEL_27:
  v17 = (int **)*((_DWORD *)this + 17);
  for ( *((_DWORD *)this + 687) = v7; v17; v17 = (int **)*v17 )
    Player::destroyRegion((Player *)v17[1]);
  v18 = (BackgroundQueue *)BackgroundQueuePool::getFor(2);
  BackgroundQueue::flush(v18);
  v19 = *((_DWORD *)this + 728);
  *((_DWORD *)this + 728) = 0;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
  Level::_removeAllPlayers(this);
  v20 = (LevelChunk *)*((_DWORD *)this + 689);
  *((_DWORD *)this + 689) = 0;
  if ( v20 )
    v20 = (LevelChunk *)(*(int (__fastcall **)(LevelChunk *))(*(_DWORD *)v20 + 4))(v20);
  LevelChunk::trimMemoryPool(v20);
  v21 = (_DWORD *)*((_DWORD *)this + 742);
  if ( v21 )
  {
    while ( 1 )
    {
      v22 = (_DWORD *)*v21;
      operator delete(v21);
      if ( !v22 )
        break;
      v21 = v22;
    }
  }
  memset(*((void **)this + 740), 0, 4 * *((_DWORD *)this + 741));
  v23 = (void *)*((_DWORD *)this + 740);
  *((_DWORD *)this + 743) = 0;
  *((_DWORD *)this + 742) = 0;
  operator delete(v23);
  v24 = (void *)*((_DWORD *)this + 736);
  if ( v24 )
    operator delete(v24);
  v25 = (void *)*((_DWORD *)this + 729);
  if ( v25 )
    operator delete(v25);
  v26 = *((_DWORD *)this + 728);
  if ( v26 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v26 + 4))(v26);
  v27 = *((_DWORD *)this + 727);
  *((_DWORD *)this + 728) = 0;
  if ( v27 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
  v28 = (void *)*((_DWORD *)this + 725);
  *((_DWORD *)this + 727) = 0;
  if ( v28 )
    operator delete(v28);
  v29 = (_DWORD *)*((_DWORD *)this + 720);
  *((_DWORD *)this + 725) = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      v30 = (_DWORD *)*v29;
      operator delete(v29);
      if ( !v30 )
        break;
      v29 = v30;
    }
  }
  memset(*((void **)this + 718), 0, 4 * *((_DWORD *)this + 719));
  v31 = (void *)*((_DWORD *)this + 718);
  *((_DWORD *)this + 721) = 0;
  *((_DWORD *)this + 720) = 0;
  operator delete(v31);
  CompoundTag::~CompoundTag((Level *)((char *)this + 2812));
  v32 = *((_DWORD *)this + 690);
  v33 = (void *)(v32 - 12);
  if ( (int *)(v32 - 12) != &dword_FAFC38 )
  {
    v48 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v33);
  }
  v34 = *((_DWORD *)this + 689);
  if ( v34 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
  v35 = (void *)*((_DWORD *)this + 686);
  *((_DWORD *)this + 689) = 0;
  if ( v35 )
    operator delete(v35);
  v36 = (_DWORD *)*((_DWORD *)this + 17);
  if ( v36 )
  {
    while ( 1 )
    {
      v37 = (_DWORD *)*v36;
      operator delete(v36);
      if ( !v37 )
        break;
      v36 = v37;
    }
  }
  memset(*((void **)this + 15), 0, 4 * *((_DWORD *)this + 16));
  v38 = (void *)*((_DWORD *)this + 15);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 17) = 0;
  operator delete(v38);
  v39 = (int *)*((_DWORD *)this + 11);
  v40 = (int *)*((_DWORD *)this + 12);
  if ( v39 != v40 )
  {
    v41 = (int *)*((_DWORD *)this + 11);
    do
    {
      v43 = *v41++;
      v42 = v43;
      if ( v43 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v42 + 4))(v42);
      *(v41 - 1) = 0;
    }
    while ( v41 != v40 );
    v39 = (int *)*((_DWORD *)this + 11);
  }
  if ( v39 )
    operator delete(v39);
  v44 = (_DWORD *)*((_DWORD *)this + 7);
  if ( v44 )
  {
    while ( 1 )
    {
      v45 = (_DWORD *)*v44;
      operator delete(v44);
      if ( !v45 )
        break;
      v44 = v45;
    }
  }
  memset(*((void **)this + 5), 0, 4 * *((_DWORD *)this + 6));
  v46 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  operator delete(v46);
  AppPlatformListener::~AppPlatformListener((Level *)((char *)this + 4));
  *(_DWORD *)this = &off_42A3D8;
}


// ===== _ZN5LevelD0Ev @ 0x2857e0 =====
void __fastcall Level::~Level(Level *this)
{
  Level::~Level(this);
  operator delete(this);
}


// ===== DATA _ZN5Level25MOON_BRIGHTNESS_PER_PHASEE @ 0x3efdb8 =====
// hex: 0000803f0000403f0000003f0000803e000000000000803e0000003f0000403f
// ===== DATA _ZTV5Level @ 0x438640 =====
// hex: 000000000000000061542800e15728000d092800419d2500295a19002d5a1900
// ===== DATA _ZN5Level19tickingChunksOffsetE_ptr @ 0x481e64 =====
// hex: d809fa004cc9f9001cc9f900b8bdf90068bdf900c022fa0098baf50038cbf900
// ===== DATA _ZN5Level25MOON_BRIGHTNESS_PER_PHASEE_ptr @ 0x482fa0 =====
// hex: b8fd3e0008f73e00e0a0430038a1430030a3430048814300308a43002ca2f500
// ===== DATA _ZTV5Level_ptr @ 0x48311c =====
// hex: 40864300a09a4300f878430050c0430030aa430068b5430030c7430020c14300
// ===== DATA _ZN5Level19tickingChunksOffsetE @ 0xfa09d8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
