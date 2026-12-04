// ===== _ZN6MotiveD2Ev @ 0x161a68 =====
// Alternative name is '_ZN6MotiveD1Ev'
void __fastcall Motive::~Motive(Motive *this)
{
  int v1; // r2
  int *v2; // r0
  unsigned int *v3; // r2
  int v4; // r3

  v1 = *(_DWORD *)this;
  v2 = (int *)(*(_DWORD *)this - 12);
  if ( v2 != &dword_FAFC38 )
  {
    v3 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v4 = __ldrex(v3);
    while ( __strex(v4 - 1, v3) );
    __dmb(0xFu);
    if ( v4 <= 0 )
      operator delete(v2);
  }
}


// ===== _ZN6MotiveC2ESsiiiib @ 0x16a1b4 =====
// Alternative name is '_ZN6MotiveC1ESsiiiib'
int __fastcall Motive::Motive(int a1, int a2, int a3, int a4, int a5, int a6, char a7)
{
  sub_3AB8DC(a1, a2);
  *(_DWORD *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 12) = a5;
  *(_DWORD *)(a1 + 16) = a6;
  *(_BYTE *)(a1 + 20) = a7;
  return a1;
}


// ===== _ZN6Motive19getAllMotivesAsListEv @ 0x187310 =====
Motive *__fastcall Motive::getAllMotivesAsList(Motive *this)
{
  _DWORD *v2; // r2
  _DWORD *v3; // r3
  _DWORD *v4; // r2
  _DWORD *v5; // r2
  _DWORD *v6; // r2
  _DWORD *v7; // r2
  _DWORD *v8; // r2
  _DWORD *v9; // r2
  _DWORD *v10; // r2
  _DWORD *v11; // r2
  _DWORD *v12; // r2
  _DWORD *v13; // r2
  _DWORD *v14; // r2
  _DWORD *v15; // r2
  _DWORD *v16; // r2
  _DWORD *v17; // r2
  _DWORD *v18; // r2
  _DWORD *v19; // r2
  _DWORD *v20; // r2
  _DWORD *v21; // r2
  _DWORD *v22; // r2
  _DWORD *v23; // r2
  _DWORD *v24; // r2
  _DWORD *v25; // r2
  _DWORD *v26; // r2
  _DWORD *v27; // r2
  _DWORD *v28; // r2
  _DWORD *v29; // r2
  void *v31; // [sp+4h] [bp-4h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  v31 = &Motive::Kebab;
  std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
  v2 = (_DWORD *)*((_DWORD *)this + 1);
  v3 = (_DWORD *)*((_DWORD *)this + 2);
  v31 = &Motive::Aztec2;
  if ( v2 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v4 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v2 )
    {
      *v2 = &Motive::Aztec2;
      v2 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v4 = v2 + 1;
    *((_DWORD *)this + 1) = v4;
  }
  v31 = &Motive::Alban;
  if ( v4 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v5 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v4 )
    {
      *v4 = &Motive::Alban;
      v4 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v5 = v4 + 1;
    *((_DWORD *)this + 1) = v5;
  }
  v31 = &Motive::Bomb;
  if ( v5 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v6 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v5 )
    {
      *v5 = &Motive::Bomb;
      v5 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v6 = v5 + 1;
    *((_DWORD *)this + 1) = v6;
  }
  v31 = &Motive::Plant;
  if ( v6 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v7 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v6 )
    {
      *v6 = &Motive::Plant;
      v6 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v7 = v6 + 1;
    *((_DWORD *)this + 1) = v7;
  }
  v31 = &Motive::Wasteland;
  if ( v7 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v8 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v7 )
    {
      *v7 = &Motive::Wasteland;
      v7 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v8 = v7 + 1;
    *((_DWORD *)this + 1) = v8;
  }
  v31 = &Motive::Pool;
  if ( v8 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v9 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v8 )
    {
      *v8 = &Motive::Pool;
      v8 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v9 = v8 + 1;
    *((_DWORD *)this + 1) = v9;
  }
  v31 = &Motive::Courbet;
  if ( v9 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v10 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v9 )
    {
      *v9 = &Motive::Courbet;
      v9 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v10 = v9 + 1;
    *((_DWORD *)this + 1) = v10;
  }
  v31 = &Motive::Sea;
  if ( v10 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v11 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v10 )
    {
      *v10 = &Motive::Sea;
      v10 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v11 = v10 + 1;
    *((_DWORD *)this + 1) = v11;
  }
  v31 = &Motive::Sunset;
  if ( v11 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v12 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v11 )
    {
      *v11 = &Motive::Sunset;
      v11 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v12 = v11 + 1;
    *((_DWORD *)this + 1) = v12;
  }
  v31 = &Motive::Creebet;
  if ( v12 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v13 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v12 )
    {
      *v12 = &Motive::Creebet;
      v12 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v13 = v12 + 1;
    *((_DWORD *)this + 1) = v13;
  }
  v31 = &Motive::Wanderer;
  if ( v13 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v14 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v13 )
    {
      *v13 = &Motive::Wanderer;
      v13 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v14 = v13 + 1;
    *((_DWORD *)this + 1) = v14;
  }
  v31 = &Motive::Graham;
  if ( v14 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v15 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v14 )
    {
      *v14 = &Motive::Graham;
      v14 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v15 = v14 + 1;
    *((_DWORD *)this + 1) = v15;
  }
  v31 = &Motive::Match;
  if ( v15 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v16 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v15 )
    {
      *v15 = &Motive::Match;
      v15 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v16 = v15 + 1;
    *((_DWORD *)this + 1) = v16;
  }
  v31 = &Motive::Bust;
  if ( v16 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v17 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v16 )
    {
      *v16 = &Motive::Bust;
      v16 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v17 = v16 + 1;
    *((_DWORD *)this + 1) = v17;
  }
  v31 = &Motive::Stage;
  if ( v17 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v18 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v17 )
    {
      *v17 = &Motive::Stage;
      v17 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v18 = v17 + 1;
    *((_DWORD *)this + 1) = v18;
  }
  v31 = &Motive::Void;
  if ( v18 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v19 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v18 )
    {
      *v18 = &Motive::Void;
      v18 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v19 = v18 + 1;
    *((_DWORD *)this + 1) = v19;
  }
  v31 = &Motive::SkullAndRoses;
  if ( v19 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v20 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v19 )
    {
      *v19 = &Motive::SkullAndRoses;
      v19 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v20 = v19 + 1;
    *((_DWORD *)this + 1) = v20;
  }
  v31 = &Motive::Fighters;
  if ( v20 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v21 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v20 )
    {
      *v20 = &Motive::Fighters;
      v20 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v21 = v20 + 1;
    *((_DWORD *)this + 1) = v21;
  }
  v31 = &Motive::Pointer;
  if ( v21 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v22 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v21 )
    {
      *v21 = &Motive::Pointer;
      v21 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v22 = v21 + 1;
    *((_DWORD *)this + 1) = v22;
  }
  v31 = &Motive::Pigscene;
  if ( v22 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v23 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v22 )
    {
      *v22 = &Motive::Pigscene;
      v22 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v23 = v22 + 1;
    *((_DWORD *)this + 1) = v23;
  }
  v31 = &Motive::BurningSkull;
  if ( v23 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v24 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v23 )
    {
      *v23 = &Motive::BurningSkull;
      v23 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v24 = v23 + 1;
    *((_DWORD *)this + 1) = v24;
  }
  v31 = &Motive::Skeleton;
  if ( v24 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v25 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v24 )
    {
      *v24 = &Motive::Skeleton;
      v24 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v25 = v24 + 1;
    *((_DWORD *)this + 1) = v25;
  }
  v31 = &Motive::DonkeyKong;
  if ( v25 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v26 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v25 )
    {
      *v25 = &Motive::DonkeyKong;
      v25 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v26 = v25 + 1;
    *((_DWORD *)this + 1) = v26;
  }
  v31 = &Motive::Earth;
  if ( v26 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v27 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v26 )
    {
      *v26 = &Motive::Earth;
      v26 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v27 = v26 + 1;
    *((_DWORD *)this + 1) = v27;
  }
  v31 = &Motive::Wind;
  if ( v27 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v28 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v27 )
    {
      *v27 = &Motive::Wind;
      v27 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v28 = v27 + 1;
    *((_DWORD *)this + 1) = v28;
  }
  v31 = &Motive::Fire;
  if ( v28 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
    v29 = (_DWORD *)*((_DWORD *)this + 1);
    v3 = (_DWORD *)*((_DWORD *)this + 2);
  }
  else
  {
    if ( v28 )
    {
      *v28 = &Motive::Fire;
      v28 = (_DWORD *)*((_DWORD *)this + 1);
      v3 = (_DWORD *)*((_DWORD *)this + 2);
    }
    v29 = v28 + 1;
    *((_DWORD *)this + 1) = v29;
  }
  v31 = &Motive::Water;
  if ( v29 == v3 )
  {
    std::vector<Motive const*>::_M_emplace_back_aux<Motive const*>((void **)this, (int *)&v31);
  }
  else
  {
    if ( v29 )
    {
      *v29 = &Motive::Water;
      v29 = (_DWORD *)*((_DWORD *)this + 1);
    }
    *((_DWORD *)this + 1) = v29 + 1;
  }
  return this;
}


