// ===== _ZN10MobFactory9CreateMobEiR10TileSourceRK4Vec3P4Vec2 @ 0x2f8800 =====
int *__fastcall MobFactory::CreateMob(int *a1, int a2, TileSource *a3, _DWORD *a4, float *a5)
{
  Zombie *v8; // r5
  int v9; // r0
  float v10; // r1
  int Level; // r0
  unsigned int v13; // r0
  float v14; // s14
  float v15; // [sp+0h] [bp-8h] BYREF
  float v16; // [sp+4h] [bp-4h]

  *a1 = 0;
  if ( a2 == 42 )
    goto LABEL_90;
  if ( a2 > 42 )
  {
    if ( a2 != 2856 )
    {
      if ( a2 <= 2856 )
      {
        if ( a2 != 2851 )
        {
          if ( a2 <= 2851 )
          {
            if ( a2 != 2848 )
            {
              if ( a2 > 2848 )
              {
                if ( a2 != 2849 )
                  goto LABEL_10;
                goto LABEL_73;
              }
              if ( a2 != 1807 )
                return a1;
              goto LABEL_84;
            }
LABEL_88:
            v8 = (Zombie *)operator new(0xCA8u);
            Zombie::Zombie(v8, a3);
            v9 = *a1;
            *a1 = (int)v8;
            if ( v9 )
              goto LABEL_61;
            goto LABEL_11;
          }
          if ( a2 != 2853 )
          {
            if ( a2 >= 2853 )
            {
              if ( a2 != 2854 )
                goto LABEL_49;
LABEL_80:
              v8 = (Zombie *)operator new(0xCA0u);
              EnderMan::EnderMan(v8, a3);
              v9 = *a1;
              *a1 = (int)v8;
              if ( v9 )
                goto LABEL_61;
              goto LABEL_11;
            }
LABEL_38:
            v8 = (Zombie *)operator new(0xCC0u);
            PigZombie::PigZombie(v8, a3);
            v9 = *a1;
            *a1 = (int)v8;
            if ( !v9 )
              goto LABEL_11;
            goto LABEL_61;
          }
LABEL_86:
          v8 = (Zombie *)operator new(0xCA8u);
          Slime::Slime(v8, a3);
          v9 = *a1;
          *a1 = (int)v8;
          if ( v9 )
            goto LABEL_61;
          goto LABEL_11;
        }
LABEL_69:
        v8 = (Zombie *)operator new(0xC98u);
        Spider::Spider(v8, a3);
        v9 = *a1;
        *a1 = (int)v8;
        if ( !v9 )
          goto LABEL_11;
        goto LABEL_61;
      }
      if ( a2 != 5900 )
      {
        if ( a2 > 5900 )
        {
          if ( a2 != 10001 )
          {
            if ( a2 <= 10001 )
            {
              if ( a2 != 5901 )
              {
                if ( a2 != 5904 )
                  return a1;
LABEL_31:
                v8 = (Zombie *)operator new(0xC98u);
                MushroomCow::MushroomCow(v8, a3);
                v9 = *a1;
                *a1 = (int)v8;
                if ( !v9 )
                  goto LABEL_11;
                goto LABEL_61;
              }
LABEL_23:
              v8 = (Zombie *)operator new(0xCA0u);
              Sheep::Sheep(v8, a3);
              v9 = *a1;
              *a1 = (int)v8;
              if ( !v9 )
                goto LABEL_11;
              goto LABEL_61;
            }
            if ( a2 != 22286 )
            {
              if ( a2 != 33043 )
                return a1;
              goto LABEL_44;
            }
LABEL_71:
            v8 = (Zombie *)operator new(0xCB0u);
            Wolf::Wolf(v8, a3);
            v9 = *a1;
            *a1 = (int)v8;
            if ( !v9 )
              goto LABEL_11;
            goto LABEL_61;
          }
          goto LABEL_75;
        }
        if ( a2 != 2858 )
        {
          if ( a2 >= 2858 )
          {
            if ( a2 != 5898 )
            {
              if ( a2 != 5899 )
                return a1;
LABEL_60:
              v8 = (Zombie *)operator new(0xC98u);
              Cow::Cow(v8, a3);
              v9 = *a1;
              *a1 = (int)v8;
              if ( !v9 )
                goto LABEL_11;
              goto LABEL_61;
            }
LABEL_78:
            v8 = (Zombie *)operator new(0xCB8u);
            Chicken::Chicken(v8, a3);
            v9 = *a1;
            *a1 = (int)v8;
            if ( v9 )
              goto LABEL_61;
            goto LABEL_11;
          }
LABEL_54:
          v8 = (Zombie *)operator new(0xCA8u);
          Ghast::Ghast(v8, a3);
          v9 = *a1;
          *a1 = (int)v8;
          if ( !v9 )
            goto LABEL_11;
          goto LABEL_61;
        }
LABEL_90:
        v8 = (Zombie *)operator new(0xCA8u);
        LavaSlime::LavaSlime(v8, a3);
        v9 = *a1;
        *a1 = (int)v8;
        if ( v9 )
          goto LABEL_61;
        goto LABEL_11;
      }
LABEL_65:
      v8 = (Zombie *)operator new(0xC98u);
      Pig::Pig(v8, a3);
      v9 = *a1;
      *a1 = (int)v8;
      if ( !v9 )
        goto LABEL_11;
      goto LABEL_61;
    }
LABEL_67:
    v8 = (Zombie *)operator new(0xC98u);
    CaveSpider::CaveSpider(v8, a3);
    v9 = *a1;
    *a1 = (int)v8;
    if ( !v9 )
      goto LABEL_11;
    goto LABEL_61;
  }
  if ( a2 == 32 )
    goto LABEL_88;
  if ( a2 > 32 )
  {
    if ( a2 == 37 )
      goto LABEL_86;
    if ( a2 <= 37 )
    {
      if ( a2 == 34 )
      {
LABEL_10:
        v8 = (Zombie *)operator new(0xCB0u);
        Skeleton::Skeleton(v8, a3);
        v9 = *a1;
        *a1 = (int)v8;
        if ( !v9 )
          goto LABEL_11;
        goto LABEL_61;
      }
      if ( a2 < 34 )
      {
LABEL_73:
        v8 = (Zombie *)operator new(0xCA8u);
        Creeper::Creeper(v8, a3);
        v9 = *a1;
        *a1 = (int)v8;
        if ( !v9 )
          goto LABEL_11;
LABEL_61:
        (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
        v8 = (Zombie *)*a1;
        goto LABEL_11;
      }
      if ( a2 != 35 )
        goto LABEL_38;
      goto LABEL_69;
    }
    if ( a2 == 39 )
    {
LABEL_49:
      v8 = (Zombie *)operator new(0xCA0u);
      Silverfish::Silverfish(v8, a3);
      v9 = *a1;
      *a1 = (int)v8;
      if ( !v9 )
        goto LABEL_11;
      goto LABEL_61;
    }
    if ( a2 < 39 )
      goto LABEL_80;
    if ( a2 != 40 )
      goto LABEL_54;
    goto LABEL_67;
  }
  if ( a2 == 14 )
    goto LABEL_71;
  if ( a2 <= 14 )
  {
    if ( a2 == 11 )
      goto LABEL_60;
    if ( a2 <= 11 )
    {
      if ( a2 != 10 )
        return a1;
      goto LABEL_78;
    }
    if ( a2 != 12 )
      goto LABEL_23;
    goto LABEL_65;
  }
  if ( a2 == 16 )
    goto LABEL_31;
  if ( a2 < 16 )
  {
LABEL_84:
    v8 = (Zombie *)operator new(0xC90u);
    Villager::Villager(v8, a3);
    v9 = *a1;
    *a1 = (int)v8;
    if ( v9 )
      goto LABEL_61;
    goto LABEL_11;
  }
  if ( a2 != 17 )
  {
    if ( a2 != 19 )
      return a1;
LABEL_44:
    v8 = (Zombie *)operator new(0xC78u);
    Bat::Bat(v8, a3);
    v9 = *a1;
    *a1 = (int)v8;
    if ( !v9 )
      goto LABEL_11;
    goto LABEL_61;
  }
LABEL_75:
  v8 = (Zombie *)operator new(0xCC8u);
  Squid::Squid(v8, a3);
  v9 = *a1;
  *a1 = (int)v8;
  if ( v9 )
    goto LABEL_61;
LABEL_11:
  if ( v8 )
  {
    if ( a5 )
    {
      v10 = a5[1];
      v15 = *a5;
      v16 = v10;
    }
    else
    {
      Level = TileSource::getLevel(a3);
      v13 = Random::genrand_int32((Random *)(Level + 96));
      v8 = (Zombie *)*a1;
      v15 = 0.0;
      v14 = (double)v13 * 2.32830644e-10;
      v16 = v14 * 360.0;
    }
    (*(void (__fastcall **)(Zombie *))(*(_DWORD *)v8 + 404))(v8);
    Entity::moveTo(*a1, a4, &v15);
  }
  return a1;
}


// ===== _ZN10MobFactory12GetMobNameIDEi @ 0x2f8bc0 =====
MobFactory *__fastcall MobFactory::GetMobNameID(MobFactory *this, int a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( a2 == 42 )
    goto LABEL_67;
  if ( a2 <= 42 )
  {
    if ( a2 == 32 )
      goto LABEL_66;
    if ( a2 <= 32 )
    {
      if ( a2 == 14 )
        goto LABEL_57;
      if ( a2 > 14 )
      {
        if ( a2 == 16 )
          goto LABEL_25;
        if ( a2 < 16 )
        {
LABEL_64:
          sub_3AC20C(this, "entity.Villager", v4);
          return this;
        }
        if ( a2 != 17 )
        {
          if ( a2 != 19 )
            goto LABEL_53;
LABEL_36:
          sub_3AC20C(this, "entity.Bat", v4);
          return this;
        }
        goto LABEL_62;
      }
      if ( a2 == 11 )
      {
LABEL_49:
        sub_3AC20C(this, "entity.Cow", v4);
        return this;
      }
      if ( a2 <= 11 )
      {
        if ( a2 != 10 )
          goto LABEL_53;
        goto LABEL_60;
      }
      if ( a2 != 12 )
        goto LABEL_18;
      goto LABEL_54;
    }
    if ( a2 == 37 )
      goto LABEL_65;
    if ( a2 <= 37 )
    {
      if ( a2 == 34 )
        goto LABEL_10;
      if ( a2 < 34 )
      {
LABEL_58:
        sub_3AC20C(this, "entity.Creeper", v4);
        return this;
      }
      if ( a2 != 35 )
        goto LABEL_31;
LABEL_56:
      sub_3AC20C(this, "entity.Spider", v4);
      return this;
    }
    if ( a2 == 39 )
      goto LABEL_40;
    if ( a2 < 39 )
    {
LABEL_61:
      sub_3AC20C(this, "entity.Enderman", v4);
      return this;
    }
    if ( a2 != 40 )
      goto LABEL_44;
LABEL_55:
    sub_3AC20C(this, "entity.CaveSpider", v4);
    return this;
  }
  if ( a2 == 2856 )
    goto LABEL_55;
  if ( a2 > 2856 )
  {
    if ( a2 != 5900 )
    {
      if ( a2 > 5900 )
      {
        if ( a2 != 10001 )
        {
          if ( a2 <= 10001 )
          {
            if ( a2 != 5901 )
            {
              if ( a2 != 5904 )
                goto LABEL_53;
LABEL_25:
              sub_3AC20C(this, "entity.MushroomCow", v4);
              return this;
            }
LABEL_18:
            sub_3AC20C(this, "entity.Sheep", v4);
            return this;
          }
          if ( a2 != 22286 )
          {
            if ( a2 != 33043 )
              goto LABEL_53;
            goto LABEL_36;
          }
LABEL_57:
          sub_3AC20C(this, "entity.Wolf", v4);
          return this;
        }
LABEL_62:
        sub_3AC20C(this, "entity.Squid", v4);
        return this;
      }
      if ( a2 != 2858 )
      {
        if ( a2 >= 2858 )
        {
          if ( a2 != 5898 )
          {
            if ( a2 != 5899 )
              goto LABEL_53;
            goto LABEL_49;
          }
LABEL_60:
          sub_3AC20C(this, "entity.Chicken", v4);
          return this;
        }
LABEL_44:
        sub_3AC20C(this, "entity.Ghast", v4);
        return this;
      }
LABEL_67:
      sub_3AC20C(this, "entity.LavaSlime", v4);
      return this;
    }
LABEL_54:
    sub_3AC20C(this, "entity.Pig", v4);
    return this;
  }
  if ( a2 == 2851 )
    goto LABEL_56;
  if ( a2 > 2851 )
  {
    if ( a2 != 2853 )
    {
      if ( a2 >= 2853 )
      {
        if ( a2 != 2854 )
        {
LABEL_40:
          sub_3AC20C(this, "entity.Silverfish", v4);
          return this;
        }
        goto LABEL_61;
      }
LABEL_31:
      sub_3AC20C(this, "entity.PigZombie", v4);
      return this;
    }
LABEL_65:
    sub_3AC20C(this, "entity.Slime", v4);
    return this;
  }
  if ( a2 == 2848 )
  {
LABEL_66:
    sub_3AC20C(this, "entity.Zombie", v4);
    return this;
  }
  if ( a2 <= 2848 )
  {
    if ( a2 == 1807 )
      goto LABEL_64;
LABEL_53:
    sub_3AC20C(this, byte_3DA938, v4);
    return this;
  }
  if ( a2 == 2849 )
    goto LABEL_58;
LABEL_10:
  sub_3AC20C(this, "entity.Skeleton", v4);
  return this;
}


// ===== _ZN10MobFactory11_categoryIDEi @ 0x2f8e4c =====
int __fastcall MobFactory::_categoryID(MobFactory *this, int a2)
{
  if ( this == (MobFactory *)&stru_16F8.st_size )
    return 0;
  if ( this == (MobFactory *)&stru_AF8.st_size )
    return 1;
  if ( this == (MobFactory *)&stru_26F8.st_size )
    return 2;
  if ( this == (MobFactory *)((char *)&stru_708.st_value + 3) )
    return 3;
  if ( this == (MobFactory *)&stru_80F8.st_size )
    return 4;
  return -1;
}


// ===== _ZN10MobFactoryC1ER5Level @ 0x2f8e84 =====
// Alternative name is '_ZN10MobFactoryC2ER5Level'
void __fastcall MobFactory::MobFactory(MobFactory *this, Level *a2)
{
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1

  *((_DWORD *)this + 1) = a2;
  *(_BYTE *)this = 0;
  memset((char *)this + 8, 0, 0x28u);
  memset((char *)this + 48, 0, 0x14u);
  memset((char *)this + 68, 0, 0x14u);
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_16F8.st_size, v3) + 12) = 1092616192;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_26F8.st_size, v4) + 12) = 1077936128;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_AF8.st_size, v5) + 12) = 1101004800;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_16F8.st_size, v6) + 17) = 0;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_26F8.st_size, v7) + 17) = 0;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_AF8.st_size, v8) + 17) = 1106247680;
  *((_DWORD *)this + MobFactory::_categoryID((MobFactory *)&stru_80F8.st_size, v9) + 17) = 1077936128;
}


