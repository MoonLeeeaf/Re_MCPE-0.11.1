// ===== _ZN19AppPlatformListener11onLowMemoryEv @ 0x15c488 =====
void __fastcall AppPlatformListener::onLowMemory(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListener12onAppResumedEv @ 0x15c48c =====
void __fastcall AppPlatformListener::onAppResumed(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListener14onAppFocusLostEv @ 0x15c490 =====
void __fastcall AppPlatformListener::onAppFocusLost(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListener16onAppFocusGainedEv @ 0x15c494 =====
void __fastcall AppPlatformListener::onAppFocusGained(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListener15onAppTerminatedEv @ 0x15c498 =====
void __fastcall AppPlatformListener::onAppTerminated(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListener14onAppSuspendedEv @ 0x1c1494 =====
void __fastcall AppPlatformListener::onAppSuspended(AppPlatformListener *this)
{
  ;
}


// ===== _ZN19AppPlatformListenerD2Ev @ 0x2dd1fc =====
// Alternative name is '_ZN19AppPlatformListenerD1Ev'
void __fastcall AppPlatformListener::~AppPlatformListener(AppPlatformListener *this)
{
  int v2; // r6
  int v3; // r0
  void *v4; // r0

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &off_4405C0;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 76);
    if ( v3 != v2 + 68 )
    {
      while ( this != *(AppPlatformListener **)(v3 + 20) )
      {
        v3 = sub_37F2F8(v3);
        if ( v2 + 68 == v3 )
          return;
      }
      v4 = (void *)sub_37F544(v3, v2 + 68);
      operator delete(v4);
      --*(_DWORD *)(v2 + 84);
    }
  }
}


// ===== _ZN19AppPlatformListenerD0Ev @ 0x2dd248 =====
void __fastcall AppPlatformListener::~AppPlatformListener(AppPlatformListener *this)
{
  AppPlatformListener::~AppPlatformListener(this);
  operator delete(this);
}


// ===== _ZN19AppPlatformListenerC2Eb @ 0x2fe4d0 =====
// Alternative name is '_ZN19AppPlatformListenerC1Eb'
void __fastcall AppPlatformListener::AppPlatformListener(AppPlatformListener *this, bool a2)
{
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_4405C0;
}


// ===== _ZN19AppPlatformListener12initListenerEf @ 0x2fe4f0 =====
int __fastcall AppPlatformListener::initListener(AppPlatformListener *this, float a2)
{
  int v4; // r5
  int v5; // r6
  int v6; // r4
  float v7; // s15
  int v8; // r2
  int v9; // r0
  int result; // r0
  _BOOL4 v11; // r8

  v4 = AppPlatform::_singleton;
  v5 = AppPlatform::_singleton + 68;
  v6 = *(_DWORD *)(AppPlatform::_singleton + 72);
  *((_DWORD *)this + 1) = AppPlatform::_singleton;
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = *(float *)(v6 + 16);
      v8 = a2 >= v7 ? *(_DWORD *)(v6 + 12) : *(_DWORD *)(v6 + 8);
      if ( !v8 )
        break;
      v6 = v8;
    }
    v11 = v5 == v6 || a2 < v7;
  }
  else
  {
    v6 = v5;
    v11 = 1;
  }
  v9 = operator new(0x18u);
  if ( v9 )
  {
    *(float *)(v9 + 16) = a2;
    *(_DWORD *)(v9 + 20) = this;
    *(_DWORD *)v9 = 0;
    *(_DWORD *)(v9 + 4) = 0;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 12) = 0;
  }
  result = sub_37F3E0(v11, v9, v6, v5);
  ++*(_DWORD *)(v4 + 84);
  return result;
}


// ===== _ZN19AppPlatformListenerC2Ev @ 0x2fe58c =====
// Alternative name is '_ZN19AppPlatformListenerC1Ev'
void __fastcall AppPlatformListener::AppPlatformListener(AppPlatformListener *this)
{
  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &off_4405C0;
  AppPlatformListener::initListener(this, 1.0);
}


// ===== _ZN19AppPlatformListener9terminateEv @ 0x2fe798 =====
int __fastcall AppPlatformListener::terminate(AppPlatformListener *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(AppPlatformListener *))(*(_DWORD *)this + 28))(this);
  *((_DWORD *)this + 1) = 0;
  return result;
}


// ===== DATA _ZTV19AppPlatformListener @ 0x4405b8 =====
// hex: 0000000000000000fdd12d0049d22d0089c4150095141c008dc4150091c41500
// ===== DATA _ZTV19AppPlatformListener_ptr @ 0x483490 =====
// hex: b8054400980c440050d74300281e44008856fa008c56fa009815440058114400
