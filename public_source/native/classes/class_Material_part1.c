// ===== _ZN8Material17teardownMaterialsEv @ 0x2c18d0 =====
void __fastcall Material::teardownMaterials(Material *this)
{
  if ( Material::air )
  {
    operator delete((void *)Material::air);
    Material::air = 0;
  }
  if ( Material::dirt )
  {
    operator delete((void *)Material::dirt);
    Material::dirt = 0;
  }
  if ( Material::wood )
  {
    operator delete((void *)Material::wood);
    Material::wood = 0;
  }
  if ( Material::stone )
  {
    operator delete((void *)Material::stone);
    Material::stone = 0;
  }
  if ( Material::metal )
  {
    operator delete((void *)Material::metal);
    Material::metal = 0;
  }
  if ( Material::water )
  {
    operator delete((void *)Material::water);
    Material::water = 0;
  }
  if ( Material::lava )
  {
    operator delete((void *)Material::lava);
    Material::lava = 0;
  }
  if ( Material::leaves )
  {
    operator delete((void *)Material::leaves);
    Material::leaves = 0;
  }
  if ( Material::plant )
  {
    operator delete((void *)Material::plant);
    Material::plant = 0;
  }
  if ( Material::replaceable_plant )
  {
    operator delete((void *)Material::replaceable_plant);
    Material::replaceable_plant = 0;
  }
  if ( Material::sponge )
  {
    operator delete((void *)Material::sponge);
    Material::sponge = 0;
  }
  if ( Material::cloth )
  {
    operator delete((void *)Material::cloth);
    Material::cloth = 0;
  }
  if ( Material::fire )
  {
    operator delete((void *)Material::fire);
    Material::fire = 0;
  }
  if ( Material::sand )
  {
    operator delete((void *)Material::sand);
    Material::sand = 0;
  }
  if ( Material::decoration )
  {
    operator delete((void *)Material::decoration);
    Material::decoration = 0;
  }
  if ( Material::glass )
  {
    operator delete((void *)Material::glass);
    Material::glass = 0;
  }
  if ( Material::explosive )
  {
    operator delete((void *)Material::explosive);
    Material::explosive = 0;
  }
  if ( Material::coral )
  {
    operator delete((void *)Material::coral);
    Material::coral = 0;
  }
  if ( Material::ice )
  {
    operator delete((void *)Material::ice);
    Material::ice = 0;
  }
  if ( Material::topSnow )
  {
    operator delete((void *)Material::topSnow);
    Material::topSnow = 0;
  }
  if ( Material::snow )
  {
    operator delete((void *)Material::snow);
    Material::snow = 0;
  }
  if ( Material::cactus )
  {
    operator delete((void *)Material::cactus);
    Material::cactus = 0;
  }
  if ( Material::clay )
  {
    operator delete((void *)Material::clay);
    Material::clay = 0;
  }
  if ( Material::vegetable )
  {
    operator delete((void *)Material::vegetable);
    Material::vegetable = 0;
  }
  if ( Material::portal )
  {
    operator delete((void *)Material::portal);
    Material::portal = 0;
  }
  if ( Material::cake )
  {
    operator delete((void *)Material::cake);
    Material::cake = 0;
  }
  if ( Material::web )
  {
    operator delete((void *)Material::web);
    Material::web = 0;
  }
}


// ===== _ZN8Material14setReplaceableEv @ 0x2c1af8 =====
int __fastcall Material::setReplaceable(int this)
{
  *(_BYTE *)(this + 3) = 1;
  return this;
}


// ===== _ZN8MaterialC2ENS_4TypeEf @ 0x2c1b00 =====
// Alternative name is '_ZN8MaterialC1ENS_4TypeEf'
void __fastcall Material::Material(Material *this, int a2, int a3)
{
  *((_DWORD *)this + 2) = a3;
  *(_BYTE *)this = 0;
  *((_BYTE *)this + 1) = 0;
  *((_BYTE *)this + 3) = 0;
  *((_BYTE *)this + 4) = 0;
  *((_BYTE *)this + 2) = 1;
  *((_BYTE *)this + 12) = 1;
  switch ( a2 )
  {
    case 1:
      *((_BYTE *)this + 13) = 0;
      *((_BYTE *)this + 12) = 0;
      Material::setReplaceable((int)this);
      break;
    case 2:
      *((_BYTE *)this + 13) = 0;
      *((_BYTE *)this + 12) = 0;
      *((_BYTE *)this + 4) = 1;
      Material::setReplaceable((int)this);
      break;
    case 3:
    case 4:
      *((_BYTE *)this + 13) = 0;
      *((_BYTE *)this + 12) = 0;
      break;
    default:
      *((_BYTE *)this + 13) = 1;
      break;
  }
}


