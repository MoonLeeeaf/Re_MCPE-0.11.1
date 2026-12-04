// ===== _ZN18TextureTessellatorD2Ev @ 0x15fe6c =====
// Alternative name is '_ZN18TextureTessellatorD1Ev'
void __fastcall TextureTessellator::~TextureTessellator(TextureTessellator *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &off_429B88;
  if ( v2 )
    operator delete(v2);
  MemoryTracker::~MemoryTracker(this);
}


// ===== _ZN18TextureTessellatorD0Ev @ 0x160eb4 =====
void __fastcall TextureTessellator::~TextureTessellator(TextureTessellator *this)
{
  void *v2; // r0

  v2 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &off_429B88;
  if ( v2 )
    operator delete(v2);
  MemoryTracker::~MemoryTracker(this);
  operator delete(this);
}


// ===== _ZN18TextureTessellatorC2ER11Tessellator @ 0x17b270 =====
// Alternative name is '_ZN18TextureTessellatorC1ER11Tessellator'
void __fastcall TextureTessellator::TextureTessellator(TextureTessellator *this, Tessellator *a2)
{
  void *v4; // r0
  int v5; // r1
  int v6; // r2
  float v7; // r3
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-Ch] BYREF
  int v11; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(&v11, "TextureTessellator", v10);
  MemoryTracker::MemoryTracker(this, &v11, 0);
  v4 = (void *)(v11 - 12);
  if ( (int *)(v11 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v11 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v4);
  }
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_429B88;
  v5 = dword_F9FB5C;
  v6 = dword_F9FB60;
  v7 = flt_F9FB64;
  *((_DWORD *)this + 4) = Color::BLACK;
  *((_DWORD *)this + 5) = v5;
  *((_DWORD *)this + 6) = v6;
  *((float *)this + 7) = v7;
  *((_DWORD *)this + 13) = a2;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
}


// ===== _ZN18TextureTessellator12_addLightingERK11TextureDataRK4Vec3PKhiib @ 0x17b314 =====
int __fastcall TextureTessellator::_addLighting(
        int a1,
        int a2,
        float *a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        char a7)
{
  int v8; // r1
  int v9; // s13
  float v10; // s10
  float v11; // s11
  float v12; // s14
  float v13; // s13
  float v14; // s15
  float v15; // s9
  Tessellator *v16; // r0
  float v17; // s15
  float v19[4]; // [sp+0h] [bp-20h] BYREF
  float v20[4]; // [sp+10h] [bp-10h] BYREF

  v8 = a4[2];
  v9 = a4[3];
  v10 = (float)*a4 * 0.0039216;
  v11 = (float)a4[1] * 0.0039216;
  v19[0] = v10;
  v19[1] = v11;
  v12 = (float)v9 * 0.0039216;
  v19[2] = (float)v8 * 0.0039216;
  v19[3] = v12;
  if ( a7 )
  {
    v13 = (float)(a3[1] * 0.275) + 0.275;
    v14 = *a3;
    v15 = a3[2];
    v20[3] = v12;
    v16 = *(Tessellator **)(a1 + 52);
    v17 = (float)((float)(v13 + (float)((float)(v14 * v14) * -0.1)) + 0.75) + (float)((float)(v15 * v15) * 0.1);
    if ( v17 < 0.0 )
      v17 = 0.0;
    if ( v17 > 1.0 )
      v17 = 1.0;
    v20[0] = v10 * v17;
    v20[1] = v11 * v17;
    v20[2] = (float)((float)v8 * 0.0039216) * v17;
    return Tessellator::color(v16, (const Color *)v20);
  }
  else
  {
    Tessellator::normal(*(_DWORD *)(a1 + 52), a3);
    return Tessellator::color(*(Tessellator **)(a1 + 52), (const Color *)v19);
  }
}


// ===== _ZN18TextureTessellator3endEv @ 0x17b418 =====
TextureTessellator *__fastcall TextureTessellator::end(TextureTessellator *this, int a2)
{
  Tessellator::end(this, *(const char **)(a2 + 52), 0);
  return this;
}


