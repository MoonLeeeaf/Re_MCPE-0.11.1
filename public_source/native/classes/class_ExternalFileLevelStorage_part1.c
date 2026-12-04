// ===== _ZN24ExternalFileLevelStorage13readLevelDataERKSsR9LevelData @ 0x17a2c4 =====
FILE *__fastcall ExternalFileLevelStorage::readLevelData(int a1, LevelData *a2)
{
  const char **v3; // r0
  void *v4; // r0
  FILE *v5; // r8
  FILE *v6; // r0
  char *v7; // r0
  signed int RemainingSize; // r0
  size_t v10; // r0
  void *v11; // r12
  _DWORD *v12; // r0
  size_t v13; // r12
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  void *size; // [sp+4h] [bp-140h]
  void *sizea; // [sp+4h] [bp-140h]
  size_t sizeb; // [sp+4h] [bp-140h]
  size_t sizec; // [sp+4h] [bp-140h]
  const char *v23; // [sp+10h] [bp-134h] BYREF
  int ptr; // [sp+14h] [bp-130h] BYREF
  signed int v25; // [sp+18h] [bp-12Ch] BYREF
  const CompoundTag *v26; // [sp+1Ch] [bp-128h] BYREF
  _DWORD v27[2]; // [sp+20h] [bp-124h] BYREF
  _BYTE v28[276]; // [sp+28h] [bp-11Ch] BYREF

  sub_3AB8DC(v27, a1);
  sub_3AB500(v27, "/", 1);
  v3 = (const char **)sub_3AB500(v27, "level.dat", 9);
  v23 = *v3;
  *v3 = (const char *)&dword_FAFC44;
  v4 = (void *)(v27[0] - 12);
  if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v27[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v4);
  }
  v5 = fopen(v23, "rb");
  if ( v5 )
    goto LABEL_3;
  sub_3AB8DC(&v26, a1);
  sub_3AB500(&v26, "/", 1);
  v12 = (_DWORD *)sub_3AB500(&v26, "level.dat_old", 13);
  v27[0] = *v12;
  *v12 = &dword_FAFC44;
  sub_3A9DD0(&v23, v27);
  sub_3AA720(v27[0] - 12, &v25);
  sub_3AA720((char *)v26 - 12, v27);
  v5 = fopen(v23, "rb");
  if ( v5 )
  {
LABEL_3:
    ptr = 0;
    v25 = 0;
    if ( fread(&ptr, 4u, 1u, v5) == 1
      && fread(&v25, 4u, 1u, v5) == 1
      && (RemainingSize = File::getRemainingSize(v5), RemainingSize >= v25)
      && v25 > 0 )
    {
      size = (void *)operator new[](v25);
      v10 = fread(size, 1u, v25, v5);
      v11 = size;
      if ( v10 == v25 )
      {
        if ( ptr == 1 )
        {
          RakNet::BitStream::BitStream((RakNet::BitStream *)v28, (unsigned __int8 *)size, v10, 0);
          LevelData::v1_read((int)a2, (RakNet::BitStream *)v28);
          RakNet::BitStream::~BitStream((RakNet::BitStream *)v28);
          v11 = size;
        }
        else if ( ptr > 1 )
        {
          RakNet::BitStream::BitStream((RakNet::BitStream *)v28, (unsigned __int8 *)size, v10, 0);
          v27[1] = v28;
          v27[0] = &off_427C00;
          NbtIo::read((NbtIo *)&v26, (IDataInput *)v27);
          v13 = (size_t)size;
          if ( v26 )
          {
            LevelData::getTagData(a2, v26);
            v13 = (size_t)size;
          }
          if ( v26 )
          {
            sizeb = v13;
            (*(void (__fastcall **)(const CompoundTag *))(*(_DWORD *)v26 + 4))(v26);
            v13 = sizeb;
          }
          v27[0] = &off_4279D0;
          sizec = v13;
          RakNet::BitStream::~BitStream((RakNet::BitStream *)v28);
          v11 = (void *)sizec;
        }
      }
      sizea = v11;
      fclose(v5);
      v5 = (FILE *)(&dword_0 + 1);
      if ( sizea )
      {
        v5 = (FILE *)(&dword_0 + 1);
        operator delete[](sizea);
      }
    }
    else
    {
      v6 = v5;
      v5 = (FILE *)(&dword_0 + 1);
      fclose(v6);
    }
  }
  v7 = (char *)(v23 - 12);
  if ( v23 - 12 != (const char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  return v5;
}


// ===== _ZN24ExternalFileLevelStorage25makeReadableLevelnameFileERKSsS1_ @ 0x17a560 =====
int __fastcall ExternalFileLevelStorage::makeReadableLevelnameFile(_DWORD *a1, _DWORD *a2)
{
  int (**v5)(); // [sp+14h] [bp-F8h] BYREF
  _DWORD v6[7]; // [sp+18h] [bp-F4h] BYREF
  _BYTE v7[8]; // [sp+34h] [bp-D8h] BYREF
  _BYTE v8[68]; // [sp+3Ch] [bp-D0h] BYREF
  _DWORD v9[5]; // [sp+80h] [bp-8Ch] BYREF
  int v10; // [sp+94h] [bp-78h]
  int v11; // [sp+F0h] [bp-1Ch]
  char v12; // [sp+F4h] [bp-18h]
  char v13; // [sp+F5h] [bp-17h]
  int v14; // [sp+F8h] [bp-14h]
  int v15; // [sp+FCh] [bp-10h]
  int v16; // [sp+100h] [bp-Ch]
  int v17; // [sp+104h] [bp-8h]

  sub_39B3B8(v9);
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v9[0] = off_480AF8;
  sub_37E8AC(v9, 0);
  v5 = off_480B1C;
  v9[0] = off_480B30;
  sub_3A3FF4(v6);
  sub_37E8AC(v9, v6);
  if ( sub_3A466C(v6, *a1, 48) )
    sub_37E4C8((char *)&v6[-1] + *(_DWORD *)((char *)v5 + 0xFFFFFFF4), 0);
  else
    sub_37E4C8(
      (char *)&v6[-1] + *(_DWORD *)((char *)v5 + 0xFFFFFFF4),
      *(_DWORD *)((char *)&v6[4] + *(_DWORD *)((char *)v5 + 0xFFFFFFF4)) | 4);
  if ( (v10 & 5) == 0 )
    sub_380824(&v5, *a2, *(_DWORD *)(*a2 - 12));
  v5 = off_480B1C;
  v9[0] = off_480B30;
  v6[0] = off_480A40;
  sub_3A4520(v6);
  sub_368DB4(v8);
  v6[0] = off_47F718;
  sub_37DD28(v7);
  v5 = off_480AE4;
  v9[0] = off_47FDD0;
  return sub_39B6CC(v9);
}


// ===== _ZN24ExternalFileLevelStorage14writeLevelDataERKSsRK9LevelData @ 0x17a694 =====
FILE *__fastcall ExternalFileLevelStorage::writeLevelData(int a1, LevelData *this)
{
  const char **v3; // r0
  void *v4; // r0
  FILE *v5; // r6
  void *v6; // r0
  void *v7; // r0
  char *v8; // r0
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _DWORD *v13; // r0
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  int v22; // [sp+8h] [bp-154h]
  const char *v24; // [sp+20h] [bp-13Ch] BYREF
  int v25; // [sp+24h] [bp-138h] BYREF
  int ptr; // [sp+28h] [bp-134h] BYREF
  size_t v27; // [sp+2Ch] [bp-130h] BYREF
  int v28; // [sp+30h] [bp-12Ch] BYREF
  int v29; // [sp+34h] [bp-128h] BYREF
  _DWORD v30[2]; // [sp+38h] [bp-124h] BYREF
  _DWORD v31[69]; // [sp+40h] [bp-11Ch] BYREF

  LevelData::getSeed(this);
  sub_3AB8DC(v30, a1);
  sub_3AB500(v30, "/", 1);
  v3 = (const char **)sub_3AB500(v30, "level.dat", 9);
  v24 = *v3;
  *v3 = (const char *)&dword_FAFC44;
  v4 = (void *)(v30[0] - 12);
  if ( (int *)(v30[0] - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v30[0] - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v4);
  }
  v5 = fopen(v24, "wb");
  if ( v5 )
    goto LABEL_3;
  sub_3AB8DC(&v29, a1);
  sub_3AB500(&v29, "/", 1);
  v13 = (_DWORD *)sub_3AB500(&v29, "level.dat_old", 13);
  v30[0] = *v13;
  *v13 = &dword_FAFC44;
  sub_3A9DD0(&v24, v30);
  sub_3AA720(v30[0] - 12, &v28);
  sub_3AA720(v29 - 12, v30);
  v5 = fopen(v24, "wb");
  if ( v5 )
  {
LABEL_3:
    RakNet::BitStream::BitStream((RakNet::BitStream *)v31);
    v30[1] = v31;
    v30[0] = &off_427BC8;
    LevelData::createTag((LevelData *)&v25);
    if ( v25 )
    {
      v22 = v25;
      (*(void (__fastcall **)(int *, int))(*(_DWORD *)v25 + 44))(&v29, v25);
      Tag::writeNamedTag(&v29, v22, v30);
      v6 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v20 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v21 = __ldrex(v20);
        while ( __strex(v21 - 1, v20) );
        __dmb(0xFu);
        if ( v21 <= 0 )
          operator delete(v6);
      }
    }
    ptr = *((_DWORD *)this + 1);
    fwrite(&ptr, 4u, 1u, v5);
    v27 = (unsigned int)(v31[0] + 7) >> 3;
    fwrite(&v27, 4u, 1u, v5);
    fwrite((const void *)v31[3], 1u, v27, v5);
    fclose(v5);
    sub_3AB8DC(&v28, a1);
    sub_3AB500(&v28, "/levelname.txt", 14);
    if ( !File::exists(&v28) )
    {
      LevelData::getLevelName((LevelData *)&v29);
      ExternalFileLevelStorage::makeReadableLevelnameFile(&v28, &v29);
      v10 = (void *)(v29 - 12);
      if ( (int *)(v29 - 12) != &dword_FAFC38 )
      {
        v11 = (unsigned int *)(v29 - 4);
        __dmb(0xFu);
        do
          v12 = __ldrex(v11);
        while ( __strex(v12 - 1, v11) );
        __dmb(0xFu);
        if ( v12 <= 0 )
          operator delete(v10);
      }
    }
    v7 = (void *)(v28 - 12);
    if ( (int *)(v28 - 12) != &dword_FAFC38 )
    {
      v18 = (unsigned int *)(v28 - 4);
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 <= 0 )
        operator delete(v7);
    }
    if ( v25 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
    v25 = 0;
    v5 = (FILE *)(&dword_0 + 1);
    v30[0] = &off_427998;
    RakNet::BitStream::~BitStream((RakNet::BitStream *)v31);
  }
  v8 = (char *)(v24 - 12);
  if ( v24 - 12 != (const char *)&dword_FAFC38 )
  {
    v14 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v8);
  }
  return v5;
}


