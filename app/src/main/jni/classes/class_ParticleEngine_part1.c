// ===== _ZN14ParticleEngine7_createE12ParticleType @ 0x1e126c =====
int *__fastcall ParticleEngine::_create(int *a1, int a2, int a3)
{
  int v5; // r7
  int v6; // r6
  int *v7; // kr00_4
  int v8; // r3
  int v10; // r8
  int v11; // r6
  int v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r6
  int v16; // r5
  int v17; // r5
  _BYTE *v18; // r6
  int v19; // r8
  _BYTE *v20; // r0
  int v21; // r2
  int v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r6
  int v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r6
  int v31; // r5
  int v32; // r8
  _DWORD *v33; // r6
  _DWORD *v34; // r6
  int v35; // r8
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int v42; // [sp+0h] [bp-F8h]
  _BYTE v43[32]; // [sp+18h] [bp-E0h] BYREF
  _DWORD v44[8]; // [sp+38h] [bp-C0h] BYREF
  _BYTE v45[32]; // [sp+58h] [bp-A0h] BYREF
  _BYTE v46[32]; // [sp+78h] [bp-80h] BYREF
  _BYTE v47[32]; // [sp+98h] [bp-60h] BYREF
  _BYTE v48[32]; // [sp+B8h] [bp-40h] BYREF
  _BYTE v49[32]; // [sp+D8h] [bp-20h] BYREF

  v5 = *(_DWORD *)(Level::getLocalPlayer(*(Level **)(a2 + 1040)) + 48);
  switch ( a3 )
  {
    case 1:
      v18 = v43;
      v19 = operator new(0x1A8u);
      Particle::Particle(v19, v5, 1, &Particle::PARTICLE_ATLAS);
      *(_DWORD *)(v19 + 384) = 1065353216;
      *(_DWORD *)(v19 + 388) = 1065353216;
      *(_DWORD *)v19 = &off_430078;
      *(_DWORD *)(v19 + 392) = 1065353216;
      Entity::setSize((Entity *)v19, 0.02, 0.02);
      TextureUVCoordinateSet::TextureUVCoordinateSet(
        v43,
        0,
        1040187392,
        1031798784,
        1044381696,
        1132462080,
        1132462080,
        -1,
        0);
      goto LABEL_14;
    case 2:
      v35 = operator new(0x1B0u);
      Particle::Particle(v35, v5, 2, &Particle::PARTICLE_ATLAS);
      *(_BYTE *)(v35 + 420) = 1;
      *(_DWORD *)v35 = &off_430228;
      TextureUVCoordinateSet::TextureUVCoordinateSet(
        v44,
        1031798784,
        1048576000,
        1040187392,
        1050673152,
        1132462080,
        1132462080,
        -1,
        0);
      v36 = v44[1];
      v37 = v44[2];
      v38 = v44[3];
      *(_DWORD *)(v35 + 332) = v44[0];
      *(_DWORD *)(v35 + 336) = v36;
      *(_DWORD *)(v35 + 340) = v37;
      *(_DWORD *)(v35 + 344) = v38;
      v39 = v44[5];
      v40 = v44[6];
      v41 = v44[7];
      *(_DWORD *)(v35 + 348) = v44[4];
      *(_DWORD *)(v35 + 352) = v39;
      *(_DWORD *)(v35 + 356) = v40;
      *(_DWORD *)(v35 + 360) = v41;
      *(_BYTE *)(v35 + 274) = 0;
      *a1 = v35;
      return a1;
    case 3:
      v6 = operator new(0x1A8u);
      Particle::Particle(v6, v5, 3, &Particle::PARTICLE_ATLAS);
      v7 = (int *)&`vtable for'SmokeParticle;
      goto LABEL_3;
    case 4:
      v6 = operator new(0x1A8u);
      Particle::Particle(v6, v5, 4, &Particle::PARTICLE_ATLAS);
      v7 = (int *)&`vtable for'ExplodeParticle;
      goto LABEL_3;
    case 5:
      v18 = v45;
      v19 = operator new(0x1A8u);
      Particle::Particle(v19, v5, 5, &Particle::PARTICLE_ATLAS);
      v20 = v45;
      *(_BYTE *)(v19 + 274) = 1;
      *(_BYTE *)(v19 + 409) = 1;
      *(_DWORD *)v19 = &off_430588;
      v21 = 1044381696;
      v42 = 1048576000;
      goto LABEL_13;
    case 6:
      v18 = v46;
      v19 = operator new(0x1A8u);
      Particle::Particle(v19, v5, 6, &Particle::PARTICLE_ATLAS);
      *(_BYTE *)(v19 + 274) = 0;
      *(_DWORD *)(v19 + 392) = 1065353216;
      *(_DWORD *)(v19 + 388) = 1065353216;
      *(_DWORD *)v19 = &off_430738;
      *(_DWORD *)(v19 + 384) = 1065353216;
      TextureUVCoordinateSet::TextureUVCoordinateSet(
        v46,
        1031798784,
        1044381696,
        1040187392,
        1048576000,
        1132462080,
        1132462080,
        -1,
        0);
      goto LABEL_14;
    case 8:
      v6 = operator new(0x1A8u);
      Particle::Particle(v6, v5, 8, &Particle::PARTICLE_ATLAS);
      v7 = (int *)&`vtable for'RedDustParticle;
      goto LABEL_3;
    case 9:
      v34 = (_DWORD *)operator new(0x1A8u);
      Particle::Particle(v34, v5, 9, &Particle::ITEMS_ATLAS);
      v34[105] = 0;
      *v34 = &off_430C48;
      *a1 = (int)v34;
      return a1;
    case 10:
      v32 = Item::snowBall;
      v33 = (_DWORD *)operator new(0x1A8u);
      Particle::Particle(v33, v5, 10, &Particle::ITEMS_ATLAS);
      v33[105] = v32;
      *v33 = &off_430C48;
      *a1 = (int)v33;
      return a1;
    case 13:
      v31 = operator new(0x1C0u);
      MobFlameParticle::MobFlameParticle(v31);
      *a1 = v31;
      return a1;
    case 14:
      v18 = v47;
      v19 = operator new(0x1A8u);
      Particle::Particle(v19, v5, 14, &Particle::PARTICLE_ATLAS);
      v20 = v47;
      *(_DWORD *)(v19 + 328) = 16;
      *(_BYTE *)(v19 + 274) = 0;
      *(_DWORD *)v19 = &off_42B298;
      v21 = 1050673152;
      v42 = 1052770304;
      goto LABEL_13;
    case 15:
      v30 = operator new(0x1C8u);
      Particle::Particle(v30, v5, 15, &Particle::TERRAIN_ATLAS);
      *(_DWORD *)v30 = &off_42FEC8;
      TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(v30 + 424));
      *(_BYTE *)(v30 + 408) = 0;
      *a1 = v30;
      return a1;
    case 16:
      v19 = operator new(0x1A8u);
      Particle::Particle(v19, v5, 16, &Particle::PARTICLE_ATLAS);
      *(_DWORD *)(v19 + 392) = 1060320051;
      v18 = v48;
      *(_DWORD *)(v19 + 384) = 1053609165;
      *(_DWORD *)(v19 + 388) = 1053609165;
      *(_DWORD *)v19 = &off_431158;
      Entity::setSize((Entity *)v19, 0.02, 0.02);
      TextureUVCoordinateSet::TextureUVCoordinateSet(v48, 0, 0, 1031798784, 1031798784, 1132462080, 1132462080, -1, 0);
      goto LABEL_14;
    case 17:
      v18 = v49;
      v19 = operator new(0x1B8u);
      Particle::Particle(v19, v5, 17, &Particle::PARTICLE_ATLAS);
      v20 = v49;
      *(_DWORD *)(v19 + 328) = 16;
      *(_DWORD *)v19 = &off_429020;
      v21 = 1050673152;
      *(_BYTE *)(v19 + 274) = 1;
      v42 = 1052770304;
LABEL_13:
      TextureUVCoordinateSet::TextureUVCoordinateSet(v20, 0, v21, 1031798784, v42, 1132462080, 1132462080, -1, 0);
LABEL_14:
      v22 = *(_DWORD *)v18;
      v23 = *((_DWORD *)v18 + 1);
      v24 = *((_DWORD *)v18 + 2);
      v25 = *((_DWORD *)v18 + 3);
      v26 = v18 + 16;
      *(_DWORD *)(v19 + 332) = v22;
      *(_DWORD *)(v19 + 336) = v23;
      *(_DWORD *)(v19 + 340) = v24;
      *(_DWORD *)(v19 + 344) = v25;
      v27 = v26[1];
      v28 = v26[2];
      v29 = v26[3];
      *(_DWORD *)(v19 + 348) = *v26;
      *(_DWORD *)(v19 + 352) = v27;
      *(_DWORD *)(v19 + 356) = v28;
      *(_DWORD *)(v19 + 360) = v29;
      *a1 = v19;
      return a1;
    case 18:
      v17 = operator new(0x1A8u);
      SplashParticle::SplashParticle(v17, v5, 18);
      *a1 = v17;
      return a1;
    case 19:
      v16 = operator new(0x1A8u);
      WaterWakeParticle::WaterWakeParticle(v16, v5, 19);
      *a1 = v16;
      return a1;
    case 20:
      v12 = operator new(0x1A8u);
      v13 = v5;
      v14 = 20;
      v15 = v12;
      goto LABEL_8;
    case 21:
      v12 = operator new(0x1A8u);
      v13 = v5;
      v14 = 21;
      v15 = v12;
LABEL_8:
      Particle::Particle(v12, v13, v14, &Particle::PARTICLE_ATLAS);
      *(_BYTE *)(v15 + 408) = 0;
      *(_DWORD *)v15 = &off_435688;
      *a1 = v15;
      break;
    case 22:
      v11 = operator new(0x1B8u);
      Particle::Particle(v11, v5, 22, &Particle::PARTICLE_ATLAS);
      *(_DWORD *)(v11 + 428) = 0;
      *(_DWORD *)(v11 + 424) = 32;
      *(_BYTE *)(v11 + 432) = 1;
      *(_DWORD *)v11 = &off_431308;
      *(_BYTE *)(v11 + 274) = 1;
      *a1 = v11;
      break;
    case 23:
    case 24:
      v10 = operator new(0x1A8u);
      Particle::Particle(v10, v5, a3, &Particle::PARTICLE_ATLAS);
      *(_DWORD *)(v10 + 420) = 128;
      *(_BYTE *)(v10 + 274) = 0;
      *(_DWORD *)v10 = &off_430DF8;
      *a1 = v10;
      break;
    case 25:
      v6 = operator new(0x1B0u);
      Particle::Particle(v6, v5, 25, &Particle::PARTICLE_ATLAS);
      v7 = (int *)&`vtable for'InkParticle;
LABEL_3:
      v8 = *v7;
      *(_BYTE *)(v6 + 274) = 0;
      *(_DWORD *)v6 = v8 + 8;
      *a1 = v6;
      break;
    default:
      *a1 = 0;
      break;
  }
  return a1;
}