// ===== _ZN10MobFactory6addMobESt10unique_ptrI3MobSt14default_deleteIS1_EEb @ 0x2f9208 =====
int __fastcall MobFactory::addMob(int a1, int *a2, int a3)
{
  int *v5; // r0
  AgableMob *v6; // r5
  int v7; // r7
  int (__fastcall *v8)(int *, int *); // r3
  int v9; // r8
  int v11; // r0
  int *v12; // r3
  int v13; // r1
  unsigned int v14; // r2
  int *v15; // r3
  int v16; // r2
  int v17; // r0
  int v18; // r7
  unsigned int v19; // r1
  int v20; // r4
  unsigned int v21; // r3
  int v22; // r1
  float v23; // s14
  int *v24; // r1
  unsigned int v25; // r2
  int v26; // r3
  int *v27; // r1
  unsigned int v28; // r2
  int v29; // r3
  int v30; // [sp+4h] [bp-8h] BYREF

  if ( a3 && Entity::isInstanceOf((Entity *)*a2, 2816) )
    Monster::setNightly(*a2);
  v5 = *(int **)(a1 + 4);
  v6 = (AgableMob *)*a2;
  v7 = *v5;
  v30 = *a2;
  v8 = *(int (__fastcall **)(int *, int *))(v7 + 48);
  *a2 = 0;
  v9 = v8(v5, &v30);
  if ( v30 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v30 + 4))(v30);
  if ( v9 )
  {
    (*(void (__fastcall **)(AgableMob *))(*(_DWORD *)v6 + 532))(v6);
    if ( (dword_FA4300 & 1) == 0 && _cxa_guard_acquire(&dword_FA4300) )
    {
      v24 = &dword_FA4304;
      v25 = 98495119;
      v26 = 1;
      dword_FA4304 = 98495119;
      dword_FA4308 = 98495119;
      dword_FA4CD0 = 0;
      byte_FA4CCC = 0;
      do
      {
        ++v24;
        v25 = v26 + 1812433253 * (v25 ^ (v25 >> 30));
        ++v26;
        v24[1] = v25;
      }
      while ( v26 != 624 );
      dword_FA4CC8 = 624;
      _cxa_guard_release(&dword_FA4300);
    }
    if ( Entity::isInstanceOf(v6, 1792) )
    {
      if ( dword_FA4CC8 < 624 )
      {
        v20 = dword_FA4CC8 + 1;
        v21 = dword_FA36D8[dword_FA4CC8 + 780];
      }
      else
      {
        if ( dword_FA4CC8 == 625 )
        {
          v27 = &dword_FA4304;
          v28 = 5489;
          v29 = 1;
          dword_FA4308 = 5489;
          do
          {
            ++v27;
            v28 = v29 + 1812433253 * (v28 ^ (v28 >> 30));
            ++v29;
            v27[1] = v28;
          }
          while ( v29 != 624 );
          dword_FA4CC8 = 624;
        }
        v11 = dword_FA4308;
        v12 = &dword_FA4304;
        do
        {
          v13 = v12[2];
          ++v12;
          v14 = v13 & 0x7FFFFFFF | v11 & 0x80000000;
          v11 = v13;
          *v12 = v12[397] ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v13 & 1];
        }
        while ( v12 != (int *)&unk_FA4690 );
        v15 = &dword_FA4304;
        v16 = 227;
        v17 = dword_FA4694;
        do
        {
          v18 = v15[1];
          ++v16;
          v19 = v15[229] & 0x7FFFFFFF | v17 & 0x80000000;
          v17 = v15[229];
          ++v15;
          v15[227] = v18 ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
        }
        while ( v16 != 623 );
        v20 = 1;
        v21 = dword_FA4308;
        dword_FA4CC4 = dword_FA4938
                     ^ ((dword_FA4308 & 0x7FFFFFFF | dword_FA4CC4 & 0x80000000) >> 1)
                     ^ Random::genrand_int32(void)::mag01[dword_FA4308 & 1];
      }
      v22 = v21 ^ (v21 >> 11);
      dword_FA4CC8 = v20;
      v23 = (double)((((v22 << 7) & 0x9D2C5680 ^ v22) << 15)
                   & 0xEFC60000
                   ^ (v22 << 7)
                   & 0x9D2C5680
                   ^ v22
                   ^ (((((v22 << 7) & 0x9D2C5680 ^ v22) << 15) & 0xEFC60000 ^ (v22 << 7) & 0x9D2C5680 ^ v22) >> 18))
          * 2.32830644e-10;
      if ( v23 < 0.5 )
        AgableMob::setAge(v6, -24000);
    }
  }
  return v9;
}


