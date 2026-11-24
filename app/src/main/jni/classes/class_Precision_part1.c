// ===== _ZN9Precision7atLeastEi @ 0x25f584 =====
int *__fastcall Precision::atLeast(Precision *this, int a2)
{
  int v3; // r3
  _DWORD *v5; // r9
  _DWORD *v6; // r9
  int v7; // [sp+4h] [bp-10h]

  if ( (`guard variable for'Precision::atLeast(int)::info & 1) == 0
    && _cxa_guard_acquire(&`guard variable for'Precision::atLeast(int)::info) )
  {
    v5 = (_DWORD *)operator new(0xCu);
    glGetShaderPrecisionFormat();
    *v5 = v7;
    glGetShaderPrecisionFormat();
    v5[1] = v7;
    glGetShaderPrecisionFormat();
    v5[2] = v7;
    Precision::atLeast(int)::info = (int)v5;
    _cxa_guard_release(&`guard variable for'Precision::atLeast(int)::info);
    sub_368904(&Precision::atLeast(int)::info, (void (*)(void *))std::unique_ptr<Precision>::~unique_ptr);
  }
  if ( (`guard variable for'Precision::atLeast(int)::info2 & 1) == 0 )
  {
    if ( _cxa_guard_acquire(&`guard variable for'Precision::atLeast(int)::info2) )
    {
      v6 = (_DWORD *)operator new(0xCu);
      glGetShaderPrecisionFormat();
      *v6 = v7;
      glGetShaderPrecisionFormat();
      v6[1] = v7;
      glGetShaderPrecisionFormat();
      v6[2] = v7;
      Precision::atLeast(int)::info2 = (int)v6;
      _cxa_guard_release(&`guard variable for'Precision::atLeast(int)::info2);
      sub_368904(&Precision::atLeast(int)::info2, (void (*)(void *))std::unique_ptr<Precision>::~unique_ptr);
    }
  }
  if ( (int)this <= *(_DWORD *)Precision::atLeast(int)::info )
  {
    v3 = 0;
  }
  else if ( (int)this <= *(_DWORD *)(Precision::atLeast(int)::info + 4) )
  {
    v3 = 1;
  }
  else
  {
    if ( *(_DWORD *)(Precision::atLeast(int)::info + 8) < (int)this )
      return &dword_FA1FD4;
    v3 = 2;
  }
  return &Precision::name[v3];
}


// ===== DATA _ZN9Precision4nameE_ptr @ 0x482ed0 =====
// hex: cc1ffa00f0a24300e08b4300c41ffa0050a44300308b430078a64300d8a14300
// ===== DATA _ZN9Precision8typeNameE_ptr @ 0x482edc =====
// hex: c41ffa0050a44300308b430078a64300d8a14300d886430090904300f8884300
// ===== DATA _ZN9Precision8typeNameE @ 0xfa1fc4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN9Precision4nameE @ 0xfa1fcc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