// ===== _ZN14ParticleEngine4_getE12ParticleType @ 0x1e17f4 =====
_DWORD *__fastcall ParticleEngine::_get(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // r4
  int v5; // r3
  int v6; // r1
  int v7; // r7
  int v8; // r5
  int v9; // r0
  int v11; // r3
  int v12; // r5
  int v13; // r0

  v3 = (_DWORD *)(a2 + 40 * a3);
  v5 = v3[6];
  if ( v5 == v3[2] )
  {
    *a1 = 0;
  }
  else
  {
    v6 = v3[9];
    if ( v5 == v3[7] )
      v5 = *(_DWORD *)(v6 - 4) + 512;
    v7 = *(_DWORD *)(v5 - 4);
    *(_DWORD *)(v5 - 4) = 0;
    v8 = v3[6];
    if ( v8 == v3[7] )
    {
      operator delete((void *)v3[6]);
      v11 = v3[9];
      v3[9] = v11 - 4;
      v12 = *(_DWORD *)(v11 - 4);
      v3[7] = v12;
      v3[8] = v12 + 512;
      v3[6] = v12 + 508;
      v13 = *(_DWORD *)(v12 + 508);
      if ( v13 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
      *(_DWORD *)(v12 + 508) = 0;
    }
    else
    {
      v3[6] = v8 - 4;
      v9 = *(_DWORD *)(v8 - 4);
      if ( v9 )
        (*(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v9 + 4))(v9, v6, 0);
      *(_DWORD *)(v8 - 4) = 0;
    }
    *a1 = v7;
  }
  return a1;
}


// ===== _ZN14ParticleEngine8_releaseEP8Particle @ 0x1e1880 =====
int __fastcall ParticleEngine::_release(int this, Particle *a2)
{
  int v3; // r7
  int v4; // r6
  _DWORD *v5; // r4
  _DWORD *v6; // r3
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r2
  int *v10; // r6
  _DWORD *v11; // r3
  int v12; // r3
  int v13; // r3
  _DWORD *v14; // r1
  int v15; // r9
  int v16; // r8
  int v17; // r3
  _DWORD *v18; // r8
  int v19; // r1
  int v20; // r3
  unsigned int v21; // r10
  int v22; // r0
  const void *v23; // r1
  int v24; // r2
  int v25; // r11
  int v26; // r3

  v3 = this;
  v4 = 40 * *((_DWORD *)a2 + 100);
  v5 = (_DWORD *)(this + v4);
  v6 = *(_DWORD **)(this + v4 + 24);
  if ( v6 == (_DWORD *)(*(_DWORD *)(this + v4 + 32) - 4) )
  {
    v7 = v5[9];
    v8 = *(_DWORD *)(this + v4);
    v9 = v5[1];
    if ( v9 - ((v7 - v8) >> 2) <= 1 )
    {
      v14 = (_DWORD *)v5[5];
      v15 = ((v7 - (int)v14) >> 2) + 1;
      v16 = ((v7 - (int)v14) >> 2) + 2;
      if ( v9 <= 2 * v16 )
      {
        if ( v9 )
        {
          v21 = 2 * v9 + 2;
          if ( v21 >= 0x40000000 )
            sub_3AC550(v8);
        }
        else
        {
          v21 = 3;
        }
        v22 = operator new(4 * v21);
        v23 = (const void *)v5[5];
        v24 = (v5[9] + 4 - (int)v23) >> 2;
        v25 = v22;
        v18 = (_DWORD *)(v22 + 4 * ((v21 - v16) >> 1));
        if ( v24 )
          memmove(v18, v23, 4 * v24);
        operator delete(*(void **)(v3 + v4));
        *(_DWORD *)(v3 + v4) = v25;
        v5[1] = v21;
      }
      else
      {
        v17 = v7 + 4 - (_DWORD)v14;
        v18 = (_DWORD *)(v8 + 4 * ((v9 - v16) >> 1));
        if ( v14 <= v18 )
        {
          v26 = v17 >> 2;
          if ( v26 )
            memmove(&v18[v15 - v26], v14, 4 * v26);
        }
        else if ( v17 >> 2 )
        {
          memmove(v18, v14, 4 * (v17 >> 2));
        }
      }
      v5[5] = v18;
      v19 = *v18 + 512;
      v10 = &v18[v15 - 1];
      v5[3] = *v18;
      v5[9] = v10;
      v5[4] = v19;
      v20 = *v10;
      v5[8] = *v10 + 512;
      v5[7] = v20;
    }
    else
    {
      v10 = (int *)v5[9];
    }
    this = operator new(0x200u);
    v10[1] = this;
    v11 = (_DWORD *)v5[6];
    if ( v11 )
      *v11 = a2;
    v12 = v5[9];
    v5[9] = v12 + 4;
    v13 = *(_DWORD *)(v12 + 4);
    v5[8] = v13 + 512;
    v5[7] = v13;
    v5[6] = v13;
  }
  else
  {
    if ( v6 )
      *v6 = a2;
    v5[6] = v6 + 1;
  }
  return this;
}


// ===== _ZN14ParticleEngine4tickEv @ 0x1e19ac =====
int __fastcall ParticleEngine::tick(int this)
{
  int v1; // r9
  int v2; // r11
  int v3; // r8
  _DWORD *i; // r10
  int v5; // r2
  unsigned int v6; // r6
  unsigned int v7; // r4
  _BYTE *v8; // r5
  int v9; // r2
  int v10; // r0
  int v11; // lr
  int v12; // r3
  unsigned int v13; // r4
  int v14; // r5
  char *v15; // r3
  char *v16; // r0
  const void *v17; // r1
  int v18; // r2
  int v19; // [sp+4h] [bp-8h]

  v1 = this + 8;
  v2 = this + 56;
  v3 = this;
  v19 = this + 1056;
  do
  {
    for ( i = *(_DWORD **)(v1 - v3 + v19 - 8); i; i = (_DWORD *)*i )
    {
      v5 = i[2];
      v6 = (i[3] - v5) >> 2;
      if ( v6 )
      {
        v7 = 0;
        while ( 1 )
        {
          v8 = *(_BYTE **)(v5 + 4 * v7);
          this = (*(int (__fastcall **)(_BYTE *))(*(_DWORD *)v8 + 72))(v8);
          if ( v8[321] )
          {
            --*(_DWORD *)(v3 + 4 * *((_DWORD *)v8 + 100) + 3752);
            v9 = i[3];
            v10 = i[2] + 4 * v7;
            if ( v10 + 4 == v9 )
            {
              v9 = v10 + 4;
            }
            else
            {
              v11 = (v9 - (v10 + 4)) >> 2;
              if ( v11 )
              {
                memmove((void *)v10, (const void *)(v10 + 4), 4 * v11);
                v9 = i[3];
              }
            }
            i[3] = v9 - 4;
            --v6;
            this = ParticleEngine::_release(v3, (Particle *)v8);
            if ( v6 <= v7 )
              break;
          }
          else if ( v6 <= ++v7 )
          {
            break;
          }
          v5 = i[2];
        }
      }
    }
    v1 += 24;
  }
  while ( v1 != v2 );
  v12 = *(_DWORD *)(v3 + 1096);
  if ( (unsigned int)(*(_DWORD *)(v3 + 1100) - v12) >> 2 )
  {
    v13 = 0;
    do
    {
      v14 = *(_DWORD *)(v12 + 4 * v13);
      (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 8))(v14);
      this = (*(int (__fastcall **)(int))(*(_DWORD *)v14 + 16))(v14);
      if ( this )
      {
        v15 = *(char **)(v3 + 1100);
        v16 = (char *)(*(_DWORD *)(v3 + 1096) + 4 * v13);
        v17 = v16 + 4;
        v18 = v15 - (v16 + 4);
        if ( v16 + 4 == v15 )
        {
          v15 = v16 + 4;
        }
        else
        {
          v18 >>= 2;
          if ( v18 )
          {
            memmove(v16, v17, 4 * v18);
            v15 = *(char **)(v3 + 1100);
          }
        }
        *(_DWORD *)(v3 + 1100) = v15 - 4;
        --v13;
        this = (*(int (__fastcall **)(int, const void *, int))(*(_DWORD *)v14 + 4))(v14, v17, v18);
      }
      v12 = *(_DWORD *)(v3 + 1096);
      ++v13;
    }
    while ( v13 < (*(_DWORD *)(v3 + 1100) - v12) >> 2 );
  }
  return this;
}


