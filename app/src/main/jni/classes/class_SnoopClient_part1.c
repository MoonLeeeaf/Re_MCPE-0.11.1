// ===== _ZN11SnoopClientC1ESsSsSsRKSsS1_ @ 0x220118 =====
// Alternative name is '_ZN11SnoopClientC2ESsSsSsRKSsS1_'
int __fastcall SnoopClient::SnoopClient(int a1, int a2, int a3, int a4, int a5, int a6)
{
  void *v9; // r0
  double v10; // r0
  double v11; // d6
  unsigned int *v13; // r3
  int v14; // r2
  _DWORD v15[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v15, a2);
  SnoopBundles::SnoopBundles(a1, (int)v15, (int)&stru_18698.st_size, 30);
  v9 = (void *)(v15[0] - 12);
  if ( (int *)(v15[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v15[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
  sub_3AB8DC(a1 + 264, a3);
  sub_3AB8DC(a1 + 268, a4);
  sub_3AB8DC(a1 + 272, a6);
  sub_3AB8DC(a1 + 276, a5);
  LODWORD(v10) = getTimeS();
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 292) = 0;
  v11 = v10;
  *(double *)(a1 + 280) = v11 - 110.0;
  __dmb(0xFu);
  *(_BYTE *)(a1 + 296) = 0;
  __dmb(0xFu);
  SnoopClient::mInstance = a1;
  return a1;
}


// ===== _ZN11SnoopClient6updateEv @ 0x2201f8 =====
int __fastcall SnoopClient::update(SnoopClient *this)
{
  double v2; // r0
  int v3; // r8
  _DWORD *v4; // r0
  void *v6[2]; // [sp+4h] [bp-14h] BYREF
  int (__fastcall *v7)(void **, void **, int); // [sp+Ch] [bp-Ch]
  int (*v8)(); // [sp+10h] [bp-8h]

  LODWORD(v2) = getTimeS();
  if ( v2 - *((double *)this + 35) > 120.0 )
  {
    *((double *)this + 35) = v2;
    LODWORD(v2) = (*(int (__fastcall **)(int, int))(*(_DWORD *)AppPlatform::_singleton + 172))(
                    AppPlatform::_singleton,
                    1);
    if ( LODWORD(v2) )
    {
      v3 = BackgroundQueuePool::getFor(3);
      v4 = (_DWORD *)operator new(4u);
      *v4 = this;
      v6[0] = v4;
      v8 = sub_242CD0;
      v7 = sub_210714;
      LODWORD(v2) = BackgroundQueue::queue(v3, (int)v6, (int)&BackgroundQueue::NOP, 1);
      if ( v7 )
        LODWORD(v2) = v7(v6, v6, 3);
    }
  }
  return LODWORD(v2);
}


// ===== _ZN11SnoopClient9getGameIDEv @ 0x2202c8 =====
SnoopClient *__fastcall SnoopClient::getGameID(SnoopClient *this)
{
  void *v3; // r0
  unsigned int *v4; // r3
  int v5; // r2
  _DWORD v6[2]; // [sp+4h] [bp-8h] BYREF

  if ( !*(_DWORD *)(SnoopClient::mGameId - 12) )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_DWORD *)AppPlatform::_singleton + 220))(v6);
    sub_3A9DD0(&SnoopClient::mGameId, v6);
    v3 = (void *)(v6[0] - 12);
    if ( (int *)(v6[0] - 12) != &dword_FAFC38 )
    {
      v4 = (unsigned int *)(v6[0] - 4);
      __dmb(0xFu);
      do
        v5 = __ldrex(v4);
      while ( __strex(v5 - 1, v4) );
      __dmb(0xFu);
      if ( v5 <= 0 )
        operator delete(v3);
    }
  }
  sub_3AB8DC(this, &SnoopClient::mGameId);
  return this;
}


