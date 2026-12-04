// ===== _ZN16TickNextTickDataC2ERK7TilePos6TileIDRK4Tick @ 0x29349c =====
// Alternative name is '_ZN16TickNextTickDataC1ERK7TilePos6TileIDRK4Tick'
int __fastcall TickNextTickData::TickNextTickData(int result, int *a2, _BYTE *a3, _QWORD *a4)
{
  int v4; // r6
  int v5; // r5
  int v6; // r1

  v4 = *a2;
  v5 = a2[1];
  v6 = a2[2];
  *(_DWORD *)result = v4;
  *(_DWORD *)(result + 4) = v5;
  *(_DWORD *)(result + 8) = v6;
  *(_BYTE *)(result + 12) = *a3;
  *(_QWORD *)(result + 16) = *a4;
  return result;
}


