// ===== _ZN13SoundSystemSL4loadERKSs @ 0x2db7a8 =====
void SoundSystemSL::load()
{
  ;
}


// ===== _ZN13SoundSystemSL4playERKSs @ 0x2db7ac =====
void SoundSystemSL::play()
{
  ;
}


// ===== _ZN13SoundSystemSL5pauseERKSs @ 0x2db7b0 =====
void SoundSystemSL::pause()
{
  ;
}


// ===== _ZN13SoundSystemSL4stopERKSs @ 0x2db7b4 =====
void SoundSystemSL::stop()
{
  ;
}


// ===== _ZN13SoundSystemSL7destroyEv @ 0x2dbb70 =====
void __fastcall SoundSystemSL::destroy(SoundSystemSL *this)
{
  ;
}


// ===== _ZN13SoundSystemSLD2Ev @ 0x2dd69c =====
// Alternative name is '_ZN13SoundSystemSLD1Ev'
void __fastcall SoundSystemSL::~SoundSystemSL(SoundSystemSL *this)
{
  char *i; // r4
  char *v4; // r5
  char *v5; // t1
  void *v6; // r0
  char *v7; // r0
  char *v8; // r4

  *(_DWORD *)this = &off_441E30;
  pthread_mutex_unlock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
  v5 = (char *)*((_DWORD *)this + 1);
  v4 = (char *)this + 4;
  for ( i = v5; i != v4; i = *(char **)i )
    (*(void (__fastcall **)(int))(**((_DWORD **)i + 2) + 24))(*((_DWORD *)i + 2));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 6) + 24))(*((_DWORD *)this + 6));
  if ( SoundSystemSL::objEngine )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)SoundSystemSL::objEngine + 24))(SoundSystemSL::objEngine);
    SoundSystemSL::objEngine = 0;
  }
  v6 = (void *)*((_DWORD *)this + 12);
  if ( v6 )
    operator delete(v6);
  v7 = (char *)*((_DWORD *)this + 1);
  if ( v7 != v4 )
  {
    do
    {
      v8 = *(char **)v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 != v4 );
  }
  *(_DWORD *)this = &off_440380;
}


// ===== _ZN13SoundSystemSLD0Ev @ 0x2dd720 =====
void __fastcall SoundSystemSL::~SoundSystemSL(SoundSystemSL *this)
{
  SoundSystemSL::~SoundSystemSL(this);
  operator delete(this);
}


// ===== _ZN13SoundSystemSL8checkErrEm @ 0x307cf0 =====
int __fastcall SoundSystemSL::checkErr(SoundSystemSL *this, int a2)
{
  int result; // r0

  result = a2;
  if ( a2 )
    return 1;
  return result;
}


// ===== _ZN13SoundSystemSL14setListenerPosEfff @ 0x307cf8 =====
int (__fastcall ***__fastcall SoundSystemSL::setListenerPos(
        SoundSystemSL *this,
        float a2,
        float a3,
        float a4))(_DWORD, float *, _DWORD)
{
  int (__fastcall ***result)(_DWORD, float *, _DWORD); // r0
  int (__fastcall *v7)(_DWORD, float *, _DWORD); // r3
  int v8; // r0
  float v9[3]; // [sp+4h] [bp-Ch] BYREF

  result = (int (__fastcall ***)(_DWORD, float *, _DWORD))*((_DWORD *)this + 5);
  if ( result )
  {
    v7 = **result;
    LODWORD(v9[0]) = (int)(float)(a2 * 1000.0);
    LODWORD(v9[1]) = (int)(float)(a3 * 1000.0);
    LODWORD(v9[2]) = (int)(float)(a4 * 1000.0);
    v8 = v7(result, v9, LODWORD(a3));
    return (int (__fastcall ***)(_DWORD, float *, _DWORD))SoundSystemSL::checkErr(this, v8);
  }
  else
  {
    *((float *)this + 7) = a2;
    *((float *)this + 8) = a3;
    *((float *)this + 9) = a4;
  }
  return result;
}


// ===== _ZN13SoundSystemSL16setListenerAngleEf @ 0x307d58 =====
int __fastcall SoundSystemSL::setListenerAngle(SoundSystemSL *this, float a2)
{
  int result; // r0
  int v4; // r1

  result = *((_DWORD *)this + 5);
  if ( result )
  {
    v4 = (*(int (__fastcall **)(int, int, _DWORD, _DWORD))(*(_DWORD *)result + 20))(
           result,
           (int)(float)(a2 * 1000.0),
           0,
           0);
    return SoundSystemSL::checkErr(this, v4);
  }
  return result;
}


