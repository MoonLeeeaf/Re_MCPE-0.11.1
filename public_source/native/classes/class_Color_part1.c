// ===== _ZN5Color7fromHSBEfff @ 0x221404 =====
Color *__fastcall Color::fromHSB(Color *this, float a2, float a3, float a4)
{
  float v7; // s18
  float v8; // r0
  int v9; // r3
  float v10; // s14
  float v11; // s18
  float v12; // s15
  float v13; // s13
  int v15; // r1
  int v16; // r2
  int v17; // r3

  if ( a3 == 0.0 )
  {
    *(float *)this = a4;
    *((float *)this + 1) = a4;
    *((float *)this + 2) = a4;
    *((_DWORD *)this + 3) = 1065353216;
  }
  else
  {
    v7 = (float)(a2 - floorf(a2)) * 6.0;
    v8 = floorf(v7);
    v9 = (int)v7;
    v10 = (float)(1.0 - a3) * a4;
    v11 = v7 - v8;
    v12 = (float)(1.0 - (float)(v11 * a3)) * a4;
    v13 = a4 + (float)((float)((float)(v11 * a3) - a3) * a4);
    switch ( v9 )
    {
      case 0:
        *(float *)this = a4;
        *((float *)this + 1) = v13;
        *((float *)this + 2) = v10;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      case 1:
        *(float *)this = v12;
        *((float *)this + 1) = a4;
        *((float *)this + 2) = v10;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      case 2:
        *(float *)this = v10;
        *((float *)this + 1) = a4;
        *((float *)this + 2) = v13;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      case 3:
        *(float *)this = v10;
        *((float *)this + 1) = v12;
        *((float *)this + 2) = a4;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      case 4:
        *(float *)this = v13;
        *((float *)this + 1) = v10;
        *((float *)this + 2) = a4;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      case 5:
        *(float *)this = a4;
        *((float *)this + 1) = v10;
        *((float *)this + 2) = v12;
        *((_DWORD *)this + 3) = 1065353216;
        break;
      default:
        v15 = dword_F9FAEC;
        v16 = dword_F9FAF0;
        v17 = dword_F9FAF4;
        *(_DWORD *)this = Color::NIL;
        *((_DWORD *)this + 1) = v15;
        *((_DWORD *)this + 2) = v16;
        *((_DWORD *)this + 3) = v17;
        break;
    }
  }
  return this;
}


// ===== DATA _ZN5Color5WHITEE_ptr @ 0x4816a8 =====
// hex: 78fbf900e40bfa00dc0bfa00d80bfa004cd4f90048a24200088f4200809b4200
// ===== DATA _ZN5Color5BLACKE_ptr @ 0x481754 =====
// hex: 58fbf900d09a4200a09942004caaf500c8fd470078074800a007480010f74700
// ===== DATA _ZN5Color3NILE_ptr @ 0x4817b4 =====
// hex: e8faf900d022fa0004aef500d4adf500ecadf50078cbf900c8864200487a4200
// ===== DATA _ZN5Color4GREYE_ptr @ 0x481b44 =====
// hex: 68fbf900600dfa0000f73e006881420000c9f900a0c9f900dcce3700bcadf500
// ===== DATA _ZN5Color6YELLOWE_ptr @ 0x482508 =====
// hex: 18fbf900c8164300e8164300681743001ccaf90018caf90014caf9000ccaf900
// ===== DATA _ZN5Color10SHADE_DOWNE_ptr @ 0x4826f4 =====
// hex: d8faf900c8faf90034a93d00b06d4200b8faf900a8faf900e06d4200106e4200
// ===== DATA _ZN5Color8SHADE_UPE_ptr @ 0x4826f8 =====
// hex: c8faf90034a93d00b06d4200b8faf900a8faf900e06d4200106e4200ccf73e00
// ===== DATA _ZN5Color17SHADE_NORTH_SOUTHE_ptr @ 0x482704 =====
// hex: b8faf900a8faf900e06d4200106e4200ccf73e00c8f73e00c4f73e00c0f73e00
// ===== DATA _ZN5Color15SHADE_WEST_EASTE_ptr @ 0x482708 =====
// hex: a8faf900e06d4200106e4200ccf73e00c8f73e00c4f73e00c0f73e00dc27fa00
// ===== DATA _ZN5Color3REDE_ptr @ 0x4828d4 =====
// hex: 48fbf90038fbf90028fbf90008fbf900f8faf900dde62000cde02000ed2c2100
// ===== DATA _ZN5Color5GREENE_ptr @ 0x4828d8 =====
// hex: 38fbf90028fbf90008fbf900f8faf900dde62000cde02000ed2c210085e82000
// ===== DATA _ZN5Color4BLUEE_ptr @ 0x4828dc =====
// hex: 28fbf90008fbf900f8faf900dde62000cde02000ed2c210085e82000dcf8f900
// ===== DATA _ZN5Color6PURPLEE_ptr @ 0x4828e0 =====
// hex: 08fbf900f8faf900dde62000cde02000ed2c210085e82000dcf8f900bcf4f900
// ===== DATA _ZN5Color4CYANE_ptr @ 0x4828e4 =====
// hex: f8faf900dde62000cde02000ed2c210085e82000dcf8f900bcf4f900e4eee400
// ===== DATA _ZN5Color15SHADE_WEST_EASTE @ 0xf9faa8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color17SHADE_NORTH_SOUTHE @ 0xf9fab8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color8SHADE_UPE @ 0xf9fac8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color10SHADE_DOWNE @ 0xf9fad8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color3NILE @ 0xf9fae8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color4CYANE @ 0xf9faf8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color6PURPLEE @ 0xf9fb08 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color6YELLOWE @ 0xf9fb18 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color4BLUEE @ 0xf9fb28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color5GREENE @ 0xf9fb38 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color3REDE @ 0xf9fb48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color5BLACKE @ 0xf9fb58 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color4GREYE @ 0xf9fb68 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN5Color5WHITEE @ 0xf9fb78 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
