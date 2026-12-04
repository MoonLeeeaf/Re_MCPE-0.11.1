// ===== _ZN19ServerCommandParser7Command15checkParametersERKSt6vectorI5TokenSaIS2_EE @ 0x167a2c =====
_DWORD *__fastcall ServerCommandParser::Command::checkParameters(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // r1
  int v7; // r9
  int i; // r4
  int v9; // r1
  _DWORD *v11; // r0
  void *v12; // r0
  unsigned int *v13; // r2
  int v14; // r3
  _DWORD *v15; // r0
  unsigned int *v16; // r2
  _DWORD v17[2]; // [sp+4h] [bp-8h] BYREF

  v5 = a2[3];
  if ( v5 >= (a3[1] - *a3) >> 4 )
  {
    Util::toString((Util *)v17, v5);
    v15 = (_DWORD *)sub_3AAF98(v17, 0, "Error: Not enough parameters, expected ", 39);
    *a1 = *v15;
    *v15 = &dword_FAFC44;
    v12 = (void *)(v17[0] - 12);
    if ( (int *)(v17[0] - 12) == &dword_FAFC38 )
      return a1;
    v16 = (unsigned int *)(v17[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v16);
    while ( __strex(v14 - 1, v16) );
    goto LABEL_13;
  }
  v7 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= (a2[1] - *a2) >> 2 || i >= ((a3[1] - *a3) >> 4) - 1 )
    {
      sub_3AC20C(a1, &byte_3DA938, v17);
      return a1;
    }
    v9 = *(_DWORD *)(*a2 + v7);
    v7 += 4;
    if ( !Token::compatibleWith(*a3 + 16 * (i + 1), v9) )
      break;
  }
  Util::toString((Util *)v17, i);
  v11 = (_DWORD *)sub_3AAF98(v17, 0, "Error: Expected a number for parameter ", 39);
  *a1 = *v11;
  *v11 = &dword_FAFC44;
  v12 = (void *)(v17[0] - 12);
  if ( (int *)(v17[0] - 12) != &dword_FAFC38 )
  {
    v13 = (unsigned int *)(v17[0] - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
LABEL_13:
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v12);
  }
  return a1;
}


// ===== _ZN19ServerCommandParser11_playerFlagEP9MinecraftRKSsS3_b @ 0x167b4c =====
int __fastcall ServerCommandParser::_playerFlag(int a1, int a2, int a3, int a4, int a5, char a6)
{
  int Player; // r5
  const char *v9; // r5
  size_t v10; // r0
  int v12; // r3
  _BYTE v13[4]; // [sp+4h] [bp-4h] BYREF

  Player = Level::getPlayer(*(_DWORD *)(a3 + 244), a4);
  if ( Player )
  {
    if ( sub_3AA440(a5, "fly") )
    {
      if ( sub_3AA440(a5, "nodamage") )
      {
        if ( sub_3AA440(a5, "instabuild") )
        {
          if ( sub_3AA440(a5, "noclip") )
          {
            sub_3AC20C(a1, "Flag name not found, puny human", v13);
            return a1;
          }
          *(_BYTE *)(Player + 3200) = a6;
        }
        else
        {
          *(_BYTE *)(Player + 3199) = a6;
        }
      }
      else
      {
        v12 = *(_DWORD *)Player;
        *(_BYTE *)(Player + 3196) = a6;
        (*(void (__fastcall **)(int, int))(v12 + 476))(Player, 20);
      }
    }
    else
    {
      *(_BYTE *)(Player + 3198) = a6;
      *(_BYTE *)(Player + 3197) = a6;
    }
    v9 = ", you have THE POWER!";
    if ( !a6 )
      v9 = " your powers are NO MORE!";
    sub_3AB8DC(a1, a4);
    v10 = strlen(v9);
    sub_3AB500(a1, v9, v10);
    return a1;
  }
  sub_3AC20C(a1, "Cannot find player", v13);
  return a1;
}


// ===== _ZN19ServerCommandParserC2EP9Minecraft @ 0x167c34 =====
// Alternative name is '_ZN19ServerCommandParserC1EP9Minecraft'
void __fastcall ServerCommandParser::ServerCommandParser(ServerCommandParser *this, Minecraft *a2)
{
  unsigned int v3; // r0
  size_t v4; // r6
  void *v5; // r7

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &dword_FAFC44;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 5) = 1065353216;
  v3 = sub_3AC360((char *)this + 20, 10);
  *((_DWORD *)this + 2) = v3;
  if ( v3 >= 0x40000000 )
    sub_3AC550();
  v4 = 4 * v3;
  v5 = (void *)operator new(4 * v3);
  memset(v5, 0, v4);
  *((_DWORD *)this + 1) = v5;
}


