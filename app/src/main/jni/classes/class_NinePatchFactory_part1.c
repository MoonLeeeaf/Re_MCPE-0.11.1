// ===== _ZN16NinePatchFactoryC1EP8TexturesRKSs @ 0x1d63cc =====
// Alternative name is '_ZN16NinePatchFactoryC2EP8TexturesRKSs'
int *__fastcall NinePatchFactory::NinePatchFactory(int *a1, int a2, const void **a3)
{
  int *TextureData; // r0
  int v7; // r2
  int v8; // r3

  *a1 = a2;
  sub_3AB8DC(a1 + 1, a3);
  a1[2] = 1;
  a1[3] = 1;
  TextureData = (int *)Textures::getTextureData(a2, a3);
  v7 = *TextureData;
  v8 = TextureData[1];
  a1[2] = v7;
  a1[3] = v8;
  return a1;
}


// ===== _ZN16NinePatchFactory17createSymmetricalERK12IntRectangleiiff @ 0x1d63fc =====
int __fastcall NinePatchFactory::createSymmetrical(int *a1, int *a2, int a3, int a4, int a5, int a6)
{
  int v7; // r6
  int v9[14]; // [sp+8h] [bp-38h] BYREF

  NinePatchDescription::createSymmetrical((NinePatchDescription *)v9, a1[2], a1[3], a2, a3, a4);
  v7 = operator new(0x1FCu);
  NinePatchLayer::NinePatchLayer(v7, v9, (int)(a1 + 1), *a1, a5, *(float *)&a6);
  return v7;
}


