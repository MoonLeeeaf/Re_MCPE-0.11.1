// ===== _ZN4NodeC2ERK7TilePos @ 0x1a33fc =====
// Alternative name is '_ZN4NodeC1ERK7TilePos'
int __fastcall Node::Node(int result, int *a2)
{
  int v2; // r5
  int v3; // r4
  int v4; // r1

  v2 = *a2;
  v3 = a2[1];
  v4 = a2[2];
  *(_DWORD *)result = v2;
  *(_DWORD *)(result + 4) = v3;
  *(_DWORD *)(result + 12) = -1;
  *(_DWORD *)(result + 8) = v4;
  *(_DWORD *)(result + 28) = 0;
  *(_BYTE *)(result + 32) = 0;
  return result;
}


// ===== _ZN4NodeC2ERKS_ @ 0x1a341c =====
// Alternative name is '_ZN4NodeC1ERKS_'
int __fastcall Node::Node(int result, int *a2)
{
  int v2; // r5
  int v3; // r4
  int v4; // r1

  v2 = *a2;
  v3 = a2[1];
  v4 = a2[2];
  *(_DWORD *)result = v2;
  *(_DWORD *)(result + 4) = v3;
  *(_DWORD *)(result + 12) = -1;
  *(_DWORD *)(result + 8) = v4;
  *(_DWORD *)(result + 28) = 0;
  *(_BYTE *)(result + 32) = 0;
  return result;
}


// ===== _ZN4Node10distanceToEPS_ @ 0x1a343c =====
int __fastcall Node::distanceTo(int *a1, int *a2)
{
  float v3; // s13
  float v5; // [sp+0h] [bp-18h] BYREF
  float v6; // [sp+4h] [bp-14h]
  float v7; // [sp+8h] [bp-10h]
  float v8; // [sp+Ch] [bp-Ch] BYREF
  float v9; // [sp+10h] [bp-8h]
  float v10; // [sp+14h] [bp-4h]

  Vec3::Vec3(&v5, a1);
  Vec3::Vec3(&v8, a2);
  v3 = sqrt((float)((float)((float)((float)(v8 - v5) * (float)(v8 - v5)) + (float)((float)(v9 - v6) * (float)(v9 - v6)))
                  + (float)((float)(v10 - v7) * (float)(v10 - v7))));
  return LODWORD(v3);
}


// ===== _ZN4Node6equalsEPS_ @ 0x1a3498 =====
bool __fastcall Node::equals(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2];
}


// ===== _ZN4Node8hashCodeEv @ 0x1a34b8 =====
int __fastcall Node::hashCode(Node *this)
{
  return *((_DWORD *)this + 2)
       + ((_DWORD)&elf_hash_bucket[5151] + 3) * *((_DWORD *)this + 1)
       + (_DWORD)&unk_88F9FA * *(_DWORD *)this;
}


// ===== _ZN4Node9inOpenSetEv @ 0x1a34e0 =====
bool __fastcall Node::inOpenSet(Node *this)
{
  return *((_DWORD *)this + 3) >= 0;
}


