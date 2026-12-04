// ===== _ZN9MCOParser14parseJoinWorldERKSsRSsRtS2_ @ 0x311a7c =====
void __fastcall MCOParser::parseJoinWorld(int a1, int a2, int a3, _WORD *a4, int a5)
{
  void *v8; // r0
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+4h] [bp-A8h] BYREF
  char v15[16]; // [sp+8h] [bp-A4h] BYREF
  _BYTE v16[16]; // [sp+18h] [bp-94h] BYREF
  _BYTE v17[16]; // [sp+28h] [bp-84h] BYREF
  _BYTE v18[116]; // [sp+38h] [bp-74h] BYREF

  Json::Value::Value(v15, 0);
  Json::Reader::Reader((Json::Reader *)v18);
  if ( Json::Reader::parse(v18, a2, v15, 1) )
  {
    Json::Value::Value((Json::Value *)v16, "127.0.0.1");
    Json::Value::get((Json::Value *)v17, v15, (const Json::Value *)"ip");
    Json::Value::asString((Json::Value *)&v14);
    sub_3A9DD0(a3, &v14);
    v8 = (void *)(v14 - 12);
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
    Json::Value::~Value((Json::Value *)v17);
    Json::Value::~Value((Json::Value *)v16);
    Json::Value::Value((Json::Value *)v16, 25675);
    Json::Value::get((Json::Value *)v17, v15, (const Json::Value *)"port");
    *a4 = Json::Value::asInt((Json::Value *)v17);
    Json::Value::~Value((Json::Value *)v17);
    Json::Value::~Value((Json::Value *)v16);
    Json::Value::Value((Json::Value *)v16, byte_3DA938);
    Json::Value::get((Json::Value *)v17, v15, (const Json::Value *)"key");
    Json::Value::asString((Json::Value *)&v14);
    sub_3A9DD0(a5, &v14);
    v9 = (void *)(v14 - 12);
    if ( (int *)(v14 - 12) != &dword_FAFC38 )
    {
      v12 = (unsigned int *)(v14 - 4);
      __dmb(0xFu);
      do
        v13 = __ldrex(v12);
      while ( __strex(v13 - 1, v12) );
      __dmb(0xFu);
      if ( v13 <= 0 )
        operator delete(v9);
    }
    Json::Value::~Value((Json::Value *)v17);
    Json::Value::~Value((Json::Value *)v16);
    Json::Reader::~Reader((Json::Reader *)v18);
    Json::Value::~Value((Json::Value *)v15);
  }
  else
  {
    Json::Reader::~Reader((Json::Reader *)v18);
    Json::Value::~Value((Json::Value *)v15);
  }
}