// ===== _ZN14ParticleEngine19renderParticleLayerERSt13unordered_mapIPKSsSt6vectorIP8ParticleSaIS5_EESt4hashIS2_ESt8equal_toIS2_ESaISt4pairIKS2_S7_EEERK11MaterialPtrffffff @ 0x1e1aec =====
int __fastcall ParticleEngine::renderParticleLayer(
        int result,
        int a2,
        const MaterialPtr *a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        int a9)
{
  int **v10; // r4
  int *v12; // r3
  unsigned int v13; // r5
  int v14; // r0
  int i; // [sp+14h] [bp-8h]

  v10 = *(int ***)(a2 + 8);
  for ( i = result; v10; v10 = (int **)*v10 )
  {
    if ( v10[2] != v10[3] )
    {
      Textures::bindTexture(*(_DWORD *)(i + 1108), (const void **)v10[1], 0, 1);
      Tessellator::begin((Tessellator *)Tessellator::instance, ((char *)v10[3] - (char *)v10[2]) & 0xFFFFFFFC);
      v12 = v10[2];
      if ( (unsigned int)((char *)v10[3] - (char *)v12) >> 2 )
      {
        v13 = 0;
        do
        {
          v14 = v12[v13++];
          (*(void (__fastcall **)(int, char *, int, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v14 + 408))(
            v14,
            Tessellator::instance,
            a9,
            a4,
            LODWORD(a8),
            LODWORD(a5),
            LODWORD(a6),
            LODWORD(a7));
          v12 = v10[2];
        }
        while ( v13 < v10[3] - v12 && v13 != 0x3FFF );
      }
      result = Tessellator::draw((Tessellator *)Tessellator::instance, a3);
    }
  }
  return result;
}


// ===== _ZN14ParticleEngine6renderEP6Entityf @ 0x1e1bb4 =====
int __fastcall ParticleEngine::render(ParticleEngine *this, Entity *a2, int a3)
{
  float v6; // s15
  float v7; // s14
  float v8; // s16
  float v9; // s18
  float v10; // s19
  float v11; // s17
  float v12; // s18
  float v13; // r8
  int result; // r0
  int *v15; // r5
  int *i; // r8
  int v17; // t1
  float v18; // [sp+18h] [bp-1Ch] BYREF
  float v19; // [sp+1Ch] [bp-18h]
  float v20; // [sp+20h] [bp-14h]
  float v21[3]; // [sp+28h] [bp-Ch] BYREF

  Entity::getViewVector((Entity *)&v18, *(float *)&a2);
  Particle::playerViewDir = v18;
  flt_FA5BB0 = v19;
  flt_FA5BB4 = v20;
  Entity::getInterpolatedRotation((Entity *)v21, *(float *)&a2);
  v6 = (float)(0.017453 * v21[1]) * 10430.0;
  v7 = (float)(0.017453 * v21[0]) * 10430.0;
  v8 = Mth::_sin[(unsigned __int16)(int)(float)(v6 + 16384.0)];
  v9 = Mth::_sin[(unsigned __int16)(int)v7];
  v10 = v8 * v9;
  v11 = Mth::_sin[(unsigned __int16)(int)v6];
  v12 = -(float)(v11 * v9);
  v13 = Mth::_sin[(unsigned __int16)(int)(float)(v7 + 16384.0)];
  Entity::getInterpolatedPosition((Entity *)&v18, *(float *)&a2);
  Particle::off = v18;
  flt_FA5BBC = v19;
  flt_FA5BC0 = v20;
  ParticleEngine::renderParticleLayer(
    (int)this,
    (int)this + 1048,
    (ParticleEngine *)((char *)this + 3624),
    SLODWORD(v8),
    v11,
    v12,
    v10,
    v13,
    a3);
  result = ParticleEngine::renderParticleLayer(
             (int)this,
             (int)this + 1072,
             (ParticleEngine *)((char *)this + 3636),
             SLODWORD(v8),
             v11,
             v12,
             v10,
             v13,
             a3);
  v15 = (int *)*((_DWORD *)this + 274);
  for ( i = (int *)*((_DWORD *)this + 275);
        i != v15;
        result = (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v17 + 12))(
                   v17,
                   LODWORD(Particle::off),
                   LODWORD(flt_FA5BBC),
                   LODWORD(flt_FA5BC0),
                   a3) )
  {
    v17 = *v15++;
  }
  return result;
}