// ===== _ZN11SnoopClient11clearGameIdEv @ 0x220348 =====
int __fastcall SnoopClient::clearGameId(SnoopClient *this)
{
  return sub_3BE76C(&SnoopClient::mGameId, byte_3DA938, 0);
}


// ===== _ZN11SnoopClient14fillCommonDataERN4Json5ValueERKSsy @ 0x220368 =====
void __fastcall SnoopClient::fillCommonData(int a1, int a2, int a3, int a4, unsigned __int64 a5)
{
  int v8; // r9
  int v9; // r9
  int v10; // r4
  int v11; // r4
  int v12; // r4
  _BYTE v13[16]; // [sp+0h] [bp-10h] BYREF

  v8 = Json::Value::operator[](a2, "eventName");
  Json::Value::Value(v13, a3);
  Json::Value::operator=(v8, v13);
  Json::Value::~Value((Json::Value *)v13);
  v9 = Json::Value::operator[](a2, "eventTime");
  Json::Value::Value((Json::Value *)v13, a5);
  Json::Value::operator=(v9, v13);
  Json::Value::~Value((Json::Value *)v13);
  v10 = Json::Value::operator[](a2, "sessionId");
  Json::Value::Value(v13, a1 + 272);
  Json::Value::operator=(v10, v13);
  Json::Value::~Value((Json::Value *)v13);
  v11 = Json::Value::operator[](a2, "productVersion");
  Json::Value::Value(v13, a1 + 268);
  Json::Value::operator=(v11, v13);
  Json::Value::~Value((Json::Value *)v13);
  v12 = Json::Value::operator[](a2, "snooperVersion");
  Json::Value::Value((Json::Value *)v13, 1);
  Json::Value::operator=(v12, v13);
  Json::Value::~Value((Json::Value *)v13);
}


// ===== _ZN11SnoopClient22postSnoopEventInternalESsSt16initializer_listIKSt4pairIKSsKN4Json5ValueEEE @ 0x220444 =====
void __fastcall SnoopClient::postSnoopEventInternal(int a1, int a2, int a3, int a4)
{
  time_t v7; // r0
  int v8; // r3
  int v9; // r10
  int v10; // r11
  int v11; // r0
  _UNKNOWN **v12; // r0
  int v13; // r0
  int v14; // r10
  int *v15; // r0
  int *v16; // r0
  void *v17; // r0
  void *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  int v28; // [sp+1Ch] [bp-50h] BYREF
  int v29; // [sp+20h] [bp-4Ch]
  int *v30; // [sp+24h] [bp-48h] BYREF
  _BYTE v31[16]; // [sp+28h] [bp-44h] BYREF
  _UNKNOWN **v32; // [sp+38h] [bp-34h] BYREF
  int v33; // [sp+3Ch] [bp-30h]
  _BYTE v34[20]; // [sp+40h] [bp-2Ch] BYREF
  _DWORD *v35[2]; // [sp+54h] [bp-18h] BYREF
  void (__fastcall *v36)(_DWORD *, _DWORD **, int); // [sp+5Ch] [bp-10h]
  int (__fastcall *v37)(int ***); // [sp+60h] [bp-Ch]

  Json::Value::Value(v31, 0);
  v7 = time(0);
  SnoopClient::fillCommonData(a1, (int)v31, a2, v8, v7);
  v9 = a3 + 24 * a4;
  if ( a3 != v9 )
  {
    v10 = a3;
    do
    {
      sub_3AB8DC(&v32, v10);
      Json::Value::Value((Json::Value *)v34, (const Json::Value *)(v10 + 8));
      v11 = Json::Value::operator[](v31, &v32);
      Json::Value::operator=(v11, v34);
      Json::Value::~Value((Json::Value *)v34);
      v12 = v32 - 3;
      if ( v32 - 3 != (_UNKNOWN **)&dword_FAFC38 )
      {
        v19 = (unsigned int *)(v32 - 1);
        __dmb(0xFu);
        do
          v20 = __ldrex(v19);
        while ( __strex(v20 - 1, v19) );
        __dmb(0xFu);
        if ( v20 <= 0 )
          operator delete(v12);
      }
      v10 += 24;
    }
    while ( v9 != v10 );
  }
  Json::FastWriter::FastWriter((Json::FastWriter *)&v32);
  Json::FastWriter::write((Json::FastWriter *)&v28, (const Json::Value *)&v32);
  v13 = BackgroundQueuePool::getFor(3);
  v29 = a1;
  v14 = v13;
  sub_3AB8DC(&v30, &v28);
  v36 = 0;
  v15 = (int *)operator new(8u);
  *v15 = v29;
  v35[0] = v15;
  v15[1] = (int)v30;
  v37 = sub_214938;
  v36 = (void (__fastcall *)(_DWORD *, _DWORD **, int))sub_215B2C;
  v30 = &dword_FAFC44;
  BackgroundQueue::queue(v14, (int)v35, (int)&BackgroundQueue::NOP, 1);
  if ( v36 )
    v36(v35, v35, 3);
  v16 = v30 - 3;
  if ( v30 - 3 != &dword_FAFC38 )
  {
    v21 = (unsigned int *)(v30 - 1);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v16);
  }
  v17 = (void *)(v28 - 12);
  if ( (int *)(v28 - 12) != &dword_FAFC38 )
  {
    v25 = (unsigned int *)(v28 - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v17);
  }
  v18 = (void *)(v33 - 12);
  v32 = &off_47ED70;
  if ( (int *)(v33 - 12) != &dword_FAFC38 )
  {
    v23 = (unsigned int *)(v33 - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v18);
  }
  Json::Writer::~Writer((Json::Writer *)&v32);
  Json::Value::~Value((Json::Value *)v31);
}


