// ===== _ZN16ScopedProfileTagC2EPKcS1_i @ 0x1bd4c4 =====
// Alternative name is '_ZN16ScopedProfileTagC1EPKcS1_i'
void __fastcall ScopedProfileTag::ScopedProfileTag(ScopedProfileTag *this, const char *a2, const char *a3, __int16 a4)
{
  void *v7; // r0
  const void *v8; // [sp+4h] [bp-10h] BYREF
  _BYTE v9[12]; // [sp+8h] [bp-Ch] BYREF

  v7 = pthread_getspecific(dword_F5BAC8);
  v8 = v7;
  if ( !v7 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_F5BAC4) )
      sub_3ACBE8();
    if ( !dword_F5BAA4 )
      sub_3ACD68();
    v8 = (const void *)off_F5BAA8(&PerfTimer::test);
    pthread_setspecific(dword_F5BAC8, v8);
    std::_Hashtable<PerfTimer *,PerfTimer *,std::allocator<PerfTimer *>,std::__detail::_Identity,std::equal_to<PerfTimer *>,std::hash<PerfTimer *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<PerfTimer * const&>(
      (int)v9,
      &dword_F5BAAC,
      (unsigned int *)&v8);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_F5BAC4);
    v7 = (void *)v8;
  }
  PerfTimer::push((int **)v7, a2, a3, a4);
}


// ===== _ZN16ScopedProfileTagD2Ev @ 0x1bd544 =====
// Alternative name is '_ZN16ScopedProfileTagD1Ev'
void __fastcall ScopedProfileTag::~ScopedProfileTag(ScopedProfileTag *this)
{
  PerfTimer *v1; // r0
  PerfTimer *v2; // [sp+4h] [bp-Ch] BYREF
  _BYTE v3[8]; // [sp+8h] [bp-8h] BYREF

  v1 = (PerfTimer *)pthread_getspecific(dword_F5BAC8);
  v2 = v1;
  if ( v1 )
  {
    PerfTimer::pop(v1);
  }
  else
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_F5BAC4) )
      sub_3ACBE8();
    if ( !dword_F5BAA4 )
      sub_3ACD68();
    v2 = (PerfTimer *)off_F5BAA8(&PerfTimer::test);
    pthread_setspecific(dword_F5BAC8, v2);
    std::_Hashtable<PerfTimer *,PerfTimer *,std::allocator<PerfTimer *>,std::__detail::_Identity,std::equal_to<PerfTimer *>,std::hash<PerfTimer *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<PerfTimer * const&>(
      (int)v3,
      &dword_F5BAAC,
      (unsigned int *)&v2);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_F5BAC4);
    PerfTimer::pop(v2);
  }
}