// ===== _ZN14ParticleEngine14countParticlesEv @ 0x1e1d28 =====
ParticleEngine *__fastcall ParticleEngine::countParticles(ParticleEngine *this, int a2)
{
  int v2; // r4
  int v3; // r1
  _DWORD *i; // r3
  int v5; // r0
  int v6; // r2
  int *v7; // r0
  unsigned int *v9; // r3
  int v10; // r2
  int (**v13)(); // [sp+34h] [bp-C0h] BYREF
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

  v2 = 0;
  sub_39B3B8(v20);
  v21 = 0;
  v20[28] = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v13 = off_48071C;
  v20[0] = off_480730;
  v14 = 0;
  sub_37E8AC((char *)&dword_34 + (_DWORD)&v13, 0);
  v15 = off_4806F4;
  v20[0] = off_480708;
  sub_37E8AC(v20, 0);
  v20[0] = off_4807D4;
  v13 = off_4807AC;
  v15 = off_4807C0;
  memset(&v16[1], 0, 24);
  v16[0] = off_47F718;
  sub_39CE7C(v17);
  v18 = 24;
  v16[0] = off_4805F0;
  v19 = &dword_FAFC44;
  sub_37E8AC(v20, v16);
  v3 = 0;
  do
  {
    for ( i = *(_DWORD **)(a2 + 1056 + v2); i; v3 += (v5 - v6) >> 2 )
    {
      v5 = i[3];
      v6 = i[2];
      i = (_DWORD *)*i;
    }
    v2 += 24;
  }
  while ( v2 != 48 );
  sub_380FB0(&v15, v3);
  sub_39E324(this, v16);
  v7 = v19 - 3;
  v16[0] = off_4805F0;
  v13 = off_4807AC;
  v20[0] = off_4807D4;
  v15 = off_4807C0;
  if ( v19 - 3 != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v19 - 1);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v7);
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


// ===== _ZN14ParticleEngine5clearEv @ 0x1e1f1c =====
void *__fastcall ParticleEngine::clear(ParticleEngine *this)
{
  char *v1; // r8
  int i; // r9
  _DWORD *j; // r5
  int v5; // r2
  unsigned int v6; // r1
  int v7; // r7
  unsigned int v8; // r4
  int v9; // r0
  int v10; // r3
  char *v11; // r8
  ParticleEngine *v12; // r5
  int v13; // r0
  int v14; // r4
  int v16; // r3
  int v17; // r4
  int v18; // r0

  v1 = (char *)this + 1056;
  for ( i = 0; i != 48; i += 24 )
  {
    for ( j = *(_DWORD **)&v1[i]; j; j = (_DWORD *)*j )
    {
      v5 = j[2];
      v6 = (unsigned int)(j[3] - v5) >> 2;
      if ( v6 )
      {
        v7 = j[3];
        v8 = 0;
        do
        {
          v9 = *(_DWORD *)(v5 + 4 * v8);
          v10 = v5;
          if ( v9 )
          {
            (*(void (__fastcall **)(int, unsigned int))(*(_DWORD *)v9 + 4))(v9, v6);
            v10 = j[2];
            v7 = j[3];
          }
          v6 = v7 - v10;
          ++v8;
          v5 = v10;
        }
        while ( v8 < (v7 - v10) >> 2 );
      }
      j[3] = v5;
    }
  }
  v11 = (char *)this + 28;
  v12 = this;
  do
  {
    while ( 1 )
    {
      v14 = *((_DWORD *)v12 + 6);
      if ( v14 == *((_DWORD *)v12 + 2) )
        break;
      if ( v14 == *((_DWORD *)v12 + 7) )
      {
        operator delete(*((void **)v12 + 6));
        v16 = *((_DWORD *)v12 + 9);
        *((_DWORD *)v11 + 2) = v16 - 4;
        v17 = *(_DWORD *)(v16 - 4);
        *((_DWORD *)v12 + 7) = v17;
        *((_DWORD *)v11 + 1) = v17 + 512;
        *((_DWORD *)v12 + 6) = v17 + 508;
        v18 = *(_DWORD *)(v17 + 508);
        if ( v18 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 4))(v18);
        *(_DWORD *)(v17 + 508) = 0;
      }
      else
      {
        *((_DWORD *)v12 + 6) = v14 - 4;
        v13 = *(_DWORD *)(v14 - 4);
        if ( v13 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
        *(_DWORD *)(v14 - 4) = 0;
      }
    }
    v12 = (ParticleEngine *)((char *)v12 + 40);
    v11 += 40;
  }
  while ( (ParticleEngine *)((char *)this + 1040) != v12 );
  memset((char *)this + 3752, 0, 0x68u);
  return j_memset((char *)this + 3648, 0, 0x68u);
}