// ===== _ZN10MobFactory20_updateBaseTypeCountER6Player @ 0x2f9498 =====
int __fastcall MobFactory::_updateBaseTypeCount(MobFactory *this, Player *a2)
{
  int result; // r0
  TileSource *v4; // r0
  int v5; // r2
  int v6; // r6
  int v7; // r8
  int i; // r6
  char *v9; // r5
  int v10; // r11
  MobFactory *v11; // r4
  int v12; // t1
  __int64 v13; // r0
  _DWORD *v14; // [sp+0h] [bp-3Ch]
  int v16[2]; // [sp+10h] [bp-2Ch] BYREF
  int v17[2]; // [sp+18h] [bp-24h] BYREF
  char v18; // [sp+20h] [bp-1Ch] BYREF
  int v19; // [sp+24h] [bp-18h]
  int v20; // [sp+28h] [bp-14h]
  int v21; // [sp+2Ch] [bp-10h]
  int v22; // [sp+30h] [bp-Ch]
  int v23; // [sp+34h] [bp-8h]

  memset((char *)this + 8, 0, 0x28u);
  result = 5888;
  v19 = 5888;
  v20 = 2816;
  v21 = 9984;
  v22 = 1807;
  v23 = 33024;
  v14 = (_DWORD *)dword_FA5764;
  if ( dword_FA5764 )
  {
    do
    {
      TilePos::TilePos((TilePos *)v17, *((float *)a2 + 6), *((float *)a2 + 7), *((float *)a2 + 8));
      ChunkPos::ChunkPos(v16, v17);
      v4 = (TileSource *)*((_DWORD *)a2 + 12);
      v5 = v14[2];
      v17[0] = v16[0] + v14[1];
      v17[1] = v5 + v16[1];
      result = TileSource::getChunk(v4, (const ChunkPos *)v17);
      if ( result )
      {
        result += 86016;
        v6 = *(_DWORD *)(result + 332);
        v7 = *(_DWORD *)(result + 336);
        if ( v6 != v7 )
        {
          for ( i = v6 + 4; ; i += 4 )
          {
            v9 = &v18;
            v10 = 0;
            do
            {
              while ( 1 )
              {
                v12 = *((_DWORD *)v9 + 1);
                v9 += 4;
                v11 = (MobFactory *)v12;
                ++v10;
                result = Entity::isInstanceOf(*(Entity **)(i - 4), v12);
                if ( result )
                  break;
                if ( v10 == 5 )
                  goto LABEL_9;
              }
              v13 = ((__int64 (__fastcall *)(_DWORD))*(_DWORD *)(**(_DWORD **)(i - 4) + 244))(*(_DWORD *)(i - 4));
              result = MobFactory::_categoryID(v11, SHIDWORD(v13)) + 5 * v13;
              ++*((_DWORD *)this + result + 2);
            }
            while ( v10 != 5 );
LABEL_9:
            if ( v7 == i )
              break;
          }
        }
      }
      v14 = (_DWORD *)*v14;
    }
    while ( v14 );
  }
  return result;
}


