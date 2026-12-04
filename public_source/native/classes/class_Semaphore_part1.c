// ===== _ZN9SemaphoreC1Eb @ 0x29d6b0 =====
// Alternative name is '_ZN9SemaphoreC2Eb'
void __fastcall Semaphore::Semaphore(Semaphore *this, bool a2)
{
  *(_BYTE *)this = a2;
  *((_DWORD *)this + 1) = 0;
  sub_3AFBD0((char *)this + 8);
  *((_DWORD *)this + 3) = 0;
}


// ===== _ZN9Semaphore6notifyEv @ 0x29d6c8 =====
int __fastcall Semaphore::notify(Semaphore *this)
{
  unsigned int *v2; // r3
  unsigned int v3; // r1
  int result; // r0
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3

  if ( *(_BYTE *)this )
  {
    v5 = pthread_mutex_lock((pthread_mutex_t *)((char *)this + 4));
    if ( v5 )
      sub_3ACBE8(v5, v6, v7, v8);
  }
  v2 = (unsigned int *)((char *)this + 12);
  __dmb(0xFu);
  do
    v3 = __ldrex(v2);
  while ( __strex(v3 + 1, v2) );
  __dmb(0xFu);
  result = sub_3AFC08((char *)this + 8);
  if ( *(_BYTE *)this )
    return j_pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 4));
  return result;
}


// ===== _ZN9Semaphore4waitEv @ 0x29d710 =====
pthread_mutex_t *__fastcall Semaphore::wait(Semaphore *this, int a2, int a3)
{
  pthread_mutex_t *v4; // r0
  pthread_mutex_t *result; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  unsigned int *v9; // r4
  char *i; // r6
  unsigned int v11; // r3
  unsigned int v12; // r2
  pthread_mutex_t *mutex; // [sp+0h] [bp-8h] BYREF
  char v14; // [sp+4h] [bp-4h]

  v4 = (pthread_mutex_t *)((char *)this + 4);
  mutex = v4;
  v14 = 0;
  if ( !v4 )
    sub_3ACBE8(1, a2, a3, 0);
  result = (pthread_mutex_t *)pthread_mutex_lock(v4);
  if ( result )
    sub_3ACBE8(result, v6, v7, v8);
  v9 = (unsigned int *)((char *)this + 12);
  v14 = 1;
  for ( i = (char *)this + 8; ; result = (pthread_mutex_t *)sub_3AFBF0(i, &mutex) )
  {
    __dmb(0xFu);
    v11 = *v9;
    __dmb(0xFu);
    if ( v11 )
      break;
  }
  __dmb(0xFu);
  do
    v12 = __ldrex(v9);
  while ( __strex(v12 - 1, v9) );
  __dmb(0xFu);
  if ( v14 )
  {
    result = mutex;
    if ( mutex )
      return (pthread_mutex_t *)pthread_mutex_unlock(mutex);
  }
  return result;
}