// ===== _ZN14ParticleEngine8setLevelEP5Level @ 0x1e2004 =====
void *__fastcall ParticleEngine::setLevel(ParticleEngine *this, Level *a2)
{
  *((_DWORD *)this + 260) = a2;
  return ParticleEngine::clear(this);
}


// ===== _ZN14ParticleEngine5crackEP6EntityRK7TilePosa @ 0x1e7ee8 =====
Particle *__fastcall ParticleEngine::crack(ParticleEngine *this, Entity *a2, const TilePos *a3, int a4)
{
  const TilePos *v4; // r5
  Particle *result; // r0
  char *v9; // r4
  float v10; // s19
  unsigned int v11; // r0
  int v12; // r3
  float v13; // s16
  int v14; // r6
  int v15; // r1
  unsigned int *v16; // r7
  int v17; // r5
  unsigned int v18; // r3
  char *v19; // r0
  int v20; // r0
  char *v21; // r6
  char *v22; // r3
  unsigned int v23; // r1
  int v24; // r2
  int v25; // r5
  unsigned int v26; // r3
  unsigned int v27; // r3
  unsigned int v28; // r4
  float v29; // s17
  float v30; // s14
  float v31; // s16
  float v32; // s18
  float v33; // s13
  float v34; // s10
  float v35; // s12
  int v36; // r0
  Particle *v37; // r0
  unsigned int v38; // r0
  char *v39; // r1
  int v40; // r3
  char *v41; // r5
  float *v42; // [sp+14h] [bp-50h]
  _BYTE v43[4]; // [sp+1Ch] [bp-48h] BYREF
  float v44; // [sp+20h] [bp-44h] BYREF
  float v45; // [sp+24h] [bp-40h]
  float v46; // [sp+28h] [bp-3Ch]
  float v47[3]; // [sp+2Ch] [bp-38h] BYREF
  float v48; // [sp+38h] [bp-2Ch] BYREF
  float v49; // [sp+3Ch] [bp-28h]
  float v50; // [sp+40h] [bp-24h]
  _BYTE v51[32]; // [sp+44h] [bp-20h] BYREF

  v4 = (const TilePos *)*((_DWORD *)a2 + 12);
  result = TileSource::getTileAndData((TileSource *)v43, v4, a3);
  if ( v43[0] )
  {
    v9 = (char *)this + 1112;
    AABB::AABB((AABB *)v51);
    v42 = (float *)(*(int (__fastcall **)(_DWORD, const TilePos *, _DWORD, _DWORD, _DWORD, _BYTE *, _DWORD))(*(_DWORD *)Tile::tiles[v43[0]] + 12))(
                     Tile::tiles[v43[0]],
                     v4,
                     *(_DWORD *)a3,
                     *((_DWORD *)a3 + 1),
                     *((_DWORD *)a3 + 2),
                     v51,
                     0);
    v10 = (double)Random::genrand_int32((ParticleEngine *)((char *)this + 1112)) * 2.32830644e-10;
    v11 = Random::genrand_int32((ParticleEngine *)((char *)this + 1112));
    v12 = *((_DWORD *)this + 903);
    v13 = (double)v11 * 2.32830644e-10;
    if ( v12 < 624 )
    {
      v25 = v12 + 1;
      v26 = *((_DWORD *)this + v12 + 279);
    }
    else
    {
      if ( v12 == 625 )
      {
        v38 = 5489;
        v39 = (char *)this + 1112;
        v40 = 1;
        *((_DWORD *)this + 279) = 5489;
        do
        {
          v41 = v39 + 1112;
          v39 += 4;
          v38 = v40 + 1812433253 * (v38 ^ (v38 >> 30));
          ++v40;
          *((_DWORD *)v41 - 276) = v38;
        }
        while ( v40 != 624 );
        *((_DWORD *)this + 903) = 624;
      }
      v14 = 1112;
      v15 = *((_DWORD *)this + 279);
      v16 = (unsigned int *)((char *)this + 1112);
      v17 = 227;
      do
      {
        v18 = v15 & 0x80000000;
        v19 = &v9[v14 - 1104];
        v14 = (char *)++v16 - (char *)this;
        --v17;
        v15 = *(_DWORD *)v19;
        *v16 = v16[397]
             ^ ((*(_DWORD *)v19 & 0x7FFFFFFF | v18) >> 1)
             ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v19 & 1 | v18 & 1];
      }
      while ( v17 );
      v20 = *((_DWORD *)this + 506);
      v21 = (char *)this + 1112;
      do
      {
        v22 = v21 + 1112;
        v23 = v20 & 0x80000000;
        v24 = *(_DWORD *)&v9[v17 + 4];
        v17 += 4;
        v20 = *((_DWORD *)v21 + 229);
        v21 += 4;
        *((_DWORD *)v22 - 50) = v24
                              ^ ((v20 & 0x7FFFFFFF | v23) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v20 & 1 | v23 & 1];
      }
      while ( v17 != 1584 );
      v25 = 1;
      v26 = *((_DWORD *)this + 279);
      *((_DWORD *)this + 902) = *((_DWORD *)this + 675)
                              ^ ((*((_DWORD *)this + 902) & 0x80000000 | v26 & 0x7FFFFFFF) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v26 & 1];
    }
    *((_DWORD *)this + 903) = v25;
    v27 = ((v26 ^ (v26 >> 11)) << 7) & 0x9D2C5680 ^ v26 ^ (v26 >> 11);
    v28 = (v27 << 15) & 0xEFC60000 ^ v27;
    AABB::getBounds(v47, v42);
    v29 = v47[0] + -0.2;
    v30 = (double)(v28 ^ (v28 >> 18)) * 2.32830644e-10;
    v31 = v13 * (float)(v47[1] + -0.2);
    v32 = v30 * (float)(v47[2] + -0.2);
    Vec3::Vec3(&v48, (int *)a3);
    v33 = v42[1];
    v34 = v42[2];
    v35 = v42[3];
    v46 = (float)((float)(v35 + v50) + 0.1) + v32;
    v45 = (float)((float)(v34 + v49) + 0.1) + v31;
    v44 = (float)((float)(v33 + v48) + 0.1) + (float)(v10 * v29);
    switch ( a4 )
    {
      case 0:
        v45 = (float)(v34 + -0.1) + (float)*((int *)a3 + 1);
        break;
      case 1:
        v45 = (float)(v42[5] + 0.1) + (float)*((int *)a3 + 1);
        break;
      case 2:
        v46 = (float)(v35 + -0.1) + (float)*((int *)a3 + 2);
        break;
      case 3:
        v46 = (float)(v42[6] + 0.1) + (float)*((int *)a3 + 2);
        break;
      case 4:
        v44 = (float)(v33 + -0.1) + (float)*(int *)a3;
        break;
      case 5:
        v44 = (float)(v42[4] + 0.1) + (float)*(int *)a3;
        break;
      default:
        break;
    }
    v36 = *((_DWORD *)this + 260);
    v48 = 0.0;
    v49 = 0.0;
    v50 = 0.0;
    result = (Particle *)Level::addParticle(v36, 15, &v44, &v48, v43[0] + (v43[1] << 8));
    if ( result )
    {
      v37 = (Particle *)Particle::setPower(result, 0.2);
      return (Particle *)Particle::scale(v37, 0.6);
    }
  }
  return result;
}


