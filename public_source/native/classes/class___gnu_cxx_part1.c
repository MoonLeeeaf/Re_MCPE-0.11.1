// ===== _ZN9__gnu_cxx27__verbose_terminate_handlerEv @ 0x3b122c =====
void __noreturn __gnu_cxx::__verbose_terminate_handler()
{
  struct type_info *v0; // r0
  const char *v1; // r0
  const char *v2; // r6
  char *v3; // r7
  const char *v4; // r0
  int v5; // [sp+4h] [bp-8h] BYREF

  if ( !byte_FAFC60 )
  {
    byte_FAFC60 = 1;
    v0 = _cxa_current_exception_type();
    if ( v0 )
    {
      v1 = (const char *)*((_DWORD *)v0 + 1);
      if ( *v1 == 42 )
        v2 = v1 + 1;
      else
        v2 = v1;
      v5 = -1;
      v3 = _cxa_demangle(v2, 0, 0, &v5);
      fwrite("terminate called after throwing an instance of '", 1u, 0x30u, (FILE *)((char *)&_sF + 168));
      if ( v5 )
        v4 = v2;
      else
        v4 = v3;
      fputs(v4, (FILE *)((char *)&_sF + 168));
      fwrite("'\n", 1u, 2u, (FILE *)((char *)&_sF + 168));
      if ( v5 )
        _cxa_rethrow();
      free(v3);
      _cxa_rethrow();
    }
    fwrite("terminate called without an active exception\n", 1u, 0x2Du, (FILE *)((char *)&_sF + 168));
    abort();
  }
  fwrite("terminate called recursively\n", 1u, 0x1Du, (FILE *)((char *)&_sF + 168));
  abort();
}


