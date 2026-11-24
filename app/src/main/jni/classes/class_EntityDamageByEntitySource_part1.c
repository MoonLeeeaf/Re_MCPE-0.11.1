// ===== _ZN26EntityDamageByEntitySourceD2Ev @ 0x2af494 =====
// Alternative name is '_ZN26EntityDamageByEntitySourceD1Ev'
void __fastcall EntityDamageByEntitySource::~EntityDamageByEntitySource(EntityDamageByEntitySource *this)
{
  *(_DWORD *)this = &off_43D6F8;
}


// ===== _ZN26EntityDamageByEntitySource14isEntitySourceEv @ 0x2af4ac =====
int __fastcall EntityDamageByEntitySource::isEntitySource(EntityDamageByEntitySource *this)
{
  return 1;
}


// ===== _ZN26EntityDamageByEntitySource19isChildEntitySourceEv @ 0x2af4b0 =====
int __fastcall EntityDamageByEntitySource::isChildEntitySource(EntityDamageByEntitySource *this)
{
  return 0;
}


// ===== _ZN26EntityDamageByEntitySourceD0Ev @ 0x2b08ac =====
void __fastcall EntityDamageByEntitySource::~EntityDamageByEntitySource(EntityDamageByEntitySource *this)
{
  *(_DWORD *)this = &off_43D6F8;
  operator delete(this);
}