// ===== _ZN18TextureTessellator10tessellateERK11TextureDataiiiibb @ 0x183e8c =====
int __fastcall TextureTessellator::tessellate(
        TextureTessellator *this,
        const TextureData *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        bool a7,
        bool a8)
{
  bool v10; // r2
  int v11; // r6
  float v12; // s19
  int v13; // r9
  int v14; // r6
  float v15; // s16
  int v16; // r11
  int v17; // r1
  int v18; // r2
  int v19; // r8
  unsigned __int8 *v20; // r12
  int *v21; // r3
  int v22; // r2
  bool v23; // zf
  _DWORD *v24; // r1
  int v25; // r2
  int v26; // r1
  int v27; // r0
  int *v28; // r3
  int v29; // r2
  bool v30; // zf
  _DWORD *v31; // r1
  int v32; // r1
  int v33; // r2
  float v34; // r9
  int v35; // r6
  float v36; // s16
  int v37; // r8
  unsigned __int8 *v38; // r11
  float *v39; // r2
  int v40; // r0
  int *v41; // r3
  int v42; // r2
  bool v43; // zf
  _DWORD *v44; // r1
  int v45; // r2
  int v46; // r1
  int v47; // r2
  int v48; // r9
  int v49; // r1
  int v50; // r7
  float v51; // r9
  int v52; // r6
  float v53; // s16
  int v54; // r8
  unsigned __int8 *v55; // r11
  float *v56; // r2
  int v57; // r0
  int *v58; // r3
  int v59; // r2
  bool v60; // zf
  _DWORD *v61; // r1
  int v62; // r2
  int v63; // r1
  int v64; // r2
  int v65; // r9
  int v66; // r1
  int v67; // r7
  unsigned int v68; // r6
  int result; // r0
  _DWORD *v70; // r7
  int v71; // r5
  _DWORD *v72; // r8
  int v73; // r10
  int v74; // r3
  unsigned int v75; // r1
  int v76; // r1
  int v77; // r1
  int v78; // r1
  int v79; // r1
  unsigned __int8 *v80; // [sp+14h] [bp-68h]
  float v81; // [sp+18h] [bp-64h]
  float v82; // [sp+18h] [bp-64h]
  float v83; // [sp+18h] [bp-64h]
  float v84; // [sp+1Ch] [bp-60h]
  float v85; // [sp+1Ch] [bp-60h]
  float v86; // [sp+20h] [bp-5Ch]
  float v87; // [sp+20h] [bp-5Ch]
  float v88; // [sp+24h] [bp-58h]
  float v89; // [sp+24h] [bp-58h]
  char v90; // [sp+2Ch] [bp-50h]
  char *v92; // [sp+34h] [bp-48h]
  int v93; // [sp+34h] [bp-48h]
  int v95; // [sp+3Ch] [bp-40h]
  int v96; // [sp+40h] [bp-3Ch]
  int v97; // [sp+44h] [bp-38h]
  int v98; // [sp+54h] [bp-28h] BYREF
  int *v99; // [sp+58h] [bp-24h]
  int v100; // [sp+5Ch] [bp-20h]
  int *v101; // [sp+60h] [bp-1Ch]
  int v102; // [sp+64h] [bp-18h]
  int *v103; // [sp+68h] [bp-14h]
  int v104; // [sp+6Ch] [bp-10h]
  int *v105; // [sp+70h] [bp-Ch]
  int v106; // [sp+74h] [bp-8h]

  if ( *((float *)this + 1) == 0.0 )
  {
    v10 = *((float *)this + 2) != 0.0 || *((float *)this + 3) != 0.0;
    v90 = v10;
  }
  else
  {
    v90 = 1;
  }
  v11 = *((_DWORD *)this + 9);
  v95 = a5 + 1;
  *((_DWORD *)this + 10) = *((_DWORD *)this + 8);
  *((_DWORD *)this + 11) = v11;
  v97 = a6 + 1;
  Tessellator::begin(*((_DWORD *)this + 13), 2, 0);
  v98 = 0;
  v12 = Vec3::ZERO;
  if ( a5 + 1 > a3 )
  {
    v13 = a3;
    v81 = flt_F5AE20;
    v92 = (char *)this + 32;
    v86 = flt_F5AE20 + 1.0;
    while ( 1 )
    {
      if ( v97 <= a4 )
      {
        v12 = v12 + 1.0;
        goto LABEL_37;
      }
      v14 = a4;
      v15 = 0.0;
      do
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)a2;
          v96 = (v16 + v13 % *(_DWORD *)a2) % v16;
          v17 = (*((_DWORD *)a2 + 1) + v14 % *((_DWORD *)a2 + 1)) % *((_DWORD *)a2 + 1);
          v18 = *((_DWORD *)a2 + 2);
          v19 = v17;
          v20 = (unsigned __int8 *)(v18 + 4 * (v96 + v17 * *(_DWORD *)a2));
          if ( v20[3] <= 9u )
          {
            v15 = v15 + 1.0;
            goto LABEL_14;
          }
          if ( a7 )
            break;
LABEL_12:
          if ( a8 )
            goto LABEL_27;
LABEL_13:
          v15 = v15 + 1.0;
LABEL_14:
          if ( v97 == ++v14 )
            goto LABEL_36;
        }
        v80 = (unsigned __int8 *)(v18 + 4 * (v96 + v17 * *(_DWORD *)a2));
        TextureTessellator::_addLighting(
          (int)this,
          (int)a2,
          (float *)&Vec3::NEG_UNIT_Y,
          (unsigned __int8 *)(v18 + 4 * (v96 + v17 * v16)),
          v96,
          v17,
          v90);
        Tessellator::vertex(*((Tessellator **)this + 13), v12 + 1.0, v81, v15);
        Tessellator::vertex(*((Tessellator **)this + 13), v12 + 1.0, v81, v15 + 1.0);
        Tessellator::vertex(*((Tessellator **)this + 13), v12, v81, v15 + 1.0);
        Tessellator::vertex(*((Tessellator **)this + 13), v12, v81, v15);
        v21 = (int *)*((_DWORD *)this + 10);
        v20 = v80;
        if ( v21 == *((int **)this + 12) )
        {
          v78 = *((_DWORD *)this + 11);
          v99 = (int *)*((_DWORD *)this + 10);
          v100 = v78;
          std::vector<bool>::_M_insert_aux((int)v92, v99, v78, 0);
          v20 = v80;
          goto LABEL_12;
        }
        v22 = *((_DWORD *)this + 11);
        v23 = v22 == 31;
        v24 = (_DWORD *)(v22 + 1);
        if ( v22 == 31 )
          v24 = v21 + 1;
        else
          *((_DWORD *)this + 11) = v24;
        if ( v22 == 31 )
          *((_DWORD *)this + 10) = v24;
        v25 = 1 << v22;
        v26 = *v21;
        if ( v23 )
          *((_DWORD *)this + 11) = 0;
        *v21 = v26 & ~v25;
        if ( !a8 )
          goto LABEL_13;
LABEL_27:
        TextureTessellator::_addLighting((int)this, (int)a2, &Vec3::UNIT_Y, v20, v96, v19, v90);
        Tessellator::vertex(*((Tessellator **)this + 13), v12, v86, v15);
        Tessellator::vertex(*((Tessellator **)this + 13), v12, v86, v15 + 1.0);
        Tessellator::vertex(*((Tessellator **)this + 13), v12 + 1.0, v86, v15 + 1.0);
        v27 = Tessellator::vertex(*((Tessellator **)this + 13), v12 + 1.0, v86, v15);
        v28 = (int *)*((_DWORD *)this + 10);
        if ( v28 == *((int **)this + 12) )
        {
          v15 = v15 + 1.0;
          v79 = *((_DWORD *)this + 11);
          v101 = (int *)*((_DWORD *)this + 10);
          v102 = v79;
          std::vector<bool>::_M_insert_aux((int)v92, v101, v79, 0);
          goto LABEL_14;
        }
        v29 = *((_DWORD *)this + 11);
        ++v14;
        v15 = v15 + 1.0;
        v30 = v29 == 31;
        v31 = (_DWORD *)(v29 + 1);
        if ( v29 == 31 )
          v31 = v28 + 1;
        else
          *((_DWORD *)this + 11) = v31;
        if ( v29 == 31 )
        {
          *((_DWORD *)this + 10) = v31;
          v27 = 0;
        }
        v32 = *v28;
        v33 = 1 << v29;
        if ( v30 )
          *((_DWORD *)this + 11) = v27;
        *v28 = v32 & ~v33;
      }
      while ( v97 != v14 );
