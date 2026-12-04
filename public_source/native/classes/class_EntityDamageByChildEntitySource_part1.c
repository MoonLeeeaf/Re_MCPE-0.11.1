// ===== _ZN31EntityDamageByChildEntitySourceD2Ev @ 0x2af4b4 =====
// Alternative name is '_ZN31EntityDamageByChildEntitySourceD1Ev'
void __fastcall EntityDamageByChildEntitySource::~EntityDamageByChildEntitySource(
        EntityDamageByChildEntitySource *this)
{
  *(_DWORD *)this = &off_43D6F8;
}


// ===== _ZN31EntityDamageByChildEntitySource19isChildEntitySourceEv @ 0x2af4cc =====
int __fastcall EntityDamageByChildEntitySource::isChildEntitySource(EntityDamageByChildEntitySource *this)
{
  return 1;
}


// ===== _ZN31EntityDamageByChildEntitySourceD0Ev @ 0x2b08cc =====
void __fastcall EntityDamageByChildEntitySource::~EntityDamageByChildEntitySource(
        EntityDamageByChildEntitySource *this)
{
  *(_DWORD *)this = &off_43D6F8;
  operator delete(this);
}


// ===== _ZN31EntityDamageByChildEntitySource15getDeathMessageESsP6Entity @ 0x2c01f4 =====
_DWORD *__fastcall EntityDamageByChildEntitySource::getDeathMessage(_DWORD *a1, int a2, int a3, int a4)
{
  void *v8; // r0
  int v10; // r0
  int (__fastcall *v11)(int); // r3
  int v12; // r0
  int *v13; // r0
  int *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  int v18; // r11
  int *v19; // r5
  int v20; // r8
  int v21; // r4
  int v22; // r3
  void *v23; // r0
  void *v24; // r0
  int *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  int *v40; // [sp+Ch] [bp-18h] BYREF
  int v41; // [sp+10h] [bp-14h] BYREF
  int v42; // [sp+14h] [bp-10h] BYREF
  int v43; // [sp+18h] [bp-Ch] BYREF
  int v44; // [sp+1Ch] [bp-8h] BYREF

  if ( *(_DWORD *)(a2 + 4) == 3 && Entity::isInstanceOf(*(Entity **)(a2 + 12), 80) )
  {
    v10 = *(_DWORD *)(a2 + 8);
    v11 = *(int (__fastcall **)(int))(*(_DWORD *)v10 + 308);
    v40 = &dword_FAFC44;
    if ( v11(v10) == 319 )
    {
      sub_3AB964(&v40, *(_DWORD *)(a2 + 8) + 3192);
    }
    else
    {
      v12 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 8) + 308))(*(_DWORD *)(a2 + 8));
      MobFactory::GetMobNameID((MobFactory *)&v41, v12);
      v13 = (int *)sub_3AAF98(&v41, 0, "%", 1);
      v42 = *v13;
      *v13 = (int)&dword_FAFC44;
      v14 = (int *)sub_3AB500(&v42, ".name", 5);
      v43 = *v14;
      *v14 = (int)&dword_FAFC44;
      sub_3A9DD0(&v40, &v43);
      v15 = (void *)(v43 - 12);
      if ( (int *)(v43 - 12) != &dword_FAFC38 )
      {
        v36 = (unsigned int *)(v43 - 4);
        __dmb(0xFu);
        do
          v37 = __ldrex(v36);
        while ( __strex(v37 - 1, v36) );
        __dmb(0xFu);
        if ( v37 <= 0 )
          operator delete(v15);
      }
      v16 = (void *)(v42 - 12);
      if ( (int *)(v42 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v42 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v16);
      }
      v17 = (void *)(v41 - 12);
      if ( (int *)(v41 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v41 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v17);
      }
    }
    sub_3AB8DC(&v43, a3);
    v18 = 0;
    sub_3AB8DC(&v44, &v40);
    v19 = &v43;
    v20 = operator new(8u);
    v21 = v20;
    do
    {
      ++v18;
      if ( v21 )
        sub_3AB8DC(v21, v19);
      ++v19;
      v21 += 4;
    }
    while ( v18 != 2 );
    sub_3AC20C(a1, "death.attack.arrow", &v42);
    v22 = v44;
    a1[2] = v20 + 8;
    v23 = (void *)(v22 - 12);
    a1[1] = v20;
    a1[3] = v20 + 8;
    if ( (int *)(v22 - 12) != &dword_FAFC38 )
    {
      v28 = (unsigned int *)(v22 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v23);
    }
    v24 = (void *)(v43 - 12);
    if ( (int *)(v43 - 12) != &dword_FAFC38 )
    {
      v30 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v31 = __ldrex(v30);
      while ( __strex(v31 - 1, v30) );
      __dmb(0xFu);
      if ( v31 <= 0 )
        operator delete(v24);
    }
    v25 = v40 - 3;
    if ( v40 - 3 != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v40 - 1);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  else
  {
    sub_3AB8DC(&v43, a3);
    EntityDamageByEntitySource::getDeathMessage(a1, a2, (int)&v43, a4);
    v8 = (void *)(v43 - 12);
    if ( (int *)(v43 - 12) != &dword_FAFC38 )
    {
      v38 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v39 = __ldrex(v38);
      while ( __strex(v39 - 1, v38) );
      __dmb(0xFu);
      if ( v39 <= 0 )
        operator delete(v8);
    }
  }
  return a1;
}


// ===== DATA _ZTV31EntityDamageByChildEntitySource @ 0x43d730 =====
// hex: 0000000000000000b5f42a00cd082b00cdf42a00adf42a0091f42a00f5012c00
// ===== DATA _ZTV31EntityDamageByChildEntitySource_ptr @ 0x481c7c =====
// hex: 30d7430010d74300500cfa0018ccf90000b94200b0bb420008c7420058ca4200
