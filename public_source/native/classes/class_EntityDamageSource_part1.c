// ===== _ZN18EntityDamageSourceD2Ev @ 0x2af470 =====
// Alternative name is '_ZN18EntityDamageSourceD1Ev'
void __fastcall EntityDamageSource::~EntityDamageSource(EntityDamageSource *this)
{
  *(_DWORD *)this = &off_43D6F8;
}


// ===== _ZN18EntityDamageSource19isChildEntitySourceEv @ 0x2af488 =====
int __fastcall EntityDamageSource::isChildEntitySource(EntityDamageSource *this)
{
  return 0;
}


// ===== _ZN18EntityDamageSource14isEntitySourceEv @ 0x2af48c =====
int __fastcall EntityDamageSource::isEntitySource(EntityDamageSource *this)
{
  return 0;
}


// ===== _ZN18EntityDamageSource12isTileSourceEv @ 0x2af490 =====
int __fastcall EntityDamageSource::isTileSource(EntityDamageSource *this)
{
  return 0;
}


// ===== _ZN18EntityDamageSourceD0Ev @ 0x2b088c =====
void __fastcall EntityDamageSource::~EntityDamageSource(EntityDamageSource *this)
{
  *(_DWORD *)this = &off_43D6F8;
  operator delete(this);
}