// ===== _ZN19ServerCommandParser6resultERKSs @ 0x167c88 =====
// attributes: thunk
int __fastcall ServerCommandParser::result(int a1, int a2)
{
  return sub_3BE6EC(a1, a2);
}


// ===== _ZN19ServerCommandParser5_giveEP9MinecraftRKSsRK5Tokenii @ 0x17ff00 =====
_DWORD *__fastcall ServerCommandParser::_give(_DWORD *a1, int a2, int a3, int a4, Token *a5, int a6, int a7)
{
  int v9; // r8
  int Player; // r6
  ItemInstance *v11; // r7
  int *v12; // r0
  int *v13; // r0
  int *v14; // r0
  _DWORD *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  int Value; // r0
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  int v36; // [sp+4h] [bp-24h]
  int v37; // [sp+10h] [bp-18h] BYREF
  int v38; // [sp+14h] [bp-14h] BYREF
  int v39; // [sp+18h] [bp-10h] BYREF
  int v40; // [sp+1Ch] [bp-Ch] BYREF
  int v41; // [sp+20h] [bp-8h] BYREF
  int v42; // [sp+24h] [bp-4h] BYREF

  if ( *((_DWORD *)a5 + 2) == 1 )
  {
    v36 = a3;
    Value = Token::getValue(a5, 0);
    a3 = v36;
    v9 = Value;
  }
  else
  {
    v9 = -1;
  }
  Player = Level::getPlayer(*(_DWORD *)(a3 + 244), a4);
  if ( Player )
  {
    v11 = (ItemInstance *)operator new(0x10u);
    ItemInstance::ItemInstance(v11, v9, a6, a7);
    if ( *((_DWORD *)v11 + 1) )
    {
      (*(void (__fastcall **)(_DWORD, ItemInstance *))(**(_DWORD **)(Player + 3256) + 44))(
        *(_DWORD *)(Player + 3256),
        v11);
      Util::toString((Util *)&v37, a6);
      v12 = (int *)sub_3AAF98(&v37, 0, "Gave ", 5);
      v38 = *v12;
      *v12 = (int)&dword_FAFC44;
      v13 = (int *)sub_3AB500(&v38, " of ", 4);
      v39 = *v13;
      *v13 = (int)&dword_FAFC44;
      ItemInstance::getName((ItemInstance *)&v40);
      std::operator+<char>(&v41, &v39, &v40);
      v14 = (int *)sub_3AB500(&v41, " to ", 4);
      v42 = *v14;
      *v14 = (int)&dword_FAFC44;
      v15 = (_DWORD *)sub_3AB378(&v42, a4);
      *a1 = *v15;
      *v15 = &dword_FAFC44;
      v16 = (void *)(v42 - 12);
      if ( (int *)(v42 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v42 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v16);
      }
      v17 = (void *)(v41 - 12);
      if ( (int *)(v41 - 12) != &dword_FAFC38 )
      {
        v30 = (unsigned int *)(v41 - 4);
        __dmb(0xFu);
        do
          v31 = __ldrex(v30);
        while ( __strex(v31 - 1, v30) );
        __dmb(0xFu);
        if ( v31 <= 0 )
          operator delete(v17);
      }
      v18 = (void *)(v40 - 12);
      if ( (int *)(v40 - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v40 - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v18);
      }
      v19 = (void *)(v39 - 12);
      if ( (int *)(v39 - 12) != &dword_FAFC38 )
      {
        v26 = (unsigned int *)(v39 - 4);
        __dmb(0xFu);
        do
          v27 = __ldrex(v26);
        while ( __strex(v27 - 1, v26) );
        __dmb(0xFu);
        if ( v27 <= 0 )
          operator delete(v19);
      }
      v20 = (void *)(v38 - 12);
      if ( (int *)(v38 - 12) != &dword_FAFC38 )
      {
        v24 = (unsigned int *)(v38 - 4);
        __dmb(0xFu);
        do
          v25 = __ldrex(v24);
        while ( __strex(v25 - 1, v24) );
        __dmb(0xFu);
        if ( v25 <= 0 )
          operator delete(v20);
      }
      v21 = (void *)(v37 - 12);
      if ( (int *)(v37 - 12) != &dword_FAFC38 )
      {
        v34 = (unsigned int *)(v37 - 4);
        __dmb(0xFu);
        do
          v35 = __ldrex(v34);
        while ( __strex(v35 - 1, v34) );
        __dmb(0xFu);
        if ( v35 <= 0 )
          operator delete(v21);
      }
      return a1;
    }
    else
    {
      sub_3AC20C(a1, "Invalid item id", &v42);
      return a1;
    }
  }
  else
  {
    sub_3AC20C(a1, "Player not found", &v42);
    return a1;
  }
}