// ===== _ZN11SnoopClient14postSnoopEventESsSt16initializer_listIKSt4pairIKSsKN4Json5ValueEEE @ 0x220664 =====
void __fastcall SnoopClient::postSnoopEvent(int a1, int a2, int a3)
{
  int v3; // r6
  void *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _DWORD v9[2]; // [sp+Ch] [bp+0h] BYREF

  v3 = SnoopClient::mInstance;
  if ( SnoopClient::mInstance )
  {
    sub_3AB8DC(v9, a1);
    SnoopClient::postSnoopEventInternal(v3, (int)v9, a2, a3);
    v4 = (void *)(v9[0] - 12);
    if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
    {
      v5 = (unsigned int *)(v9[0] - 4);
      __dmb(0xFu);
      do
        v6 = __ldrex(v5);
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 <= 0 )
        operator delete(v4);
    }
  }
}


// ===== _ZN11SnoopClient19destroySnoopRequestEv @ 0x2206d0 =====
HTTPRequest *__fastcall SnoopClient::destroySnoopRequest(SnoopClient *this, int a2, unsigned __int8 a3)
{
  unsigned __int8 *v3; // r3
  unsigned __int8 v5; // r4
  HTTPRequest *result; // r0
  unsigned int *v7; // r6
  unsigned int *v8; // r3
  unsigned int v9; // r2
  unsigned int *v10; // r3
  unsigned int v11; // r2

  v3 = (unsigned __int8 *)this + 296;
  if ( this != (SnoopClient *)-296 )
    a3 = 1;
  if ( this == (SnoopClient *)-296 )
    sub_3ACBE8(1, a2, a3, v3);
  do
  {
    do
      v5 = __ldrex(v3);
    while ( __strex(a3, v3) );
    __dmb(0xFu);
  }
  while ( v5 );
  result = (HTTPRequest *)*((_DWORD *)this + 72);
  if ( result )
  {
    result = (HTTPRequest *)HTTPRequest::abort(result);
    v7 = (unsigned int *)*((_DWORD *)this + 73);
    *((_DWORD *)this + 72) = 0;
    *((_DWORD *)this + 73) = 0;
    if ( v7 )
    {
      v8 = v7 + 1;
      __dmb(0xFu);
      do
      {
        v9 = __ldrex(v8);
        result = (HTTPRequest *)__strex(v9 - 1, v8);
      }
      while ( result );
      __dmb(0xFu);
      if ( v9 == 1 )
      {
        (*(void (__fastcall **)(unsigned int *))(*v7 + 8))(v7);
        v10 = v7 + 2;
        __dmb(0xFu);
        do
        {
          v11 = __ldrex(v10);
          result = (HTTPRequest *)__strex(v11 - 1, v10);
        }
        while ( result );
        __dmb(0xFu);
        if ( v11 == 1 )
          result = (HTTPRequest *)(*(int (__fastcall **)(unsigned int *))(*v7 + 12))(v7);
      }
    }
  }
  __dmb(0xFu);
  *((_BYTE *)this + 296) = 0;
  return result;
}


