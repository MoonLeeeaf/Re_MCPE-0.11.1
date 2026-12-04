// ===== _ZN9VibrationD2Ev @ 0x1c162c =====
// Alternative name is '_ZN9VibrationD1Ev'
void __fastcall Vibration::~Vibration(Vibration *this)
{
  *(_DWORD *)this = &off_42D2E8;
}


// ===== _ZN9VibrationD0Ev @ 0x1c3430 =====
void __fastcall Vibration::~Vibration(Vibration *this)
{
  *(_DWORD *)this = &off_42D2E8;
  operator delete(this);
}


// ===== DATA _ZTV9Vibration @ 0x42d2e0 =====
// hex: 00000000000000002d161c0031341c007c6a3600000000000000000000000000
// ===== DATA _ZTV9Vibration_ptr @ 0x482094 =====
// hex: e0d24200f8d24200d8814300accbf900c0cbf900a8cbf9004cccf900601a4300