// ===== _ZN13SoundSystemSL4initEv @ 0x307d90 =====
int __fastcall SoundSystemSL::init(SoundSystemSL *this)
{
  _BYTE *v2; // r1
  _BYTE *v3; // r0
  unsigned int v4; // r3
  int Engine; // r0
  int v6; // r9
  int result; // r0
  int v8; // r6
  int v9; // r0
  int v10; // r0
  unsigned int v11; // r5
  size_t v12; // r5
  unsigned int v13; // r2
  unsigned int v14; // r8
  char *v15; // r0
  int v16; // r2
  char *v17; // r6
  int v18; // r9
  size_t v19; // r2
  int v20; // r5
  void *v21; // r0
  char v22[8]; // [sp+8h] [bp-1Ch] BYREF
  char v23[8]; // [sp+10h] [bp-14h] BYREF
  int v24; // [sp+18h] [bp-Ch]
  int v25; // [sp+1Ch] [bp-8h]

  dword_FA5680 = SoundSystemSL::toRemove;
  if ( (unsigned int)(dword_FA5684 - SoundSystemSL::toRemove) <= 0xF )
  {
    v8 = operator new(0x10u);
    if ( SoundSystemSL::toRemove )
      operator delete((void *)SoundSystemSL::toRemove);
    SoundSystemSL::toRemove = v8;
    dword_FA5680 = v8;
    dword_FA5684 = v8 + 16;
  }
  v2 = (_BYTE *)*((_DWORD *)this + 12);
  v3 = (_BYTE *)*((_DWORD *)this + 13);
  v4 = (v3 - v2) >> 2;
  if ( v4 > 3 )
  {
    if ( v4 != 4 )
      *((_DWORD *)this + 13) = v2 + 16;
    goto LABEL_5;
  }
  v11 = 4 - v4;
  if ( 4 - v4 <= (*((_DWORD *)this + 14) - (int)v3) >> 2 )
  {
    v12 = 4 * v11;
    memset(v3, 0, v12);
    *((_DWORD *)this + 13) += v12;
    goto LABEL_5;
  }
  if ( v11 < v4 )
    v13 = 2 * v4;
  else
    v13 = 4;
  if ( v4 > v13 || v13 >= 0x40000000 )
  {
    v14 = -4;
  }
  else
  {
    v14 = 4 * v13;
    if ( !v13 )
    {
      v14 = 0;
      v16 = (v3 - v2) >> 2;
      v17 = 0;
      goto LABEL_21;
    }
  }
  v15 = (char *)operator new(v14);
  v2 = (_BYTE *)*((_DWORD *)this + 12);
  v16 = (*((_DWORD *)this + 13) - (int)v2) >> 2;
  v4 = v16;
  v17 = v15;
LABEL_21:
  v18 = 4 * v4;
  if ( v16 )
    memmove(v17, v2, 4 * v4);
  v19 = 4 * v11;
  v20 = (int)&v17[4 * v11 + v18];
  memset(&v17[v18], 0, v19);
  v21 = (void *)*((_DWORD *)this + 12);
  if ( v21 )
    operator delete(v21);
  *((_DWORD *)this + 12) = v17;
  *((_DWORD *)this + 14) = &v17[v14];
  *((_DWORD *)this + 13) = v20;
LABEL_5:
  v24 = 1;
  v25 = 1;
  if ( SoundSystemSL::objEngine )
    (*(void (__fastcall **)(int))(*(_DWORD *)SoundSystemSL::objEngine + 24))(SoundSystemSL::objEngine);
  Engine = slCreateEngine();
  SoundSystemSL::checkErr(this, Engine);
  v6 = (**(int (__fastcall ***)(int, _DWORD))SoundSystemSL::objEngine)(SoundSystemSL::objEngine, 0);
  result = SoundSystemSL::checkErr(this, v6);
  if ( result )
  {
    *((_BYTE *)this + 44) = 0;
  }
  else
  {
    (*(void (__fastcall **)(int, _DWORD, char *, void *, _DWORD, _DWORD))(*(_DWORD *)SoundSystemSL::objEngine + 12))(
      SoundSystemSL::objEngine,
      SL_IID_ENGINE,
      (char *)this + 12,
      &SL_IID_ENGINE,
      0,
      0);
    SoundSystemSL::checkErr(this, v6);
    v9 = (*(int (__fastcall **)(_DWORD, char *, _DWORD, char *, char *))(**((_DWORD **)this + 3) + 28))(
           *((_DWORD *)this + 3),
           (char *)this + 24,
           0,
           v23,
           v22);
    SoundSystemSL::checkErr(this, v9);
    v10 = (***((int (__fastcall ****)(_DWORD, _DWORD))this + 6))(*((_DWORD *)this + 6), 0);
    return SoundSystemSL::checkErr(this, v10);
  }
  return result;
}