// ===== _ZN11SnoopClientD1Ev @ 0x22076c =====
// Alternative name is '_ZN11SnoopClientD2Ev'
void __fastcall SnoopClient::~SnoopClient(unsigned int **this, int a2, unsigned __int8 a3)
{
  BackgroundQueue *v4; // r0
  unsigned int *v5; // r6
  unsigned int *v6; // r3
  unsigned int v7; // r2
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned int *v16; // r3
  unsigned int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2

  SnoopClient::destroySnoopRequest((SnoopClient *)this, a2, a3);
  v4 = (BackgroundQueue *)BackgroundQueuePool::getFor(3);
  BackgroundQueue::sync(v4);
  v5 = *(this + 73);
  SnoopClient::mInstance = 0;
  if ( v5 )
  {
    v6 = v5 + 1;
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v5 + 8))(v5);
      v16 = v5 + 2;
      __dmb(0xFu);
      do
        v17 = __ldrex(v16);
      while ( __strex(v17 - 1, v16) );
      __dmb(0xFu);
      if ( v17 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v5 + 12))(v5);
    }
  }
  v8 = (int)*(this + 69);
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v9);
  }
  v10 = (int)*(this + 68);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v11);
  }
  v12 = (int)*(this + 67);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v13);
  }
  v14 = (int)*(this + 66);
  v15 = (void *)(v14 - 12);
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v15);
  }
  SnoopBundles::~SnoopBundles((SnoopBundles *)this);
}


// ===== _ZN11SnoopClient18createSnoopRequestERKSs @ 0x2208bc =====
_DWORD *__fastcall SnoopClient::createSnoopRequest(_DWORD *a1, int a2, int a3)
{
  unsigned __int8 *v3; // r3
  unsigned __int8 v7; // r4
  int v8; // r0
  int v9; // r4
  _DWORD *v10; // r0
  unsigned int *v11; // r5
  _DWORD *v12; // r3
  unsigned int *v13; // r3
  unsigned int v14; // r2
  unsigned int *v15; // r3
  unsigned int v16; // r1
  unsigned int *v18; // r3
  unsigned int v19; // r2

  v3 = (unsigned __int8 *)(a2 + 296);
  if ( a2 == -296 )
    sub_3ACBE8(1, -296, a3, v3);
  do
  {
    do
      v7 = __ldrex(v3);
    while ( __strex(1u, v3) );
    __dmb(0xFu);
  }
  while ( v7 );
  v8 = operator new(0x38u);
  v9 = v8;
  if ( v8 )
    HTTPRequest::HTTPRequest(v8, a3);
  v10 = (_DWORD *)operator new(0x14u);
  if ( v10 )
  {
    v10[1] = 1;
    v10[2] = 1;
    v10[3] = v9;
    *v10 = &off_434B78;
  }
  v11 = *(unsigned int **)(a2 + 292);
  v12 = v10;
  *(_DWORD *)(a2 + 288) = v9;
  *(_DWORD *)(a2 + 292) = v10;
  if ( v11 )
  {
    v13 = v11 + 1;
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v11 + 8))(v11);
      v18 = v11 + 2;
      __dmb(0xFu);
      do
        v19 = __ldrex(v18);
      while ( __strex(v19 - 1, v18) );
      __dmb(0xFu);
      if ( v19 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v11 + 12))(v11);
    }
    v9 = *(_DWORD *)(a2 + 288);
    v12 = *(_DWORD **)(a2 + 292);
  }
  *a1 = v9;
  a1[1] = v12;
  if ( v12 )
  {
    v15 = v12 + 1;
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 + 1, v15) );
    __dmb(0xFu);
  }
  __dmb(0xFu);
  *(_BYTE *)(a2 + 296) = 0;
  return a1;
}


