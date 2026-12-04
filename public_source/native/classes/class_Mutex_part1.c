// ===== _ZN5MutexD2Ev @ 0x2de0ec =====
// Alternative name is '_ZN5MutexD1Ev'
void __fastcall Mutex::~Mutex(pthread_mutex_t *this)
{
  pthread_mutex_destroy(this);
}


// ===== DATA _ZN5MutexD2Ev_ptr @ 0x48372c =====
// hex: ede02d0001c12d0060083f00f01e4100f0684000b827440060093f0010004200