LABEL_36:
      v12 = v12 + 1.0;
LABEL_37:
      if ( v95 == ++v13 )
      {
        v87 = flt_F5AE20;
        goto LABEL_39;
      }
    }
  }
  v87 = flt_F5AE20;
LABEL_39:
  v34 = flt_F5AE24;
  if ( v97 <= a4 )
    goto LABEL_66;
  v93 = a4;
  v88 = v87 + 1.0;
  do
  {
    if ( v95 < a3 )
    {
      v34 = v34 + 1.0;
      goto LABEL_64;
    }
    v35 = a3;
    v36 = 0.0;
    v37 = 1;
    v38 = (unsigned __int8 *)&v98;
    v84 = v34;
    v82 = v34 + 1.0;
    while ( 1 )
    {
      v48 = (*(_DWORD *)a2 + v35 % *(_DWORD *)a2) % *(_DWORD *)a2;
      v49 = (*((_DWORD *)a2 + 1) + v93 % *((_DWORD *)a2 + 1)) % *((_DWORD *)a2 + 1);
      v50 = *((_DWORD *)a2 + 2) + 4 * (v48 + v49 * *(_DWORD *)a2);
      if ( v35 == v95 )
      {
        if ( v37 )
          goto LABEL_56;
      }
      else
      {
        if ( *(unsigned __int8 *)(v50 + 3) <= 9u == v37 )
          goto LABEL_56;
        if ( *(unsigned __int8 *)(v50 + 3) > 9u )
        {
          v37 = 0;
          v38 = (unsigned __int8 *)(*((_DWORD *)a2 + 2) + 4 * (v48 + v49 * *(_DWORD *)a2));
          v39 = (float *)&Vec3::NEG_UNIT_X;
          goto LABEL_45;
        }
      }
      v37 = 1;
      v39 = &Vec3::UNIT_X;
LABEL_45:
      TextureTessellator::_addLighting((int)this, (int)a2, v39, v38, v48, v49, v90);
      Tessellator::vertex(*((Tessellator **)this + 13), v36, v87, v84);
      Tessellator::vertex(*((Tessellator **)this + 13), v36, v87, v82);
      Tessellator::vertex(*((Tessellator **)this + 13), v36, v88, v82);
      v40 = Tessellator::vertex(*((Tessellator **)this + 13), v36, v88, v84);
      v41 = (int *)*((_DWORD *)this + 10);
      if ( v41 == *((int **)this + 12) )
      {
        v76 = *((_DWORD *)this + 11);
        v103 = (int *)*((_DWORD *)this + 10);
        v104 = v76;
        std::vector<bool>::_M_insert_aux((int)this + 32, v103, v76, v37);
      }
      else
      {
        v42 = *((_DWORD *)this + 11);
        v43 = v42 == 31;
        v44 = (_DWORD *)(v42 + 1);
        if ( v42 == 31 )
          v44 = v41 + 1;
        else
          *((_DWORD *)this + 11) = v44;
        if ( v42 == 31 )
        {
          *((_DWORD *)this + 10) = v44;
          v40 = 0;
        }
        v45 = 1 << v42;
        if ( v43 )
          *((_DWORD *)this + 11) = v40;
        v46 = *v41;
        v47 = v37 ? v45 | v46 : v46 & ~v45;
        *v41 = v47;
      }
LABEL_56:
      ++v35;
      v36 = v36 + 1.0;
      if ( v95 < v35 )
        break;
      v38 = (unsigned __int8 *)v50;
    }
    v34 = v82;
LABEL_64:
    ++v93;
  }
  while ( v97 != v93 );
  v87 = flt_F5AE20;