// ===== _ZN11SnoopClient13getBundleDataERN12SnoopBundles6BundleE @ 0x242754 =====
SnoopClient *__fastcall SnoopClient::getBundleData(SnoopClient *this, SnoopBundles::Bundle *a2, int a3)
{
  _BOOL4 i; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void **v8; // r11
  unsigned int v9; // r5
  void *v10; // t1
  void *v11; // r0
  void **v12; // r11
  unsigned int v13; // r5
  void *v14; // t1
  _BOOL4 v15; // r5
  Json::Value *v17; // r0
  __int64 v18; // r0
  unsigned int *v19; // r2
  int v20; // r1
  unsigned int *v21; // r2
  int v22; // r1
  int v23; // [sp+4h] [bp-1C0h]
  __int64 v24; // [sp+18h] [bp-1ACh]
  char v27[4]; // [sp+58h] [bp-16Ch] BYREF
  int *v28; // [sp+5Ch] [bp-168h] BYREF
  _BYTE v29[16]; // [sp+60h] [bp-164h] BYREF
  int v30[4]; // [sp+70h] [bp-154h] BYREF
  _UNKNOWN **v31; // [sp+80h] [bp-144h] BYREF
  int v32; // [sp+84h] [bp-140h]
  int v33; // [sp+88h] [bp-13Ch]
  int v34; // [sp+8Ch] [bp-138h]
  _DWORD v35[5]; // [sp+94h] [bp-130h] BYREF
  unsigned int v36; // [sp+A8h] [bp-11Ch]
  int v37; // [sp+B8h] [bp-10Ch]
  _DWORD v38[5]; // [sp+BCh] [bp-108h] BYREF
  unsigned int v39; // [sp+D0h] [bp-F4h]
  _UNKNOWN **v40; // [sp+D4h] [bp-F0h]
  int v41; // [sp+D8h] [bp-ECh]
  int v42; // [sp+DCh] [bp-E8h]
  int v43; // [sp+E0h] [bp-E4h]
  int v44; // [sp+E4h] [bp-E0h]
  int v45; // [sp+FCh] [bp-C8h]
  int (**v46)(); // [sp+104h] [bp-C0h]
  _BOOL4 v47; // [sp+108h] [bp-BCh]
  int (**v48)(); // [sp+10Ch] [bp-B8h] BYREF
  _DWORD v49[7]; // [sp+110h] [bp-B4h] BYREF
  char v50[4]; // [sp+12Ch] [bp-98h] BYREF
  int v51; // [sp+130h] [bp-94h]
  int *v52; // [sp+134h] [bp-90h]
  _DWORD v53[29]; // [sp+138h] [bp-8Ch] BYREF
  char v54; // [sp+1ACh] [bp-18h]
  char v55; // [sp+1ADh] [bp-17h]
  int v56; // [sp+1B0h] [bp-14h]
  int v57; // [sp+1B4h] [bp-10h]
  int v58; // [sp+1B8h] [bp-Ch]
  int v59; // [sp+1BCh] [bp-8h]

  v24 = time(0);
  sub_39B3B8(v53);
  v54 = 0;
  v53[28] = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v46 = off_48071C;
  v53[0] = off_480730;
  v47 = 0;
  sub_37E8AC(v53, 0);
  v48 = off_4806F4;
  v53[0] = off_480708;
  sub_37E8AC(v53, 0);
  v46 = off_4807AC;
  v53[0] = off_4807D4;
  v48 = off_4807C0;
  memset(&v49[1], 0, 24);
  v49[0] = off_47F718;
  sub_39CE7C(v50);
  v51 = 24;
  v49[0] = off_4805F0;
  v52 = &dword_FAFC44;
  sub_37E8AC(v53, v49);
  v28 = &dword_FAFC44;
  for ( i = SnoopBundles::Bundle::readLine(a3, (int)&v28); i; i = SnoopBundles::Bundle::readLine(a3, (int)&v28) )
  {
    Json::Value::Value(v29, 0);
    Json::Reader::Reader((Json::Reader *)v35);
    if ( Json::Reader::parse(v35, &v28, v29, 1) )
    {
      v17 = (Json::Value *)Json::Value::operator[](v29, "eventTime");
      LODWORD(v18) = Json::Value::asInt64(v17);
      if ( (unsigned __int64)(v24 - v18) <= 0x278CFF )
      {
        v23 = Json::Value::operator[](v29, "deviceId");
        Json::Value::Value(&v31, (char *)a2 + 276);
        Json::Value::operator=(v23, &v31);
        Json::Value::~Value((Json::Value *)&v31);
        Json::FastWriter::FastWriter((Json::FastWriter *)&v31);
        Json::FastWriter::write((Json::FastWriter *)v30, (const Json::Value *)&v31);
        sub_380824(&v48, v30[0], *(_DWORD *)(v30[0] - 12));
        sub_3AA720(v30[0] - 12, v27);
        v31 = &off_47ED70;
        sub_3AA720(v32 - 12, v30);
        Json::Writer::~Writer((Json::Writer *)&v31);
      }
    }
    v5 = (void *)(v45 - 12);
    if ( (int *)(v45 - 12) != &dword_FAFC38 )
    {
      v19 = (unsigned int *)(v45 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v5);
    }
    v6 = (void *)(v44 - 12);
    if ( (int *)(v44 - 12) != &dword_FAFC38 )
    {
      v21 = (unsigned int *)(v44 - 4);
      __dmb(0xFu);
      do
        v22 = __ldrex(v21);
      while ( __strex(v22 - 1, v21) );
      __dmb(0xFu);
      if ( v22 <= 0 )
        operator delete(v6);
    }
    v30[3] = v39;
    v30[1] = v38[3];
    v31 = v40;
    v30[2] = v38[4];
    v32 = v41;
    v33 = v42;
    v34 = v43;
    v30[0] = v38[2];
    std::deque<Json::Reader::ErrorInfo>::_M_destroy_data_aux((int)v38, v30, (int *)&v31);
    v7 = (void *)v38[0];
    if ( v38[0] )
    {
      v8 = (void **)v39;
      v9 = v43 + 4;
      if ( v39 < v43 + 4 )
      {
        do
        {
          v10 = *v8++;
          operator delete(v10);
        }
        while ( v9 > (unsigned int)v8 );
        v7 = (void *)v38[0];
      }
      operator delete(v7);
    }
    v11 = (void *)v35[0];
    if ( v35[0] )
    {
      v12 = (void **)v36;
      v13 = v37 + 4;
      if ( v36 < v37 + 4 )
      {
        do
        {
          v14 = *v12++;
          operator delete(v14);
        }
        while ( v13 > (unsigned int)v12 );
        v11 = (void *)v35[0];
      }
      operator delete(v11);
    }
    Json::Value::~Value((Json::Value *)v29);
  }
  v15 = i;
  sub_39E324(this, v49);
  sub_3AA720(v28 - 3, v35);
  v53[0] = off_4807D4;
  v49[0] = off_4805F0;
  v46 = off_4807AC;
  v48 = off_4807C0;
  sub_3AA720(v52 - 3, v35);
  v49[0] = off_47F718;
  sub_37DD28(v50);
  v48 = off_4806F4;
  v46 = off_48071C;
  v53[0] = off_47FDD0;
  v47 = v15;
  sub_39B6CC(v53);
  return this;
}


