// ===== _ZN18MakeInfiniteScreen16renderGameBehindEv @ 0x251938 =====
int __fastcall MakeInfiniteScreen::renderGameBehind(MakeInfiniteScreen *this)
{
  return 0;
}


// ===== _ZN18MakeInfiniteScreen4initEv @ 0x252f6c =====
Semaphore *__fastcall MakeInfiniteScreen::init(MakeInfiniteScreen *this)
{
  int v2; // r10
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  Semaphore *result; // r0
  _DWORD v6[2]; // [sp+4h] [bp-24h] BYREF
  int (__fastcall *v7)(_DWORD *, _DWORD *, int); // [sp+Ch] [bp-1Ch]
  int (*v8)(); // [sp+10h] [bp-18h]
  _DWORD v9[2]; // [sp+14h] [bp-14h] BYREF
  int (__fastcall *v10)(_DWORD *, _DWORD *, int); // [sp+1Ch] [bp-Ch]
  int (*v11)(); // [sp+20h] [bp-8h]

  v2 = BackgroundQueuePool::getFor(1);
  v3 = (_DWORD *)operator new(4u);
  *v3 = this;
  v6[0] = v3;
  v8 = std::_Function_handler<bool ()(void),MakeInfiniteScreen::init(void)::{lambda(void)#1}>::_M_invoke;
  v7 = (int (__fastcall *)(_DWORD *, _DWORD *, int))std::_Function_base::_Base_manager<MakeInfiniteScreen::init(void)::{lambda(void)#1}>::_M_manager;
  v4 = (_DWORD *)operator new(4u);
  *v4 = this;
  v9[0] = v4;
  v11 = std::_Function_handler<void ()(void),MakeInfiniteScreen::init(void)::{lambda(void)#2}>::_M_invoke;
  v10 = (int (__fastcall *)(_DWORD *, _DWORD *, int))std::_Function_base::_Base_manager<MakeInfiniteScreen::init(void)::{lambda(void)#2}>::_M_manager;
  result = BackgroundQueue::queue(v2, (int)v6, (int)v9, 1);
  if ( v10 )
    result = (Semaphore *)v10(v9, v9, 3);
  if ( v7 )
    return (Semaphore *)v7(v6, v6, 3);
  return result;
}


// ===== _ZN18MakeInfiniteScreen11_makeBackupEv @ 0x25d1e0 =====
void __fastcall MakeInfiniteScreen::_makeBackup(Minecraft **this)
{
  int LevelSource; // r8
  int v3; // r0
  int *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void (__fastcall *v7)(int, int *, _DWORD *); // r10
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  int v24; // [sp+8h] [bp-14h] BYREF
  int v25; // [sp+Ch] [bp-10h] BYREF
  int v26; // [sp+10h] [bp-Ch] BYREF
  _DWORD v27[2]; // [sp+14h] [bp-8h] BYREF

  sub_3AC20C(&v24, "-old", v27);
  LevelSource = Minecraft::getLevelSource(*(this + 19));
  v3 = (*(int (__fastcall **)(int))(*(_DWORD *)LevelSource + 56))(LevelSource);
  sub_3AB8DC(v27, v3);
  sub_3AB500(v27, "/", 1);
  v4 = (int *)sub_3AB378(v27, this + 52);
  v25 = *v4;
  *v4 = (int)&dword_FAFC44;
  v5 = (void *)(v27[0] - 12);
  if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v27[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  sub_3AB8DC(v27, &v25);
  sub_3AB378(v27, &v24);
  File::copy(&v25, v27);
  v6 = (void *)(v27[0] - 12);
  if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v27[0] - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v6);
  }
  v7 = *(void (__fastcall **)(int, int *, _DWORD *))(*(_DWORD *)LevelSource + 40);
  sub_3AB8DC(&v26, this + 52);
  sub_3AB378(&v26, &v24);
  sub_3AB8DC(v27, this + 53);
  sub_3AB378(v27, &v24);
  v7(LevelSource, &v26, v27);
  v8 = (void *)(v27[0] - 12);
  if ( (int *)(v27[0] - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v27[0] - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v8);
  }
  v9 = (void *)(v26 - 12);
  if ( (int *)(v26 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v25 - 12);
  if ( (int *)(v25 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v24 - 12);
  if ( (int *)(v24 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
}


// ===== _ZN18MakeInfiniteScreenD2Ev @ 0x26e818 =====
// Alternative name is '_ZN18MakeInfiniteScreenD1Ev'
void __fastcall MakeInfiniteScreen::~MakeInfiniteScreen(Screen *this)
{
  int v2; // r0
  int v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  void *v6; // r0
  int v7; // r3
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2

  v2 = *((_DWORD *)this + 103);
  this->ext_data = (XExtData *)&off_4377A8;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = *((_DWORD *)this + 102);
  *((_DWORD *)this + 103) = 0;
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  *((_DWORD *)this + 102) = 0;
  GridArea<LevelChunk *>::~GridArea((int)this + 268);
  v4 = (_DWORD *)*((_DWORD *)this + 63);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = (_DWORD *)*v4;
      operator delete(v4);
      if ( !v5 )
        break;
      v4 = v5;
    }
  }
  memset(*((void **)this + 61), 0, 4 * *((_DWORD *)this + 62));
  v6 = (void *)*((_DWORD *)this + 61);
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 63) = 0;
  operator delete(v6);
  v7 = *((_DWORD *)this + 53);
  v8 = (void *)(v7 - 12);
  if ( (int *)(v7 - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v8);
  }
  v9 = *((_DWORD *)this + 52);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v10);
  }
  Screen::~Screen(this);
}


// ===== _ZN18MakeInfiniteScreenD0Ev @ 0x26e908 =====
void __fastcall MakeInfiniteScreen::~MakeInfiniteScreen(Screen *this)
{
  MakeInfiniteScreen::~MakeInfiniteScreen(this);
  operator delete(this);
}


// ===== _ZN18MakeInfiniteScreen6renderEiif @ 0x27ebf8 =====
void __fastcall MakeInfiniteScreen::render(Screen *this, int a2, int a3, float a4)
{
  int min_maps; // r9
  Font *v6; // r7
  int *v7; // r8
  int LineLength; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[4]; // [sp+10h] [bp-14h] BYREF
  int v19; // [sp+14h] [bp-10h] BYREF
  int v20; // [sp+18h] [bp-Ch] BYREF
  int v21; // [sp+1Ch] [bp-8h] BYREF

  ((void (__fastcall *)(Screen *, int, int))this->ext_data[3].free_private)(this, a2, a3);
  sub_3AC20C(&v19, "Converting world...", v18);
  sub_3AC20C(&v20, "Making backup...", v18);
  sub_3AC20C(&v21, "Saving...", v18);
  min_maps = this->min_maps;
  v6 = *(Font **)(this->root_input_mask + 312);
  v7 = &v19 + *((_DWORD *)this + 50);
  LineLength = Font::getLineLength(v6, v7);
  Font::drawShadow(
    (int)v6,
    (Mesh *)v7,
    COERCE_MESH_((float)((min_maps - LineLength) / 2)),
    (float)(this->backing_store / 2 - 20),
    (int)&Color::WHITE);
  if ( *((_DWORD *)this + 50) == 1 )
    Screen::renderProgressBar(this, (float)(256.0 - (float)*((unsigned int *)this + 64)) * 0.19531);
  v9 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  v10 = (void *)(v20 - 12);
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)(v19 - 12);
  if ( (int *)(v19 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
}


// ===== _ZN18MakeInfiniteScreen5_doneEv @ 0x2843ac =====
void __fastcall MakeInfiniteScreen::_done(Minecraft **this)
{
  BackgroundQueue *v2; // r0
  int QueuesFor; // r0
  BackgroundQueue **v4; // r4
  BackgroundQueue **v5; // r5
  BackgroundQueue *v6; // t1
  int LevelSource; // r4
  Screen **v8; // r4
  PlayScreen *v9; // r5
  void *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  _DWORD v13[13]; // [sp+8h] [bp-70h] BYREF
  _BYTE v14[60]; // [sp+3Ch] [bp-3Ch] BYREF

  v2 = (BackgroundQueue *)BackgroundQueuePool::getFor(1);
  BackgroundQueue::sync(v2);
  QueuesFor = BackgroundQueuePool::getQueuesFor(0);
  v4 = *(BackgroundQueue ***)QueuesFor;
  v5 = *(BackgroundQueue ***)(QueuesFor + 4);
  if ( *(BackgroundQueue ***)QueuesFor != v5 )
  {
    do
    {
      v6 = *v4++;
      BackgroundQueue::flush(v6);
    }
    while ( v5 != v4 );
  }
  LevelSource = Minecraft::getLevelSource(*(this + 19));
  (*(void (__fastcall **)(_DWORD *, int, char *))(*(_DWORD *)LevelSource + 16))(v13, LevelSource, (char *)this + 208);
  v13[1] = 4;
  LevelData::setGenerator((int)v13, 1);
  (*(void (__fastcall **)(int, char *, _DWORD *))(*(_DWORD *)LevelSource + 20))(LevelSource, (char *)this + 208, v13);
  v8 = (Screen **)*(this + 19);
  v9 = (PlayScreen *)operator new(0x270u);
  PlayScreen::PlayScreen(v9, 1);
  MinecraftClient::setScreen(v8, (Screen *)v9);
  CompoundTag::~CompoundTag((CompoundTag *)v14);
  v10 = (void *)(v13[0] - 12);
  if ( (int *)(v13[0] - 12) != &dword_FAFC38 )
  {
    v11 = (unsigned int *)(v13[0] - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v10);
  }
}


// ===== _ZN18MakeInfiniteScreen4tickEv @ 0x284758 =====
void __fastcall MakeInfiniteScreen::tick(int this)
{
  int v1; // r3
  int v2; // r4
  int *v3; // r5
  int *v4; // r9
  int v5; // r3
  int v6; // r3
  LevelChunk **v7; // r5
  LevelChunk **v8; // r7
  int v9; // r0
  LevelChunk *v10; // t1
  int (__fastcall *v11)(int, LevelChunk **); // r3
  LevelChunk *v12; // r6
  LevelChunk **v13; // r6
  LevelChunk **v14; // r1
  LevelChunk *v15[4]; // [sp+4h] [bp-10h] BYREF

  v1 = *(_DWORD *)(this + 200);
  v2 = this;
  if ( v1 == 1 )
  {
    v3 = *(int **)(this + 252);
    v4 = (int *)(this + 244);
    if ( v3 )
    {
      do
      {
        while ( 1 )
        {
          TilePos::TilePos((TilePos *)v15, (const ChunkPos *)(v3 + 1), 0);
          this = (int)__usat(7u, (unsigned int)v15[1]) / *(_DWORD *)(v2 + 376) - *(_DWORD *)(v2 + 336);
          v5 = *(_DWORD *)(*(_DWORD *)(v2 + 380)
                         + 4
                         * (*(_DWORD *)(v2 + 356) * (((int)v15[2] >> 4) - *(_DWORD *)(v2 + 340))
                          + ((int)v15[0] >> 4)
                          - *(_DWORD *)(v2 + 332)
                          + *(_DWORD *)(v2 + 368) * this));
          __dmb(0xFu);
          v6 = *(unsigned __int8 *)(v5 + 64);
          __dmb(0xFu);
          if ( v6 == 4 )
            break;
          v3 = (int *)*v3;
          if ( !v3 )
            goto LABEL_9;
        }
        this = std::_Hashtable<ChunkPos,ChunkPos,std::allocator<ChunkPos>,std::__detail::_Identity,std::equal_to<ChunkPos>,std::hash<ChunkPos>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>::erase(
                 v4,
                 v3);
        v3 = (int *)this;
      }
      while ( this );
    }
LABEL_9:
    if ( !*(_DWORD *)(v2 + 256) )
    {
      v7 = *(LevelChunk ***)(v2 + 380);
      v8 = *(LevelChunk ***)(v2 + 384);
      if ( v7 != v8 )
      {
        do
        {
          v9 = *(_DWORD *)(v2 + 408);
          v10 = *v7++;
          v11 = *(int (__fastcall **)(int, LevelChunk **))(*(_DWORD *)v9 + 44);
          v15[0] = v10;
          this = v11(v9, v15);
          v12 = v15[0];
          if ( v15[0] )
          {
            LevelChunk::~LevelChunk(v15[0]);
            LevelChunk::operator delete(v12);
          }
        }
        while ( v8 != v7 );
        v7 = *(LevelChunk ***)(v2 + 380);
      }
      if ( *(_DWORD *)(v2 + 276) )
      {
        v13 = *(LevelChunk ***)(v2 + 384);
        if ( v13 != v7 )
        {
          do
          {
            v14 = v7++;
            if ( *v14 )
            {
              if ( !*(_DWORD *)(v2 + 276) )
                sub_3ACD68(this);
              this = (*(int (__fastcall **)(int))(v2 + 280))(v2 + 268);
            }
          }
          while ( v13 != v7 );
          v7 = *(LevelChunk ***)(v2 + 380);
        }
      }
      *(_DWORD *)(v2 + 384) = v7;
      *(_DWORD *)(v2 + 332) = 0;
      *(_DWORD *)(v2 + 336) = 0;
      *(_DWORD *)(v2 + 340) = 0;
      *(_DWORD *)(v2 + 344) = 0;
      *(_DWORD *)(v2 + 348) = 0;
      *(_DWORD *)(v2 + 352) = 0;
      *(_DWORD *)(v2 + 356) = 0;
      *(_DWORD *)(v2 + 360) = 0;
      *(_DWORD *)(v2 + 364) = 0;
      *(_DWORD *)(v2 + 368) = 0;
      *(_DWORD *)(v2 + 372) = 0;
      *(_DWORD *)(v2 + 376) = 0;
      *(_DWORD *)(v2 + 200) = 2;
    }
  }
  else if ( v1 == 2 )
  {
    MakeInfiniteScreen::_done((Minecraft **)this);
  }
}


// ===== DATA _ZTV18MakeInfiniteScreen @ 0x4377a0 =====
// hex: 000000000000000019e8260009e92600f9eb27006d2f2500c1b92d00b1002e00
// ===== DATA _ZTV18MakeInfiniteScreen_ptr @ 0x482fe4 =====
// hex: a077430080894300d036fa000c0cfa00480cfa00e40cfa00740dfa006c0dfa00
