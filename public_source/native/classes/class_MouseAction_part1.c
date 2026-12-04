// ===== _ZN11MouseActionC1Eccssc @ 0x2baf00 =====
// Alternative name is '_ZN11MouseActionC2Eccssc'
void __fastcall MouseAction::MouseAction(MouseAction *this, char a2, char a3, __int16 a4, __int16 a5, char a6)
{
  *((_WORD *)this + 3) = 0;
  *((_WORD *)this + 1) = a5;
  *((_BYTE *)this + 10) = a6;
  *((_WORD *)this + 2) = 0;
  *((_BYTE *)this + 8) = a2;
  *((_BYTE *)this + 9) = a3;
  *(_WORD *)this = a4;
}


// ===== _ZN11MouseActionC2Eccssssc @ 0x2baf20 =====
// Alternative name is '_ZN11MouseActionC1Eccssssc'
void __fastcall MouseAction::MouseAction(
        MouseAction *this,
        char a2,
        char a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        char a8)
{
  *((_WORD *)this + 2) = a6;
  *((_WORD *)this + 3) = a7;
  *((_BYTE *)this + 10) = a8;
  *((_WORD *)this + 1) = a5;
  *((_BYTE *)this + 8) = a2;
  *((_BYTE *)this + 9) = a3;
  *(_WORD *)this = a4;
}


// ===== DATA _ZN11MouseAction9DATA_DOWNE @ 0x3eff9c =====
// hex: 0100030201000000000000000200000003000000000000000100000004000000
// ===== DATA _ZN11MouseAction7DATA_UPE @ 0x3eff9d =====
// hex: 0003020100000000000000020000000300000000000000010000000400000040
// ===== DATA _ZN11MouseAction12ACTION_WHEELE @ 0x3eff9e =====
// hex: 0302010000000000000002000000030000000000000001000000040000004000
// ===== DATA _ZN11MouseAction12ACTION_RIGHTE @ 0x3eff9f =====
// hex: 0201000000000000000200000003000000000000000100000004000000400000
// ===== DATA _ZN11MouseAction11ACTION_LEFTE @ 0x3effa0 =====
// hex: 0100000000000000020000000300000000000000010000000400000040000000
// ===== DATA _ZN11MouseAction11ACTION_MOVEE @ 0x3effa1 =====
// hex: 0000000000000002000000030000000000000001000000040000004000000000