// ===== _ZN11SnoopClient10sendEventsERN12SnoopBundles6BundleE @ 0x242b30 =====
void __fastcall SnoopClient::sendEvents(SnoopClient *this, SnoopBundles **a2)
{
  void *v4; // r0
  HTTPRequest *v5; // r7
  void *v6; // r0
  HTTPRequest *v7; // r7
  void *v8; // r0
  unsigned int *v9; // r4
  unsigned int *v10; // r3
  unsigned int v11; // r2
  unsigned int *v12; // r3
  unsigned int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r2
  int v19; // r3
  char v20[4]; // [sp+4h] [bp-18h] BYREF
  int v21; // [sp+Ch] [bp-10h] BYREF
  HTTPRequest *v22; // [sp+10h] [bp-Ch] BYREF
  unsigned int *v23; // [sp+14h] [bp-8h]

  sub_3AC20C(&v21, "https://snooper.mojang.com/snoop/mcpe", v20);
  SnoopClient::createSnoopRequest(&v22, (int)this, (int)&v21);
  v4 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v4);
  }
  v5 = v22;
  *((_DWORD *)v22 + 3) = 1;
  sub_3AC20C(&v21, "text/plain", v20);
  sub_3AB964((char *)v5 + 8, &v21);
  v6 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v6);
  }
  v7 = v22;
  SnoopClient::getBundleData((SnoopClient *)&v21, this, (int)a2);
  sub_3AB964((char *)v7 + 4, &v21);
  v8 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v8);
  }
  HTTPRequest::send(v22);
  if ( *((_DWORD *)v22 + 6) == 2 && *((_DWORD *)v22 + 5) == 200 )
    SnoopBundles::Bundle::onSuccess(a2);
  else
    SnoopBundles::Bundle::onFailure(a2);
  v9 = v23;
  if ( v23 )
  {
    v10 = v23 + 1;
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 == 1 )
    {
      (*(void (__fastcall **)(unsigned int *))(*v9 + 8))(v9);
      v12 = v9 + 2;
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 == 1 )
        (*(void (__fastcall **)(unsigned int *))(*v9 + 12))(v9);
    }
  }
}