// ===== _ZN10MobFactory17isSpawnPositionOkEiR10TileSourceRK7TilePos @ 0x2f95a0 =====
int __fastcall MobFactory::isSpawnPositionOk(MobFactory *this, int a2, TileSource *a3, const TilePos *a4)
{
  int result; // r0
  int v7; // r2
  int v8; // r3
  int v9; // r4
  _DWORD v10[4]; // [sp+4h] [bp-10h] BYREF

  if ( a2 == 9984 || (a2 & 0x2700) == 0x2700 )
  {
    result = *(unsigned __int8 *)(TileSource::getMaterial(a3, a4) + 4);
    if ( result )
    {
LABEL_7:
      v7 = *((_DWORD *)a4 + 2);
      v8 = *(_DWORD *)a4;
      v9 = *((_DWORD *)a4 + 1);
      v10[2] = v7;
      v10[0] = v8;
      v10[1] = v9 + 1;
      return (unsigned __int8)TileSource::isSolidBlockingTile(a3, (const TilePos *)v10) ^ 1;
    }
  }
  else
  {
    if ( !TileSource::isSolidBlockingTile(a3, a4) && !*(_BYTE *)(TileSource::getMaterial(a3, a4) + 4) )
      goto LABEL_7;
    return 0;
  }
  return result;
}


