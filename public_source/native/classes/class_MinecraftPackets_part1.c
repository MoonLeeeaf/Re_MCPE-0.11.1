// ===== _ZN16MinecraftPackets12createPacketEi @ 0x2939b0 =====
MinecraftPackets *__fastcall MinecraftPackets::createPacket(MinecraftPackets *this, int a2)
{
  Packet *v3; // r6
  Packet *v5; // r6
  int v6; // r6
  Packet *v7; // r6
  _DWORD *v8; // r6
  Packet *v9; // r6
  Packet *v10; // r6
  Packet *v11; // r6
  Packet *v12; // r6
  int v13; // r6
  Packet *v14; // r6
  Packet *v15; // r6
  _QWORD *v16; // r6
  Packet *v17; // r6
  int *v18; // kr00_4
  int v19; // r2
  int v20; // r6
  Packet *v21; // r6
  Packet *v22; // r6
  Packet *v23; // r6
  int v24; // r6
  int *v25; // kr04_4
  int v26; // r2
  int v27; // r6
  _DWORD *v28; // kr08_4
  int v29; // r0
  Packet *v30; // r6
  int v31; // r6
  int v32; // r6
  Packet *v33; // r6
  int *v34; // kr0C_4
  int v35; // r1
  Packet *v36; // r6
  int v37; // r6
  int v38; // r6
  int v39; // r6
  Packet *v40; // r6
  int v41; // r6
  int v42; // r6
  _QWORD *v43; // r6
  int v44; // r6
  int v45; // r6
  Packet *v46; // r6
  Packet *v47; // r6
  int v48; // r6
  Packet *v49; // r6
  int v50; // r6

  switch ( a2 )
  {
    case 130:
      v50 = operator new(0x28u);
      Packet::Packet((Packet *)v50);
      *(_DWORD *)v50 = &off_42A9E8;
      RakNet::RakString::RakString((RakNet::RakString *)(v50 + 16));
      *(_DWORD *)(v50 + 24) = -1;
      *(_DWORD *)(v50 + 20) = 0;
      *(_DWORD *)(v50 + 28) = -1;
      *(_BYTE *)(v50 + 12) = 1;
      *(_DWORD *)(v50 + 36) = &dword_FAFC44;
      *(_DWORD *)this = v50;
      return this;
    case 131:
      v49 = (Packet *)operator new(0x14u);
      Packet::Packet(v49);
      *(_DWORD *)v49 = &off_4346D8;
      *(_DWORD *)this = v49;
      return this;
    case 132:
      v48 = operator new(0x14u);
      Packet::Packet((Packet *)v48);
      *(_DWORD *)v48 = &off_434818;
      RakNet::RakString::RakString((RakNet::RakString *)(v48 + 16));
      *(_DWORD *)this = v48;
      return this;
    case 133:
      v47 = (Packet *)operator new(0x24u);
      Packet::Packet(v47);
      *(_DWORD *)v47 = &off_42A900;
      *((_DWORD *)v47 + 6) = 0;
      *((_DWORD *)v47 + 7) = 0;
      *((_DWORD *)v47 + 4) = &dword_FAFC44;
      *((_DWORD *)v47 + 5) = &dword_FAFC44;
      *((_DWORD *)v47 + 8) = 0;
      *(_DWORD *)this = v47;
      return this;
    case 134:
      v46 = (Packet *)operator new(0x18u);
      Packet::Packet(v46);
      *(_DWORD *)v46 = &off_434778;
      *(_DWORD *)this = v46;
      return this;
    case 135:
      v45 = operator new(0x48u);
      Packet::Packet((Packet *)v45);
      *(_DWORD *)(v45 + 56) = 0;
      *(_QWORD *)(v45 + 48) = -1;
      *(_DWORD *)(v45 + 60) = 0;
      *(_DWORD *)(v45 + 28) = 0;
      *(_DWORD *)v45 = &off_434798;
      *(_DWORD *)(v45 + 64) = 0;
      *(_DWORD *)(v45 + 32) = 0;
      *(_DWORD *)(v45 + 36) = 0;
      *(_DWORD *)this = v45;
      return this;
    case 136:
      v44 = operator new(0x70u);
      Packet::Packet((Packet *)v44);
      *(_DWORD *)v44 = &off_434678;
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)(v44 + 16));
      RakNet::RakString::RakString((RakNet::RakString *)(v44 + 32));
      *(_DWORD *)(v44 + 48) = 0;
      *(_DWORD *)(v44 + 52) = 0;
      *(_QWORD *)(v44 + 40) = -1;
      *(_DWORD *)(v44 + 56) = 0;
      *(_DWORD *)(v44 + 60) = 0;
      *(_DWORD *)(v44 + 64) = 0;
      *(_DWORD *)(v44 + 68) = 0;
      *(_DWORD *)(v44 + 88) = 0;
      *(_DWORD *)(v44 + 92) = 0;
      *(_DWORD *)(v44 + 96) = 0;
      *(_DWORD *)(v44 + 108) = 0;
      *(_BYTE *)(v44 + 12) = 1;
      *(_DWORD *)(v44 + 104) = &dword_FAFC44;
      *(_DWORD *)this = v44;
      return this;
    case 137:
      v43 = (_QWORD *)operator new(0x28u);
      Packet::Packet((Packet *)v43);
      v43[2] = -1;
      *(_DWORD *)v43 = &off_434718;
      RakNet::RakNetGUID::RakNetGUID((RakNet::RakNetGUID *)(v43 + 3));
      *(_DWORD *)this = v43;
      return this;
    case 138:
      v42 = operator new(0x58u);
      Packet::Packet((Packet *)v42);
      *(_DWORD *)(v42 + 40) = 0;
      *(_QWORD *)(v42 + 48) = -1;
      *(_DWORD *)(v42 + 44) = 0;
      *(_DWORD *)(v42 + 16) = 0;
      *(_DWORD *)v42 = &off_434618;
      *(_DWORD *)(v42 + 64) = 0;
      *(_DWORD *)(v42 + 20) = 0;
      *(_DWORD *)(v42 + 68) = 0;
      *(_DWORD *)(v42 + 24) = 0;
      *(_DWORD *)(v42 + 72) = 0;
      *(_DWORD *)(v42 + 28) = 0;
      *(_DWORD *)(v42 + 76) = 0;
      *(_DWORD *)(v42 + 32) = 0;
      *(_DWORD *)(v42 + 80) = 0;
      *(_DWORD *)(v42 + 36) = 0;
      *(_DWORD *)(v42 + 84) = 0;
      *(_DWORD *)this = v42;
      return this;
    case 139:
      v33 = (Packet *)operator new(0x18u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'RemoveEntityPacket;
      goto LABEL_30;
    case 140:
      v41 = operator new(0x38u);
      Packet::Packet((Packet *)v41);
      *(_DWORD *)(v41 + 24) = 0;
      *(_QWORD *)(v41 + 16) = -1;
      *(_DWORD *)(v41 + 28) = 0;
      *(_DWORD *)(v41 + 32) = 0;
      *(_DWORD *)v41 = &off_434638;
      *(_DWORD *)(v41 + 36) = 0;
      *(_DWORD *)(v41 + 40) = 0;
      *(_DWORD *)(v41 + 44) = 0;
      *(_DWORD *)this = v41;
      return this;
    case 141:
      v40 = (Packet *)operator new(0x20u);
      Packet::Packet(v40);
      *((_QWORD *)v40 + 2) = -1;
      *((_QWORD *)v40 + 3) = -1;
      *(_DWORD *)v40 = &off_43A860;
      *(_DWORD *)this = v40;
      return this;
    case 142:
      v24 = operator new(0x1Cu);
      Packet::Packet((Packet *)v24);
      v25 = (int *)&`vtable for'MoveEntityPacket;
      goto LABEL_23;
    case 143:
      v39 = operator new(0x38u);
      Packet::Packet((Packet *)v39);
      *(_DWORD *)(v39 + 24) = 0;
      *(_QWORD *)(v39 + 16) = -1;
      *(_DWORD *)(v39 + 28) = 0;
      *(_DWORD *)(v39 + 32) = 0;
      *(_DWORD *)v39 = &off_42D170;
      *(_DWORD *)(v39 + 36) = 0;
      *(_DWORD *)(v39 + 40) = 0;
      *(_DWORD *)this = v39;
      return this;
    case 144:
      v27 = operator new(0x28u);
      Packet::Packet((Packet *)v27);
      v28 = &`vtable for'RemoveBlockPacket;
      goto LABEL_25;
    case 145:
      v24 = operator new(0x1Cu);
      Packet::Packet((Packet *)v24);
      v25 = (int *)&`vtable for'UpdateBlockPacket;
      goto LABEL_23;
    case 146:
      v38 = operator new(0x30u);
      Packet::Packet((Packet *)v38);
      *(_QWORD *)(v38 + 16) = -1;
      *(_DWORD *)(v38 + 36) = -1;
      *(_DWORD *)(v38 + 24) = 0;
      *(_DWORD *)v38 = &off_434658;
      *(_DWORD *)(v38 + 28) = 0;
      *(_DWORD *)(v38 + 32) = 0;
      *(_DWORD *)(v38 + 40) = &dword_FAFC44;
      *(_DWORD *)this = v38;
      return this;
    case 147:
      v37 = operator new(0x2Cu);
      Packet::Packet((Packet *)v37);
      *(_DWORD *)(v37 + 16) = 0;
      *(_BYTE *)(v37 + 12) = 1;
      *(_DWORD *)(v37 + 20) = 0;
      *(_DWORD *)(v37 + 24) = 0;
      *(_DWORD *)v37 = &off_438110;
      *(_DWORD *)(v37 + 32) = 0;
      *(_DWORD *)(v37 + 36) = 0;
      *(_DWORD *)(v37 + 40) = 0;
      *(_DWORD *)this = v37;
      return this;
    case 148:
      v17 = (Packet *)operator new(0x20u);
      Packet::Packet(v17);
      v18 = (int *)&`vtable for'LevelEventPacket;
      goto LABEL_17;
    case 149:
      v36 = (Packet *)operator new(0x24u);
      Packet::Packet(v36);
      *(_DWORD *)v36 = &off_4347B8;
      *(_DWORD *)this = v36;
      return this;
    case 150:
      v33 = (Packet *)operator new(0x20u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'EntityEventPacket;
      goto LABEL_30;
    case 151:
      v33 = (Packet *)operator new(0x20u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'MobEffectPacket;
      goto LABEL_30;
    case 152:
      v33 = (Packet *)operator new(0x20u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'PlayerEquipmentPacket;
      goto LABEL_30;
    case 153:
      v33 = (Packet *)operator new(0x20u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'PlayerArmorEquipmentPacket;
      goto LABEL_30;
    case 154:
      v33 = (Packet *)operator new(0x18u);
      Packet::Packet(v33);
      v34 = (int *)&`vtable for'InteractPacket;
LABEL_30:
      v35 = *v34;
      *((_QWORD *)v33 + 2) = -1;
      *(_DWORD *)v33 = v35 + 8;
      *(_DWORD *)this = v33;
      return this;
    case 155:
      v32 = operator new(0x58u);
      Packet::Packet((Packet *)v32);
      *(_DWORD *)(v32 + 32) = 0;
      *(_QWORD *)(v32 + 56) = -1;
      *(_DWORD *)(v32 + 36) = 0;
      *(_DWORD *)(v32 + 16) = 0;
      *(_DWORD *)v32 = &off_42A508;
      *(_DWORD *)(v32 + 40) = 0;
      *(_DWORD *)(v32 + 20) = 0;
      *(_DWORD *)(v32 + 44) = 0;
      *(_DWORD *)(v32 + 24) = 0;
      *(_DWORD *)(v32 + 48) = 0;
      *(_DWORD *)(v32 + 52) = 0;
      ItemInstance::ItemInstance((ItemInstance *)(v32 + 68));
      *(_DWORD *)this = v32;
      return this;
    case 156:
      v31 = operator new(0x30u);
      Packet::Packet((Packet *)v31);
      *(_QWORD *)(v31 + 40) = -1;
      *(_DWORD *)(v31 + 16) = 0;
      *(_DWORD *)v31 = &off_42D190;
      *(_DWORD *)(v31 + 20) = 0;
      *(_DWORD *)(v31 + 24) = 0;
      *(_DWORD *)(v31 + 28) = 0;
      *(_DWORD *)(v31 + 32) = 0;
      *(_DWORD *)this = v31;
      return this;
    case 157:
      v30 = (Packet *)operator new(0x10u);
      Packet::Packet(v30);
      *(_DWORD *)v30 = &off_437900;
      *(_DWORD *)this = v30;
      return this;
    case 158:
      v27 = operator new(0x28u);
      Packet::Packet((Packet *)v27);
      v28 = &`vtable for'SetEntityDataPacket;
LABEL_25:
      v29 = *v28 + 8;
      *(_QWORD *)(v27 + 16) = -1;
      *(_DWORD *)(v27 + 24) = 0;
      *(_DWORD *)v27 = v29;
      *(_DWORD *)(v27 + 28) = 0;
      *(_DWORD *)(v27 + 32) = 0;
      *(_DWORD *)this = v27;
      return this;
    case 159:
      v24 = operator new(0x1Cu);
      Packet::Packet((Packet *)v24);
      v25 = (int *)&`vtable for'SetEntityMotionPacket;
LABEL_23:
      v26 = *v25;
      *(_DWORD *)(v24 + 16) = 0;
      *(_BYTE *)(v24 + 12) = 1;
      *(_DWORD *)(v24 + 20) = 0;
      *(_DWORD *)v24 = v26 + 8;
      *(_DWORD *)(v24 + 24) = 0;
      *(_DWORD *)this = v24;
      return this;
    case 160:
      v23 = (Packet *)operator new(0x28u);
      Packet::Packet(v23);
      *((_QWORD *)v23 + 3) = -1;
      *((_QWORD *)v23 + 4) = -1;
      *(_DWORD *)v23 = &off_42A9C8;
      *(_DWORD *)this = v23;
      return this;
    case 161:
      v22 = (Packet *)operator new(0x14u);
      Packet::Packet(v22);
      *(_DWORD *)v22 = &off_434738;
      *(_DWORD *)this = v22;
      return this;
    case 162:
      v21 = (Packet *)operator new(0x1Cu);
      Packet::Packet(v21);
      *((_DWORD *)v21 + 4) = 0;
      *((_DWORD *)v21 + 5) = 0;
      *(_DWORD *)v21 = &off_434758;
      *((_DWORD *)v21 + 6) = 0;
      *(_DWORD *)this = v21;
      return this;
    case 163:
      v20 = operator new(0x20u);
      Packet::Packet((Packet *)v20);
      *(_DWORD *)(v20 + 28) = 0;
      *(_QWORD *)(v20 + 16) = -1;
      *(_DWORD *)v20 = &off_42D0D0;
      *(_DWORD *)this = v20;
      return this;
    case 164:
      v17 = (Packet *)operator new(0x1Cu);
      Packet::Packet(v17);
      v18 = (int *)&`vtable for'RespawnPacket;
LABEL_17:
      v19 = *v18;
      *((_DWORD *)v17 + 4) = 0;
      *((_DWORD *)v17 + 5) = 0;
      *((_DWORD *)v17 + 6) = 0;
      *(_DWORD *)v17 = v19 + 8;
      *(_DWORD *)this = v17;
      return this;
    case 165:
      v16 = (_QWORD *)operator new(0x30u);
      Packet::Packet((Packet *)v16);
      v16[2] = -1;
      *(_DWORD *)v16 = &off_42D130;
      ItemInstance::ItemInstance((ItemInstance *)((char *)v16 + 28));
      *(_DWORD *)this = v16;
      return this;
    case 166:
      v15 = (Packet *)operator new(0x20u);
      Packet::Packet(v15);
      *((_DWORD *)v15 + 5) = 0;
      *((_DWORD *)v15 + 6) = 0;
      *(_DWORD *)v15 = &off_437870;
      *((_DWORD *)v15 + 7) = 0;
      *(_DWORD *)this = v15;
      return this;
    case 167:
      v14 = (Packet *)operator new(0x10u);
      Packet::Packet(v14);
      *(_DWORD *)v14 = &off_42D0F0;
      *(_DWORD *)this = v14;
      return this;
    case 168:
      v13 = operator new(0x24u);
      Packet::Packet((Packet *)v13);
      *(_DWORD *)v13 = &off_42D110;
      ItemInstance::ItemInstance((ItemInstance *)(v13 + 20));
      *(_DWORD *)this = v13;
      return this;
    case 169:
      v12 = (Packet *)operator new(0x14u);
      Packet::Packet(v12);
      *(_DWORD *)v12 = &off_437890;
      *(_DWORD *)this = v12;
      return this;
    case 170:
      v11 = (Packet *)operator new(0x28u);
      Packet::Packet(v11);
      *((_DWORD *)v11 + 4) = 0;
      *((_DWORD *)v11 + 5) = 0;
      *(_DWORD *)v11 = &off_4346B8;
      *((_DWORD *)v11 + 6) = 0;
      *((_DWORD *)v11 + 7) = 0;
      *((_DWORD *)v11 + 8) = 0;
      *((_DWORD *)v11 + 9) = 0;
      *(_DWORD *)this = v11;
      return this;
    case 171:
      v10 = (Packet *)operator new(0x14u);
      Packet::Packet(v10);
      *(_DWORD *)v10 = &off_43A820;
      *(_DWORD *)this = v10;
      return this;
    case 172:
      v9 = (Packet *)operator new(0x14u);
      Packet::Packet(v9);
      *(_DWORD *)v9 = &off_434698;
      *(_DWORD *)this = v9;
      return this;
    case 173:
      v8 = (_DWORD *)operator new(0x3Cu);
      Packet::Packet((Packet *)v8);
      v8[4] = 0;
      v8[5] = 0;
      *v8 = &off_43A880;
      v8[6] = 0;
      CompoundTag::CompoundTag((CompoundTag *)(v8 + 7));
      *(_DWORD *)this = v8;
      return this;
    case 174:
      v7 = (Packet *)operator new(0x1Cu);
      Packet::Packet(v7);
      *(_DWORD *)v7 = &off_42D210;
      *(_DWORD *)this = v7;
      return this;
    case 175:
      v6 = operator new(0x1Cu);
      Packet::Packet((Packet *)v6);
      *(_DWORD *)(v6 + 16) = 0;
      *(_DWORD *)(v6 + 20) = 0;
      *(_DWORD *)v6 = &off_42A9A8;
      *(_BYTE *)(v6 + 12) = 1;
      *(_DWORD *)(v6 + 24) = &dword_FAFC44;
      *(_DWORD *)this = v6;
      return this;
    case 176:
      v5 = (Packet *)operator new(0x14u);
      Packet::Packet(v5);
      *(_DWORD *)v5 = &off_4347F8;
      *(_DWORD *)this = v5;
      return this;
    case 177:
      v3 = (Packet *)operator new(0x18u);
      Packet::Packet(v3);
      *(_DWORD *)v3 = &off_438CB8;
      *((_DWORD *)v3 + 4) = &dword_FAFC44;
      *((_DWORD *)v3 + 5) = &dword_FAFC44;
      *(_DWORD *)this = v3;
      return this;
    default:
      *(_DWORD *)this = 0;
      return this;
  }
}