// ===== _ZN11SnoopClient13trySendEventsEv @ 0x242ca4 =====
void __fastcall SnoopClient::trySendEvents(SnoopClient *this)
{
  SnoopBundles *v2[4]; // [sp+4h] [bp-10h] BYREF

  SnoopBundles::getDataBundle((SnoopBundles *)v2, this);
  if ( SnoopBundles::Bundle::hasData((SnoopBundles::Bundle *)v2) )
    SnoopClient::sendEvents(this, v2);
  SnoopBundles::Bundle::~Bundle((SnoopBundles::Bundle *)v2);
}


// ===== DATA _ZN11SnoopClient24SNOOP_SEND_FREQUENCY_SECE @ 0x3ef8c4 =====
// hex: 0000f0429a99993e0000003f00000000710b0000e20b000037800000440b0000
// ===== DATA _ZN11SnoopClient9mInstanceE_ptr @ 0x4826d4 =====
// hex: 8cfbf90088fbf900704b43005056430090534300485843007858430090594300
// ===== DATA _ZN11SnoopClient7mGameIdE_ptr @ 0x4826d8 =====
// hex: 88fbf900704b43005056430090534300485843007858430090594300d8faf900
// ===== DATA _ZN11SnoopClient7mGameIdE @ 0xf9fb88 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN11SnoopClient9mInstanceE @ 0xf9fb8c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
