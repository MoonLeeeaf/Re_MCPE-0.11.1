// ===== _ZN12MutatedBiome14buildSurfaceAtER6RandomR10LevelChunkRK7TilePosf @ 0x20dfb4 =====
int __fastcall MutatedBiome::buildSurfaceAt(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 132) + 60))(*(_DWORD *)(a1 + 132));
}


// ===== _ZN12MutatedBiome22getCreatureProbabilityEv @ 0x20dfcc =====
int __fastcall MutatedBiome::getCreatureProbability(MutatedBiome *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 33) + 44))(*((_DWORD *)this + 33));
}


// ===== _ZN12MutatedBiome14getTreeFeatureEP6Random @ 0x20dfdc =====
int __fastcall MutatedBiome::getTreeFeature(MutatedBiome *this, Random *a2)
{
  return (*(int (__fastcall **)(_DWORD, Random *))(**((_DWORD **)this + 33) + 16))(*((_DWORD *)this + 33), a2);
}


// ===== _ZN12MutatedBiome15getFoliageColorEv @ 0x20dfec =====
int __fastcall MutatedBiome::getFoliageColor(MutatedBiome *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 33) + 48))(*((_DWORD *)this + 33));
}


// ===== _ZN12MutatedBiome13getGrassColorERK7TilePos @ 0x20dffc =====
int __fastcall MutatedBiome::getGrassColor(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 132) + 64))(*(_DWORD *)(a1 + 132));
}


// ===== _ZN12MutatedBiome6isSameEP5Biome @ 0x20e00c =====
int __fastcall MutatedBiome::isSame(MutatedBiome *this, Biome *a2)
{
  return (*(int (__fastcall **)(_DWORD, Biome *))(**((_DWORD **)this + 33) + 76))(*((_DWORD *)this + 33), a2);
}


// ===== _ZN12MutatedBiome8decorateEP10TileSourceR6RandomRK7TilePosbf @ 0x2102c4 =====
int __fastcall MutatedBiome::decorate(
        MutatedBiome *this,
        TileSource *a2,
        Random *a3,
        const TilePos *a4,
        bool a5,
        float a6)
{
  return BiomeDecorator::decorate(*(BiomeDecorator **)(*((_DWORD *)this + 33) + 4), a2, a3, this, a4, a5, a6);
}


// ===== _ZN12MutatedBiomeD2Ev @ 0x217ea8 =====
// Alternative name is '_ZN12MutatedBiomeD1Ev'
void __fastcall MutatedBiome::~MutatedBiome(MutatedBiome *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
}


// ===== _ZN12MutatedBiomeD0Ev @ 0x217ec8 =====
void __fastcall MutatedBiome::~MutatedBiome(MutatedBiome *this)
{
  *(_DWORD *)this = &off_436F08;
  Biome::~Biome(this);
  operator delete(this);
}


// ===== _ZN12MutatedBiomeC2EiP5Biome @ 0x245c24 =====
// Alternative name is '_ZN12MutatedBiomeC1EiP5Biome'
void __fastcall MutatedBiome::MutatedBiome(MutatedBiome *this, int a2, Biome *a3)
{
  int v5; // r1
  void *v6; // r0
  int v7; // lr
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r9
  int v13; // r8
  int v14; // r7
  char v15; // r12
  float v16; // s13
  float v17; // s14
  int v18; // r3
  unsigned int *v19; // r3
  int v20; // r2
  _DWORD v21[2]; // [sp+4h] [bp+0h] BYREF

  Biome::Biome((int)this, a2, *((_DWORD *)a3 + 29), 0);
  v5 = *((_DWORD *)a3 + 12);
  *((_DWORD *)this + 33) = a3;
  *(_DWORD *)this = &off_436F08;
  Biome::setColor((int)this, v5, 1);
  sub_3AB8DC(v21, (char *)a3 + 44);
  sub_3AB500(v21, " M", 2);
  sub_3A9DD0((char *)this + 44, v21);
  v6 = (void *)(v21[0] - 12);
  if ( (int *)(v21[0] - 12) != &dword_FAFC38 )
  {
    v19 = (unsigned int *)(v21[0] - 4);
    __dmb(0xFu);
    do
      v20 = __ldrex(v19);
    while ( __strex(v20 - 1, v19) );
    __dmb(0xFu);
    if ( v20 <= 0 )
      operator delete(v6);
  }
  *((_BYTE *)this + 56) = *((_BYTE *)a3 + 56);
  *((_BYTE *)this + 58) = *((_BYTE *)a3 + 58);
  v7 = *((_DWORD *)a3 + 19);
  v8 = *((_DWORD *)a3 + 20);
  v9 = *((_DWORD *)a3 + 21);
  v10 = *((_DWORD *)a3 + 22);
  v11 = *((_DWORD *)a3 + 23);
  v12 = *((_DWORD *)a3 + 16);
  v13 = *((_DWORD *)a3 + 17);
  v14 = *((_DWORD *)a3 + 15);
  *((_DWORD *)this + 18) = *((_DWORD *)a3 + 18);
  v15 = *((_BYTE *)a3 + 112);
  *((_DWORD *)this + 19) = v7;
  LOBYTE(v7) = *((_BYTE *)a3 + 113);
  *((_DWORD *)this + 16) = v12;
  *((_DWORD *)this + 15) = v14;
  *((_DWORD *)this + 17) = v13;
  *((_DWORD *)this + 20) = v8;
  *((_DWORD *)this + 21) = v9;
  *((_DWORD *)this + 22) = v10;
  *((_DWORD *)this + 23) = v11;
  *((_BYTE *)this + 112) = v15;
  *((_BYTE *)this + 113) = v7;
  std::vector<MobSpawnerData>::operator=((char **)this + 5, (char **)a3 + 5);
  std::vector<MobSpawnerData>::operator=((char **)this + 2, (char **)a3 + 2);
  std::vector<MobSpawnerData>::operator=((char **)this + 8, (char **)a3 + 8);
  v16 = *((float *)a3 + 19);
  v17 = *((float *)a3 + 18) + 0.1;
  v18 = *((_DWORD *)a3 + 17);
  *((_DWORD *)this + 16) = *((_DWORD *)a3 + 16);
  *((_DWORD *)this + 17) = v18;
  *((float *)this + 18) = v17;
  *((float *)this + 19) = v16 + 0.2;
}


// ===== DATA _ZTV12MutatedBiome @ 0x436f00 =====
// hex: 0000000000000000b1de2000bdde2000a97e2100c97e2100dddf2000e9de2000
// ===== DATA _ZTV12MutatedBiome_ptr @ 0x481648 =====
// hex: 006f4300988b4200b889420004ccf9000cccf90014ccf9001028fa0020ccf900
