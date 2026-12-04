// ===== _ZN3Mth6randomEv @ 0x19fd40 =====
int __fastcall Mth::random(Mth *this)
{
  float v1; // s13

  v1 = (double)Random::genrand_int32((Random *)&dword_F5AE68) * 2.32830644e-10;
  return LODWORD(v1);
}


// ===== _ZN3Mth6randomEi @ 0x1a02e0 =====
unsigned int __fastcall Mth::random(unsigned int this, int a2)
{
  if ( this )
    return Random::genrand_int32((Random *)&dword_F5AE68) % this;
  return this;
}


// ===== _ZN3Mth7nextIntER6Randomii @ 0x1a0300 =====
Random *__fastcall Mth::nextInt(Mth *this, Random *a2, int a3, int a4)
{
  int v4; // r2
  unsigned int v5; // r5

  if ( (int)a2 >= a3 )
    return a2;
  v4 = a3 - (_DWORD)a2;
  v5 = v4 + 1;
  if ( v4 == -1 )
    return (Random *)((char *)a2 + v5);
  else
    return (Random *)((char *)a2 + Random::genrand_int32(this) % v5);
}


// ===== DATA _ZN3Mth9_sinScaleE @ 0x3ef704 =====
// hex: 83f92246e02e654235fa8e3cdb0fc940db0f4940030000000200000002000000
// ===== DATA _ZN3Mth6RADDEGE @ 0x3ef708 =====
// hex: e02e654235fa8e3cdb0fc940db0f494003000000020000000200000004000000
// ===== DATA _ZN3Mth6DEGRADE @ 0x3ef70c =====
// hex: 35fa8e3cdb0fc940db0f49400300000002000000020000000400000003000000
// ===== DATA _ZN3Mth3TAUE @ 0x3ef710 =====
// hex: db0fc940db0f4940030000000200000002000000040000000300000002000000
// ===== DATA _ZN3Mth2PIE @ 0x3ef714 =====
// hex: db0f494003000000020000000200000004000000030000000200000006000000
// ===== DATA _ZN3Mth2PIE_ptr @ 0x481608 =====
// hex: 14f73e00bcbcf50004f73e0080824200780cfa00740cfa00408942000828fa00
// ===== DATA _ZN3Mth4_sinE_ptr @ 0x48160c =====
// hex: bcbcf50004f73e0080824200780cfa00740cfa00408942000828fa00d0994200
// ===== DATA _ZN3Mth9_sinScaleE_ptr @ 0x481610 =====
// hex: 04f73e0080824200780cfa00740cfa00408942000828fa00d0994200207e4200
// ===== DATA _ZN3Mth6DEGRADE_ptr @ 0x48170c =====
// hex: 0cf73e001caef50038fcfa008817430028874200f8954200e0824300487d4200
// ===== DATA _ZN3Mth3TAUE_ptr @ 0x481934 =====
// hex: 10f73e0048aaf500389f4200cca73d00e027fa0030a1420013ff3e00aca73d00
// ===== DATA _ZN3Mth1xE_ptr @ 0x482640 =====
// hex: 84404800804048007c40480078404800d06143001046430050464300e8434300
// ===== DATA _ZN3Mth1yE_ptr @ 0x482644 =====
// hex: 804048007c40480078404800d06143001046430050464300e8434300884d4300
// ===== DATA _ZN3Mth1zE_ptr @ 0x482648 =====
// hex: 7c40480078404800d06143001046430050464300e8434300884d4300385d4300
// ===== DATA _ZN3Mth1wE_ptr @ 0x48264c =====
// hex: 78404800d06143001046430050464300e8434300884d4300385d430010524300
// ===== DATA _ZN3Mth6RADDEGE_ptr @ 0x482fa4 =====
// hex: 08f73e00e0a0430038a1430030a3430048814300308a43002ca2f50070a44300
// ===== DATA _ZN3Mth1wE @ 0x484078 =====
// hex: 33134905b53b121fe5559a1515cd5b07ffffffff83ae83025cf83e0002000000
// ===== DATA _ZN3Mth1zE @ 0x48407c =====
// hex: b53b121fe5559a1515cd5b07ffffffff83ae83025cf83e000200000054f83e00
// ===== DATA _ZN3Mth1yE @ 0x484080 =====
// hex: e5559a1515cd5b07ffffffff83ae83025cf83e000200000054f83e0002000000
// ===== DATA _ZN3Mth1xE @ 0x484084 =====
// hex: 15cd5b07ffffffff83ae83025cf83e000200000054f83e000200000058f83e00
// ===== DATA _ZN3Mth4_sinE @ 0xf5bcbc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
