// ===== _ZN2gl13AssertHandlerEPKciS1_ @ 0x17bdb4 =====
void __fastcall gl::AssertHandler(gl *this, const char *a2, const char *a3, const char *a4)
{
  GLenum Error; // r0
  void (__fastcall __noreturn *v6)(const char *, const char *, const char *, int, const char *, const char *); // r7
  unsigned int *v7; // r3
  int v8; // r2
  int *v11; // [sp+28h] [bp-Ch] BYREF
  char *v12[2]; // [sp+2Ch] [bp-8h] BYREF

  v11 = &dword_FAFC44;
  Error = glGetError();
  if ( Error )
  {
    switch ( Error )
    {
      case 0x500u:
        ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v11, "GL_INVALID_ENUM", 15);
        break;
      case 0x501u:
        ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v11, "GL_INVALID_VALUE", 16);
        break;
      case 0x502u:
        ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v11, "GL_INVALID_OPERATION", 20);
        break;
      case 0x505u:
        ((void (__fastcall *)(int **, const char *, int))loc_3AADD4)(&v11, "GL_OUT_OF_MEMORY", 16);
        break;
      default:
        break;
    }
    v12[0] = (char *)&dword_FAFC44;
    v6 = (void (__fastcall __noreturn *)(const char *, const char *, const char *, int, const char *, const char *))gp_assert_handler;
    sub_3AB2C0(v12, *(v11 - 3) + 29);
    sub_3AB500(v12, "OpenGL encountered an error: ", 29);
    sub_3AB378(v12, &v11);
    v6(v12[0], "error != GL_NO_ERROR", 0, (int)a2, (const char *)this, a3);
  }
  if ( v11 - 3 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v11 - 1);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v11 - 3);
  }
}


// ===== _ZN2gl15getOpenGLVendorEv @ 0x1d3734 =====
gl *__fastcall gl::getOpenGLVendor(gl *this)
{
  const char *String; // r0

  String = (const char *)glGetString(0x1F00u);
  Util::safeString(this, String);
  return this;
}


// ===== _ZN2gl17getOpenGLRendererEv @ 0x1d374c =====
gl *__fastcall gl::getOpenGLRenderer(gl *this)
{
  const char *String; // r0

  String = (const char *)glGetString(0x1F01u);
  Util::safeString(this, String);
  return this;
}


// ===== _ZN2gl16getOpenGLVersionEv @ 0x1d3764 =====
gl *__fastcall gl::getOpenGLVersion(gl *this)
{
  const char *String; // r0

  String = (const char *)glGetString(0x1F02u);
  Util::safeString(this, String);
  return this;
}