// ===== _ZN13SoundSystemSLC2Ev @ 0x307f24 =====
// Alternative name is '_ZN13SoundSystemSLC1Ev'
void __fastcall SoundSystemSL::SoundSystemSL(SoundSystemSL *this)
{
  *(_DWORD *)this = &off_441E30;
  *((_BYTE *)this + 44) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 1) = (char *)this + 4;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 2) = (char *)this + 4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  SoundSystemSL::init(this);
}


// ===== _ZN13SoundSystemSL19removeStoppedSoundsEv @ 0x307f68 =====
int __fastcall SoundSystemSL::removeStoppedSounds(SoundSystemSL *this)
{
  int v2; // r2
  int v3; // r9
  int v4; // r3
  char *v5; // r6
  int v6; // r8
  char *v7; // r4
  int v8; // r5
  int result; // r0

  pthread_mutex_lock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
  v2 = SoundSystemSL::toRemove;
  v3 = (dword_FA5680 - SoundSystemSL::toRemove) >> 2;
  if ( v3 <= 0 )
  {
    dword_FA5680 = SoundSystemSL::toRemove;
    return j_pthread_mutex_unlock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      *(_DWORD *)(*((_DWORD *)this + 12) + 4 * v4) = *(_DWORD *)(v2 + 4 * v4);
      if ( ++v4 == v3 )
        break;
      v2 = SoundSystemSL::toRemove;
    }
    v5 = (char *)this + 4;
    v6 = 0;
    dword_FA5680 = SoundSystemSL::toRemove;
    pthread_mutex_unlock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
    do
    {
      v7 = (char *)*((_DWORD *)this + 1);
      v8 = *(_DWORD *)(*((_DWORD *)this + 12) + 4 * v6);
      if ( v7 != v5 )
      {
        while ( v8 != *((_DWORD *)v7 + 2) )
        {
          v7 = *(char **)v7;
          if ( v7 == v5 )
            goto LABEL_11;
        }
        sub_37C5CC(v7);
        operator delete(v7);
      }
LABEL_11:
      ++v6;
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 24))(v8);
      --*((_DWORD *)this + 10);
    }
    while ( v6 != v3 );
  }
  return result;
}


// ===== _ZN13SoundSystemSL6playAtERK9SoundDescfffff @ 0x308010 =====
int __fastcall SoundSystemSL::playAt(
        SoundSystemSL *this,
        const SoundDesc *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int result; // r0
  int v10; // r10
  int v11; // r11
  int v12; // r8
  int v13; // r9
  int v14; // r12
  int v15; // r5
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  _DWORD *v24; // r0
  int v25; // r3
  int v26; // [sp+14h] [bp-60h]
  int v27; // [sp+18h] [bp-5Ch]
  __int16 v28; // [sp+22h] [bp-52h] BYREF
  int v29; // [sp+24h] [bp-50h] BYREF
  int (__fastcall ***v30)(_DWORD, int); // [sp+28h] [bp-4Ch] BYREF
  int v31; // [sp+2Ch] [bp-48h] BYREF
  int v32; // [sp+30h] [bp-44h] BYREF
  _DWORD v33[2]; // [sp+34h] [bp-40h] BYREF
  _DWORD v34[2]; // [sp+3Ch] [bp-38h] BYREF
  _DWORD v35[2]; // [sp+44h] [bp-30h] BYREF
  _DWORD v36[2]; // [sp+4Ch] [bp-28h] BYREF
  _DWORD v37[8]; // [sp+54h] [bp-20h] BYREF

  result = SoundSystemSL::removeStoppedSounds(this);
  if ( *((int *)this + 10) <= 3 )
  {
    v10 = 1000 * *((_DWORD *)a2 + 4);
    v11 = *((_DWORD *)a2 + 2);
    v12 = 8 * *((_DWORD *)a2 + 3);
    v35[1] = *((_DWORD *)this + 6);
    v13 = v11 == 1 ? 4 : 3;
    v33[0] = -2147481667;
    v33[1] = 2;
    dword_FA4CF0 = 1;
    v34[0] = v33;
    v37[2] = v10;
    v37[5] = v13;
    v37[3] = v12;
    v37[4] = v12;
    v36[1] = 0;
    v37[0] = 2;
    v37[6] = 2;
    v34[1] = v37;
    v35[0] = 4;
    v37[1] = v11;
    v36[0] = v35;
    dword_FA4CF4 = 1;
    v14 = *((_DWORD *)this + 3);
    dword_FA4CF8 = SL_IID_BUFFERQUEUE;
    v27 = SL_IID_BUFFERQUEUE;
    v26 = SL_IID_VOLUME;
    dword_FA4CFC = SL_IID_VOLUME;
    v15 = (*(int (__fastcall **)(int, int *, _DWORD *, _DWORD *, int, int *, int *))(*(_DWORD *)v14 + 8))(
            v14,
            &v29,
            v34,
            v36,
            2,
            &dword_FA4CF8,
            &dword_FA4CF0);
    result = SoundSystemSL::checkErr(this, v15);
    if ( !v15 )
    {
      v16 = (**(int (__fastcall ***)(int, _DWORD))v29)(v29, 0);
      SoundSystemSL::checkErr(this, v16);
      v17 = (*(int (__fastcall **)(int, _DWORD, int (__fastcall ****)(_DWORD, int)))(*(_DWORD *)v29 + 12))(
              v29,
              SL_IID_PLAY,
              &v30);
      SoundSystemSL::checkErr(this, v17);
      v18 = (*(int (__fastcall **)(int, int, int *))(*(_DWORD *)v29 + 12))(v29, v26, &v31);
      SoundSystemSL::checkErr(this, v18);
      (*(void (__fastcall **)(int, __int16 *))(*(_DWORD *)v31 + 8))(v31, &v28);
      v19 = (**(int (__fastcall ***)(int, _DWORD))v31)(
              v31,
              (__int16)(int)(float)((float)((float)(a6 * 2000.0) - 2000.0) + (float)v28));
      SoundSystemSL::checkErr(this, v19);
      v20 = (*(int (__fastcall **)(int, int, int *))(*(_DWORD *)v29 + 12))(v29, v27, &v32);
      SoundSystemSL::checkErr(this, v20);
      v21 = (*(int (__fastcall **)(int, int (*)(), int))(*(_DWORD *)v32 + 12))(v32, SoundSystemSL::removePlayer, v29);
      SoundSystemSL::checkErr(this, v21);
      v22 = (**(int (__fastcall ***)(int, _DWORD, _DWORD))v32)(v32, *(_DWORD *)a2, *((_DWORD *)a2 + 1));
      SoundSystemSL::checkErr(this, v22);
      v23 = (**v30)(v30, 3);
      SoundSystemSL::checkErr(this, v23);
      v24 = (_DWORD *)operator new(0xCu);
      if ( v24 )
      {
        v25 = v29;
        v24[1] = 0;
        *v24 = 0;
        v24[2] = v25;
      }
      result = sub_37C5B4(v24, (char *)this + 4);
      ++*((_DWORD *)this + 10);
    }
  }
  return result;
}


