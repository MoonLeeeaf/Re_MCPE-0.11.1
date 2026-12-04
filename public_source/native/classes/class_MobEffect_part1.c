// ===== _ZN9MobEffectD2Ev @ 0x2b47fc =====
// Alternative name is '_ZN9MobEffectD1Ev'
void __fastcall MobEffect::~MobEffect(MobEffect *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 4);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43D960;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN9MobEffectD0Ev @ 0x2b4e9c =====
void __fastcall MobEffect::~MobEffect(MobEffect *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 4);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_43D960;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN9MobEffectC2EiRKSsbii @ 0x2c3c24 =====
// Alternative name is '_ZN9MobEffectC1EiRKSsbii'
int __fastcall MobEffect::MobEffect(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v8; // r2
  int result; // r0
  float v10; // s15

  *(_DWORD *)(a1 + 4) = a2;
  *(_BYTE *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 12) = a5;
  *(_DWORD *)a1 = &off_43D960;
  sub_3AB8DC(a1 + 16, a3);
  *(_DWORD *)(a1 + 20) = a6;
  v8 = *(_DWORD *)(a1 + 4);
  result = a1;
  *(_BYTE *)(a1 + 28) = 0;
  v10 = 0.5;
  if ( !a4 )
    v10 = 1.0;
  *(float *)(a1 + 24) = v10;
  MobEffect::mobEffects[v8] = a1;
  return result;
}