// ===== _ZN18EntityDamageSource15getDeathMessageESsP6Entity @ 0x2b91bc =====
_DWORD *__fastcall EntityDamageSource::getDeathMessage(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r0
  int v6; // r7
  int v7; // r8
  int v8; // r3
  void *v9; // r0
  int v11; // r0
  int v12; // r7
  int v13; // r8
  int v14; // r3
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // r0
  int v18; // r7
  int v19; // r8
  int v20; // r3
  unsigned int *v21; // r3
  int v22; // r0
  int v23; // r7
  int v24; // r8
  int v25; // r3
  unsigned int *v26; // r3
  int v27; // r0
  int v28; // r7
  int v29; // r8
  int v30; // r3
  unsigned int *v31; // r3
  int v32; // r0
  int v33; // r7
  int v34; // r8
  int v35; // r3
  unsigned int *v36; // r3
  int v37; // r0
  int v38; // r7
  int v39; // r8
  int v40; // r3
  unsigned int *v41; // r3
  int v42; // r0
  int v43; // r7
  int v44; // r8
  int v45; // r3
  unsigned int *v46; // r3
  int v47; // r0
  int v48; // r7
  int v49; // r8
  int v50; // r3
  unsigned int *v51; // r3
  int v52; // r0
  int v53; // r7
  int v54; // r8
  int v55; // r3
  unsigned int *v56; // r3
  unsigned int *v57; // r3
  int v58; // [sp+0h] [bp-8h] BYREF
  int v59; // [sp+4h] [bp-4h] BYREF

  switch ( *(_DWORD *)(a2 + 4) )
  {
    case 4:
      sub_3AB8DC(&v59, a3);
      v11 = operator new(4u);
      v12 = v11;
      v13 = v11 + 4;
      if ( v11 )
        sub_3AB8DC(v11, &v59);
      sub_3AC20C(a1, "death.attack.inWall", &v58);
      v14 = v59;
      a1[1] = v12;
      a1[2] = v13;
      v9 = (void *)(v14 - 12);
      a1[3] = v13;
      if ( (int *)(v14 - 12) != &dword_FAFC38 )
      {
        v15 = (unsigned int *)(v14 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v15);
        while ( __strex(v16 - 1, v15) );
        goto LABEL_61;
      }
      break;
    case 5:
      if ( a4 && *(float *)(a4 + 264) > 5.0 )
      {
        sub_3AB8DC(&v59, a3);
        v52 = operator new(4u);
        v53 = v52;
        v54 = v52 + 4;
        if ( v52 )
          sub_3AB8DC(v52, &v59);
        sub_3AC20C(a1, "death.fell.accident.generic", &v58);
        v55 = v59;
        a1[1] = v53;
        a1[2] = v54;
        v9 = (void *)(v55 - 12);
        a1[3] = v54;
        if ( (int *)(v55 - 12) != &dword_FAFC38 )
        {
          v56 = (unsigned int *)(v55 - 4);
          __dmb(0xFu);
          do
            v16 = __ldrex(v56);
          while ( __strex(v16 - 1, v56) );
          goto LABEL_61;
        }
      }
      else
      {
        sub_3AB8DC(&v59, a3);
        v17 = operator new(4u);
        v18 = v17;
        v19 = v17 + 4;
        if ( v17 )
          sub_3AB8DC(v17, &v59);
        sub_3AC20C(a1, "death.attack.fall", &v58);
        v20 = v59;
        a1[1] = v18;
        a1[2] = v19;
        v9 = (void *)(v20 - 12);
        a1[3] = v19;
        if ( (int *)(v20 - 12) != &dword_FAFC38 )
        {
          v21 = (unsigned int *)(v20 - 4);
          __dmb(0xFu);
          do
            v16 = __ldrex(v21);
          while ( __strex(v16 - 1, v21) );
          goto LABEL_61;
        }
      }
      break;
    case 6:
      sub_3AB8DC(&v59, a3);
      v22 = operator new(4u);
      v23 = v22;
      v24 = v22 + 4;
      if ( v22 )
        sub_3AB8DC(v22, &v59);
      sub_3AC20C(a1, "death.attack.inFire", &v58);
      v25 = v59;
      a1[1] = v23;
      a1[2] = v24;
      v9 = (void *)(v25 - 12);
      a1[3] = v24;
      if ( (int *)(v25 - 12) != &dword_FAFC38 )
      {
        v26 = (unsigned int *)(v25 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v26);
        while ( __strex(v16 - 1, v26) );
        goto LABEL_61;
      }
      break;
    case 7:
      sub_3AB8DC(&v59, a3);
      v27 = operator new(4u);
      v28 = v27;
      v29 = v27 + 4;
      if ( v27 )
        sub_3AB8DC(v27, &v59);
      sub_3AC20C(a1, "death.attack.onFire", &v58);
      v30 = v59;
      a1[1] = v28;
      a1[2] = v29;
      v9 = (void *)(v30 - 12);
      a1[3] = v29;
      if ( (int *)(v30 - 12) != &dword_FAFC38 )
      {
        v31 = (unsigned int *)(v30 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v31);
        while ( __strex(v16 - 1, v31) );
        goto LABEL_61;
      }
      break;
    case 8:
      sub_3AB8DC(&v59, a3);
      v32 = operator new(4u);
      v33 = v32;
      v34 = v32 + 4;
      if ( v32 )
        sub_3AB8DC(v32, &v59);
      sub_3AC20C(a1, "death.attack.lava", &v58);
      v35 = v59;
      a1[1] = v33;
      a1[2] = v34;
      v9 = (void *)(v35 - 12);
      a1[3] = v34;
      if ( (int *)(v35 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v35 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v36);
        while ( __strex(v16 - 1, v36) );
        goto LABEL_61;
      }
      break;
    case 9:
      sub_3AB8DC(&v59, a3);
      v37 = operator new(4u);
      v38 = v37;
      v39 = v37 + 4;
      if ( v37 )
        sub_3AB8DC(v37, &v59);
      sub_3AC20C(a1, "death.attack.drown", &v58);
      v40 = v59;
      a1[1] = v38;
      a1[2] = v39;
      v9 = (void *)(v40 - 12);
      a1[3] = v39;
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v41 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v41);
        while ( __strex(v16 - 1, v41) );
        goto LABEL_61;
      }
      break;
    case 0xA:
    case 0xB:
      sub_3AB8DC(&v59, a3);
      v42 = operator new(4u);
      v43 = v42;
      v44 = v42 + 4;
      if ( v42 )
        sub_3AB8DC(v42, &v59);
      sub_3AC20C(a1, "death.attack.explosion", &v58);
      v45 = v59;
      a1[1] = v43;
      a1[2] = v44;
      v9 = (void *)(v45 - 12);
      a1[3] = v44;
      if ( (int *)(v45 - 12) != &dword_FAFC38 )
      {
        v46 = (unsigned int *)(v45 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v46);
        while ( __strex(v16 - 1, v46) );
        goto LABEL_61;
      }
      break;
    case 0xC:
      sub_3AB8DC(&v59, a3);
      v5 = operator new(4u);
      v6 = v5;
      v7 = v5 + 4;
      if ( v5 )
        sub_3AB8DC(v5, &v59);
      sub_3AC20C(a1, "death.attack.outOfWorld", &v58);
      v8 = v59;
      a1[1] = v6;
      a1[2] = v7;
      v9 = (void *)(v8 - 12);
      a1[3] = v7;
      if ( (int *)(v8 - 12) != &dword_FAFC38 )
      {
        v57 = (unsigned int *)(v8 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v57);
        while ( __strex(v16 - 1, v57) );
        goto LABEL_61;
      }
      break;
    default:
      sub_3AB8DC(&v59, a3);
      v47 = operator new(4u);
      v48 = v47;
      v49 = v47 + 4;
      if ( v47 )
        sub_3AB8DC(v47, &v59);
      sub_3AC20C(a1, "death.attack.generic", &v58);
      v50 = v59;
      a1[1] = v48;
      a1[2] = v49;
      v9 = (void *)(v50 - 12);
      a1[3] = v49;
      if ( (int *)(v50 - 12) != &dword_FAFC38 )
      {
        v51 = (unsigned int *)(v50 - 4);
        __dmb(0xFu);
        do
          v16 = __ldrex(v51);
        while ( __strex(v16 - 1, v51) );
LABEL_61:
        __dmb(0xFu);
        if ( v16 <= 0 )
          operator delete(v9);
      }
      break;
  }
  return a1;
}


// ===== DATA _ZTV18EntityDamageSource @ 0x43d6f0 =====
// hex: 000000000000000071f42a008d082b0089f42a008df42a0091f42a00bd912b00
// ===== DATA _ZTV18EntityDamageSource_ptr @ 0x4820d4 =====
// hex: f0d64300d8fa4200583c430038fe420020fd420098fc420050fc4200f0fd4200