// ===== _ZN10MobFactory16_spawnMobClusterER6PlayerRK7TilePosb @ 0x2f9608 =====
int __fastcall MobFactory::_spawnMobCluster(MobFactory *this, Player *a2, const TilePos *a3, int a4)
{
  int v5; // r8
  char *v6; // r6
  Random *v7; // r4
  int v8; // r2
  unsigned int *v9; // r1
  int v10; // r3
  int v11; // r2
  int v12; // r7
  unsigned int v13; // r5
  _DWORD *v14; // r2
  int v15; // r7
  _DWORD *v16; // r1
  unsigned int v17; // r0
  int v18; // lr
  int v19; // r2
  unsigned int v20; // r3
  unsigned int v21; // r7
  char v22; // r0
  int v23; // r2
  int v24; // r3
  int result; // r0
  int v26; // r7
  char *v27; // r3
  _DWORD *v28; // r1
  int v29; // r3
  unsigned int v30; // r2
  _DWORD *v31; // r0
  int v32; // r1
  int v33; // r10
  int v34; // r3
  TilePos *v35; // [sp+Ch] [bp-50h]
  int v39; // [sp+30h] [bp-2Ch] BYREF
  int v40; // [sp+34h] [bp-28h] BYREF
  int v41; // [sp+38h] [bp-24h]
  int v42; // [sp+3Ch] [bp-20h]
  int v43[3]; // [sp+40h] [bp-1Ch] BYREF
  int v44[4]; // [sp+4Ch] [bp-10h] BYREF

  v5 = 5;
  v6 = (char *)*((_DWORD *)this + 1);
  v7 = (Random *)(v6 + 96);
  v35 = (TilePos *)*((_DWORD *)a2 + 12);
  do
  {
    v8 = *((_DWORD *)v6 + 649);
    if ( v8 < 624 )
    {
      v27 = &v6[4 * v8];
      v19 = v8 + 1;
      v20 = *((_DWORD *)v27 + 25);
    }
    else
    {
      if ( v8 == 625 )
      {
        v28 = v6 + 96;
        v29 = 1;
        v30 = 5489;
        *((_DWORD *)v6 + 25) = 5489;
        do
        {
          v31 = v28 + 24;
          ++v28;
          v30 = v29 + 1812433253 * (v30 ^ (v30 >> 30));
          ++v29;
          *(v31 - 22) = v30;
        }
        while ( v29 != 624 );
        *((_DWORD *)v6 + 649) = 624;
      }
      v9 = (unsigned int *)(v6 + 96);
      v10 = 227;
      v11 = 96;
      v12 = *((_DWORD *)v6 + 25);
      do
      {
        v13 = v12 & 0x80000000;
        ++v9;
        v12 = *(_DWORD *)((char *)v7 + v11 - 88);
        v11 = (char *)v9 - v6;
        --v10;
        *v9 = v9[397] ^ ((v12 & 0x7FFFFFFF | v13) >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1 | v13 & 1];
      }
      while ( v10 );
      v14 = v6 + 96;
      v15 = *((_DWORD *)v6 + 252);
      do
      {
        v16 = v14 + 24;
        v17 = v15 & 0x80000000;
        v18 = *(_DWORD *)((char *)v7 + v10 + 4);
        v10 += 4;
        v15 = v14[229];
        ++v14;
        v16[204] = v18 ^ ((v15 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1 | v17 & 1];
      }
      while ( v10 != 1584 );
      v19 = 1;
      v20 = *((_DWORD *)v6 + 25);
      *((_DWORD *)v6 + 648) = *((_DWORD *)v6 + 421)
                            ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)v6 + 648) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    *((_DWORD *)v6 + 649) = v19;
    v21 = ((v20 ^ (v20 >> 11)) << 7) & 0x9D2C5680 ^ v20 ^ (v20 >> 11);
    v22 = Random::genrand_int32(v7);
    v23 = *(_DWORD *)a3;
    v41 = *((_DWORD *)a3 + 1);
    v24 = *((_DWORD *)a3 + 2);
    v40 = v23 + (((unsigned __int8)((v21 ^ (v21 << 15) & 0xEFC60000) >> 18) ^ (unsigned __int8)v21) & 3) - 2;
    v42 = v24 + (v22 & 3) - 2;
    TileSource::getTile((TileSource *)v44, v35, (const TilePos *)&v40);
    result = Tile::tiles[LOBYTE(v44[0])];
    if ( result )
    {
      result = (*(int (__fastcall **)(int, TilePos *, int *))(*(_DWORD *)result + 228))(result, v35, &v40);
      v26 = result;
      if ( result )
      {
        result = MobFactory::popCapAllows((int)this, (int)a2, result, a4);
        if ( result )
        {
          v32 = *(_DWORD *)(v26 + 4);
          v44[2] = v42;
          v44[1] = v41 + 1;
          v44[0] = v40;
          result = MobFactory::isSpawnPositionOk(this, v32, v35, (const TilePos *)v44);
          if ( result )
          {
            v33 = *(_DWORD *)(v26 + 4);
            v43[2] = v42;
            v43[0] = v40;
            v43[1] = v41 + 1;
            Vec3::Vec3((float *)v44, v43);
            MobFactory::CreateMob(&v39, v33, v35, v44, 0);
            result = v39;
            if ( v39 )
            {
              if ( (*(int (__fastcall **)(int))(*(_DWORD *)v39 + 528))(v39) )
              {
                v34 = v39;
                v39 = 0;
                v44[0] = v34;
                MobFactory::addMob((int)this, v44, a4);
                if ( v44[0] )
                  (*(void (__fastcall **)(int))(*(_DWORD *)v44[0] + 4))(v44[0]);
              }
              result = v39;
              if ( v39 )
                result = (*(int (__fastcall **)(int))(*(_DWORD *)v39 + 4))(v39);
            }
          }
        }
      }
    }
    --v5;
  }
  while ( v5 );
  return result;
}


