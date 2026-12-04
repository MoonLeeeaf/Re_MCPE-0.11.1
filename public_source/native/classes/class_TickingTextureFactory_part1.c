// ===== _ZN21TickingTextureFactory20createDynamicTextureE18TickingTextureTypeRK12TextureAtlas @ 0x1a44a4 =====
FireTexture *__fastcall TickingTextureFactory::createDynamicTexture(int a1, int a2)
{
  _DWORD *v3; // r0
  const TextureUVCoordinateSet *v4; // r5
  WaterTexture *v5; // r4
  FireTexture *result; // r0
  FireTexture *v7; // r4
  _DWORD *TextureItem; // r0
  const TextureUVCoordinateSet *v9; // r5
  WaterSideTexture *v10; // r4
  LavaTexture *v11; // r4
  _BYTE v12[4]; // [sp+4h] [bp-10h] BYREF
  _BYTE v13[4]; // [sp+8h] [bp-Ch] BYREF
  const void *v14[2]; // [sp+Ch] [bp-8h] BYREF

  switch ( a1 )
  {
    case 0:
      v7 = (FireTexture *)operator new(0xA08u);
      FireTexture::FireTexture(v7);
      result = v7;
      break;
    case 1:
      sub_3AC20C(v14, "still_water", v12);
      TextureItem = TextureAtlas::getTextureItem(a2, v14);
      v9 = (const TextureUVCoordinateSet *)TextureAtlasTextureItem::operator[](TextureItem, 0);
      v5 = (WaterTexture *)operator new(0x1040u);
      WaterTexture::WaterTexture(v5, v9, 1);
      goto LABEL_3;
    case 2:
      v10 = (WaterSideTexture *)operator new(0x1044u);
      WaterSideTexture::WaterSideTexture(v10);
      result = v10;
      break;
    case 3:
      v11 = (LavaTexture *)operator new(0x48u);
      LavaTexture::LavaTexture(v11);
      result = v11;
      break;
    case 4:
      sub_3AC20C(v14, "flowing_lava", v12);
      v3 = TextureAtlas::getTextureItem(a2, v14);
      v4 = (const TextureUVCoordinateSet *)TextureAtlasTextureItem::operator[](v3, 0);
      v5 = (WaterTexture *)operator new(0x4Cu);
      LavaSideTexture::LavaSideTexture(v5, v4);
LABEL_3:
      sub_3AA720((char *)v14[0] - 12, v13);
      result = v5;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


