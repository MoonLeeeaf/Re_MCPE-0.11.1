// ===== _ZN12SurvivalMode13canHurtPlayerEv @ 0x286c94 =====
int __fastcall SurvivalMode::canHurtPlayer(SurvivalMode *this)
{
  return 1;
}


// ===== _ZN12SurvivalMode14isSurvivalTypeEv @ 0x286c98 =====
int __fastcall SurvivalMode::isSurvivalType(SurvivalMode *this)
{
  return 1;
}


// ===== _ZN12SurvivalMode13initAbilitiesER9Abilities @ 0x286c9c =====
void __fastcall SurvivalMode::initAbilities(SurvivalMode *this, Abilities *a2)
{
  *((_BYTE *)a2 + 1) = 0;
  *((_BYTE *)a2 + 2) = 0;
  *((_BYTE *)a2 + 3) = 0;
  *(_BYTE *)a2 = 0;
}


// ===== _ZN12SurvivalModeD2Ev @ 0x287650 =====
// Alternative name is '_ZN12SurvivalModeD1Ev'
void __fastcall SurvivalMode::~SurvivalMode(SurvivalMode *this)
{
  *(_DWORD *)this = &off_439020;
}


// ===== _ZN12SurvivalModeD0Ev @ 0x287abc =====
void __fastcall SurvivalMode::~SurvivalMode(SurvivalMode *this)
{
  *(_DWORD *)this = &off_439020;
  operator delete(this);
}


// ===== _ZN12SurvivalMode12destroyBlockEP6Playeriiia @ 0x288248 =====
int __fastcall SurvivalMode::destroyBlock(SurvivalMode *this, const TilePos **a2, int a3, int a4, int a5, char a6)
{
  int v10; // r8
  unsigned __int8 canDestroy; // r10
  ItemInstance *SelectedItem; // r0
  ItemInstance *v13; // r11
  unsigned __int8 v15; // [sp+8h] [bp-1Ch] BYREF
  unsigned __int8 v16; // [sp+9h] [bp-1Bh]
  _BYTE v17[20]; // [sp+10h] [bp-14h] BYREF

  TileSource::getTileAndData((TileSource *)&v15, a2[12], a3, a4, a5);
  v10 = GameMode::destroyBlock(this, (Player *)a2, a3, a4, a5, a6);
  canDestroy = Player::canDestroy((Player *)a2, (Tile *)Tile::tiles[v15]);
  SelectedItem = (ItemInstance *)Player::getSelectedItem((Player *)a2);
  v13 = SelectedItem;
  if ( SelectedItem )
  {
    ItemInstance::mineBlock(SelectedItem, v15, a3, a4, a5, (Mob *)a2);
    if ( !*(_BYTE *)v13 )
      (*(void (__fastcall **)(const TilePos *, _DWORD))(*(_DWORD *)a2[814] + 52))(a2[814], *((_DWORD *)a2[814] + 8));
  }
  if ( (canDestroy & (unsigned __int8)v10) != 0 )
  {
    ItemInstance::ItemInstance((ItemInstance *)v17, v15, 1, v16);
    (*(void (__fastcall **)(_DWORD, const TilePos **, int, int, int, _DWORD))(*(_DWORD *)Tile::tiles[v15] + 204))(
      Tile::tiles[v15],
      a2,
      a3,
      a4,
      a5,
      v16);
  }
  return v10;
}


// ===== _ZN12SurvivalModeC2ER12PacketSenderR5LevelR11SoundPlayerR9Vibration @ 0x290740 =====
// Alternative name is '_ZN12SurvivalModeC1ER12PacketSenderR5LevelR11SoundPlayerR9Vibration'
_DWORD *__fastcall SurvivalMode::SurvivalMode(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  GameMode::GameMode(a1, a2, a3, a5);
  a1[8] = a4;
  a1[9] = -1;
  *a1 = &off_43B118;
  a1[10] = -1;
  a1[11] = -1;
  return a1;
}


// ===== _ZN12SurvivalMode16stopDestroyBlockEP6Player @ 0x29353c =====
int __fastcall SurvivalMode::stopDestroyBlock(int this, Player *a2)
{
  _DWORD *v2; // r6
  __int64 v3; // r4
  int *v4; // r0
  int v5; // r12
  _DWORD v6[10]; // [sp+0h] [bp-30h] BYREF
  __int64 v7; // [sp+28h] [bp-8h]

  v2 = (_DWORD *)this;
  if ( *(_BYTE *)(*((_DWORD *)a2 + 14) + 12) )
  {
    v3 = *(_QWORD *)Entity::getUniqueID(a2);
    Packet::Packet((Packet *)v6);
    v4 = (int *)v2[3];
    v5 = *v4;
    v7 = v3;
    LODWORD(v3) = *(_DWORD *)(v5 + 8);
    v6[0] = &off_42D190;
    memset(&v6[4], 0, 16);
    v6[8] = 1;
    this = ((int (__fastcall *)(int *, _DWORD *))v3)(v4, v6);
  }
  v2[2] = 0;
  v2[7] = 0;
  return this;
}


