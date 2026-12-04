// ===== _ZN23TextureAtlasTextureItemC1ERKSsRKSt6vectorI22TextureUVCoordinateSetSaIS3_EE @ 0x25c2c4 =====
// Alternative name is '_ZN23TextureAtlasTextureItemC2ERKSsRKSt6vectorI22TextureUVCoordinateSetSaIS3_EE'
_DWORD *__fastcall TextureAtlasTextureItem::TextureAtlasTextureItem(_DWORD *a1, int a2, char **a3)
{
  int v5; // r0
  char *v6; // r2
  char *v7; // r5
  unsigned int v8; // r5
  char *v9; // r11
  char *v10; // r9
  char *v11; // r10
  char *v12; // r12
  char *v13; // r7
  char *v14; // r6
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r3

  v5 = sub_3AB8DC(a1, a2);
  v6 = *a3;
  v7 = a3[1];
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v8 = (v7 - v6) >> 5;
  if ( v8 )
  {
    if ( v8 >= 0x8000000 )
      sub_3AC550(v5);
    v8 *= 32;
    v10 = (char *)operator new(v8);
    v9 = v10;
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }
  a1[1] = v10;
  a1[3] = &v10[v8];
  a1[2] = v10;
  v11 = *a3;
  v12 = a3[1];
  if ( *a3 == v12 )
  {
    v21 = 0;
  }
  else
  {
    v13 = *a3;
    v14 = v10;
    do
    {
      if ( v14 )
      {
        v15 = *((_DWORD *)v13 + 1);
        v16 = *((_DWORD *)v13 + 2);
        v17 = *((_DWORD *)v13 + 3);
        *(_DWORD *)v14 = *(_DWORD *)v13;
        *((_DWORD *)v14 + 1) = v15;
        *((_DWORD *)v14 + 2) = v16;
        *((_DWORD *)v14 + 3) = v17;
        v18 = *((_DWORD *)v13 + 5);
        v19 = *((_DWORD *)v13 + 6);
        v20 = *((_DWORD *)v13 + 7);
        *((_DWORD *)v14 + 4) = *((_DWORD *)v13 + 4);
        *((_DWORD *)v14 + 5) = v18;
        *((_DWORD *)v14 + 6) = v19;
        *((_DWORD *)v14 + 7) = v20;
      }
      v13 += 32;
      v14 += 32;
    }
    while ( v12 != v13 );
    v10 += ((v12 - (v11 + 32)) & 0xFFFFFFE0) + 32;
    v21 = (v10 - v9) >> 5;
  }
  a1[2] = v10;
  a1[4] = v21;
  return a1;
}


// ===== _ZN23TextureAtlasTextureItemC1Ev @ 0x25c368 =====
// Alternative name is '_ZN23TextureAtlasTextureItemC2Ev'
void __fastcall TextureAtlasTextureItem::TextureAtlasTextureItem(TextureAtlasTextureItem *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &dword_FAFC44;
  *((_DWORD *)this + 3) = 0;
  ((void (*)(void))loc_3AADD4)();
  *((_DWORD *)this + 4) = (*((_DWORD *)this + 2) - *((_DWORD *)this + 1)) >> 5;
}


