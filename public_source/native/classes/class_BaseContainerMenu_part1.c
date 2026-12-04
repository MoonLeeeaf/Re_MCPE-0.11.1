// ===== _ZN17BaseContainerMenu7setDataEii @ 0x195e50 =====
void __fastcall BaseContainerMenu::setData(BaseContainerMenu *this, int a2, int a3)
{
  ;
}


// ===== _ZN17BaseContainerMenu12isResultSlotEi @ 0x195e54 =====
int __fastcall BaseContainerMenu::isResultSlot(BaseContainerMenu *this, int a2)
{
  return 0;
}


// ===== _ZN17BaseContainerMenuD2Ev @ 0x287e08 =====
// Alternative name is '_ZN17BaseContainerMenuD1Ev'
void __fastcall BaseContainerMenu::~BaseContainerMenu(BaseContainerMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
}


// ===== _ZN17BaseContainerMenuD0Ev @ 0x287e2c =====
void __fastcall BaseContainerMenu::~BaseContainerMenu(BaseContainerMenu *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &off_43B170;
  if ( v2 )
    operator delete(v2);
  operator delete(this);
}


// ===== _ZN17BaseContainerMenu11setListenerEP18IContainerListener @ 0x28a848 =====
void __fastcall BaseContainerMenu::setListener(BaseContainerMenu *this, IContainerListener *a2)
{
  void (__fastcall *v4)(IContainerListener *, BaseContainerMenu *, char *); // r6
  void *v5; // r1
  void *v6; // r0
  int v7; // r2
  void *v8; // [sp+4h] [bp-10h] BYREF
  int v9; // [sp+8h] [bp-Ch]
  int v10; // [sp+Ch] [bp-8h]

  *((_DWORD *)this + 3) = a2;
  if ( a2 )
  {
    v4 = *(void (__fastcall **)(IContainerListener *, BaseContainerMenu *, char *))(*(_DWORD *)a2 + 8);
    (*(void (__fastcall **)(void **, BaseContainerMenu *))(*(_DWORD *)this + 8))(&v8, this);
    v5 = v8;
    v6 = (void *)*((_DWORD *)this + 4);
    *((_DWORD *)this + 5) = v9;
    v7 = v10;
    *((_DWORD *)this + 4) = v5;
    v8 = 0;
    *((_DWORD *)this + 6) = v7;
    v9 = 0;
    v10 = 0;
    if ( v6 )
      operator delete(v6);
    v4(a2, this, (char *)this + 16);
    if ( v8 )
      operator delete(v8);
  }
}


// ===== _ZN17BaseContainerMenuC2Ei @ 0x2a1a2c =====
// Alternative name is '_ZN17BaseContainerMenuC1Ei'
void __fastcall BaseContainerMenu::BaseContainerMenu(BaseContainerMenu *this, int a2)
{
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_43B170;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
}


// ===== _ZN17BaseContainerMenu16broadcastChangesEv @ 0x2a3cf0 =====
void __fastcall BaseContainerMenu::broadcastChanges(BaseContainerMenu *this)
{
  char *v2; // r3
  int v3; // r0
  int v4; // r2
  int v5; // r6
  void (__fastcall *v6)(int, BaseContainerMenu *, int); // r4
  int v7; // r0
  void *v8; // r0
  unsigned int v9; // r4
  char *v10; // r7
  int v11; // r12
  int v12; // r3
  int v13; // lr
  int v14; // r6
  void (__fastcall *v15)(int, BaseContainerMenu *, unsigned int, char *, int); // r8
  int v16; // r0
  void *v17; // [sp+Ch] [bp-Ch] BYREF
  int v18; // [sp+10h] [bp-8h]

  if ( *((_DWORD *)this + 3) )
  {
    (*(void (__fastcall **)(void **, BaseContainerMenu *))(*(_DWORD *)this + 8))(&v17, this);
    v2 = (char *)v17;
    v3 = *((_DWORD *)this + 4);
    v4 = (v18 - (int)v17) >> 4;
    if ( v4 != (*((_DWORD *)this + 5) - v3) >> 4 )
    {
      v5 = *((_DWORD *)this + 3);
      v6 = *(void (__fastcall **)(int, BaseContainerMenu *, int))(*(_DWORD *)v5 + 8);
      v7 = std::vector<ItemInstance>::operator=((int)this + 16, (const ItemInstance **)&v17);
      v6(v5, this, v7);
      v8 = v17;
      if ( !v17 )
        return;
      goto LABEL_4;
    }
    v9 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        v10 = &v2[16 * v9];
        if ( !ItemInstance::matches((ItemInstance *)(v3 + 16 * v9), (const ItemInstance *)v10, (const ItemInstance *)v4) )
        {
          v11 = *((_DWORD *)v10 + 1);
          v12 = *((_DWORD *)this + 4) + 16 * v9;
          v13 = *((_DWORD *)v10 + 2);
          *(_DWORD *)v12 = *(_DWORD *)v10;
          *(_DWORD *)(v12 + 4) = v11;
          *(_DWORD *)(v12 + 8) = v13;
          *(_BYTE *)(v12 + 12) = v10[12];
          v14 = *((_DWORD *)this + 3);
          v15 = *(void (__fastcall **)(int, BaseContainerMenu *, unsigned int, char *, int))(*(_DWORD *)v14 + 12);
          v16 = (*(int (__fastcall **)(BaseContainerMenu *, unsigned int))(*(_DWORD *)this + 28))(this, v9);
          v15(v14, this, v9, v10, v16);
        }
        v2 = (char *)v17;
        ++v9;
        v4 = v18 - (_DWORD)v17;
        if ( v9 >= (v18 - (int)v17) >> 4 )
          break;
        v3 = *((_DWORD *)this + 4);
      }
    }
    if ( v2 )
    {
      v8 = v2;
LABEL_4:
      operator delete(v8);
    }
  }
}


// ===== DATA _ZTV17BaseContainerMenu @ 0x43b168 =====
// hex: 0000000000000000097e28002d7e28007c6a36007c6a3600515e190049a82800
// ===== DATA _ZTV17BaseContainerMenu_ptr @ 0x481bec =====
// hex: 68b14300a4b8f500a0ab420078bbf500c0bbf50010db4300680dfa007c27fa00