// ===== _ZN14ParticleEngineC2ER5LevelR8Textures @ 0x1f30c4 =====
// Alternative name is '_ZN14ParticleEngineC1ER5LevelR8Textures'
void __fastcall ParticleEngine::ParticleEngine(ParticleEngine *this, Level *a2, Textures *a3)
{
  char *v3; // r11
  char *v4; // r5
  ParticleEngine *v5; // r6
  int v6; // r8
  int v7; // r0
  unsigned int v8; // r9
  int v9; // r7
  int v10; // r2
  int v11; // r7
  int v12; // r0
  unsigned int v13; // r10
  int v14; // r7
  int v15; // r0
  _DWORD *v16; // r12
  int v17; // lr
  int v18; // r2
  int v19; // r7
  _DWORD *v20; // r8
  int v21; // r0
  int v22; // r1
  int v23; // r2
  _DWORD *v24; // r3
  int v25; // r9
  int v26; // r0
  int v27; // r1
  int v28; // r2
  _DWORD *v29; // r3
  int v30; // r8
  int v31; // r3
  char *v32; // r4
  char *v33; // r11
  unsigned int v34; // r0
  size_t v35; // r10
  void *v36; // r8
  unsigned int TimeMs; // r0
  char *v38; // r2
  int v39; // r3
  unsigned int v40; // r1
  char *v41; // r0
  void *v42; // r0
  void *v43; // r0
  unsigned int *v44; // r3
  int v45; // r2
  unsigned int *v46; // r3
  int v47; // r2
  char *v48; // [sp+4h] [bp-60h]
  char *v49; // [sp+8h] [bp-5Ch]
  char *v50; // [sp+Ch] [bp-58h]
  int v52; // [sp+14h] [bp-50h]
  ParticleEngine *v53; // [sp+1Ch] [bp-48h]
  char *v54; // [sp+20h] [bp-44h]
  char v57[4]; // [sp+30h] [bp-34h] BYREF
  int v58; // [sp+38h] [bp-2Ch] BYREF
  int v59; // [sp+3Ch] [bp-28h]
  int v60; // [sp+40h] [bp-24h]
  int v61; // [sp+44h] [bp-20h]
  int v62; // [sp+48h] [bp-1Ch]
  _DWORD *v63; // [sp+4Ch] [bp-18h]
  int v64; // [sp+50h] [bp-14h]
  int v65; // [sp+54h] [bp-10h]
  int v66; // [sp+58h] [bp-Ch]
  _DWORD *v67; // [sp+5Ch] [bp-8h]

  v53 = (ParticleEngine *)((char *)this + 1040);
  v54 = (char *)this + 8;
  v48 = (char *)this + 16;
  v3 = (char *)this + 8;
  v4 = (char *)this + 8;
  v5 = this;
  v49 = (char *)this + 24;
  do
  {
    v6 = v4 - (char *)this;
    v59 = 8;
    v58 = 0;
    v50 = &v49[v4 - (char *)this];
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v7 = operator new(0x20u);
    v8 = (unsigned int)(v59 - 1) >> 1;
    v9 = v7;
    v58 = v7;
    *(_DWORD *)(v7 + 4 * v8) = operator new(0x200u);
    v63 = (_DWORD *)(v9 + 4 * v8);
    v10 = *v63;
    v67 = v63;
    v62 = v10 + 512;
    v61 = v10;
    v11 = *v63;
    *((_DWORD *)v4 - 2) = 0;
    *((_DWORD *)v48 - 2) = 0;
    *((_DWORD *)v48 - 1) = 0;
    *((_DWORD *)v3 + 2) = 0;
    *((_DWORD *)v3 + 3) = 0;
    *(_DWORD *)&v49[v5 - this] = 0;
    *(_DWORD *)&v49[v5 - this + 4] = 0;
    *(_DWORD *)&v49[v6] = 0;
    *((_DWORD *)v50 + 1) = 0;
    *((_DWORD *)v4 - 1) = 8;
    v66 = v11 + 512;
    v65 = v11;
    v64 = v11;
    v60 = v10;
    v12 = operator new(0x20u);
    v13 = (unsigned int)(*((_DWORD *)v4 - 1) - 1) >> 1;
    v14 = v12;
    *((_DWORD *)v4 - 2) = v12;
    v15 = operator new(0x200u);
    v16 = (_DWORD *)(v14 + 4 * v13);
    *v16 = v15;
    *((_DWORD *)v3 + 3) = v16;
    v17 = *v16;
    v18 = v58;
    *((_DWORD *)v48 - 1) = *v16;
    *((_DWORD *)v3 + 2) = v17 + 512;
    *((_DWORD *)v50 + 1) = v16;
    v19 = *v16;
    v52 = v18;
    *(_DWORD *)&v49[v5 - this + 4] = *v16;
    *(_DWORD *)&v49[v6] = v19 + 512;
    *((_DWORD *)v5 + 6) = v19;
    *((_DWORD *)v5 + 2) = v17;
    if ( v18 )
    {
      v20 = (_DWORD *)((char *)this + v48 - v54);
      v21 = v60;
      v22 = v61;
      v23 = v62;
      v24 = v63;
      v60 = v17;
      v61 = v17;
      v62 = v17 + 512;
      *v20 = v21;
      v20[1] = v22;
      v20[2] = v23;
      v20[3] = v24;
      v25 = *((_DWORD *)v5 + 1);
      v26 = v64;
      v27 = v65;
      v28 = v66;
      v29 = v67;
      v30 = v59;
      v64 = v19;
      v65 = v19;
      *((_DWORD *)v5 + 6) = v26;
      *((_DWORD *)v5 + 7) = v27;
      *((_DWORD *)v5 + 8) = v28;
      *((_DWORD *)v5 + 9) = v29;
      v31 = *((_DWORD *)v4 - 2);
      v63 = v16;
      v66 = v19 + 512;
      v67 = v16;
      v58 = v31;
      *((_DWORD *)v4 - 2) = v52;
      v59 = v25;
      *((_DWORD *)v5 + 1) = v30;
    }
    v5 = (ParticleEngine *)((char *)v5 + 40);
    v3 += 40;
    v48 += 40;
    std::deque<std::unique_ptr<Particle>>::~deque((int)&v58);
    v4 += 40;
  }
  while ( v5 != v53 );
  v32 = (char *)this + 1064;
  v33 = (char *)this + 1048;
  *((_DWORD *)this + 260) = a2;
  do
  {
    *((_DWORD *)v32 - 3) = 0;
    *((_DWORD *)v33 + 2) = 0;
    *((_DWORD *)v33 + 3) = 0;
    *((float *)v33 + 4) = 1.0;
    *((_DWORD *)v33 + 5) = 0;
    v34 = sub_3AC360(v32, 10);
    *((_DWORD *)v32 - 3) = v34;
    if ( v34 >= 0x40000000 )
      sub_3AC550(v34);
    v35 = 4 * v34;
    v33 += 24;
    v32 += 24;
    v36 = (void *)operator new(4 * v34);
    memset(v36, 0, v35);
    *((_DWORD *)v32 - 10) = v36;
  }
  while ( v33 != (char *)this + 1096 );
  *((_DWORD *)this + 274) = 0;
  *((_DWORD *)this + 275) = 0;
  *((_DWORD *)this + 276) = 0;
  *((_DWORD *)this + 277) = a3;
  TimeMs = getTimeMs();
  *((_BYTE *)this + 3616) = 0;
  v38 = (char *)this + 1112;
  v39 = 1;
  v40 = TimeMs;
  *((_DWORD *)this + 278) = TimeMs;
  *((_DWORD *)this + 905) = 0;
  *((_DWORD *)this + 279) = TimeMs;
  do
  {
    v41 = v38 + 1112;
    v38 += 4;
    v40 = v39 + 1812433253 * (v40 ^ (v40 >> 30));
    ++v39;
    *((_DWORD *)v41 - 276) = v40;
  }
  while ( v39 != 624 );
  *((_DWORD *)this + 903) = 624;
  sub_3AC20C(&v58, "particles_opaque", v57);
  MaterialPtr::MaterialPtr(
    (ParticleEngine *)((char *)this + 3624),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v58);
  v42 = (void *)(v58 - 12);
  if ( (int *)(v58 - 12) != &dword_FAFC38 )
  {
    v46 = (unsigned int *)(v58 - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v42);
  }
  sub_3AC20C(&v58, "particles_alpha", v57);
  MaterialPtr::MaterialPtr(
    (ParticleEngine *)((char *)this + 3636),
    (RenderMaterialGroup *)&RenderMaterialGroup::common,
    (int)&v58);
  v43 = (void *)(v58 - 12);
  if ( (int *)(v58 - 12) != &dword_FAFC38 )
  {
    v44 = (unsigned int *)(v58 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v43);
  }
  *((_DWORD *)this + 916) = 24;
  *((_DWORD *)this + 915) = 24;
  *((_DWORD *)this + 919) = 24;
  *((_DWORD *)this + 927) = 128;
  *((_DWORD *)this + 937) = 40;
  ParticleEngine::clear(this);
}