LABEL_66:
  v51 = Vec3::ZERO;
  if ( v95 <= a3 )
    goto LABEL_92;
  v89 = v87 + 1.0;
  while ( 2 )
  {
    if ( v97 < a4 )
    {
      v51 = v51 + 1.0;
      goto LABEL_91;
    }
    v52 = a4;
    v53 = 0.0;
    v54 = 1;
    v55 = (unsigned __int8 *)&v98;
    v85 = v51;
    v83 = v51 + 1.0;
    while ( 2 )
    {
      v65 = (*(_DWORD *)a2 + a3 % *(_DWORD *)a2) % *(_DWORD *)a2;
      v66 = (*((_DWORD *)a2 + 1) + v52 % *((_DWORD *)a2 + 1)) % *((_DWORD *)a2 + 1);
      v67 = *((_DWORD *)a2 + 2) + 4 * (v65 + v66 * *(_DWORD *)a2);
      if ( v52 == v97 )
      {
        if ( !v54 )
        {
LABEL_88:
          v54 = 1;
          v56 = &Vec3::UNIT_Z;
          goto LABEL_72;
        }
      }
      else if ( v54 != *(unsigned __int8 *)(v67 + 3) <= 9u )
      {
        if ( *(unsigned __int8 *)(v67 + 3) <= 9u )
          goto LABEL_88;
        v54 = 0;
        v55 = (unsigned __int8 *)(*((_DWORD *)a2 + 2) + 4 * (v65 + v66 * *(_DWORD *)a2));
        v56 = (float *)&Vec3::NEG_UNIT_Z;
LABEL_72:
        TextureTessellator::_addLighting((int)this, (int)a2, v56, v55, v65, v66, v90);
        Tessellator::vertex(*((Tessellator **)this + 13), v85, v89, v53);
        Tessellator::vertex(*((Tessellator **)this + 13), v83, v89, v53);
        Tessellator::vertex(*((Tessellator **)this + 13), v83, v87, v53);
        v57 = Tessellator::vertex(*((Tessellator **)this + 13), v85, v87, v53);
        v58 = (int *)*((_DWORD *)this + 10);
        if ( v58 == *((int **)this + 12) )
        {
          v77 = *((_DWORD *)this + 11);
          v105 = (int *)*((_DWORD *)this + 10);
          v106 = v77;
          std::vector<bool>::_M_insert_aux((int)this + 32, v105, v77, v54);
        }
        else
        {
          v59 = *((_DWORD *)this + 11);
          v60 = v59 == 31;
          v61 = (_DWORD *)(v59 + 1);
          if ( v59 == 31 )
            v61 = v58 + 1;
          else
            *((_DWORD *)this + 11) = v61;
          if ( v59 == 31 )
          {
            *((_DWORD *)this + 10) = v61;
            v57 = 0;
          }
          v62 = 1 << v59;
          if ( v60 )
            *((_DWORD *)this + 11) = v57;
          v63 = *v58;
          if ( v54 )
            v64 = v62 | v63;
          else
            v64 = v63 & ~v62;
          *v58 = v64;
        }
      }
      ++v52;
      v53 = v53 + 1.0;
      if ( v97 >= v52 )
      {
        v55 = (unsigned __int8 *)v67;
        continue;
      }
      break;
    }
    v51 = v83;
LABEL_91:
    if ( v95 != ++a3 )
      continue;
    break;
  }