// ===== _ZN13SoundSystemSL12removePlayerEPKPK30SLAndroidSimpleBufferQueueItf_Pv @ 0x31369c =====
int __fastcall SoundSystemSL::removePlayer(int a1, int a2)
{
  int v3; // r2
  int v5; // [sp+4h] [bp-4h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
  v5 = a2;
  v3 = dword_FA5680;
  if ( dword_FA5680 == dword_FA5684 )
  {
    std::vector<SLObjectItf_ const* const*>::_M_emplace_back_aux<SLObjectItf_ const* const*>(
      (void **)&SoundSystemSL::toRemove,
      &v5);
  }
  else
  {
    if ( dword_FA5680 )
    {
      *(_DWORD *)dword_FA5680 = a2;
      v3 = dword_FA5680;
    }
    dword_FA5680 = v3 + 4;
  }
  return pthread_mutex_unlock((pthread_mutex_t *)&SoundSystemSL::toRemoveMutex);
}


// ===== DATA _ZTV13SoundSystemSL @ 0x441e28 =====
// hex: 00000000000000009dd62d0021d72d0085b72d0089b72d00f97c3000597d3000
// ===== DATA _ZTV13SoundSystemSL_ptr @ 0x48349c =====
// hex: 281e44008856fa008c56fa0098154400581144003006440070064400c45bfa00
// ===== DATA _ZN13SoundSystemSL13toRemoveMutexE_ptr @ 0x4834a0 =====
// hex: 8856fa008c56fa0098154400581144003006440070064400c45bfa000457fa00
// ===== DATA _ZN13SoundSystemSL9objEngineE_ptr @ 0x4834a4 =====
// hex: 8c56fa0098154400581144003006440070064400c45bfa000457fa00fc56fa00
// ===== DATA _ZN13SoundSystemSL8toRemoveE_ptr @ 0x483680 =====
// hex: 7c56fa0008fffa000cfffa0010fffa0014fffa009d363100a855fa00a455fa00
// ===== DATA _ZN13SoundSystemSL12removePlayerEPKPK30SLAndroidSimpleBufferQueueItf_Pv_ptr @ 0x483694 =====
// hex: 9d363100a855fa00a455fa00902644006456fa006056fa004c56fa003c56fa00
// ===== DATA _ZN13SoundSystemSL8toRemoveE @ 0xfa567c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN13SoundSystemSL13toRemoveMutexE @ 0xfa5688 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN13SoundSystemSL9objEngineE @ 0xfa568c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
