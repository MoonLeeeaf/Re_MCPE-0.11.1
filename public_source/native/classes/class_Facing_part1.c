// ===== _ZN6Facing12getClockWiseEa @ 0x236f38 =====
unsigned int __fastcall Facing::getClockWise(Facing *this, signed __int8 a2)
{
  unsigned int result; // r0

  result = (unsigned __int8)((_BYTE)this - 2);
  if ( result <= 3 )
    LOBYTE(result) = a0123456789abcd[result + 24];
  else
    LOBYTE(result) = 2;
  return (char)result;
}


// ===== DATA _ZN6Facing8BY2DDATAE @ 0x3ef860 =====
// hex: 0203040500010203040500000000000000000000ffffffff0100000000000000
// ===== DATA _ZN6Facing10DIRECTIONSE @ 0x3ef864 =====
// hex: 00010203040500000000000000000000ffffffff010000000000000000000000
// ===== DATA _ZN6Facing6STEP_ZE @ 0x3ef86c =====
// hex: 0000000000000000ffffffff010000000000000000000000ffffffff01000000
// ===== DATA _ZN6Facing6STEP_YE @ 0x3ef884 =====
// hex: ffffffff01000000000000000000000000000000000000000000000000000000
// ===== DATA _ZN6Facing6STEP_XE @ 0x3ef89c =====
// hex: 00000000000000000000000000000000ffffffff010000000100030205040000
// ===== DATA _ZN6Facing15OPPOSITE_FACINGE @ 0x3ef8b4 =====
// hex: 0100030205040000000000c017b7d1380000f0429a99993e0000003f00000000
// ===== DATA _ZN6Facing9DIRECTIONE_ptr @ 0x481d94 =====
// hex: 10def90048a7420098a54200d0c54200e8b74200ecbdf90028c642004cbbf500
// ===== DATA _ZN6Facing15OPPOSITE_FACINGE_ptr @ 0x481e60 =====
// hex: b4f83e00d809fa004cc9f9001cc9f900b8bdf90068bdf900c022fa0098baf500
// ===== DATA _ZN6Facing6STEP_XE_ptr @ 0x482320 =====
// hex: 9cf83e006cf83e0084f83e0010cbf900e4a83d00d4a83d00c027fa00bc27fa00
// ===== DATA _ZN6Facing6STEP_ZE_ptr @ 0x482324 =====
// hex: 6cf83e0084f83e0010cbf900e4a83d00d4a83d00c027fa00bc27fa007821fa00
// ===== DATA _ZN6Facing6STEP_YE_ptr @ 0x482328 =====
// hex: 84f83e0010cbf900e4a83d00d4a83d00c027fa00bc27fa007821fa0080244300
// ===== DATA _ZN6Facing10DIRECTIONSE_ptr @ 0x4823d0 =====
// hex: 64f83e00e81a430058d2420048fb4200881643005c0dfa00d832430028174300
// ===== DATA _ZN6Facing6NORMALE_ptr @ 0x482e5c =====
// hex: c8ddf900bcddf90095e8200040444300587743005078430018904300a0814300
// ===== DATA _ZN6Facing5Plane10HORIZONTALE_ptr @ 0x482e60 =====
// hex: bcddf90095e8200040444300587743005078430018904300a081430040a64300
// ===== DATA _ZN6Facing5Plane10HORIZONTALE @ 0xf9ddbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Facing6NORMALE @ 0xf9ddc8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Facing9DIRECTIONE @ 0xf9de10 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