// ===== _ZN19ServerCommandParser7CommandC2ERKSt8functionIFSsRKSt6vectorI5TokenSaIS3_EEEERKSs @ 0x18649c =====
// Alternative name is '_ZN19ServerCommandParser7CommandC1ERKSt8functionIFSsRKSt6vectorI5TokenSaIS3_EEEERKSs'
int __fastcall ServerCommandParser::Command::Command(int a1, int a2, unsigned __int8 **a3)
{
  int v5; // r3
  int v6; // r7
  void (__fastcall *v7)(int); // r3
  unsigned __int8 *v8; // r4
  int v9; // r6
  int v10; // r7
  int v11; // r2
  int v12; // r3
  int v13; // t1
  int *v15; // r3
  int *v16; // r1
  int *v17; // r1
  int v18; // [sp+4h] [bp-10h]
  int v19; // [sp+Ch] [bp-8h] BYREF

  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a2 + 12);
    *(_DWORD *)(a1 + 24) = v5;
    v7 = *(void (__fastcall **)(int))(a2 + 8);
    *(_DWORD *)(a1 + 28) = v6;
    v7(a1 + 16);
  }
  v8 = *a3;
  v9 = (int)&(*a3)[*((_DWORD *)*a3 - 3)];
  if ( v8 != (unsigned __int8 *)v9 )
  {
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v13 = *v8++;
      v12 = v13;
      if ( v13 == 115 )
        break;
      if ( v12 == 110 )
      {
        v15 = *(int **)(a1 + 4);
        v17 = *(int **)(a1 + 8);
        v19 = 1;
        if ( v15 != v17 )
        {
          if ( v15 )
            *v15 = 1;
          goto LABEL_16;
        }
LABEL_20:
        v18 = v11;
        std::vector<Token::Type>::_M_emplace_back_aux<Token::Type>((void **)a1, &v19);
        v11 = v18;
        goto LABEL_9;
      }
      if ( v12 != 124 )
        goto LABEL_9;
      v10 = 1;
LABEL_11:
      if ( (unsigned __int8 *)v9 == v8 )
        return a1;
    }
    v15 = *(int **)(a1 + 4);
    v16 = *(int **)(a1 + 8);
    v19 = v11;
    if ( v15 == v16 )
      goto LABEL_20;
    if ( v15 )
      *v15 = v11;
LABEL_16:
    *(_DWORD *)(a1 + 4) = v15 + 1;
LABEL_9:
    if ( !v10 )
      ++*(_DWORD *)(a1 + 12);
    goto LABEL_11;
  }
  return a1;
}


