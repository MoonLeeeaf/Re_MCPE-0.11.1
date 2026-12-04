// ===== _ZN12TextureAtlasC2ERKSs11TextureFile @ 0x1a42f8 =====
// Alternative name is '_ZN12TextureAtlasC1ERKSs11TextureFile'
_DWORD *__fastcall TextureAtlas::TextureAtlas(_DWORD *a1, int a2, int a3)
{
  unsigned int v5; // r0
  size_t v6; // r6
  void *v7; // r8

  sub_3AB8DC(a1, a2);
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[6] = 0;
  a1[5] = 1065353216;
  v5 = sub_3AC360(a1 + 5, 10);
  a1[2] = v5;
  if ( v5 >= 0x40000000 )
    sub_3AC550(v5);
  v6 = 4 * v5;
  v7 = (void *)operator new(4 * v5);
  memset(v7, 0, v6);
  a1[1] = v7;
  a1[7] = a3;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(a1 + 8));
  a1[13] = 0;
  return a1;
}


// ===== _ZN12TextureAtlas10_parseJSONERKN4Json5ValueE @ 0x1a4354 =====
TextureAtlas *__fastcall TextureAtlas::_parseJSON(TextureAtlas *this, const Json::Value *a2, int a3)
{
  Json::Value *v6; // r0
  int v7; // r10
  Json::Value *v8; // r0
  int v9; // r9
  Json::Value *v10; // r0
  int v11; // r8
  Json::Value *v12; // r0
  Json::Value *v13; // r0
  int v14; // r11
  Json::Value *v15; // r0
  int v16; // r0
  int v17; // r7
  float v18; // s11
  float v19; // s13
  float v20; // s14
  float v22; // s12
  float v23; // s15
  int v24; // [sp+Ch] [bp-18h]
  int v25; // [sp+1Ch] [bp-8h]

  v6 = (Json::Value *)Json::Value::operator[](a3, 0);
  v7 = Json::Value::asFloat(v6);
  v8 = (Json::Value *)Json::Value::operator[](a3, 1);
  v9 = Json::Value::asFloat(v8);
  v10 = (Json::Value *)Json::Value::operator[](a3, 2);
  v11 = Json::Value::asFloat(v10);
  v12 = (Json::Value *)Json::Value::operator[](a3, 3);
  v25 = Json::Value::asFloat(v12);
  v13 = (Json::Value *)Json::Value::operator[](a3, 4);
  v14 = Json::Value::asFloat(v13);
  v15 = (Json::Value *)Json::Value::operator[](a3, 5);
  v16 = Json::Value::asFloat(v15);
  v17 = *((_DWORD *)a2 + 7);
  v24 = *((_DWORD *)a2 + 13);
  *((_DWORD *)a2 + 13) = v24 + 1;
  TextureUVCoordinateSet::TextureUVCoordinateSet(this, v7, v9, v11, v25, v14, v16, v24, v17);
  v18 = *((float *)this + 2);
  v19 = *((float *)this + 1);
  v20 = *((float *)this + 3);
  v22 = (float)(v18 - *(float *)this) * 0.002;
  v23 = (float)(v20 - v19) * 0.002;
  *(float *)this = v22 + *(float *)this;
  *((float *)this + 1) = v23 + v19;
  *((float *)this + 2) = v18 - v22;
  *((float *)this + 3) = v20 - v23;
  return this;
}


