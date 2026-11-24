// ===== _ZN16RakStringCleanupD2Ev @ 0x32f94c =====
// Alternative name is '_ZN16RakStringCleanupD1Ev'
void __fastcall RakStringCleanup::~RakStringCleanup(RakStringCleanup *this)
{
  RakNet::RakString::FreeMemoryNoMutex(this);
}


// ===== DATA _ZN16RakStringCleanupD2Ev_ptr @ 0x4837bc =====
// hex: 4df93200ff0b33001b0c330048f047005495fa005095fa00d977330094a3f500
