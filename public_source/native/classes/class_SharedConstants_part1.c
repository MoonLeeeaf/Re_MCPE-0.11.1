// ===== _ZN15SharedConstants9isVersionEiiii @ 0x263f98 =====
bool __fastcall SharedConstants::isVersion(SharedConstants *this, int a2, int a3, int a4, int a5)
{
  bool v5; // zf
  _BOOL4 result; // r0
  bool v7; // zf

  v5 = this == 0;
  if ( !this )
    v5 = a2 == 11;
  result = v5;
  if ( v5 )
  {
    v7 = a3 == 1;
    if ( a3 == 1 )
      return a4 == 0;
    return v7;
  }
  return result;
}


// ===== _ZN15SharedConstants14getVersionCodeEiiii @ 0x263fb4 =====
int __fastcall SharedConstants::getVersionCode(SharedConstants *this, int a2, int a3, int a4, int a5)
{
  return 100000 * a2 + (_DWORD)&unk_989680 * (_DWORD)this + 1000 * a3 + a4;
}


// ===== _ZN15SharedConstants14getVersionCodeEv @ 0x263fdc =====
int __fastcall SharedConstants::getVersionCode(SharedConstants *this, int a2, int a3, int a4, int a5)
{
  return SharedConstants::getVersionCode(0, 11, 1, 0, a5);
}


// ===== DATA _ZN15SharedConstants23CurrentLevelChunkFormatE @ 0x3efdd8 =====
// hex: 0200000004000000100000006400000001000000010000001b0000001b000000
// ===== DATA _ZN15SharedConstants21CurrentStorageVersionE @ 0x3efddc =====
// hex: 04000000100000006400000001000000010000001b0000001b00000000000000
// ===== DATA _ZN15SharedConstants19LevelDBCompressorIDE @ 0x3efde0 =====
// hex: 100000006400000001000000010000001b0000001b0000000000000001000000
// ===== DATA _ZN15SharedConstants13MaxChatLengthE @ 0x3efde4 =====
// hex: 6400000001000000010000001b0000001b00000000000000010000000b000000
// ===== DATA _ZN15SharedConstants34GameProtocolLowestSupportedVersionE @ 0x3efde8 =====
// hex: 01000000010000001b0000001b00000000000000010000000b00000000000000
// ===== DATA _ZN15SharedConstants19GameProtocolVersionE @ 0x3efdec =====
// hex: 010000001b0000001b00000000000000010000000b000000000000000000f041
// ===== DATA _ZN15SharedConstants37NetworkProtocolLowestSupportedVersionE @ 0x3efdf0 =====
// hex: 1b0000001b00000000000000010000000b000000000000000000f04164726177
// ===== DATA _ZN15SharedConstants22NetworkProtocolVersionE @ 0x3efdf4 =====
// hex: 1b00000000000000010000000b000000000000000000f0416472617700000000
// ===== DATA _ZN15SharedConstants11BetaVersionE @ 0x3efdf8 =====
// hex: 00000000010000000b000000000000000000f041647261770000000000000000
// ===== DATA _ZN15SharedConstants12PatchVersionE @ 0x3efdfc =====
// hex: 010000000b000000000000000000f04164726177000000000000000000000000
// ===== DATA _ZN15SharedConstants12MinorVersionE @ 0x3efe00 =====
// hex: 0b000000000000000000f0416472617700000000000000000000000002000000
// ===== DATA _ZN15SharedConstants12MajorVersionE @ 0x3efe04 =====
// hex: 000000000000f041647261770000000000000000000000000200000060000000
// ===== DATA _ZN15SharedConstants22NetworkProtocolVersionE_ptr @ 0x48177c =====
// hex: f4fd3e003caef50028aef50008404800dc15fa00ecf9f9004079420008ccf900
// ===== DATA _ZN15SharedConstants21CurrentStorageVersionE_ptr @ 0x482750 =====
// hex: dcfd3e00b04b430028083f00dcf4f900904743005047430070474300f0474300
// ===== DATA _ZN15SharedConstants37NetworkProtocolLowestSupportedVersionE_ptr @ 0x482778 =====
// hex: f0fd3e00606f4300c05b43003426fa0000704300a04f4300a0704300b8714300
// ===== DATA _ZN15SharedConstants11BetaVersionE_ptr @ 0x4827b8 =====
// hex: f8fd3e00b0064800c00648009072430078754300a875430058def90010774300
// ===== DATA _ZN15SharedConstants12MajorVersionE_ptr @ 0x4832b4 =====
// hex: 04fe3e00fcfd3e0000fe3e00e5cd280049c82800b9282900a423fa0065872800
// ===== DATA _ZN15SharedConstants12PatchVersionE_ptr @ 0x4832b8 =====
// hex: fcfd3e0000fe3e00e5cd280049c82800b9282900a423fa0065872800b1462a00
// ===== DATA _ZN15SharedConstants12MinorVersionE_ptr @ 0x4832bc =====
// hex: 00fe3e00e5cd280049c82800b9282900a423fa0065872800b1462a009022fa00
// ===== DATA _ZN15SharedConstants23CurrentLevelChunkFormatE_ptr @ 0x483448 =====
// hex: d8fd3e00b50a2b00c92a2b00f52a2b0045512b00392b2b004026fa00a1412b00