// ===== _ZN26EntityDamageByEntitySource15getDeathMessageESsP6Entity @ 0x2b95cc =====
_DWORD *__fastcall EntityDamageByEntitySource::getDeathMessage(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r0
  int (__fastcall *v8)(int); // r3
  int v9; // r0
  int *v10; // r0
  int *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  int v15; // r3
  int v16; // r6
  int v17; // r0
  int *v18; // r5
  int v19; // r11
  int v20; // r10
  int v21; // r4
  int v22; // r3
  void *v23; // r0
  void *v24; // r0
  unsigned int *v25; // r3
  int v26; // r2
  int *v27; // r0
  int v29; // r6
  int v30; // r0
  int *v31; // r5
  int v32; // r11
  int v33; // r10
  int v34; // r4
  int v35; // r3
  void *v36; // r0
  unsigned int *v37; // r3
  int v38; // r6
  int v39; // r0
  int *v40; // r5
  int v41; // r11
  int v42; // r10
  int v43; // r4
  int v44; // r3
  void *v45; // r0
  unsigned int *v46; // r3
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  unsigned int *v55; // r3
  int v56; // r2
  unsigned int *v57; // r3
  int v58; // r2
  unsigned int *v59; // r3
  int v60; // r2
  unsigned int *v61; // r3
  int v62; // r2
  int *v64; // [sp+Ch] [bp-18h] BYREF
  int v65; // [sp+10h] [bp-14h] BYREF
  int v66; // [sp+14h] [bp-10h] BYREF
  int v67; // [sp+18h] [bp-Ch] BYREF
  int v68; // [sp+1Ch] [bp-8h] BYREF

  v7 = *(_DWORD *)(a2 + 8);
  v8 = *(int (__fastcall **)(int))(*(_DWORD *)v7 + 308);
  v64 = &dword_FAFC44;
  if ( v8(v7) == 319 )
  {
    sub_3AB964(&v64, *(_DWORD *)(a2 + 8) + 3192);
  }
  else
  {
    v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 8) + 308))(*(_DWORD *)(a2 + 8));
    MobFactory::GetMobNameID((MobFactory *)&v65, v9);
    v10 = (int *)sub_3AAF98(&v65, 0, "%", 1);
    v66 = *v10;
    *v10 = (int)&dword_FAFC44;
    v11 = (int *)sub_3AB500(&v66, ".name", 5);
    v67 = *v11;
    *v11 = (int)&dword_FAFC44;
    sub_3A9DD0(&v64, &v67);
    v12 = (void *)(v67 - 12);
    if ( (int *)(v67 - 12) != &dword_FAFC38 )
    {
      v49 = (unsigned int *)(v67 - 4);
      __dmb(0xFu);
      do
        v50 = __ldrex(v49);
      while ( __strex(v50 - 1, v49) );
      __dmb(0xFu);
      if ( v50 <= 0 )
        operator delete(v12);
    }
    v13 = (void *)(v66 - 12);
    if ( (int *)(v66 - 12) != &dword_FAFC38 )
    {
      v53 = (unsigned int *)(v66 - 4);
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 <= 0 )
        operator delete(v13);
    }
    v14 = (void *)(v65 - 12);
    if ( (int *)(v65 - 12) != &dword_FAFC38 )
    {
      v51 = (unsigned int *)(v65 - 4);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
        operator delete(v14);
    }
  }
  v15 = *(_DWORD *)(a2 + 4);
  if ( v15 == 2 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 8) + 308))(*(_DWORD *)(a2 + 8)) == 319 )
    {
      sub_3AB8DC(&v67, a3);
      v38 = 0;
      sub_3AB8DC(&v68, &v64);
      v39 = operator new(8u);
      v40 = &v67;
      v41 = v39 + 8;
      v42 = v39;
      v43 = v39;
      do
      {
        ++v38;
        if ( v43 )
          sub_3AB8DC(v43, v40);
        ++v40;
        v43 += 4;
      }
      while ( v38 != 2 );
      sub_3AC20C(a1, "death.attack.player", &v66);
      v44 = v68;
      a1[1] = v42;
      v45 = (void *)(v44 - 12);
      a1[2] = v42 + 8;
      a1[3] = v41;
      if ( (int *)(v44 - 12) != &dword_FAFC38 )
      {
        v61 = (unsigned int *)(v44 - 4);
        __dmb(0xFu);
        do
          v62 = __ldrex(v61);
        while ( __strex(v62 - 1, v61) );
        __dmb(0xFu);
        if ( v62 <= 0 )
          operator delete(v45);
      }
      v24 = (void *)(v67 - 12);
      if ( (int *)(v67 - 12) == &dword_FAFC38 )
        goto LABEL_18;
      v46 = (unsigned int *)(v67 - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v46);
      while ( __strex(v26 - 1, v46) );
    }
    else
    {
      sub_3AB8DC(&v67, a3);
      v29 = 0;
      sub_3AB8DC(&v68, &v64);
      v30 = operator new(8u);
      v31 = &v67;
      v32 = v30 + 8;
      v33 = v30;
      v34 = v30;
      do
      {
        ++v29;
        if ( v34 )
          sub_3AB8DC(v34, v31);
        ++v31;
        v34 += 4;
      }
      while ( v29 != 2 );
      sub_3AC20C(a1, "death.attack.mob", &v66);
      v35 = v68;
      a1[1] = v33;
      v36 = (void *)(v35 - 12);
      a1[2] = v33 + 8;
      a1[3] = v32;
      if ( (int *)(v35 - 12) != &dword_FAFC38 )
      {
        v47 = (unsigned int *)(v35 - 4);
        __dmb(0xFu);
        do
          v48 = __ldrex(v47);
        while ( __strex(v48 - 1, v47) );
        __dmb(0xFu);
        if ( v48 <= 0 )
          operator delete(v36);
      }
      v24 = (void *)(v67 - 12);
      if ( (int *)(v67 - 12) == &dword_FAFC38 )
        goto LABEL_18;
      v37 = (unsigned int *)(v67 - 4);
      __dmb(0xFu);
      do
        v26 = __ldrex(v37);
      while ( __strex(v26 - 1, v37) );
    }
  }
  else
  {
    if ( v15 != 11 )
    {
      sub_3AB8DC(&v67, a3);
      EntityDamageSource::getDeathMessage(a1, a2, (int)&v67, a4);
      v24 = (void *)(v67 - 12);
      if ( (int *)(v67 - 12) != &dword_FAFC38 )
      {
        v59 = (unsigned int *)(v67 - 4);
        __dmb(0xFu);
        do
          v60 = __ldrex(v59);
        while ( __strex(v60 - 1, v59) );
        __dmb(0xFu);
        if ( v60 <= 0 )
          goto LABEL_16;
      }
      goto LABEL_18;
    }
    sub_3AB8DC(&v67, a3);
    v16 = 0;
    sub_3AB8DC(&v68, &v64);
    v17 = operator new(8u);
    v18 = &v67;
    v19 = v17 + 8;
    v20 = v17;
    v21 = v17;
    do
    {
      ++v16;
      if ( v21 )
        sub_3AB8DC(v21, v18);
      ++v18;
      v21 += 4;
    }
    while ( v16 != 2 );
    sub_3AC20C(a1, "death.attack.explosion.player", &v66);
    v22 = v68;
    a1[1] = v20;
    v23 = (void *)(v22 - 12);
    a1[2] = v20 + 8;
    a1[3] = v19;
    if ( (int *)(v22 - 12) != &dword_FAFC38 )
    {
      v57 = (unsigned int *)(v22 - 4);
      __dmb(0xFu);
      do
        v58 = __ldrex(v57);
      while ( __strex(v58 - 1, v57) );
      __dmb(0xFu);
      if ( v58 <= 0 )
        operator delete(v23);
    }
    v24 = (void *)(v67 - 12);
    if ( (int *)(v67 - 12) == &dword_FAFC38 )
      goto LABEL_18;
    v25 = (unsigned int *)(v67 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
  }
  __dmb(0xFu);
  if ( v26 <= 0 )
LABEL_16:
    operator delete(v24);
LABEL_18:
  v27 = v64 - 3;
  if ( v64 - 3 != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v64 - 1);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v27);
  }
  return a1;
}


// ===== DATA _ZTV26EntityDamageByEntitySource @ 0x43d710 =====
// hex: 000000000000000095f42a00ad082b00b1f42a00adf42a0091f42a00cd952b00
// ===== DATA _ZTV26EntityDamageByEntitySource_ptr @ 0x481c80 =====
// hex: 10d74300500cfa0018ccf90000b94200b0bb420008c7420058ca420068c74200