// ===== _ZN14ParticleEngineD2Ev @ 0x1f3464 =====
// Alternative name is '_ZN14ParticleEngineD1Ev'
void __fastcall ParticleEngine::~ParticleEngine(RenderMaterialGroup **this)
{
  void *v2; // r0
  ParticleEngine *v3; // r10
  char *v4; // r8
  ParticleEngine *v5; // r5
  _DWORD *v6; // r11
  void *v7; // r0
  _DWORD *v8; // r4
  void *v9; // t1
  ParticleEngine *v10; // r4

  ParticleEngine::clear((ParticleEngine *)this);
  MaterialPtr::~MaterialPtr(this + 909);
  MaterialPtr::~MaterialPtr(this + 906);
  v2 = *(this + 274);
  if ( v2 )
    operator delete(v2);
  v3 = (ParticleEngine *)(this + 274);
  v4 = (char *)(this + 270);
  v5 = (ParticleEngine *)(this + 274);
  do
  {
    v6 = *(_DWORD **)&v4[v5 - v3];
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = (void *)v6[2];
        v8 = (_DWORD *)*v6;
        if ( v7 )
          operator delete(v7);
        operator delete(v6);
        if ( !v8 )
          break;
        v6 = v8;
      }
    }
    memset(*((void **)v5 - 6), 0, 4 * *((_DWORD *)v5 - 5));
    *((_DWORD *)v5 - 3) = 0;
    *(_DWORD *)&v4[v5 - v3] = 0;
    v9 = (void *)*((_DWORD *)v5 - 6);
    v5 = (ParticleEngine *)((char *)v5 - 24);
    operator delete(v9);
  }
  while ( this + 262 != (RenderMaterialGroup **)v5 );
  v10 = (ParticleEngine *)(this + 260);
  do
  {
    v10 = (ParticleEngine *)((char *)v10 - 40);
    std::deque<std::unique_ptr<Particle>>::~deque((int)v10);
  }
  while ( this != (RenderMaterialGroup **)v10 );
}


// ===== _ZN14ParticleEngine17addCustomParticleEP14CustomParticle @ 0x1f6ab8 =====
void __fastcall ParticleEngine::addCustomParticle(ParticleEngine *this, CustomParticle *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  CustomParticle *v4; // [sp+4h] [bp-8h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 275);
  v3 = (_DWORD *)*((_DWORD *)this + 276);
  v4 = a2;
  if ( v2 == v3 )
  {
    std::vector<CustomParticle *>::_M_emplace_back_aux<CustomParticle * const&>((void **)this + 274, (int *)&v4);
  }
  else
  {
    if ( v2 )
    {
      *v2 = a2;
      v2 = (_DWORD *)*((_DWORD *)this + 275);
    }
    *((_DWORD *)this + 275) = v2 + 1;
  }
}