// ===== _ZN19ServerCommandParser14executeCommandERKSsSs @ 0x18668c =====
_DWORD *__fastcall ServerCommandParser::executeCommand(_DWORD *a1, int a2, int a3)
{
  int Text; // r0
  int v6; // r1
  _DWORD *v7; // r4
  int v8; // r2
  char v9; // r12
  int *v10; // r3
  int *v11; // r0
  int *v12; // r4
  int *v13; // r10
  int *v14; // r0
  void *v15; // r0
  void *v16; // r0
  char *v17; // r4
  char *v18; // r8
  int *v19; // r0
  void *v20; // r0
  int v22; // r1
  char *v23; // r3
  int *v24; // r2
  int v25; // r7
  int v26; // r0
  char v27; // r1
  int *v28; // r0
  void *v29; // r0
  int *v30; // r0
  void *v31; // r0
  unsigned int *v32; // r3
  int v33; // r2
  int *v34; // r0
  unsigned int *v35; // r3
  int v36; // r2
  int *v37; // r0
  int **v38; // r0
  unsigned int *v39; // r3
  int v40; // r12
  unsigned int *v41; // r3
  int v42; // r2
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r2
  int v48; // r3
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r3
  int v54; // r2
  _DWORD *v55; // [sp+8h] [bp-44h]
  char v56[4]; // [sp+10h] [bp-3Ch] BYREF
  char v57[4]; // [sp+14h] [bp-38h] BYREF
  int v58; // [sp+18h] [bp-34h] BYREF
  int v59; // [sp+1Ch] [bp-30h] BYREF
  int v60; // [sp+20h] [bp-2Ch] BYREF
  int *v61; // [sp+24h] [bp-28h] BYREF
  int *v62; // [sp+28h] [bp-24h]
  void *v63; // [sp+2Ch] [bp-20h] BYREF
  char *v64; // [sp+30h] [bp-1Ch]
  char *v65; // [sp+34h] [bp-18h]
  int *v66; // [sp+38h] [bp-14h] BYREF
  int v67; // [sp+3Ch] [bp-10h]
  int v68; // [sp+40h] [bp-Ch]
  char v69; // [sp+44h] [bp-8h]

  Token::tokenize(&v63);
  if ( v63 == v64 )
  {
    sub_3AC20C(&v66, "Error: no command provided", &v60);
    ServerCommandParser::result((int)a1, (int)&v66);
    v34 = v66 - 3;
    if ( v66 - 3 != &dword_FAFC38 )
    {
      v35 = (unsigned int *)(v66 - 1);
      __dmb(0xFu);
      do
        v36 = __ldrex(v35);
      while ( __strex(v36 - 1, v35) );
      __dmb(0xFu);
      if ( v36 <= 0 )
        operator delete(v34);
    }
  }
  else
  {
    Text = Token::getText(v63, &Util::EMPTY_STRING);
    sub_3AB8DC(&v58, Text);
    std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<ServerCommandParser::Command>>,std::allocator<std::pair<std::string const,std::unique_ptr<ServerCommandParser::Command>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,false>>::equal_range(
      &v61,
      a1 + 1,
      &v58);
    v6 = a3;
    v7 = v63;
    Token::Token(&v66, v6);
    sub_3A9DD0(v7, &v66);
    v8 = v68;
    v9 = v69;
    v10 = v66;
    v7[1] = v67;
    v7[2] = v8;
    v11 = v10 - 3;
    *((_BYTE *)v7 + 12) = v9;
    if ( v10 - 3 != &dword_FAFC38 )
    {
      v53 = (unsigned int *)(v10 - 1);
      __dmb(0xFu);
      do
        v54 = __ldrex(v53);
      while ( __strex(v54 - 1, v53) );
      __dmb(0xFu);
      if ( v54 <= 0 )
        operator delete(v11);
    }
    v12 = v61;
    v13 = v62;
    if ( v61 == v62 )
    {
      sub_3AB8DC(&v59, &unk_F5A8A4);
      sub_3AB500(&v59, "Error: Command ", 15);
      v37 = (int *)sub_3AB378(&v59, &v58);
      v60 = *v37;
      *v37 = (int)&dword_FAFC44;
      v38 = (int **)sub_3AB500(&v60, " not found", 10);
      v66 = *v38;
      *v38 = &dword_FAFC44;
      ServerCommandParser::result((int)a1, (int)&v66);
      sub_3AA720(v66 - 3, v57);
      sub_3AA720(v60 - 12, &v66);
      sub_3AA720(v59 - 12, &v66);
    }
    else
    {
      while ( 1 )
      {
        sub_3AA778(a1, 0, *(_DWORD *)(*a1 - 12), 0);
        ServerCommandParser::Command::checkParameters(&v59, (_DWORD *)v12[2], &v63);
        if ( !*(_DWORD *)(v59 - 12) )
          break;
        sub_3AB8DC(&v66, &unk_F5A8A4);
        sub_3AB378(&v66, &v59);
        ServerCommandParser::result((int)a1, (int)&v66);
        v14 = v66 - 3;
        if ( v66 - 3 != &dword_FAFC38 )
        {
          v41 = (unsigned int *)(v66 - 1);
          __dmb(0xFu);
          do
            v42 = __ldrex(v41);
          while ( __strex(v42 - 1, v41) );
          __dmb(0xFu);
          if ( v42 <= 0 )
            operator delete(v14);
        }
        v15 = (void *)(v59 - 12);
        if ( (int *)(v59 - 12) != &dword_FAFC38 )
        {
          v43 = (unsigned int *)(v59 - 4);
          __dmb(0xFu);
          do
            v44 = __ldrex(v43);
          while ( __strex(v44 - 1, v43) );
          __dmb(0xFu);
          if ( v44 <= 0 )
            operator delete(v15);
        }
        v12 = (int *)*v12;
        if ( v13 == v12 )
          goto LABEL_8;
      }
      v22 = v12[2];
      if ( ((*(_DWORD *)(v22 + 4) - *(_DWORD *)v22) >> 2) + 1 > (unsigned int)((v64 - (_BYTE *)v63) >> 4) )
      {
        v55 = a1;
        do
        {
          sub_3AC20C(&v60, &byte_3DA938, v56);
          Token::Token(&v66, &v60);
          v23 = v64;
          if ( v64 == v65 )
          {
            std::vector<Token>::_M_emplace_back_aux<Token>((char **)&v63, (int)&v66);
            v24 = v66;
          }
          else
          {
            v24 = v66;
            if ( v64 )
            {
              v24 = &dword_FAFC44;
              v25 = v67;
              v26 = v68;
              *(_DWORD *)v64 = v66;
              v27 = v69;
              v66 = &dword_FAFC44;
              *((_DWORD *)v23 + 1) = v25;
              *((_DWORD *)v23 + 2) = v26;
              v23[12] = v27;
            }
            v64 = v23 + 16;
          }
          v28 = v24 - 3;
          if ( v24 - 3 != &dword_FAFC38 )
          {
            v47 = (unsigned int *)(v24 - 1);
            __dmb(0xFu);
            do
              v48 = __ldrex(v47);
            while ( __strex(v48 - 1, v47) );
            __dmb(0xFu);
            if ( v48 <= 0 )
              operator delete(v28);
          }
          v29 = (void *)(v60 - 12);
          if ( (int *)(v60 - 12) != &dword_FAFC38 )
          {
            v45 = (unsigned int *)(v60 - 4);
            __dmb(0xFu);
            do
              v46 = __ldrex(v45);
            while ( __strex(v46 - 1, v45) );
            __dmb(0xFu);
            if ( v46 <= 0 )
              operator delete(v29);
          }
          v22 = v12[2];
        }
        while ( ((*(_DWORD *)(v22 + 4) - *(_DWORD *)v22) >> 2) + 1 > (unsigned int)((v64 - (_BYTE *)v63) >> 4) );
        a1 = v55;
      }
      if ( !*(_DWORD *)(v22 + 24) )
        sub_3ACD68();
      (*(void (__fastcall **)(int **, int, void **))(v22 + 28))(&v66, v22 + 16, &v63);
      ServerCommandParser::result((int)a1, (int)&v66);
      v30 = v66 - 3;
      if ( v66 - 3 != &dword_FAFC38 )
      {
        v49 = (unsigned int *)(v66 - 1);
        __dmb(0xFu);
        do
          v50 = __ldrex(v49);
        while ( __strex(v50 - 1, v49) );
        __dmb(0xFu);
        if ( v50 <= 0 )
          operator delete(v30);
      }
      v31 = (void *)(v59 - 12);
      if ( (int *)(v59 - 12) != &dword_FAFC38 )
      {
        v32 = (unsigned int *)(v59 - 4);
        __dmb(0xFu);
        do
          v33 = __ldrex(v32);
        while ( __strex(v33 - 1, v32) );
        __dmb(0xFu);
        if ( v33 <= 0 )
          operator delete(v31);
      }
    }
LABEL_8:
    v16 = (void *)(v58 - 12);
    if ( (int *)(v58 - 12) != &dword_FAFC38 )
    {
      v51 = (unsigned int *)(v58 - 4);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
        operator delete(v16);
    }
  }
  v17 = (char *)v63;
  if ( v63 == v64 )
  {
    v20 = v63;
  }
  else
  {
    v18 = v64;
    do
    {
      v19 = (int *)(*(_DWORD *)v17 - 12);
      if ( v19 != &dword_FAFC38 )
      {
        v39 = (unsigned int *)(*(_DWORD *)v17 - 4);
        __dmb(0xFu);
        do
          v40 = __ldrex(v39);
        while ( __strex(v40 - 1, v39) );
        __dmb(0xFu);
        if ( v40 <= 0 )
          operator delete(v19);
      }
      v17 += 16;
    }
    while ( v18 != v17 );
    v20 = v63;
  }
  if ( v20 )
    operator delete(v20);
  return a1;
}