// ===== _ZN12SurvivalMode20continueDestroyBlockEP6Playeriiia @ 0x2935a0 =====
TileSource *__fastcall SurvivalMode::continueDestroyBlock(
        TileSource *this,
        Player *a2,
        int a3,
        int a4,
        TileSource *a5,
        char a6)
{
  int v6; // r4
  TileSource *v8; // r6
  const TilePos *v11; // r1
  int v12; // r4
  int v13; // r2
  int v14; // r3
  __int64 v15; // r4
  int *v16; // r0
  int v17; // r3
  int v18; // r11
  int v19; // r12
  int v20; // r12
  _DWORD *v21; // r9
  float v22; // s16
  int hasEffect; // r0
  int v24; // r12
  float v25; // s16
  int v26; // r3
  int Effect; // r0
  int v28; // [sp+14h] [bp-38h]
  int v29; // [sp+14h] [bp-38h]
  int v30; // [sp+14h] [bp-38h]
  _DWORD v31[10]; // [sp+18h] [bp-34h] BYREF
  __int64 v32; // [sp+40h] [bp-Ch]

  v6 = *((_DWORD *)this + 7);
  v8 = this;
  v11 = (const TilePos *)*((_DWORD *)a2 + 12);
  if ( v6 <= 0 )
  {
    v12 = *((_DWORD *)this + 9);
    if ( v12 == a3
      && (v18 = *((_DWORD *)this + 10), v18 == a4)
      && (v19 = *((_DWORD *)this + 11), (TileSource *)v19 == a5) )
    {
      v28 = *((_DWORD *)this + 11);
      this = TileSource::getTile((TileSource *)v31, v11, a3, a4, v19);
      v20 = v28;
      if ( LOBYTE(v31[0]) )
      {
        v21 = (_DWORD *)Tile::tiles[LOBYTE(v31[0])];
        if ( v21 )
        {
          v22 = COERCE_FLOAT((*(int (__fastcall **)(_DWORD, Player *))(*v21 + 124))(Tile::tiles[LOBYTE(v31[0])], a2));
          hasEffect = Mob::hasEffect((int)a2, MobEffect::digSpeed);
          v24 = v28;
          if ( hasEffect )
          {
            Effect = Mob::getEffect((int)a2, MobEffect::digSpeed);
            v24 = v28;
            v22 = v22 + (float)((float)((float)(*(_DWORD *)(Effect + 8) + 1) * 0.2) * v22);
          }
          v29 = v24;
          this = (TileSource *)Mob::hasEffect((int)a2, MobEffect::digSlowdown);
          v20 = v29;
          if ( this )
          {
            this = (TileSource *)Mob::getEffect((int)a2, MobEffect::digSlowdown);
            v20 = v29;
            v22 = v22 * (float)(1.0 - (float)((float)(*((_DWORD *)this + 2) + 1) * 0.15));
          }
          v25 = v22 + *((float *)v8 + 2);
          v26 = *((_DWORD *)v8 + 6) + 1;
          *((_DWORD *)v8 + 6) = v26;
          *((float *)v8 + 2) = v25;
          if ( (v26 & 3) == 1 )
          {
            v30 = v20;
            this = (TileSource *)(*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v8 + 8) + 8))(
                                   *((_DWORD *)v8 + 8),
                                   v21[18] + 12,
                                   (float)v12 + 0.5,
                                   (float)v18 + 0.5,
                                   (float)v20 + 0.5,
                                   (float)(*(float *)v21[18] * 0.125) + 0.125,
                                   *(float *)(v21[18] + 4) * 0.5);
            v25 = *((float *)v8 + 2);
            v20 = v30;
          }
        }
        else
        {
          v25 = *((float *)v8 + 2);
        }
        if ( v25 >= 1.0 )
        {
          this = (TileSource *)(*(int (__fastcall **)(TileSource *, Player *, int, int, int, _DWORD))(*(_DWORD *)v8 + 12))(
                                 v8,
                                 a2,
                                 v12,
                                 v18,
                                 v20,
                                 a6);
          *((_DWORD *)v8 + 2) = 0;
          *((_DWORD *)v8 + 1) = 0;
          *((_DWORD *)v8 + 6) = 0;
          *((_DWORD *)v8 + 7) = 5;
        }
      }
    }
    else
    {
      v13 = *((_DWORD *)a2 + 14);
      this = a5;
      *((_DWORD *)v8 + 2) = 0;
      *((_DWORD *)v8 + 1) = 0;
      v14 = *(unsigned __int8 *)(v13 + 12);
      *((_DWORD *)v8 + 9) = a3;
      *((_DWORD *)v8 + 10) = a4;
      *((_DWORD *)v8 + 11) = a5;
      *((_DWORD *)v8 + 6) = 0;
      if ( v14 )
      {
        v15 = *(_QWORD *)Entity::getUniqueID(a2);
        Packet::Packet((Packet *)v31);
        v16 = (int *)*((_DWORD *)v8 + 3);
        v32 = v15;
        v31[0] = &off_42D190;
        v17 = *v16;
        v31[4] = a3;
        v31[5] = a4;
        v31[6] = a5;
        v31[7] = a6;
        v31[8] = 0;
        return (TileSource *)(*(int (__fastcall **)(int *, _DWORD *))(v17 + 8))(v16, v31);
      }
    }
  }
  else
  {
    *((_DWORD *)this + 7) = v6 - 1;
  }
  return this;
}