// ===== _ZN14ParticleEngine8instanceE12ParticleTypeRK4Vec3S3_i @ 0x2019fc =====
unsigned __int8 *__fastcall ParticleEngine::instance(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // r4
  unsigned int v7; // r0
  unsigned __int8 *v11; // r7
  int v12; // r5
  void **v13; // r0
  unsigned __int8 **v14; // r2
  void **v15; // r3
  unsigned __int8 *result; // r0
  int v17; // r3
  unsigned __int8 *v18; // r0
  unsigned __int8 *v19; // [sp+4h] [bp-10h] BYREF
  int v20; // [sp+8h] [bp-Ch] BYREF
  unsigned __int8 *v21; // [sp+Ch] [bp-8h] BYREF

  v5 = a1 + 4 * a2;
  v7 = *(_DWORD *)(v5 + 3648);
  if ( v7 && v7 < *(_DWORD *)(v5 + 3752) )
    return 0;
  ParticleEngine::_get(&v19, a1, a2);
  v11 = v19;
  if ( v19 )
    goto LABEL_4;
  ParticleEngine::_create((int *)&v21, a1, a2);
  v17 = (int)v21;
  v18 = v19;
  v21 = 0;
  v19 = (unsigned __int8 *)v17;
  if ( v18 )
  {
    (*(void (__fastcall **)(unsigned __int8 *))(*(_DWORD *)v18 + 4))(v18);
    if ( v21 )
      (*(void (__fastcall **)(unsigned __int8 *))(*(_DWORD *)v21 + 4))(v21);
  }
  v11 = v19;
  result = v19;
  if ( v19 )
  {
LABEL_4:
    Particle::_init(v11, a3, a4, a5);
    v12 = a1 + 24 * v19[408];
    v20 = (*(int (__fastcall **)(unsigned __int8 *))(*(_DWORD *)v19 + 412))(v19);
    v13 = (void **)std::__detail::_Map_base<std::string const*,std::pair<std::string const* const,std::vector<Particle *>>,std::allocator<std::pair<std::string const* const,std::vector<Particle *>>>,std::__detail::_Select1st,std::equal_to<std::string const*>,std::hash<std::string const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
                     (_DWORD *)(v12 + 1048),
                     (unsigned int *)&v20);
    v21 = v19;
    v14 = (unsigned __int8 **)v13[1];
    v15 = v13;
    if ( v14 == v13[2] )
    {
      std::vector<Particle *>::_M_emplace_back_aux<Particle *>(v13, (int *)&v21);
      result = v19;
    }
    else
    {
      if ( v14 )
      {
        *v14 = v19;
        result = v19;
        v14 = (unsigned __int8 **)v15[1];
      }
      else
      {
        result = v19;
      }
      v15[1] = v14 + 1;
    }
    ++*(_DWORD *)(v5 + 3752);
  }
  return result;
}


// ===== _ZN14ParticleEngine14_destroyEffectERK7TilePos8FullTileRK4Vec3 @ 0x201acc =====
unsigned __int8 *__fastcall ParticleEngine::_destroyEffect(
        unsigned __int8 *result,
        int *a2,
        unsigned __int8 *a3,
        float *a4)
{
  int v5; // r2
  int v6; // r8
  int v9; // r3
  int v10; // s15
  int v11; // r7
  float v12; // s21
  int v13; // r4
  int v14; // s15
  int v15; // s9
  float v16; // s13
  float v17; // s14
  float v18; // s6
  float v19; // s15
  float v20; // s7
  float v21; // s8
  float v22; // s9
  int v23; // [sp+0h] [bp-2Ch]
  int i; // [sp+Ch] [bp-20h]
  float v25; // [sp+10h] [bp-1Ch] BYREF
  float v26; // [sp+14h] [bp-18h]
  float v27; // [sp+18h] [bp-14h]
  float v28[4]; // [sp+1Ch] [bp-10h] BYREF

  v5 = *a3;
  v6 = (int)result;
  if ( v5 )
  {
    v9 = v5;
    v10 = 0;
    for ( i = 0; ; v10 = i )
    {
      v11 = 1;
      v12 = (float)((float)v10 + 0.5) * 0.25;
      while ( 1 )
      {
        v13 = 0;
        while ( 1 )
        {
          v14 = v13;
          v15 = a2[1];
          v16 = a4[2];
          v17 = *a4;
          ++v13;
          v18 = (float)v14;
          v19 = a4[1];
          v23 = v9 + (a3[1] << 8);
          v20 = (float)a2[2];
          v21 = (float)*a2;
          v27 = v20 + (float)((float)(v18 + 0.5) * 0.25);
          v22 = (float)v15;
          v25 = v12 + v21;
          v26 = (float)((float)((float)v11 + 0.5) * 0.25) + v22;
          v28[2] = v16 + (float)((float)((float)(-0.5 - v20) + v27) * 0.2);
          v28[0] = v17 + (float)((float)((float)(-0.5 - v21) + (float)(v12 + v21)) * 0.2);
          v28[1] = v19 + (float)((float)((float)(-0.5 - v22) + v26) * 0.2);
          result = ParticleEngine::instance(v6, 15, (int)&v25, (int)v28, v23);
          if ( v13 == 4 )
            break;
          v9 = *a3;
        }
        if ( ++v11 == 4 )
          break;
        v9 = *a3;
      }
      if ( ++i == 4 )
        break;
      v9 = *a3;
    }
  }
  return result;
}


// ===== _ZN14ParticleEngine14_destroyEffectER10TileSourceiiiRK4Vec3 @ 0x201bf4 =====
unsigned __int8 *__fastcall ParticleEngine::_destroyEffect(
        unsigned __int8 *a1,
        const TilePos *a2,
        int a3,
        int a4,
        int a5,
        float *a6)
{
  unsigned __int8 *result; // r0
  _BYTE v9[8]; // [sp+0h] [bp-1Ch] BYREF
  unsigned __int8 v10[4]; // [sp+8h] [bp-14h] BYREF
  int v11[4]; // [sp+Ch] [bp-10h] BYREF

  v11[0] = a3;
  v11[1] = a4;
  v11[2] = a5;
  result = (unsigned __int8 *)TileSource::getTileAndData((TileSource *)v9, a2, (const TilePos *)v11);
  if ( v9[0] )
  {
    v10[0] = v9[0];
    v10[1] = v9[1];
    ParticleEngine::_destroyEffect(a1, v11, v10, a6);
    result = (unsigned __int8 *)(*(int (__fastcall **)(_DWORD, const TilePos *, int *, int *))(*(_DWORD *)Tile::tiles[v9[0]]
                                                                                             + 108))(
                                  Tile::tiles[v9[0]],
                                  a2,
                                  v11,
                                  v11);
    if ( result )
    {
      TileSource::getTileAndData((TileSource *)v10, a2, (const TilePos *)v11);
      return ParticleEngine::_destroyEffect(a1, v11, v10, a6);
    }
  }
  return result;
}