// ===== _ZN2gl11isOpenGLES3Ev @ 0x1d377c =====
bool __fastcall gl::isOpenGLES3(gl *this)
{
  _BOOL4 result; // r0
  int v2; // r7
  int v3; // r5
  int v4; // r6
  int *v5; // r3
  int v6; // r4
  int v7; // t1
  int v8; // r2
  int v9; // r11
  int *v10; // r0
  void *v11; // r0
  int v12; // r0
  unsigned int *v13; // r3
  int v14; // r2
  unsigned int *v15; // r3
  int v16; // r2
  int v17; // [sp+8h] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+Ch] [bp-8h] BYREF

  result = 0;
  if ( !gl::hardwareOverideOpenGLES3 )
  {
    v2 = 0;
    gl::getOpenGLVersion((gl *)&v17);
    v3 = 0;
    v4 = v17 - 1;
    v5 = &dword_FAFC44;
    v18[0] = &dword_FAFC44;
    while ( 2 )
    {
      v7 = *(unsigned __int8 *)++v4;
      v6 = v7;
      switch ( v3 )
      {
        case 0:
        case 2:
          if ( (unsigned __int8)(v6 - 48) <= 9u )
          {
            v8 = *(int *)((char *)v5 + 0xFFFFFFF4);
            ++v3;
            v9 = v8 + 1;
            if ( v8 + 1 > *(unsigned int *)((char *)v5 + 0xFFFFFFF8) )
              goto LABEL_7;
            goto LABEL_6;
          }
          if ( v6 )
            continue;
          goto LABEL_13;
        case 1:
        case 3:
          if ( (unsigned __int8)(v6 - 48) <= 9u )
          {
            v8 = *(int *)((char *)v5 + 0xFFFFFFF4);
            v9 = v8 + 1;
            if ( v8 + 1 <= *(unsigned int *)((char *)v5 + 0xFFFFFFF8) )
            {
LABEL_6:
              if ( *(int *)((char *)v5 + 0xFFFFFFFC) <= 0 )
                goto LABEL_8;
            }
LABEL_7:
            sub_3AB2C0(v18, v9);
            v5 = (int *)v18[0];
            v8 = *(_DWORD *)(v18[0] + 0xFFFFFFF4);
LABEL_8:
            *((_BYTE *)v5 + v8) = v6;
            v5 = (int *)v18[0];
            if ( (int *)(v18[0] - 12) != &dword_FAFC38 )
            {
              *(_DWORD *)(v18[0] + 0xFFFFFFFC) = 0;
              *(int *)((char *)v5 + 0xFFFFFFF4) = v9;
              *((_BYTE *)v5 + v9) = 0;
              v5 = (int *)v18[0];
            }
            continue;
          }
          v12 = atoi((const char *)v5);
          if ( v3 == 1 )
            v2 = v12;
          sub_3AA778(v18, 0, *(_DWORD *)(v18[0] + 0xFFFFFFF4), 0);
          if ( v6 == 46 )
          {
            ++v3;
            v5 = (int *)v18[0];
            continue;
          }
          v5 = (int *)v18[0];
          v3 = 5;
          if ( v6 )
            continue;
LABEL_13:
          v10 = v5 - 3;
          if ( v5 - 3 != &dword_FAFC38 )
          {
            v15 = (unsigned int *)(v5 - 1);
            __dmb(0xFu);
            do
              v16 = __ldrex(v15);
            while ( __strex(v16 - 1, v15) );
            __dmb(0xFu);
            if ( v16 <= 0 )
              operator delete(v10);
          }
          v11 = (void *)(v17 - 12);
          if ( (int *)(v17 - 12) != &dword_FAFC38 )
          {
            v13 = (unsigned int *)(v17 - 4);
            __dmb(0xFu);
            do
              v14 = __ldrex(v13);
            while ( __strex(v14 - 1, v13) );
            __dmb(0xFu);
            if ( v14 <= 0 )
              operator delete(v11);
          }
          result = v2 > 2;
          break;
        default:
          goto LABEL_13;
      }
      break;
    }
  }
  return result;
}


// ===== _ZN2gl17getMaxVertexCountEv @ 0x1d38d8 =====
int __fastcall gl::getMaxVertexCount(gl *this)
{
  int result; // r0

  result = dword_F9BE44;
  if ( !dword_F9BE44 )
  {
    if ( gl::isOpenGLES3(0) )
      result = -1;
    else
      result = 0xFFFF;
    dword_F9BE44 = result;
  }
  return result;
}


// ===== _ZN2gl19getOpenGLExtensionsEv @ 0x1d38fc =====
gl *__fastcall gl::getOpenGLExtensions(gl *this)
{
  const char *String; // r0

  String = (const char *)glGetString(0x1F03u);
  Util::safeString(this, String);
  return this;
}


// ===== _ZN2gl15supportsMipmapsEv @ 0x1d3914 =====
bool __fastcall gl::supportsMipmaps(gl *this)
{
  int v1; // r0
  gl *OpenGLExtensions; // r0
  _BOOL4 isOpenGLES3; // r2
  void *v5; // r3
  unsigned int *v6; // r2
  int v7; // r1
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  v1 = dword_484088;
  if ( dword_484088 < 0 )
  {
    OpenGLExtensions = gl::getOpenGLExtensions((gl *)v8);
    isOpenGLES3 = gl::isOpenGLES3(OpenGLExtensions);
    v1 = 1;
    if ( !isOpenGLES3 )
      v1 = sub_3A9E38((int)v8, "GL_APPLE_texture_max_level") != -1;
    dword_484088 = v1;
    v5 = (void *)(v8[0] - 12);
    if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
    {
      v6 = (unsigned int *)(v8[0] - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 - 1, v6) );
      __dmb(0xFu);
      if ( v7 <= 0 )
        operator delete(v5);
      v1 = dword_484088;
    }
  }
  return v1 == 1;
}


// ===== DATA _ZN2gl24hardwareOverideOpenGLES3E_ptr @ 0x4821d4 =====
// hex: 05d9f9004cd8f900d4caf900d8caf900e4d8f900d827fa00a8f542000c28fa00
// ===== DATA _ZN2gl24hardwareOverideOpenGLES3E @ 0xf9d905 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