// ===== _ZN8Material12setFlammableEv @ 0x2c1b58 =====
_BYTE *__fastcall Material::setFlammable(_BYTE *this)
{
  *this = 1;
  return this;
}


// ===== _ZN8Material23setNotAlwaysDestroyableEv @ 0x2c1b60 =====
int __fastcall Material::setNotAlwaysDestroyable(int this)
{
  *(_BYTE *)(this + 2) = 0;
  return this;
}


// ===== _ZN8Material17setNeverBuildableEv @ 0x2c1b68 =====
int __fastcall Material::setNeverBuildable(int this)
{
  *(_BYTE *)(this + 1) = 1;
  return this;
}


// ===== _ZN8Material20setNotBlockingMotionEv @ 0x2c1b70 =====
int __fastcall Material::setNotBlockingMotion(int this)
{
  *(_BYTE *)(this + 12) = 0;
  return this;
}


// ===== _ZN8Material13initMaterialsEv @ 0x2c1b78 =====
int __fastcall Material::initMaterials(Material *this)
{
  Material *v1; // r6
  Material *v2; // r7
  Material *v3; // r7
  Material *v4; // r7
  Material *v5; // r7
  Material *v6; // r7
  Material *v7; // r7
  Material *v8; // r7
  _BYTE *v9; // r0
  Material *v10; // r7
  Material *v11; // r7
  _BYTE *v12; // r0
  Material *v13; // r7
  Material *v14; // r7
  Material *v15; // r7
  Material *v16; // r7
  Material *v17; // r7
  Material *v18; // r7
  Material *v19; // r7
  Material *v20; // r7
  _BYTE *v21; // r0
  Material *v22; // r7
  Material *v23; // r7
  Material *v24; // r7
  int v25; // r0
  int v26; // r0
  Material *v27; // r7
  Material *v28; // r7
  Material *v29; // r7
  Material *v30; // r7
  Material *v31; // r7
  Material *v32; // r5
  Material *v33; // r5
  int v34; // r0
  int result; // r0

  v1 = (Material *)operator new(0x10u);
  Material::Material(v1, 1, 1065353216);
  Material::air = (int)v1;
  v2 = (Material *)operator new(0x10u);
  Material::Material(v2, 0, 0);
  Material::dirt = (int)v2;
  v3 = (Material *)operator new(0x10u);
  Material::Material(v3, 0, 0);
  Material::wood = (int)Material::setFlammable(v3);
  v4 = (Material *)operator new(0x10u);
  Material::Material(v4, 0, 0);
  Material::stone = Material::setNotAlwaysDestroyable((int)v4);
  v5 = (Material *)operator new(0x10u);
  Material::Material(v5, 0, 0);
  Material::metal = Material::setNotAlwaysDestroyable((int)v5);
  v6 = (Material *)operator new(0x10u);
  Material::Material(v6, 2, 1065353216);
  Material::water = (int)v6;
  v7 = (Material *)operator new(0x10u);
  Material::Material(v7, 2, 1065353216);
  Material::lava = (int)v7;
  v8 = (Material *)operator new(0x10u);
  Material::Material(v8, 0, 1056964608);
  v9 = (_BYTE *)Material::setNeverBuildable((int)v8);
  Material::leaves = (int)Material::setFlammable(v9);
  v10 = (Material *)operator new(0x10u);
  Material::Material(v10, 3, 1065353216);
  Material::plant = (int)v10;
  v11 = (Material *)operator new(0x10u);
  Material::Material(v11, 3, 1065353216);
  v12 = Material::setFlammable(v11);
  Material::replaceable_plant = Material::setReplaceable((int)v12);
  v13 = (Material *)operator new(0x10u);
  Material::Material(v13, 0, 0);
  Material::sponge = (int)v13;
  v14 = (Material *)operator new(0x10u);
  Material::Material(v14, 0, 1061997773);
  Material::cloth = (int)Material::setFlammable(v14);
  v15 = (Material *)operator new(0x10u);
  Material::Material(v15, 0, 1036831949);
  Material::bed = (int)v15;
  v16 = (Material *)operator new(0x10u);
  Material::Material(v16, 1, 1065353216);
  Material::fire = (int)v16;
  v17 = (Material *)operator new(0x10u);
  Material::Material(v17, 0, 0);
  Material::sand = (int)v17;
  v18 = (Material *)operator new(0x10u);
  Material::Material(v18, 3, 1065353216);
  Material::decoration = (int)v18;
  v19 = (Material *)operator new(0x10u);
  Material::Material(v19, 0, 1065353216);
  Material::glass = Material::setNeverBuildable((int)v19);
  v20 = (Material *)operator new(0x10u);
  Material::Material(v20, 0, 0);
  v21 = Material::setFlammable(v20);
  Material::explosive = Material::setNeverBuildable((int)v21);
  v22 = (Material *)operator new(0x10u);
  Material::Material(v22, 0, 0);
  Material::coral = (int)v22;
  v23 = (Material *)operator new(0x10u);
  Material::Material(v23, 0, 0);
  Material::ice = Material::setNeverBuildable((int)v23);
  v24 = (Material *)operator new(0x10u);
  Material::Material(v24, 3, 1063507722);
  v25 = Material::setReplaceable((int)v24);
  v26 = Material::setNeverBuildable(v25);
  Material::topSnow = Material::setNotAlwaysDestroyable(v26);
  v27 = (Material *)operator new(0x10u);
  Material::Material(v27, 0, 0);
  Material::snow = Material::setNotAlwaysDestroyable((int)v27);
  v28 = (Material *)operator new(0x10u);
  Material::Material(v28, 0, 1056964608);
  Material::cactus = Material::setNeverBuildable((int)v28);
  v29 = (Material *)operator new(0x10u);
  Material::Material(v29, 0, 0);
  Material::clay = (int)v29;
  v30 = (Material *)operator new(0x10u);
  Material::Material(v30, 0, 0);
  Material::vegetable = (int)v30;
  v31 = (Material *)operator new(0x10u);
  Material::Material(v31, 4, 0);
  Material::portal = (int)v31;
  v32 = (Material *)operator new(0x10u);
  Material::Material(v32, 0, 1061997773);
  Material::cake = (int)v32;
  v33 = (Material *)operator new(0x10u);
  Material::Material(v33, 0, 1061997773);
  v34 = Material::setNotBlockingMotion((int)v33);
  result = Material::setNotAlwaysDestroyable(v34);
  Material::web = result;
  return result;
}


