// ===== _ZN11MaterialPtrC1Ev @ 0x1deee4 =====
// Alternative name is '_ZN11MaterialPtrC2Ev'
void __fastcall MaterialPtr::MaterialPtr(MaterialPtr *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = &dword_FAFC44;
}


// ===== _ZN11MaterialPtr6_derefEv @ 0x1def04 =====
void __fastcall MaterialPtr::_deref(RenderMaterialGroup **this)
{
  RenderMaterialGroup *v2; // r0

  v2 = *this;
  if ( v2 )
  {
    RenderMaterialGroup::_removeRef(v2, (unsigned int)this);
    *this = 0;
  }
  *(this + 1) = 0;
}


// ===== _ZN11MaterialPtrD1Ev @ 0x1def1c =====
// Alternative name is '_ZN11MaterialPtrD2Ev'
void __fastcall MaterialPtr::~MaterialPtr(RenderMaterialGroup **this)
{
  int v2; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  MaterialPtr::_deref(this);
  v2 = (int)*(this + 2);
  v3 = (void *)(v2 - 12);
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN11MaterialPtr5_moveEOS_ @ 0x1df068 =====
unsigned int __fastcall MaterialPtr::_move(unsigned int a1, int a2)
{
  int v4; // r3

  v4 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = v4;
  sub_3A9DD0(a1 + 8, a2 + 8);
  MaterialPtr::_deref((RenderMaterialGroup **)a2);
  RenderMaterialGroup::_addRef(*(RenderMaterialGroup **)a1, a1);
  return a1;
}


// ===== _ZN11MaterialPtraSEOS_ @ 0x1df090 =====
// attributes: thunk
unsigned int __fastcall MaterialPtr::operator=(unsigned int a1, int a2)
{
  return MaterialPtr::_move(a1, a2);
}


// ===== _ZN11MaterialPtrC2EOS_ @ 0x1df094 =====
// Alternative name is '_ZN11MaterialPtrC1EOS_'
unsigned int __fastcall MaterialPtr::MaterialPtr(unsigned int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = &dword_FAFC44;
  MaterialPtr::_move(a1, a2);
  return a1;
}


// ===== _ZN11MaterialPtr15onGroupReloadedEv @ 0x1df0b4 =====
int __fastcall MaterialPtr::onGroupReloaded(MaterialPtr *this)
{
  int result; // r0

  result = RenderMaterialGroup::_getMaterial(*(_DWORD *)this, (const void **)this + 2);
  *((_DWORD *)this + 1) = result;
  return result;
}


// ===== _ZN11MaterialPtrC1ER19RenderMaterialGroupRKSs @ 0x1df0c8 =====
// Alternative name is '_ZN11MaterialPtrC2ER19RenderMaterialGroupRKSs'
MaterialPtr *__fastcall MaterialPtr::MaterialPtr(MaterialPtr *a1, RenderMaterialGroup *a2, int a3)
{
  *(_DWORD *)a1 = a2;
  sub_3AB8DC((char *)a1 + 8, a3);
  RenderMaterialGroup::_addRef(a2, (unsigned int)a1);
  MaterialPtr::onGroupReloaded(a1);
  return a1;
}


// ===== DATA _ZN11MaterialPtr4NONEE_ptr @ 0x481e68 =====
// hex: 4cc9f9001cc9f900b8bdf90068bdf900c022fa0098baf50038cbf9003cccf900
// ===== DATA _ZN11MaterialPtrD1Ev_ptr @ 0x482040 =====
// hex: 1def1d009df81b000d69190028bbf50014bbf50000bbf500ecbaf500d8baf500
// ===== DATA _ZN11MaterialPtr4NONEE @ 0xf9c94c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
