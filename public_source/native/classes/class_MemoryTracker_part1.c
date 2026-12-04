// ===== _ZN13MemoryTrackerD2Ev @ 0x1c1f74 =====
// Alternative name is '_ZN13MemoryTrackerD1Ev'
void __fastcall MemoryTracker::~MemoryTracker(MemoryTracker *this)
{
  *(_DWORD *)this = &off_431A68;
}


// ===== _ZN13MemoryTrackerD0Ev @ 0x1c34e4 =====
void __fastcall MemoryTracker::~MemoryTracker(MemoryTracker *this)
{
  MemoryTracker::~MemoryTracker(this);
  operator delete(this);
}


// ===== _ZN13MemoryTrackerC2ERKSsPS_ @ 0x1df4e4 =====
// Alternative name is '_ZN13MemoryTrackerC1ERKSsPS_'
_DWORD *__fastcall MemoryTracker::MemoryTracker(_DWORD *result)
{
  *result = &off_431A68;
  return result;
}


// ===== _ZN13MemoryTracker11memoryStatsEv @ 0x1df4fc =====
void __fastcall MemoryTracker::memoryStats(MemoryTracker *this)
{
  ;
}


// ===== DATA _ZTV13MemoryTracker @ 0x431a60 =====
// hex: 0000000000000000751f1c00e5341c007c6a3600000000000000000000000000
// ===== DATA _ZTV13MemoryTracker_ptr @ 0x4820b0 =====
// hex: 601a4300b01443001ca93d000ca93d00481f430010ccf900e8d9f900acd9f900
// ===== DATA _ZN13MemoryTracker4rootE @ 0xf9c944 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