// ===== _ZN10MobFactory4tickER6Player @ 0x2f986c =====
int __fastcall MobFactory::tick(Level **this, Player *a2)
{
  TileSource *v2; // r7
  int ViewRadius; // r0
  TileSource *v7; // r0
  int ChunkAt; // r0
  int v9; // r0
  int v10; // r4
  unsigned int v11; // r7
  unsigned int v12; // r5
  TileSource **v13; // r4
  int v14[3]; // [sp+10h] [bp-1Ch] BYREF
  _DWORD v15[4]; // [sp+1Ch] [bp-10h] BYREF

  v2 = (TileSource *)*((_DWORD *)a2 + 12);
  MobFactory::_updateBaseTypeCount((MobFactory *)this, a2);
  MobFactory::_getRingPosition((MobFactory *)v14, (Player *)this, *(float *)&a2, 24.0, 54.0, -1);
  if ( TileSource::hasTile(v2, v14) )
  {
    MobFactory::_spawnMobCluster((MobFactory *)this, a2, (const TilePos *)v14, 1);
    while ( TileSource::findNextTopSolidTileUnder(v2, (TilePos *)v14) )
      MobFactory::_spawnMobCluster((MobFactory *)this, a2, (const TilePos *)v14, 0);
    ViewRadius = Player::getViewRadius(a2);
    MobFactory::_getRingPosition((MobFactory *)v15, (Player *)this, *(float *)&a2, 54.0, (float)ViewRadius, -1);
    v7 = (TileSource *)*((_DWORD *)a2 + 12);
    v14[0] = v15[0];
    v14[1] = v15[1];
    v14[2] = v15[2];
    ChunkAt = TileSource::getChunkAt(v7, v14);
    if ( ChunkAt )
    {
      v9 = ChunkAt + 86016;
      v10 = *(_DWORD *)(v9 + 332);
      v11 = (*(_DWORD *)(v9 + 336) - v10) >> 2;
      if ( v11 )
      {
        v12 = Random::genrand_int32((Random *)(*((_DWORD *)a2 + 14) + 96)) % v11;
        if ( Entity::isMob(*(Entity **)(v10 + 4 * v12)) )
        {
          v13 = *(TileSource ***)(v10 + 4 * v12);
          if ( (*((int (__fastcall **)(TileSource **))*v13 + 134))(v13) )
            Level::forceRemoveEntity(*(this + 1), v13);
        }
      }
    }
  }
  return 0;
}


