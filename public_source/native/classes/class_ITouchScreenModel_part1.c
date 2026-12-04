// ===== _ZN17ITouchScreenModelD2Ev @ 0x2db660 =====
// Alternative name is '_ZN17ITouchScreenModelD1Ev'
void __fastcall ITouchScreenModel::~ITouchScreenModel(ITouchScreenModel *this)
{
  *(_DWORD *)this = &off_440368;
}


// ===== _ZN17ITouchScreenModel12getPointerIdERK11MouseAction @ 0x2db678 =====
int __fastcall ITouchScreenModel::getPointerId(ITouchScreenModel *this, const MouseAction *a2)
{
  return *((unsigned __int8 *)a2 + 10);
}


// ===== _ZN17ITouchScreenModel12getPointerIdEiii @ 0x2db67c =====
int __fastcall ITouchScreenModel::getPointerId(ITouchScreenModel *this, int a2, int a3, int a4)
{
  return a4;
}


// ===== _ZN17ITouchScreenModelD0Ev @ 0x2dbe3c =====
void __fastcall ITouchScreenModel::~ITouchScreenModel(ITouchScreenModel *this)
{
  *(_DWORD *)this = &off_440368;
  operator delete(this);
}


// ===== DATA _ZTV17ITouchScreenModel @ 0x440360 =====
// hex: 000000000000000061b62d003dbe2d0079b62d007db62d000000000000000000
// ===== DATA _ZTV17ITouchScreenModel_ptr @ 0x483470 =====
// hex: 6003440078034400e0034400f0044400101144004816440098054400b0244400
