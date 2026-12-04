// ===== _ZN8Keyboard8feedTextERKSsb @ 0x30fbbc =====
void __fastcall Keyboard::feedText(int a1, char a2)
{
  int **v3; // r3
  int *v4; // r2
  int *v5; // r1
  int *v6; // r0
  unsigned int *v7; // r2
  int v8; // r3
  int *v9; // [sp+8h] [bp-8h] BYREF
  char v10; // [sp+Ch] [bp-4h]

  v9 = &dword_FAFC44;
  sub_3AB964(&v9, a1);
  v10 = a2;
  v3 = (int **)dword_FA5778;
  if ( dword_FA5778 == dword_FA577C )
  {
    std::vector<KeyboardTextInput>::_M_emplace_back_aux<KeyboardTextInput>((char **)&Keyboard::_inputText, (int)&v9);
    v4 = v9;
  }
  else
  {
    v4 = v9;
    if ( dword_FA5778 )
    {
      v5 = v9;
      v4 = &dword_FAFC44;
      *(_BYTE *)(dword_FA5778 + 4) = a2;
      *v3 = v5;
      v9 = &dword_FAFC44;
    }
    dword_FA5778 = (int)(v3 + 2);
  }
  v6 = v4 - 3;
  if ( v4 - 3 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v4 - 1);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== DATA _ZN8Keyboard7_statesE_ptr @ 0x481994 =====
// hex: 8c57fa007827fa005427fa005027fa00fc27fa00c08d4200e8f9f900acf9f900
// ===== DATA _ZN8Keyboard7_inputsE_ptr @ 0x482384 =====
// hex: 8057fa007457fa00c0a2f500bca2f500803043000817430012ff3e00f0284300
// ===== DATA _ZN8Keyboard10_inputTextE_ptr @ 0x482388 =====
// hex: 7457fa00c0a2f500bca2f500803043000817430012ff3e00f0284300e427fa00
// ===== DATA _ZN8Keyboard6_indexE_ptr @ 0x48238c =====
// hex: c0a2f500bca2f500803043000817430012ff3e00f0284300e427fa0050e94200
// ===== DATA _ZN8Keyboard10_textIndexE_ptr @ 0x482390 =====
// hex: bca2f500803043000817430012ff3e00f0284300e427fa0050e9420058394300
// ===== DATA _ZN8Keyboard10_textIndexE @ 0xf5a2bc =====
// hex: ffffffffffffffff98d14300b0d143004f414553010200000000000000000000
// ===== DATA _ZN8Keyboard6_indexE @ 0xf5a2c0 =====
// hex: ffffffff98d14300b0d143004f414553010200000000000000000000bd633200
// ===== DATA _ZN8Keyboard10_inputTextE @ 0xfa5774 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Keyboard7_inputsE @ 0xfa5780 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Keyboard7_statesE @ 0xfa578c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