// ===== _ZN9MobEffect11initEffectsEv @ 0x2c3c90 =====
void __fastcall MobEffect::initEffects(MobEffect *this)
{
  int v1; // r6
  void *v2; // r3
  int v3; // r8
  void *v4; // r0
  int v5; // r8
  void *v6; // r0
  int v7; // r8
  void *v8; // r0
  int v9; // r8
  void *v10; // r0
  _DWORD *v11; // r9
  void *v12; // r0
  _DWORD *v13; // r9
  void *v14; // r0
  int v15; // r9
  void *v16; // r0
  int v17; // r9
  void *v18; // r0
  int v19; // r9
  void *v20; // r0
  int v21; // r9
  void *v22; // r0
  int v23; // r9
  void *v24; // r0
  int v25; // r9
  void *v26; // r0
  int v27; // r9
  void *v28; // r0
  int v29; // r9
  void *v30; // r0
  int v31; // r9
  void *v32; // r0
  int v33; // r9
  void *v34; // r0
  int v35; // r9
  void *v36; // r0
  int v37; // r9
  void *v38; // r0
  int v39; // r9
  void *v40; // r0
  int v41; // r9
  void *v42; // r0
  int v43; // r9
  void *v44; // r0
  _DWORD *v45; // r7
  void *v46; // r0
  unsigned int *v47; // r2
  int v48; // r1
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r2
  int v52; // r1
  unsigned int *v53; // r2
  int v54; // r1
  unsigned int *v55; // r2
  int v56; // r1
  unsigned int *v57; // r2
  int v58; // r1
  unsigned int *v59; // r2
  int v60; // r1
  unsigned int *v61; // r2
  int v62; // r1
  unsigned int *v63; // r2
  int v64; // r1
  unsigned int *v65; // r2
  int v66; // r1
  unsigned int *v67; // r2
  int v68; // r1
  unsigned int *v69; // r2
  int v70; // r1
  unsigned int *v71; // r2
  int v72; // r1
  unsigned int *v73; // r2
  int v74; // r1
  unsigned int *v75; // r2
  int v76; // r1
  unsigned int *v77; // r2
  int v78; // r1
  unsigned int *v79; // r2
  int v80; // r1
  unsigned int *v81; // r3
  int v82; // r2
  unsigned int *v83; // r3
  int v84; // r2
  unsigned int *v85; // r2
  int v86; // r1
  unsigned int *v87; // r2
  int v88; // r1
  unsigned int *v89; // r2
  int v90; // r1
  unsigned int *v91; // r2
  int v92; // r1
  int v93; // [sp+Ch] [bp+0h] BYREF
  _DWORD v94[2]; // [sp+14h] [bp+8h] BYREF

  sub_3AC20C(v94, "potion.moveSpeed", &v93);
  v1 = operator new(0x20u);
  MobEffect::MobEffect(v1, 1, (int)v94, 0, (int)&unk_7CAFC6, 0);
  v2 = (void *)(v94[0] - 12);
  MobEffect::movementSpeed = v1;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v47 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v2);
  }
  sub_3AC20C(v94, "potion.moveSlowdown", &v93);
  v3 = operator new(0x20u);
  MobEffect::MobEffect(v3, 2, (int)v94, 1, (int)&unk_5A6C81, 1);
  v4 = (void *)(v94[0] - 12);
  MobEffect::movementSlowdown = v3;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v91 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v92 = __ldrex(v91);
    while ( __strex(v92 - 1, v91) );
    __dmb(0xFu);
    if ( v92 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v94, "potion.digSpeed", &v93);
  v5 = operator new(0x20u);
  MobEffect::MobEffect(v5, 3, (int)v94, 0, (int)&unk_D9C043, 3);
  v6 = (void *)(v94[0] - 12);
  MobEffect::digSpeed = v5;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v89 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v90 = __ldrex(v89);
    while ( __strex(v90 - 1, v89) );
    __dmb(0xFu);
    if ( v90 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v94, "potion.digSlowDown", &v93);
  v7 = operator new(0x20u);
  MobEffect::MobEffect(v7, 4, (int)v94, 1, (int)&unk_4A4217, 4);
  v8 = (void *)(v94[0] - 12);
  MobEffect::digSlowdown = v7;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v87 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v88 = __ldrex(v87);
    while ( __strex(v88 - 1, v87) );
    __dmb(0xFu);
    if ( v88 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(v94, "potion.damageBoost", &v93);
  v9 = operator new(0x20u);
  MobEffect::MobEffect(v9, 5, (int)v94, 0, (int)&unk_932423, 5);
  v10 = (void *)(v94[0] - 12);
  MobEffect::damageBoost = v9;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v85 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v86 = __ldrex(v85);
    while ( __strex(v86 - 1, v85) );
    __dmb(0xFu);
    if ( v86 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v94, "potion.heal", &v93);
  v11 = (_DWORD *)operator new(0x20u);
  MobEffect::MobEffect((int)v11, 6, (int)v94, 0, (int)&unk_F82423, -1);
  *v11 = &off_43D0F0;
  v12 = (void *)(v94[0] - 12);
  MobEffect::heal = (int)v11;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v83 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v84 = __ldrex(v83);
    while ( __strex(v84 - 1, v83) );
    __dmb(0xFu);
    if ( v84 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(v94, "potion.harm", &v93);
  v13 = (_DWORD *)operator new(0x20u);
  MobEffect::MobEffect((int)v13, 7, (int)v94, 1, (int)&off_430A08 + 1, -1);
  *v13 = &off_43D0F0;
  v14 = (void *)(v94[0] - 12);
  MobEffect::harm = (int)v13;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v81 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v82 = __ldrex(v81);
    while ( __strex(v82 - 1, v81) );
    __dmb(0xFu);
    if ( v82 <= 0 )
      operator delete(v14);
  }
  sub_3AC20C(v94, "potion.jump", &v93);
  v15 = operator new(0x20u);
  MobEffect::MobEffect(v15, 8, (int)v94, 0, (int)&loc_22FF4A + 2, 10);
  v16 = (void *)(v94[0] - 12);
  MobEffect::jump = v15;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v79 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v80 = __ldrex(v79);
    while ( __strex(v80 - 1, v79) );
    __dmb(0xFu);
    if ( v80 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v94, "potion.confusion", &v93);
  v17 = operator new(0x20u);
  MobEffect::MobEffect(v17, 9, (int)v94, 1, (int)&unk_551D4A, 11);
  v18 = (void *)(v94[0] - 12);
  MobEffect::confusion = v17;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v77 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v78 = __ldrex(v77);
    while ( __strex(v78 - 1, v77) );
    __dmb(0xFu);
    if ( v78 <= 0 )
      operator delete(v18);
  }
  sub_3AC20C(v94, "potion.regeneration", &v93);
  v19 = operator new(0x20u);
  MobEffect::MobEffect(v19, 10, (int)v94, 0, (int)&unk_CD5CAB, 7);
  v20 = (void *)(v94[0] - 12);
  MobEffect::regeneration = v19;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v75 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v76 = __ldrex(v75);
    while ( __strex(v76 - 1, v75) );
    __dmb(0xFu);
    if ( v76 <= 0 )
      operator delete(v20);
  }
  sub_3AC20C(v94, "potion.resistance", &v93);
  v21 = operator new(0x20u);
  MobEffect::MobEffect(v21, 11, (int)v94, 0, (int)&unk_99453A, 14);
  v22 = (void *)(v94[0] - 12);
  MobEffect::damageResistance = v21;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v73 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v74 = __ldrex(v73);
    while ( __strex(v74 - 1, v73) );
    __dmb(0xFu);
    if ( v74 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(v94, "potion.fireResistance", &v93);
  v23 = operator new(0x20u);
  MobEffect::MobEffect(v23, 12, (int)v94, 0, (int)&unk_E49A3A, 15);
  v24 = (void *)(v94[0] - 12);
  MobEffect::fireResistance = v23;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v71 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v72 = __ldrex(v71);
    while ( __strex(v72 - 1, v71) );
    __dmb(0xFu);
    if ( v72 <= 0 )
      operator delete(v24);
  }
  sub_3AC20C(v94, "potion.waterBreathing", &v93);
  v25 = operator new(0x20u);
  MobEffect::MobEffect(v25, 13, (int)v94, 0, (int)&loc_2E5298 + 1, 16);
  v26 = (void *)(v94[0] - 12);
  MobEffect::waterBreathing = v25;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v69 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v70 = __ldrex(v69);
    while ( __strex(v70 - 1, v69) );
    __dmb(0xFu);
    if ( v70 <= 0 )
      operator delete(v26);
  }
  sub_3AC20C(v94, "potion.invisibility", &v93);
  v27 = operator new(0x20u);
  MobEffect::MobEffect(v27, 14, (int)v94, 0, (int)&unk_7F8392, 8);
  v28 = (void *)(v94[0] - 12);
  MobEffect::invisibility = v27;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v67 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v68 = __ldrex(v67);
    while ( __strex(v68 - 1, v67) );
    __dmb(0xFu);
    if ( v68 <= 0 )
      operator delete(v28);
  }
  sub_3AC20C(v94, "potion.blindness", &v93);
  v29 = operator new(0x20u);
  MobEffect::MobEffect(v29, 15, (int)v94, 1, (int)&loc_1F1F22 + 1, 12);
  v30 = (void *)(v94[0] - 12);
  MobEffect::blindness = v29;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v65 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v30);
  }
  sub_3AC20C(v94, "potion.nightVision", &v93);
  v31 = operator new(0x20u);
  MobEffect::MobEffect(v31, 16, (int)v94, 0, (int)&loc_1F1FA0 + 1, 13);
  v32 = (void *)(v94[0] - 12);
  MobEffect::nightVision = v31;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v63 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v32);
  }
  sub_3AC20C(v94, "potion.hunger", &v93);
  v33 = operator new(0x20u);
  MobEffect::MobEffect(v33, 17, (int)v94, 1, (int)&unk_587653, 9);
  v34 = (void *)(v94[0] - 12);
  MobEffect::hunger = v33;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v34);
  }
  sub_3AC20C(v94, "potion.weakness", &v93);
  v35 = operator new(0x20u);
  MobEffect::MobEffect(v35, 18, (int)v94, 1, (int)&unk_484D48, 5);
  v36 = (void *)(v94[0] - 12);
  MobEffect::weakness = v35;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v59 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v36);
  }
  sub_3AC20C(v94, "potion.poison", &v93);
  v37 = operator new(0x20u);
  MobEffect::MobEffect(v37, 19, (int)v94, 1, (int)&unk_4E9331, 6);
  v38 = (void *)(v94[0] - 12);
  MobEffect::poison = v37;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v57 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v38);
  }
  sub_3AC20C(v94, "potion.wither", &v93);
  v39 = operator new(0x20u);
  MobEffect::MobEffect(v39, 20, (int)v94, 1, (int)&loc_352A24 + 3, 17);
  v40 = (void *)(v94[0] - 12);
  MobEffect::wither = v39;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v40);
  }
  sub_3AC20C(v94, "potion.healthBoost", &v93);
  v41 = operator new(0x20u);
  MobEffect::MobEffect(v41, 21, (int)v94, 0, (int)&unk_F87D23, 18);
  v42 = (void *)(v94[0] - 12);
  MobEffect::healthBoost = v41;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v53 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v42);
  }
  sub_3AC20C(v94, "potion.absorption", &v93);
  v43 = operator new(0x20u);
  MobEffect::MobEffect(v43, 22, (int)v94, 0, (int)DoorTile::playerWillDestroy, -1);
  v44 = (void *)(v94[0] - 12);
  MobEffect::absorption = v43;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v51 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v44);
  }
  sub_3AC20C(v94, "potion.saturation", &v93);
  v45 = (_DWORD *)operator new(0x20u);
  MobEffect::MobEffect((int)v45, 23, (int)v94, 0, (int)&unk_F82423, -1);
  *v45 = &off_43D0F0;
  v46 = (void *)(v94[0] - 12);
  MobEffect::saturation = (int)v45;
  if ( (int *)(v94[0] - 12) != &dword_FAFC38 )
  {
    v49 = (unsigned int *)(v94[0] - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v46);
  }
}