// ===== DATA _ZN8Material4woodE_ptr @ 0x481624 =====
// hex: 0828fa00d0994200207e42006830430090784200608c42004823430090fbf900
// ===== DATA _ZN8Material3airE_ptr @ 0x481660 =====
// hex: 1028fa0020ccf90034caf9009ccbf900fcd8f90080fcfa00c0984200508f4200
// ===== DATA _ZN8Material10decorationE_ptr @ 0x481800 =====
// hex: d427fa00188a420000d9f9004cd3f900a88c4200fccaf9002cccf900cccaf900
// ===== DATA _ZN8Material3bedE_ptr @ 0x481944 =====
// hex: e027fa0030a1420013ff3e00aca73d00f4a83d00ec0bfa00e08e4200d85bfa00
// ===== DATA _ZN8Material5waterE_ptr @ 0x4819a4 =====
// hex: fc27fa00c08d4200e8f9f900acf9f900209c4200b08c4300e0adf500f8adf500
// ===== DATA _ZN8Material4lavaE_ptr @ 0x481c14 =====
// hex: f827fa00e0f9f90084f9f9007cf9f900dcf9f90070f9f90078f9f9009cf9f900
// ===== DATA _ZN8Material5plantE_ptr @ 0x481c70 =====
// hex: f027fa00640cfa0008be420030d7430010d74300500cfa0018ccf90000b94200
// ===== DATA _ZN8Material4sandE_ptr @ 0x4821e8 =====
// hex: d827fa00a8f542000c28fa0068f34200a827fa00c8d7420030f142000428fa00
// ===== DATA _ZN8Material4dirtE_ptr @ 0x4821f0 =====
// hex: 0c28fa0068f34200a827fa00c8d7420030f142000428fa00d0ec420008e64200
// ===== DATA _ZN8Material4cakeE_ptr @ 0x4821f8 =====
// hex: a827fa00c8d7420030f142000428fa00d0ec420008e64200e8274300d0c9f900
// ===== DATA _ZN8Material5stoneE_ptr @ 0x482204 =====
// hex: 0428fa00d0ec420008e64200e8274300d0c9f9001428fa00f427fa0048284300
// ===== DATA _ZN8Material6leavesE_ptr @ 0x48221c =====
// hex: f427fa004828430068d1420008d2420010214300a00a4800b00a48002c22fa00
// ===== DATA _ZN8Material9vegetableE_ptr @ 0x482310 =====
// hex: b027fa008ccbf90088cbf90028ccf9009cf83e006cf83e0084f83e0010cbf900
// ===== DATA _ZN8Material7topSnowE_ptr @ 0x482338 =====
// hex: c027fa00bc27fa007821fa0080244300d82943009824430038164300f0154300
// ===== DATA _ZN8Material4snowE_ptr @ 0x48233c =====
// hex: bc27fa007821fa0080244300d82943009824430038164300f015430020164300
// ===== DATA _ZN8Material5clothE_ptr @ 0x4823a4 =====
// hex: e427fa0050e942005839430000154300a8154300781543004815430018154300
// ===== DATA _ZN8Material5glassE_ptr @ 0x482420 =====
// hex: d027fa0010db420028dc420084d8f900a4cbf90094d8f900a427fa0018f04200
// ===== DATA _ZN8Material3webE_ptr @ 0x482438 =====
// hex: a427fa0018f0420094caf90074d8f9000028fa00f0e4420068cbf90064cbf900
// ===== DATA _ZN8Material5metalE_ptr @ 0x482448 =====
// hex: 0028fa00f0e4420068cbf90064cbf900b0d64200c0e24200e0f7420060cbf900
// ===== DATA _ZN8Material3iceE_ptr @ 0x48247c =====
// hex: c427fa0060de420000ccf900b8eb42002ccbf900b427fa00e0d8420038e84200
// ===== DATA _ZN8Material4clayE_ptr @ 0x482490 =====
// hex: b427fa00e0d8420038e84200a0cbf90080caf90064caf90078df42004ccaf900
// ===== DATA _ZN8Material4fireE_ptr @ 0x482724 =====
// hex: dc27fa00a85a4300f05e43003046430090464300f046430010474300f0504300
// ===== DATA _ZN8Material9explosiveE_ptr @ 0x4827a0 =====
// hex: cc27fa00f875430094fbf900a04a4300904c4300ec31fa00f8fd3e00b0064800
// ===== DATA _ZN8Material17replaceable_plantE_ptr @ 0x482f48 =====
// hex: ec27fa00389b430080834300909243007027fa006827fa009c27fa009827fa00
// ===== DATA _ZN8Material6spongeE_ptr @ 0x4833a0 =====
// hex: e827fa00c827fa00b827fa00ac27fa0028e4430050ed4300e8d043006427fa00
// ===== DATA _ZN8Material5coralE_ptr @ 0x4833a4 =====
// hex: c827fa00b827fa00ac27fa0028e4430050ed4300e8d043006427fa006027fa00
// ===== DATA _ZN8Material6cactusE_ptr @ 0x4833a8 =====
// hex: b827fa00ac27fa0028e4430050ed4300e8d043006427fa006027fa004827fa00
// ===== DATA _ZN8Material6portalE_ptr @ 0x4833ac =====
// hex: ac27fa0028e4430050ed4300e8d043006427fa006027fa004827fa0078ef4300
// ===== DATA _ZN8Material3webE @ 0xfa27a4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4cakeE @ 0xfa27a8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material6portalE @ 0xfa27ac =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material9vegetableE @ 0xfa27b0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4clayE @ 0xfa27b4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material6cactusE @ 0xfa27b8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4snowE @ 0xfa27bc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material7topSnowE @ 0xfa27c0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material3iceE @ 0xfa27c4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5coralE @ 0xfa27c8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material9explosiveE @ 0xfa27cc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5glassE @ 0xfa27d0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material10decorationE @ 0xfa27d4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4sandE @ 0xfa27d8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4fireE @ 0xfa27dc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material3bedE @ 0xfa27e0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5clothE @ 0xfa27e4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material6spongeE @ 0xfa27e8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material17replaceable_plantE @ 0xfa27ec =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5plantE @ 0xfa27f0 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material6leavesE @ 0xfa27f4 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4lavaE @ 0xfa27f8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5waterE @ 0xfa27fc =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5metalE @ 0xfa2800 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material5stoneE @ 0xfa2804 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4woodE @ 0xfa2808 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material4dirtE @ 0xfa280c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8Material3airE @ 0xfa2810 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
