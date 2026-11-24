// ===== _ZN11HTTPRequestC1ERKSs @ 0x304e4c =====
// Alternative name is '_ZN11HTTPRequestC2ERKSs'
_DWORD *__fastcall HTTPRequest::HTTPRequest(_DWORD *a1, int a2)
{
  _DWORD *v3; // r5
  int v4; // r0
  _BYTE v6[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AB8DC(a1, a2);
  a1[1] = &dword_FAFC44;
  sub_3AC20C(a1 + 2, "text/plain", v6);
  a1[4] = &dword_FAFC44;
  a1[3] = 0;
  a1[5] = -100;
  a1[6] = 0;
  a1[7] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[13] = 0;
  a1[11] = a1 + 9;
  a1[12] = a1 + 9;
  v3 = (_DWORD *)operator new(0xCu);
  HTTPRequestInternalAndroid::HTTPRequestInternalAndroid(v3, (int)a1);
  v4 = a1[7];
  a1[7] = v3;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  return a1;
}


// ===== _ZN11HTTPRequest5abortEv @ 0x304f78 =====
void __fastcall HTTPRequest::abort(HTTPRequestInternalAndroid **this)
{
  HTTPRequestInternalAndroid::abort(*(this + 7));
}


// ===== _ZN11HTTPRequest4sendEv @ 0x3066ec =====
void __fastcall HTTPRequest::send(HTTPRequestInternalAndroid **this)
{
  HTTPRequestInternalAndroid::send(*(this + 7));
}


