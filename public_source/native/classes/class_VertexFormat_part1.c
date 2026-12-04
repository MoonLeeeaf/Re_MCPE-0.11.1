// ===== _ZN12VertexFormat11enableFieldE11VertexField @ 0x17c540 =====
unsigned __int8 *__fastcall VertexFormat::enableField(unsigned __int8 *result, int a2)
{
  int v2; // r3
  unsigned __int8 v3; // r4
  unsigned __int8 v4; // r2
  unsigned __int8 v5; // r4
  int v6; // r1

  v2 = *result;
  if ( ((v2 >> a2) & 1) == 0 )
  {
    v3 = result[6];
    result[a2 + 1] = v3;
    v4 = VertexFormat::FieldSize[a2] + v3;
    v5 = v4 & 3;
    if ( (v4 & 3) != 0 )
      v5 = v4 + 4 - v5;
    else
      result[6] = v4;
    v6 = 1 << a2;
    if ( (v4 & 3) != 0 )
      result[6] = v5;
    *result = v2 | v6;
  }
  return result;
}


// ===== DATA _ZN12VertexFormat9FieldSizeE @ 0x3da7cc =====
// hex: 0c04040404000000000000004f1be8b4814e5b3f0000000000000000ffffffff
// ===== DATA _ZN12VertexFormat9FieldSizeE_ptr @ 0x481940 =====
// hex: cca73d00e027fa0030a1420013ff3e00aca73d00f4a83d00ec0bfa00e08e4200
// ===== DATA _ZN12VertexFormat5EMPTYE_ptr @ 0x481ba0 =====
// hex: 40aaf5003caaf5002d541800407e4200f9d31500b8914300b8c64200d0a34200
// ===== DATA _ZN12VertexFormat5EMPTYE @ 0xf5aa40 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