// ===== _ZN9MCOParser38parseMCOAccountValidSessionReturnValueERKSs @ 0x311bf4 =====
_DWORD *__fastcall MCOParser::parseMCOAccountValidSessionReturnValue(_DWORD *a1, int a2, int a3)
{
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2
  unsigned int *v16; // r3
  int v17; // r2
  int v18; // [sp+4h] [bp-44h] BYREF
  char v19[16]; // [sp+8h] [bp-40h] BYREF
  char v20[16]; // [sp+18h] [bp-30h] BYREF
  _BYTE v21[16]; // [sp+28h] [bp-20h] BYREF
  _BYTE v22[16]; // [sp+38h] [bp-10h] BYREF
  _BYTE v23[116]; // [sp+48h] [bp+0h] BYREF

  *a1 = &dword_FAFC44;
  a1[1] = &dword_FAFC44;
  a1[2] = &dword_FAFC44;
  a1[3] = &dword_FAFC44;
  Json::Value::Value(v19, 0);
  Json::Reader::Reader((Json::Reader *)v23);
  Json::Reader::parse(v23, a3, v19, 1);
  Json::Value::Value((Json::Value *)v21, byte_3DA938);
  Json::Value::get((Json::Value *)v22, v19, (const Json::Value *)"accessToken");
  Json::Value::asString((Json::Value *)v20);
  sub_3A9DD0(a1, v20);
  v5 = (void *)(*(_DWORD *)v20 - 12);
  if ( (int *)(*(_DWORD *)v20 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(*(_DWORD *)v20 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v5);
  }
  Json::Value::~Value((Json::Value *)v22);
  Json::Value::~Value((Json::Value *)v21);
  Json::Value::Value((Json::Value *)v21, byte_3DA938);
  Json::Value::get((Json::Value *)v22, v19, (const Json::Value *)"clientToken");
  Json::Value::asString((Json::Value *)v20);
  sub_3A9DD0(a1 + 1, v20);
  v6 = (void *)(*(_DWORD *)v20 - 12);
  if ( (int *)(*(_DWORD *)v20 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(*(_DWORD *)v20 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v6);
  }
  Json::Value::~Value((Json::Value *)v22);
  Json::Value::~Value((Json::Value *)v21);
  Json::Value::Value(v22, 7);
  Json::Value::get((Json::Value *)v20, v19, (const Json::Value *)"selectedProfile");
  Json::Value::~Value((Json::Value *)v22);
  Json::Value::Value((Json::Value *)v21, byte_3DA938);
  Json::Value::get((Json::Value *)v22, v20, (const Json::Value *)"id");
  Json::Value::asString((Json::Value *)&v18);
  sub_3A9DD0(a1 + 2, &v18);
  v7 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  Json::Value::~Value((Json::Value *)v22);
  Json::Value::~Value((Json::Value *)v21);
  Json::Value::Value((Json::Value *)v21, byte_3DA938);
  Json::Value::get((Json::Value *)v22, v20, (const Json::Value *)"name");
  Json::Value::asString((Json::Value *)&v18);
  sub_3A9DD0(a1 + 3, &v18);
  v8 = (void *)(v18 - 12);
  if ( (int *)(v18 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v8);
  }
  Json::Value::~Value((Json::Value *)v22);
  Json::Value::~Value((Json::Value *)v21);
  Json::Value::~Value((Json::Value *)v20);
  Json::Reader::~Reader((Json::Reader *)v23);
  Json::Value::~Value((Json::Value *)v19);
  return a1;
}


// ===== _ZN9MCOParser11parseStatusERKSsRbS2_S2_ @ 0x311e44 =====
void __fastcall MCOParser::parseStatus(int a1, int a2, _BYTE *a3, _BYTE *a4, _BYTE *a5)
{
  char v8[16]; // [sp+0h] [bp-A0h] BYREF
  _BYTE v9[16]; // [sp+10h] [bp-90h] BYREF
  _BYTE v10[16]; // [sp+20h] [bp-80h] BYREF
  _BYTE v11[112]; // [sp+30h] [bp-70h] BYREF

  Json::Value::Value(v8, 0);
  Json::Reader::Reader((Json::Reader *)v11);
  Json::Reader::parse(v11, a2, v8, 1);
  Json::Value::Value((Json::Value *)v9, 0);
  Json::Value::get((Json::Value *)v10, v8, (const Json::Value *)"buyServerEnabled");
  *a3 = Json::Value::asBool((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v9);
  Json::Value::Value((Json::Value *)v9, 0);
  Json::Value::get((Json::Value *)v10, v8, (const Json::Value *)"createServerEnabled");
  *a4 = Json::Value::asBool((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v9);
  Json::Value::Value((Json::Value *)v9, 0);
  Json::Value::get((Json::Value *)v10, v8, (const Json::Value *)"serviceEnabled");
  *a5 = Json::Value::asBool((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v10);
  Json::Value::~Value((Json::Value *)v9);
  Json::Reader::~Reader((Json::Reader *)v11);
  Json::Value::~Value((Json::Value *)v8);
}


// ===== _ZN9MCOParser17parseErrorMessageERKSsRSsRi @ 0x311f14 =====
void __fastcall MCOParser::parseErrorMessage(int a1, int a2, int a3, _DWORD *a4)
{
  void *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  int v10; // [sp+4h] [bp-34h] BYREF
  char v11[16]; // [sp+8h] [bp-30h] BYREF
  _BYTE v12[16]; // [sp+18h] [bp-20h] BYREF
  _BYTE v13[16]; // [sp+28h] [bp-10h] BYREF
  _BYTE v14[112]; // [sp+38h] [bp+0h] BYREF

  Json::Value::Value(v11, 0);
  Json::Reader::Reader((Json::Reader *)v14);
  Json::Reader::parse(v14, a2, v11, 1);
  Json::Value::Value((Json::Value *)v12, 0);
  Json::Value::get((Json::Value *)v13, v11, (const Json::Value *)"error");
  *a4 = Json::Value::asInt((Json::Value *)v13);
  Json::Value::~Value((Json::Value *)v13);
  Json::Value::~Value((Json::Value *)v12);
  Json::Value::Value((Json::Value *)v12, 0);
  Json::Value::get((Json::Value *)v13, v11, (const Json::Value *)"reason");
  Json::Value::asString((Json::Value *)&v10);
  sub_3A9DD0(a3, &v10);
  v7 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v7);
  }
  Json::Value::~Value((Json::Value *)v13);
  Json::Value::~Value((Json::Value *)v12);
  Json::Reader::~Reader((Json::Reader *)v14);
  Json::Value::~Value((Json::Value *)v11);
}


// ===== _ZN9MCOParser15parseServerListERKSs @ 0x317200 =====
_DWORD *__fastcall MCOParser::parseServerList(_DWORD *a1, int a2, int a3)
{
  unsigned int v4; // r6
  const Json::Value *v5; // r0
  __int64 v6; // r0
  const Json::Value *v7; // r0
  const Json::Value *v8; // r0
  _DWORD *v9; // r3
  int *v10; // r2
  int *v11; // r0
  unsigned int v12; // r6
  const Json::Value *v13; // r0
  const Json::Value *v14; // r0
  char *v15; // r0
  int *v16; // r8
  char v17; // r2
  int *v18; // r1
  _DWORD *v19; // r0
  _DWORD *v20; // r2
  int v21; // r3
  int *v22; // r5
  int *v23; // r6
  int v24; // r3
  int v25; // t1
  void *v26; // r0
  void *v27; // r0
  unsigned int *v29; // r2
  int v30; // r3
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int v35; // [sp+8h] [bp-154h]
  char *v37; // [sp+44h] [bp-118h] BYREF
  _BYTE v38[8]; // [sp+48h] [bp-114h] BYREF
  char v39[16]; // [sp+50h] [bp-10Ch] BYREF
  char v40[16]; // [sp+60h] [bp-FCh] BYREF
  _DWORD v41[4]; // [sp+70h] [bp-ECh] BYREF
  _DWORD v42[4]; // [sp+80h] [bp-DCh] BYREF
  _BYTE v43[16]; // [sp+90h] [bp-CCh] BYREF
  __int64 v44; // [sp+A0h] [bp-BCh] BYREF
  int v45; // [sp+A8h] [bp-B4h] BYREF
  char v46; // [sp+ACh] [bp-B0h]
  int *v47; // [sp+B0h] [bp-ACh] BYREF
  char v48; // [sp+B4h] [bp-A8h]
  int v49; // [sp+B8h] [bp-A4h]
  int v50; // [sp+BCh] [bp-A0h] BYREF
  void *v51; // [sp+C0h] [bp-9Ch] BYREF
  _DWORD *v52; // [sp+C4h] [bp-98h]
  _DWORD *v53; // [sp+C8h] [bp-94h]
  char v54[4]; // [sp+CCh] [bp-90h] BYREF
  int v55; // [sp+D0h] [bp-8Ch] BYREF
  int *v56; // [sp+D4h] [bp-88h]
  int *v57; // [sp+D8h] [bp-84h]
  int *v58; // [sp+DCh] [bp-80h]
  int v59; // [sp+E0h] [bp-7Ch]
  _BYTE v60[116]; // [sp+E8h] [bp-74h] BYREF

  std::__shared_ptr<std::unordered_map<long long,MCOServerListItem>,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::unordered_map<long long,MCOServerListItem>>>(a1);
  Json::Value::Value(v39, 0);
  Json::Reader::Reader((Json::Reader *)v60);
  if ( Json::Reader::parse(v60, a3, v39, 1) )
  {
    v35 = 0;
    while ( v35 < Json::Value::size((Json::Value *)v39) )
    {
      sub_3AC20C(&v45, "My World", v43);
      v47 = &dword_FAFC44;
      sub_3AC20C(&v50, "creative", v43);
      v57 = &v55;
      v58 = &v55;
      v4 = 0;
      v51 = 0;
      v52 = 0;
      v53 = 0;
      v55 = 0;
      v56 = 0;
      v59 = 0;
      v5 = (const Json::Value *)Json::Value::operator[]((int)v39, v35);
      Json::Value::Value((Json::Value *)v40, v5);
      Json::Value::Value((Json::Value *)v42, -1);
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"serverId");
      LODWORD(v6) = Json::Value::asInt64((Json::Value *)v43);
      v44 = v6;
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, "wrong_name");
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"name");
      Json::Value::asString((Json::Value *)v41);
      sub_3A9DD0(&v45, v41);
      sub_3AA720(v41[0] - 12, v38);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, 0);
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"open");
      v46 = Json::Value::asBool((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, "wrong_owner_name");
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"ownerName");
      Json::Value::asString((Json::Value *)v41);
      sub_3A9DD0(&v47, v41);
      sub_3AA720(v41[0] - 12, v38);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, 0);
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"myWorld");
      v48 = Json::Value::asBool((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, 0);
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"maxNrPlayers");
      v49 = Json::Value::asInt((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::Value((Json::Value *)v42, "wrong_game_type");
      Json::Value::get((Json::Value *)v43, v40, (const Json::Value *)"type");
      Json::Value::asString((Json::Value *)v41);
      sub_3A9DD0(&v50, v41);
      sub_3AA720(v41[0] - 12, v38);
      Json::Value::~Value((Json::Value *)v43);
      Json::Value::~Value((Json::Value *)v42);
      v7 = (const Json::Value *)Json::Value::operator[](v40, "playerNames");
      Json::Value::Value((Json::Value *)v41, v7);
      while ( v4 < Json::Value::size((Json::Value *)v41) )
      {
        v8 = (const Json::Value *)Json::Value::operator[]((int)v41, v4);
        Json::Value::Value((Json::Value *)v43, v8);
        Json::Value::asString((Json::Value *)v42);
        v9 = v52;
        if ( v52 == v53 )
        {
          std::vector<std::string>::_M_emplace_back_aux<std::string>(&v51, v42);
          v10 = (int *)v42[0];
        }
        else
        {
          v10 = (int *)v42[0];
          if ( v52 )
          {
            v10 = &dword_FAFC44;
            *v52 = v42[0];
            v42[0] = &dword_FAFC44;
          }
          v52 = v9 + 1;
        }
        v11 = v10 - 3;
        if ( v10 - 3 != &dword_FAFC38 )
        {
          v29 = (unsigned int *)(v10 - 1);
          __dmb(0xFu);
          do
            v30 = __ldrex(v29);
          while ( __strex(v30 - 1, v29) );
          __dmb(0xFu);
          if ( v30 <= 0 )
            operator delete(v11);
        }
        ++v4;
        Json::Value::~Value((Json::Value *)v43);
      }
      v12 = 0;
      v13 = (const Json::Value *)Json::Value::operator[](v40, "invited");
      Json::Value::Value((Json::Value *)v42, v13);
      while ( v12 < Json::Value::size((Json::Value *)v42) )
      {
        v14 = (const Json::Value *)Json::Value::operator[]((int)v42, v12);
        Json::Value::Value((Json::Value *)v43, v14);
        Json::Value::asString((Json::Value *)&v37);
        std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_insert_unique<std::string>(
          (int)v38,
          (int)v54,
          (const void **)&v37);
        v15 = v37 - 12;
        if ( v37 - 12 != (char *)&dword_FAFC38 )
        {
          v33 = (unsigned int *)(v37 - 4);
          __dmb(0xFu);
          do
            v34 = __ldrex(v33);
          while ( __strex(v34 - 1, v33) );
          __dmb(0xFu);
          if ( v34 <= 0 )
            operator delete(v15);
        }
        ++v12;
        Json::Value::~Value((Json::Value *)v43);
      }
      v16 = std::__detail::_Map_base<long long,std::pair<long long const,MCOServerListItem>,std::allocator<std::pair<long long const,MCOServerListItem>>,std::__detail::_Select1st,std::equal_to<long long>,std::hash<long long>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>::operator[](
              (_DWORD *)*a1,
              &v44);
      *(_QWORD *)v16 = v44;
      sub_3AB964(v16 + 2, &v45);
      *((_BYTE *)v16 + 12) = v46;
      sub_3AB964(v16 + 4, &v47);
      v17 = v48;
      v16[6] = v49;
      *((_BYTE *)v16 + 20) = v17;
      sub_3AB964(v16 + 7, &v50);
      std::vector<std::string>::operator=((unsigned int *)v16 + 8, (unsigned int *)&v51);
      if ( v16 + 11 != (int *)v54 )
      {
        std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
          (int)(v16 + 11),
          (_DWORD *)v16[13]);
        v16[13] = 0;
        v18 = v56;
        v16[16] = 0;
        v16[14] = (int)(v16 + 12);
        v16[15] = (int)(v16 + 12);
        if ( v18 )
        {
          v19 = std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_copy(
                  (int)(v16 + 11),
                  v18,
                  (int)(v16 + 12));
          v20 = v19;
          v16[13] = (int)v19;
          while ( v20[2] )
            v20 = (_DWORD *)v20[2];
          v16[14] = (int)v20;
          while ( v19[3] )
            v19 = (_DWORD *)v19[3];
          v21 = v59;
          v16[15] = (int)v19;
          v16[16] = v21;
        }
      }
      Json::Value::~Value((Json::Value *)v42);
      Json::Value::~Value((Json::Value *)v41);
      Json::Value::~Value((Json::Value *)v40);
      std::_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>::_M_erase(
        (int)v54,
        v56);
      v22 = (int *)v51;
      v23 = v52;
      if ( v51 == v52 )
      {
        v27 = v51;
      }
      else
      {
        do
        {
          v25 = *v22++;
          v24 = v25;
          v26 = (void *)(v25 - 12);
          if ( (int *)(v25 - 12) != &dword_FAFC38 )
          {
            v31 = (unsigned int *)(v24 - 4);
            __dmb(0xFu);
            do
              v32 = __ldrex(v31);
            while ( __strex(v32 - 1, v31) );
            __dmb(0xFu);
            if ( v32 <= 0 )
              operator delete(v26);
          }
        }
        while ( v23 != v22 );
        v27 = v51;
      }
      if ( v27 )
        operator delete(v27);
      ++v35;
      sub_3AA720(v50 - 12, v43);
      sub_3AA720(v47 - 3, v43);
      sub_3AA720(v45 - 12, v43);
    }
  }
  Json::Reader::~Reader((Json::Reader *)v60);
  Json::Value::~Value((Json::Value *)v39);
  return a1;
}