// ===== _ZN6Motive15getMotiveByNameERKSs @ 0x1877b4 =====
const void **__fastcall Motive::getMotiveByName(const void **a1)
{
  const void ***v2; // r8
  const void ***v3; // r10
  _DWORD *v4; // r7
  const void ***v5; // r4
  size_t v6; // r6
  const void **v7; // r5
  const void **v8; // t1
  const void *v9; // r0
  const void ***v11; // [sp+4h] [bp-Ch] BYREF
  const void ***v12; // [sp+8h] [bp-8h]

  Motive::getAllMotivesAsList((Motive *)&v11);
  v2 = v11;
  v3 = v12;
  if ( v11 == v12 )
  {
LABEL_9:
    v7 = (const void **)Motive::DefaultImage;
  }
  else
  {
    v4 = *a1;
    v5 = v11;
    v6 = *(v4 - 3);
    while ( 1 )
    {
      v8 = *v5++;
      v7 = v8;
      v9 = *v8;
      if ( *((_DWORD *)*v8 - 3) == v6 && !memcmp(v9, v4, v6) )
        break;
      if ( v3 == v5 )
        goto LABEL_9;
    }
  }
  if ( v2 )
    operator delete(v2);
  return v7;
}


// ===== DATA _ZN6Motive5KebabE_ptr @ 0x4819e0 =====
// hex: 98adf50050adf50068adf50038adf50020adf50008adf500f0acf500d8acf500
// ===== DATA _ZN6Motive6Aztec2E_ptr @ 0x4819e4 =====
// hex: 50adf50068adf50038adf50020adf50008adf500f0acf500d8acf500c0acf500
// ===== DATA _ZN6Motive5AlbanE_ptr @ 0x4819e8 =====
// hex: 68adf50038adf50020adf50008adf500f0acf500d8acf500c0acf500a8acf500
// ===== DATA _ZN6Motive4BombE_ptr @ 0x4819ec =====
// hex: 38adf50020adf50008adf500f0acf500d8acf500c0acf500a8acf50090acf500
// ===== DATA _ZN6Motive5PlantE_ptr @ 0x4819f0 =====
// hex: 20adf50008adf500f0acf500d8acf500c0acf500a8acf50090acf50078acf500
// ===== DATA _ZN6Motive9WastelandE_ptr @ 0x4819f4 =====
// hex: 08adf500f0acf500d8acf500c0acf500a8acf50090acf50078acf50060acf500
// ===== DATA _ZN6Motive4PoolE_ptr @ 0x4819f8 =====
// hex: f0acf500d8acf500c0acf500a8acf50090acf50078acf50060acf50048acf500
// ===== DATA _ZN6Motive7CourbetE_ptr @ 0x4819fc =====
// hex: d8acf500c0acf500a8acf50090acf50078acf50060acf50048acf50030acf500
// ===== DATA _ZN6Motive3SeaE_ptr @ 0x481a00 =====
// hex: c0acf500a8acf50090acf50078acf50060acf50048acf50030acf50018acf500
// ===== DATA _ZN6Motive6SunsetE_ptr @ 0x481a04 =====
// hex: a8acf50090acf50078acf50060acf50048acf50030acf50018acf50000acf500
// ===== DATA _ZN6Motive7CreebetE_ptr @ 0x481a08 =====
// hex: 90acf50078acf50060acf50048acf50030acf50018acf50000acf500e8abf500
// ===== DATA _ZN6Motive8WandererE_ptr @ 0x481a0c =====
// hex: 78acf50060acf50048acf50030acf50018acf50000acf500e8abf500d0abf500
// ===== DATA _ZN6Motive6GrahamE_ptr @ 0x481a10 =====
// hex: 60acf50048acf50030acf50018acf50000acf500e8abf500d0abf500b8abf500
// ===== DATA _ZN6Motive5MatchE_ptr @ 0x481a14 =====
// hex: 48acf50030acf50018acf50000acf500e8abf500d0abf500b8abf500a0abf500
// ===== DATA _ZN6Motive4BustE_ptr @ 0x481a18 =====
// hex: 30acf50018acf50000acf500e8abf500d0abf500b8abf500a0abf50088abf500
// ===== DATA _ZN6Motive5StageE_ptr @ 0x481a1c =====
// hex: 18acf50000acf500e8abf500d0abf500b8abf500a0abf50088abf50070abf500
// ===== DATA _ZN6Motive4VoidE_ptr @ 0x481a20 =====
// hex: 00acf500e8abf500d0abf500b8abf500a0abf50088abf50070abf50058abf500
// ===== DATA _ZN6Motive13SkullAndRosesE_ptr @ 0x481a24 =====
// hex: e8abf500d0abf500b8abf500a0abf50088abf50070abf50058abf50040abf500
// ===== DATA _ZN6Motive8FightersE_ptr @ 0x481a28 =====
// hex: d0abf500b8abf500a0abf50088abf50070abf50058abf50040abf50028abf500
// ===== DATA _ZN6Motive7PointerE_ptr @ 0x481a2c =====
// hex: b8abf500a0abf50088abf50070abf50058abf50040abf50028abf50010abf500
// ===== DATA _ZN6Motive8PigsceneE_ptr @ 0x481a30 =====
// hex: a0abf50088abf50070abf50058abf50040abf50028abf50010abf500f8aaf500
// ===== DATA _ZN6Motive12BurningSkullE_ptr @ 0x481a34 =====
// hex: 88abf50070abf50058abf50040abf50028abf50010abf500f8aaf50010404800
// ===== DATA _ZN6Motive8SkeletonE_ptr @ 0x481a38 =====
// hex: 70abf50058abf50040abf50028abf50010abf500f8aaf500104048001828fa00
// ===== DATA _ZN6Motive10DonkeyKongE_ptr @ 0x481a3c =====
// hex: 58abf50040abf50028abf50010abf500f8aaf500104048001828fa00a87e4200
// ===== DATA _ZN6Motive5EarthE_ptr @ 0x481a40 =====
// hex: 40abf50028abf50010abf500f8aaf500104048001828fa00a87e4200c87e4200
// ===== DATA _ZN6Motive4WindE_ptr @ 0x481a44 =====
// hex: 28abf50010abf500f8aaf500104048001828fa00a87e4200c87e4200f0cbf900
// ===== DATA _ZN6Motive4FireE_ptr @ 0x481a48 =====
// hex: 10abf500f8aaf500104048001828fa00a87e4200c87e4200f0cbf90074cbf900
// ===== DATA _ZN6Motive5WaterE_ptr @ 0x481a4c =====
// hex: f8aaf500104048001828fa00a87e4200c87e4200f0cbf90074cbf9007ccaf900
// ===== DATA _ZN6Motive12DefaultImageE_ptr @ 0x481a50 =====
// hex: 104048001828fa00a87e4200c87e4200f0cbf90074cbf9007ccaf90050cbf900
// ===== DATA _ZN6MotiveD2Ev_ptr @ 0x481b6c =====
// hex: 691a160080adf500f5de1500e1fe1500c0aaf50005ca150088aaf50019e61500
// ===== DATA _ZN6Motive5AztecE_ptr @ 0x481b70 =====
// hex: 80adf500f5de1500e1fe1500c0aaf50005ca150088aaf50019e6150084aaf500
// ===== DATA _ZN6Motive12DefaultImageE @ 0x484010 =====
// hex: 98adf500ffffffff000000000000000000000000000000000000000000000000
// ===== DATA _ZN6Motive5WaterE @ 0xf5aaf8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4FireE @ 0xf5ab10 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4WindE @ 0xf5ab28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5EarthE @ 0xf5ab40 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive10DonkeyKongE @ 0xf5ab58 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive8SkeletonE @ 0xf5ab70 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive12BurningSkullE @ 0xf5ab88 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive8PigsceneE @ 0xf5aba0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive7PointerE @ 0xf5abb8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive8FightersE @ 0xf5abd0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive13SkullAndRosesE @ 0xf5abe8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4VoidE @ 0xf5ac00 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5StageE @ 0xf5ac18 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4BustE @ 0xf5ac30 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5MatchE @ 0xf5ac48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive6GrahamE @ 0xf5ac60 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive8WandererE @ 0xf5ac78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive7CreebetE @ 0xf5ac90 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive6SunsetE @ 0xf5aca8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive3SeaE @ 0xf5acc0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive7CourbetE @ 0xf5acd8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4PoolE @ 0xf5acf0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive9WastelandE @ 0xf5ad08 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5PlantE @ 0xf5ad20 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive4BombE @ 0xf5ad38 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive6Aztec2E @ 0xf5ad50 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5AlbanE @ 0xf5ad68 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5AztecE @ 0xf5ad80 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Motive5KebabE @ 0xf5ad98 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