// ===== _ZN19ServerCommandParser10addCommandERKSsS1_RKSt8functionIFSsRKSt6vectorI5TokenSaIS4_EEEE @ 0x1941c8 =====
void __fastcall ServerCommandParser::addCommand(_DWORD *a1, int a2, unsigned __int8 **a3, int a4)
{
  void *v8; // r5
  _DWORD *v9; // r0
  _DWORD *v10; // r8
  int *v11; // r2
  void *v12; // r2
  unsigned int v13; // r5
  unsigned int v14; // r6
  int v15; // r7
  _DWORD *v16; // r3
  _DWORD *v17; // r4
  _DWORD *v18; // r11
  unsigned int v19; // r10
  _DWORD *v20; // r0
  _DWORD *v21; // r1
  size_t v22; // r2
  void **v23; // r4
  void (__fastcall *v24)(void **, void **, int); // r3
  int *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // [sp+8h] [bp-24h]
  _DWORD *v29; // [sp+Ch] [bp-20h]
  int *v30; // [sp+18h] [bp-14h] BYREF
  void *v31; // [sp+1Ch] [bp-10h]
  char v32[4]; // [sp+20h] [bp-Ch] BYREF
  unsigned int v33; // [sp+24h] [bp-8h]

  v8 = (void *)operator new(0x20u);
  ServerCommandParser::Command::Command((int)v8, a4, a3);
  sub_3AB8DC(&v30, a2);
  v31 = v8;
  v9 = (_DWORD *)operator new(0x10u);
  v10 = v9;
  if ( v9 )
  {
    v11 = v30;
    *v9 = 0;
    v9[1] = v11;
    v12 = v31;
    v9[3] = 0;
    v31 = 0;
    v9[2] = v12;
    v30 = &dword_FAFC44;
  }
  v13 = sub_366E40(v9[1], *(_DWORD *)(v9[1] - 12), -955291385);
  sub_3AC434(v32, a1 + 5, a1[2], a1[4], 1);
  if ( v32[0] )
    std::_Hashtable<std::string,std::pair<std::string const,std::unique_ptr<ServerCommandParser::Command>>,std::allocator<std::pair<std::string const,std::unique_ptr<ServerCommandParser::Command>>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,false>>::_M_rehash_aux(
      (int)(a1 + 1),
      v33);
  v10[3] = v13;
  v14 = a1[2];
  v28 = a1[1];
  v15 = v13 % v14;
  v16 = (_DWORD *)(v28 + 4 * (v13 % v14));
  v17 = (_DWORD *)*v16;
  if ( *v16 )
  {
    v18 = (_DWORD *)*v17;
    v29 = (_DWORD *)*v17;
    v19 = *(_DWORD *)(*v17 + 12);
    while ( 1 )
    {
      if ( v13 == v19 )
      {
        v20 = (_DWORD *)v10[1];
        v21 = (_DWORD *)v18[1];
        v22 = *(v20 - 3);
        if ( v22 == *(v21 - 3) && !memcmp(v20, v21, v22) )
          break;
      }
      v17 = v18;
      if ( *v18 )
      {
        v19 = *(_DWORD *)(*v18 + 12);
        v18 = (_DWORD *)*v18;
        if ( v15 == v19 % v14 )
          continue;
      }
      *v10 = v29;
      **(_DWORD **)(v28 + 4 * v15) = v10;
      goto LABEL_14;
    }
    *v10 = v18;
    *v17 = v10;
  }
  else
  {
    *v10 = a1[3];
    a1[3] = v10;
    if ( *v10 )
    {
      *(_DWORD *)(v28 + 4 * (*(_DWORD *)(*v10 + 12) % v14)) = v10;
      v16 = (_DWORD *)(a1[1] + 4 * v15);
    }
    *v16 = a1 + 3;
  }
LABEL_14:
  v23 = (void **)v31;
  ++a1[4];
  if ( v23 )
  {
    v24 = (void (__fastcall *)(void **, void **, int))v23[6];
    if ( v24 )
      v24(v23 + 4, v23 + 4, 3);
    if ( *v23 )
      operator delete(*v23);
    operator delete(v23);
  }
  v25 = v30 - 3;
  v31 = 0;
  if ( v30 - 3 != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v30 - 1);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v25);
  }
}


