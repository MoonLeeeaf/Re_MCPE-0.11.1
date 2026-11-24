// ===== _ZN9DataItem2IiED2Ev @ 0x15d368 =====
// Alternative name is '_ZN9DataItem2IiED1Ev'
_DWORD *__fastcall DataItem2<int>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2IfED2Ev @ 0x15d380 =====
// Alternative name is '_ZN9DataItem2IfED1Ev'
_DWORD *__fastcall DataItem2<float>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2IaED2Ev @ 0x15d398 =====
// Alternative name is '_ZN9DataItem2IaED1Ev'
_DWORD *__fastcall DataItem2<signed char>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2IiED0Ev @ 0x15dbfc =====
_DWORD *__fastcall DataItem2<int>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2IfED0Ev @ 0x15dc1c =====
_DWORD *__fastcall DataItem2<float>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2IaED0Ev @ 0x15dc3c =====
_DWORD *__fastcall DataItem2<signed char>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2IxED2Ev @ 0x1c301c =====
// Alternative name is '_ZN9DataItem2IxED1Ev'
_DWORD *__fastcall DataItem2<long long>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2IxED0Ev @ 0x1c3700 =====
_DWORD *__fastcall DataItem2<long long>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2IsED2Ev @ 0x20e144 =====
// Alternative name is '_ZN9DataItem2IsED1Ev'
_DWORD *__fastcall DataItem2<short>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2IsED0Ev @ 0x20e514 =====
_DWORD *__fastcall DataItem2<short>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2ISsED2Ev @ 0x2b4a28 =====
// Alternative name is '_ZN9DataItem2ISsED1Ev'
_DWORD *__fastcall DataItem2<std::string>::~DataItem2(_DWORD *a1)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = a1[2];
  v3 = (void *)(v2 - 12);
  *a1 = &off_43D640;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v3);
  }
  *a1 = &off_427A08;
  return a1;
}


// ===== _ZN9DataItem2ISsED0Ev @ 0x2b4ef8 =====
_DWORD *__fastcall DataItem2<std::string>::~DataItem2(_DWORD *a1)
{
  int v2; // r3
  void *v3; // r0
  unsigned int *v5; // r3
  int v6; // r2

  v2 = a1[2];
  v3 = (void *)(v2 - 12);
  *a1 = &off_43D640;
  if ( (int *)(v2 - 12) != &dword_FAFC38 )
  {
    v5 = (unsigned int *)(v2 - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v3);
  }
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2I12ItemInstanceED2Ev @ 0x2dbc1c =====
// Alternative name is '_ZN9DataItem2I12ItemInstanceED1Ev'
_DWORD *__fastcall DataItem2<ItemInstance>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2I7TilePosED2Ev @ 0x2dbc34 =====
// Alternative name is '_ZN9DataItem2I7TilePosED1Ev'
_DWORD *__fastcall DataItem2<TilePos>::~DataItem2(_DWORD *result)
{
  *result = &off_427A08;
  return result;
}


// ===== _ZN9DataItem2I12ItemInstanceED0Ev @ 0x2dbf3c =====
_DWORD *__fastcall DataItem2<ItemInstance>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== _ZN9DataItem2I7TilePosED0Ev @ 0x2dbf5c =====
_DWORD *__fastcall DataItem2<TilePos>::~DataItem2(_DWORD *a1)
{
  *a1 = &off_427A08;
  operator delete(a1);
  return a1;
}


// ===== DATA _ZTV9DataItem2IiE @ 0x427e60 =====
// hex: 000000000000000069d31500fddb1500a9c61500710e16000000000000000000
// ===== DATA _ZTV9DataItem2IfE @ 0x427e78 =====
// hex: 000000000000000081d315001ddc1500a9c61500f10d16000000000000000000
// ===== DATA _ZTV9DataItem2IaE @ 0x427e90 =====
// hex: 000000000000000099d315003ddc1500a9c61500310e16000000000000000000
// ===== DATA _ZTV9DataItem2IxE @ 0x431650 =====
// hex: 00000000000000001d301c0001371c00a9c61500d9771c000000000000000000
// ===== DATA _ZTV9DataItem2IsE @ 0x434ab8 =====
// hex: 000000000000000045e1200015e52000a9c61500050e21000000000000000000
// ===== DATA _ZTV9DataItem2ISsE @ 0x43d638 =====
// hex: 0000000000000000294a2b00f94e2b00a9c615000d3e2b000000000000000000
// ===== DATA _ZTV9DataItem2I12ItemInstanceE @ 0x4403b0 =====
// hex: 00000000000000001dbc2d003dbf2d00a9c6150071032e000000000000000000
// ===== DATA _ZTV9DataItem2I7TilePosE @ 0x4403c8 =====
// hex: 000000000000000035bc2d005dbf2d00a9c6150021032e000000000000000000
// ===== DATA _ZTV9DataItem2IfE_ptr @ 0x4816e0 =====
// hex: 787e4200907e4200607e420060e5430010c84300c022440028884300787b4200
// ===== DATA _ZTV9DataItem2IaE_ptr @ 0x4816e4 =====
// hex: 907e4200607e420060e5430010c84300c022440028884300787b420070994200
// ===== DATA _ZTV9DataItem2IiE_ptr @ 0x4816e8 =====
// hex: 607e420060e5430010c84300c022440028884300787b420070994200c8914200
// ===== DATA _ZTV9DataItem2IxE_ptr @ 0x482128 =====
// hex: 5016430018fa4200d82f430030fa420048fa420078fa4200e8354300e8d14200
// ===== DATA _ZTV9DataItem2IsE_ptr @ 0x482614 =====
// hex: b84a430048634300d85c4300704a4300105f430008c44300085d430060504300
// ===== DATA _ZTV9DataItem2ISsE_ptr @ 0x483344 =====
// hex: 38d6430098fd430080e24300b0e443001001440058d9430040e74300e8da4300
// ===== DATA _ZTV9DataItem2I7TilePosE_ptr @ 0x4834c8 =====
// hex: c8034400b0034400e8174400c0204400002144006018440030174400a01f4400
// ===== DATA _ZTV9DataItem2I12ItemInstanceE_ptr @ 0x4834cc =====
// hex: b0034400e8174400c0204400002144006018440030174400a01f4400e0054400