// ===== _ZN12SurvivalMode17startDestroyBlockEP6Playeriiia @ 0x2937f0 =====
float __fastcall SurvivalMode::startDestroyBlock(
        SurvivalMode *this,
        const TilePos **a2,
        int a3,
        int a4,
        int a5,
        char a6)
{
  float result; // r0
  int v11; // r3
  int *v12; // r0
  int v13; // lr
  void (__fastcall *v14)(int *, _DWORD *); // r3
  __int64 v15; // [sp+10h] [bp-44h]
  _BYTE v16[4]; // [sp+1Ch] [bp-38h] BYREF
  _DWORD v17[10]; // [sp+20h] [bp-34h] BYREF
  __int64 v18; // [sp+48h] [bp-Ch]

  if ( !(*((int (__fastcall **)(const TilePos **))*a2 + 138))(a2)
    || (result = COERCE_FLOAT((*((int (__fastcall **)(const TilePos **))*a2 + 138))(a2)),
        Item::bow != *(_DWORD *)(LODWORD(result) + 4))
    || !Item::bow )
  {
    result = COERCE_FLOAT(TileSource::getTile((TileSource *)v16, a2[12], a3, a4, a5));
    v11 = v16[0];
    if ( v16[0] )
    {
      if ( *((float *)this + 2) != 0.0 )
        goto LABEL_5;
      if ( *((_BYTE *)a2[14] + 12) )
      {
        v15 = *(_QWORD *)Entity::getUniqueID((Entity *)a2);
        Packet::Packet((Packet *)v17);
        v12 = (int *)*((_DWORD *)this + 3);
        v13 = *v12;
        v17[4] = a3;
        v17[5] = a4;
        v17[6] = a5;
        v18 = v15;
        v17[7] = a6;
        v17[0] = &off_42D190;
        v14 = *(void (__fastcall **)(int *, _DWORD *))(v13 + 8);
        v17[8] = 0;
        v14(v12, v17);
        LOWORD(v11) = v16[0];
      }
      result = COERCE_FLOAT(
                 (*(int (__fastcall **)(_DWORD, const TilePos **, int, int, int))(*(_DWORD *)Tile::tiles[(__int16)v11]
                                                                                + 168))(
                   Tile::tiles[(__int16)v11],
                   a2,
                   a3,
                   a4,
                   a5));
      v11 = v16[0];
      if ( v16[0] )
      {
LABEL_5:
        result = (*(float (__fastcall **)(_DWORD, const TilePos **))(*(_DWORD *)Tile::tiles[v11] + 124))(
                   Tile::tiles[v11],
                   a2);
        if ( result >= 1.0 )
          return COERCE_FLOAT(
                   (*(int (__fastcall **)(SurvivalMode *, const TilePos **, int, int, int, _DWORD))(*(_DWORD *)this + 12))(
                     this,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6));
      }
    }
  }
  return result;
}


// ===== DATA _ZTV12SurvivalMode @ 0x43b110 =====
// hex: 000000000000000051762800bd7a2800f137290049822800a13529003d352900
// ===== DATA _ZTV12SurvivalMode_ptr @ 0x4831a0 =====
// hex: 10b14300a8b34300e023fa00d8b4430078a8430018a8430038a8430058a84300