LABEL_92:
  v68 = 0;
  result = Tessellator::beginIndices(
             *((Tessellator **)this + 13),
             6 * (*((_DWORD *)this + 11) - *((_DWORD *)this + 9) + 8 * (*((_DWORD *)this + 10) - *((_DWORD *)this + 8))));
  v70 = (_DWORD *)*((_DWORD *)this + 8);
  v71 = *((_DWORD *)this + 9);
  v72 = (_DWORD *)*((_DWORD *)this + 10);
  v73 = *((_DWORD *)this + 11);
  while ( 1 )
  {
    v75 = v68;
    v68 += 4;
    if ( v72 == v70 && v73 == v71 )
      break;
    result = Tessellator::quad(*((Tessellator **)this + 13), v75, ((1 << v71) & *v70) != 0);
    v74 = v71 + 1;
    if ( v71 == 31 )
    {
      ++v70;
      v74 = 0;
    }
    v71 = v74;
  }
  return result;
}


// ===== DATA _ZTV18TextureTessellator @ 0x429b80 =====
// hex: 00000000000000006dfe1500b50e1600f1ce1500000000000000000000000000
// ===== DATA _ZTV18TextureTessellator_ptr @ 0x4816c4 =====
// hex: 809b420080894200700cfa0098faf90038aef5002caef500b51f1600787e4200
