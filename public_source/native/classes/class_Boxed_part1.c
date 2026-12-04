// ===== _ZN5BoxedI11RenderChunkED2Ev @ 0x1a5d78 =====
// Alternative name is '_ZN5BoxedI11RenderChunkED1Ev'
RenderChunk **__fastcall Boxed<RenderChunk>::~Boxed(RenderChunk **result)
{
  RenderChunk **v1; // r4
  unsigned int *v2; // r3
  unsigned int v3; // r2
  RenderChunk *v4; // r6

  v1 = result;
  if ( *result )
  {
    v2 = (unsigned int *)((char *)*result + 320);
    __dmb(0xFu);
    do
      v3 = __ldrex(v2);
    while ( __strex(v3 - 1, v2) );
    __dmb(0xFu);
    if ( v3 == 1 )
    {
      v4 = *result;
      if ( *result )
      {
        RenderChunk::~RenderChunk(*result);
        PoolAllocator::release((PoolAllocator *)&Boxed<RenderChunk>::Base::allocator, v4);
        return v1;
      }
    }
  }
  return result;
}


// ===== DATA _ZN5BoxedI11RenderChunkE4Base9allocatorE_ptr @ 0x481da8 =====
// hex: ecbdf90028c642004cbbf50078c6420098c6420004cbf90030a9420018c9f900
// ===== DATA _ZN5BoxedI11RenderChunkED2Ev_ptr @ 0x481dc8 =====
// hex: 795d1a0058c84200c0a9420048ccf9003cbbf500b8ca420030cbf90058cb4200
// ===== DATA _ZN5BoxedI11RenderChunkE4Base9allocatorE @ 0xf9bdec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