// ===== _ZN12TextureAtlas4loadEP9Minecraft @ 0x1b4d88 =====
void __fastcall TextureAtlas::load(TextureAtlas *this, Minecraft *a2)
{
  int v4; // r0
  const Json::Value *v5; // r0
  const Json::Value *v6; // r0
  _DWORD *v7; // r12
  _DWORD *v8; // r4
  void *v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r4
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r4
  int v17; // r3
  void *v18; // r0
  void *v19; // r0
  int v20; // r0
  _BYTE *v21; // [sp+4h] [bp-108h]
  int v22; // [sp+18h] [bp-F4h] BYREF
  _BYTE v23[8]; // [sp+1Ch] [bp-F0h] BYREF
  _BYTE v24[8]; // [sp+24h] [bp-E8h] BYREF
  _BYTE v25[8]; // [sp+2Ch] [bp-E0h] BYREF
  _BYTE v26[8]; // [sp+34h] [bp-D8h] BYREF
  void *v27; // [sp+3Ch] [bp-D0h] BYREF
  _DWORD *v28; // [sp+40h] [bp-CCh]
  _DWORD *v29; // [sp+44h] [bp-C8h]
  _BYTE v30[16]; // [sp+48h] [bp-C4h] BYREF
  _BYTE v31[16]; // [sp+58h] [bp-B4h] BYREF
  const void *v32[4]; // [sp+68h] [bp-A4h] BYREF
  int v33; // [sp+78h] [bp-94h] BYREF
  void *v34; // [sp+7Ch] [bp-90h]
  int v35; // [sp+80h] [bp-8Ch]
  int v36; // [sp+84h] [bp-88h]
  int v37; // [sp+88h] [bp-84h]
  int v38; // [sp+8Ch] [bp-80h]
  int v39; // [sp+90h] [bp-7Ch]
  int v40; // [sp+94h] [bp-78h]
  _BYTE v41[116]; // [sp+98h] [bp-74h] BYREF

  Json::Value::Value(v30, 0);
  Json::Reader::Reader((Json::Reader *)v41);
  v4 = (*(int (__fastcall **)(Minecraft *))(*(_DWORD *)a2 + 32))(a2);
  (*(void (__fastcall **)(int *, int, TextureAtlas *))(*(_DWORD *)v4 + 148))(&v22, v4, this);
  if ( Json::Reader::parse(v41, &v22, v30, 1) )
  {
    v21 = v24;
    Json::Value::begin((Json::Value *)v23);
    Json::Value::end((Json::Value *)v24);
    while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v23, (const Json::ValueIteratorBase *)v24) )
    {
      v5 = (const Json::Value *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v23);
      Json::Value::Value((Json::Value *)v31, v5);
      v27 = 0;
      v28 = 0;
      v29 = 0;
      Json::Value::operator[](v31, "uvs");
      Json::Value::begin((Json::Value *)v25);
      Json::Value::end((Json::Value *)v26);
      while ( !Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase *)v25, (const Json::ValueIteratorBase *)v26) )
      {
        v6 = (const Json::Value *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase *)v25);
        Json::Value::Value((Json::Value *)v32, v6);
        TextureAtlas::_parseJSON((TextureAtlas *)&v33, this, (int)v32);
        v7 = v28 + 8;
        v8 = v28;
        if ( v28 == v29 )
        {
          std::vector<TextureUVCoordinateSet>::_M_emplace_back_aux<TextureUVCoordinateSet>(&v27, &v33);
        }
        else
        {
          if ( v28 )
          {
            v9 = v34;
            v10 = v35;
            v11 = v36;
            *v28 = v33;
            v8[1] = v9;
            v8[2] = v10;
            v8[3] = v11;
            v12 = v8 + 4;
            v13 = v38;
            v14 = v39;
            v15 = v40;
            *v12 = v37;
            v12[1] = v13;
            v12[2] = v14;
            v12[3] = v15;
          }
          v28 = v7;
        }
        Json::Value::~Value((Json::Value *)v32);
        Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v25);
      }
      Json::Value::operator[](v31, "name");
      Json::Value::asString((Json::Value *)v32);
      v16 = std::__detail::_Map_base<std::string,std::pair<std::string const,TextureAtlasTextureItem>,std::allocator<std::pair<std::string const,TextureAtlasTextureItem>>,std::__detail::_Select1st,std::equal_to<std::string>,std::hash<std::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>::operator[](
              (_DWORD *)this + 1,
              v32);
      TextureAtlasTextureItem::TextureAtlasTextureItem(&v33, v32, &v27, v17, &v27, v21);
      sub_3A9DD0(v16, &v33);
      v18 = (void *)v16[1];
      v16[2] = 0;
      v16[1] = 0;
      v16[3] = 0;
      v16[1] = v34;
      v34 = 0;
      v16[2] = v35;
      v35 = 0;
      v16[3] = v36;
      v36 = 0;
      if ( v18 )
      {
        operator delete(v18);
        v19 = v34;
        v16[4] = v37;
        if ( v19 )
          operator delete(v19);
      }
      else
      {
        v16[4] = v37;
      }
      sub_3AA720(v33 - 12, v26);
      sub_3AA720((char *)v32[0] - 12, &v33);
      if ( v27 )
        operator delete(v27);
      Json::Value::~Value((Json::Value *)v31);
      Json::ValueIteratorBase::increment((Json::ValueIteratorBase *)v23);
    }
    v20 = v22;
  }
  else
  {
    v20 = v22;
  }
  sub_3AA720(v20 - 12, &v33);
  Json::Reader::~Reader((Json::Reader *)v41);
  Json::Value::~Value((Json::Value *)v30);
}


