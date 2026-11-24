// ===== _ZN10__cxxabiv111__terminateEPFvvE @ 0x366ac0 =====
void __fastcall __noreturn __cxxabiv1::__terminate(void (__fastcall *a1)(void (*)()))
{
  a1((void (*)())a1);
  abort();
}


// ===== _ZN10__cxxabiv112__unexpectedEPFvvE @ 0x366b18 =====
void __fastcall __noreturn __cxxabiv1::__unexpected(void (__fastcall *a1)(void (*)()))
{
  a1((void (*)())a1);
  std::terminate();
}


// ===== _ZN10__cxxabiv115__forced_unwindD2Ev @ 0x367310 =====
// Alternative name is '_ZN10__cxxabiv115__forced_unwindD1Ev'
void __fastcall __cxxabiv1::__forced_unwind::~__forced_unwind(__cxxabiv1::__forced_unwind *this)
{
  *(_DWORD *)this = off_47F4C0;
}


// ===== _ZN10__cxxabiv119__foreign_exceptionD2Ev @ 0x367334 =====
// Alternative name is '_ZN10__cxxabiv119__foreign_exceptionD1Ev'
void __fastcall __cxxabiv1::__foreign_exception::~__foreign_exception(__cxxabiv1::__foreign_exception *this)
{
  *(_DWORD *)this = off_47F4D8;
}


// ===== _ZN10__cxxabiv115__forced_unwindD0Ev @ 0x3673b0 =====
void __fastcall __cxxabiv1::__forced_unwind::~__forced_unwind(__cxxabiv1::__forced_unwind *this)
{
  __cxxabiv1::__forced_unwind::~__forced_unwind(this);
  operator delete(this);
}


// ===== _ZN10__cxxabiv119__foreign_exceptionD0Ev @ 0x3673cc =====
void __fastcall __cxxabiv1::__foreign_exception::~__foreign_exception(__cxxabiv1::__foreign_exception *this)
{
  __cxxabiv1::__foreign_exception::~__foreign_exception(this);
  operator delete(this);
}


// ===== _ZN10__cxxabiv120__si_class_type_infoD2Ev @ 0x3681d8 =====
// Alternative name is '_ZN10__cxxabiv120__si_class_type_infoD1Ev'
void __fastcall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__cxxabiv1::__si_class_type_info *this)
{
  *(_DWORD *)this = off_47F550;
  __cxxabiv1::__class_type_info::~__class_type_info(this);
}


// ===== _ZN10__cxxabiv120__si_class_type_infoD0Ev @ 0x36820c =====
void __fastcall __cxxabiv1::__si_class_type_info::~__si_class_type_info(__cxxabiv1::__si_class_type_info *this)
{
  __cxxabiv1::__si_class_type_info::~__si_class_type_info(this);
  operator delete(this);
}


// ===== _ZN10__cxxabiv117__class_type_infoD2Ev @ 0x368564 =====
// Alternative name is '_ZN10__cxxabiv117__class_type_infoD1Ev'
void __fastcall __cxxabiv1::__class_type_info::~__class_type_info(__cxxabiv1::__class_type_info *this)
{
  *(_DWORD *)this = off_47F590;
  sub_3686A0();
}


// ===== _ZN10__cxxabiv117__class_type_infoD0Ev @ 0x368598 =====
void __fastcall __cxxabiv1::__class_type_info::~__class_type_info(__cxxabiv1::__class_type_info *this)
{
  __cxxabiv1::__class_type_info::~__class_type_info(this);
  operator delete(this);
}


// ===== _ZN10__cxxabiv121__vmi_class_type_infoD2Ev @ 0x3b0214 =====
// Alternative name is '_ZN10__cxxabiv121__vmi_class_type_infoD1Ev'
void __fastcall __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__cxxabiv1::__vmi_class_type_info *this)
{
  *(_DWORD *)this = off_480F50;
  __cxxabiv1::__class_type_info::~__class_type_info(this);
}


// ===== _ZN10__cxxabiv121__vmi_class_type_infoD0Ev @ 0x3b0248 =====
void __fastcall __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(__cxxabiv1::__vmi_class_type_info *this)
{
  __cxxabiv1::__vmi_class_type_info::~__vmi_class_type_info(this);
  operator delete(this);
}


// ===== DATA _ZN10__cxxabiv119__terminate_handlerE_ptr @ 0x483870 =====
// hex: 18a8f50014a8f500a0f4470088f44700dc72360000f6470024893600e8f44700
// ===== DATA _ZN10__cxxabiv120__unexpected_handlerE_ptr @ 0x483874 =====
// hex: 14a8f500a0f4470088f44700dc72360000f6470024893600e8f44700b8f44700
// ===== DATA _ZN10__cxxabiv120__unexpected_handlerE @ 0xf5a814 =====
// hex: f46a36002c123b00ffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN10__cxxabiv119__terminate_handlerE @ 0xf5a818 =====
// hex: 2c123b00ffffffffffffffffffffffffffffffffffffffffffffffffffffffff