// ===== _ZN10MobFactory20postProcessSpawnMobsER10TileSourceiiP6Random @ 0x2f9968 =====
void __fastcall MobFactory::postProcessSpawnMobs(MobFactory *this, TileSource *a2, float a3, float a4, Random *a5)
{
  int v7; // r0
  _DWORD *v8; // r0
  char *v9; // r3
  char **v10; // r4
  char *v11; // r6
  unsigned int v12; // r0
  char *v13; // r12
  _DWORD *v14; // r5
  char *v15; // r4
  int v16; // r1
  int v17; // r2
  int v18; // r3
  unsigned int v19; // r3
  float v20; // s14
  int *v21; // r3
  unsigned int v22; // r4
  int v23; // t1
  int *v24; // r4
  int v25; // r2
  int *v26; // r3
  int v27; // t1
  int *v28; // r0
  int v29; // r5
  int v30; // r4
  unsigned int v31; // r5
  unsigned int v32; // r1
  unsigned int v33; // r4
  char v34; // r0
  int v35; // r4
  int v36; // r5
  int v37; // r1
  int v38; // r3
  Random *v39; // r2
  int v40; // r3
  int v41; // r12
  char *v42; // r1
  int v43; // r4
  int v44; // r11
  Random *v45; // r3
  int v46; // r2
  int v47; // r11
  int v48; // r1
  unsigned int v49; // r0
  int v50; // r1
  unsigned int v51; // r3
  unsigned int v52; // r11
  unsigned int v53; // r0
  unsigned int v54; // r11
  unsigned int v55; // r0
  signed int v56; // r0
  unsigned int v57; // r11
  unsigned int v58; // kr04_4
  _DWORD *v59; // r0
  unsigned int v60; // r1
  Random *v61; // r2
  int i; // r3
  unsigned int v63; // r1
  _BOOL4 v64; // [sp+14h] [bp-60h]
  int v65; // [sp+18h] [bp-5Ch]
  int v68; // [sp+28h] [bp-4Ch]
  int *v69; // [sp+2Ch] [bp-48h]
  _DWORD *v70; // [sp+30h] [bp-44h]
  Biome *Biome; // [sp+3Ch] [bp-38h]
  int v72; // [sp+40h] [bp-34h]
  int *v73; // [sp+44h] [bp-30h]
  int v74; // [sp+4Ch] [bp-28h]
  int v75; // [sp+50h] [bp-24h] BYREF
  int v76; // [sp+54h] [bp-20h] BYREF
  int v77; // [sp+58h] [bp-1Ch] BYREF
  int TopSolidBlock; // [sp+5Ch] [bp-18h]
  int v79; // [sp+60h] [bp-14h]
  float v80; // [sp+64h] [bp-10h] BYREF
  float v81; // [sp+68h] [bp-Ch]
  float v82; // [sp+6Ch] [bp-8h]

  v80 = a3;
  v82 = a4;
  v81 = 0.0;
  Biome = (Biome *)TileSource::getBiome(a2, (const TilePos *)&v80);
  if ( Biome::getBiomeType(Biome) == 10 )
    v7 = 9984;
  else
    v7 = 5888;
  v68 = v7;
  v8 = (_DWORD *)(*(int (__fastcall **)(Biome *, int))(*(_DWORD *)Biome + 40))(Biome, v7);
  v9 = (char *)v8[1];
  v10 = (char **)v8;
  v11 = (char *)*v8;
  v12 = (int)&v9[-*v8] >> 4;
  if ( v12 )
  {
    if ( v12 >= 0x10000000 )
      sub_3AC550(v12);
    v59 = (_DWORD *)operator new(16 * v12);
    v11 = *v10;
    v13 = v10[1];
    v70 = v59;
  }
  else
  {
    v70 = 0;
    v13 = v9;
  }
  if ( v11 != v13 )
  {
    v14 = v70;
    v15 = v11;
    do
    {
      if ( v14 )
      {
        v16 = *((_DWORD *)v15 + 1);
        v17 = *((_DWORD *)v15 + 2);
        v18 = *((_DWORD *)v15 + 3);
        *v14 = *(_DWORD *)v15;
        v14[1] = v16;
        v14[2] = v17;
        v14[3] = v18;
      }
      v15 += 16;
      v14 += 4;
    }
    while ( v15 != v13 );
    v19 = ((v15 - (v11 + 16)) & 0xFFFFFFF0) + 16;
    v73 = (_DWORD *)((char *)v70 + v19);
    if ( (_DWORD *)((char *)v70 + v19) != v70 )
    {
      while ( 1 )
      {
LABEL_13:
        v20 = (double)Random::genrand_int32(a5) * 2.32830644e-10;
        if ( (*(float (__fastcall **)(Biome *))(*(_DWORD *)Biome + 44))(Biome) <= v20 )
        {
          if ( v70 )
            operator delete(v70);
          return;
        }
        v21 = v70;
        v22 = 0;
        do
        {
          v23 = *v21;
          v21 += 4;
          v22 += v23;
        }
        while ( v73 != v21 );
        if ( v22 )
        {
          v63 = Random::genrand_int32(a5) % v22;
          v24 = v70;
          v25 = v63 - *v70;
          if ( v25 >= 0 )
          {
LABEL_18:
            v26 = v24 + 4;
            do
            {
              v28 = v26;
              if ( v26 == v73 )
              {
                v69 = 0;
                v24 = 0;
                goto LABEL_22;
              }
              v27 = *v26;
              v26 += 4;
              v25 -= v27;
            }
            while ( v25 >= 0 );
            v69 = v28;
            v24 = v28;
            goto LABEL_22;
          }
        }
        else
        {
          v24 = v70;
          v25 = -*v70;
          if ( (int)*v70 <= 0 )
            goto LABEL_18;
        }
        v69 = v24;
LABEL_22:
        v29 = v24[3];
        v30 = v24[2];
        v31 = v29 + 1 - v30;
        if ( v31 )
          v32 = Random::genrand_int32(a5) % v31;
        else
          v32 = 0;
        v74 = v30 + v32;
        v33 = Random::genrand_int32(a5) & 0xF;
        v34 = Random::genrand_int32(a5);
        TopSolidBlock = 0;
        v35 = v33 + LODWORD(a3);
        v77 = v35;
        v36 = LODWORD(a4) + (v34 & 0xF);
        v79 = v36;
        if ( v74 > 0 )
        {
          v72 = 0;
          while ( 1 )
          {
            v65 = 1;
            do
            {
              TopSolidBlock = 127;
              TopSolidBlock = TileSource::getTopSolidBlock(a2, (const TilePos *)&v77, 0);
              if ( MobFactory::isSpawnPositionOk(this, v68, a2, (const TilePos *)&v77) )
              {
                v37 = v69[1];
                v82 = (float)v79 + 0.5;
                v80 = (float)v77 + 0.5;
                v81 = (float)TopSolidBlock;
                MobFactory::CreateMob(&v75, v37, a2, &v80, 0);
                if ( !v75 )
                {
                  v64 = v65 <= 3;
                  goto LABEL_47;
                }
                v76 = v75;
                v75 = 0;
                MobFactory::addMob((int)this, &v76, 1);
                if ( v76 )
                  (*(void (__fastcall **)(int))(*(_DWORD *)v76 + 4))(v76);
                if ( v75 )
                  (*(void (__fastcall **)(int))(*(_DWORD *)v75 + 4))(v75);
                v38 = *((_DWORD *)a5 + 625);
                v64 = 0;
                if ( v38 >= 624 )
                {
LABEL_35:
                  if ( v38 == 625 )
                  {
                    *((_DWORD *)a5 + 1) = 5489;
                    v60 = 5489;
                    v61 = a5;
                    for ( i = 1; i != 624; ++i )
                    {
                      v61 = (Random *)((char *)v61 + 4);
                      v60 = i + 1812433253 * (v60 ^ (v60 >> 30));
                      *((_DWORD *)v61 + 1) = v60;
                    }
                    *((_DWORD *)a5 + 625) = 624;
                  }
                  v39 = a5;
                  v40 = 0;
                  v41 = v35;
                  do
                  {
                    v42 = (char *)a5 + v40;
                    v43 = *((_DWORD *)v39 + 398);
                    v40 += 4;
                    v44 = *((_DWORD *)v39 + 2) & 0x7FFFFFFF;
                    v39 = (Random *)((char *)v39 + 4);
                    *((_DWORD *)v42 + 1) = v43
                                         ^ ((v44 | *((_DWORD *)v42 + 1) & 0x80000000) >> 1)
                                         ^ Random::genrand_int32(void)::mag01[v44 & 1];
                  }
                  while ( v40 != 908 );
                  v35 = v41;
                  v45 = a5;
                  v46 = 227;
                  do
                  {
                    ++v46;
                    v47 = *((_DWORD *)v45 + 229) & 0x7FFFFFFF;
                    v48 = *((_DWORD *)v45 + 1);
                    v49 = *((_DWORD *)v45 + 228) & 0x80000000;
                    v45 = (Random *)((char *)v45 + 4);
                    *((_DWORD *)v45 + 227) = v48
                                           ^ ((v47 | v49) >> 1)
                                           ^ Random::genrand_int32(void)::mag01[(v47 | v49) & 1];
                  }
                  while ( v46 != 623 );
                  v50 = 1;
                  v51 = *((_DWORD *)a5 + 1);
                  *((_DWORD *)a5 + 624) = *((_DWORD *)a5 + 397)
                                        ^ ((v51 & 0x7FFFFFFF | *((_DWORD *)a5 + 624) & 0x80000000) >> 1)
                                        ^ Random::genrand_int32(void)::mag01[v51 & 1];
                  goto LABEL_41;
                }
              }
              else
              {
                v64 = v65 <= 3;
                v38 = *((_DWORD *)a5 + 625);
                if ( v38 >= 624 )
                  goto LABEL_35;
              }
              v50 = v38 + 1;
              v51 = *((_DWORD *)a5 + v38 + 1);
LABEL_41:
              *((_DWORD *)a5 + 625) = v50;
              v52 = ((((v51 ^ (v51 >> 11)) << 7) & 0x9D2C5680 ^ v51 ^ (v51 >> 11)) << 15)
                  & 0xEFC60000
                  ^ ((v51 ^ (v51 >> 11)) << 7)
                  & 0x9D2C5680
                  ^ v51
                  ^ (v51 >> 11);
              v53 = Random::genrand_int32(a5);
              v77 += ((v52 >> 18) ^ v52) % 5 - v53 % 5;
              v54 = Random::genrand_int32(a5);
              v55 = Random::genrand_int32(a5);
              v56 = v54 % 5 - v55 % 5 + v79;
              v79 = v56;
              while ( SLODWORD(a3) > v77 || v77 > LODWORD(a3) + 15 || SLODWORD(a4) > v56 || v56 > LODWORD(a4) + 15 )
              {
                v57 = v35 + Random::genrand_int32(a5) % 5;
                v77 = v57 - Random::genrand_int32(a5) % 5;
                v58 = Random::genrand_int32(a5);
                v56 = v36 + v58 % 5 - Random::genrand_int32(a5) % 5;
                v79 = v56;
              }
LABEL_47:
              ++v65;
            }
            while ( v64 );
            if ( ++v72 == v74 )
              goto LABEL_13;
          }
        }
      }
    }
  }
  if ( v70 )
    operator delete(v70);
}


// ===== DATA _ZN10MobFactory18MAX_SPAWN_DISTANCEE @ 0x3f0818 =====
// hex: 000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d0300000002000000
// ===== DATA _ZN10MobFactory18MIN_SPAWN_DISTANCEE @ 0x3f081c =====
// hex: 0000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d030000000200000000000000
// ===== DATA _ZN10MobFactory16spawnRingOffsetsE_ptr @ 0x483534 =====
// hex: 5c57fa00f01d4400101e4400801e4400f80a4400a4a73d006821440080224400
// ===== DATA _ZN10MobFactory16spawnRingOffsetsE @ 0xfa575c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