// ===== _ZN24ExternalFileLevelStorage13saveLevelDataERKSsRK9LevelData @ 0x17a9a4 =====
void __fastcall ExternalFileLevelStorage::saveLevelData(int a1, LevelData *a2)
{
  char *v3; // r0
  char *v4; // r0
  char *v5; // r0
  void *v6; // r0
  int v7; // r7
  void *v8; // r0
  unsigned int *v9; // r2
  int v10; // r1
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  unsigned int *v17; // r3
  int v18; // r2
  _BYTE v19[4]; // [sp+4h] [bp-20h] BYREF
  int v20; // [sp+Ch] [bp-18h] BYREF
  char *v21; // [sp+10h] [bp-14h] BYREF
  char *old; // [sp+14h] [bp-10h] BYREF
  char *filename; // [sp+18h] [bp-Ch] BYREF
  _DWORD v24[2]; // [sp+1Ch] [bp-8h] BYREF

  sub_3AB8DC(&v20, a1);
  sub_3AB500(&v20, "/", 1);
  sub_3AB8DC(&v21, &v20);
  sub_3AB500(&v21, "level.dat_new", 13);
  sub_3AB8DC(&old, &v20);
  sub_3AB500(&old, "level.dat", 9);
  sub_3AB8DC(&filename, &v20);
  sub_3AB500(&filename, "level.dat_old", 13);
  if ( !ExternalFileLevelStorage::writeLevelData((int)&v20, a2) )
    goto LABEL_2;
  remove(filename);
  sub_3AC20C(v24, old, v19);
  v7 = File::exists(v24);
  v8 = (void *)(v24[0] - 12);
  if ( (int *)(v24[0] - 12) == &dword_FAFC38 )
    goto LABEL_8;
  v9 = (unsigned int *)(v24[0] - 4);
  __dmb(0xFu);
  do
    v10 = __ldrex(v9);
  while ( __strex(v10 - 1, v9) );
  __dmb(0xFu);
  if ( v10 > 0 )
  {
LABEL_8:
    if ( !v7 )
      goto LABEL_11;
  }
  else
  {
    operator delete(v8);
    if ( !v7 )
      goto LABEL_11;
  }
  if ( rename(old, filename) )
    goto LABEL_2;
  remove(old);
LABEL_11:
  if ( !rename(v21, old) )
  {
    remove(v21);
    sub_3AA720(filename - 12, v24);
    sub_3AA720(old - 12, v24);
    sub_3AA720(v21 - 12, v24);
    sub_3AA720(v20 - 12, v24);
    return;
  }
LABEL_2:
  v3 = filename - 12;
  if ( filename - 12 != (char *)&dword_FAFC38 )
  {
    v17 = (unsigned int *)(filename - 4);
    __dmb(0xFu);
    do
      v18 = __ldrex(v17);
    while ( __strex(v18 - 1, v17) );
    __dmb(0xFu);
    if ( v18 <= 0 )
      operator delete(v3);
  }
  v4 = old - 12;
  if ( old - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)(old - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v4);
  }
  v5 = v21 - 12;
  if ( v21 - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v5);
  }
  v6 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v6);
  }
}