// ===== _ZN9MobEffect16getDescriptionIdEv @ 0x2c4740 =====
char *__fastcall MobEffect::getDescriptionId(MobEffect *this)
{
  return (char *)this + 16;
}


// ===== _ZN9MobEffect14formatDurationEPK17MobEffectInstance @ 0x2c4760 =====
MobEffect *__fastcall MobEffect::formatDuration(MobEffect *this, const MobEffectInstance *a2)
{
  int v4; // r1
  _BYTE v6[8]; // [sp+4h] [bp-8h] BYREF

  if ( MobEffectInstance::isNoCounter(a2) || (v4 = *((_DWORD *)a2 + 1), v4 > 119999) )
  {
    sub_3AC20C(this, "**:**", v6);
    return this;
  }
  else
  {
    Util::formatTickDuration(this, v4);
    return this;
  }
}


// ===== DATA _ZTV9MobEffect @ 0x43d958 =====
// hex: 0000000000000000fd472b009d4e2b0075fd2a0005ff2a0031002b0035002b00
// ===== DATA _ZN9MobEffect10mobEffectsE_ptr @ 0x48192c =====
// hex: c426fa0030a2f50010f73e0048aaf500389f4200cca73d00e027fa0030a14200
// ===== DATA _ZN9MobEffect12regenerationE_ptr @ 0x481998 =====
// hex: 7827fa005427fa005027fa00fc27fa00c08d4200e8f9f900acf9f900209c4200
// ===== DATA _ZN9MobEffect6poisonE_ptr @ 0x48199c =====
// hex: 5427fa005027fa00fc27fa00c08d4200e8f9f900acf9f900209c4200b08c4300
// ===== DATA _ZN9MobEffect6witherE_ptr @ 0x4819a0 =====
// hex: 5027fa00fc27fa00c08d4200e8f9f900acf9f900209c4200b08c4300e0adf500
// ===== DATA _ZN9MobEffect9confusionE_ptr @ 0x481c08 =====
// hex: 7c27fa00e89d4300b0334300f827fa00e0f9f90084f9f9007cf9f900dcf9f900
// ===== DATA _ZN9MobEffect14fireResistanceE_ptr @ 0x482f58 =====
// hex: 7027fa006827fa009c27fa009827fa008027fa009427fa009027fa007427fa00
// ===== DATA _ZN9MobEffect12invisibilityE_ptr @ 0x482f5c =====
// hex: 6827fa009c27fa009827fa008027fa009427fa009027fa007427fa004c27fa00
// ===== DATA _ZN9MobEffect13movementSpeedE_ptr @ 0x482f60 =====
// hex: 9c27fa009827fa008027fa009427fa009027fa007427fa004c27fa00909c4300
// ===== DATA _ZN9MobEffect16movementSlowdownE_ptr @ 0x482f64 =====
// hex: 9827fa008027fa009427fa009027fa007427fa004c27fa00909c4300889f4300
// ===== DATA _ZN9MobEffect4jumpE_ptr @ 0x482f68 =====
// hex: 8027fa009427fa009027fa007427fa004c27fa00909c4300889f4300d415fa00
// ===== DATA _ZN9MobEffect8digSpeedE_ptr @ 0x482f6c =====
// hex: 9427fa009027fa007427fa004c27fa00909c4300889f4300d415fa00207f4300
// ===== DATA _ZN9MobEffect11digSlowdownE_ptr @ 0x482f70 =====
// hex: 9027fa007427fa004c27fa00909c4300889f4300d415fa00207f4300a00bfa00
// ===== DATA _ZN9MobEffect16damageResistanceE_ptr @ 0x482f74 =====
// hex: 7427fa004c27fa00909c4300889f4300d415fa00207f4300a00bfa00c89f4300
// ===== DATA _ZN9MobEffect11healthBoostE_ptr @ 0x482f78 =====
// hex: 4c27fa00909c4300889f4300d415fa00207f4300a00bfa00c89f430028814300
// ===== DATA _ZN9MobEffect14waterBreathingE_ptr @ 0x482f9c =====
// hex: 6c27fa00b8fd3e0008f73e00e0a0430038a1430030a3430048814300308a4300
// ===== DATA _ZN9MobEffect6hungerE_ptr @ 0x4830d0 =====
// hex: 5c27fa00b80bfa0060804300e00bfa00b00bfa00ac0bfa000c20fa00f41ffa00
// ===== DATA _ZN9MobEffect10saturationE_ptr @ 0x4832f0 =====
// hex: 4427fa008827fa008427fa0078d9430010e3430070d74300e0e0430048d54300
// ===== DATA _ZN9MobEffect4healE_ptr @ 0x4832f4 =====
// hex: 8827fa008427fa0078d9430010e3430070d74300e0e0430048d54300c8fa4300
// ===== DATA _ZN9MobEffect4harmE_ptr @ 0x4832f8 =====
// hex: 8427fa0078d9430010e3430070d74300e0e0430048d54300c8fa430010d94300
// ===== DATA _ZTV9MobEffect_ptr @ 0x483358 =====
// hex: 58d9430040e74300e8da430068ee43001000440090e64300e0fb4300f8014400
// ===== DATA _ZN9MobEffect11damageBoostE_ptr @ 0x483398 =====
// hex: 8c27fa005827fa00e827fa00c827fa00b827fa00ac27fa0028e4430050ed4300
// ===== DATA _ZN9MobEffect8weaknessE_ptr @ 0x48339c =====
// hex: 5827fa00e827fa00c827fa00b827fa00ac27fa0028e4430050ed4300e8d04300
// ===== DATA _ZN9MobEffect9blindnessE_ptr @ 0x4833bc =====
// hex: 6427fa006027fa004827fa0078ef4300d8ef4300e0e2430038f3430050d64300
// ===== DATA _ZN9MobEffect11nightVisionE_ptr @ 0x4833c0 =====
// hex: 6027fa004827fa0078ef4300d8ef4300e0e2430038f3430050d6430058f34300
// ===== DATA _ZN9MobEffect10absorptionE_ptr @ 0x4833c4 =====
// hex: 4827fa0078ef4300d8ef4300e0e2430038f3430050d6430058f34300d8f44300
// ===== DATA _ZN9MobEffect10mobEffectsE @ 0xfa26c4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect10saturationE @ 0xfa2744 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect10absorptionE @ 0xfa2748 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect11healthBoostE @ 0xfa274c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect6witherE @ 0xfa2750 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect6poisonE @ 0xfa2754 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect8weaknessE @ 0xfa2758 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect6hungerE @ 0xfa275c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect11nightVisionE @ 0xfa2760 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect9blindnessE @ 0xfa2764 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect12invisibilityE @ 0xfa2768 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect14waterBreathingE @ 0xfa276c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect14fireResistanceE @ 0xfa2770 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect16damageResistanceE @ 0xfa2774 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect12regenerationE @ 0xfa2778 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect9confusionE @ 0xfa277c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect4jumpE @ 0xfa2780 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect4harmE @ 0xfa2784 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect4healE @ 0xfa2788 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect11damageBoostE @ 0xfa278c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect11digSlowdownE @ 0xfa2790 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect8digSpeedE @ 0xfa2794 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect16movementSlowdownE @ 0xfa2798 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9MobEffect13movementSpeedE @ 0xfa279c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
