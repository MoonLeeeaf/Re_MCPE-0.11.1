// ===== _ZN5NbtIo4readER10IDataInput @ 0x17a244 =====
NbtIo *__fastcall NbtIo::read(NbtIo *this, IDataInput *a2)
{
  int v3; // r0
  int *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  int *v8; // [sp+8h] [bp-Ch] BYREF
  int v9; // [sp+Ch] [bp-8h] BYREF

  v8 = &dword_FAFC44;
  Tag::readNamedTag(&v9, a2, &v8);
  v3 = v9;
  if ( v9 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 24))(v9) == 10 )
    {
      *(_DWORD *)this = v9;
      goto LABEL_6;
    }
    v3 = v9;
  }
  *(_DWORD *)this = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
LABEL_6:
  v9 = 0;
  v4 = v8 - 3;
  if ( v8 - 3 != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8 - 1);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return this;
}


