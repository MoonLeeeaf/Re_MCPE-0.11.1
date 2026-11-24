// ===== _ZN12MCOStringify21stringifyAuthenticateERKSsS1_S1_ @ 0x1a3f4c =====
Json::FastWriter *__fastcall MCOStringify::stringifyAuthenticate(Json::FastWriter *a1, int a2, int a3, int a4)
{
  int v8; // r10
  int v9; // r6
  int v10; // r0
  int v11; // r10
  int v12; // r0
  int v13; // r8
  void *v14; // r0
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[16]; // [sp+8h] [bp-20h] BYREF
  _UNKNOWN **v19; // [sp+18h] [bp-10h] BYREF
  int v20; // [sp+1Ch] [bp-Ch]

  Json::Value::Value(v18, 0);
  v8 = Json::Value::operator[](v18, "username");
  Json::Value::Value(&v19, a2);
  Json::Value::operator=(v8, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v9 = Json::Value::operator[](v18, "password");
  Json::Value::Value(&v19, a3);
  Json::Value::operator=(v9, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v10 = Json::Value::operator[](v18, "agent");
  v11 = Json::Value::operator[](v10, "name");
  Json::Value::Value((Json::Value *)&v19, "mcpe");
  Json::Value::operator=(v11, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v12 = Json::Value::operator[](v18, "agent");
  v13 = Json::Value::operator[](v12, "version");
  Json::Value::Value(&v19, a4);
  Json::Value::operator=(v13, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  Json::FastWriter::FastWriter((Json::FastWriter *)&v19);
  Json::FastWriter::write(a1, (const Json::Value *)&v19);
  v14 = (void *)(v20 - 12);
  v19 = &off_47ED70;
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v14);
  }
  Json::Writer::~Writer((Json::Writer *)&v19);
  Json::Value::~Value((Json::Value *)v18);
  return a1;
}


// ===== _ZN12MCOStringify16stringifyRefreshERKSsS1_S1_S1_ @ 0x1a4088 =====
Json::FastWriter *__fastcall MCOStringify::stringifyRefresh(Json::FastWriter *a1, int a2, int a3, int a4, int a5)
{
  int v8; // r10
  int v9; // r6
  int v10; // r0
  int v11; // r10
  int v12; // r0
  int v13; // r9
  void *v14; // r0
  unsigned int *v16; // r3
  int v17; // r2
  _BYTE v18[16]; // [sp+8h] [bp-20h] BYREF
  _UNKNOWN **v19; // [sp+18h] [bp-10h] BYREF
  int v20; // [sp+1Ch] [bp-Ch]

  Json::Value::Value(v18, 0);
  v8 = Json::Value::operator[](v18, "accessToken");
  Json::Value::Value(&v19, a2);
  Json::Value::operator=(v8, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v9 = Json::Value::operator[](v18, "clientToken");
  Json::Value::Value(&v19, a3);
  Json::Value::operator=(v9, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v10 = Json::Value::operator[](v18, "agent");
  v11 = Json::Value::operator[](v10, "name");
  Json::Value::Value((Json::Value *)&v19, "mcpe");
  Json::Value::operator=(v11, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  v12 = Json::Value::operator[](v18, "agent");
  v13 = Json::Value::operator[](v12, "version");
  Json::Value::Value(&v19, a5);
  Json::Value::operator=(v13, &v19);
  Json::Value::~Value((Json::Value *)&v19);
  Json::FastWriter::FastWriter((Json::FastWriter *)&v19);
  Json::FastWriter::write(a1, (const Json::Value *)&v19);
  v14 = (void *)(v20 - 12);
  v19 = &off_47ED70;
  if ( (int *)(v20 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v14);
  }
  Json::Writer::~Writer((Json::Writer *)&v19);
  Json::Value::~Value((Json::Value *)v18);
  return a1;
}


// ===== _ZN12MCOStringify16stringifySignOutERKSsS1_ @ 0x1a41c4 =====
Json::FastWriter *__fastcall MCOStringify::stringifySignOut(Json::FastWriter *a1, int a2, int a3)
{
  int v6; // r9
  int v7; // r7
  void *v8; // r0
  unsigned int *v10; // r2
  int v11; // r3
  _BYTE v12[16]; // [sp+8h] [bp-24h] BYREF
  _UNKNOWN **v13; // [sp+18h] [bp-14h] BYREF
  int v14; // [sp+1Ch] [bp-10h]

  Json::Value::Value(v12, 0);
  v6 = Json::Value::operator[](v12, "accessToken");
  Json::Value::Value(&v13, a2);
  Json::Value::operator=(v6, &v13);
  Json::Value::~Value((Json::Value *)&v13);
  v7 = Json::Value::operator[](v12, "clientToken");
  Json::Value::Value(&v13, a3);
  Json::Value::operator=(v7, &v13);
  Json::Value::~Value((Json::Value *)&v13);
  Json::FastWriter::FastWriter((Json::FastWriter *)&v13);
  Json::FastWriter::write(a1, (const Json::Value *)&v13);
  v8 = (void *)(v14 - 12);
  v13 = &off_47ED70;
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v8);
  }
  Json::Writer::~Writer((Json::Writer *)&v13);
  Json::Value::~Value((Json::Value *)v12);
  return a1;
}


