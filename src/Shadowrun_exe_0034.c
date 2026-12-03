// Ghidra decompile of Shadowrun.exe - chunk 34

// 007f2dd0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined1 auStack_32 [6];
  undefined **local_2c;
  undefined4 local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e59fd0;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_1c;
  sr::ObjectModel::ctor_dtor(param_1);
  *in_ECX = sr::BipedModel::vftable;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  in_ECX[0x123] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  in_ECX[0x170] = 0;
  in_ECX[0x171] = 0;
  in_ECX[0x172] = 0;
  in_ECX[0x17a] = 0;
  in_ECX[0x17b] = 0;
  in_ECX[0x17c] = 0;
  in_ECX[0x17d] = 0;
  in_ECX[0x17e] = 0;
  in_ECX[0x17f] = 0;
  local_14 = 0;
  in_ECX[0x180] = 0;
  in_ECX[0x181] = 0;
  iVar3 = ctor_dtor(uVar2);
  in_ECX[0x185] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x185] + 4) = in_ECX[0x185];
  *(undefined4 *)in_ECX[0x185] = in_ECX[0x185];
  *(undefined4 *)(in_ECX[0x185] + 8) = in_ECX[0x185];
  in_ECX[0x186] = 0;
  local_14._0_1_ = 1;
  iVar3 = ctor_dtor();
  in_ECX[0x188] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x188] + 4) = in_ECX[0x188];
  *(undefined4 *)in_ECX[0x188] = in_ECX[0x188];
  *(undefined4 *)(in_ECX[0x188] + 8) = in_ECX[0x188];
  in_ECX[0x189] = 0;
  in_ECX[0x18a] = 0;
  in_ECX[0x18b] = 0;
  in_ECX[0x18c] = 0;
  in_ECX[0x18d] = 0;
  local_14._0_1_ = 2;
  in_ECX[0x192] = 0;
  in_ECX[0x193] = 0;
  iVar3 = ctor_dtor();
  in_ECX[0x195] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x195] + 4) = in_ECX[0x195];
  *(undefined4 *)in_ECX[0x195] = in_ECX[0x195];
  *(undefined4 *)(in_ECX[0x195] + 8) = in_ECX[0x195];
  in_ECX[0x196] = 0;
  in_ECX[0x1b6] = 0;
  in_ECX[0x1b7] = 0;
  local_14._0_1_ = 3;
  in_ECX[0x1ba] = 0;
  in_ECX[0x1bb] = 0;
  iVar3 = ctor_dtor();
  in_ECX[0x1d6] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x1d6] + 4) = in_ECX[0x1d6];
  *(undefined4 *)in_ECX[0x1d6] = in_ECX[0x1d6];
  *(undefined4 *)(in_ECX[0x1d6] + 8) = in_ECX[0x1d6];
  in_ECX[0x1d7] = 0;
  in_ECX[0x1d8] = 0;
  in_ECX[0x1d9] = 0;
  in_ECX[0x1da] = 0;
  in_ECX[0x1dc] = 0;
  in_ECX[0x1dd] = 0;
  in_ECX[0x1de] = 0;
  in_ECX[0x1df] = 0;
  in_ECX[0x1e0] = 0;
  in_ECX[0x1e1] = 0;
  in_ECX[0x1e2] = 0;
  in_ECX[0x1e3] = 0;
  in_ECX[0x1e4] = 0;
  in_ECX[0x1e5] = 0;
  in_ECX[0x1e6] = 0;
  in_ECX[0x1e7] = 0;
  in_ECX[0x1e8] = 0x3f000000;
  in_ECX[0x1e9] = 0x3f000000;
  in_ECX[0x1eb] = 0x40800000;
  in_ECX[0x1ea] = 0x3f800000;
  in_ECX[0x1ef] = 0x3f400000;
  in_ECX[0x1f1] = 0x3f800000;
  in_ECX[0x1f0] = 0x40a00000;
  in_ECX[500] = 0;
  in_ECX[0x1f5] = 0;
  in_ECX[0x1f6] = 0;
  in_ECX[0x1f7] = 0;
  in_ECX[0x1fa] = 0;
  in_ECX[0x1fb] = 0;
  in_ECX[0x1fc] = 0;
  in_ECX[0x1fd] = 0;
  in_ECX[0x1fe] = 0;
  in_ECX[0x1ff] = 0;
  in_ECX[0x200] = 0;
  in_ECX[0x201] = 0;
  in_ECX[0x202] = 0;
  in_ECX[0x203] = 0;
  in_ECX[0x204] = 0;
  in_ECX[0x205] = 0;
  in_ECX[0x206] = 0;
  in_ECX[0x207] = 0;
  in_ECX[0x208] = 0;
  in_ECX[0x209] = 0;
  in_ECX[0x20a] = 0;
  in_ECX[0x20b] = 0;
  local_14._0_1_ = 9;
  iVar3 = ctor_dtor();
  in_ECX[0x20d] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x20d] + 4) = in_ECX[0x20d];
  *(undefined4 *)in_ECX[0x20d] = in_ECX[0x20d];
  *(undefined4 *)(in_ECX[0x20d] + 8) = in_ECX[0x20d];
  in_ECX[0x20e] = 0;
  local_14._0_1_ = 10;
  iVar3 = ctor_dtor();
  in_ECX[0x210] = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x210] + 4) = in_ECX[0x210];
  *(undefined4 *)in_ECX[0x210] = in_ECX[0x210];
  *(undefined4 *)(in_ECX[0x210] + 8) = in_ECX[0x210];
  in_ECX[0x211] = 0;
  in_ECX[0x213] = 0;
  in_ECX[0x214] = 0;
  in_ECX[0x215] = 0;
  in_ECX[0x216] = 0;
  in_ECX[0x217] = 0;
  in_ECX[0x218] = 0;
  in_ECX[0x219] = 0;
  in_ECX[0x21a] = 0;
  in_ECX[0x21b] = 0;
  in_ECX[0x21c] = 0;
  in_ECX[0x21d] = 0;
  in_ECX[0x21e] = 0;
  in_ECX[0x220] = 0;
  in_ECX[0x221] = 0;
  in_ECX[0x222] = 0;
  in_ECX[0x223] = 0;
  in_ECX[0x224] = 0;
  in_ECX[0x225] = 0;
  in_ECX[0x226] = 0;
  in_ECX[0x227] = 0;
  in_ECX[0x228] = 0;
  in_ECX[0x229] = 0;
  in_ECX[0x22a] = 0;
  in_ECX[0x22b] = 0;
  in_ECX[0x22c] = 0;
  in_ECX[0x22d] = 0;
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0;
  in_ECX[0x230] = 0;
  in_ECX[0x231] = 0;
  in_ECX[0x262] = 0;
  in_ECX[0x263] = 0;
  in_ECX[0x264] = 0;
  in_ECX[0x265] = 0;
  in_ECX[0x266] = 0;
  local_14._0_1_ = 0x18;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x26c,4,5,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  in_ECX[0x267] = 0xbf800000;
  in_ECX[0x268] = 0xbf800000;
  in_ECX[0x269] = 0xbf800000;
  in_ECX[0x26a] = 0xbf800000;
  in_ECX[0x26b] = 0xbf800000;
  local_14 = CONCAT31(local_14._1_3_,0x19);
  in_ECX[0x13c] = 0x41000000;
  in_ECX[0x13d] = 0x42c80000;
  in_ECX[0x147] = 0x41000000;
  in_ECX[0x142] = 0x42c80000;
  in_ECX[0x148] = 0x42c80000;
  in_ECX[0x14d] = 0x42c80000;
  in_ECX[0x14f] = 0x3e4ccccd;
  in_ECX[0x141] = 0x40800000;
  in_ECX[0x13e] = 0x3f800000;
  in_ECX[0x13f] = 0x3f4ccccd;
  in_ECX[0x140] = 0x3f4ccccd;
  in_ECX[0x143] = 0x3f800000;
  in_ECX[0x144] = 0x3f4ccccd;
  in_ECX[0x145] = 0x3f4ccccd;
  in_ECX[0x146] = 0x3f000000;
  in_ECX[0x149] = 0x3f800000;
  in_ECX[0x14a] = 0x3f4ccccd;
  in_ECX[0x14b] = 0x3f4ccccd;
  in_ECX[0x14c] = 0x40a00000;
  in_ECX[0x14e] = 0x3f800000;
  in_ECX[0x150] = 0x3f800000;
  in_ECX[0x151] = 0x3ecccccd;
  in_ECX[0x152] = 0x3f800000;
  in_ECX[0x159] = 0x3c75c28f;
  in_ECX[0x15a] = 0x411ccccd;
  in_ECX[0x157] = 0x3e800000;
  in_ECX[0x158] = 0x3e800000;
  in_ECX[0x160] = 0x3e800000;
  in_ECX[0x15b] = 0x40400000;
  in_ECX[0x162] = 0x3f400000;
  in_ECX[0x161] = 0;
  in_ECX[0x163] = 0;
  in_ECX[0x165] = 0x3fb9999a;
  in_ECX[0x164] = 0;
  in_ECX[0x166] = 0;
  in_ECX[0x16b] = 0x3f400000;
  in_ECX[0x16c] = 0x40060a92;
  in_ECX[0x16d] = 0x3f860a92;
  in_ECX[0x16e] = 0x40c90fdb;
  in_ECX[0x169] = 0x3fe00000;
  in_ECX[0x16f] = 0x40490fdb;
  in_ECX[0x16a] = 0x3f733333;
  in_ECX[0x173] = 0x40c00000;
  in_ECX[0x167] = 4;
  in_ECX[0x174] = 0x40000000;
  in_ECX[0x175] = 0;
  in_ECX[0x176] = 0;
  in_ECX[0x156] = 0;
  in_ECX[0x18a] = DAT_01277b08;
  in_ECX[0x18b] = DAT_01277b0c;
  in_ECX[0x192] = DAT_01277b08;
  in_ECX[0x193] = DAT_01277b0c;
  in_ECX[0x177] = 0x40a00000;
  in_ECX[0x178] = 0x41700000;
  in_ECX[0x17c] = DAT_01277b08;
  in_ECX[0x17d] = DAT_01277b0c;
  in_ECX[0x17e] = DAT_01277b08;
  in_ECX[0x17f] = DAT_01277b0c;
  in_ECX[0x180] = DAT_01277b08;
  in_ECX[0x181] = DAT_01277b0c;
  in_ECX[0x182] = 0x3dcccccd;
  in_ECX[0x183] = 0x3dcccccd;
  in_ECX[0x128] = 0x3f000000;
  in_ECX[0x129] = 0x3f800000;
  in_ECX[0x12a] = 0x3f000000;
  in_ECX[299] = 0;
  in_ECX[0x198] = 0x3f4ccccd;
  in_ECX[0x19a] = 0x4019999a;
  in_ECX[0x197] = 7;
  in_ECX[0x199] = 0x3f800000;
  in_ECX[0x19b] = 0x3f800000;
  in_ECX[0x1b0] = 0;
  in_ECX[0x1b1] = 0;
  in_ECX[0x1b2] = 0;
  in_ECX[0x1b3] = 0;
  in_ECX[0x1b4] = 0;
  in_ECX[0x1b6] = DAT_01277b08;
  in_ECX[0x1b7] = DAT_01277b0c;
  in_ECX[0x124] = DAT_01277b08;
  in_ECX[0x125] = DAT_01277b0c;
  in_ECX[0x212] = 0;
  *(undefined1 *)((int)in_ECX + 0x9c9) = 0;
  *(undefined1 *)((int)in_ECX + 0x9ca) = 0;
  in_ECX[0x18e] = 0;
  in_ECX[399] = 0x40000000;
  in_ECX[400] = 0x40400000;
  in_ECX[0x19c] = 0;
  in_ECX[0x19d] = 0;
  in_ECX[0x19e] = 0x41200000;
  in_ECX[0x19f] = 0x3dcccccd;
  in_ECX[0x1a0] = 0x3f800000;
  in_ECX[0x1a1] = 0x3dcccccd;
  in_ECX[0x1a2] = 0x3f800000;
  in_ECX[0x1a3] = 0x3dcccccd;
  in_ECX[0x1a4] = 0x3f800000;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[300] = DAT_01279300;
  in_ECX[0x12d] = DAT_01279304;
  in_ECX[0x12e] = DAT_01279308;
  in_ECX[0x12f] = DAT_0127930c;
  in_ECX[0x1ac] = 0x3dcccccd;
  in_ECX[0x1a5] = 0;
  in_ECX[0x1a6] = 0;
  in_ECX[0x1a7] = 0x3e99999a;
  in_ECX[0x1a8] = 0;
  in_ECX[0x1a9] = 0;
  in_ECX[0x1b8] = 0x3f800000;
  in_ECX[0x1b9] = 0x3f800000;
  in_ECX[0x179] = 0;
  in_ECX[0x1aa] = 0;
  in_ECX[0x1ab] = 0;
  in_ECX[0x1ad] = 0x3f800000;
  in_ECX[0x1ae] = 0x44d6dbf3;
  in_ECX[0x1af] = 0x3f800000;
  in_ECX[0x130] = 0x3f000000;
  in_ECX[0x131] = 0;
  in_ECX[0x132] = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x271) = 0;
  in_ECX[0x16] = in_ECX[0x16] | 1;
  if (in_ECX[0x21a] != 4) {
    iVar3 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&local_2c,&PTR_s_bad_allocation_01102b5c,1);
      local_2c = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_2c,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0x219] != 0) {
      iVar4 = in_ECX[0x21a];
      if (iVar4 < 5) {
        if (iVar4 == 0) goto LAB_007f37d2;
      }
      else {
        iVar4 = 4;
      }
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[0x219] + -4 + iVar1);
      } while (iVar4 != 0);
LAB_007f37d2:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x219],DAT_011e86d8);
    }
    in_ECX[0x219] = iVar3;
    in_ECX[0x21a] = 4;
  }
  *(undefined4 *)in_ECX[0x219] = 0x3f800000;
  *(undefined4 *)(in_ECX[0x219] + 4) = 0x3f800000;
  *(undefined4 *)(in_ECX[0x219] + 8) = 0x3f800000;
  *(undefined4 *)(in_ECX[0x219] + 0xc) = 0x3f800000;
  in_ECX[0x1ba] = DAT_01277b08;
  in_ECX[0x1bb] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0x9c5) = 1;
  *(undefined1 *)((int)in_ECX + 0x9c6) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1bc] = DAT_01279040;
  in_ECX[0x1bd] = DAT_01279044;
  in_ECX[0x1be] = DAT_01279048;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  in_ECX[0x1c0] = DAT_01277b60;
  in_ECX[0x1c1] = DAT_01277b64;
  in_ECX[0x1c2] = DAT_01277b68;
  in_ECX[0x1c3] = DAT_01277b6c;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x1c4] = DAT_01279040;
  in_ECX[0x1c5] = DAT_01279044;
  in_ECX[0x1c6] = DAT_01279048;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  in_ECX[0x1c8] = DAT_01277b60;
  in_ECX[0x1c9] = DAT_01277b64;
  in_ECX[0x1ca] = DAT_01277b68;
  in_ECX[0x1cb] = DAT_01277b6c;
  in_ECX[0x1ce] = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x1cf) = 0;
  *(undefined1 *)((int)in_ECX + 0x73d) = 0;
  *(undefined1 *)((int)in_ECX + 0x73e) = 0;
  *(undefined1 *)((int)in_ECX + 0x73f) = 0;
  *(undefined1 *)(in_ECX + 0x1d1) = 0;
  *(undefined1 *)((int)in_ECX + 0x745) = 0;
  *(undefined1 *)((int)in_ECX + 0x746) = 1;
  *(undefined1 *)((int)in_ECX + 0x747) = 1;
  in_ECX[0x1cd] = 0x41700000;
  in_ECX[0x1cc] = 0x41f00000;
  in_ECX[0x1d0] = 0x451c4000;
  in_ECX[0x1d2] = 0;
  *(undefined1 *)((int)in_ECX + 0x9c7) = 1;
  in_ECX[0x1d3] = 0;
  in_ECX[0x134] = 0x3f800000;
  in_ECX[0x135] = 0x3f800000;
  in_ECX[0x136] = 0x3f800000;
  in_ECX[0x137] = 0x3f800000;
  in_ECX[0x138] = 0;
  in_ECX[0x139] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x13b] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0x3f800000;
  in_ECX[0xe0] = 0x41200000;
  in_ECX[0xe1] = 0x41200069;
  in_ECX[0xd0] = 0;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xe4] = 0x3f800000;
  in_ECX[0xe5] = 0x3f800000;
  in_ECX[0xe6] = 0x3f800000;
  in_ECX[0xe7] = 0x3f800000;
  in_ECX[0xd4] = 0;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0x3f800000;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0x3f800000;
  in_ECX[0xf0] = 0x3f800000;
  in_ECX[0xf1] = 0x3f800000;
  in_ECX[0xf2] = 0x3f800000;
  in_ECX[0xf3] = 0x3f800000;
  in_ECX[0xf4] = 0x3f000000;
  in_ECX[0xf5] = 0x3f000000;
  in_ECX[0xf6] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x107] = 0x3f800000;
  in_ECX[0x105] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x108] = 0x41200000;
  in_ECX[0x109] = 0x41200069;
  in_ECX[0xf8] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0x10c] = 0x3f800000;
  in_ECX[0x10d] = 0x3f800000;
  in_ECX[0x10e] = 0x3f800000;
  in_ECX[0x10f] = 0x3f800000;
  in_ECX[0xff] = 0x3f800000;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x117] = 0x3f800000;
  in_ECX[0x114] = 0;
  in_ECX[0x115] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x118] = 0x3f800000;
  in_ECX[0x119] = 0x3f800000;
  in_ECX[0x11a] = 0x3f800000;
  in_ECX[0x11b] = 0x3f800000;
  local_2c = (undefined **)0x3f000000;
  in_ECX[0x11c] = 0x3f000000;
  local_28 = 0x3f000000;
  in_ECX[0x11d] = 0x3f000000;
  in_ECX[0x11e] = 0;
  in_ECX[0x1d4] = 0;
  in_ECX[0x1db] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x9cb) = 1;
  in_ECX[0x1ec] = 0x40000000;
  in_ECX[0x1ed] = 0x3f75be0b;
  in_ECX[0x1ee] = 0x3edf66f3;
  in_ECX[0x1f8] = 0;
  in_ECX[0x1f9] = 0;
  in_ECX[0x1fc] = DAT_01277b08;
  in_ECX[0x1fd] = DAT_01277b0c;
  if (in_ECX[0x1ff] == 8) {
LAB_007f3e3b:
    *(undefined4 *)in_ECX[0x1fe] = 0;
    *(undefined4 *)(in_ECX[0x1fe] + 4) = 1;
    *(undefined4 *)(in_ECX[0x1fe] + 8) = 2;
    *(undefined4 *)(in_ECX[0x1fe] + 0xc) = 3;
    *(undefined4 *)(in_ECX[0x1fe] + 0x10) = 4;
    *(undefined4 *)(in_ECX[0x1fe] + 0x14) = 5;
    *(undefined4 *)(in_ECX[0x1fe] + 0x18) = 6;
    *(undefined4 *)(in_ECX[0x1fe] + 0x1c) = 7;
    puVar5 = in_ECX + 0x4d;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0xfffffffe;
      puVar5 = puVar5 + 1;
    }
    in_ECX[0x232] = 0xffffffff;
    in_ECX[0x233] = 0xffffffff;
    in_ECX[0x234] = 0xffffffff;
    in_ECX[0x235] = 0xffffffff;
    in_ECX[0x236] = 0xffffffff;
    in_ECX[0x237] = 0xffffffff;
    in_ECX[0x238] = 0xffffffff;
    in_ECX[0x239] = 0xffffffff;
    in_ECX[0x25f] = 0xffffffff;
    in_ECX[0x260] = 0xffffffff;
    in_ECX[0x261] = 0xffffffff;
    in_ECX[0x23e] = 0;
    *(undefined1 *)(in_ECX + 0x272) = 0;
    in_ECX[0x259] = 0xffffffff;
    in_ECX[0x25a] = 0xffffffff;
    in_ECX[0x25b] = 0xffffffff;
    in_ECX[0x25c] = 0xffffffff;
    in_ECX[0x220] = DAT_01277b08;
    in_ECX[0x221] = DAT_01277b0c;
    in_ECX[0x222] = DAT_01277b08;
    in_ECX[0x223] = DAT_01277b0c;
    in_ECX[0x224] = DAT_01277b08;
    in_ECX[0x225] = DAT_01277b0c;
    in_ECX[0x226] = DAT_01277b08;
    in_ECX[0x227] = DAT_01277b0c;
    *(undefined1 *)((int)in_ECX + 0x81) = 1;
    in_ECX[0x168] = 1;
    ExceptionList = local_1c;
    return;
  }
  iVar3 = Mem_AllocWithTlsHeap(0x20,DAT_011e86e0);
  if (iVar3 == 0) {
    std::exception::exception((exception *)&local_2c,&PTR_s_bad_allocation_01102b5c,1);
    local_2c = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_2c,(ThrowInfo *)&DAT_01050758);
  }
  if (in_ECX[0x1fe] == 0) {
    in_ECX[0x1fe] = iVar3;
    in_ECX[0x1ff] = 8;
    goto LAB_007f3e3b;
  }
  iVar4 = in_ECX[0x1ff];
  if (iVar4 < 9) {
    if (iVar4 == 0) goto LAB_007f3e14;
  }
  else {
    iVar4 = 8;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[0x1fe] + -4 + iVar1);
  } while (iVar4 != 0);
LAB_007f3e14:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x1fe],DAT_011e86d8);
}



// 007f3fa0  sr::BipedModel::vf00

void sr::BipedModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f4000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a014;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102b5c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Biped::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cdc = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957ce0,0x11,0x15,0x3a,&DAT_00f4d650,&LAB_007f3fd0,
                            DAT_019579e8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f4110  sr::ProjectileModel::vf10

void sr::ProjectileModel::vf10(undefined4 param_1)

{
  Archive_WriteStateHeader(param_1);
  return;
}



// 007f4130  Slots_GetIfNotSentinel

/* AI guess (low): Slots_GetIfSet - Reads slot value, writes out if not sentinel
   AI name (med): reads slot, writes out unless -2 sentinel */

bool Slots_GetIfNotSentinel(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x134 + param_1 * 4);
  if (iVar1 != -2) {
    *param_2 = iVar1;
  }
  return iVar1 != -2;
}



// 007f4150  Class_SetSlotValue

/* AI name (med): stores value into indexed slot at offset 0x134 */

void Class_SetSlotValue(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x134 + param_1 * 4) = param_2;
  return;
}



// 007f4180  Global_ReleaseAndClearTable

/* AI name (med): releases global, destroys fixed 0xc-stride table */

void Global_ReleaseAndClearTable(void)

{
  undefined *puVar1;
  
  if (DAT_01957ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ce0)(1);
  }
  DAT_01957ce0 = (undefined4 *)0x0;
  if (0x5e < DAT_01102b60) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(DAT_01102ce0,DAT_011e86d8);
  }
  puVar1 = &DAT_01957d08;
  do {
    if (*(int *)(puVar1 + 8) != 0) {
      std::bad_alloc::ctor_dtor(0);
    }
    puVar1 = puVar1 + 0xc;
  } while ((int)puVar1 < 0x1959508);
  return;
}



// 007f41f0  StringPool_Intern

/* AI name (med): hashed string cache lookup, copies new strings */

undefined4 StringPool_Intern(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  char *_Dst;
  LONG LVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  uVar5 = Str_HashBounded512(*param_1);
  uVar11 = uVar5 & 0x1ff;
  Sync_WaitCountZero();
  iVar2 = (&DAT_01957d10)[uVar11 * 3];
  while (iVar2 != 0) {
    if ((&DAT_01957d10)[uVar11 * 3] == uVar5) {
      uVar3 = *(undefined4 *)(&DAT_01957d0c + uVar11 * 0xc);
      w_InterlockedExchangeAdd();
      return uVar3;
    }
    uVar11 = uVar11 + 1 & 0x1ff;
    iVar2 = (&DAT_01957d10)[uVar11 * 3];
  }
  w_InterlockedExchangeAdd();
  Sync_ResetEventAndEnter();
  iVar4 = DAT_01102b60;
  iVar2 = uVar11 * 0xc;
  if ((&DAT_01957d10)[uVar11 * 3] == 0) {
    iVar12 = 0;
    if (0 < DAT_01102b60) {
      do {
        pbVar6 = (&PTR_s_j_barrel_01102b68)[iVar12];
        pbVar10 = (byte *)*param_1;
        do {
          bVar1 = *pbVar6;
          bVar13 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_007f42db:
            iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_007f42e0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar13 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_007f42db;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_007f42e0:
      } while ((iVar7 != 0) && (iVar12 = iVar12 + 1, iVar12 < DAT_01102b60));
    }
    if ((iVar12 == DAT_01102b60) && (iVar12 < 0x80)) {
      DAT_01102b60 = DAT_01102b60 + 1;
      sVar8 = strnlen((char *)*param_1,0x7fffffff);
      _Dst = (char *)std::bad_alloc::ctor_dtor(sVar8 + 1);
      (&PTR_s_j_barrel_01102b68)[iVar4] = _Dst;
      strcpy_s(_Dst,sVar8 + 1,(char *)*param_1);
      iVar12 = iVar4;
    }
    if (iVar12 != 0x80) {
      (&DAT_01957d10)[uVar11 * 3] = uVar5;
      *(int *)(&DAT_01957d0c + iVar2) = iVar12;
      if ((*(int *)(&DAT_01957d08 + iVar2) != 0) &&
         (LVar9 = InterlockedDecrement((LONG *)(*(int *)(&DAT_01957d08 + iVar2) + -4)), LVar9 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(&DAT_01957d08 + iVar2) + -4,DAT_011e86d8);
      }
      iVar4 = *param_1;
      *(int *)(&DAT_01957d08 + iVar2) = iVar4;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(iVar4 + -4));
      }
    }
  }
  CriticalSection_ReleaseSignal();
  return 0xffffffff;
}



// 007f43b0  sr::ObjectModel::ctor_dtor

void sr::ObjectModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  Havok::CollidableModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0x25] = 0;
  *(undefined1 *)((int)in_ECX + 0x89) = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x8a) = 0;
  *(undefined1 *)((int)in_ECX + 0x8b) = 0;
  *(undefined1 *)((int)in_ECX + 0x8d) = 0;
  *(undefined1 *)((int)in_ECX + 0x8e) = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  *(undefined1 *)((int)in_ECX + 0x8f) = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x38] = DAT_01277b08;
  in_ECX[0x39] = DAT_01277b0c;
  in_ECX[0x3a] = DAT_01277b08;
  in_ECX[0x3b] = DAT_01277b0c;
  in_ECX[0x3c] = DAT_01277b08;
  in_ECX[0x3d] = DAT_01277b0c;
  in_ECX[0x3e] = DAT_01277b08;
  in_ECX[0x3f] = DAT_01277b0c;
  in_ECX[0x40] = DAT_01277b08;
  in_ECX[0x41] = DAT_01277b0c;
  in_ECX[0x42] = DAT_01277b08;
  in_ECX[0x43] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0x91) = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x48] = DAT_01277b08;
  in_ECX[0x49] = DAT_01277b0c;
  in_ECX[0x2d] = 0;
  in_ECX[0x34] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2f] = 0xffffffff;
  in_ECX[0x30] = 0xffffffff;
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x2c] = 0xffffffff;
  puVar2 = in_ECX + 0x4d;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xfffffffe;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((int)in_ECX + 0x92) = 0;
  return;
}



// 007f45c0  sr::ObjectModel::ctor_dtor

void sr::ObjectModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4a],DAT_011e86d8);
  }
  if (in_ECX[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x44],DAT_011e86d8);
  }
  if (in_ECX[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x35],DAT_011e86d8);
  }
  Havok::CollidableModel::ctor_dtor();
  return;
}



// 007f4650  SharedPtr_Release

/* AI name (med): Interlocked decrement of refcount, frees at zero */

void SharedPtr_Release(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007f4690  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102b64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Object::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ce0 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01279fb8,0x11,0x82,0x18,&DAT_00f4dab8,&LAB_007f4620,
                            DAT_01959f38);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f4790  sr::ObjectModel::vf00

void sr::ObjectModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f47c0  sr::ObjectModel::vf02

void sr::ObjectModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iStack_18 = param_2;
  piStack_1c = param_1;
  uStack_20 = 0x7f47d7;
  Havok::CollidableModel::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_18 = 1;
    piStack_1c = (int *)(in_ECX + 0x89);
    uStack_20 = 0x7f47f3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20 = 4;
    iStack_24 = in_ECX + 0x98;
    uStack_28 = 0x7f4805;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 8;
    iStack_2c = in_ECX + 0x108;
    uStack_30 = 0x7f4817;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30 = 1;
    iStack_34 = in_ECX + 0x8d;
    uStack_38 = 0x7f4829;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 1;
    iStack_3c = in_ECX + 0x8e;
    uStack_40 = 0x7f483b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 4;
    iStack_44 = in_ECX + 0xa4;
    uStack_48 = 0x7f484d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48 = 1;
    iStack_4c = in_ECX + 0x8f;
    uStack_50 = 0x7f485f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 1;
    iStack_54 = in_ECX + 0x90;
    uStack_58 = 0x7f4871;
    (**(code **)(*param_1 + 0x1c))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0xac;
    uStack_60 = 0x7f4883;
    (**(code **)(*param_1 + 0x1c))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0xa0;
    uStack_68 = 0x7f4895;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68 = 8;
    iStack_6c = in_ECX + 0xe0;
    uStack_70 = 0x7f48a7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70 = 4;
    iStack_74 = in_ECX + 0x9c;
    uStack_78 = 0x7f48b9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_78 = 8;
    iStack_7c = in_ECX + 0xf8;
    uStack_80 = 0x7f48cb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80 = 8;
    iStack_84 = in_ECX + 0x100;
    uStack_88 = 0x7f48dd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_88 = 1;
    iStack_8c = in_ECX + 0x88;
    iStack_90 = 0x7f48ef;
    (**(code **)(*param_1 + 0x1c))();
    iStack_90 = 4;
    iStack_94 = in_ECX + 0xa8;
    uStack_98 = 0x7f4901;
    (**(code **)(*param_1 + 0x1c))();
    uStack_98 = 4;
    iStack_9c = in_ECX + 0x94;
    uStack_a0 = 0x7f4913;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a0 = 8;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0);
    uStack_88 = *(undefined4 *)(in_ECX + 0xd8);
    (**(code **)(*param_1 + 0x1c))(&uStack_88,4);
    iVar1 = 0;
    if (0 < iStack_90) {
      do {
        uStack_a0 = *(undefined4 *)(*(int *)(in_ECX + 0xd4) + iVar1 * 8);
        iStack_9c = *(int *)(*(int *)(in_ECX + 0xd4) + 4 + iVar1 * 8);
        (**(code **)(*param_1 + 0x1c))(&uStack_a0,8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_90);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8a,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8b,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x91,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    Stream_WritePairArray(param_1,in_ECX + 0x110);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,4);
    IntArray_Serialize(param_1,in_ECX + 0x128);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x92,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8c,1);
  }
  return;
}



// 007f4ae0  sr::ObjectModel::vf01

void sr::ObjectModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iStack_a0;
  undefined4 uStack_9c;
  uint *puStack_98;
  uint uStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_1c = param_3;
  iStack_20 = DAT_01957ce0;
  piStack_24 = (int *)param_2;
  iStack_28 = 0x7f4b02;
  iStack_20 = Table_FindIndexBinary();
  piStack_24 = param_1;
  iStack_28 = 0x7f4b0f;
  Havok::CollidableModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_1c = 1;
    iStack_20 = in_ECX + 0x89;
    piStack_24 = (int *)0x7f4b2c;
    (**(code **)(*param_1 + 0x18))();
    piStack_24 = (int *)0x4;
    iStack_28 = in_ECX + 0x98;
    uStack_2c = 0x7f4b3e;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 8;
    iStack_30 = in_ECX + 0x108;
    uStack_34 = 0x7f4b50;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 1;
    iStack_38 = in_ECX + 0x8d;
    uStack_3c = 0x7f4b62;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 1;
    iStack_40 = in_ECX + 0x8e;
    uStack_44 = 0x7f4b74;
    (**(code **)(*param_1 + 0x18))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0xa4;
    uStack_4c = 0x7f4b86;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 1;
    iStack_50 = in_ECX + 0x8f;
    uStack_54 = 0x7f4b98;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 1;
    iStack_58 = in_ECX + 0x90;
    uStack_5c = 0x7f4baa;
    (**(code **)(*param_1 + 0x18))();
    uStack_5c = 4;
    iStack_60 = in_ECX + 0xac;
    uStack_64 = 0x7f4bbc;
    (**(code **)(*param_1 + 0x18))();
    uStack_64 = 4;
    iStack_68 = in_ECX + 0xa0;
    uStack_6c = 0x7f4bce;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 8;
    iStack_70 = in_ECX + 0xe0;
    uStack_74 = 0x7f4be0;
    (**(code **)(*param_1 + 0x18))();
    uStack_74 = 4;
    iStack_78 = in_ECX + 0x9c;
    uStack_7c = 0x7f4bf2;
    (**(code **)(*param_1 + 0x18))();
    uStack_7c = 8;
    iStack_80 = in_ECX + 0xf8;
    uStack_84 = 0x7f4c04;
    (**(code **)(*param_1 + 0x18))();
    uStack_84 = 8;
    iStack_88 = in_ECX + 0x100;
    uStack_8c = 0x7f4c16;
    (**(code **)(*param_1 + 0x18))();
    uStack_8c = 1;
    iStack_90 = in_ECX + 0x88;
    uStack_94 = 0x7f4c28;
    (**(code **)(*param_1 + 0x18))();
    uStack_94 = 4;
    puStack_98 = (uint *)(in_ECX + 0xa8);
    uStack_9c = 0x7f4c3a;
    (**(code **)(*param_1 + 0x18))();
    uStack_9c = 4;
    iStack_a0 = in_ECX + 0x94;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x18))(&uStack_84,4);
    uVar5 = uStack_8c;
    uStack_94 = uStack_8c;
    if (uStack_8c != *(uint *)(in_ECX + 0xd8)) {
      if ((int)uStack_8c < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd4),DAT_011e86d8);
      }
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uStack_8c * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uStack_8c * 8),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,8,uVar5,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if (*(int *)(in_ECX + 0xd4) != 0) {
        uVar2 = *(uint *)(in_ECX + 0xd8);
        if ((int)uVar5 < (int)*(uint *)(in_ECX + 0xd8)) {
          uVar2 = uVar5;
        }
        while (uVar2 != 0) {
          iVar6 = *(int *)(in_ECX + 0xd4);
          uVar5 = uVar2 - 1;
          *(undefined4 *)((int)pvVar4 + uVar5 * 8) = *(undefined4 *)(iVar6 + -8 + uVar2 * 8);
          *(undefined4 *)((int)pvVar4 + uVar5 * 8 + 4) = *(undefined4 *)(iVar6 + 4 + uVar5 * 8);
          uVar2 = uVar5;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xd4),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0xd4) = pvVar4;
      *(uint *)(in_ECX + 0xd8) = uStack_94;
    }
    iVar6 = 0;
    if (0 < (int)uStack_8c) {
      do {
        iStack_a0 = 0;
        uStack_9c = 0;
        (**(code **)(*param_1 + 0x18))(&iStack_a0,8);
        iVar1 = *(int *)(in_ECX + 0xd4);
        *(int *)(iVar1 + iVar6 * 8) = iStack_a0;
        *(undefined4 *)(iVar1 + 4 + iVar6 * 8) = uStack_9c;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_8c);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x8a,1);
    puVar3 = puStack_98;
    if (0x13fffff < (*puStack_98 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x8b,1);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x91,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    if (&UNK_00cfffff < (undefined *)(*puVar3 & 0xfff00000)) {
      Vec_Resize8Byte(param_1,in_ECX + 0x110);
    }
    if (&UNK_00dfffff < (undefined *)(*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    }
    if (&UNK_00efffff < (undefined *)(*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    }
    if (0x14fffff < (*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,4);
    }
    if (0xffffff < (*puVar3 & 0xfff00000)) {
      Vector_ResizeCount(param_1,in_ECX + 0x128);
    }
    if (0x12fffff < (*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x92,1);
    }
    if (0x16fffff < (*puVar3 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x8c,1);
    }
  }
  return;
}



// 007f4f50  Singleton_ReleaseAndClear_2

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear_2(void)

{
  if (DAT_01959508 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959508)(1);
  }
  DAT_01959508 = (undefined4 *)0x0;
  return;
}



// 007f4fb0  sr::DebrisMeshModel::vf10

void sr::DebrisMeshModel::vf10(undefined4 param_1)

{
  Matrix_InitIdentity3x4AndSend(param_1);
  return;
}



// 007f5020  sr::DebrisMeshModel::vf00

void sr::DebrisMeshModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  SimpleMeshModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f5050  sr::DebrisMeshModel::vf01

void sr::DebrisMeshModel::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959508);
  SimpleMeshModel::vf01(param_1,uVar1,param_3);
  return;
}



// 007f5080  sr::SimpleMeshModel::vf02
// (thunk/external - skipped)

// 007f50c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a0c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102d68,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::DebrisMesh::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959508 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01959510,0x11,0x22b,0,&DAT_00f4db44,&LAB_007f4fe0,
                            DAT_0195a0dc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f51c0  Global_ReleaseSingletonF

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonF(void)

{
  if (DAT_0195950c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195950c)(1);
  }
  DAT_0195950c = (undefined4 *)0x0;
  return;
}



// 007f5200  sr::StaticMeshModel::vf10

void sr::StaticMeshModel::vf10(undefined4 param_1)

{
  Matrix_InitIdentity3x4AndSend(param_1);
  return;
}



// 007f5230  sr::StaticMeshModel::ctor_dtor

void sr::StaticMeshModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  SimpleMeshModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x16] = DAT_01277b08;
  in_ECX[0x17] = DAT_01277b0c;
  in_ECX[0x18] = DAT_01277b08;
  in_ECX[0x19] = DAT_01277b0c;
  in_ECX[0x1a] = DAT_01277b08;
  in_ECX[0x1b] = DAT_01277b0c;
  return;
}



// 007f52a0  sr::StaticMeshModel::vf00

void sr::StaticMeshModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  SimpleMeshModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f5330  sr::StaticMeshModel::vf01

void sr::StaticMeshModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195950c);
  SimpleMeshModel::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x60,8);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x68,8);
  }
  return;
}



// 007f53a0  sr::StaticMeshModel::vf02

void sr::StaticMeshModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  SimpleMeshModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x68,8);
  }
  return;
}



// 007f53f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a104;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102db4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::StaticMesh::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195950c = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01959510,0x11,0xd5,3,&DAT_00f4dbbc,&LAB_007f5300,
                            DAT_0195a0e0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f54f0  Global_ReleaseDtor_6

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_6(void)

{
  if (DAT_01959510 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959510)(1);
  }
  DAT_01959510 = (undefined4 *)0x0;
  return;
}



// 007f5520  sr::SimpleMeshModel::ctor_dtor

void sr::SimpleMeshModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5a128;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if ((undefined4 *)in_ECX[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x14])(1,uVar1);
  }
  local_4 = 0xffffffff;
  Adept::ComponentModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007f5590  sr::SimpleMeshModel::vf10

void sr::SimpleMeshModel::vf10(undefined4 param_1)

{
  Matrix_InitIdentity3x4AndSend(param_1);
  return;
}



// 007f55c0  sr::SimpleMeshModel::ctor_dtor

void sr::SimpleMeshModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Adept::ComponentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = DAT_01277b08;
  in_ECX[0x13] = DAT_01277b0c;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x3f800000;
  return;
}



// 007f5610  sr::SimpleMeshModel::vf00

void sr::SimpleMeshModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f5640  Resource_LoadMaskedCount

/* AI guess (low): Wrap_CompareWithCount - compares via helper with count mask
   AI guess (low): Resource_LoadMaskedCount - calls loader then masks count result
   AI name (med): Calls loader then masks result by count sign */

uint Resource_LoadMaskedCount(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = Resource_LoadAndPublish(param_1,param_2);
  return uVar1 & (0 < *(int *)(param_2 + 0xc)) - 1;
}



// 007f56e0  sr::SimpleMeshModel::vf01

void sr::SimpleMeshModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a15b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar4 = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01959510);
  Adept::ComponentModel::vf01(param_1,uVar3,iVar4);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(in_ECX + 0x48);
    (**(code **)(*param_1 + 0x18))(piVar1,8,uVar2);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x54,4);
    if (*piVar1 != 0 || *(int *)(in_ECX + 0x4c) != 0) {
      iVar4 = std::bad_alloc::ctor_dtor(0x38);
      uStack_4 = 0;
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = IO::Resource::ctor_dtor(piVar1,1,1);
      }
      *(undefined4 *)(in_ECX + 0x50) = uVar3;
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f57a0  sr::SimpleMeshModel::vf02

void sr::SimpleMeshModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::ComponentModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x54,4);
  }
  return;
}



// 007f57e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a1a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102ddc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::SimpleMesh::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959510 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01279298,0x11,0x228,0,&DAT_00f4dc3c,&LAB_007f5670,
                            DAT_0195a0e4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f58e0  Global_ReleaseObj1959514

/* AI guess (low): Shutdown_ReleaseObj1959514 - releases global object via vtable
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959514(void)

{
  if (DAT_01959514 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959514)(1);
  }
  DAT_01959514 = (undefined4 *)0x0;
  return;
}



// 007f5920  sr::srWorldModel::vf00

void sr::srWorldModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::gaiaWorldModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f59d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a1e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102de0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srWorld::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959514 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01279c28,0x11,8,10,&DAT_00f4dcb4,&LAB_007f5980,DAT_0195a124
                           );
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f5ad0  sr::srWorldModel::vf01

void sr::srWorldModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959514);
  gaia::gaiaWorldModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,8);
  }
  return;
}



// 007f5b20  sr::srWorldModel::vf02

void sr::srWorldModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::gaiaWorldModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,8);
  }
  return;
}



// 007f5b60  Stub_Noop_E

/* AI name (high): Empty function body */

void Stub_Noop_E(void)

{
  if (DAT_01959518 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959518)(1);
  }
  DAT_01959518 = (undefined4 *)0x0;
  return;
}



// 007f5b90  sr::MaterialForce::ctor_dtor

void sr::MaterialForce::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 007f5bc0  sr::MaterialForce::vf00

void sr::MaterialForce::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f5c00  List_ContainsValue

/* AI name (med): Scans array for value, returns found flag */

uint List_ContainsValue(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    piVar2 = *(int **)(in_ECX + 0x48);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x4c));
  }
  return uVar1 & 0xffffff00;
}



// 007f5c30  sr::MaterialForce::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::MaterialForce::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0x3f800000;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[5] = DAT_01279b54;
  in_ECX[6] = DAT_01279b58;
  in_ECX[7] = DAT_01279b5c;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  return;
}



// 007f5d20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a224;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102e04,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::MaterialForce::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x1ac,2,&DAT_00f4dd28);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f5cf0;
  DAT_01959518 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f5e20  sr::MaterialForce::vf01

void sr::MaterialForce::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959518);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
    Vec4_Resize(param_1,in_ECX + 0x48);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,1);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,0xc);
    }
  }
  return;
}



// 007f5ef0  sr::MaterialForce::vf02

void sr::MaterialForce::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
    Archive_WriteIntArray(param_1,in_ECX + 0x48);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,0xc);
  }
  return;
}



// 007f5fa0  Global_ReleaseObj_0195951c

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_0195951c(void)

{
  if (DAT_0195951c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195951c)(1);
  }
  DAT_0195951c = (undefined4 *)0x0;
  return;
}



// 007f5fd0  sr::ProjectedParticleSystemInstance::vf01

void sr::ProjectedParticleSystemInstance::vf01(void)

{
  return;
}



// 007f5fe0  sr::ProjectedParticleSystemInstance::vf02

void sr::ProjectedParticleSystemInstance::vf02(void)

{
  return;
}



// 007f5ff0  sr::ProjectedParticleSystemInstance::vf19

void sr::ProjectedParticleSystemInstance::vf19(void)

{
  return;
}



// 007f6010  GetSingleton_01959520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazy static init returns global vector */

undefined4 * GetSingleton_01959520(void)

{
  if ((_DAT_0195952c & 1) == 0) {
    _DAT_0195952c = _DAT_0195952c | 1;
    DAT_01959520 = 0x3f800000;
    DAT_01959524 = 0;
    DAT_01959528 = 0;
  }
  return &DAT_01959520;
}



// 007f6050  sr::ProjectedParticleSystemInstance::ctor_dtor

void sr::ProjectedParticleSystemInstance::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a256;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  PixelStorm::LayerInstance::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x48] = 0;
  local_4 = 1;
  iVar2 = Camera_Create(4,uVar1);
  in_ECX[0x49] = iVar2;
  *(undefined4 *)(iVar2 + 0x448) = 9;
  ExceptionList = local_c;
  return;
}



// 007f60d0  sr::ProjectedParticleSystemInstance::ctor_dtor

void sr::ProjectedParticleSystemInstance::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5a296;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  (**(code **)(*(int *)in_ECX[0x49] + 0x1c))(uVar1);
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  PixelStorm::LayerInstance::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007f6150  Camera_ApplyOrthoTransform

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_BuildTransform_007f6150 - Builds transform from fields then helper
   AI name (med): sets ortho viewport, applies transform vtable calls */

void Camera_ApplyOrthoTransform(void)

{
  int in_ECX;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  
  local_40 = *(undefined4 *)(in_ECX + 0xf0);
  local_3c = *(undefined4 *)(in_ECX + 0xf4);
  local_38 = *(undefined4 *)(in_ECX + 0xf8);
  local_34 = *(float *)(in_ECX + 0xfc);
  if (local_34 < 0.0001) {
    local_34 = 0.01;
  }
  Camera_SetupOrthoViewport(-0.0 - local_34,local_34,local_34 + local_34,local_34 + local_34,0);
  if ((_DAT_0195952c & 1) == 0) {
    _DAT_0195952c = _DAT_0195952c | 1;
    DAT_01959520 = 0x3f800000;
    DAT_01959524 = 0;
    DAT_01959528 = 0;
  }
  local_70 = DAT_01959520;
  local_6c = DAT_01959524;
  local_68 = DAT_01959528;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  local_64 = DAT_0127992c;
  local_60 = DAT_01279930;
  local_5c = DAT_01279934;
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  local_58 = DAT_01942f84;
  local_54 = DAT_01942f88;
  local_50 = DAT_01942f8c;
  local_4c = local_40;
  local_48 = local_3c;
  local_44 = local_38;
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x58))(&local_70);
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x5c))(0xffffffff);
  return;
}



// 007f6350  sr::ProjectedParticleSystemInstance::vf1D

void sr::ProjectedParticleSystemInstance::vf1D(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x007f639e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x6c))();
  return;
}



// 007f63a0  sr::ProjectedParticleSystemInstance::vf1E

void sr::ProjectedParticleSystemInstance::vf1E(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x007f63ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x70))();
  return;
}



// 007f63f0  sr::ProjectedParticleSystemInstance::vf1F

void sr::ProjectedParticleSystemInstance::vf1F(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x007f643e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x74))();
  return;
}



// 007f6440  sr::ProjectedParticleSystemInstance::vf20

void sr::ProjectedParticleSystemInstance::vf20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x120) & 0xffff) * 2] == *(int *)(in_ECX + 0x120)) {
    ::Stub_ReturnOne();
    return;
  }
  ::Stub_ReturnOne();
  return;
}



// 007f64a0  sr::ProjectedParticleSystemInstance::vf21

uint sr::ProjectedParticleSystemInstance::vf21(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x120)) {
    return *(uint *)((&DAT_011e8cf0)[uVar1 * 2] + 400) >> 1 & 1;
  }
  return uRam00000190 >> 1 & 1;
}



// 007f6510  ProjectedParticle_Create

/* AI name (med): allocates 0x130 bytes, constructs particle instance */

undefined4 ProjectedParticle_Create(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x130,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::ProjectedParticleSystemInstance::ctor_dtor(DAT_0195951c);
  return uVar2;
}



// 007f6540  sr::ProjectedParticleSystemInstance::vf00

void sr::ProjectedParticleSystemInstance::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f6570  sr::ProjectedParticleSystemInstance::vf1B

void sr::ProjectedParticleSystemInstance::vf1B(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  uVar3 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_4c = 0x3fc90fdb;
  local_48 = 0;
  local_44 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar4 = (int *)0x0;
  }
  Mat3_SetFromEulerAngles(&local_4c);
  iVar1 = *(int *)(in_ECX + 0xe0);
  piVar4[0x68] = local_40;
  piVar4[0x69] = local_3c;
  pcVar2 = *(code **)(*piVar4 + 100);
  piVar4[0x6a] = local_38;
  piVar4[0x6b] = local_34;
  piVar4[0x6c] = local_30;
  piVar4[0x6d] = local_2c;
  piVar4[0x6e] = local_28;
  piVar4[0x6f] = local_24;
  piVar4[0x70] = local_20;
  piVar4[0x3d] = iVar1;
  piVar4[0x71] = 0;
  piVar4[0x72] = 0;
  piVar4[0x73] = 0;
  (*pcVar2)(param_1);
  Camera_ApplyOrthoTransform();
  return;
}



// 007f66c0  sr::ProjectedParticleSystemInstance::vf1C

undefined1 sr::ProjectedParticleSystemInstance::vf1C(undefined4 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  uVar3 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_4c = 0x3fc90fdb;
  local_48 = 0;
  local_44 = 0;
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar4 = (int *)0x0;
  }
  Mat3_SetFromEulerAngles(&local_4c);
  piVar4[0x68] = local_40;
  piVar4[0x69] = local_3c;
  pcVar1 = *(code **)(*piVar4 + 0x68);
  piVar4[0x6a] = local_38;
  piVar4[0x6b] = local_34;
  piVar4[0x6c] = local_30;
  piVar4[0x6d] = local_2c;
  piVar4[0x6e] = local_28;
  piVar4[0x6f] = local_24;
  piVar4[0x70] = local_20;
  piVar4[0x71] = 0;
  piVar4[0x72] = 0;
  piVar4[0x73] = 0;
  uVar2 = (*pcVar1)(param_1);
  *(int *)(in_ECX + 0xf0) = piVar4[0x58];
  *(int *)(in_ECX + 0xf4) = piVar4[0x59];
  *(int *)(in_ECX + 0xf8) = piVar4[0x5a];
  *(int *)(in_ECX + 0xfc) = piVar4[0x5b];
  *(int *)(in_ECX + 0x100) = piVar4[0x5c];
  *(int *)(in_ECX + 0x104) = piVar4[0x5d];
  *(int *)(in_ECX + 0x108) = piVar4[0x5e];
  *(int *)(in_ECX + 0x10c) = piVar4[0x5f];
  *(int *)(in_ECX + 0x110) = piVar4[0x60];
  *(int *)(in_ECX + 0x114) = piVar4[0x61];
  *(int *)(in_ECX + 0x118) = piVar4[0x62];
  Camera_ApplyOrthoTransform();
  return uVar2;
}



// 007f6890  sr::ProjectedParticleSystemInstance::vf1A

void sr::ProjectedParticleSystemInstance::vf1A(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  PixelStorm::LayerInstance::vf1A(param_1,param_2,param_3);
  uVar1 = *(uint *)(param_1 + 0x48) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x48)) {
    piVar3 = (int *)0x0;
  }
  uVar2 = (**(code **)(*piVar3 + 0x38))(param_3);
  Handle_AssignNodeRef(uVar2);
  return;
}



// 007f6910  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a2e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102e28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::ProjectedParticleSystemInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a70,0x11,0x138,0xb,&DAT_00f4dda4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = ProjectedParticle_Create;
  DAT_0195951c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f6a10  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959530)(1);
  }
  DAT_01959530 = (undefined4 *)0x0;
  return;
}



// 007f6a40  sr::EmitterPlacement::vf01

void sr::EmitterPlacement::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959530);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_ReadWString(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,8);
    if ((*param_2 & 0xfff00000) < 0x100000) {
      *(undefined1 *)(in_ECX + 0x38) = 0;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,1);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x39,1);
    }
  }
  return;
}



// 007f6b10  sr::EmitterPlacement::vf02

void sr::EmitterPlacement::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Archive_WriteWString(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,0xc);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x28);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x39,1);
  }
  return;
}



// 007f6ba0  sr::EmitterPlacement::ctor_dtor

void sr::EmitterPlacement::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 007f6be0  sr::EmitterPlacement::vf08

int sr::EmitterPlacement::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0xc;
}



// 007f6bf0  sr::EmitterPlacement::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::EmitterPlacement::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = DAT_01277b08;
  in_ECX[0xd] = DAT_01277b0c;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[4] = DAT_01279040;
  in_ECX[5] = DAT_01279044;
  in_ECX[6] = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  in_ECX[7] = DAT_01279060;
  in_ECX[8] = DAT_01279064;
  in_ECX[9] = DAT_01279068;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  return;
}



// 007f6ce0  sr::EmitterPlacement::vf00

void sr::EmitterPlacement::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f6d70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a324;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102e60,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Adept::EmitterPlacement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x186,2,&DAT_00f4de88);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f6d40;
  DAT_01959530 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f6ed0  Global_ReleaseSingletonC

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonC(void)

{
  if (DAT_01959534 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959534)(1);
  }
  DAT_01959534 = (undefined4 *)0x0;
  return;
}



// 007f6f00  sr::srEmitter::vf01

void sr::srEmitter::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959534);
  Stub_NoOp_46d8a0(param_1,uVar1,param_3);
  return;
}



// 007f6f30  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 007f6f40  Obj_CopyFromRecord

/* AI name (med): copies fields from record, swaps refcounted handle */

void Obj_CopyFromRecord(int *param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(char *)(in_ECX + 0x20) = (char)param_1[0xe];
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  if (*(int *)(in_ECX + 0x24) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x24) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x24) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *(int *)(in_ECX + 0x24) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(int *)(in_ECX + 0x28) = param_1[4];
  *(int *)(in_ECX + 0x2c) = param_1[5];
  *(int *)(in_ECX + 0x30) = param_1[6];
  *(int *)(in_ECX + 0x34) = param_1[7];
  *(int *)(in_ECX + 0x38) = param_1[8];
  *(int *)(in_ECX + 0x3c) = param_1[9];
  *(int *)(in_ECX + 0x40) = param_1[10];
  *(int *)(in_ECX + 0x44) = param_1[0xb];
  *(int *)(in_ECX + 0x48) = param_1[0xc];
  *(int *)(in_ECX + 0x4c) = param_1[0xd];
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x39);
  Class_InsertUnderLock(in_ECX);
  return;
}



// 007f7000  Order_SendFormEventOnChange

/* AI name (med): sends OrderFormsrEvent when state changes */

void Order_SendFormEventOnChange(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStack_62 [6];
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a34b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_62 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  local_58 = (&DAT_011e8cf0)[uVar2 * 2];
  local_54 = (&DAT_011e8cf4)[uVar2 * 2];
  if (((local_54 != *(int *)(in_ECX + 0x14)) || (local_58 == 0)) &&
     (*(char *)(in_ECX + 0xc) == '\0')) {
    *(undefined1 *)(in_ECX + 0x22) = 1;
    local_5c = 3;
    if ((*(int *)(in_ECX + 0x48) != DAT_01277b08) || (*(int *)(in_ECX + 0x4c) != DAT_01277b0c)) {
      Mat3_SetFromEulerAngles(in_ECX + 0x34);
      local_2c = *(undefined4 *)(in_ECX + 0x28);
      local_28 = *(undefined4 *)(in_ECX + 0x2c);
      local_24 = *(undefined4 *)(in_ECX + 0x30);
      local_58 = std::bad_alloc::ctor_dtor(0x100,uVar1);
      local_14 = 0;
      if (local_58 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (in_ECX + 0x48,&local_5c,3,0,local_50,in_ECX + 0xc,0,
                                   Entity_CloneFromTemplate);
      }
      local_14 = 0xffffffff;
      (**(code **)(*piVar3 + 8))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007f7130  Timer_ResetRandomDelay

/* AI guess (low): Rand_ChooseAndCall - Random index then helper call
   AI name (med): random offset from float range sets next time */

void Timer_ResetRandomDelay(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int in_ECX;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x40);
  fVar3 = *(float *)(in_ECX + 0x44);
  uVar4 = Rand_NextWord();
  *(double *)(in_ECX + 0x18) =
       (double)((float)uVar4 * DAT_0126e4b8 * (fVar3 - fVar2) + fVar2) + dVar1;
  Class_ResetStateFlags(0);
  return;
}



// 007f71c0  sr::srEmitter::ctor_dtor

void sr::srEmitter::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5a38e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  Class_ResetStateFlags(1);
  if (in_ECX[9] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[9] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[9] + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  if (*(char *)(in_ECX + 3) == '\0') {
    piVar3 = (int *)Handle_GetValueIfValid(uVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))();
      in_ECX[5] = 0;
    }
  }
  else {
    *(char *)(in_ECX + 3) = '\0';
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 4))();
      in_ECX[4] = 0;
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 007f7290  sr::srEmitter::vf08

int sr::srEmitter::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x24;
}



// 007f72a0  Timer_SetActiveState

/* AI name (med): sets active flag, stores start time */

void Timer_SetActiveState(char param_1)

{
  double dVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x20) != param_1) {
    *(char *)(in_ECX + 0x20) = param_1;
    *(undefined1 *)(in_ECX + 0x22) = 0;
    if (param_1 != '\0') {
      dVar1 = *(double *)(DAT_0126deec + 0x30);
      fVar2 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0x40),
                                           *(undefined4 *)(in_ECX + 0x44));
      *(double *)(in_ECX + 0x18) = (double)(fVar2 + (float10)dVar1);
      return;
    }
    Timer_ResetRandomDelay();
  }
  return;
}



// 007f72f0  Timer_UpdateStateMachine

/* AI guess (low): Timer_UpdateStateMachine - timed state transitions using double timestamps
   AI name (med): timed state transitions on double timestamps */

void Timer_UpdateStateMachine(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(char *)(in_ECX + 0xc) == '\0')) {
    iVar1 = HandleTable_Lookup2();
    if (iVar1 == 0) {
      if ((*(char *)(in_ECX + 0x21) == '\0') || (*(char *)(in_ECX + 0x22) == '\0')) {
LAB_007f7339:
        Order_SendFormEventOnChange();
        return;
      }
      if (*(char *)(in_ECX + 0x20) != '\0') {
        *(undefined1 *)(in_ECX + 0x20) = 0;
        *(undefined1 *)(in_ECX + 0x22) = 0;
        Timer_ResetRandomDelay();
        return;
      }
    }
    else if (*(double *)(in_ECX + 0x18) <= *(double *)(DAT_0126deec + 0x30)) goto LAB_007f7339;
  }
  return;
}



// 007f73a0  sr::srEmitter::vf00

void sr::srEmitter::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f73d0  sr::srEmitter::ctor_dtor

undefined4 * sr::srEmitter::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x50,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_SetField8(DAT_01959534);
  *puVar1 = vftable;
  *(undefined1 *)(puVar1 + 3) = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[9] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  *(undefined1 *)((int)puVar1 + 0x22) = 0;
  *(undefined8 *)(puVar1 + 6) = 0;
  return puVar1;
}



// 007f7440  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a3d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102e88,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::srEmitter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0xdb,0,&DAT_00f4defc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = sr::srEmitter::ctor_dtor;
  DAT_01959534 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f7540  Shutdown_ReleaseGlobal959538

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal959538(void)

{
  if (DAT_01959538 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959538)(1);
  }
  DAT_01959538 = (undefined4 *)0x0;
  return;
}



// 007f7570  sr::SegmentEvent::vf02

void sr::SegmentEvent::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  piStack_14 = param_1;
  iStack_18 = 0x7f7584;
  Serialize_WriteSizeWord();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_10 = in_ECX + 0x40;
    piStack_14 = param_1;
    iStack_18 = 0x7f7598;
    Obj_CallVirt1CArg8();
    iStack_18 = in_ECX + 0x48;
    piStack_1c = param_1;
    uStack_20 = 0x7f75a2;
    Obj_CallVirt1CArg8();
    iStack_10 = 8;
    piStack_14 = (int *)(in_ECX + 0x58);
    iStack_18 = 0x7f75b4;
    (**(code **)(*param_1 + 0x1c))();
    iStack_18 = 4;
    piStack_1c = (int *)(in_ECX + 0x60);
    uStack_20 = 0x7f75c3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20 = 1;
    iStack_24 = in_ECX + 0x68;
    uStack_28 = 0x7f75d2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 4;
    iStack_2c = in_ECX + 100;
    iStack_30 = 0x7f75e1;
    (**(code **)(*param_1 + 0x1c))();
    iStack_30 = in_ECX + 0x50;
    piStack_34 = param_1;
    iStack_38 = 0x7f75eb;
    Obj_CallVirt1CArg8();
    iStack_30 = 8;
    piStack_34 = (int *)(in_ECX + 0x70);
    iStack_38 = 0x7f75fd;
    (**(code **)(*param_1 + 0x1c))();
    iStack_38 = 8;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80);
    iStack_30 = *(int *)(in_ECX + 0x8c);
    (**(code **)(*param_1 + 0x1c))(&iStack_30,4);
    iVar1 = 0;
    if (0 < iStack_38) {
      do {
        Stream_WriteString(param_1,*(int *)(in_ECX + 0x88) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_38);
    }
    iStack_38 = *(int *)(in_ECX + 0x94);
    (**(code **)(*param_1 + 0x1c))(&iStack_38,4);
    iVar1 = 0;
    do {
      Stream_WriteString(param_1,*(int *)(in_ECX + 0x90) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
  }
  return;
}



// 007f76b0  FUN_007f76b0

/* AI guess (low): Unk_UpdateMotionState - Large float update of motion state vectors
   AI guess (low): Motion_UpdateVectors - large float update of motion vectors
   AI guess (low): Motion_UpdateVectors - Large float update of motion state vectors */

void FUN_007f76b0(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int in_ECX;
  float *pfVar11;
  int unaff_EDI;
  int *piVar12;
  undefined1 auStack_132 [10];
  int *local_128;
  int *local_124;
  int *local_120;
  uint local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  undefined4 uStack_fc;
  int local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  int local_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a40c;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_132 + -0xe);
  ExceptionList = &local_1c;
  local_100 = *(float *)(in_ECX + 0x44);
  local_108 = -1;
  local_118 = -1;
  local_114 = *(float *)(param_2 + 0x24);
  local_110 = *(float *)(param_2 + 0x28);
  local_10c = *(float *)(param_2 + 0x2c);
  local_104 = *(float *)(in_ECX + 0x40);
  local_124 = (int *)0x0;
  local_120 = (int *)0x0;
  local_f8 = 0;
  local_e4 = 0;
  uVar4 = Rand_NextWord(uVar5);
  local_e8 = (local_100 - local_104) * (float)uVar4 * DAT_0126e4b8 + local_104;
  local_11c = 0;
  if ((param_1 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_01959f38), cVar3 != '\0')) {
    local_11c = (uint)*(ushort *)(param_1 + 1);
    local_124 = param_1;
  }
  piVar10 = (int *)0x0;
  if ((param_3 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_01959f38), cVar3 != '\0')) {
    local_120 = param_3;
    piVar10 = param_3;
  }
  if (local_124 == (int *)0x0) {
LAB_007f7885:
    if ((param_1 != (int *)0x0) && (iVar6 = Handle_ResolveObject(), iVar6 != 0)) {
      local_114 = *(float *)(iVar6 + 0xb4);
      local_110 = *(float *)(iVar6 + 0xb8);
      local_10c = *(float *)(iVar6 + 0xbc);
    }
    local_124 = (int *)0x0;
    param_1 = (int *)0x0;
    local_11c = 0;
  }
  else {
    local_128 = *(int **)(in_ECX + 0x8c);
    if (local_128 == (int *)0x0) {
LAB_007f7828:
      local_128 = (int *)local_124[0x57];
      if (0 < (int)local_128) {
        local_108 = Rand_NextWord(uVar5);
        local_108 = local_108 % (int)local_128;
        iVar6 = *(int *)(local_124[0x56] + local_108 * 4);
        if (iVar6 != 0) goto LAB_007f7859;
      }
      goto LAB_007f7885;
    }
    iVar6 = Rand_NextWord(uVar5);
    local_108 = (**(code **)(*local_124 + 0x180))
                          (*(int *)(in_ECX + 0x88) + (iVar6 % (int)local_128) * 4);
    if ((local_108 < 0) || (iVar6 = *(int *)(local_124[0x56] + local_108 * 4), iVar6 == 0))
    goto LAB_007f7828;
LAB_007f7859:
    local_f8 = iVar6;
    iVar6 = Class_GetCurrentRowPtr();
    local_114 = *(float *)(iVar6 + 0x24);
    local_110 = *(float *)(iVar6 + 0x28);
    local_10c = *(float *)(iVar6 + 0x2c);
  }
  if (piVar10 != (int *)0x0) {
    local_128 = *(int **)(in_ECX + 0x94);
    if (local_128 != (int *)0x0) {
      iVar6 = Rand_NextWord();
      local_118 = (**(code **)(*piVar10 + 0x180))
                            (*(int *)(in_ECX + 0x90) + (iVar6 % (int)local_128) * 4);
      if ((local_118 < 0) || (iVar6 = *(int *)(piVar10[0x56] + local_118 * 4), iVar6 == 0))
      goto LAB_007f7917;
LAB_007f7941:
      local_e4 = iVar6;
      iVar6 = Class_GetCurrentRowPtr();
      fStack_f4 = *(float *)(iVar6 + 0x24);
      fStack_f0 = *(float *)(iVar6 + 0x28);
      fStack_ec = *(float *)(iVar6 + 0x2c);
      goto LAB_007f7a84;
    }
LAB_007f7917:
    local_128 = (int *)piVar10[0x57];
    if (3 < (int)local_128) {
      local_118 = Rand_NextWord();
      local_118 = local_118 % (int)local_128;
      iVar6 = *(int *)(piVar10[0x56] + local_118 * 4);
      if (iVar6 != 0) goto LAB_007f7941;
    }
  }
  local_104 = *(float *)(param_2 + 0xc);
  local_100 = *(float *)(param_2 + 0x10);
  uStack_fc = *(undefined4 *)(param_2 + 0x14);
  local_120 = (int *)0x0;
  Rand_DirectionInCone(DAT_01942e48,&local_104,*(undefined4 *)(in_ECX + 0x60));
  local_104 = *(float *)(in_ECX + 0x48);
  local_100 = *(float *)(in_ECX + 0x4c);
  uVar4 = Rand_NextWord();
  local_104 = (local_100 - local_104) * (float)uVar4 * DAT_0126e4b8 + local_104;
  fStack_f4 = fStack_dc * local_104 + local_114;
  fStack_f0 = fStack_d8 * local_104 + local_110;
  fStack_ec = fStack_d4 * local_104 + local_10c;
  piVar10 = local_120;
LAB_007f7a84:
  local_104 = 8.26766e-44;
  uStack_e0 = 0x3b;
  bVar2 = false;
  if ((*(char *)(in_ECX + 0x68) != '\0') &&
     (cVar3 = Physics_RayCastClosest
                        (2,local_11c,&local_114,&fStack_f4,&fStack_f4,&local_128,auStack_5c,
                         &iStack_9c,&uStack_e0), cVar3 != '\0')) {
    if ((fStack_f0 - local_110) * (fStack_f0 - local_110) +
        (fStack_f4 - local_114) * (fStack_f4 - local_114) +
        (fStack_ec - local_10c) * (fStack_ec - local_10c) < 0.25) {
      ExceptionList = local_1c;
      return;
    }
    uVar7 = GetEpsilonVec3_Init();
    uVar8 = Singleton_GetList(uVar7);
    cVar3 = Vec3_NearEqual(uVar8,uVar7);
    if (cVar3 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    bVar2 = true;
    if ((local_128 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_01959f38), cVar3 != '\0')) {
      local_120 = local_128;
      local_118 = iStack_9c;
      piVar10 = local_128;
    }
  }
  if (((piVar10 == (int *)0x0) || (local_118 != -1)) &&
     ((local_124 == (int *)0x0 || (local_108 != -1)))) {
    Connect_ForwardIfValidObj
              (in_ECX + 0x58,local_124,local_108,&local_114,piVar10,local_118,&fStack_f4,local_e8);
    if ((*(int *)(in_ECX + 0x70) != DAT_01277b08) || (*(int *)(in_ECX + 0x74) != DAT_01277b0c)) {
      pfVar11 = (float *)0x0;
      if (local_124 == (int *)0x0) {
        pfVar9 = &local_104;
      }
      else {
        pfVar9 = (float *)Handle_ResolveAndQuery(&local_108);
      }
      local_e8 = *pfVar9;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      fStack_ac = local_114;
      fStack_a8 = local_110;
      uStack_d0 = 0x3f800000;
      uStack_c0 = 0x3f800000;
      uStack_b0 = 0x3f800000;
      fStack_a4 = local_10c;
      Matrix_BuildOrthonormalFrame(&fStack_dc,1,2,0);
      local_104 = (float)std::bad_alloc::ctor_dtor(0x100);
      uStack_14 = 0;
      if (local_104 != 0.0) {
        pfVar11 = (float *)sr::OrderFormsrEvent::ctor_dtor
                                     (in_ECX + 0x70,&local_e8,3,0,&uStack_d0,0,0,
                                      Entity_CloneFromTemplate);
      }
      local_104 = *pfVar11;
      uStack_14 = 0xffffffff;
      uVar7 = (**(code **)(*param_1 + 0x98))(param_1,param_1,0,local_f8,0,local_e4,1,0);
      (**(code **)((int)local_104 + 0x18))(uVar7);
      pcVar1 = *(code **)((int)*pfVar11 + 0x24);
      pfVar11[0x21] = (float)param_1[0x20];
      (*pcVar1)(&local_100);
      (**(code **)((int)*pfVar11 + 8))();
      piVar10 = local_120;
    }
    if (bVar2) {
      piVar12 = (int *)(in_ECX + 0x78);
    }
    else {
      piVar12 = (int *)(in_ECX + 0x80);
    }
    iStack_98 = *piVar12;
    iStack_94 = piVar12[1];
    if ((iStack_98 != DAT_01277b08) || (iStack_94 != DAT_01277b0c)) {
      Class_SetHandle(0xff);
      if ((local_118 == -1) || (piVar10 == (int *)0x0)) {
        local_f8 = (**(code **)(*param_1 + 0x98))();
        local_11c = param_1[0x20];
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(piVar10[0x56] + local_118 * 4);
        local_f8 = (**(code **)(*piVar10 + 0x98))();
        local_11c = piVar10[0x20];
      }
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      fStack_6c = fStack_f4;
      fStack_68 = fStack_f0;
      uStack_90 = 0x3f800000;
      uStack_80 = 0x3f800000;
      uStack_70 = 0x3f800000;
      fStack_64 = fStack_ec;
      Matrix_BuildOrthonormalFrame(auStack_5c,1,2,0);
      local_104 = (float)std::bad_alloc::ctor_dtor(0x100);
      uStack_14 = 1;
      if (local_104 == 0.0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                   (&iStack_98,&uStack_e0,3,0,&uStack_90,0,0,
                                    Entity_CloneFromTemplate);
      }
      uStack_14 = 0xffffffff;
      uStack_d0 = 0x3f800000;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0x3f800000;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0x3f800000;
      fStack_ac = 0.0;
      fStack_a8 = 0.0;
      fStack_a4 = 0.0;
      CopyStruct48_Assign(&uStack_d0);
      (**(code **)(*piVar10 + 0x18))
                (local_f8,local_120,param_1,0,iVar6,0,0,1,-(uint)(iVar6 != 0) & (uint)auStack_50);
      pcVar1 = *(code **)(*piVar10 + 0x24);
      piVar10[0x21] = unaff_EDI;
      (*pcVar1)(&local_100);
      (**(code **)(*piVar10 + 8))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007f8020  sr::SegmentEvent::vf01

void sr::SegmentEvent::vf01(int *param_1,uint *param_2,uint *param_3)

{
  void *pvVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  LONG LVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  undefined1 auStack_5e [2];
  int *piStack_4c;
  int *apiStack_48 [13];
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  puVar3 = param_3;
  puVar6 = param_2;
  iStack_4 = -1;
  puStack_8 = &LAB_00e5a440;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = Table_FindIndexBinary(param_2,DAT_01959538);
  piVar2 = param_1;
  Resource_LoadStreamPos(param_1,uVar4);
  if ((int)puVar3[3] < 1) {
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x40);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x48,8);
    if ((*puVar6 & 0xfff00000) < 0x300000) {
      Obj_InitFromString();
      iStack_4 = 0;
      uStack_14 = 1;
      Stream_ReadWStringTemp(piVar2,apiStack_48);
      Obj_ReleaseVirtualPtr(piVar2,&iStack_4);
      if ((iStack_4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_4 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_4 + -4,DAT_011e86d8);
      }
      uStack_14 = 0xffffffff;
      StrRef_ReleasePair();
    }
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x58,8);
    if ((*puVar6 & 0xfff00000) < 0x200000) {
      (**(code **)(*piVar2 + 0x18))(auStack_5e + 2,0xc);
      (**(code **)(*piVar2 + 0x18))(auStack_5e + -6,0xc);
    }
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x60,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x68,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 100,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x50,8);
    if (0xfffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x70);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x78,8);
      (**(code **)(*piVar2 + 0x18))(in_ECX + 0x80,8);
      (**(code **)(*piVar2 + 0x18))(auStack_5e + -6,4);
      apiStack_48[0] = piStack_4c;
      if (piStack_4c != *(int **)(in_ECX + 0x8c)) {
        if ((int)piStack_4c < 1) {
          pvVar1 = *(void **)(in_ECX + 0x88);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -4);
          }
          *(undefined4 *)(in_ECX + 0x88) = 0;
        }
        else {
          uVar9 = -(uint)((int)(ZEXT48(piStack_4c) * 4 >> 0x20) != 0) |
                  (uint)(ZEXT48(piStack_4c) * 4);
          puVar6 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar9) | uVar9 + 4);
          if (puVar6 == (uint *)0x0) {
            param_3 = (uint *)0x0;
          }
          else {
            *puVar6 = (uint)piStack_4c;
            _eh_vector_constructor_iterator_
                      (puVar6 + 1,4,(int)piStack_4c,(_func_void_void_ptr *)&LAB_004104c0,
                       RefBuf_ReleaseMember);
            param_3 = puVar6 + 1;
          }
          piVar7 = param_1;
          if (*(int *)(in_ECX + 0x88) != 0) {
            param_1 = piStack_4c;
            if ((int)*(int **)(in_ECX + 0x8c) <= (int)piStack_4c) {
              param_1 = *(int **)(in_ECX + 0x8c);
            }
            while (param_1 != (int *)0x0) {
              iVar10 = *(int *)(in_ECX + 0x88);
              piVar7 = (int *)((int)param_1 - 1);
              param_1 = piVar7;
              if ((param_3[(int)piVar7] != 0) &&
                 (LVar5 = InterlockedDecrement((LONG *)(param_3[(int)piVar7] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(param_3[(int)piVar7] - 4);
              }
              uVar9 = *(uint *)(iVar10 + (int)piVar7 * 4);
              param_3[(int)piVar7] = uVar9;
              if (uVar9 != 0) {
                InterlockedIncrement((LONG *)(uVar9 - 4));
              }
            }
            pvVar1 = *(void **)(in_ECX + 0x88);
            piVar7 = (int *)0x0;
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -4);
            }
          }
          param_1 = piVar7;
          *(uint **)(in_ECX + 0x88) = param_3;
          puVar6 = param_2;
        }
        *(int **)(in_ECX + 0x8c) = apiStack_48[0];
      }
      iVar10 = 0;
      if (0 < (int)piStack_4c) {
        do {
          Obj_ReleaseVirtualPtr(piVar2);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)piStack_4c);
      }
    }
    if (0x2fffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(&param_1);
      piVar7 = param_1;
      apiStack_48[0] = param_1;
      if (param_1 != *(int **)(in_ECX + 0x94)) {
        if ((int)param_1 < 1) {
          pvVar1 = *(void **)(in_ECX + 0x90);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -4);
          }
          *(undefined4 *)(in_ECX + 0x90) = 0;
        }
        else {
          uVar9 = -(uint)((int)(ZEXT48(param_1) * 4 >> 0x20) != 0) | (uint)(ZEXT48(param_1) * 4);
          puVar8 = (undefined4 *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar9) | uVar9 + 4);
          if (puVar8 == (undefined4 *)0x0) {
            param_2 = (uint *)0x0;
          }
          else {
            *puVar8 = piVar7;
            _eh_vector_constructor_iterator_
                      (puVar8 + 1,4,(int)piVar7,(_func_void_void_ptr *)&LAB_004104c0,
                       RefBuf_ReleaseMember);
            param_2 = puVar8 + 1;
          }
          puVar6 = param_3;
          if (*(int *)(in_ECX + 0x90) != 0) {
            param_3 = (uint *)piVar7;
            if ((int)*(int **)(in_ECX + 0x94) <= (int)piVar7) {
              param_3 = (uint *)*(int **)(in_ECX + 0x94);
            }
            while (param_3 != (uint *)0x0) {
              iVar10 = *(int *)(in_ECX + 0x90);
              piVar7 = (int *)((int)param_3 + -1);
              param_3 = (uint *)piVar7;
              if ((param_2[(int)piVar7] != 0) &&
                 (LVar5 = InterlockedDecrement((LONG *)(param_2[(int)piVar7] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(param_2[(int)piVar7] - 4);
              }
              uVar9 = *(uint *)(iVar10 + (int)piVar7 * 4);
              param_2[(int)piVar7] = uVar9;
              if (uVar9 != 0) {
                InterlockedIncrement((LONG *)(uVar9 - 4));
              }
            }
            pvVar1 = *(void **)(in_ECX + 0x90);
            puVar6 = (uint *)0x0;
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar1 + -4);
            }
          }
          param_3 = puVar6;
          *(uint **)(in_ECX + 0x90) = param_2;
        }
        *(int **)(in_ECX + 0x94) = apiStack_48[0];
      }
      iVar10 = 0;
      if (0 < (int)param_1) {
        do {
          Obj_ReleaseVirtualPtr(piVar2);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)param_1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f8570  sr::SegmentEvent::ctor_dtor

void sr::SegmentEvent::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Class_InitDefaults(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0x40a00000;
  in_ECX[0x11] = 0x40a00000;
  in_ECX[0x12] = 0x40a00000;
  in_ECX[0x13] = 0x40a00000;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0x3f800000;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x18] = 0;
  return;
}



// 007f8600  sr::SegmentEvent::ctor_dtor

void sr::SegmentEvent::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5a476;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  pvVar1 = (void *)in_ECX[0x24];
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x22];
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease(uVar2);
  ExceptionList = local_c;
  return;
}



// 007f86f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a4c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102ea8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::SegmentEvent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,0x11,0x1c3,3,&DAT_00f4df58);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f86c0;
  DAT_01959538 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f87f0  sr::SegmentEvent::vf00

void sr::SegmentEvent::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f8820  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_0195953c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195953c)(1);
  }
  DAT_0195953c = (undefined4 *)0x0;
  return;
}



// 007f8880  sr::Segment::ctor_dtor

void sr::Segment::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5a4e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 007f8930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a534;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102ecc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::Segment");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,0x11,0x18d,0,&DAT_00f4dfc0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f88e0;
  DAT_0195953c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f8a30  sr::Segment::vf00

void sr::Segment::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f8a60  sr::Segment::vf01

void sr::Segment::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195953c);
  Resource_LoadStreamPos(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,8);
    uVar1 = Resource_LoadAndPublish(in_ECX + 0x50,param_3);
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 007f8ae0  sr::Segment::vf02

void sr::Segment::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,8);
  }
  return;
}



// 007f8b30  Shutdown_ReleaseDat01959540

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01959540(void)

{
  if (DAT_01959540 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959540)(1);
  }
  DAT_01959540 = (undefined4 *)0x0;
  return;
}



// 007f8b80  FID_conflict:~CProgressCtrl

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
    public: virtual __thiscall CDialogBar::~CDialogBar(void)
     19 names - too many to list
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall FID_conflict__CProgressCtrl(void *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5a558;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = sr::VTVControllerProfile::vftable;
  local_4 = 0;
  sr::ControllerProfile::vf0E(uVar1);
  local_4 = 0xffffffff;
  sr::ControllerProfile::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007f8c20  sr::VTVControllerProfile::vf00

void sr::VTVControllerProfile::vf00(byte param_1)

{
  void *in_ECX;
  
  FID_conflict__CProgressCtrl(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f8c50  sr::VTVControllerProfile::vf01

void sr::VTVControllerProfile::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959540);
  ControllerProfile::vf01(param_1,uVar1,param_3);
  return;
}



// 007f8c80  sr::ControllerProfile::vf02
// (thunk/external - skipped)

// 007f8c90  sr::VTVControllerProfile::vf16

void sr::VTVControllerProfile::vf16(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  float10 fVar6;
  undefined4 uStack_2c;
  char local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [12];
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = in_ECX[0x1a];
  iVar5 = 0;
  local_10 = 0x12;
  local_c = 0;
  local_8 = 0;
  local_14 = Adept::ReceiverDataMessageOf<int>::vftable;
  local_4 = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX[0x19] + 4 + iVar5 * 8);
      if (iVar2 - 7U < 0xc) {
        fVar6 = (float10)(**(code **)(**(int **)(in_ECX[4] + iVar5 * 4) + 8))();
        uStack_2c = (float)fVar6;
        switch(iVar2) {
        case 7:
          in_ECX[8] = (int)(uStack_2c + (float)in_ECX[8]);
          break;
        case 8:
          in_ECX[9] = (int)((float)in_ECX[9] + uStack_2c);
          break;
        case 9:
          in_ECX[6] = (int)(uStack_2c + (float)in_ECX[6]);
          break;
        case 10:
          in_ECX[7] = (int)((float)in_ECX[7] + uStack_2c);
        }
      }
      else {
        piVar3 = *(int **)(in_ECX[4] + iVar5 * 4);
        cVar4 = Obj_CheckActivationState();
        if ((cVar4 != '\0') && (param_2 != '\0')) {
          uStack_2c = (float)(**(code **)(*piVar3 + 0xc))();
          cVar4 = (**(code **)(*param_1 + 0x48))(iVar2,0,0,uStack_2c,0,0);
          if (cVar4 != '\0') {
            Class_ArmFlagIfPositive();
          }
          if (uStack_2c == 2.8026e-45) {
            local_4 = piVar3[3];
            EventDispatcher_Broadcast(&local_14,DAT_01279268);
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  (**(code **)(*in_ECX + 0x4c))(in_ECX + 6,in_ECX + 7,1,param_3,local_20,local_24);
  (**(code **)(*in_ECX + 0x4c))(in_ECX + 8,in_ECX + 9,0,local_8,local_24 + -0xc,local_24 + -0x10);
  local_28 = (char)iVar1;
  if (local_28 != '\0') {
    (**(code **)(*in_ECX + 0x44))(uStack_2c);
    (**(code **)(*in_ECX + 0x48))(uStack_2c);
  }
  return;
}



// 007f8ea0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a5a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102eec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::VTVControllerProfile");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01954194,0x11,0x11f,2,&DAT_00f4e018);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f8be0;
  DAT_01959540 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f8fa0  sr::VTVControllerProfile::vf0F

void sr::VTVControllerProfile::vf0F(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *in_ECX;
  int iVar7;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a5d6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(appuStack_24 + -0xc);
  ExceptionList = &local_c;
  iVar7 = 0;
  if (param_1 == 0) {
    in_ECX[3] = 0;
  }
  else {
    in_ECX[3] = *(int *)(param_1 + 4);
  }
  pcVar1 = *(code **)(*in_ECX + 0x38);
  in_ECX[0xe] = param_2;
  (*pcVar1)(uVar3);
  uVar3 = in_ECX[0x1a];
  uStack_2c = uVar3;
  if (uVar3 != in_ECX[5]) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      uVar2 = in_ECX[5];
      if ((int)uVar3 < in_ECX[5]) {
        uVar2 = uVar3;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar4;
    in_ECX[5] = uVar3;
  }
  if (0 < (int)uVar3) {
    do {
      uVar6 = *(undefined4 *)(in_ECX[0x19] + iVar7 * 8);
      iVar4 = *(int *)(in_ECX[0x19] + 4 + iVar7 * 8);
      Table_GetPairByIndex(uVar6,&ppuStack_40,&uStack_44);
      if (iVar4 - 7U < 0xc) {
        puVar5 = (undefined4 *)Mem_AllocWithTlsHeap(0x20,DAT_0127968c);
        if (puVar5 == (undefined4 *)0x0) {
          std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_01102eec,1);
          appuStack_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
        }
        uStack_4 = 0;
        puStack_28 = puVar5;
        DirectX::DeviceAxisBinding::ctor_dtor
                  (&DAT_00f0d35c,param_2,uVar6,ppuStack_40,uStack_44,0x3f800000,0xffffffff);
        *puVar5 = DirectX::JoystickAxisBinding::vftable;
        *(undefined4 **)(in_ECX[4] + iVar7 * 4) = puVar5;
      }
      else {
        Table_ReadRecordPairs(iVar4,uVar6,&uStack_30,&uStack_38,&uStack_3c,&uStack_34);
        puVar5 = (undefined4 *)Mem_AllocWithTlsHeap(0x4c,DAT_0127968c);
        if (puVar5 == (undefined4 *)0x0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102eec,1);
          appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        uStack_4 = 1;
        puStack_28 = puVar5;
        uVar6 = JoystickActionBinding::ctor_dtor
                          (param_2,uVar6,uStack_30,uStack_34,iVar4,ppuStack_40,uStack_44,0x3f800000,
                           uStack_38,uStack_3c);
        *(undefined4 *)(in_ECX[4] + iVar7 * 4) = uVar6;
      }
      iVar7 = iVar7 + 1;
      uStack_4 = 0xffffffff;
    } while (iVar7 < (int)uStack_2c);
  }
  ExceptionList = local_c;
  return;
}



// 007f9210  Global_ReleaseSingleton_H

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_H(void)

{
  if (DAT_01959544 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959544)(1);
  }
  DAT_01959544 = (undefined4 *)0x0;
  return;
}



// 007f9270  sr::VTVControlsManager::vf0E

void sr::VTVControlsManager::vf0E(void)

{
  return;
}



// 007f9280  sr::VTVControlsManager::vf0F

void sr::VTVControlsManager::vf0F(void)

{
  return;
}



// 007f9290  sr::VTVControlsManager::vf11

void sr::VTVControlsManager::vf11(void)

{
  return;
}



// 007f92a0  sr::VTVControlsManager::vf16

undefined1 sr::VTVControlsManager::vf16(void)

{
  return 1;
}



// 007f92b0  sr::VTVControlsManager::vf14

void sr::VTVControlsManager::vf14(void)

{
  return;
}



// 007f9300  sr::VTVControlsManager::vf00

void sr::VTVControlsManager::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ControlsManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f9330  sr::VTVControlsManager::vf01

void sr::VTVControlsManager::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959544);
  ControlsManager::vf01(param_1,uVar1,param_3);
  return;
}



// 007f9360  sr::ControlsManager::vf02
// (thunk/external - skipped)

// 007f9370  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a624;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::VTVControlsManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957928,0x11,0x121,0xc,&DAT_00f4e0b4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f92c0;
  DAT_01959544 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f9470  Global_ReleaseHandleF

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleF(void)

{
  if (DAT_01959548 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959548)(1);
  }
  DAT_01959548 = (undefined4 *)0x0;
  return;
}



// 007f94d0  Havok::CharacterPhantomGlue::vf0E
// (thunk/external - skipped)

// 007f94e0  Havok::CharacterPhantomGlue::vf0F
// (thunk/external - skipped)

// 007f94f0  Havok::CharacterPhantomGlue::vf10
// (thunk/external - skipped)

// 007f9500  sr::VTVGlue::vf11

void sr::VTVGlue::vf11(void)

{
  return;
}



// 007f9510  Havok::CharacterPhantomGlue::vf12
// (thunk/external - skipped)

// 007f9520  sr::VTVGlue::vf33

void sr::VTVGlue::vf33(void)

{
  return;
}



// 007f9530  sr::VTVGlue::vf27

void sr::VTVGlue::vf27(void)

{
  return;
}



// 007f9540  Havok::CharacterPhantomGlue::vf13
// (thunk/external - skipped)

// 007f9550  Havok::CharacterPhantomGlue::vf14
// (thunk/external - skipped)

// 007f9560  Havok::CharacterPhantomGlue::vf15
// (thunk/external - skipped)

// 007f9580  Havok::CharacterPhantomGlue::vf2E
// (thunk/external - skipped)

// 007f9590  Havok::CharacterPhantomGlue::vf2D
// (thunk/external - skipped)

// 007f95a0  sr::VTVGlue::vf34

void sr::VTVGlue::vf34(void)

{
  return;
}



// 007f95f0  sr::VTVGlue::vf00

void sr::VTVGlue::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::CharacterPhantomGlue::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f9620  sr::VTVGlue::vf01

void sr::VTVGlue::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959548);
  Havok::CharacterPhantomGlue::vf01(param_1,uVar1,param_3);
  return;
}



// 007f9650  Havok::CharacterPhantomGlue::vf02
// (thunk/external - skipped)

// 007f9660  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a664;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::VTVGlue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279fc4,0x11,0x11e,3,&DAT_00f4e148);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007f95b0;
  DAT_01959548 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f9760  Singleton_Destroy9

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy9(void)

{
  if (DAT_0195954c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195954c)(1);
  }
  DAT_0195954c = (undefined4 *)0x0;
  return;
}



// 007f97c0  Archive_WriteStateHeader
// (thunk/external - skipped)

// 007f97e0  sr::VTV::vf70

void sr::VTV::vf70(void)

{
  return;
}



// 007f97f0  sr::VTV::vf7A

undefined1 sr::VTV::vf7A(void)

{
  return 0;
}



// 007f9800  sr::VTV::vf7B

undefined1 sr::VTV::vf7B(void)

{
  return 0;
}



// 007f9810  sr::VTV::vf7C

float10 sr::VTV::vf7C(void)

{
  return (float10)0;
}



// 007f9820  sr::VTV::vf7E

float10 sr::VTV::vf7E(void)

{
  return (float10)1;
}



// 007f9830  sr::VTV::vf7F

float10 sr::VTV::vf7F(void)

{
  return (float10)0;
}



// 007f9840  sr::VTV::vf80

float10 sr::VTV::vf80(void)

{
  return (float10)1;
}



// 007f9850  sr::VTV::vf81

float10 sr::VTV::vf81(void)

{
  return (float10)0;
}



// 007f9860  sr::VTV::vf82

void sr::VTV::vf82(void)

{
  return;
}



// 007f9870  sr::VTV::vf84

float10 sr::VTV::vf84(void)

{
  return (float10)0;
}



// 007f9880  sr::VTV::vf85

float10 sr::VTV::vf85(void)

{
  return (float10)0;
}



// 007f9890  sr::VTV::vf88

void sr::VTV::vf88(void)

{
  return;
}



// 007f98a0  sr::VTV::vf8A

void sr::VTV::vf8A(void)

{
  return;
}



// 007f98b0  sr::VTV::vf09

int sr::VTV::vf09(void)

{
  int in_ECX;
  
  return in_ECX + 0x32c;
}



// 007f9940  sr::VTV::vf00

void sr::VTV::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Object::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007f9970  sr::VTV::vf01

void sr::VTV::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195954c);
  Object::vf01(param_1,uVar1,param_3);
  return;
}



// 007f99a0  sr::Object::vf02
// (thunk/external - skipped)

// 007f99b0  sr::VTV::vf2C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::VTV::vf2C(int param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  
  Object::vf2C(param_1);
  iVar1 = *(int *)(param_1 + 8);
  FUN_00bc4a10(&DAT_01988f50);
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0x3d8)) {
    pfVar2 = (float *)(in_ECX + 0x374);
    do {
      if (-3.4028235e+38 < *pfVar2) {
        if (*pfVar2 <= 0.0) {
          pfVar2[-1] = (float)((int)pfVar2[-1] + -1);
          *pfVar2 = -3.4028235e+38;
        }
        *pfVar2 = *pfVar2 - *(float *)(param_1 + 0x10);
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 2;
    } while (iVar3 < *(int *)(iVar1 + 0x3d8));
  }
  return;
}



// 007f9dc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a6a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f60,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::VTV");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195954c = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01959f38,0x11,0x61,5,&DAT_00f4e240,0,0,&LAB_007f98c0,
                            &LAB_007f9900);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f9ef0  Global_ReleaseObj1959550

/* AI guess (low): Unk_ReleaseGlobal01959550 - Releases global object DAT_01959550
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959550(void)

{
  if (DAT_01959550 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959550)(1);
  }
  DAT_01959550 = (undefined4 *)0x0;
  return;
}



// 007f9f20  Adept::Entity::vf02
// (thunk/external - skipped)

// 007f9f40  PixelStorm::Event::vf2D
// (thunk/external - skipped)

// 007f9f50  sr::OrderFormsrEvent::ctor_dtor

void sr::OrderFormsrEvent::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  PixelStorm::OrderFormEffect::ctor_dtor
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  in_ECX[0x38] = 0;
  *(undefined1 *)((int)in_ECX + 0xe5) = 0;
  in_ECX[0x3c] = 0;
  *in_ECX = vftable;
  in_ECX[0x3b] = 0x3f800000;
  in_ECX[0x3a] = 0;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  in_ECX[0x3d] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xe6) = 1;
  return;
}



// 007fa100  sr::srEvent::vf55

void sr::srEvent::vf55(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((DAT_01942c0c == '\0') &&
     (((*param_1 != DAT_01277b08 || (param_1[1] != DAT_01277b0c)) &&
      ((*(uint *)(in_ECX + 0x174) & 0x80000000) == 0)))) {
    iVar1 = Handle_ResolveObject();
    RingBuffer_PushEntry(param_1,iVar1 + 0x90);
  }
  return;
}



// 007fa160  sr::srEvent::vf56

void sr::srEvent::vf56(undefined4 param_1)

{
  Class_GetSlotValue(&param_1);
  return;
}



// 007fa180  sr::srEvent::vf59

int sr::srEvent::vf59(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x28) >> 8 & 1) != 0) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_01959f38);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// 007fa1c0  sr::srEvent::vf53

void sr::srEvent::vf53(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  Connect::ParamErrorBase::ctor_dtor(in_ECX + 0x120);
  if (*(char *)(param_1 + 0x81) != '\0') {
    Net_ApplyConnectTarget(in_ECX + 0x118);
  }
  iVar1 = Tree_LookupIfAncestor();
  iVar2 = Tree_LookupIfAncestorB();
  if (iVar1 != 0) {
    Flags_SetBitOrClearIdx(*(char *)(param_1 + 0x80) != '\0',0xffffffff);
    if ((-1 < *(int *)(in_ECX + 0xfc)) && (iVar2 != 0)) {
      Flags_SetBitOrClearIdx(0,*(int *)(in_ECX + 0xfc));
      Flags_SetBitOrClearIdx(0,0xffffffff);
      Flags_SetBitOrClearIdx(1,*(undefined4 *)(in_ECX + 0xfc));
      *(uint *)(iVar2 + 0x84) = *(uint *)(iVar2 + 0x84) | 0x400;
    }
  }
  return;
}



// 007fa260  sr::srEvent::vf54

void sr::srEvent::vf54(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  do {
    local_4 = iVar2;
    iVar1 = Class_GetSlotValue(&local_4);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x130)) = 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 007fa2a0  sr::OrderFormsrEvent::ctor_dtor

void sr::OrderFormsrEvent::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  PixelStorm::OrderFormEffect::ctor_dtor();
  in_ECX[0x38] = 0;
  *(undefined1 *)((int)in_ECX + 0xe5) = 0;
  in_ECX[0x3c] = 0;
  *in_ECX = vftable;
  in_ECX[0x3b] = 0x3f800000;
  in_ECX[0x3a] = 0;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  in_ECX[0x3d] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xe6) = 1;
  return;
}



// 007fa300  sr::OrderFormsrEvent::vf00

void sr::OrderFormsrEvent::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007fa330  Check_StartsWithS

/* AI name (med): Returns true when first char is s or S */

undefined4 Check_StartsWithS(undefined4 *param_1)

{
  if ((*(char *)*param_1 == 's') || (*(char *)*param_1 == 'S')) {
    return 1;
  }
  return 0;
}



// 007fa350  sr::srEvent::vf5C

void sr::srEvent::vf5C(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  int *in_ECX;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((*(char *)((int)in_ECX + 0x2a2) != '\0') && (in_ECX[0xa2] != 0)) {
    Class_AdvanceTimerWrap(param_1,(char)in_ECX[0xa8]);
    FUN_008b2e70(&local_6c,&local_20);
    local_24 = local_18 * local_1c;
    local_2c = local_14 * local_20;
    local_28 = local_20 * local_20;
    fVar5 = local_1c * local_1c;
    fVar6 = local_18 * local_18;
    fVar7 = ((local_28 + local_14 * local_14) - fVar5) - fVar6;
    fVar8 = (local_1c * local_20 - local_14 * local_18) * 2.0;
    fVar9 = (local_14 * local_1c + local_18 * local_20) * 2.0;
    fVar10 = (local_14 * local_18 + local_1c * local_20) * 2.0;
    fVar1 = local_14 * local_14 - local_28;
    fVar11 = (fVar5 + fVar1) - fVar6;
    fVar12 = (local_24 - local_2c) * 2.0;
    fVar13 = (local_2c + local_24) * 2.0;
    fVar6 = (fVar1 - fVar5) + fVar6;
    fVar5 = (local_18 * local_20 - local_14 * local_1c) * 2.0;
    if (((uint)in_ECX[10] >> 8 & 1) == 0) {
      fVar1 = (float)in_ECX[0x93];
      fVar2 = (float)in_ECX[0x90];
      fVar3 = (float)in_ECX[0x96];
      local_60 = fVar10 * fVar1 + fVar2 * fVar7 + fVar5 * fVar3;
      local_54 = fVar11 * fVar1 + fVar2 * fVar8 + fVar13 * fVar3;
      local_48 = fVar9 * fVar2 + fVar12 * fVar1 + fVar6 * fVar3;
      fVar4 = (float)in_ECX[0x97];
      local_3c = fVar2 * local_6c + fVar1 * local_68 + fVar3 * local_64 + (float)in_ECX[0x99];
      fVar1 = (float)in_ECX[0x91];
      fVar2 = (float)in_ECX[0x94];
      local_5c = fVar10 * fVar2 + fVar1 * fVar7 + fVar5 * fVar4;
      local_50 = fVar11 * fVar2 + fVar1 * fVar8 + fVar13 * fVar4;
      local_44 = fVar9 * fVar1 + fVar12 * fVar2 + fVar6 * fVar4;
      fVar3 = (float)in_ECX[0x98];
      local_38 = fVar1 * local_6c + fVar2 * local_68 + fVar4 * local_64 + (float)in_ECX[0x9a];
      fVar1 = (float)in_ECX[0x92];
      fVar2 = (float)in_ECX[0x95];
      local_58 = fVar2 * fVar10 + fVar1 * fVar7 + fVar3 * fVar5;
      local_4c = fVar2 * fVar11 + fVar1 * fVar8 + fVar3 * fVar13;
      local_40 = fVar2 * fVar12 + fVar1 * fVar9 + fVar3 * fVar6;
      local_34 = fVar1 * local_6c + fVar2 * local_68 + fVar3 * local_64 + (float)in_ECX[0x9b];
    }
    else {
      iVar14 = Handle_ResolveObject();
      pfVar15 = (float *)(iVar14 + 0x90);
      local_60 = fVar10 * *(float *)(iVar14 + 0x9c) + fVar7 * *(float *)(iVar14 + 0x90) +
                 fVar5 * *(float *)(iVar14 + 0xa8);
      local_54 = fVar11 * *(float *)(iVar14 + 0x9c) + fVar8 * *pfVar15 +
                 fVar13 * *(float *)(iVar14 + 0xa8);
      local_48 = fVar12 * *(float *)(iVar14 + 0x9c) + fVar9 * *pfVar15 +
                 fVar6 * *(float *)(iVar14 + 0xa8);
      local_3c = local_6c * *pfVar15 + local_68 * *(float *)(iVar14 + 0x9c) +
                 local_64 * *(float *)(iVar14 + 0xa8) + *(float *)(iVar14 + 0xb4);
      local_5c = *(float *)(iVar14 + 0x94) * fVar7 + fVar10 * *(float *)(iVar14 + 0xa0) +
                 fVar5 * *(float *)(iVar14 + 0xac);
      local_50 = *(float *)(iVar14 + 0x94) * fVar8 + fVar11 * *(float *)(iVar14 + 0xa0) +
                 fVar13 * *(float *)(iVar14 + 0xac);
      local_44 = fVar12 * *(float *)(iVar14 + 0xa0) + *(float *)(iVar14 + 0x94) * fVar9 +
                 fVar6 * *(float *)(iVar14 + 0xac);
      local_38 = local_68 * *(float *)(iVar14 + 0xa0) + *(float *)(iVar14 + 0x94) * local_6c +
                 local_64 * *(float *)(iVar14 + 0xac) + *(float *)(iVar14 + 0xb8);
      local_58 = *(float *)(iVar14 + 0xa4) * fVar10 + fVar7 * *(float *)(iVar14 + 0x98) +
                 fVar5 * *(float *)(iVar14 + 0xb0);
      local_4c = *(float *)(iVar14 + 0xa4) * fVar11 + fVar8 * *(float *)(iVar14 + 0x98) +
                 fVar13 * *(float *)(iVar14 + 0xb0);
      local_40 = fVar9 * *(float *)(iVar14 + 0x98) + *(float *)(iVar14 + 0xa4) * fVar12 +
                 fVar6 * *(float *)(iVar14 + 0xb0);
      local_34 = local_6c * *(float *)(iVar14 + 0x98) + *(float *)(iVar14 + 0xa4) * local_68 +
                 local_64 * *(float *)(iVar14 + 0xb0) + *(float *)(iVar14 + 0xbc);
    }
    (**(code **)(*in_ECX + 0x90))(&local_60);
  }
  return;
}



// 007facb0  sr::srEvent::vf25

void sr::srEvent::vf25(undefined4 *param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2a1) == '\0') {
    *(undefined4 *)(in_ECX + 0x240) = *param_1;
    *(undefined4 *)(in_ECX + 0x244) = param_1[1];
    *(undefined4 *)(in_ECX + 0x248) = param_1[2];
    *(undefined4 *)(in_ECX + 0x24c) = param_1[3];
    *(undefined4 *)(in_ECX + 0x250) = param_1[4];
    *(undefined4 *)(in_ECX + 0x254) = param_1[5];
    *(undefined4 *)(in_ECX + 600) = param_1[6];
    *(undefined4 *)(in_ECX + 0x25c) = param_1[7];
    *(undefined4 *)(in_ECX + 0x260) = param_1[8];
    *(undefined4 *)(in_ECX + 0x264) = param_1[9];
    *(undefined4 *)(in_ECX + 0x268) = param_1[10];
    *(undefined4 *)(in_ECX + 0x26c) = param_1[0xb];
  }
  Adept::Entity::vf25();
  return;
}



// 007fad60  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 007fad70  HandleTable_GetObjectByHandle4

/* AI name (med): Same handle table lookup as 00402c10 */

undefined4 HandleTable_GetObjectByHandle4(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007fadd0  Class_FreeOwnedPtrB

/* AI name (med): frees owned pointer when non-null */

void Class_FreeOwnedPtrB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007fadf0  HandleTable_GetObjectByHandle5

/* AI name (med): Same handle table lookup as 00402c10 */

undefined4 HandleTable_GetObjectByHandle5(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007fae80  Handle_LookupValue2

/* AI name (med): table lookup returns value when handle matches */

undefined4 Handle_LookupValue2(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007faf10  sr::srEvent::vf57

float10 sr::srEvent::vf57(float param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [36];
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_01277b7c != 0) {
    local_5c = param_1;
    iVar4 = Class_GetSlotValue(&local_5c);
    if (iVar4 != 0) {
      iVar4 = HandleTable_ResolvePtr();
      if (iVar4 != 0) {
        iVar5 = Handle_ResolveSelfC();
        if (((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 != '\0')) &&
           (iVar5 == iVar4)) {
          return (float10)1.0;
        }
        iVar4 = Handle_ResolveObject();
        local_58 = *(float *)(iVar4 + 0xb4);
        local_54 = *(float *)(iVar4 + 0xb8);
        local_50 = *(float *)(iVar4 + 0xbc);
        iVar4 = Handle_ResolveObject();
        local_4c = *(float *)(iVar4 + 0xb4) - local_58;
        local_48 = *(float *)(iVar4 + 0xb8) - local_54;
        local_44 = *(float *)(iVar4 + 0xbc) - local_50;
        iVar4 = HandleTable_GetObjectByHandle5();
        fVar2 = SQRT(local_4c * local_4c + local_48 * local_48 + local_44 * local_44);
        fVar1 = *(float *)(iVar4 + 0xcc);
        if ((fVar1 != 0.0) && (fVar2 <= fVar1)) {
          fVar6 = (float10)(**(code **)(**(int **)(iVar4 + 0xd0) + 0x2c))(fVar2 / fVar1);
          return (float10)(float)fVar6;
        }
        return (float10)0.0;
      }
      iVar4 = HandleTable_Resolve();
      if (iVar4 != 0) {
        Mat34_InvertRigid(local_40,iVar4 + 0x90);
        iVar4 = Handle_ResolveObject();
        local_4c = *(float *)(iVar4 + 0xb4) - local_1c;
        local_48 = *(float *)(iVar4 + 0xb8) - local_18;
        local_44 = *(float *)(iVar4 + 0xbc) - local_14;
        iVar4 = HandleTable_GetObjectByHandle5();
        fVar6 = (float10)w__CIsqrt();
        local_5c = (float)fVar6;
        fVar1 = *(float *)(iVar4 + 0xcc);
        if ((fVar1 != 0.0) && (local_5c <= fVar1)) {
          fVar6 = (float10)(**(code **)(**(int **)(iVar4 + 0xd0) + 0x2c))(local_5c / fVar1);
          return (float10)(float)fVar6;
        }
      }
    }
  }
  return (float10)0.0;
}



// 007fb220  sr::srEvent::vf4C

void sr::srEvent::vf4C(undefined1 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  
  PixelStorm::Event::vf4C(param_1,param_2,param_3,param_4);
  if ((((*(int *)(param_3 + 0xf0) != DAT_01277b08) || (*(int *)(param_3 + 0xf4) != DAT_01277b0c)) &&
      (0.0 <= *(float *)(in_ECX + 0x284))) && (param_4 != 0)) {
    iVar1 = HandleTable_GetObjectByHandle4();
    if (iVar1 != 0) {
      if (*(float *)(in_ECX + 0x280) <= 0.0) {
        uVar2 = Handle_ResolveSelfC();
        param_4 = param_4 + 0x90;
        uVar3 = Handle_ResolveSelfC(param_4,uVar2);
        FUN_007f76b0(uVar3,param_4,uVar2);
        fVar4 = (float10)Math_LerpWithFactor(*(undefined4 *)(iVar1 + 0x50),
                                             *(undefined4 *)(iVar1 + 0x54));
        *(float *)(in_ECX + 0x280) = (float)fVar4;
      }
      if (*(float *)(iVar1 + 100) <= *(float *)(in_ECX + 0x284)) {
        *(undefined4 *)(in_ECX + 0x284) = 0xbf800000;
        *param_2 = 1;
        return;
      }
      *param_1 = 1;
    }
  }
  return;
}



// 007fb320  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007fb6d7) */
/* WARNING: Removing unreachable block (ram,0x007fb628) */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int local_54;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a6d6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x29c);
  piVar6 = (int *)0x0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  uVar3 = *(uint *)(in_ECX + 0x16c) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x16c)) && (piVar7 != (int *)0x0)) {
    cVar2 = Tree_IsAncestorOf();
    if (cVar2 != '\0') {
      piVar4 = (int *)HandleTable_ResolvePtr();
      if (piVar4 != (int *)0x0) {
        piVar7 = piVar4;
      }
    }
    (**(code **)(*piVar7 + 0x108))();
  }
  local_54 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x298) + local_54 * 4) & 0xffff;
      iVar8 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x298) + local_54 * 4)) {
        iVar8 = 0;
      }
      if (*(char *)(iVar8 + 0x48) == '\0') {
        iVar5 = Mem_AllocWithTlsHeap();
        if (iVar5 == 0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01102f7c,1);
          appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        uStack_4 = 1;
        if ((DAT_01277a04 & 1) == 0) {
          DAT_01277a04 = DAT_01277a04 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
        }
        uVar9 = 3;
LAB_007fb723:
        piVar6 = (int *)sr::OrderFormObject::ctor_dtor(iVar8 + 0x10,0,uVar9,0);
        uStack_4 = 0xffffffff;
      }
      else if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        iVar5 = Mem_AllocWithTlsHeap();
        if (iVar5 == 0) {
          std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_01102f7c,1);
          appuStack_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
        }
        uStack_4 = 0;
        if ((DAT_01277a04 & 1) == 0) {
          DAT_01277a04 = DAT_01277a04 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
        }
        uVar9 = 1;
        goto LAB_007fb723;
      }
      if (piVar6 != (int *)0x0) {
        Handle_SetRefFromParam();
        Obj_SetEightFieldsFrom0x68();
        Obj_SetField0x88();
        (**(code **)(*piVar6 + 8))();
      }
      local_54 = local_54 + 1;
    } while (local_54 < iVar1);
  }
  ExceptionList = local_c;
  return;
}



// 007fb8d0  Class_ResetStateFlags

/* AI name (med): clears state flags and releases held object */

void Class_ResetStateFlags(char param_1)

{
  int iVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    iVar1 = Handle_ResolvePointer_007ac7f0();
    if (iVar1 != 0) {
      Class_VCallDC_Mode5();
      if (param_1 != '\0') {
        in_ECX[8] = '\0';
        in_ECX[9] = '\0';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
      }
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 007fb920  Vec3_ComputeOffsetDot

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Vec3_TransformDotLocal - normalizes offset vectors, dot product into array slot
   AI guess (low): Vec3_ComputeOffsetDot - normalizes offset vector, dot product into array
   AI name (med): Normalizes offset vector, dot product into output array */

void Vec3_ComputeOffsetDot(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Obj_CopyPositionAndUpdateRot(&local_40);
  fVar4 = *(float *)(param_1 + 0xdc);
  fVar5 = *(float *)(param_1 + 0xe0);
  fVar6 = *(float *)(param_1 + 0xe4);
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
    if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
      if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) {
        iVar2 = Handle_ResolveObject();
        fVar4 = local_1c - *(float *)(iVar2 + 0xb4);
        fVar5 = local_18 - *(float *)(iVar2 + 0xb8);
        fVar6 = local_14 - *(float *)(iVar2 + 0xbc);
        if ((DAT_01277a14 & 1) == 0) {
          DAT_01277a14 = DAT_01277a14 | 1;
          _DAT_01277a08 = 0.0001;
          _DAT_01277a0c = 0.0001;
          _DAT_01277a10 = 0.0001;
        }
        if ((DAT_01277a04 & 1) == 0) {
          DAT_01277a04 = DAT_01277a04 | 1;
          DAT_012779f8 = 0.0;
          DAT_012779fc = 0.0;
          DAT_01277a00 = 0.0;
        }
        if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
          if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
            if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) goto LAB_007fbc81;
          }
        }
        fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
        fVar4 = fVar1 * fVar4;
        fVar5 = fVar5 * fVar1;
        fVar6 = fVar6 * fVar1;
      }
    }
  }
LAB_007fbc81:
  param_3 = param_3 * 0xc;
  pfVar3 = (float *)(*(int *)(param_1 + 0xd4) + param_3);
  *pfVar3 = local_3c * fVar5 + local_40 * fVar4 + local_38 * fVar6;
  pfVar3[1] = local_30 * fVar5 + local_34 * fVar4 + local_2c * fVar6;
  pfVar3[2] = local_24 * fVar5 + local_28 * fVar4 + local_20 * fVar6;
  if (0.0 < *(float *)(param_3 + 8 + *(int *)(param_1 + 0xd4))) {
    Entity_GetPositionWithOffset(local_4c);
    local_54 = *(undefined4 *)(param_2 + 0x3bc);
    local_58 = *(float *)(param_2 + 0x3b8) * -1.0;
    local_50 = *(undefined4 *)(param_2 + 0x3c0);
    Mat3_SetFromEulerAngles(&local_58);
    iVar2 = *(int *)(param_1 + 0xd4);
    *(float *)(iVar2 + param_3) =
         local_40 * *(float *)(param_1 + 0xdc) + local_3c * *(float *)(param_1 + 0xe0) +
         *(float *)(param_1 + 0xe4) * local_38;
    iVar2 = iVar2 + param_3;
    *(float *)(iVar2 + 4) =
         local_34 * *(float *)(param_1 + 0xdc) + local_30 * *(float *)(param_1 + 0xe0) +
         *(float *)(param_1 + 0xe4) * local_2c;
    *(float *)(iVar2 + 8) =
         local_28 * *(float *)(param_1 + 0xdc) + local_24 * *(float *)(param_1 + 0xe0) +
         *(float *)(param_1 + 0xe4) * local_20;
  }
  return;
}



// 007fbef0  sr::OrderFormsrEvent::vf0C

void sr::OrderFormsrEvent::vf0C(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar2 = *(uint *)(in_ECX + 100) & 0xffff;
  local_28 = (&DAT_011e8cf0)[uVar2 * 2];
  iVar6 = 0;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 100)) {
    local_28 = 0;
  }
  *(undefined1 *)(in_ECX + 0x81) = 0;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined1 *)(in_ECX + 0x82) = 0;
  local_20 = 0;
  if ((local_28 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01959d38), cVar1 != '\0')) {
    local_28 = HandleTable_ResolvePtr();
  }
  local_24 = 0;
  do {
    local_18 = iVar6;
    piVar3 = (int *)Class_GetSlotValue(&local_18);
    if (piVar3 != (int *)0x0) {
      local_24 = local_24 + 1;
      local_14 = iVar6;
      iVar4 = Query_ValidatedHandle(&local_14);
      if ((iVar4 == 0) || (local_28 != iVar4)) {
        *(undefined1 *)(in_ECX + 0x80) = 1;
      }
      else {
        cVar1 = (**(code **)(*piVar3 + 0xec))();
        if (cVar1 == '\0') {
          cVar1 = Handle_GetEntityFlagD1();
          if (cVar1 == '\0') {
            *(undefined1 *)(in_ECX + 0x80) = 1;
          }
          else if (param_2 == '\0') {
            *(undefined1 *)(in_ECX + 0x80) = 1;
            *(undefined1 *)(in_ECX + 0x82) = 1;
          }
          else {
            *(undefined1 *)(in_ECX + 0x81) = 1;
            *(undefined1 *)(in_ECX + 0x82) = 1;
          }
        }
        else {
          *(undefined1 *)(in_ECX + 0x81) = 1;
          *(undefined1 *)(in_ECX + 0x82) = 1;
        }
        *(int *)(param_1 + 0xfc) = iVar6;
        iStack_8 = (&DAT_011e8cf0)[(piVar3[0xb9] & 0xffffU) * 2];
        iStack_4 = (&DAT_011e8cf4)[(piVar3[0xb9] & 0xffffU) * 2];
        iVar5 = Obj_ResolveOrCreateLinked();
        local_20 = iVar4;
        if (iVar5 == iVar4) {
          *(undefined1 *)(iVar6 + *(int *)(param_1 + 0x138)) = 1;
          Vec3_ComputeOffsetDot(param_1,iVar4,iVar6);
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  if (1 < local_24) {
    *(undefined1 *)(in_ECX + 0x82) = 0;
  }
  if ((local_28 == 0) || (local_28 != local_20)) {
    uVar2 = *(uint *)(param_1 + 0x1c) & 0xffff;
    iStack_8 = (&DAT_011e8cf0)[uVar2 * 2];
    iStack_4 = (&DAT_011e8cf4)[uVar2 * 2];
    if (iStack_4 == *(int *)(param_1 + 0x1c)) {
      iVar6 = iStack_8;
    }
    else {
      iVar6 = 0;
    }
    if (*(float *)(iVar6 + 0xcc) != 0.0) {
      iVar6 = 0;
      do {
        iStack_10 = iVar6;
        iVar4 = Class_GetSlotValue(&iStack_10);
        if (iVar4 != 0) {
          uVar2 = *(uint *)(iVar4 + 0x2e4) & 0xffff;
          iStack_8 = (&DAT_011e8cf0)[uVar2 * 2];
          iStack_4 = (&DAT_011e8cf4)[uVar2 * 2];
          iStack_c = iVar6;
          iVar4 = Query_ValidatedHandle(&iStack_c);
          if ((iVar4 != 0) && (iVar5 = Obj_ResolveOrCreateLinked(), iVar5 == iVar4)) {
            *(undefined1 *)(iVar6 + *(int *)(param_1 + 0x138)) = 1;
            Vec3_ComputeOffsetDot(param_1,iVar4,iVar6);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
    }
  }
  return;
}



// 007fc2e0  Entity_CopyMat3x4FromTable

/* AI guess (low): Table_ResetEntry90 - Resets subobject of looked-up table entry
   AI name (med): looks up table entry, copies matrix block */

void Entity_CopyMat3x4FromTable(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar2 = 0;
  }
  Mat3x4_CopyFromBlock(iVar2 + 0x90);
  return;
}



// 007fc340  Entity_CloneFromTemplate

/* AI guess (low): Entity_CloneFromTemplate - copies fields from template, calls helpers, partial
   AI name (med): copies template fields, resolves handles, partial */

uint Entity_CloneFromTemplate(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  uVar4 = Obj_ProcessAndSerialize(param_1,param_2,param_3);
  if (param_2 == (int *)0x0) goto LAB_007fc598;
  param_2[0xa4] = *(int *)(param_1 + 0xe0);
  *(undefined1 *)(param_2 + 0xa9) = *(undefined1 *)(param_1 + 0xe5);
  param_2[0x9d] = *(int *)(param_1 + 0xec);
  param_2[0x9c] = *(int *)(param_1 + 0xe8);
  *(undefined1 *)((int)param_2 + 0x2a3) = *(undefined1 *)(param_1 + 0xe4);
  param_2[0xa3] = *(int *)(param_1 + 0xf0);
  param_2[0x9e] = *(int *)(param_1 + 0xf4);
  *(undefined1 *)(param_2 + 0x8e) = *(undefined1 *)(param_1 + 0xe6);
  iVar5 = HandleTable_GetObjectByHandle5();
  param_2 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  puVar8 = (undefined4 *)(iVar5 + 0x100);
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 != (int *)0x0) {
      cVar2 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar2 == '\0') {
LAB_007fc448:
        cVar2 = Tree_IsAncestorOf(DAT_01959d38);
        if (cVar2 != '\0') {
          cVar2 = Check_StartsWithS(puVar8);
          if (cVar2 == '\0') {
            iVar7 = (**(code **)(*piVar6 + 0x230))(puVar8);
            if (iVar7 != 0) goto LAB_007fc48c;
          }
          else {
            iVar7 = (**(code **)(*piVar6 + 0x22c))();
            if (iVar7 != 0) {
              param_2 = (int *)iVar7;
            }
          }
        }
      }
      else {
        if ((*(char *)*puVar8 == 's') || (*(char *)*puVar8 == 'S')) {
          iVar7 = StrTable_FindIndexByKey(puVar8);
          if (iVar7 != 0) {
            param_2 = (int *)iVar7;
            goto LAB_007fc490;
          }
          goto LAB_007fc448;
        }
        iVar7 = StrTable_FindByKey(puVar8);
        if (iVar7 == 0) goto LAB_007fc448;
LAB_007fc48c:
        local_c = iVar7;
      }
    }
  }
LAB_007fc490:
  puVar8 = (undefined4 *)(iVar5 + 0x104);
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 == (int *)0x0) goto LAB_007fc51e;
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar2 == '\0') goto LAB_007fc51e;
    if ((*(char *)*puVar8 != 's') && (*(char *)*puVar8 != 'S')) {
      iVar5 = (**(code **)(*piVar6 + 0x1ac))(puVar8);
      if (iVar5 != 0) {
        local_8 = iVar5;
      }
      goto LAB_007fc51e;
    }
    iVar5 = (**(code **)(*piVar6 + 0x1a8))(puVar8);
    if (iVar5 == 0) goto LAB_007fc51e;
    Obj_SetFlagAndPtrFields(iVar5,param_2);
    Class_SetResourceRefs(0,0);
    Math_TransformVecBlock();
  }
  else {
LAB_007fc51e:
    iVar5 = Handle_ResolveSlotD();
  }
  if (iVar5 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_01279404);
    if (cVar2 != '\0') {
      *(int *)(iVar5 + 0x58) = piVar1[1];
      uVar3 = Handle_IsValidAndOpen();
      *(undefined1 *)(iVar5 + 0x5c) = uVar3;
    }
  }
  if (local_8 != 0) {
    Obj_SetFlagAndPtrFields(0,0);
    Class_SetResourceRefs(local_8,local_c);
    Math_TransformVecBlock();
  }
  (**(code **)(*piVar1 + 0xec))(param_1 + 0x84);
  Entity_CopyMat3x4FromTable();
  uVar4 = std::bad_alloc::ctor_dtor();
LAB_007fc598:
  return uVar4 & 0xffffff00;
}



// 007fc5b0  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_6a [2];
  undefined4 local_68 [2];
  int local_60;
  undefined **local_5c [3];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a70b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_6a + -6);
  if ((*param_1 == DAT_01277b08) && (param_1[1] == DAT_01277b0c)) {
    return (int *)0x0;
  }
  ExceptionList = &local_1c;
  local_60 = Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (local_60 == 0) {
    std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_01102f7c,1);
    local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  local_68[0] = 3;
  piVar2 = (int *)sr::OrderFormsrEvent::ctor_dtor
                            (param_1,local_68,3,0,0,0,0,Entity_CloneFromTemplate);
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  local_40 = (void *)param_2[4];
  local_3c = param_2[5];
  local_38 = param_2[6];
  local_34 = param_2[7];
  local_30 = param_2[8];
  local_2c = param_2[9];
  local_28 = param_2[10];
  local_24 = param_2[0xb];
  iVar3 = 0;
  local_14 = 0xffffffff;
  (**(code **)(*piVar2 + 0x18))(param_3,0,0,0,0,0,0,0,&local_50,uVar1);
  Class_SetHandle(0xfe);
  piVar2[0x21] = iVar3;
  (**(code **)(*piVar2 + 8))();
  ExceptionList = local_40;
  return piVar2;
}



// 007fc760  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a73b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_18 + -3);
  if ((*param_1 == DAT_01277b08) && (param_1[1] == DAT_01277b0c)) {
    return (int *)0x0;
  }
  param_1 = (int *)0x3;
  ExceptionList = &local_c;
  cVar2 = Tree_IsAncestorOf(DAT_01279f44);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)Handle_ResolveAndQuery(&local_1c);
    param_1 = (int *)*puVar4;
  }
  local_1c = (void *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (local_1c == (void *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f7c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                            (piVar5,&param_1,3,0,0,0,0,Entity_CloneFromTemplate);
  local_4 = 0xffffffff;
  (**(code **)(*piVar5 + 0x20))(iVar1,iVar1,param_3,0,uVar3);
  piVar5[0x21] = *(int *)(iVar1 + 0x80);
  (**(code **)(*piVar5 + 8))();
  ExceptionList = local_1c;
  return piVar5;
}



// 007fc890  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar2 = param_2;
  piVar6 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a76b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_18 + -3);
  if ((*param_1 == DAT_01277b08) && (param_1[1] == DAT_01277b0c)) {
    return (int *)0x0;
  }
  param_1 = (int *)0x3;
  ExceptionList = &local_c;
  cVar3 = Tree_IsAncestorOf(DAT_01279f44);
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)Handle_ResolveAndQuery(&local_1c);
    param_1 = (int *)*puVar5;
  }
  local_1c = (void *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (local_1c == (void *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f7c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                            (piVar6,&param_1,3,0,0,0,0,Entity_CloneFromTemplate);
  local_4 = -1;
  (**(code **)(*piVar6 + 0x20))(iVar2,iVar2,param_4,0,uVar4);
  if (local_4 == 0) {
    piVar6[0x1b] = 0;
  }
  else {
    piVar6[0x1b] = *(int *)(local_4 + 4);
  }
  pcVar1 = *(code **)(*piVar6 + 8);
  piVar6[0x21] = *(int *)(iVar2 + 0x80);
  (*pcVar1)();
  ExceptionList = local_1c;
  return piVar6;
}



// 007fca00  sr::srEvent::vf58

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srEvent::vf58(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  float10 fVar6;
  undefined4 local_6644;
  int local_6640;
  double local_663c;
  float local_6634;
  float local_6630;
  float local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a79b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6644;
  uVar2 = DAT_01106d90 ^ (uint)(local_6628 + -0x2c);
  ExceptionList = &local_c;
  if (((char)in_ECX[0x8e] != '\0') && (DAT_01277b7c != 0)) {
    local_6640 = param_2;
    local_6644 = Class_GetSlotValue(&local_6640);
    if ((*(char *)((int)in_ECX + 0x166) != '\0') &&
       (((in_ECX[0x4a] != DAT_01277b08 || (in_ECX[0x4b] != DAT_01277b0c)) && (local_6644 != 0)))) {
      iVar3 = Handle_ResolveD(uVar2);
      if (iVar3 == 0) {
        if (*(float *)(param_1 + 0xcc) != 0.0) {
          if ((*(char *)((int)in_ECX + 0x239) != '\0') && (*(char *)(param_1 + 0xfd) == '\0'))
          goto LAB_007fcc8b;
          *(undefined1 *)((int)in_ECX + 0x239) = 1;
          iVar3 = Handle_ResolveSelfC();
          if (iVar3 == 0) goto LAB_007fcc8b;
          iVar3 = Handle_ResolveObject();
          iVar4 = Handle_ResolveObject();
          local_6634 = *(float *)(iVar3 + 0xb4) - *(float *)(iVar4 + 0xb4);
          local_6630 = *(float *)(iVar3 + 0xb8) - *(float *)(iVar4 + 0xb8);
          local_663c = (double)*(float *)(param_1 + 0xcc);
          local_662c = *(float *)(iVar3 + 0xbc) - *(float *)(iVar4 + 0xbc);
          fVar6 = (float10)Vec3_LengthSquared();
          fVar1 = (float)((float10)local_663c * (float10)local_663c);
          local_663c = (double)CONCAT44(local_663c._4_4_,fVar1);
          if ((float10)fVar1 < fVar6) goto LAB_007fcc8b;
        }
        Connect::ParamErrorBase::ctor_dtor();
        local_4 = 0;
        uVar5 = IO_ConstructStreamAndCall(in_ECX + 0x4a,local_6628,4,DAT_01941a90);
        Obj_ClampScaleFactors(in_ECX[0x3a]);
        iVar3 = in_ECX[0x35] + param_2 * 0xc;
        fVar6 = (float10)(**(code **)(*in_ECX + 0x15c))(param_2,iVar3);
        Orient_UpdateFromVector((float)fVar6,iVar3);
        Ptr_CopyFromNodeOrNull(uVar5);
        iVar3 = param_2 * 0xc + in_ECX[0x35];
        Physics_ApplyGroundForce(param_2,iVar3,iVar3);
        iVar3 = Class_GetValueIfBelowLimit(0);
        if (iVar3 != 0) {
          Handle_DispatchVfunc0xBC(iVar3);
        }
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
LAB_007fcc8b:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6644);
  return;
}



// 007fccc0  Order_QueueFormEvent

/* AI name (med): builds sr OrderFormsrEvent and dispatches it */

void Order_QueueFormEvent(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a7db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*param_1 != DAT_01277b08) || (param_1[1] != DAT_01277b0c)) && (*param_2 == '\0')) {
    iVar1 = HandleTable_Lookup2(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (iVar1 == 0) {
      Handle_ResolveObject();
      iVar1 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        iVar1 = Handle_ResolveObject();
        piVar2 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (param_1,in_ECX + 0x5d,3,0,iVar1 + 0x90,param_2,0,
                                   Entity_CloneFromTemplate);
      }
      iVar1 = *piVar2;
      local_4 = 0xffffffff;
      if ((char)param_1[4] == '\0') {
        piVar7 = (int *)0x0;
        param_1 = (int *)(CONCAT31(param_1._1_3_,(char)((uint)in_ECX[10] >> 8)) & 0xffffff01);
        uVar3 = 0;
        uVar4 = 0;
        uVar5 = 0;
        uVar6 = 0;
      }
      else {
        param_1 = (int *)(CONCAT31(param_1._1_3_,(char)((uint)in_ECX[10] >> 8)) & 0xffffff01);
        piVar7 = in_ECX + 0x24;
        uVar3 = IdTable_LookupValueC(param_1,piVar7);
        uVar4 = Handle_ResolveSlotD(uVar3);
        uVar5 = IdTable_LookupValueC(uVar4);
        uVar6 = Handle_ResolveSlotD(uVar5);
      }
      uVar3 = Handle_ResolveSelfC(uVar6,uVar5,uVar4,uVar3,param_1,piVar7);
      uVar3 = Handle_ResolveSelfC(uVar3);
      uVar3 = (**(code **)(*in_ECX + 0x98))(uVar3);
      (**(code **)(iVar1 + 0x18))(uVar3);
      (**(code **)(*piVar2 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}



// 007fce50  Timer_ForEachInWindow

/* AI name (med): iterates records within time window, advances timer field */

void Timer_ForEachInWindow(int param_1,float param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x114)) {
    iVar2 = 0;
    iVar4 = 0;
    do {
      fVar1 = *(float *)(*(int *)(param_1 + 0x110) + 8 + iVar4);
      if ((*(float *)(in_ECX + 0x27c) <= fVar1) && (fVar1 <= *(float *)(in_ECX + 0x27c) + param_2))
      {
        Order_QueueFormEvent(*(int *)(param_1 + 0x110) + iVar4,*(int *)(in_ECX + 0x230) + iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x114));
  }
  *(float *)(in_ECX + 0x27c) = *(float *)(in_ECX + 0x27c) + param_2;
  return;
}



// 007fcf00  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_6660 [2];
  undefined1 auStack_665e [54];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a816;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (uint)(local_6660 + -8));
  local_4 = 0;
  IO::Resource::ctor_dtor(param_1 + 0xe8,1,1);
  local_4._0_1_ = 1;
  uVar1 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01959e08);
  *(undefined4 *)(in_ECX + 0x288) = uVar1;
  *(undefined1 *)(in_ECX + 0x2a0) = *(undefined1 *)(param_1 + 0xfc);
  local_4 = (uint)local_4._1_3_ << 8;
  IO::Stream::ctor_dtor();
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 007fd0e0  sr::srEvent::vf2C

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srEvent::vf2C(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float fVar7;
  undefined1 auStack_66a4 [2];
  undefined1 auStack_66a2 [10];
  int local_6698;
  float local_6694;
  float fStack_6690;
  int iStack_668c;
  int iStack_6688;
  int iStack_6684;
  int local_6680;
  int iStack_667c;
  int iStack_6678;
  int iStack_6674;
  undefined1 local_6670 [48];
  undefined **ppuStack_6640;
  void *pvStack_663c;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a85b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66a4;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_66a4 + -0xc);
  ExceptionList = &local_1c;
  iVar1 = *(int *)(param_1 + 8);
  local_6680 = param_1;
  local_6694 = (float)*(double *)(DAT_0126deec + 0x40);
  if (((*(int *)(iVar1 + 0xe0) != DAT_01277b08) || (*(int *)(iVar1 + 0xe4) != DAT_01277b0c)) &&
     ((char)in_ECX[0x8e] != '\0')) {
    fVar7 = (float)in_ECX[0x5a];
    *(undefined1 *)((int)in_ECX + 0x166) = 0;
    if (fVar7 == 0.0) {
      local_6698 = Handle_ResolveSelfC(uVar4);
      if ((local_6698 == 0) || (cVar2 = Tree_IsAncestorOf(DAT_01279f44), cVar2 == '\0')) {
        local_6698 = 0;
      }
      iVar5 = (**(code **)(*in_ECX + 0x8c))(local_6670);
      iStack_667c = *(int *)(iVar5 + 0x24);
      iStack_6678 = *(int *)(iVar5 + 0x28);
      iStack_6674 = *(int *)(iVar5 + 0x2c);
      if ((char)in_ECX[0x3e] == '\0') {
        iStack_668c = iStack_667c;
        iStack_6688 = iStack_6678;
        iStack_6684 = iStack_6674;
      }
      else {
        iStack_668c = in_ECX[0x3b];
        iStack_6688 = in_ECX[0x3c];
        iStack_6684 = in_ECX[0x3d];
      }
      fStack_6690 = 1.0;
      if (*(float *)(iVar1 + 0xf8) == 0.0) {
        fStack_6690 = local_6694;
      }
      uVar6 = Handle_ResolveSelfC(local_6698,in_ECX[0xa3],in_ECX[0x9e],(int *)(iVar1 + 0xe0),
                                  &iStack_667c,in_ECX + 0x37,&iStack_668c,
                                  *(undefined4 *)(iVar1 + 0xcc),*(undefined4 *)(iVar1 + 0xd0),
                                  (uint)in_ECX[0x5d] >> 2 & 0xffff,
                                  (uint)in_ECX[0x5d] >> 0x12 & 0x1fff,
                                  (float)in_ECX[0x9d] * (float)in_ECX[0x3a],fStack_6690,
                                  (char)in_ECX[0xa9],in_ECX[0x9c],
                                  *(undefined1 *)((int)in_ECX + 0x2a3));
      uVar3 = Connect::ParamErrorBase::ctor_dtor(uVar6);
      *(undefined1 *)((int)in_ECX + 0x166) = uVar3;
      in_ECX[0x5a] = *(int *)(iVar1 + 0xf8);
      local_6698 = CONCAT31(local_6698._1_3_,uVar3);
      if ((undefined4 *)in_ECX[0xa4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)in_ECX[0xa4])(local_6698);
      }
    }
    else if (0.0 < fVar7) {
      fVar7 = fVar7 - local_6694;
      in_ECX[0x5a] = (int)fVar7;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      in_ECX[0x5a] = (int)fVar7;
    }
  }
  if ((*(int *)(iVar1 + 0xf0) != DAT_01277b08) || (*(int *)(iVar1 + 0xf4) != DAT_01277b0c)) {
    iVar5 = HandleTable_GetObjectByHandle4();
    if (iVar5 == 0) {
      Connect::ParamErrorBase::ctor_dtor();
      uStack_14 = 0;
      uVar6 = Resource_LoadAndPublish(iVar1 + 0xf0,&ppuStack_6640);
      Handle_AssignNodeRef(uVar6);
      uStack_14 = 0xffffffff;
      ppuStack_6640 = Connect::ParamErrorBase::vftable;
      if (pvStack_663c != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvStack_663c + -4,DAT_011e86d8);
      }
    }
    if (0.0 <= (float)in_ECX[0xa1]) {
      in_ECX[0xa0] = (int)((float)in_ECX[0xa0] - local_6694);
      in_ECX[0xa1] = (int)((float)in_ECX[0xa1] + local_6694);
    }
  }
  PixelStorm::Event::vf2C(local_6680);
  if (*(int *)(iVar1 + 0x114) != 0) {
    Timer_ForEachInWindow(iVar1,local_6694);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66a4);
  return;
}



// 007fd4b0  sr::srEvent::vf15

void sr::srEvent::vf15(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  iVar5 = 0;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x1c)) && (iVar1 != 0)) &&
     (0 < *(int *)(iVar1 + 0x114))) {
    local_8 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar1 + 0x110) + iVar4;
      if (*(int *)(iVar3 + 0xc) != 0) {
        Order_QueueFormEvent(iVar3,*(int *)(in_ECX + 0x230) + local_8);
      }
      local_8 = local_8 + 0xc;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x18;
    } while (iVar5 < *(int *)(iVar1 + 0x114));
  }
  Adept::Entity::vf15();
  return;
}



// 007fd550  Class_DestroyArray12

/* AI name (high): destroys 0xC-byte element array then frees storage */

void Class_DestroyArray12(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xc,*(int *)((int)pvVar1 + -4),Class_ResetAndDetach);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007fd690  sr::srEvent::ctor_dtor

void sr::srEvent::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  PixelStorm::Event::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  *(undefined1 *)((int)in_ECX + 0x2a2) = 0;
  *(undefined1 *)((int)in_ECX + 0x239) = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x90] = 0x3f800000;
  in_ECX[0x93] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x94] = 0x3f800000;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0x3f800000;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x9b] = 0;
  *(undefined1 *)((int)in_ECX + 0x2a1) = 0;
  in_ECX[0xa4] = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0x3f800000;
  in_ECX[0x9e] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x8e) = 1;
  *(undefined1 *)((int)in_ECX + 0x2a3) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x3b] = DAT_01279040;
  in_ECX[0x3c] = DAT_01279044;
  in_ECX[0x3d] = DAT_01279048;
  return;
}



// 007fd820  sr::srEvent::vf5A

undefined4 sr::srEvent::vf5A(void)

{
  return 0xb;
}



// 007fd830  sr::srEvent::vf5B

float10 sr::srEvent::vf5B(void)

{
  int in_ECX;
  
  return (float10)(*(float *)(in_ECX + 0x274) * *(float *)(in_ECX + 0xe8));
}



// 007fd850  sr::srEvent::vf01

void sr::srEvent::vf01(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined1 auStack_52 [14];
  undefined1 local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a898;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_52 + -0x12);
  ExceptionList = &local_c;
  iVar4 = (int)param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01959550);
  PixelStorm::Event::vf01(param_1,uVar3,iVar4);
  if (0 < *(int *)((int)param_3 + 0xc)) {
    ExceptionList = local_c;
    return;
  }
  iVar4 = HandleTable_GetObjectByHandle5(uVar2);
  uVar2 = *(uint *)(iVar4 + 0x10c);
  if (uVar2 != *(uint *)(in_ECX + 0x29c)) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x298),DAT_011e86d8);
    }
    pvVar5 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar5,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_007faee0);
    }
    if (*(int *)(in_ECX + 0x298) != 0) {
      uVar10 = *(uint *)(in_ECX + 0x29c);
      if ((int)uVar2 < (int)*(uint *)(in_ECX + 0x29c)) {
        uVar10 = uVar2;
      }
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        iVar4 = (uVar10 - 1) * 4;
        *(undefined4 *)(iVar4 + (int)pvVar5) = *(undefined4 *)(*(int *)(in_ECX + 0x298) + iVar4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x298),DAT_011e86d8);
    }
    *(void **)(in_ECX + 0x298) = pvVar5;
    *(uint *)(in_ECX + 0x29c) = uVar2;
  }
  iVar12 = 0;
  bVar1 = false;
  if (0 < (int)uVar2) {
    do {
      IO::Resource::ctor_dtor(*(int *)(iVar4 + 0x108) + iVar12 * 8,1,1);
      local_4 = 0;
      iVar6 = Serial_CreateObjectFromClass(local_44,param_3,4,DAT_01959554);
      puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x298) + iVar12 * 4);
      if (iVar6 == 0) {
        *puVar9 = 0;
      }
      else {
        *puVar9 = *(undefined4 *)(iVar6 + 4);
      }
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor();
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar2);
  }
  if ((*(int *)(iVar4 + 0xe8) != DAT_01277b08) || (*(int *)(iVar4 + 0xec) != DAT_01277b0c)) {
    bVar1 = true;
    *(undefined1 *)(in_ECX + 0x2a2) = 1;
    Connect::ParamErrorBase::ctor_dtor(iVar4);
    uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
    iVar12 = (&DAT_011e8cf0)[uVar2 * 2];
    if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
      iVar12 = 0;
    }
    Mat3x4_CopyFromBlock(iVar12 + 0x90);
  }
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  if ((*(int *)(iVar4 + 0xe0) != DAT_01277b08) || (*(int *)(iVar4 + 0xe4) != DAT_01277b0c)) {
    bVar1 = true;
  }
  uVar2 = *(uint *)(iVar4 + 0x114);
  if (uVar2 != 0) {
    if (uVar2 != *(uint *)(in_ECX + 0x234)) {
      if (0 < (int)uVar2) {
        uVar10 = -(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                 (uint)((ulonglong)uVar2 * 0xc);
        puVar7 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar10) | uVar10 + 4,&DAT_011e86e0);
        if (puVar7 == (uint *)0x0) {
          param_3 = (uint *)0x0;
        }
        else {
          param_3 = puVar7 + 1;
          *puVar7 = uVar2;
          _eh_vector_constructor_iterator_
                    (param_3,0xc,uVar2,(_func_void_void_ptr *)&LAB_007b48b0,Class_ResetAndDetach);
        }
        if (*(int *)(in_ECX + 0x230) != 0) {
          uVar10 = *(uint *)(in_ECX + 0x234);
          if ((int)uVar2 < (int)*(uint *)(in_ECX + 0x234)) {
            uVar10 = uVar2;
          }
          if (uVar10 != 0) {
            puVar7 = param_3 + uVar10 * 3 + 2;
            do {
              puVar11 = puVar7 + -3;
              puVar8 = (undefined1 *)((int)puVar11 + *(int *)(in_ECX + 0x230) + (-8 - (int)param_3))
              ;
              uVar10 = uVar10 - 1;
              *(undefined1 *)(puVar7 + -5) = *puVar8;
              puVar7[-4] = *(uint *)(puVar8 + 4);
              *puVar11 = *(uint *)(puVar8 + 8);
              puVar7 = puVar11;
            } while (uVar10 != 0);
          }
          pvVar5 = *(void **)(in_ECX + 0x230);
          if (pvVar5 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar5,0xc,*(int *)((int)pvVar5 + -4),Class_ResetAndDetach);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0x230) = param_3;
        *(uint *)(in_ECX + 0x234) = uVar2;
        bVar1 = true;
        goto LAB_007fdc35;
      }
      pvVar5 = *(void **)(in_ECX + 0x230);
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,0xc,*(int *)((int)pvVar5 + -4),Class_ResetAndDetach);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x230) = 0;
      *(uint *)(in_ECX + 0x234) = uVar2;
    }
    bVar1 = true;
  }
LAB_007fdc35:
  if (((*(int *)(iVar4 + 0xf0) != DAT_01277b08) || (*(int *)(iVar4 + 0xf4) != DAT_01277b0c)) ||
     (bVar1)) {
    if ((*(uint *)(in_ECX + 0x28) & 0xf8000000) == 0) {
      *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0x7ffffff | 0x58000000;
    }
    if ((*(uint *)(in_ECX + 0x28) & 0x7000000) == 0x1000000) {
      *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfcffffff | 0x4000000;
    }
  }
  ExceptionList = local_c;
  return;
}



// 007fdcb0  sr::srEvent::ctor_dtor

void sr::srEvent::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5a8f2;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar1 = in_ECX[0xa7];
  iVar6 = 0;
  local_4 = 3;
  if (0 < iVar1) {
    do {
      uVar5 = *(uint *)(in_ECX[0xa6] + iVar6 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX[0xa6] + iVar6 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar5 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar5 * 2] + 0x1c))(uVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if ((int *)in_ECX[0xa2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xa2] + 0x1c))();
  }
  in_ECX[0xa2] = 0;
  in_ECX[0x9f] = 0;
  if (in_ECX[0xa4] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa4],DAT_011e86d8);
  }
  if (in_ECX[0xa6] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa6],DAT_011e86d8);
  }
  local_4._0_1_ = 1;
  if ((((&DAT_011e8cf4)[(in_ECX[0xa5] & 0xffff) * 2] == in_ECX[0xa5]) &&
      ((&DAT_011e8cf0)[(in_ECX[0xa5] & 0xffff) * 2] != 0)) &&
     (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0xa5] & 0xffff) * 2] + 0xc)),
     LVar4 == 0)) {
    ::TestNode::vf07();
  }
  pvVar2 = (void *)in_ECX[0x8c];
  local_4 = (uint)local_4._1_3_ << 8;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,0xc,*(int *)((int)pvVar2 + -4),Class_ResetAndDetach);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  PixelStorm::Event::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007fdeb0  sr::srEvent::vf00

void sr::srEvent::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007fdee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a934;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102f7c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srEvent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959550 = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01941a18,0x11,0x8d,5,&DAT_00f4e488,0,0,&LAB_007fde50,
                            &LAB_007fde80);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007fdfe0  Global_ReleaseObj1959554

/* AI guess (low): Unk_ClearGlobal_01959554 - Writes global DAT_01959554
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959554(void)

{
  if (DAT_01959554 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959554)(1);
  }
  DAT_01959554 = (undefined4 *)0x0;
  return;
}



// 007fe050  sr::srEventObject::vf00

void sr::srEventObject::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007fe0c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102fc0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::srEventObject");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0xc3,1,&DAT_00f4e658);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007fe080;
  DAT_01959554 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007fe1c0  sr::srEventObject::vf01

void sr::srEventObject::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959554);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,1);
    }
  }
  return;
}



// 007fe290  sr::srEventObject::vf02

void sr::srEventObject::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,1);
  }
  return;
}



// 007fe330  ReleaseGlobalPtr_007fe330

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_007fe330(void)

{
  if (DAT_01959558 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959558)(1);
  }
  DAT_01959558 = (undefined4 *)0x0;
  return;
}



// 007fe380  Lookup_MaskTransformById

/* AI guess (low): Lookup_MaskTransformById - Finds flag by id in table, returns masked value
   AI name (med): finds flag by id in table, masks result */

uint Lookup_MaskTransformById(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar4 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x40))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar4 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x48))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// 007fe420  Lookup_MapValueById

/* AI guess (low): Class_MapLookupValue - lookup returns mapped value at offset 8
   AI name (med): returns mapped value for id from table */

int Lookup_MapValueById(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1 - 10U < 10) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar2 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x40))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar2 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x48))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// 007fe4a0  Table_FindPairValue

/* AI name (med): linear search of pair table returning value */

int Table_FindPairValue(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    piVar2 = *(int **)(in_ECX + 0x50);
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        return (*(int **)(in_ECX + 0x50))[iVar1 * 6 + 4];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < *(int *)(in_ECX + 0x54));
  }
  return 0;
}



// 007fe4f0  Table_FindMaskedPairValue

/* AI guess (low): Table_FindMaskedFlag - searches table for matching pair
   AI name (med): searches table for matching pair, masked value */

uint Table_FindMaskedPairValue(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    piVar3 = *(int **)(in_ECX + 0x50);
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        uVar1 = (*(int **)(in_ECX + 0x50))[iVar2 * 6 + 2];
        return ~*(uint *)(in_ECX + 0x10) & uVar1 | ~uVar1 & *(uint *)(in_ECX + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < *(int *)(in_ECX + 0x54));
  }
  return 0;
}



// 007fea00  sr::BuyMenu::vf01

void sr::BuyMenu::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int in_ECX;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  uint unaff_EBX;
  uint *puVar13;
  uint uVar14;
  uint unaff_EBP;
  undefined4 *puVar15;
  int iVar16;
  uint unaff_ESI;
  uint unaff_EDI;
  uint *unaff_retaddr;
  undefined1 auStackY_e8 [128];
  int **ppiVar17;
  undefined4 *puVar18;
  uint *puVar19;
  exception aeStack_e [2];
  uint uStack_c;
  uint *puStack_8;
  int *piStack_4;
  
  iVar16 = param_3;
  Table_FindIndexBinary();
  Resource_LoadStreamPos();
  if (*(int *)(iVar16 + 0xc) < 1) {
    puVar2 = *(uint **)(in_ECX + 0x10);
    if ((*param_2 & 0xfff00000) < 0x600000) {
      if (*(int *)(in_ECX + 0x60) != 0xb) {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(in_ECX + 0x5c) != 0) {
          iVar16 = *(int *)(in_ECX + 0x60);
          if (iVar16 < 0xc) {
            if (iVar16 == 0) goto LAB_007fead8;
          }
          else {
            iVar16 = 0xb;
          }
          do {
            iVar9 = *(int *)(in_ECX + 0x5c);
            iVar3 = iVar16 * 8;
            iVar16 = iVar16 + -1;
            *(undefined4 *)((int)pvVar4 + iVar16 * 8) = *(undefined4 *)(iVar9 + -8 + iVar3);
            *(undefined4 *)((int)pvVar4 + iVar16 * 8 + 4) = *(undefined4 *)(iVar9 + 4 + iVar16 * 8);
          } while (iVar16 != 0);
LAB_007fead8:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(void **)(in_ECX + 0x5c) = pvVar4;
        *(undefined4 *)(in_ECX + 0x60) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    FUN_004eaa20();
    FUN_004eaa20();
    FUN_004eaa20();
    FUN_004eaa20();
    FUN_004eaa20(param_1);
    FUN_004eaa20(param_1,in_ECX + 0x78);
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      FUN_004eaa20();
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20(param_1);
      FUN_004eaa20(param_1,in_ECX + 0x94);
      FUN_004eaa20(param_1,in_ECX + 0x98);
      FUN_004eaa20(param_1,in_ECX + 0xa0);
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20();
      FUN_004eaa20(param_1);
      FUN_004eaa20(param_1,in_ECX + 0xb8);
      FUN_004eaa20(param_1,in_ECX + 0xbc);
      FUN_004eaa20(param_1,in_ECX + 0xc0);
      FUN_004eaa20();
    }
    puVar18 = &param_3;
    (**(code **)(*param_1 + 0x18))();
    piStack_4 = param_1;
    if (param_1 != *(int **)(in_ECX + 0x44)) {
      if ((int)param_1 < 1) {
        pvVar4 = *(void **)(in_ECX + 0x40);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,0xc,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(in_ECX + 0x40) = 0;
      }
      else {
        puVar5 = (undefined4 *)std::bad_alloc::ctor_dtor();
        if (puVar5 == (undefined4 *)0x0) {
          puVar15 = (undefined4 *)0x0;
        }
        else {
          puVar15 = puVar5 + 1;
          *puVar5 = param_1;
          _eh_vector_constructor_iterator_
                    (puVar15,0xc,(int)param_1,(_func_void_void_ptr *)&LAB_007fe590,
                     (_func_void_void_ptr *)&DAT_007fe570);
        }
        if (*(int *)(in_ECX + 0x40) != 0) {
          piVar11 = *(int **)(in_ECX + 0x44);
          if ((int)param_1 < (int)*(int **)(in_ECX + 0x44)) {
            piVar11 = param_1;
          }
          if (piVar11 != (int *)0x0) {
            iVar16 = (int)piVar11 * 0xc;
            do {
              iVar3 = *(int *)(in_ECX + 0x40);
              iVar9 = iVar16 + -0xc;
              *(undefined8 *)(iVar9 + (int)puVar15) = *(undefined8 *)(iVar3 + iVar9);
              piVar11 = (int *)((int)piVar11 + -1);
              *(undefined4 *)(iVar16 + -4 + (int)puVar15) = *(undefined4 *)(iVar3 + iVar9 + 8);
              iVar16 = iVar9;
            } while (piVar11 != (int *)0x0);
          }
          pvVar4 = *(void **)(in_ECX + 0x40);
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar4,0xc,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
        }
        *(undefined4 **)(in_ECX + 0x40) = puVar15;
      }
      *(int **)(in_ECX + 0x44) = piStack_4;
      param_2 = unaff_retaddr;
    }
    piStack_4 = (int *)0x0;
    if (0 < (int)param_1) {
      iVar16 = 0;
      do {
        (**(code **)(*param_1 + 0x18))();
        if ((*param_2 & 0xfff00000) < 0x800000) {
          (**(code **)(*param_1 + 0x18))();
          *(uint *)(*(int *)(in_ECX + 0x40) + 4 + iVar16) =
               ~unaff_EBP & unaff_EBX | ~unaff_EBX & unaff_EBP;
        }
        else {
          (**(code **)(*param_1 + 0x18))();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x40) + 8 + iVar16) = 0;
        if (0x6fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))();
        }
        piStack_4 = (int *)((int)piStack_4 + 1);
        iVar16 = iVar16 + 0xc;
      } while ((int)piStack_4 < (int)param_1);
    }
    (**(code **)(*param_1 + 0x18))();
    piVar11 = piStack_4;
    if (piStack_4 != *(int **)(in_ECX + 0x4c)) {
      if ((int)piStack_4 < 1) {
        pvVar4 = *(void **)(in_ECX + 0x48);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,0xc,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(in_ECX + 0x48) = 0;
      }
      else {
        piVar6 = (int *)Mem_AllocWithTlsHeap();
        if (piVar6 == (int *)0x0) {
          std::exception::exception(aeStack_e + -0xe,&PTR_s_bad_allocation_01102fe4,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_e + -0xe,(ThrowInfo *)&DAT_01050758);
        }
        piVar1 = piVar6 + 1;
        *piVar6 = (int)piVar11;
        _eh_vector_constructor_iterator_
                  (piVar1,0xc,(int)piVar11,(_func_void_void_ptr *)&LAB_007fe590,
                   (_func_void_void_ptr *)&DAT_007fe570);
        if (*(int *)(in_ECX + 0x48) != 0) {
          piVar6 = piVar11;
          if ((int)*(int **)(in_ECX + 0x4c) <= (int)piVar11) {
            piVar6 = *(int **)(in_ECX + 0x4c);
          }
          if (piVar6 != (int *)0x0) {
            iVar16 = (int)piVar6 * 0xc;
            do {
              iVar3 = *(int *)(in_ECX + 0x48);
              iVar9 = iVar16 + -0xc;
              *(undefined8 *)(iVar9 + (int)piVar1) = *(undefined8 *)(iVar3 + iVar9);
              piVar6 = (int *)((int)piVar6 + -1);
              *(undefined4 *)(iVar16 + -4 + (int)piVar1) = *(undefined4 *)(iVar3 + iVar9 + 8);
              iVar16 = iVar9;
            } while (piVar6 != (int *)0x0);
          }
          pvVar4 = *(void **)(in_ECX + 0x48);
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar4,0xc,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
        }
        *(int **)(in_ECX + 0x48) = piVar1;
      }
      *(int **)(in_ECX + 0x4c) = piVar11;
      param_2 = puStack_8;
    }
    uStack_c = 0;
    if (0 < (int)piStack_4) {
      iVar16 = 0;
      do {
        (**(code **)(*param_1 + 0x18))();
        if ((*param_2 & 0xfff00000) < 0x800000) {
          (**(code **)(*param_1 + 0x18))();
          *(uint *)(*(int *)(in_ECX + 0x48) + 4 + iVar16) =
               ~unaff_EDI & unaff_ESI | ~unaff_ESI & unaff_EDI;
        }
        else {
          (**(code **)(*param_1 + 0x18))();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x48) + 8 + iVar16) = 0;
        if (0x6fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))();
        }
        uStack_c = uStack_c + 1;
        iVar16 = iVar16 + 0xc;
      } while ((int)uStack_c < (int)piStack_4);
    }
    ppiVar17 = &piStack_4;
    (**(code **)(*param_1 + 0x18))();
    if (uStack_c != *(uint *)(in_ECX + 0x54)) {
      if ((int)uStack_c < 1) {
        pvVar4 = *(void **)(in_ECX + 0x50);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,0x18,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe580);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(in_ECX + 0x50) = 0;
      }
      else {
        puVar7 = (uint *)Mem_AllocWithTlsHeap();
        if (puVar7 == (uint *)0x0) {
          std::exception::exception(aeStack_e + -0x16,&PTR_s_bad_allocation_01102fe4,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_e + -0x16,(ThrowInfo *)&DAT_01050758);
        }
        puVar13 = puVar7 + 1;
        *puVar7 = uStack_c;
        puVar19 = puVar13;
        _eh_vector_constructor_iterator_
                  (puVar13,0x18,uStack_c,(_func_void_void_ptr *)&LAB_007fe5a0,
                   (_func_void_void_ptr *)&DAT_007fe580);
        if (*(int *)(in_ECX + 0x50) != 0) {
          uVar12 = uStack_c;
          if ((int)*(uint *)(in_ECX + 0x54) <= (int)uStack_c) {
            uVar12 = *(uint *)(in_ECX + 0x54);
          }
          if (uVar12 != 0) {
            puVar7 = puVar7 + uVar12 * 6 + 4;
            do {
              puVar10 = puVar7 + -6;
              puVar8 = (uint *)((int)puVar10 + *(int *)(in_ECX + 0x50) + (-0xc - (int)puVar13));
              uVar12 = uVar12 - 1;
              puVar7[-9] = *puVar8;
              puVar7[-8] = puVar8[1];
              puVar7[-7] = puVar8[2];
              *puVar10 = puVar8[3];
              puVar7[-5] = puVar8[4];
              puVar7 = puVar10;
            } while (uVar12 != 0);
            puVar13 = puVar19;
          }
          pvVar4 = *(void **)(in_ECX + 0x50);
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar4,0x18,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&DAT_007fe580);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
        }
        *(uint **)(in_ECX + 0x50) = puVar13;
      }
      *(uint *)(in_ECX + 0x54) = uStack_c;
      param_2 = puVar2;
    }
    uVar12 = 0;
    if (0 < (int)uStack_c) {
      iVar16 = 0;
      do {
        (**(code **)(*param_1 + 0x18))();
        if ((*param_2 & 0xfff00000) < 0x800000) {
          (**(code **)(*param_1 + 0x18))(aeStack_e + -0xe);
          uVar14 = ~(uint)ppiVar17;
          *(uint *)(*(int *)(in_ECX + 0x50) + 8 + iVar16) =
               ~uVar12 & (uint)ppiVar17 | uVar14 & uVar12;
          (**(code **)(*param_1 + 0x18))(aeStack_e + -0x16,4);
          *(uint *)(*(int *)(in_ECX + 0x50) + 0xc + iVar16) =
               ~uStack_c & (uint)puVar18 | uVar14 & uStack_c;
          param_2 = puVar2;
        }
        else {
          (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x50) + 8 + iVar16);
          (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x50) + 0xc + iVar16,4);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x10 + iVar16) = 0;
        if (0x6fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))();
        }
        uVar12 = uVar12 + 1;
        iVar16 = iVar16 + 0x18;
      } while ((int)uVar12 < (int)uStack_c);
    }
    FUN_004eaa20();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,8);
    }
    if ((*param_2 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_1 + 0x18))(auStackY_e8 + 0xa4,8);
    }
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    }
    iVar16 = in_ECX + 0x5c;
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
    Value_DecodeXorAndForward(iVar16);
  }
  return;
}



// 007ff480  sr::BuyMenu::vf02

void sr::BuyMenu::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int unaff_ESI;
  undefined1 uStack00000000;
  undefined1 auStackY_e0 [128];
  
  iVar2 = param_2;
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(iVar2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0x5c);
    Stream_WriteU32(param_1,in_ECX + 100);
    Stream_WriteU32(param_1,in_ECX + 0x68);
    Stream_WriteU32(param_1,in_ECX + 0x6c);
    Stream_WriteU32(param_1,in_ECX + 0x70);
    Stream_WriteU32(param_1,in_ECX + 0x74);
    Stream_WriteU32(param_1,in_ECX + 0x78);
    Stream_WriteU32(param_1,in_ECX + 0x9c);
    Stream_WriteU32(param_1,in_ECX + 0x80);
    Stream_WriteU32(param_1,in_ECX + 0x84);
    Stream_WriteU32(param_1,in_ECX + 0x88);
    Stream_WriteU32(param_1,in_ECX + 0x8c);
    Stream_WriteU32(param_1,in_ECX + 0x90);
    Stream_WriteU32(param_1,in_ECX + 0x94);
    Stream_WriteU32(param_1,in_ECX + 0x98);
    Stream_WriteU32(param_1,in_ECX + 0xa0);
    Stream_WriteU32(param_1,in_ECX + 0xa4);
    Stream_WriteU32(param_1,in_ECX + 0xa8);
    Stream_WriteU32(param_1,in_ECX + 0xac);
    Stream_WriteU32(param_1,in_ECX + 0xb0);
    Stream_WriteU32(param_1,in_ECX + 0xb4);
    Stream_WriteU32(param_1,in_ECX + 0xb8);
    Stream_WriteU32(param_1,in_ECX + 0xbc);
    Stream_WriteU32(param_1,in_ECX + 0xc0);
    Stream_WriteU32(param_1,in_ECX + 0xc4);
    param_2 = *(undefined4 *)(in_ECX + 0x44);
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < _uStack00000000) {
      iVar1 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x40) + iVar1,4);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 4 + *(int *)(in_ECX + 0x40),4);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 8 + *(int *)(in_ECX + 0x40),4);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar2 < _uStack00000000);
    }
    (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
    iVar2 = 0;
    if (0 < unaff_ESI) {
      iVar1 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x48) + iVar1,4);
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x48) + 4 + iVar1,4);
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x48) + 8 + iVar1,4);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar2 < unaff_ESI);
    }
    (**(code **)(*param_1 + 0x1c))(auStackY_e0 + 0xd8,4);
    iVar2 = 0;
    if (0 < unaff_EBP) {
      iVar1 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x50) + iVar1,8);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 8 + *(int *)(in_ECX + 0x50),4);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 0xc + *(int *)(in_ECX + 0x50),4);
        (**(code **)(*param_1 + 0x1c))(iVar1 + 0x10 + *(int *)(in_ECX + 0x50),4);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < unaff_EBP);
    }
    Stream_WriteU32(param_1,in_ECX + 0x7c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
  }
  return;
}



// 007ff7b0  Class_DestroyArrayAndFree_B

/* AI name (med): destroys vector array elements then frees block */

void Class_DestroyArrayAndFree_B(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007ff7e0  VectorArray18_Destroy

/* AI name (med): vector destructor iterator on 0x18 elements */

void VectorArray18_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe580);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007ff810  sr::BuyMenu::ctor_dtor

void sr::BuyMenu::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5aaff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Class_InitDefaults(param_1);
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  local_4 = 4;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 5;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 6;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 7;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 8;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 9;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 10;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xc;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xd;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xe;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xf;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x10;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x11;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x12;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x13;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x14;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x15;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x16;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x17;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x18;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x19;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1b;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,0x1c);
  Obf_StoreEncodedValue(0);
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x32] = 0x3f800000;
  in_ECX[0x16] = 0xfa;
  ExceptionList = local_c;
  return;
}



// 007ffa70  sr::BuyMenu::ctor_dtor

void sr::BuyMenu::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5ac8f;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0x1c;
  Obj_ClearPoisonAAAA_004eaa00(uVar2);
  local_4._0_1_ = 0x1b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x19;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x18;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x17;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x16;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x15;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x14;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x13;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x12;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x11;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x10;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xf;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xe;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xd;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xc;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xb;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 10;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 9;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 8;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 7;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 6;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 5;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 4;
  Obj_ClearPoisonAAAA_004eaa00();
  if (in_ECX[0x17] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x17],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x14];
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe580);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x12];
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x10];
  local_4 = (uint)local_4._1_3_ << 8;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_007fe570);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 007ffd10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5acd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102fe4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::BuyMenu");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,0x11,0x68,8,&DAT_00f4e6bc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007ffce0;
  DAT_01959558 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ffe10  sr::BuyMenu::vf00

void sr::BuyMenu::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ffe40  Global_ReleaseSingletonG

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonG(void)

{
  if (DAT_0195955c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195955c)(1);
  }
  DAT_0195955c = (undefined4 *)0x0;
  return;
}



// 007fff30  sr::DialogSite::vf00

void sr::DialogSite::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Adept::Site::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007fffa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ad14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103004,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::DialogSite");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279400,0x11,0x1bb,0,&DAT_00f4e724);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007ffea0;
  DAT_0195955c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008000a0  sr::DialogSite::vf01

void sr::DialogSite::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195955c);
  Adept::Site::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
  }
  return;
}



// 008000f0  sr::DialogSite::vf02

void sr::DialogSite::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::Site::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
  }
  return;
}



// 00800130  Global_ReleaseSingletonC

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonC(void)

{
  if (DAT_01959560 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959560)(1);
  }
  DAT_01959560 = (undefined4 *)0x0;
  return;
}



// 008001c0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 008001d0  sr::State_Minion::vf17

void sr::State_Minion::vf17(void)

{
  return;
}



// 008001e0  sr::State_Minion::vf18

void sr::State_Minion::vf18(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}



// 008002b0  sr::State_Minion::vf00

void sr::State_Minion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008002e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ad54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103024,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Minion");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959560 = ctor_dtor(local_24,DAT_01279d74,0x11,0x266,3,&DAT_00f4e784,&LAB_00800240,2,
                           &DAT_01103028);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008003e0  sr::State_Minion::vf01

void sr::State_Minion::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959560);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x2fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
  }
  return;
}



// 00800440  sr::State_Minion::vf02

void sr::State_Minion::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
  }
  return;
}



// 00800470  sr::State_Minion::vf3B

float10 sr::State_Minion::vf3B(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar4 = Obj_EnsureRegistered();
  if (iVar4 == 0) goto LAB_00800573;
  uVar5 = Table_GetValueByWordKey2();
  iVar6 = Registry_FindByTypeKey(uVar5,1);
  if (iVar6 == 0) goto LAB_00800573;
  if (*(char *)(iVar6 + 0x446) == '\0') {
LAB_00800510:
    Body_UpdateStep();
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar7 = iVar6 + 0x110, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0xe0;
    }
    iVar6 = *(int *)(iVar7 + 0x28);
    iVar1 = *(int *)(iVar7 + 0x2c);
    piVar8[0x115] = *(int *)(iVar7 + 0x24);
    piVar8[0x116] = iVar6;
    piVar8[0x117] = iVar1;
    cVar2 = FindItemWithUnitScale();
    if (cVar2 == '\0') goto LAB_00800573;
  }
  else {
    uVar5 = Handle_ResolveSelfC();
    cVar2 = Obj_CheckActiveAndUpdate(uVar5);
    if (cVar2 != '\0') goto LAB_00800510;
  }
  Obj_SetPtrField284(0);
LAB_00800573:
  (**(code **)(*piVar8 + 0x1cc))();
  if ((iVar4 == 0) &&
     (((iVar4 = (**(code **)(*piVar8 + 600))(), iVar4 == 0 || (*(float *)(iVar4 + 0x460) <= 0.5)) ||
      (2 < *(int *)(iVar4 + 0x468))))) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  return (float10)0;
}



// 008005d0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_6c [2];
  undefined1 auStack_6a [2];
  undefined1 auStack_68 [4];
  float fStack_64;
  int *local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ad80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_60 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_5c = (float)(&DAT_011e8cf4)[uVar2 * 2];
  if (local_5c == *(float *)(in_ECX + 0x20)) {
    piVar5 = local_60;
  }
  else {
    piVar5 = (int *)0x0;
  }
  local_54 = (float)piVar5[0x115];
  local_50 = (float)piVar5[0x116];
  local_4c = piVar5[0x117];
  iVar3 = (**(code **)(*piVar5 + 0x1cc))(DAT_01106d90 ^ (uint)(auStack_6c + -0x10));
  local_60 = *(int **)(iVar3 + 0x24);
  fStack_58 = *(float *)(iVar3 + 0x2c);
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  local_5c = *(float *)(iVar3 + 0x28) - *(float *)(piVar5[0x76] + 0x14c);
  uStack_38 = 0;
  ppuStack_34 = (undefined **)0x0;
  uStack_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(auStack_48);
  if ((12.25 < (fStack_58 - fStack_64) * (fStack_58 - fStack_64) +
               (local_54 - (float)local_60) * (local_54 - (float)local_60) +
               (local_50 - local_5c) * (local_50 - local_5c)) ||
     (iVar3 = piVar5[0x76],
     (*(float *)(iVar3 + 0x138) - *(float *)(iVar3 + 0x140)) /
     (*(float *)(iVar3 + 0x13c) - *(float *)(iVar3 + 0x140)) < 0.9)) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0x40600000;
    piVar9 = &local_4c;
    puVar8 = auStack_68;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar9,0x40600000,0,0,0);
    uVar7 = 6;
    pfVar6 = &local_5c;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,pfVar6,6,uVar4);
    Action_TryExecute(iVar3,pfVar6,uVar7,uVar4,puVar8,piVar9,uVar10,uVar11,uVar12);
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  else {
    Class_SetHandle(0xfe);
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    ppuStack_34 = vftable;
    Class_SetHandle(0xff);
    uStack_2c = *(undefined4 *)(iVar3 + 0x24);
    uStack_28 = *(undefined4 *)(iVar3 + 0x28);
    uStack_24 = *(undefined4 *)(iVar3 + 0x2c);
    uStack_20 = 0x40c00000;
    uStack_1c = 6;
    uStack_30 = 0;
    uStack_18 = 0;
    puStack_8._0_1_ = 1;
    Vec_PushBack0x24(&ppuStack_34);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    ctor_dtor();
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0x41000000;
    piVar9 = &local_4c;
    puVar8 = auStack_6c;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar9,0x41000000,0,0,0);
    uVar7 = 7;
    pfVar6 = &local_5c;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,pfVar6,7,uVar4);
    Action_TryExecute(iVar3,pfVar6,uVar7,uVar4,puVar8,piVar9,uVar10,uVar11,uVar12);
    *(undefined1 *)(in_ECX + 0x50) = 0;
  }
  uVar1 = Rand_NextWord();
  *(float *)(in_ECX + 0x48) = 10.0 - (float)uVar1 * DAT_0126e4b8 * 3.0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// 00800950  sr::State_Minion::vf32

undefined4 sr::State_Minion::vf32(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 local_c [12];
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar5 = (int *)Table_LookupByLow16B();
  iVar8 = piVar5[0x76];
  fVar10 = (float10)Timer_GetElapsed();
  fVar13 = (float)(fVar10 + (float10)*(float *)(in_ECX + 0x4c));
  *(float *)(in_ECX + 0x4c) = fVar13;
  if ((fVar13 <= *(float *)(in_ECX + 0x48)) || (piVar6 = (int *)GetField0x1D0(), *piVar6 != 0)) {
    GetField0x1D0();
    cVar4 = Actor_GetStateFlag();
    if ((cVar4 != '\0') && (cVar4 = Unit_CheckDistanceThreshold(local_c), cVar4 == '\0')) {
      if (*(char *)(in_ECX + 0x50) == '\0') {
        GetField0x1D0();
        fVar10 = (float10)Obj_GetLockedFloat0xA64();
        if ((float10)12.0 < fVar10) {
          gaia::AIMap_PositionInfo::ctor_dtor();
        }
      }
      cVar4 = Target_InRangeCheck(*(int *)(iVar8 + 0x1dc) == 4);
      if (cVar4 == '\0') {
        if (*(int *)(iVar8 + 0x1dc) == 1) goto LAB_00800a61;
        uVar7 = *(undefined4 *)(iVar8 + 0x1d8);
        uVar12 = 1;
        uVar11 = 3;
      }
      else {
        if (*(int *)(iVar8 + 0x1dc) == 4) goto LAB_00800a61;
        uVar7 = *(undefined4 *)(iVar8 + 0x1d8);
        uVar12 = 4;
        uVar11 = 2;
      }
      Obj_SetParamsAndEnable(uVar11,uVar12,uVar7,0x3f800000,0x3f800000);
    }
  }
  else {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
LAB_00800a61:
  uVar7 = (**(code **)(*piVar5 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
  fVar13 = (float)(fVar10 * (float10)*(float *)(in_ECX + 0x30));
  GetField0x1D0();
  cVar4 = Actor_GetStateFlag();
  if (cVar4 != '\0') {
    GetField0x1D0();
    iVar8 = Accessor_GetPlus8();
    iVar9 = (**(code **)(*piVar5 + 0x1cc))();
    fVar1 = *(float *)(iVar9 + 0x24) - *(float *)(iVar8 + 0x14);
    fVar2 = *(float *)(iVar9 + 0x28) - *(float *)(iVar8 + 0x18);
    fVar3 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar8 + 0x1c);
    if (64.0 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
      fVar13 = *(float *)(in_ECX + 0x44);
    }
  }
  (**(code **)(*piVar5 + 0x228))(fVar13,0);
  return 1;
}



// 00800b70  sr::State_Minion::vf36

void sr::State_Minion::vf36(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [12];
  
  gaia::State_nullLower::vf36();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  iVar4 = *(int *)(iVar4 + 0x1d8);
  iVar3 = Obj_EnsureRegistered();
  if ((((iVar3 == 0) && (*(char *)(in_ECX + 0x40) == '\0')) && (*(int *)(iVar4 + 0x1dc) == 3)) &&
     (cVar1 = Unit_CheckDistanceThreshold(local_c), cVar1 == '\0')) {
    Obj_SetParamsAndEnable(0x2d,1,1,0x3f800000,0x3f800000);
  }
  *(undefined1 *)(in_ECX + 0x40) = 0;
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// 00800c20  Global_ReleaseSingletonD

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonD(void)

{
  if (DAT_01959564 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959564)(1);
  }
  DAT_01959564 = (undefined4 *)0x0;
  return;
}



// 00800c50  sr::State_Hologram::vf35

void sr::State_Hologram::vf35(undefined4 param_1)

{
  int in_ECX;
  
  gaia::State_Migrate::vf35(param_1);
  *(undefined4 *)(in_ECX + 0x40) = 1;
  return;
}



// 00800c70  sr::State_Hologram::vf38

void sr::State_Hologram::vf38(void)

{
  return;
}



// 00800c80  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00800c90  sr::State_Hologram::vf17

void sr::State_Hologram::vf17(void)

{
  return;
}



// 00800ca0  sr::State_Hologram::vf18

void sr::State_Hologram::vf18(void)

{
  return;
}



// 00800d00  sr::State_Hologram::ctor_dtor

void sr::State_Hologram::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[9] = 2;
  in_ECX[0xd] = 4;
  in_ECX[0xb] = 0x469c4000;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  in_ECX[0x15] = DAT_012779a8;
  in_ECX[0x16] = DAT_012779ac;
  in_ECX[0x17] = DAT_012779b0;
  in_ECX[0x1d] = 0x40000000;
  in_ECX[0x1e] = 0x40a00000;
  return;
}



// 00800dc0  sr::State_Hologram::vf00

void sr::State_Hologram::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00800df0  sr::State_Hologram::vf01

void sr::State_Hologram::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959564);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 00800e20  gaia::State::vf02
// (thunk/external - skipped)

// 00800e30  sr::State_Hologram::vf3A

undefined4 sr::State_Hologram::vf3A(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    return 0;
  }
  return *(undefined4 *)(in_ECX + 0x34);
}



// 00800e40  sr::State_Hologram::vf39

undefined4 sr::State_Hologram::vf39(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0x40) != 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
  }
  return uVar1;
}



// 00800e80  sr::State_Hologram::vf3B

float10 sr::State_Hologram::vf3B(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) != 0) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  piVar1 = (int *)Table_LookupByLow16B();
  iVar2 = (**(code **)(*piVar1 + 0x24c))(1);
  if ((iVar2 == 0) || (2 < *(int *)(iVar2 + 0x468))) {
    return (float10)1;
  }
  return (float10)0;
}



// 00800ec0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5adc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103060,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Hologram");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959564 = ctor_dtor(local_24,DAT_01279d74,0x11,0x180,2,&DAT_00f4e8c4,&LAB_00800e50,2,
                           &DAT_01103064);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00800fc0  Actor_UpdateMotionTick

/* AI guess (low): Actor_UpdateMotionTick - Updates actor motion via vtable calls and timing
   AI name (med): updates actor motion via vtable and timing */

void Actor_UpdateMotionTick(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_2e [6];
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ade8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_28 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_28 != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (((*(float *)(in_ECX + 0x54) != DAT_012779a8) || (*(float *)(in_ECX + 0x58) != DAT_012779ac))
     || (*(float *)(in_ECX + 0x5c) != DAT_012779b0)) {
    iVar9 = piVar8[0x76];
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x5c);
    *(float *)(in_ECX + 100) = *(float *)(iVar9 + 0x14c) + *(float *)(in_ECX + 100);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar8 + 0x26c))(local_24,uVar4);
  iVar6 = (**(code **)(*piVar8 + 0x1cc))();
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0x41c80000;
  piVar12 = &local_28;
  puVar11 = auStack_2e + -6;
  uVar7 = (**(code **)(*piVar8 + 0x210))(puVar11,piVar12,0x41c80000,0,0,0);
  uVar10 = 7;
  iVar9 = in_ECX + 0x60;
  iVar6 = iVar6 + 0x24;
  GetField0x1D0(iVar6,iVar9,7,uVar7);
  Action_TryExecute(iVar6,iVar9,uVar10,uVar7,puVar11,piVar12,uVar13,uVar14,uVar15);
  fVar1 = *(float *)(in_ECX + 0x74);
  fVar2 = *(float *)(in_ECX + 0x78);
  uVar3 = Rand_NextWord();
  *(float *)(in_ECX + 0x6c) = (fVar2 - fVar1) * (float)uVar3 * DAT_0126e4b8 + fVar1;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_14;
  return;
}



// 008011f0  sr::State_Hologram::vf32

undefined4 sr::State_Hologram::vf32(void)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  float10 extraout_ST0;
  
  gaia::State_nullLower::vf32();
  if ((*(char *)(in_ECX + 0x28) != '\0') &&
     (piVar2 = (int *)Table_LookupByLow16B(), *(int *)(in_ECX + 0x40) == 0)) {
    (**(code **)(*piVar2 + 0x228))(0x3f333333,0);
    Timer_GetElapsed();
    fVar1 = (float)(extraout_ST0 + (float10)*(float *)(in_ECX + 0x70));
    *(float *)(in_ECX + 0x70) = fVar1;
    if (*(float *)(in_ECX + 0x6c) < fVar1) {
      piVar2 = (int *)GetField0x1D0();
      if (*piVar2 == 0) {
        Actor_UpdateMotionTick();
      }
    }
  }
  return 1;
}



// 00801270  sr::State_Hologram::vf36

void sr::State_Hologram::vf36(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  gaia::State_nullLower::vf36();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(piVar3 + 0xc);
  if (*(int *)(in_ECX + 0x40) == 1) {
    (**(code **)(*(int *)piVar3[0x61] + 0x18))(2,0,0);
    (**(code **)(*(int *)piVar3[0x61] + 0xc))(1);
    Actor_UpdateMotionTick();
    return;
  }
  if (*(int *)(in_ECX + 0x40) == 0) {
    iVar2 = (**(code **)(*piVar3 + 0x1cc))();
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 0x2c);
  }
  Actor_UpdateMotionTick();
  return;
}



// 00801330  Global_ReleaseDtor_7

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_7(void)

{
  if (DAT_01959568 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959568)(1);
  }
  DAT_01959568 = (undefined4 *)0x0;
  return;
}



// 00801350  sr::State_Cover::ctor_dtor

void sr::State_Cover::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5ae26;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Obj_ReleaseOptionalSubsystem(uVar1);
  local_4 = local_4 & 0xffffff00;
  Obj_ReleaseOptionalSubsystem();
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 008013d0  sr::State_Cover::vf17

void sr::State_Cover::vf17(void)

{
  return;
}



// 008013e0  sr::State_Cover::vf18

void sr::State_Cover::vf18(void)

{
  return;
}



// 008013f0  sr::State_Cover::vf41

void sr::State_Cover::vf41(void)

{
  return;
}



// 008014a0  sr::State_Cover::vf00

void sr::State_Cover::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008014f0  Math_Lerp

/* AI name (med): Lerp between two floats */

float10 Math_Lerp(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = Rand_NextWord();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// 00801530  sr::State_Cover::ctor_dtor

void sr::State_Cover::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ae66;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  local_4 = 0;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  std::bad_alloc::ctor_dtor(uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  std::bad_alloc::ctor_dtor();
  in_ECX[0x12] = 0x41200000;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x14] = 0x40400000;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x13] = 0x3f000000;
  in_ECX[0x25] = 0;
  in_ECX[0x11] = 0;
  in_ECX[9] = 2;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0x26) = 0;
  in_ECX[0x18] = 0x3ec90fdb;
  in_ECX[0x17] = 0;
  in_ECX[0x1a] = 0x3e490fdb;
  in_ECX[0x19] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x1c] = 0x40c00000;
  in_ECX[0x1b] = 0x3e4ccccd;
  ExceptionList = local_c;
  return;
}



// 008016b0  sr::State_Cover::vf01

void sr::State_Cover::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959568);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,8);
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 100,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,0x10);
    }
  }
  return;
}



// 00801760  sr::State_Cover::vf02

void sr::State_Cover::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x44);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,0x10);
    Archive_ReadWriteQword(param_1,in_ECX + 0x5c);
    Archive_ReadWriteQword(param_1,in_ECX + 100);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,0x10);
  }
  return;
}



// 008017e0  sr::State_Cover::vf3B

float10 sr::State_Cover::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x24c))(1);
  cVar1 = Obj_GetNestedFlag16A();
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x40000000), cVar1 == '\0')) {
    if (iVar3 != 0) {
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      cVar1 = Table_CheckEntryFlag(uVar4);
      if (((cVar1 != '\0') && (*(char *)(iVar3 + 0x148) != '\0')) &&
         (cVar1 = Getter_Flag0x442(), cVar1 != '\0')) goto LAB_0080192d;
    }
    if (((*(char *)(in_ECX + 0x28) != '\0') &&
        (*(double *)(piVar5 + 0xc) <= (double)*(float *)(in_ECX + 0x94) &&
         (double)*(float *)(in_ECX + 0x94) != *(double *)(piVar5 + 0xc))) &&
       (*(short *)(iVar3 + 0x16c) == *(short *)(in_ECX + 0xfc))) {
LAB_008018c2:
      return (float10)*(float *)(in_ECX + 0x2c);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x4c8) == 0)) {
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      cVar1 = Table_CheckEntryFlag(uVar4);
      if (((cVar1 != '\0') && (*(float *)(iVar3 + 0x460) < 0.8)) ||
         (*(char *)(iVar3 + 0x148) == '\0')) {
        iVar3 = Class_SelectSubobjectByFlag();
        cVar1 = Ai_CheckActiveTargetDist(iVar3 + 0x24);
        if (cVar1 == '\0') goto LAB_008018c2;
      }
    }
  }
LAB_0080192d:
  return (float10)0;
}



// 00801940  sr::State_Cover::vf37

void sr::State_Cover::vf37(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  gaia::State_nullLower::vf37();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(1);
  *(undefined2 *)(in_ECX + 0xfc) = 0;
  return;
}



// 008019b0  Entity_SyncTransformState

/* AI guess (low): Entity_SyncTransformState - copies transform from cached entity, calls updates
   AI name (med): copies transform from cached entity, updates */

void Entity_SyncTransformState(void)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar7 + 0x24c))(1);
  if (iVar4 != 0) {
    uVar5 = (**(code **)(*piVar7 + 0x154))();
    cVar2 = Table_CheckEntryFlag(uVar5);
    if (cVar2 != '\0') {
      dVar1 = *(double *)(piVar7 + 0xc);
      fVar8 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0x44),
                                           *(undefined4 *)(in_ECX + 0x48));
      *(undefined1 *)(in_ECX + 0x98) = 0;
      *(float *)(in_ECX + 0x94) = (float)(fVar8 + (float10)(float)dVar1);
      *(undefined2 *)(in_ECX + 0xfc) = *(undefined2 *)(iVar4 + 0x16c);
      cVar2 = Getter_Flag0x442();
      if ((cVar2 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
        iVar6 = iVar4 + 0xe0;
      }
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar6 + 0x28);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar6 + 0x2c);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 0x7f7fffff;
        DAT_01279ce0 = 0x7f7fffff;
        DAT_01279ce4 = 0x7f7fffff;
      }
      *(undefined4 *)(in_ECX + 0x88) = DAT_01279cdc;
      *(undefined4 *)(in_ECX + 0x8c) = DAT_01279ce0;
      *(undefined4 *)(in_ECX + 0x90) = DAT_01279ce4;
      Thunk_ForwardInner();
      Thunk_ForwardInner();
      iVar6 = (**(code **)(*piVar7 + 0x1cc))();
      Obj_BeginStateTransitionFromBounds(piVar7,iVar6 + 0x24,in_ECX + 0x7c,iVar4 + 0x470);
      GetField0x1D0();
      Obj_ResetCollections();
      return;
    }
  }
  return;
}



// 00801b90  sr::State_Cover::vf36

void sr::State_Cover::vf36(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  gaia::State_nullLower::vf36();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  (**(code **)(**(int **)(iVar2 + 0x184) + 0x18))(6,0,0);
  Entity_SyncTransformState();
  *(double *)(in_ECX + 0x100) = *(double *)(iVar2 + 0x30) + 1.0;
  *(undefined4 *)(in_ECX + 0x74) = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  return;
}



// 00801c40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5aeb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110309c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Cover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959568 = ctor_dtor(local_24,DAT_01279d74,0x11,0x17d,4,&DAT_00f4ea00,&LAB_00801b60,2,
                           &DAT_011030a0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00801d40  sr::State_Cover::vf32

undefined4 sr::State_Cover::vf32(void)

{
  double dVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int in_ECX;
  bool bVar9;
  float10 fVar10;
  float fVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfStack_9c;
  float *pfStack_98;
  undefined4 uStack_94;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 *puStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5aee0;
  local_c = ExceptionList;
  uStack_94 = DAT_01106d90 ^ (uint)(auStack_54 + -0x3c);
  ExceptionList = &local_c;
  pfStack_98 = (float *)0x801d71;
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    ExceptionList = local_c;
    return 1;
  }
  if (*(short *)(in_ECX + 0xfc) == 0) {
    ExceptionList = local_c;
    return 1;
  }
  pfStack_98 = (float *)0x801d91;
  piVar3 = (int *)Table_LookupByLow16B();
  dVar1 = *(double *)(piVar3 + 0xc);
  if (*(double *)(in_ECX + 0x100) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x100)) {
    *(double *)(in_ECX + 0x100) = dVar1 + 1.0;
  }
  pfStack_98 = (float *)0x801dbe;
  iVar4 = (**(code **)(*piVar3 + 600))();
  pfStack_98 = (float *)0x801dd0;
  pfStack_98 = (float *)(**(code **)(*piVar3 + 0x154))();
  pfStack_9c = (float *)0x3;
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))();
  (**(code **)(*piVar3 + 0x224))
            (*(float *)(in_ECX + 0x40) * (float)(fVar10 * (float10)*(float *)(in_ECX + 0x30)));
  iVar6 = *(int *)(*(int *)(in_ECX + 0xc4) + 0x164);
  if (iVar6 == 2) {
    pfStack_98 = (float *)0x801e25;
    piVar5 = (int *)GetField0x1D0();
    if ((*piVar5 == 0) && (*(char *)(in_ECX + 0x98) == '\0')) {
      puVar12 = (undefined4 *)(in_ECX + 0x88);
      pfStack_98 = (float *)0x801e46;
      pfStack_98 = (float *)Vec3_GetFloatMaxStatic();
      pfStack_9c = (float *)0x801e4e;
      cVar2 = Vec3_IsEqual();
      if (cVar2 != '\0') {
        *puVar12 = *(undefined4 *)(in_ECX + 0x7c);
        *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(in_ECX + 0x80);
        *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(in_ECX + 0x84);
      }
      *(undefined1 *)(in_ECX + 0x98) = 1;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_4 = 0;
      pfStack_98 = (float *)auStack_48;
      pfStack_9c = (float *)0x801e9f;
      (**(code **)(*piVar3 + 0x26c))();
      pfStack_9c = (float *)0x801eab;
      cVar2 = (**(code **)(*piVar3 + 0x274))();
      if (cVar2 == '\0') {
        pfStack_9c = (float *)0xfe;
        Class_SetHandle();
        pfStack_9c = (float *)0x801ec9;
        iVar6 = (**(code **)(*piVar3 + 0x1cc))();
        pfStack_9c = (float *)(auStack_54 + -0x30);
        pfStack_9c = (float *)gaia::AIMap_PositionInfo::ctor_dtor(iVar6 + 0x24,0x3f800000,6);
        puStack_8._0_1_ = 1;
        Vec_PushBack0x24();
        puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
        pfStack_9c = (float *)0x801f06;
        gaia::AIMap_PositionInfo::ctor_dtor();
      }
      pfStack_9c = (float *)0x801f12;
      iVar6 = (**(code **)(*piVar3 + 0x1cc))();
      pfStack_9c = (float *)0x801f1b;
      pfStack_9c = (float *)Ai_GetActiveTarget();
      uVar16 = 0;
      uVar15 = 1;
      uVar14 = 0x41700000;
      uVar7 = (**(code **)(*piVar3 + 0x210))(&fStack_74,auStack_4c,0x41700000,1,0);
      uVar13 = 1;
      iVar6 = iVar6 + 0x24;
      GetField0x1D0(iVar6,puVar12,1,uVar7);
      Action_TryExecute(iVar6,puVar12,uVar13,uVar7,uVar14,uVar15,uVar16);
      uStack_4 = 0xffffffff;
      pfStack_98 = (float *)0x801f6a;
      Vec_DestroyElements();
    }
  }
  else if (iVar6 == 3) {
    pfStack_98 = (float *)0x801f81;
    iVar6 = (**(code **)(*piVar3 + 0x1cc))();
    pfStack_98 = (float *)&DAT_01279ea0;
    pfStack_9c = (float *)(in_ECX + 0x7c);
    Obj_BeginStateTransitionFromBounds(piVar3,iVar6 + 0x24);
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*(float *)(in_ECX + 0x88) == DAT_01279cdc) && (*(float *)(in_ECX + 0x8c) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x90) == DAT_01279ce4)) {
LAB_008021ce:
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
    pfStack_98 = (float *)0x8021e8;
    GetField0x1D0();
    pfStack_98 = (float *)0x8021ef;
    cVar2 = Actor_GetStateFlag();
    if (cVar2 == '\0') {
      if (iVar4 == 0) goto LAB_0080222e;
      pfStack_98 = (float *)auStack_54;
      pfStack_9c = (float *)0x80221a;
      Getter_SelectActiveBuffer();
      pfStack_9c = (float *)0x802221;
      pfStack_98 = (float *)Getter_Vec3At0x6C();
    }
    else {
      pfStack_98 = (float *)0x8021fe;
      Thunk_ForwardInner();
      pfStack_98 = (float *)0x802205;
      iVar6 = GetField0x1D0();
      pfStack_98 = (float *)(iVar6 + 0x60);
    }
    pfStack_9c = (float *)0x80222e;
    (**(code **)(*piVar3 + 0x1e8))();
  }
  else {
    iVar6 = *(int *)(*(int *)(in_ECX + 0xf4) + 0x164);
    if (iVar6 != 2) {
      if (iVar6 == 3) {
        pfStack_98 = (float *)0x8021b5;
        iVar6 = (**(code **)(*piVar3 + 0x1cc))();
        pfStack_98 = (float *)&DAT_01279ea0;
        pfStack_9c = (float *)(in_ECX + 0x7c);
        Obj_BeginStateTransitionFromBounds(piVar3,iVar6 + 0x24);
      }
      goto LAB_008021ce;
    }
    pfStack_98 = (float *)0x802046;
    iVar6 = (**(code **)(*piVar3 + 0x1cc))();
    pfStack_98 = &fStack_6c;
    pfStack_9c = (float *)(iVar6 + 0x24);
    Track_ComputeDirectionToTarget();
    fStack_68 = fStack_68 + *(float *)(in_ECX + 0x108);
    pfStack_98 = &fStack_6c;
    fStack_6c = fStack_6c + *(float *)(in_ECX + 0x10c);
    pfStack_9c = (float *)0x8020af;
    (**(code **)(*piVar3 + 0x1e8))();
    pfStack_9c = &fStack_78;
    pfStack_98 = (float *)0x3f800000;
    fStack_78 = (float)*(double *)(piVar3 + 0xc);
    cVar2 = Rand_CheckCachedThreshold();
    if (cVar2 != '\0') {
      dVar1 = *(double *)(piVar3 + 0xc);
      *(undefined1 *)(in_ECX + 0x58) = 0;
      *(float *)(in_ECX + 0x54) = (float)dVar1;
      pfStack_98 = (float *)0x8020f2;
      uVar8 = Rand_NextWord();
      uVar8 = uVar8 & 0x80000001;
      bVar9 = uVar8 == 0;
      if ((int)uVar8 < 0) {
        bVar9 = (uVar8 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar9) {
        fVar11 = -1.0;
      }
      else {
        fVar11 = 1.0;
      }
      pfStack_9c = *(float **)(in_ECX + 0x5c);
      puStack_70 = (undefined1 *)&pfStack_9c;
      pfStack_98 = *(float **)(in_ECX + 0x60);
      fVar10 = (float10)Math_Lerp();
      fStack_78 = (float)fVar10;
      *(float *)(in_ECX + 0x108) = fStack_78 * fVar11;
      pfStack_98 = (float *)0x80214b;
      uVar8 = Rand_NextWord();
      uVar8 = uVar8 & 0x80000001;
      bVar9 = uVar8 == 0;
      if ((int)uVar8 < 0) {
        bVar9 = (uVar8 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar9) {
        fVar11 = -1.0;
      }
      else {
        fVar11 = 1.0;
      }
      pfStack_9c = *(float **)(in_ECX + 100);
      puStack_70 = (undefined1 *)&pfStack_9c;
      pfStack_98 = *(float **)(in_ECX + 0x68);
      fVar10 = (float10)Math_Lerp();
      fStack_78 = (float)fVar10;
      *(float *)(in_ECX + 0x10c) = fStack_78 * fVar11;
    }
  }
LAB_0080222e:
  pfStack_98 = (float *)0x802235;
  GetField0x1D0();
  pfStack_98 = (float *)0x80223c;
  cVar2 = Actor_GetStateFlag();
  if (cVar2 == '\0') {
    pfStack_98 = (float *)0x802250;
    iVar6 = (**(code **)(*piVar3 + 0x248))();
    pfStack_9c = &fStack_74;
    pfStack_98 = (float *)0x3f800000;
    fStack_74 = (float)*(double *)(piVar3 + 0xc);
    cVar2 = Rand_CheckCachedThreshold();
    if (cVar2 == '\0') {
      if (iVar6 != 0) {
        pfStack_98 = (float *)0x802283;
        iVar6 = Getter_SelectActiveBuffer();
        if (*(float *)(iVar6 + 0xc) <= 16.0 && *(float *)(iVar6 + 0xc) != 16.0) {
          pfStack_98 = (float *)0x802298;
          Getter_SelectActiveBuffer();
          pfStack_98 = (float *)0x80229f;
          fVar10 = (float10)Obj_GetCachedAngleAtan2();
          fStack_74 = (float)ABS(fVar10);
          if (2.6179938 < fStack_74) {
            pfStack_98 = (float *)0x8022c0;
            fVar10 = (float10)Vec3_LengthSquared();
            if (fVar10 < (float10)1) goto LAB_008022c8;
          }
        }
      }
      goto LAB_008022db;
    }
LAB_008022c8:
    pfStack_98 = (float *)0x2;
  }
  else {
    if (*(char *)(piVar3[0x76] + 0x173) == '\0') goto LAB_008022ec;
LAB_008022db:
    pfStack_98 = (float *)0x3;
  }
  pfStack_9c = (float *)0x8022ec;
  (**(code **)(*(int *)piVar3[0x61] + 0xc))();
LAB_008022ec:
  if ((iVar4 != 0) && (*(short *)(iVar4 + 0x16c) == *(short *)(in_ECX + 0xfc))) {
    uStack_60 = 0x40000000;
    uStack_5c = 0x40000000;
    uStack_58 = 0x40000000;
    pfStack_98 = (float *)0x802329;
    Class_SelectSubobjectByFlag();
    pfStack_98 = (float *)&uStack_60;
    pfStack_9c = (float *)(in_ECX + 0x7c);
    cVar2 = Vec3_NearEqual();
    if (cVar2 != '\0') {
      if (((float)(*(double *)(iVar4 + 0x488) == 0.0) + *(float *)(in_ECX + 0x44) <=
           *(float *)(in_ECX + 0x94)) &&
         ((float)(*(double *)(iVar4 + 0x478) == 0.0) + *(float *)(in_ECX + 0x44) <=
          *(float *)(in_ECX + 0x94))) {
        ExceptionList = local_c;
        return 1;
      }
    }
  }
  pfStack_98 = (float *)0x8023bb;
  Entity_SyncTransformState();
  ExceptionList = local_c;
  return 1;
}



// 00802400  Global_ReleaseSlot956c

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot956c(void)

{
  if (DAT_0195956c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195956c)(1);
  }
  DAT_0195956c = (undefined4 *)0x0;
  return;
}



// 00802420  sr::State_Aim::ctor_dtor

void sr::State_Aim::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5af18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Obj_ReleaseOptionalSubsystem(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00802480  sr::State_Aim::vf37

void sr::State_Aim::vf37(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return;
  }
  gaia::State_nullLower::vf37();
  return;
}



// 00802490  sr::State_Aim::vf41

void sr::State_Aim::vf41(void)

{
  return;
}



// 008024e0  sr::State_Aim::ctor_dtor

void sr::State_Aim::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5af48;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[9] = 0;
  in_ECX[0xd] = 1;
  in_ECX[0x29] = 0x40400000;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x1e] = DAT_01279d90;
  in_ECX[0x1f] = DAT_01279d94;
  in_ECX[0x20] = DAT_01279d98;
  ExceptionList = local_c;
  return;
}



// 008025e0  sr::State_Aim::vf00

void sr::State_Aim::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00802610  sr::State_Aim::vf02

void sr::State_Aim::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_1,in_ECX + 0xa0);
  }
  return;
}



// 00802640  Obj_GetYawPitchAt78

/* AI guess (low): Vec3_GetFromField78 - Fetches vector from offset 0x78 and copies out
   AI name (med): converts field at 0x78 to yaw/pitch output */

void Obj_GetYawPitchAt78(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Vec3_ToYawPitch(in_ECX + 0x78);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// 008026b0  sr::State_Aim::vf01

void sr::State_Aim::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195956c);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,8);
  }
  return;
}



// 00802700  sr::State_Aim::vf36

void sr::State_Aim::vf36(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x98) = *(undefined8 *)(iVar2 + 0x30);
  Obj_UpdateTimeoutFlag();
  return;
}



// 00802770  Class_CopyVec3FromVtbl

/* AI guess (low): Class_CopyStateFromHandle - handle lookup, virtual call, copies three dwords
   AI name (med): handle lookup, virtual call, copies three dwords */

void Class_CopyVec3FromVtbl(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x78) = *param_1;
  *(undefined4 *)(in_ECX + 0x7c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x80) = param_1[2];
  return;
}



// 008027e0  sr::State_Aim::vf3B

float10 sr::State_Aim::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  if (((*(int *)(piVar5[0x61] + 8) == 2) || (*(int *)(piVar5[0x61] + 8) == 4)) &&
     (iVar3 = (**(code **)(*piVar5 + 0x254))(1), iVar3 != 0)) {
    (**(code **)(*piVar5 + 0x254))(1);
    uVar4 = (**(code **)(*piVar5 + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar4);
    if (cVar1 != '\0') {
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 00802890  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5af94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011030d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Aim");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195956c = ctor_dtor(local_24,DAT_01279d74,0x11,0x11c,2,&DAT_00f4eb4c,&LAB_00802680,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00802990  sr::State_Aim::vf32

undefined4 sr::State_Aim::vf32(void)

{
  float fVar1;
  double dVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int in_ECX;
  float10 fVar10;
  undefined1 auStack_2e [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 local_c [12];
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar4 = (int *)Table_LookupByLow16B();
  cVar3 = Unit_CheckDistanceThreshold(local_c);
  if (cVar3 != '\0') {
    Class_CopyVec3FromVtbl(local_c);
    return 1;
  }
  iVar5 = (**(code **)(*piVar4 + 0x254))(0);
  if (iVar5 == 0) {
    return 1;
  }
  cVar3 = Getter_Flag0x442();
  if ((cVar3 != '\0') || (*(char *)(iVar5 + 0x441) == '\0')) {
    cVar3 = Getter_Flag0x442();
    if ((cVar3 != '\0') || (iVar6 = iVar5 + 0x200, *(char *)(iVar5 + 0x444) != '\0')) {
      iVar6 = iVar5 + 0x170;
    }
    Vec3_ToYawPitch(iVar6 + 0x6c);
    uStack_28 = uStack_1c;
    uStack_24 = uStack_18;
    uStack_20 = uStack_14;
    Class_CopyVec3FromVtbl(&uStack_28);
    return 1;
  }
  iVar6 = Class_SelectSubobjectByFlag();
  uStack_28 = *(undefined4 *)(iVar6 + 0x24);
  uStack_24 = *(undefined4 *)(iVar6 + 0x28);
  uStack_20 = *(undefined4 *)(iVar6 + 0x2c);
  if (*(double *)(in_ECX + 0x98) <= *(double *)(piVar4 + 0xc)) {
    (**(code **)(*piVar4 + 0x19c))();
    iVar6 = Table_LookupByLow16KeyC();
    cVar3 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x40000000);
    if (((cVar3 == '\0') && (iVar6 != 0)) && (iVar6 = Pick_WeightedRandomEntry(piVar4), iVar6 != 0))
    {
      *(undefined1 *)(in_ECX + 0x84) = 0;
      *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(iVar6 + 0x14);
      uVar7 = *(undefined4 *)(iVar6 + 0x20);
      uVar8 = *(undefined4 *)(iVar6 + 0x1c);
    }
    else {
      uVar7 = *(undefined4 *)(in_ECX + 0xa4);
      uVar8 = *(undefined4 *)(in_ECX + 0xa0);
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
    dVar2 = *(double *)(piVar4 + 0xc);
    fVar10 = (float10)Math_LerpWithFactor(uVar8,uVar7);
    *(double *)(in_ECX + 0x98) = (double)(fVar10 + (float10)dVar2);
  }
  if (*(char *)(in_ECX + 0x84) == '\0') {
    uStack_28 = *(undefined4 *)(in_ECX + 0x88);
    uStack_24 = *(undefined4 *)(in_ECX + 0x8c);
    uStack_20 = *(undefined4 *)(in_ECX + 0x90);
  }
  iVar6 = (**(code **)(*piVar4 + 0x1cc))();
  uStack_1c = *(undefined4 *)(iVar6 + 0x24);
  uStack_18 = *(undefined4 *)(iVar6 + 0x28);
  uStack_14 = *(undefined4 *)(iVar6 + 0x2c);
  fVar10 = (float10)Vec3_LengthSquared();
  if (((float10)2.0 < fVar10) || (fVar10 = (float10)Vec3_LengthSquared(), (float10)2.0 < fVar10)) {
    Thunk_ForwardInner();
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x70) + 0x164);
  if (iVar6 == 2) {
    Track_ComputeDirectionToTarget(&uStack_1c,auStack_2e + -6);
    uVar7 = Const_GetEpsilonVec3();
    uVar8 = GetSingleton_01279d90(uVar7);
    cVar3 = Bounds_IsWithinExtent(uVar8,uVar7);
    if (cVar3 != '\0') goto LAB_00802ca8;
    puVar9 = auStack_2e + -6;
  }
  else {
    if (iVar6 == 3) {
      Obj_BeginStateTransitionFromBounds(piVar4,&uStack_1c,&uStack_28,iVar5 + 0x470);
      goto LAB_00802ca8;
    }
    puVar9 = (undefined1 *)Getter_Vec3At0x6C(auStack_2e + -6);
  }
  Class_CopyVec3FromVtbl(puVar9);
LAB_00802ca8:
  if (((*(int *)(piVar4[0x76] + 0x1d8) < 3) &&
      (iVar5 = (**(code **)(*piVar4 + 0x248))(), iVar5 != 0)) &&
     ((*(int *)(iVar5 + 0x46c) == 2 &&
      (((*(double *)(iVar5 + 0x480) <= 2.0 && *(double *)(iVar5 + 0x480) != 2.0 &&
        (cVar3 = Getter_Flag0x442(), cVar3 != '\0')) &&
       (iVar5 = Getter_SelectActiveBuffer(),
       *(float *)(iVar5 + 0xc) <= 64.0 && *(float *)(iVar5 + 0xc) != 64.0)))))) {
    puVar9 = auStack_2e + -6;
    Getter_SelectActiveBuffer(puVar9);
    iVar5 = Obj_GetYawPitchAt78(puVar9);
    fVar1 = *(float *)(iVar5 + 4);
    if ((0.7853982 < fVar1) && (fVar1 <= 1.5707964)) {
      Obj_SetParamsAndEnable(0x26,0,1,0x3f800000,0x3f800000);
      return 1;
    }
    if ((fVar1 < -0.7853982) && (-1.5707964 <= fVar1)) {
      Obj_SetParamsAndEnable(0x25,0,1,0x3f800000,0x3f800000);
      return 1;
    }
  }
  return 1;
}



// 00802e20  Global_ReleaseSingleton_01959570

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01959570(void)

{
  if (DAT_01959570 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959570)(1);
  }
  DAT_01959570 = (undefined4 *)0x0;
  return;
}



// 00802ec0  Obj_SetSpawnParams

/* AI name (med): stores three dwords and one dword into object */

void Obj_SetSpawnParams(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x218) = *param_1;
  *(undefined4 *)(in_ECX + 0x21c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x220) = param_1[2];
  *(undefined4 *)(in_ECX + 0x224) = *param_2;
  return;
}



// 00802f60  sr::State_Patrol::vf00

void sr::State_Patrol::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00803030  sr::State_Patrol::vf01

void sr::State_Patrol::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959570);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,1);
  }
  return;
}



// 00803090  sr::State_Patrol::vf02

void sr::State_Patrol::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x40);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,1);
  }
  return;
}



// 008030d0  sr::State_Patrol::vf3B

float10 sr::State_Patrol::vf3B(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  puVar3 = (uint *)(**(code **)(*piVar5 + 0x19c))();
  iVar4 = (&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
    iVar4 = 0;
  }
  if ((((*(int *)(iVar4 + 0x1c8) == 0) ||
       (*(int *)(iVar4 + 0x1cc) - *(int *)(iVar4 + 0x1c8) >> 2 == 0)) ||
      (cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x40a00000), cVar1 != '\0')) ||
     ((iVar4 = (**(code **)(*piVar5 + 0x24c))(1), iVar4 != 0 && (*(int *)(iVar4 + 0x468) < 8)))) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 008031c0  Anim_UpdateRandomizedValue

/* AI name (med): random interpolation between two bounds with table lookup */

void Anim_UpdateRandomizedValue(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  int *piVar8;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar2 = *(float *)(in_ECX + 0x44);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  uVar3 = Rand_NextWord();
  *(float *)(in_ECX + 0x50) = (float)uVar3 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if (*(char *)(in_ECX + 0x48) == '\0') {
    (**(code **)(*piVar8 + 0x19c))();
    iVar5 = Table_LookupByLow16KeyC();
    if (*(int *)(iVar5 + 0x1c8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x1cc) - *(int *)(iVar5 + 0x1c8) >> 2;
    }
    iVar6 = Rand_NextWord();
    *(int *)(in_ECX + 0x54) = iVar6 % iVar5;
  }
  else {
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 1;
    (**(code **)(*piVar8 + 0x19c))();
    iVar5 = Table_LookupByLow16KeyC();
    if (*(int *)(iVar5 + 0x1c8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x1cc) - *(int *)(iVar5 + 0x1c8) >> 2;
    }
    if (iVar5 <= *(int *)(in_ECX + 0x54)) {
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
  }
  puVar7 = (uint *)(**(code **)(*piVar8 + 0x19c))();
  iVar5 = (&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar7 & 0xffff) * 2] != *puVar7) {
    iVar5 = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x54);
  if (*(char *)(*(int *)(*(int *)(iVar5 + 0x1c8) + iVar6 * 4) + 0x18) == '\0') {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    return;
  }
  (**(code **)(*piVar8 + 0x19c))();
  iVar5 = Table_LookupByLow16KeyC();
  iVar5 = *(int *)(*(int *)(iVar5 + 0x1c8) + iVar6 * 4);
  fVar1 = *(float *)(iVar5 + 0x1c);
  fVar2 = *(float *)(iVar5 + 0x20);
  uVar3 = Rand_NextWord();
  *(float *)(in_ECX + 0x50) =
       (fVar2 - fVar1) * (float)uVar3 * DAT_0126e4b8 + fVar1 + *(float *)(in_ECX + 0x50);
  return;
}



// 008033f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5afd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011030f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Patrol");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959570 = ctor_dtor(local_24,DAT_01279d74,0x11,0xdf,2,&DAT_00f4ec80,&LAB_00802fc0,2,
                           &DAT_011030fc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008034f0  sr::State_Patrol::vf17

void sr::State_Patrol::vf17(void)

{
  Anim_UpdateRandomizedValue();
  return;
}



// 00803500  sr::State_Patrol::vf18

void sr::State_Patrol::vf18(void)

{
  Anim_UpdateRandomizedValue();
  return;
}



// 00803510  sr::State_Patrol::vf32

undefined4 sr::State_Patrol::vf32(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float unaff_EBX;
  float unaff_EBP;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5aff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf32(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar2 = (int *)Table_LookupByLow16B();
    iVar5 = *(int *)(in_ECX + 0x54);
    if (*(char *)(piVar2[0x76] + 0x16e) == '\0') {
      (**(code **)(*piVar2 + 0x19c))();
      Table_LookupByLow16KeyC();
      uVar4 = (**(code **)(*piVar2 + 0x154))();
      fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
      unaff_EBX = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x30));
      (**(code **)(*piVar2 + 0x224))(unaff_EBX * unaff_EBP);
    }
    else {
      (**(code **)(*piVar2 + 0x19c))();
      iVar3 = Table_LookupByLow16KeyC();
      uStack_2c = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x1c8) + iVar5 * 4) + 0x24);
      uVar4 = (**(code **)(*piVar2 + 0x154))();
      fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
      (**(code **)(*piVar2 + 0x228))
                ((float)(fVar6 * (float10)*(float *)(in_ECX + 0x30)) * unaff_EBX,0);
    }
    GetField0x1D0();
    cVar1 = Actor_GetStateFlag();
    if (cVar1 == '\0') {
      Timer_GetElapsed();
      *(float *)(in_ECX + 0x4c) = (float)(extraout_ST0 + (float10)*(float *)(in_ECX + 0x4c));
    }
    if (*(float *)(in_ECX + 0x50) < *(float *)(in_ECX + 0x4c)) {
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_4 = 0;
      (**(code **)(*piVar2 + 0x26c))(auStack_24);
      iVar5 = *(int *)(in_ECX + 0x54);
      (**(code **)(*piVar2 + 0x19c))();
      iVar3 = Table_LookupByLow16KeyC();
      iVar5 = *(int *)(*(int *)(iVar3 + 0x1c8) + iVar5 * 4);
      (**(code **)(*piVar2 + 0x1cc))();
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0x3f000000;
      puVar9 = auStack_28;
      puVar8 = &uStack_2c;
      uVar4 = (**(code **)(*piVar2 + 0x210))(puVar8,puVar9,0x3f000000,0,0,0);
      uVar7 = 10;
      iVar5 = iVar5 + 0xc;
      iVar3 = (int)unaff_EBX + 0x24;
      GetField0x1D0(iVar3,iVar5,10,uVar4);
      Action_TryExecute(iVar3,iVar5,uVar7,uVar4,puVar8,puVar9,uVar10,uVar11,uVar12);
      *(undefined4 *)(in_ECX + 0x50) = 0x42700000;
      iVar5 = *(int *)(in_ECX + 0x54);
      (**(code **)(*piVar2 + 0x19c))();
      iVar3 = Table_LookupByLow16KeyC();
      iVar5 = *(int *)(*(int *)(iVar3 + 0x1c8) + iVar5 * 4);
      piVar2[0x86] = *(int *)(iVar5 + 0xc);
      uStack_4 = 0xffffffff;
      piVar2[0x87] = *(int *)(iVar5 + 0x10);
      piVar2[0x88] = *(int *)(iVar5 + 0x14);
      piVar2[0x89] = 0x3f000000;
      Vec_DestroyElements();
    }
  }
  ExceptionList = local_c;
  return 1;
}



// 008037a0  sr::State_Patrol::vf36

void sr::State_Patrol::vf36(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_2e [6];
  uint local_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf36(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_28 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_28 != *(uint *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar6 + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  local_28 = (&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2];
  if (local_28 != *puVar2) {
    iVar3 = 0;
  }
  if (*(int *)(iVar3 + 0x1c8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x1cc) - *(int *)(iVar3 + 0x1c8) >> 2;
  }
  *(int *)(in_ECX + 0x54) = iVar3;
  Anim_UpdateRandomizedValue();
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*piVar6 + 0x26c))(auStack_24);
  puVar2 = (uint *)(**(code **)(*piVar6 + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x1c8) + *(int *)(in_ECX + 0x54) * 4);
  iVar4 = (**(code **)(*piVar6 + 0x1cc))();
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0x3f000000;
  puVar2 = &local_28;
  puVar8 = auStack_2e + -6;
  uVar5 = (**(code **)(*piVar6 + 0x210))(puVar8,puVar2,0x3f000000,0,0,0);
  uVar7 = 10;
  iVar3 = iVar3 + 0xc;
  iVar4 = iVar4 + 0x24;
  GetField0x1D0(iVar4,iVar3,10,uVar5);
  Action_TryExecute(iVar4,iVar3,uVar7,uVar5,puVar8,puVar2,uVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// 00803960  Global_ReleaseAndNull_F

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_F(void)

{
  if (DAT_01959574 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959574)(1);
  }
  DAT_01959574 = (undefined4 *)0x0;
  return;
}



// 00803990  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00803a10  sr::State_MoveTo::ctor_dtor

void sr::State_MoveTo::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x10] = DAT_01279cdc;
  in_ECX[0x11] = DAT_01279ce0;
  in_ECX[0x12] = DAT_01279ce4;
  in_ECX[0xb] = 0x44fa0000;
  in_ECX[9] = 1;
  in_ECX[0xd] = 2;
  in_ECX[0x13] = 0x3fc00000;
  return;
}



// 00803ab0  sr::State_MoveTo::vf00

void sr::State_MoveTo::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00803ae0  sr::State_MoveTo::vf01

void sr::State_MoveTo::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959574);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 00803b10  gaia::State::vf02
// (thunk/external - skipped)

// 00803b20  sr::State_MoveTo::vf3B

float10 sr::State_MoveTo::vf3B(void)

{
  int in_ECX;
  
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*(float *)(in_ECX + 0x40) == DAT_01279cdc) && (*(float *)(in_ECX + 0x44) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x48) == DAT_01279ce4)) {
    return (float10)0;
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 00803bb0  sr::State_MoveTo::vf18

void sr::State_MoveTo::vf18(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x4c) * 2.0;
  *(float *)(in_ECX + 0x4c) = fVar1;
  if (12.0 < fVar1) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    *(undefined4 *)(in_ECX + 0x40) = DAT_01279cdc;
    *(undefined4 *)(in_ECX + 0x44) = DAT_01279ce0;
    *(undefined4 *)(in_ECX + 0x48) = DAT_01279ce4;
  }
  return;
}



// 00803c60  sr::State_MoveTo::vf33

void sr::State_MoveTo::vf33(void)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar1 != '\0') {
    uVar2 = HandleTable_ResolveE();
    GetFlag0x9C9(uVar2);
  }
  return;
}



// 00803d10  sr::State_MoveTo::vf17

void sr::State_MoveTo::vf17(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar5 = (**(code **)(*piVar6 + 0x1cc))();
  fVar1 = *(float *)(in_ECX + 0x40) - *(float *)(iVar5 + 0x24);
  fVar2 = *(float *)(in_ECX + 0x44) - (*(float *)(iVar5 + 0x28) - *(float *)(piVar6[0x76] + 0x14c));
  fVar3 = *(float *)(in_ECX + 0x48) - *(float *)(iVar5 + 0x2c);
  if (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 <
      *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c)) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    *(undefined4 *)(in_ECX + 0x40) = DAT_01279cdc;
    *(undefined4 *)(in_ECX + 0x44) = DAT_01279ce0;
    *(undefined4 *)(in_ECX + 0x48) = DAT_01279ce4;
  }
  return;
}



// 00803e80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b074;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103134,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_MoveTo");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959574 = ctor_dtor(local_24,DAT_01279d74,0x11,0x60,2,&DAT_00f4edb8,&LAB_00803c30,2,
                           &DAT_01103138);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00803f80  Entity_SyncPositionFromTable

/* AI guess (low): Entity_SyncPositionFromTable - copies position, calls update helpers, purpose
   partly unclear
   AI name (med): copies position from table entry, updates */

void Entity_SyncPositionFromTable(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] != in_ECX[8]) {
    piVar5 = (int *)0x0;
  }
  uVar3 = (**(code **)(*in_ECX + 0xe4))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  cVar2 = Obj_CanTriggerByMode(uVar3);
  if (cVar2 != '\0') {
    uVar1 = *(undefined8 *)(piVar5 + 0x1f);
    iStack_28 = piVar5[0x21];
    local_30 = (int)uVar1;
    in_ECX[0x10] = local_30;
    local_2c = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = local_2c;
    in_ECX[0x12] = iStack_28;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(auStack_24);
  iVar4 = (**(code **)(*piVar5 + 0x1cc))();
  iVar9 = in_ECX[0x13];
  uVar11 = 0;
  uVar10 = 0;
  piVar8 = &iStack_28;
  puVar7 = auStack_32 + -6;
  uVar3 = (**(code **)(*piVar5 + 0x210))(puVar7,piVar8,iVar9,0,0,0);
  uVar6 = 6;
  piVar5 = in_ECX + 0x10;
  iVar4 = iVar4 + 0x24;
  GetField0x1D0(iVar4,piVar5,6,uVar3);
  Action_TryExecute(iVar4,piVar5,uVar6,uVar3,puVar7,piVar8,iVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// 008040d0  sr::State_MoveTo::vf32

undefined4 sr::State_MoveTo::vf32(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar1 = (int *)Table_LookupByLow16B();
    piVar2 = (int *)GetField0x1D0();
    if (*piVar2 == 0) {
      Entity_SyncPositionFromTable();
    }
    uVar3 = (**(code **)(*piVar1 + 0x154))();
    fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar3);
    (**(code **)(*piVar1 + 0x224))((float)(fVar4 * (float10)*(float *)(in_ECX + 0x30)));
  }
  return 1;
}



// 00804140  sr::State_MoveTo::vf36

void sr::State_MoveTo::vf36(void)

{
  int iVar1;
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  *(undefined4 *)(in_ECX + 0x4c) = 0x3fc00000;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*(float *)(in_ECX + 0x40) != DAT_01279cdc) || (*(float *)(in_ECX + 0x44) != DAT_01279ce0))
     || (*(float *)(in_ECX + 0x48) != DAT_01279ce4)) {
    iVar1 = Table_LookupByLow16B();
    *(undefined4 *)(iVar1 + 0x218) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar1 + 0x21c) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar1 + 0x220) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar1 + 0x224) = 0x40000000;
  }
  Entity_SyncPositionFromTable();
  return;
}



// 00804220  Class_IsSlotActive

/* AI name (med): checks inactive flag and sums two counters */

bool Class_IsSlotActive(int param_1)

{
  int in_ECX;
  
  if (*(char *)(param_1 + 0x29c + in_ECX) == '\0') {
    return 0 < *(int *)(in_ECX + 0x260 + param_1 * 4) + *(int *)(in_ECX + 0x270);
  }
  return false;
}



// 00804260  Global_ReleaseSingletonF

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonF(void)

{
  if (DAT_01959578 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959578)(1);
  }
  DAT_01959578 = (undefined4 *)0x0;
  return;
}



// 00804290  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 008042c0  sr::State_Melee::ctor_dtor

void sr::State_Melee::ctor_dtor(undefined4 param_1)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b0c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  in_ECX[0xb] = 0x44fa0000;
  *(undefined8 *)(in_ECX + 0x12) = 0x4008000000000000;
  local_4 = 0;
  *in_ECX = vftable;
  in_ECX[9] = 2;
  in_ECX[0xd] = 2;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  uVar1 = Rand_NextWord(uVar2);
  in_ECX[0x16] = (float)uVar1 * DAT_0126e4b8 * 2.0 - 1.0;
  ExceptionList = local_c;
  return;
}



// 00804390  sr::State_Melee::vf00

void sr::State_Melee::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008043c0  sr::State_Melee::vf35

void sr::State_Melee::vf35(int param_1)

{
  gaia::State_Migrate::vf35(param_1);
  *(undefined1 *)(param_1 + 0xaf) = 1;
  return;
}



// 00804410  sr::State_Melee::vf01

void sr::State_Melee::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01959578);
  gaia::State::vf01(param_1,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,8);
    }
  }
  return;
}



// 008044a0  sr::State_Melee::vf02

void sr::State_Melee::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
  }
  return;
}



// 008044e0  sr::State_Melee::vf32

undefined4 sr::State_Melee::vf32(void)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int *in_ECX;
  undefined4 unaff_EDI;
  float10 fVar10;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  gaia::State_nullLower::vf32();
  if ((char)in_ECX[10] == '\0') {
    return 1;
  }
  piVar5 = (int *)Table_LookupByLow16B();
  iVar7 = piVar5[0x76];
  if (*(int *)(iVar7 + 0x1d8) < 3) {
    iVar3 = *(int *)(iVar7 + 0x1dc);
    if (iVar3 == 1) {
      Obj_SetParamsAndEnable();
      return 1;
    }
    if ((iVar3 == 5) || (iVar3 == 4)) {
      Obj_SetParamsAndEnable();
      return 1;
    }
  }
  uVar6 = (**(code **)(*in_ECX + 0xe4))();
  cVar4 = Obj_CanTriggerByMode(uVar6);
  if (cVar4 != '\0') {
    uVar2 = *(undefined8 *)(piVar5 + 0x1f);
    iStack_10 = piVar5[0x21];
    uStack_18._0_4_ = (undefined4)uVar2;
    uStack_c = (undefined4)uStack_18;
    uStack_18._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_8 = uStack_18._4_4_;
    uStack_18 = (double)uVar2;
    iStack_4 = iStack_10;
    Vec3_ComputeDistance(iVar7 + 0xc4,&uStack_c);
    (**(code **)(*piVar5 + 0x1e8))(&uStack_18);
    Obj_SetFlagReady();
    return 1;
  }
  uStack_18 = (double)(float)in_ECX[0x14];
  iVar3 = *DAT_01277b7c;
  uVar6 = (**(code **)(*piVar5 + 0x154))();
  fVar10 = (float10)(**(code **)(iVar3 + 0x8c))(8,uVar6);
  if ((float10)(double)CONCAT44(iVar7,unaff_EDI) < fVar10) {
    fVar10 = (float10)Timer_GetElapsed();
    in_ECX[0x14] = (int)(float)(fVar10 + (float10)(float)in_ECX[0x14]);
  }
  iVar7 = (**(code **)(*piVar5 + 0x254))(1);
  if (iVar7 == 0) {
    return 1;
  }
  if ((*(char *)(iVar7 + 0x148) == '\0') && (*(int *)(iVar7 + 0x46c) != 6)) {
    return 1;
  }
  Getter_SelectActiveBuffer();
  puVar8 = (undefined8 *)Getter_Vec3At0x6C();
  uStack_18 = (double)*puVar8;
  iStack_10 = *(int *)(puVar8 + 1);
  cVar4 = Getter_FlagAt0x443();
  if ((cVar4 != '\0') &&
     ((iVar7 = piVar5[0x76], *(char *)(iVar7 + 0x17c) == '\0' || (-4.0 < *(float *)(iVar7 + 0x104)))
     )) {
    pfVar9 = (float *)Obj_GetYawPitchAt78();
    if (*(int *)(iVar7 + 0x254) != 0) {
      fVar1 = pfVar9[1];
      if (*(float *)(*(int *)(iVar7 + 0x254) + 0x55c) <= ABS(fVar1)) {
        if (*(int *)(iVar7 + 0x1d8) < 3) {
          if (0.0 <= fVar1) {
            if (fVar1 <= 0.0) goto LAB_008047fc;
            uVar6 = 0x24;
          }
          else {
            uVar6 = 0x23;
          }
          Obj_SetParamsAndEnable(uVar6,3,1,0x3f8000003f800000);
        }
      }
      else if ((ABS(*pfVar9) < 1.5707964) || (pfVar9[2] <= 1.5 && pfVar9[2] != 1.5)) {
        fVar1 = (float)in_ECX[0x15];
        iVar7 = *DAT_01277b7c;
        uVar6 = (**(code **)(*piVar5 + 0x154))();
        fVar10 = (float10)(**(code **)(iVar7 + 0x8c))(9,uVar6);
        if (fVar10 <= (float10)fVar1) {
          in_ECX[0x15] = 0;
          Obj_SetFlagReady();
        }
        else if (*(int *)(piVar5[0x76] + 0x1d8) < 3) {
          fVar10 = (float10)Timer_GetElapsed();
          in_ECX[0x15] = (int)(float)(fVar10 + (float10)(float)in_ECX[0x15]);
        }
      }
    }
  }
LAB_008047fc:
  if ((char)in_ECX[0x10] != '\0') {
    Timer_AdvanceMaxClamped(*(undefined8 *)(in_ECX + 0x12));
  }
  (**(code **)(*piVar5 + 0x1e8))();
  return 1;
}



// 00804840  sr::State_Melee::vf36

void sr::State_Melee::vf36(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  
  gaia::State_nullLower::vf36();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  Obj_UpdateTimeoutFlag();
  uVar3 = (**(code **)(*piVar4 + 0x254))(1);
  Class_ProcessDispatch(uVar3);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar4 + 0x154))();
  fVar5 = (float10)(**(code **)(iVar1 + 0x8c))(9,uVar3);
  *(float *)(in_ECX + 0x54) = (float)fVar5;
  return;
}



// 008048e0  sr::State_Melee::vf3B

float10 sr::State_Melee::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  int local_10 [4];
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_10[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_10[0] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar5 + 0xe0))();
  if ((((cVar1 != '\0') && (iVar3 = piVar5[0x76], *(char *)(iVar3 + 0x29c) == '\0')) &&
      (0 < *(int *)(iVar3 + 0x270) + *(int *)(iVar3 + 0x260))) ||
     ((*(int *)(piVar5[0x76] + 0x1dc) == 1 || (*(int *)(piVar5[0x76] + 0x1dc) == 2)))) {
    return (float10)0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x254))(1);
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x468) < 9)) &&
      ((*(char *)(iVar3 + 0x148) != '\0' || (*(int *)(iVar3 + 0x46c) == 6)))) &&
     ((((*(char *)(iVar3 + 0x446) == '\0' || (iVar4 = Obj_EnsureRegistered(), iVar4 != 0)) &&
       (cVar1 = Getter_FlagAt0x443(), cVar1 != '\0')) &&
      ((*(char *)(iVar3 + 0x4d9) == '\0' && (iVar3 = *(int *)(piVar5[0x76] + 0x254), iVar3 != 0)))))
     ) {
    piVar6 = local_10;
    Getter_SelectActiveBuffer(piVar6);
    iVar4 = Getter_Vec3At0x6C(piVar6);
    if ((*(float *)(iVar4 + 8) <= *(float *)(iVar3 + 0x550) + *(float *)(in_ECX + 0x58)) ||
       ((*(char *)(in_ECX + 0x28) != '\0' && (*(float *)(iVar4 + 8) <= *(float *)(iVar3 + 0x554)))))
    {
      *(undefined1 *)(piVar5 + 0x56) = 1;
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 00804a60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b114;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103170,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Melee");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959578 = ctor_dtor(local_24,DAT_01279d74,0x11,0x5e,4,&DAT_00f4eef0,&LAB_008043e0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00804b70  Global_ReleaseObj195957c

/* AI guess (low): Singleton_Release0195957c - Releases global object if set, clears pointer
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj195957c(void)

{
  if (DAT_0195957c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195957c)(1);
  }
  DAT_0195957c = (undefined4 *)0x0;
  return;
}



// 00804b90  sr::State_Look::ctor_dtor

void sr::State_Look::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b138;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Obj_ReleaseOptionalSubsystem(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00804c00  sr::State_Look::vf41

void sr::State_Look::vf41(void)

{
  return;
}



// 00804c20  sr::State_Look::vf00

void sr::State_Look::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00804c50  sr::State_Look::ctor_dtor

void sr::State_Look::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b168;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  local_4 = 0;
  in_ECX[0x29] = 0;
  std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0x40400000;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[9] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x26] = 0x41700000;
  in_ECX[0x27] = 0x42340000;
  in_ECX[0x28] = 0x41200000;
  in_ECX[0x29] = 0x41f00000;
  in_ECX[0x11] = 0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x14] = DAT_01279d90;
  in_ECX[0x15] = DAT_01279d94;
  in_ECX[0x16] = DAT_01279d98;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x1a] = DAT_01279cdc;
  in_ECX[0x1b] = DAT_01279ce0;
  in_ECX[0x1c] = DAT_01279ce4;
  in_ECX[0x2a] = 0x3e4ccccd;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)((int)in_ECX + 0x75) = 0;
  *(undefined1 *)((int)in_ECX + 0x77) = 0;
  ExceptionList = local_c;
  return;
}



// 00804e60  sr::State_Look::vf01

void sr::State_Look::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195957c);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,4);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,0x10);
    }
  }
  return;
}



// 00804f20  sr::State_Look::vf02

void sr::State_Look::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x90);
    Archive_ReadWriteQword(param_1,in_ECX + 0x98);
    Archive_ReadWriteQword(param_1,in_ECX + 0xa0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,0x10);
  }
  return;
}



// 00804fa0  Angle_SmallDeltaOrCompare

/* AI guess (low): Wrap_BC21C0 - Forwards to FUN_00bc21c0
   AI guess (low): Wrap_SmallDeltaOrBc21c0 - returns 1 if small delta else calls BC21C0
   AI name (med): Returns 1 if small delta, else angle tolerance check */

undefined4 Angle_SmallDeltaOrCompare(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((*param_3 <= 0.01) && (param_3[2] <= 0.01)) {
    return 1;
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = Math_AnglesWithinTolerance(&local_c,&local_10,0x3f860a92);
  return uVar2;
}



// 00805030  Obj_CopyPositionFromVtbl

/* AI guess (low): Obj_GetPosVirtual1e8 - Calls virtual 0x1e8 then copies three floats
   AI name (med): calls vtable 0x1e8 then copies three floats */

void Obj_CopyPositionFromVtbl(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  return;
}



// 008050a0  sr::State_Look::vf37

void sr::State_Look::vf37(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return;
  }
  iVar1 = Table_LookupByLow16B();
  *(undefined1 *)(iVar1 + 0x1cc) = 1;
  if (*(int *)(*(int *)(iVar1 + 0x1d8) + 0x1dc) == 6) {
    Obj_SetParamsAndEnable(3,1,1,0x3f800000,0x3f800000);
  }
  gaia::State_nullLower::vf37();
  return;
}



// 008050f0  sr::State_Look::vf3B

float10 sr::State_Look::vf3B(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  
  piVar1 = (int *)Lookup_FirstMatchingEntry(DAT_0195956c);
  if (piVar1 != (int *)0x0) {
    fVar2 = (float10)(**(code **)(*piVar1 + 0xec))();
    if (fVar2 != (float10)0) {
      return (float10)0;
    }
  }
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 00805170  Actor_TryStartAction

/* AI guess (low): Unk_InitMany - Many subsystem calls, no clear purpose
   AI guess (low): Actor_TryStartAction - randomized timing and state checks, starts action
   AI name (med): Randomized timing and state checks, starts action */

void Actor_TryStartAction(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x77) = 0;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  Thunk_ForwardInner();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  uVar4 = Rand_NextWord();
  *(float *)(in_ECX + 0x44) = (fVar2 - fVar1) * (float)uVar4 * DAT_0126e4b8 + fVar1;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 100) = DAT_01279d98;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279ce4;
  iVar6 = piVar9[0x76];
  if ((((double)*(float *)(in_ECX + 0x48) + 5.0 < *(double *)(piVar9 + 0xc)) &&
      (((0.9 < (*(float *)(iVar6 + 0x138) - *(float *)(iVar6 + 0x140)) /
               (*(float *)(iVar6 + 0x13c) - *(float *)(iVar6 + 0x140)) ||
        (*(char *)(iVar6 + 0x17f) != '\0')) && (*(int *)(iVar6 + 0x1d8) < 2)))) &&
     (((iVar6 = (**(code **)(*piVar9 + 600))(), iVar6 == 0 &&
       (piVar7 = (int *)GetField0x1D0(), *piVar7 == 0)) &&
      (fVar10 = (float10)Wrap_GetScaledValue(), fVar10 < (float10)*(float *)(in_ECX + 0xa8))))) {
    uVar12 = 0x3f800000;
    uVar11 = *(undefined4 *)(piVar9[0x76] + 0x160);
    iVar6 = piVar9[0x76];
    iVar8 = (**(code **)(*piVar9 + 0x1cc))(uVar11,0x3f800000);
    cVar3 = Motion_SweepIfValid(iVar8 + 0x24,*(undefined4 *)(iVar6 + 0x178),uVar11,uVar12);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x74) = 1;
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) + 3.0;
      Obj_SetParamsAndEnable(9,0,1,0x3f800000,0x3f800000);
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x74) = 0;
  return;
}



// 008054c0  sr::State_Look::vf36

void sr::State_Look::vf36(void)

{
  double dVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  gaia::State_nullLower::vf36();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar3 = 0;
  }
  *(float *)(in_ECX + 0x48) = (float)*(double *)(iVar3 + 0x30);
  if ((*(int **)(iVar3 + 0x184))[2] == 2) {
    (**(code **)(**(int **)(iVar3 + 0x184) + 0xc))(1);
  }
  dVar1 = *(double *)(iVar3 + 0x30);
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(float *)(in_ECX + 0x88) = (float)dVar1;
  Obj_UpdateTimeoutFlag();
  Actor_TryStartAction();
  return;
}



// 00805560  sr::State_Look::vf32

undefined4 sr::State_Look::vf32(void)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *in_ECX;
  float10 fVar10;
  float10 extraout_ST0;
  undefined8 uStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [60];
  
  gaia::State_nullLower::vf32();
  if ((char)in_ECX[10] == '\0') {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  uVar4 = (**(code **)(*in_ECX + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar4);
  if (cVar2 != '\0') {
    uVar1 = *(undefined8 *)(piVar3 + 0x1f);
    fStack_c8 = (float)piVar3[0x21];
    uStack_d0._0_4_ = (float)uVar1;
    piVar3[0x86] = (int)(float)uStack_d0;
    uStack_d0._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
    piVar3[0x87] = (int)uStack_d0._4_4_;
    piVar3[0x88] = (int)fStack_c8;
    piVar3[0x89] = 0x3f000000;
    uStack_d0 = uVar1;
  }
  cVar2 = Unit_CheckDistanceThreshold(auStack_58);
  if (cVar2 != '\0') {
    Obj_CopyPositionFromVtbl(auStack_58);
    return 1;
  }
  if (*(char *)(piVar3[0x76] + 0x17c) != '\0') {
    return 1;
  }
  piVar5 = (int *)GetField0x1D0();
  if (*piVar5 != 0) goto LAB_00805ae0;
  iVar6 = (**(code **)(*piVar3 + 0x1cc))();
  fStack_b8 = *(float *)(iVar6 + 0x24);
  fStack_a8 = *(float *)(iVar6 + 0x28);
  fStack_b0 = *(float *)(iVar6 + 0x2c);
  fStack_b4 = fStack_a8 - *(float *)(piVar3[0x76] + 0x14c);
  fStack_ac = fStack_b8;
  fStack_a4 = fStack_b0;
  iVar6 = (**(code **)(*piVar3 + 0x254))(0);
  if (iVar6 == 0) {
LAB_00805880:
    cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40400000);
    piVar5 = DAT_0127905c;
    if (cVar2 == '\0') {
      iVar6 = (**(code **)(*DAT_0127905c + 0x264))();
      piVar9 = (int *)0x0;
      if (iVar6 != 0) {
        (**(code **)(*piVar5 + 0x25c))(0);
        piVar9 = (int *)HandleTable_Lookup();
      }
      iVar6 = piVar3[0x76];
      fStack_c4 = *(float *)(iVar6 + 0x450);
      fStack_c0 = *(float *)(iVar6 + 0x454);
      fStack_bc = *(float *)(iVar6 + 0x458);
      if (piVar9 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar9 + 0x8c))(auStack_40);
        fStack_c4 = *(float *)(iVar6 + 0x24);
        fStack_c0 = *(float *)(iVar6 + 0x28);
        fStack_bc = *(float *)(iVar6 + 0x2c);
      }
      uVar4 = Vec3_GetFloatMaxStatic();
      cVar2 = Vec3_IsDifferent(uVar4);
      if (cVar2 == '\0') goto LAB_00805ae0;
      uVar4 = Vec3_GetFloatMaxStatic();
      cVar2 = Vec3_IsEqual(uVar4);
      if (cVar2 == '\0') {
        fStack_a0 = (float)in_ECX[0x2c] - fStack_b8;
        fStack_9c = (float)in_ECX[0x2d] - fStack_b4;
        fStack_98 = (float)in_ECX[0x2e] - fStack_b0;
        fVar10 = (float10)Vec3_LengthSquared();
        if ((float10)16.0 < fVar10) goto LAB_00805a79;
        fStack_7c = (float)in_ECX[0x2f] - fStack_c4;
        fStack_78 = (float)in_ECX[0x30] - fStack_c0;
        fStack_74 = (float)in_ECX[0x31] - fStack_bc;
        fVar10 = (float10)Vec3_LengthSquared();
        if ((float10)16.0 < fVar10) goto LAB_00805a79;
      }
      else {
LAB_00805a79:
        Obj_BeginStateTransitionFromBounds(piVar3,&fStack_b8,&fStack_c4,&DAT_01279ea0);
      }
      if (*(int *)(in_ECX[0x35] + 0x164) != 2) goto LAB_00805ae0;
      Track_ComputeDirectionToTarget(&fStack_ac,auStack_64);
      uVar4 = Const_GetEpsilonVec3();
      uVar7 = GetSingleton_01279d90(uVar4);
      cVar2 = Bounds_IsWithinExtent(uVar7,uVar4);
      if (cVar2 != '\0') goto LAB_00805ae0;
      puVar8 = auStack_64;
    }
    else {
      iVar6 = (**(code **)(*(int *)piVar3[0x60] + 0x14))();
      if (iVar6 == 0) goto LAB_00805ae0;
      puVar8 = (undefined1 *)Getter_Vec3At0x6C(auStack_4c);
    }
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x154))();
    cVar2 = Table_CheckEntryFlag(uVar4);
    if ((cVar2 == '\0') || (*(char *)(iVar6 + 0x446) != '\0')) goto LAB_00805880;
    iVar6 = Class_SelectSubobjectByFlag();
    uStack_d0 = *(undefined8 *)(iVar6 + 0x24);
    fStack_c8 = *(float *)(iVar6 + 0x2c);
    uVar4 = Vec3_GetFloatMaxStatic();
    cVar2 = Vec3_IsEqual(uVar4);
    if (cVar2 == '\0') {
      fStack_94 = (float)in_ECX[0x2c] - fStack_ac;
      fStack_90 = (float)in_ECX[0x2d] - fStack_a8;
      fStack_8c = (float)in_ECX[0x2e] - fStack_a4;
      fVar10 = (float10)Vec3_LengthSquared();
      if ((float10)16.0 < fVar10) goto LAB_00805816;
      fStack_88 = (float)in_ECX[0x2f] - (float)uStack_d0;
      fStack_84 = (float)in_ECX[0x30] - uStack_d0._4_4_;
      fStack_80 = (float)in_ECX[0x31] - fStack_c8;
      fVar10 = (float10)Vec3_LengthSquared();
      if ((float10)16.0 < fVar10) goto LAB_00805816;
    }
    else {
LAB_00805816:
      Obj_BeginStateTransitionFromBounds(piVar3,&fStack_b8,&uStack_d0,&DAT_01279ea0);
    }
    if (*(int *)(in_ECX[0x35] + 0x164) != 2) goto LAB_00805ae0;
    Track_ComputeDirectionToTarget(&fStack_ac,auStack_70);
    uVar4 = Const_GetEpsilonVec3();
    uVar7 = GetSingleton_01279d90(uVar4);
    cVar2 = Bounds_IsWithinExtent(uVar7,uVar4);
    if (cVar2 != '\0') goto LAB_00805ae0;
    puVar8 = auStack_70;
  }
  Obj_CopyPositionFromVtbl(puVar8);
LAB_00805ae0:
  if ((float)in_ECX[0x10] <= (float)in_ECX[0x11]) {
    Timer_GetElapsed();
    in_ECX[0x10] = (int)(float)(extraout_ST0 + (float10)(float)in_ECX[0x10]);
    return 1;
  }
  Actor_TryStartAction();
  return 1;
}



// 00805b20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b1b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103194,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Look");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195957c = ctor_dtor(local_24,DAT_01279d74,0x11,0xda,3,&DAT_00f4f02c,&LAB_00805490,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00805c40  Singleton_ReleaseDAT_01959580

/* AI name (med): releases global DAT_01959580 via vtable */

void Singleton_ReleaseDAT_01959580(void)

{
  if (DAT_01959580 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959580)(1);
  }
  DAT_01959580 = (undefined4 *)0x0;
  return;
}



// 00805ca0  sr::Bot_AMGrenade::vf00

void sr::Bot_AMGrenade::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00805d30  sr::Bot_AMGrenade::vf01

void sr::Bot_AMGrenade::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959580);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x2fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x10);
  }
  return;
}



// 00805d90  sr::Bot_AMGrenade::vf02

void sr::Bot_AMGrenade::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x10);
  }
  return;
}



// 00805dc0  sr::Bot_AMGrenade::vf32

undefined4 sr::Bot_AMGrenade::vf32(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  float fVar8;
  float local_18;
  float local_14;
  undefined1 auStack_c [12];
  
  gaia::State_nullLower::vf32();
  piVar7 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] != in_ECX[8]) {
    piVar7 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar7 + 600))();
  if (iVar4 == 0) {
    uVar5 = (**(code **)(*in_ECX + 0xe4))();
    cVar3 = Obj_CanTriggerByMode(uVar5);
    if (cVar3 == '\0') {
      return 0;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_18 = (float)*(undefined8 *)(piVar7 + 0x1f);
    if (((local_18 == DAT_01279cdc) &&
        (local_14 = (float)((ulonglong)*(undefined8 *)(piVar7 + 0x1f) >> 0x20),
        local_14 == DAT_01279ce0)) && ((float)piVar7[0x21] == DAT_01279ce4)) {
      return 0;
    }
  }
  uVar5 = (**(code **)(*in_ECX + 0xe4))();
  cVar3 = Obj_CanTriggerByMode(uVar5);
  if (cVar3 != '\0') {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fVar8 = (float)piVar7[0x21];
    local_18 = (float)*(undefined8 *)(piVar7 + 0x1f);
    if (((local_18 != DAT_01279cdc) ||
        (local_14 = (float)((ulonglong)*(undefined8 *)(piVar7 + 0x1f) >> 0x20),
        local_14 != DAT_01279ce0)) || (fVar8 != DAT_01279ce4)) {
      local_18 = (float)*(undefined8 *)(piVar7 + 0x1f);
      local_14 = (float)((ulonglong)*(undefined8 *)(piVar7 + 0x1f) >> 0x20);
      goto LAB_008060cb;
    }
  }
  cVar3 = Timer_CheckDeadline();
  if (cVar3 == '\0') {
    cVar3 = Getter_Flag0x442();
    if ((cVar3 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar6 = iVar4 + 0xe0;
    }
    iVar2 = piVar7[0x76];
    local_18 = (*(float *)(iVar4 + 0x14c) * 2.0 + *(float *)(iVar6 + 0x24)) -
               *(float *)(iVar2 + 0x100);
    local_14 = (*(float *)(iVar4 + 0x150) * 2.0 +
               (*(float *)(iVar6 + 0x28) - *(float *)(iVar4 + 0x158))) - *(float *)(iVar2 + 0x104);
    fVar8 = (*(float *)(iVar4 + 0x154) * 2.0 + *(float *)(iVar6 + 0x2c)) - *(float *)(iVar2 + 0x108)
    ;
  }
  else {
    iVar4 = (**(code **)(*piVar7 + 0x1d0))();
    local_18 = *(float *)(iVar4 + 0x24);
    local_14 = *(float *)(iVar4 + 0x28);
    fVar8 = *(float *)(iVar4 + 0x2c);
  }
LAB_008060cb:
  piVar7[0x88] = (int)fVar8;
  piVar7[0x86] = (int)local_18;
  piVar7[0x87] = (int)local_14;
  piVar7[0x89] = 0x3f000000;
  if ((float)in_ECX[0x14] == 0.0) {
    in_ECX[0x14] = (int)(float)*(double *)(piVar7 + 0xc);
  }
  else if ((float)in_ECX[0x14] + 1.5 < (float)*(double *)(piVar7 + 0xc)) {
    *(undefined1 *)(piVar7[0x76] + 0x326) = 1;
    dVar1 = *(double *)(piVar7 + 0xc);
    *(undefined1 *)(in_ECX + 0x13) = 0;
    in_ECX[0x12] = (int)(float)dVar1;
  }
  cVar3 = Unit_CheckDistanceThreshold(auStack_c);
  if (cVar3 != '\0') {
    (**(code **)(*piVar7 + 0x1e8))(auStack_c);
  }
  return 1;
}



// 00806180  sr::Bot_AMGrenade::vf3B

float10 sr::Bot_AMGrenade::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float fStack_14;
  int *local_10;
  int local_c;
  undefined8 uStack_8;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_10 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_c = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_c == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_10;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar4 = piVar6[0x76];
  if (((*(int *)(iVar4 + 0x330) == 0) || (*(char *)(iVar4 + 0x2a0) != '\0')) ||
     (*(char *)(iVar4 + 0x1e3) == '\x01')) {
    return (float10)0;
  }
  piVar3 = (int *)(**(code **)(*piVar6 + 600))();
  if ((((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x10))(), cVar1 != '\0')) &&
      ((cVar1 = Getter_FlagAt0x443(), cVar1 != '\0' &&
       (((float)piVar3[0xcb] < 400.0 && ((char)piVar3[0x110] != '\0')))))) &&
     (*(char *)((int)piVar3 + 0x4cf) == '\0')) {
    iVar4 = (**(code **)(*piVar6 + 0x1cc))();
    uVar5 = Handle_FindMatchingEntry(iVar4 + 0x24,0,0);
    cVar1 = Iter_FindMatchingObjId(uVar5);
    if (cVar1 != '\0') goto LAB_008062f8;
    uStack_8 = *(undefined8 *)(piVar6 + 0xc);
    cVar1 = Wrap_RandCheckThreshold(&uStack_8,0x3f800000);
    if (cVar1 != '\0') goto LAB_008062ee;
  }
  cVar1 = Timer_CheckDeadline();
  if (cVar1 != '\0') {
    fStack_14 = (float)*(double *)(piVar6 + 0xc);
    cVar1 = Rand_CheckCachedThreshold(&fStack_14,0x3f800000);
    if (cVar1 != '\0') goto LAB_008062ee;
  }
  if (((piVar3 == (int *)0x0) || (piVar3[0x11b] != 6)) ||
     (cVar1 = Getter_Flag0x442(), cVar1 == '\0')) {
LAB_008062f8:
    return (float10)0;
  }
LAB_008062ee:
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 00806310  sr::Bot_AMGrenade::vf36

void sr::Bot_AMGrenade::vf36(void)

{
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  Obj_UpdateTimeoutFlag();
  *(undefined4 *)(in_ECX + 0x50) = 0;
  return;
}



// 00806380  sr::Bot_AMGrenade::vf37

void sr::Bot_AMGrenade::vf37(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x50) = 0;
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(iVar2 + 0x218) = DAT_01279cdc;
  *(undefined4 *)(iVar2 + 0x21c) = DAT_01279ce0;
  *(undefined4 *)(iVar2 + 0x220) = DAT_01279ce4;
  *(undefined4 *)(iVar2 + 0x224) = 0;
  gaia::State_nullLower::vf37();
  return;
}



// 008064c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b1f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011031b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_AMGrenade");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959580 = ctor_dtor(local_24,DAT_01279d74,0x11,0x27c,3,&DAT_00f4f164,&LAB_00806440,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008065d0  Global_ReleaseSlot1959584

/* AI guess (low): Global_ReleaseSlot1959584 - Calls release on global slot and nulls it
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseSlot1959584(void)

{
  if (DAT_01959584 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959584)(1);
  }
  DAT_01959584 = (undefined4 *)0x0;
  return;
}



// 00806610  sr::Bot_Grenade::vf00

void sr::Bot_Grenade::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008066a0  sr::Bot_Grenade::vf01

void sr::Bot_Grenade::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959584);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x2fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x10);
  }
  return;
}



// 00806700  sr::Bot_Grenade::vf02

void sr::Bot_Grenade::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x10);
  }
  return;
}



// 00806730  sr::Bot_Grenade::vf32

undefined4 sr::Bot_Grenade::vf32(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  int *piVar16;
  float fVar17;
  float local_3c;
  float local_38;
  float fStack_34;
  float afStack_28 [3];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  gaia::State_nullLower::vf32();
  piVar16 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] != in_ECX[8]) {
    piVar16 = (int *)0x0;
  }
  uVar13 = (**(code **)(*in_ECX + 0xe4))();
  cVar12 = Obj_CanTriggerByMode(uVar13);
  if (cVar12 != '\0') {
    fStack_34 = (float)piVar16[0x21];
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279ce0 = DAT_01279cdc;
      DAT_01279ce4 = DAT_01279cdc;
    }
    local_3c = (float)*(undefined8 *)(piVar16 + 0x1f);
    local_38 = (float)((ulonglong)*(undefined8 *)(piVar16 + 0x1f) >> 0x20);
    if (((local_3c != DAT_01279cdc) || (local_38 != DAT_01279ce0)) || (fStack_34 != DAT_01279ce4)) {
      piVar16[0x86] = (int)local_3c;
      piVar16[0x87] = (int)local_38;
      piVar16[0x88] = (int)fStack_34;
      piVar16[0x89] = 0x3f800000;
      fVar17 = (float)*(double *)(piVar16 + 0xc);
      if ((float)in_ECX[0x17] + 1.0 < fVar17) {
        in_ECX[0x17] = (int)fVar17;
        return 1;
      }
      if ((float)in_ECX[0x17] + 0.5 < fVar17) {
        *(undefined1 *)(piVar16[0x76] + 0x327) = 1;
      }
      return 1;
    }
  }
  iVar14 = (**(code **)(*piVar16 + 0x254))(1);
  if (iVar14 == 0) {
    return 0;
  }
  cVar12 = Getter_Flag0x442();
  if ((cVar12 != '\0') || (iVar15 = iVar14 + 0x110, *(char *)(iVar14 + 0x444) != '\0')) {
    iVar15 = iVar14 + 0xe0;
  }
  fVar17 = *(float *)(iVar15 + 0x24);
  fVar1 = *(float *)(iVar15 + 0x28);
  fVar2 = *(float *)(iVar15 + 0x2c);
  iVar15 = piVar16[0x76];
  fVar3 = *(float *)(iVar15 + 0x100);
  fVar4 = *(float *)(iVar15 + 0x104);
  fVar5 = *(float *)(iVar15 + 0x108);
  fVar6 = *(float *)(iVar14 + 0x14c);
  fVar7 = *(float *)(iVar14 + 0x150);
  fVar8 = *(float *)(iVar14 + 0x154);
  fVar9 = *(float *)(iVar14 + 0x158);
  Vec3_ToYawPitch(iVar14 + 0x2fc);
  afStack_28[0] = fStack_34;
  Math_ComputeDirFromAngles_005d9200(afStack_28);
  fVar11 = fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_14 * fStack_14;
  if (25.0 <= fVar11) {
    fVar11 = 1.0 / SQRT(fVar11);
    piVar16[0x88] = (int)(fStack_14 * fVar11 * 4.0 + fVar8 * 0.6 + (fVar2 - fVar5 * 0.4));
    piVar16[0x86] = (int)(fVar11 * fStack_1c * 4.0 + fVar6 * 0.6 + (fVar17 - fVar3 * 0.4));
    piVar16[0x87] =
         (int)(fStack_18 * fVar11 * 4.0 + ((fVar7 * 0.6 + (fVar1 - fVar4 * 0.4)) - fVar9));
    piVar16[0x89] = 0x3f000000;
    if ((float)in_ECX[0x17] == 0.0) {
      in_ECX[0x17] = (int)(float)*(double *)(piVar16 + 0xc);
    }
    else if ((float)in_ECX[0x17] + 1.5 < (float)*(double *)(piVar16 + 0xc)) {
      *(undefined1 *)(piVar16[0x76] + 0x327) = 1;
      dVar10 = *(double *)(piVar16 + 0xc);
      *(undefined1 *)(in_ECX + 0x13) = 0;
      in_ECX[0x12] = (int)(float)dVar10;
    }
    cVar12 = Unit_CheckDistanceThreshold(auStack_10);
    if (cVar12 != '\0') {
      (**(code **)(*piVar16 + 0x1e8))(auStack_10);
    }
  }
  return 1;
}



// 00806bd0  sr::Bot_Grenade::vf3B

float10 sr::Bot_Grenade::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  int *local_10;
  int local_c;
  undefined8 uStack_8;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_10 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_c = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_c == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_10;
  }
  else {
    piVar5 = (int *)0x0;
  }
  if ((*(int *)(piVar5[0x76] + 0x338) == 0) || (*(char *)(piVar5[0x76] + 0x1e3) == '\x01')) {
    return (float10)0;
  }
  iVar3 = (**(code **)(*piVar5 + 600))();
  if (((((iVar3 != 0) && (*(float *)(iVar3 + 0x32c) < 900.0)) && (100.0 < *(float *)(iVar3 + 0x32c))
       ) && ((cVar1 = Getter_FlagAt0x443(), cVar1 != '\0' && (*(char *)(iVar3 + 0x4d4) != '\0'))))
     && ((cVar1 = Entity_CountNearbyWithin(iVar3,0x41000000,1), cVar1 == '\0' &&
         ((*(char *)(iVar3 + 0x4cf) == '\0' && (*(char *)(iVar3 + 0x446) == '\0')))))) {
    uStack_8 = *(undefined8 *)(piVar5 + 0xc);
    local_10 = (int *)*DAT_01277b7c;
    uVar4 = (**(code **)(*piVar5 + 0x154))();
    fVar6 = (float10)(*(code *)local_10[0x23])(10,uVar4);
    cVar1 = Wrap_RandCheckThreshold(&local_10,(float)fVar6);
    if (((cVar1 != '\0') && (*(char *)(piVar5[0x76] + 0x2a0) == '\0')) &&
       ((cVar1 = Obj_CountNearbyInRadius(iVar3,0x41000000,1), cVar1 != '\0' ||
        ((*(char *)(iVar3 + 0x440) == '\0' &&
         (fVar6 = (float10)Vec3_LengthSquared(), fVar6 < (float10)4.0)))))) {
      iVar3 = Class_SelectSubobjectByFlag();
      fVar6 = (float10)Obj_ScaleIfActive(in_ECX,*(undefined4 *)(in_ECX + 0x2c),iVar3 + 0x24);
      return fVar6;
    }
  }
  return (float10)0;
}



// 00806d90  sr::Bot_Grenade::vf36

void sr::Bot_Grenade::vf36(void)

{
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  Obj_UpdateTimeoutFlag();
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}



// 00806e00  sr::Bot_Grenade::vf37

void sr::Bot_Grenade::vf37(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(iVar2 + 0x218) = DAT_01279cdc;
  *(undefined4 *)(iVar2 + 0x21c) = DAT_01279ce0;
  *(undefined4 *)(iVar2 + 0x220) = DAT_01279ce4;
  *(undefined4 *)(iVar2 + 0x224) = 0;
  gaia::State_nullLower::vf37();
  return;
}



// 00806f40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011031d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Grenade");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959584 = ctor_dtor(local_24,DAT_01279d74,0x11,0x27a,3,&DAT_00f4f298,&LAB_00806ec0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00807050  Global_ReleaseSingleton_00807050

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_00807050(void)

{
  if (DAT_01959588 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959588)(1);
  }
  DAT_01959588 = (undefined4 *)0x0;
  return;
}



// 00807140  sr::Bot_Melee::vf00

void sr::Bot_Melee::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00807170  sr::Bot_Melee::vf35

void sr::Bot_Melee::vf35(int param_1)

{
  gaia::State_Migrate::vf35(param_1);
  *(undefined1 *)(param_1 + 0xaf) = 1;
  return;
}



// 00807190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b274;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011031fc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Melee");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959588 = ctor_dtor(local_24,DAT_01279d74,0x11,0x278,4,&DAT_00f4f3cc,&LAB_008070e0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00807290  sr::Bot_Melee::vf01

void sr::Bot_Melee::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01959588);
  gaia::State::vf01(param_1,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,8);
    }
  }
  return;
}



// 00807320  sr::Bot_Melee::vf02

void sr::Bot_Melee::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
  }
  return;
}



// 00807360  sr::Bot_Melee::vf32

undefined4 sr::Bot_Melee::vf32(void)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  undefined4 unaff_ESI;
  undefined8 uStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  gaia::State_nullLower::vf32();
  if ((char)in_ECX[10] != '\0') {
    piVar4 = (int *)Table_LookupByLow16B();
    uVar5 = (**(code **)(*in_ECX + 0xe4))();
    cVar3 = Obj_CanTriggerByMode(uVar5);
    if (cVar3 != '\0') {
      fStack_10 = (float)piVar4[0x21];
      uVar1 = *(undefined8 *)(piVar4 + 0x1f);
      uStack_18._0_4_ = (float)uVar1;
      uStack_18._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
      fStack_c = (float)uStack_18;
      fStack_8 = uStack_18._4_4_;
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279ce0 = DAT_01279cdc;
        DAT_01279ce4 = DAT_01279cdc;
      }
      uStack_18 = uVar1;
      fStack_4 = fStack_10;
      if ((((float)uStack_18 != DAT_01279cdc) || (uStack_18._4_4_ != DAT_01279ce0)) ||
         (fStack_10 != DAT_01279ce4)) {
        Vec3_ComputeDistance(piVar4[0x76] + 0xc4,&fStack_c);
        (**(code **)(*piVar4 + 0x1e8))(&uStack_18);
        Obj_SetFlagReady();
        return 1;
      }
    }
    iVar6 = (**(code **)(*piVar4 + 0x254))(1);
    if ((*(char *)(piVar4[0x76] + 0x1e5) != '\0') &&
       ((iVar6 == 0 || (*(char *)(iVar6 + 0x440) == '\0')))) {
      Setter_SetCfgField348();
    }
    if ((iVar6 != 0) && ((*(char *)(iVar6 + 0x148) != '\0' || (*(int *)(iVar6 + 0x46c) == 6)))) {
      Getter_Flag0x442();
      Vec3_ToYawPitch();
      uStack_18 = CONCAT44(fStack_8,fStack_c);
      if ((*(char *)(piVar4[0x76] + 0x1e7) != '\0') &&
         ((((cVar3 = Getter_FlagAt0x443(), cVar3 != '\0' || (*(int *)(iVar6 + 0x46c) == 6)) &&
           (*(char *)(iVar6 + 0x4d9) == '\0')) &&
          ((iVar2 = piVar4[0x76], *(char *)(iVar2 + 0x17c) == '\0' ||
           (-4.0 < *(float *)(iVar2 + 0x104))))))) {
        pfVar7 = (float *)Obj_GetYawPitchAt78(&fStack_10);
        if (((*(int *)(iVar2 + 0x254) != 0) &&
            (ABS(pfVar7[1]) < *(float *)(*(int *)(iVar2 + 0x254) + 0x55c))) &&
           ((ABS(*pfVar7) < 1.5707964 || (pfVar7[2] <= 1.5 && pfVar7[2] != 1.5)))) {
          Obj_SetFlagReady();
        }
      }
      cVar3 = Timer_CheckDeadline();
      if ((cVar3 != '\0') && (*(int *)(iVar6 + 0x46c) == 6)) {
        Obj_SetFlagReady();
      }
      if ((char)in_ECX[0x10] == '\0') {
        Obj_UpdateTimeoutFlag();
      }
      else {
        Timer_AdvanceMaxClamped(*(undefined8 *)(in_ECX + 0x12));
      }
      (**(code **)(*piVar4 + 0x1e8))();
      if ((((*(char *)(iVar6 + 0x446) != '\0') &&
           (*(float *)(iVar6 + 0x32c) <= 9.0 && *(float *)(iVar6 + 0x32c) != 9.0)) &&
          ((char)((uint)unaff_ESI >> 0x18) != '\0')) ||
         ((cVar3 = Timer_CheckDeadline(), cVar3 != '\0' && (*(int *)(iVar6 + 0x46c) == 6)))) {
        *(undefined1 *)(piVar4 + 0x73) = 0;
        return 1;
      }
      *(undefined1 *)(piVar4 + 0x73) = 1;
    }
  }
  return 1;
}



// 008076c0  sr::Bot_Melee::vf36

void sr::Bot_Melee::vf36(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  
  gaia::State_nullLower::vf36();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  Obj_UpdateTimeoutFlag();
  uVar2 = (**(code **)(*piVar3 + 0x254))(1);
  Class_ProcessDispatch(uVar2);
  return;
}



// 00807730  sr::Bot_Melee::vf37

void sr::Bot_Melee::vf37(void)

{
  uint uVar1;
  int in_ECX;
  
  gaia::State_nullLower::vf37();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 00807790  sr::Bot_Melee::vf3B

float10 sr::Bot_Melee::vf3B(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 auStack_c [12];
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = piVar6[0x76];
  if ((((*(char *)(iVar4 + 0x29c) == '\0') &&
       (0 < *(int *)(iVar4 + 0x270) + *(int *)(iVar4 + 0x260))) &&
      (*(char *)(iVar4 + 0x29c) == '\0')) && (*(char *)(iVar4 + 799) == '\0')) {
    return (float10)0;
  }
  if ((((((*(int *)(piVar6[0x61] + 0xc) == 3) || (*(int *)(piVar6[0x61] + 8) == 4)) &&
        ((iVar4 = (**(code **)(*piVar6 + 600))(), iVar4 != 0 &&
         ((*(char *)(iVar4 + 0x446) == '\0' || (*(char *)(piVar6[0x76] + 0x1e3) == '\0')))))) &&
       (*(int *)(iVar4 + 0x468) < 9)) &&
      (((*(char *)(iVar4 + 0x148) != '\0' || (*(int *)(iVar4 + 0x46c) == 6)) &&
       (*(char *)(iVar4 + 0x4d9) == '\0')))) &&
     (((cVar2 = Getter_FlagAt0x443(), cVar2 != '\0' || (*(int *)(iVar4 + 0x46c) == 6)) &&
      (iVar1 = *(int *)(piVar6[0x76] + 0x254), iVar1 != 0)))) {
    puVar7 = auStack_c;
    Getter_SelectActiveBuffer(puVar7);
    iVar5 = Getter_Vec3At0x6C(puVar7);
    cVar2 = Timer_CheckDeadline();
    if (((cVar2 != '\0') && (*(int *)(iVar4 + 0x46c) == 6)) ||
       ((*(float *)(iVar5 + 8) <= *(float *)(iVar1 + 0x550) ||
        ((*(char *)(in_ECX + 0x28) != '\0' && (*(float *)(iVar5 + 8) <= *(float *)(iVar1 + 0x554))))
        ))) {
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  return (float10)0;
}



// 00807940  Global_ReleaseDtor_8

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_8(void)

{
  if (DAT_0195958c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195958c)(1);
  }
  DAT_0195958c = (undefined4 *)0x0;
  return;
}



// 00807970  gaia::State_nullLower::vf36
// (thunk/external - skipped)

// 008079b0  sr::Bot_Strangle::vf00

void sr::Bot_Strangle::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008079e0  sr::Bot_Strangle::ctor_dtor

void sr::Bot_Strangle::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x16] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x15] = 0x40a00000;
  in_ECX[0x14] = 0x3f000000;
  in_ECX[0x12] = 0x41a00000;
  in_ECX[0xd] = 2;
  in_ECX[0x13] = 2;
  *(undefined8 *)(in_ECX + 0x18) = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xb] = 0x44bb8000;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x20] = DAT_01279cdc;
  in_ECX[0x21] = DAT_01279ce0;
  in_ECX[0x22] = DAT_01279ce4;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  in_ECX[0x1b] = 0xffffffff;
  return;
}



// 00807ad0  sr::Bot_Strangle::vf01

void sr::Bot_Strangle::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195958c);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
  }
  return;
}



// 00807b60  sr::Bot_Strangle::vf02

void sr::Bot_Strangle::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
  }
  return;
}



// 00807bd0  Ai_ComputeAimPoint

/* AI guess (low): Ai_ComputeAimPoint - solves aim point with distance bands, validates hit
   AI name (med): solves aim point by distance bands, validates hit */

undefined4 Ai_ComputeAimPoint(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    Bounds_ResetMinMax();
    Tile_ProbeIfValid(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = Wrap_CullTestCandidateScore(&uStack_24), cVar4 != '\0')) {
      Wrap_SlotTryClaimCell(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 0x74) = uStack_24;
      *(int *)(in_ECX + 0x78) = iStack_20;
      *(undefined4 *)(in_ECX + 0x7c) = uStack_1c;
      return 1;
    }
    if ((DAT_0127904c & 1) == 0) {
      DAT_0127904c = DAT_0127904c | 1;
      DAT_01279040 = 0;
      DAT_01279044 = 0;
      DAT_01279048 = 0;
    }
    *(undefined4 *)(in_ECX + 0x74) = DAT_01279040;
    *(undefined4 *)(in_ECX + 0x78) = DAT_01279044;
    *(undefined4 *)(in_ECX + 0x7c) = DAT_01279048;
  }
  return 0;
}



// 00807f20  sr::Bot_Strangle::vf32

undefined1 sr::Bot_Strangle::vf32(void)

{
  undefined8 uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int *in_ECX;
  bool bVar8;
  bool bVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar10;
  int iStack_c;
  int iStack_8;
  
  gaia::State_nullLower::vf32();
  if ((char)in_ECX[10] == '\0') {
    return 1;
  }
  piVar4 = (int *)Table_LookupByLow16B();
  uVar5 = (**(code **)(*in_ECX + 0xe4))();
  cVar3 = Obj_CanTriggerByMode(uVar5);
  fVar10 = 3.4028235e+38;
  if (cVar3 != '\0') {
    *(undefined1 *)((int)in_ECX + 0x69) = 0;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = fVar10;
      DAT_01279ce0 = fVar10;
      DAT_01279ce4 = fVar10;
    }
    in_ECX[0x20] = (int)DAT_01279cdc;
    in_ECX[0x21] = (int)DAT_01279ce0;
    in_ECX[0x22] = (int)DAT_01279ce4;
  }
  if (*(char *)((int)in_ECX + 0x69) == '\0') {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = fVar10;
      DAT_01279ce0 = fVar10;
      DAT_01279ce4 = fVar10;
    }
    if ((float)in_ECX[0x20] != DAT_01279cdc) {
      return 1;
    }
    if ((float)in_ECX[0x21] != DAT_01279ce0) {
      return 1;
    }
    if ((float)in_ECX[0x22] != DAT_01279ce4) {
      return 1;
    }
    uVar5 = (**(code **)(*in_ECX + 0xe4))();
    cVar3 = Obj_CanTriggerByMode(uVar5);
    if (cVar3 == '\0') {
      cVar3 = Ai_ComputeAimPoint();
      if (cVar3 == '\0') {
        return 0;
      }
    }
    else {
      uVar1 = *(undefined8 *)(piVar4 + 0x1f);
      iVar7 = piVar4[0x21];
      iStack_c = (int)uVar1;
      in_ECX[0x1d] = iStack_c;
      iStack_8 = (int)((ulonglong)uVar1 >> 0x20);
      in_ECX[0x1e] = iStack_8;
      in_ECX[0x1f] = iVar7;
    }
    piVar4[0x86] = in_ECX[0x1d];
    piVar4[0x87] = in_ECX[0x1e];
    piVar4[0x88] = in_ECX[0x1f];
    piVar4[0x89] = 0x40000000;
    fVar10 = (float)*(double *)(piVar4 + 0xc);
    if ((float)in_ECX[0x1c] + 2.0 < fVar10) goto LAB_0080802b;
    fVar2 = (float)in_ECX[0x1c] + 1.0;
    bVar9 = fVar10 == fVar2;
    bVar8 = fVar10 < fVar2;
  }
  else {
    if ((float)in_ECX[0x1c] + 2.0 < (float)*(double *)(piVar4 + 0xc)) {
      piVar4[0x86] = in_ECX[0x20];
      piVar4[0x87] = in_ECX[0x21];
      piVar4[0x88] = in_ECX[0x22];
      piVar4[0x89] = 0x40000000;
      fVar10 = (float)*(double *)(piVar4 + 0xc);
LAB_0080802b:
      in_ECX[0x1c] = (int)fVar10;
      return 1;
    }
    pfVar6 = (float *)Vec3_GetFloatMaxStatic();
    if ((((float)in_ECX[0x20] == *pfVar6) && ((float)in_ECX[0x21] == pfVar6[1])) &&
       ((float)in_ECX[0x22] == pfVar6[2])) {
      iVar7 = (**(code **)(*piVar4 + 0x254))(1);
      if (iVar7 == 0) {
        return 1;
      }
      Obj_GetCachedAngleAtan2();
      if (0.2 <= (float)ABS(extraout_ST0)) {
        return 1;
      }
      Angle_ComputeCachedAtan2();
      bVar9 = (float)ABS(extraout_ST0_00) == 0.4;
      bVar8 = 0.4 < (float)ABS(extraout_ST0_00);
    }
    else {
      bVar9 = (float)*(double *)(piVar4 + 0xc) == (float)in_ECX[0x1c] + 1.0;
      bVar8 = (float)*(double *)(piVar4 + 0xc) < (float)in_ECX[0x1c] + 1.0;
    }
  }
  if (!bVar8 && !bVar9) {
    Action_TryCommitIfUsable(3);
    in_ECX[0x16] = (int)(float)*(double *)(piVar4 + 0xc);
    *(undefined1 *)(in_ECX + 0x17) = 0;
  }
  return 1;
}



// 008082a0  sr::Bot_Strangle::vf3B

float10 sr::Bot_Strangle::vf3B(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  int *piVar10;
  float10 fVar11;
  float local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [64];
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar10 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar10 = (int *)0x0;
  }
  if (((*(double *)(piVar10 + 0xc) - *(double *)(in_ECX + 0x60) < (double)*(float *)(in_ECX + 0x44))
      || (*(int *)(in_ECX + 0x4c) <= *(int *)(piVar10[0x76] + 0x208))) ||
     (cVar2 = Check_CanUseActionSlot(3), cVar2 == '\0')) goto LAB_00808623;
  local_58 = (float)*(double *)(piVar10 + 0xc);
  cVar2 = Rand_CheckCachedThreshold(&local_58,0x3f800000);
  if (cVar2 == '\0') goto LAB_00808623;
  iVar4 = (**(code **)(*piVar10 + 0x254))(1);
  if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x468) < 9)) &&
      ((*(char *)(in_ECX + 0x40) != '\0' &&
       ((iVar4 = Getter_SelectActiveBuffer(),
        *(float *)(iVar4 + 0xc) < *(float *)(in_ECX + 0x48) * 0.9 * *(float *)(in_ECX + 0x48) * 0.9
        && (iVar4 = Getter_SelectActiveBuffer(), 25.0 < *(float *)(iVar4 + 0xc))))))) &&
     (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) {
    puVar5 = (undefined4 *)Vec3_GetFloatMaxStatic();
    *(undefined4 *)(in_ECX + 0x80) = *puVar5;
    *(undefined4 *)(in_ECX + 0x84) = puVar5[1];
    *(undefined4 *)(in_ECX + 0x88) = puVar5[2];
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  puVar5 = (undefined4 *)(in_ECX + 0x80);
  uVar6 = Vec3_GetFloatMaxStatic();
  cVar2 = Vec3_IsEqual(uVar6);
  if (cVar2 == '\0') {
    if (*(int *)(in_ECX + 0x6c) == -1) {
      local_58 = 0.0;
      uVar6 = Obj_CheckPosThenCall
                        (puVar5,&local_58,piVar10[0x76] + 0x94,
                         *(undefined1 *)(piVar10[0x76] + 0x173),in_ECX + 0x69);
      *(undefined4 *)(in_ECX + 0x6c) = uVar6;
    }
    else {
      iVar4 = Table_ValidateSlotMatch(*(int *)(in_ECX + 0x6c));
      if (iVar4 == 0) {
LAB_0080859a:
        *(undefined4 *)(in_ECX + 0x6c) = 0xffffffff;
        puVar9 = (undefined4 *)Vec3_GetFloatMaxStatic();
        *puVar5 = *puVar9;
        *(undefined4 *)(in_ECX + 0x84) = puVar9[1];
        *(undefined4 *)(in_ECX + 0x88) = puVar9[2];
        *(undefined1 *)(in_ECX + 0x69) = 0;
      }
      else if (iVar4 == 1) {
        *(undefined4 *)(in_ECX + 0x6c) = 0xffffffff;
        *(undefined1 *)(in_ECX + 0x69) = 1;
      }
      else if (iVar4 == 3) goto LAB_0080859a;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x69) = 0;
    piVar1 = DAT_0127905c;
    iVar4 = (**(code **)(*DAT_0127905c + 0x264))();
    if (iVar4 != 0) {
      (**(code **)(*piVar1 + 0x25c))(0);
      piVar7 = (int *)HandleTable_Lookup();
      if (piVar7 != (int *)0x0) {
        cVar2 = Class_HasValidHandle44C();
        if (cVar2 == '\0') {
          pfVar8 = (float *)(**(code **)(*piVar10 + 0x154))();
          local_58 = *pfVar8;
          pfVar8 = (float *)(**(code **)(*piVar1 + 200))(auStack_54);
          if (local_58 != *pfVar8) goto LAB_00808501;
          iVar4 = (**(code **)(*piVar7 + 0x8c))(auStack_44);
          *puVar5 = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar4 + 0x28);
          *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(iVar4 + 0x2c);
          *(float *)(in_ECX + 0x84) = *(float *)(in_ECX + 0x84) + 0.3;
          cVar2 = Check_FewNearbyPoints(puVar5);
          if (cVar2 != '\0') goto LAB_008085f9;
          puVar9 = (undefined4 *)Vec3_GetFloatMaxStatic();
LAB_00808569:
          *puVar5 = *puVar9;
          *(undefined4 *)(in_ECX + 0x84) = puVar9[1];
          *(undefined4 *)(in_ECX + 0x88) = puVar9[2];
        }
        else {
LAB_00808501:
          cVar2 = Class_HasValidHandle44C();
          if (cVar2 != '\0') {
            local_58 = (float)HandleTable_ResolvePtr();
            uVar6 = (**(code **)(*piVar10 + 0x154))();
            cVar2 = Table_CheckEntryFlag(uVar6);
            if (cVar2 != '\0') {
              iVar4 = (**(code **)(*piVar10 + 0x1cc))();
              puVar9 = (undefined4 *)Query_FindNearestEntryInRange(auStack_50,iVar4 + 0x24);
              goto LAB_00808569;
            }
          }
        }
      }
    }
  }
LAB_008085f9:
  if (*(char *)(in_ECX + 0x69) != '\0') {
    local_58 = *(float *)(in_ECX + 0x2c);
    uVar6 = Vec3_GetFloatMaxStatic();
    fVar11 = (float10)Obj_ScaleIfActive(in_ECX,local_58,uVar6);
    return fVar11;
  }
LAB_00808623:
  return (float10)0;
}



// 00808660  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b2b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110321c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Strangle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195958c = ctor_dtor(local_24,DAT_01279d74,0x11,0x276,2,&DAT_00f4f500,&LAB_00808630,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008087a0  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01959590 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959590)(1);
  }
  DAT_01959590 = (undefined4 *)0x0;
  return;
}



// 008087d0  sr::Bot_Tree::vf17

void sr::Bot_Tree::vf17(void)

{
  return;
}



// 008087e0  sr::Bot_Tree::vf18

void sr::Bot_Tree::vf18(void)

{
  return;
}



// 008087f0  sr::Bot_Tree::vf41

void sr::Bot_Tree::vf41(void)

{
  return;
}



// 00808870  sr::Bot_Tree::vf00

void sr::Bot_Tree::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008088a0  sr::Bot_Tree::vf01

void sr::Bot_Tree::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959590);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 008088d0  gaia::State::vf02
// (thunk/external - skipped)

// 008088e0  sr::Bot_Tree::ctor_dtor

void sr::Bot_Tree::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x10] = DAT_01279cdc;
  in_ECX[0x11] = DAT_01279ce0;
  in_ECX[0x12] = DAT_01279ce4;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x14] = 0x40a00000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x17] = 0;
  return;
}



// 008089b0  sr::Bot_Tree::vf32

undefined4 sr::Bot_Tree::vf32(void)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  float local_44;
  float local_40;
  float local_3c;
  undefined8 uStack_38;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  gaia::State_nullLower::vf32();
  if ((char)in_ECX[10] == '\0') {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  iVar6 = piVar3[0x76];
  local_44 = *(float *)(iVar6 + 0x94);
  local_3c = *(float *)(iVar6 + 0x9c);
  local_40 = *(float *)(iVar6 + 0x98) - *(float *)(piVar3[0x76] + 0x14c);
  uVar4 = (**(code **)(*in_ECX + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar4);
  if (cVar2 != '\0') {
    uVar1 = *(undefined8 *)(piVar3 + 0x1f);
    iStack_30 = piVar3[0x21];
    uStack_38._0_4_ = (int)uVar1;
    in_ECX[0x10] = (int)uStack_38;
    uStack_38._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = uStack_38._4_4_;
    in_ECX[0x12] = iStack_30;
    uStack_38 = uVar1;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((float)in_ECX[0x10] == DAT_01279cdc) && ((float)in_ECX[0x11] == DAT_01279ce0)) &&
     ((float)in_ECX[0x12] == DAT_01279ce4)) {
    Bounds_ResetMinMax();
    Cmd_ApplyRandomCandidateIfValid
              (&local_44,*(undefined4 *)(piVar3[0x76] + 0x178),0x40a00000,auStack_20);
    if (iStack_1c == -1) {
      iVar6 = 0;
      do {
        Wrap_InitVec2ZeroOne(&uStack_38);
        cVar2 = Angle_LookupOctantOrSentinel
                          (&local_44,*(undefined4 *)(piVar3[0x76] + 0x178),&uStack_38);
        if (cVar2 == '\0') {
          iStack_30 = 0x40800000;
          Math_ComputeDirFromAngles_005d9200(&uStack_38);
          in_ECX[0x10] = (int)(fStack_2c + local_44);
          in_ECX[0x11] = (int)(fStack_28 + local_40);
          in_ECX[0x12] = (int)(fStack_24 + local_3c);
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 8);
    }
    else {
      in_ECX[0x10] = iStack_c;
      in_ECX[0x11] = iStack_8;
      in_ECX[0x12] = iStack_4;
    }
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((float)in_ECX[0x10] == DAT_01279cdc) && ((float)in_ECX[0x11] == DAT_01279ce0)) &&
     ((float)in_ECX[0x12] == DAT_01279ce4)) {
    piVar3[0x86] = (int)local_44;
    piVar3[0x87] = (int)local_40;
    piVar3[0x88] = (int)local_3c;
    piVar3[0x89] = 0x3e99999a;
    if ((double)(float)in_ECX[0x17] + 2.0 < *(double *)(piVar3 + 0xc)) {
      in_ECX[0x17] = (int)(float)*(double *)(piVar3 + 0xc);
      *(undefined1 *)(piVar3 + 0x73) = 0;
    }
    if (*(double *)(piVar3 + 0xc) <= (double)(float)in_ECX[0x17] + 1.0) goto LAB_00808e66;
    Action_TryCommitIfUsable(2);
  }
  else {
    if ((49.0 <= ((float)in_ECX[0x10] - local_44) * ((float)in_ECX[0x10] - local_44) +
                 ((float)in_ECX[0x11] - local_40) * ((float)in_ECX[0x11] - local_40) +
                 ((float)in_ECX[0x12] - local_3c) * ((float)in_ECX[0x12] - local_3c)) &&
       (piVar5 = (int *)GetField0x1D0(), *piVar5 != 0)) goto LAB_00808e66;
    piVar3[0x86] = in_ECX[0x10];
    piVar3[0x87] = in_ECX[0x11];
    piVar3[0x88] = in_ECX[0x12];
    piVar3[0x89] = 0x3e99999a;
    if ((double)(float)in_ECX[0x17] + 2.0 < *(double *)(piVar3 + 0xc)) {
      in_ECX[0x17] = (int)(float)*(double *)(piVar3 + 0xc);
      *(undefined1 *)(piVar3 + 0x73) = 0;
    }
    if (*(double *)(piVar3 + 0xc) <= (double)(float)in_ECX[0x17] + 1.0) goto LAB_00808e66;
    Action_TryCommitIfUsable(2);
  }
  iVar6 = Lookup_FirstMatchingEntry(DAT_01959594);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(undefined8 *)(iVar6 + 0x50) = 0;
  }
LAB_00808e66:
  (**(code **)(*piVar3 + 0x224))(0x3f800000);
  return 1;
}



// 00808e80  sr::Bot_Tree::vf3B

float10 sr::Bot_Tree::vf3B(void)

{
  float fVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  float fStack_14;
  int local_10;
  int local_c;
  undefined8 uStack_8;
  
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_c = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_c != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  local_10 = piVar9[0x76];
  cVar2 = Check_CanUseActionSlot(2);
  iVar7 = DAT_0127905c;
  if (cVar2 == '\0') {
    return (float10)0;
  }
  (**(code **)(*piVar9 + 0x284))();
  piVar5 = (int *)Handle_ResolveAtOffset0C();
  uVar6 = Handle_FindMatchingEntry(piVar9[0x76] + 0x94,0,0);
  cVar2 = List_HasEntryNearby(uVar6);
  if (*(char *)(in_ECX + 0x28) != '\0') goto LAB_00809151;
  if ((iVar7 == 0) || (fVar10 = (float10)Obj_GetVirtualDelta(), (float10)5.0 <= fVar10)) {
    if (*(char *)(in_ECX + 0x28) != '\0') goto LAB_00809151;
    if ((piVar5 != (int *)0x0) && (piVar5[0xe2] == 4)) {
      GetField0x1D0();
      cVar3 = Actor_GetStateFlag();
      if (cVar3 == '\0') {
        (**(code **)(*piVar5 + 0x200))();
        iVar7 = List_GetNthValidEntry(0);
        if (iVar7 != 0) {
          iVar7 = piVar9[0x76];
          (**(code **)(*piVar5 + 0x200))();
          List_GetNthValidEntry(0);
          cVar3 = Obj_TestRadiusSubobject84(iVar7 + 0x94,0);
          if (cVar3 != '\0') {
            if (cVar2 == '\0') {
              (**(code **)(*piVar9 + 0x19c))();
              Table_LookupByLow16KeyC();
              fStack_14 = (float)Pool_ReleaseInactiveNodes();
              fVar1 = (float)(int)fStack_14;
              if ((int)fStack_14 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              *(float *)(in_ECX + 0x4c) = 1.0 / fVar1;
              uStack_8 = *(undefined8 *)(piVar9 + 0xc);
              cVar3 = Wrap_RandCheckThreshold(&uStack_8,0x3f800000);
              if (cVar3 != '\0') {
                return (float10)*(float *)(in_ECX + 0x2c);
              }
            }
            goto LAB_008090d1;
          }
        }
      }
    }
    if (*(char *)(in_ECX + 0x28) != '\0') goto LAB_00809151;
  }
  else {
    (**(code **)(*piVar9 + 0x19c))();
    Table_LookupByLow16KeyC();
    iVar7 = Pool_ReleaseInactiveNodes();
    fVar1 = (float)iVar7;
    if (iVar7 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x4c) = 1.0 / fVar1;
    fStack_14 = (float)*(double *)(piVar9 + 0xc);
    cVar3 = Rand_CheckCachedThreshold(&fStack_14,0x3f800000);
    if ((cVar3 != '\0') && (cVar2 == '\0')) {
      return (float10)*(float *)(in_ECX + 0x2c);
    }
  }
LAB_008090d1:
  iVar8 = (**(code **)(*piVar9 + 0x250))();
  iVar7 = local_10;
  if ((*(float *)(local_10 + 0x138) == *(float *)(local_10 + 0x13c)) ||
     ((((*(char *)(local_10 + 0x1e9) == '\0' && (iVar8 != 0)) &&
       (cVar3 = Getter_Flag0x442(), cVar3 != '\0')) && (*(float *)(iVar8 + 0x32c) <= 400.0)))) {
    iVar7 = (**(code **)(*piVar9 + 0x248))();
    if ((((iVar7 == 0) || (0.8 <= *(float *)(iVar7 + 0x4e0) / *(float *)(iVar7 + 0x4e4))) ||
        (100.0 <= *(float *)(iVar7 + 0x32c))) || (cVar2 != '\0')) goto LAB_008091bc;
  }
  else {
    iVar8 = Lookup_FirstMatchingEntry(DAT_01959594);
    if ((iVar8 == 0) || ((*(char *)(iVar8 + 0x40) == '\0' && (*(char *)(iVar7 + 0x1e9) == '\0')))) {
LAB_008091bc:
      return (float10)0;
    }
  }
LAB_00809151:
  return (float10)*(float *)(in_ECX + 0x2c);
}



// 008091d0  sr::Bot_Tree::vf37

void sr::Bot_Tree::vf37(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x1cc) = 1;
    gaia::State_nullLower::vf37();
    return;
  }
  uRam000001cc = 1;
  gaia::State_nullLower::vf37();
  return;
}



// 00809260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b2f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103244,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Tree");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959590 = ctor_dtor(local_24,DAT_01279d74,0x11,0x274,2,&DAT_00f4f63c,&LAB_00809230,2,
                           &DAT_01103248);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00809360  Obj_UpdateWorldMatrix

/* AI guess (low): Obj_UpdateWorldMatrix - Computes transform from object matrices and bounds
   AI name (med): computes transform from matrices and bounds */

void Obj_UpdateWorldMatrix(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  int iVar19;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b318;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_60 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_64;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar10 + 0x270))(auStack_28);
  iVar19 = piVar10[0x76];
  uStack_44 = *(undefined4 *)(iVar19 + 0x94);
  uStack_40 = *(undefined4 *)(iVar19 + 0x98);
  uStack_3c = *(undefined4 *)(iVar19 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  uStack_50 = DAT_01279cdc;
  uStack_4c = DAT_01279ce0;
  uStack_48 = DAT_01279ce4;
  puVar11 = *(uint **)(DAT_01279348 + 0xe4);
  puVar1 = *(uint **)(DAT_01279348 + 0xe8);
  fVar18 = 900.0;
  iVar19 = 0;
  if (puVar11 == puVar1) {
LAB_00809618:
    iVar4 = (**(code **)(*piVar10 + 0x250))();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*piVar10 + 0x1cc))();
      iVar7 = (**(code **)(*piVar10 + 0x1cc))();
      uVar5 = 0x40a00000;
      piVar8 = &iStack_5c;
    }
    else {
      cVar2 = Getter_Flag0x442();
      if ((cVar2 == '\0') && (*(char *)(iVar4 + 0x444) == '\0')) {
        iVar4 = iVar4 + 0x110;
      }
      else {
        iVar4 = iVar4 + 0xe0;
      }
      iVar7 = (**(code **)(*piVar10 + 0x1cc))();
      uVar5 = 0x41200000;
      piVar8 = &local_60;
    }
    uVar17 = 0;
    iVar19 = 0;
    uVar16 = 0;
    puVar15 = auStack_2c;
    uVar6 = (**(code **)(*piVar10 + 0x210))(piVar8,puVar15,uVar5,0,0,0);
    uVar14 = 4;
    puVar13 = (undefined4 *)(iVar4 + 0x24);
    puVar9 = (undefined4 *)(iVar7 + 0x24);
  }
  else {
    do {
      iStack_58 = (&DAT_011e8cf0)[(*puVar11 & 0xffff) * 2];
      uStack_54 = (&DAT_011e8cf4)[(*puVar11 & 0xffff) * 2];
      if (uStack_54 == *puVar11) {
        iVar4 = iStack_58;
      }
      else {
        iVar4 = 0;
      }
      Path_NearestPointStep(&uStack_38,&uStack_44);
      fVar12 = (float10)Dist_WeightedSquared(&uStack_44,&uStack_38);
      if (fVar12 < (float10)fVar18) {
        uStack_50 = uStack_38;
        uStack_4c = uStack_34;
        uStack_48 = uStack_30;
        fVar12 = (float10)Dist_WeightedSquared(&uStack_44,&uStack_38);
        fVar18 = (float)fVar12;
        iVar19 = iVar4;
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar1);
    if (iVar19 == 0) goto LAB_00809618;
    iVar4 = Handle_FindMatchingEntry(&uStack_50,0,0);
    if (iVar4 != 0) {
      uVar5 = (**(code **)(*piVar10 + 0x154))();
      iVar4 = Slots_ClassifyTwoCounts(uVar5);
      if (iVar4 < 2) goto LAB_008096cf;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    uVar17 = 0;
    uVar16 = 0;
    uVar5 = 0x40a00000;
    puVar15 = auStack_2c;
    uVar6 = (**(code **)(*piVar10 + 0x210))(&local_64,puVar15,0x40a00000,0,iVar19,0);
    uVar14 = 0xc;
    puVar13 = &DAT_01279cdc;
    puVar9 = &uStack_44;
  }
  GetField0x1D0(puVar9,puVar13,uVar14,uVar6);
  Action_TryExecute(puVar9,puVar13,uVar14,uVar6,puVar15,uVar5,uVar16,iVar19,uVar17);
LAB_008096cf:
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_14;
  return;
}



// 00809700  sr::Bot_Tree::vf36

void sr::Bot_Tree::vf36(void)

{
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x40) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x44) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x48) = DAT_01279ce4;
  Obj_UpdateWorldMatrix();
  return;
}



// 00809770  Global_ReleaseSingletonH

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonH(void)

{
  if (DAT_01959594 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959594)(1);
  }
  DAT_01959594 = (undefined4 *)0x0;
  return;
}



// 00809800  sr::Bot_Heal::vf17

void sr::Bot_Heal::vf17(void)

{
  return;
}



// 00809810  sr::Bot_Heal::vf41

void sr::Bot_Heal::vf41(void)

{
  return;
}



// 008098f0  sr::Bot_Heal::vf00

void sr::Bot_Heal::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00809930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b364;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110327c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Heal");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959594 = ctor_dtor(local_24,DAT_01279d74,0x11,0x225,2,&DAT_00f4f770,&LAB_00809870,2,
                           &DAT_01103280);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00809a30  sr::Bot_Heal::vf01

void sr::Bot_Heal::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959594);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
  }
  return;
}



// 00809a80  sr::Bot_Heal::vf02

void sr::Bot_Heal::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
  }
  return;
}



// 00809ab0  sr::Bot_Heal::vf37

void sr::Bot_Heal::vf37(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined8 *)(in_ECX + 0x50) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
    gaia::State_nullLower::vf37();
    return;
  }
  *(undefined8 *)(in_ECX + 0x50) = uRam00000030;
  gaia::State_nullLower::vf37();
  return;
}



// 00809b10  sr::Bot_Heal::vf18

void sr::Bot_Heal::vf18(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  piVar2 = (int *)GetField0x1D0();
  if (*piVar2 == 6) {
    iVar3 = piVar2[0x1e];
  }
  else {
    iVar3 = piVar2[0x1d];
  }
  if (*(int *)(iVar3 + 0xa68) != 0) {
    *(float *)(in_ECX + 0x44) = (float)*(double *)(iVar4 + 0x30);
  }
  return;
}



// 00809b90  sr::Bot_Heal::vf3B

float10 sr::Bot_Heal::vf3B(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 auStack_5e [10];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar5 = piVar7[0x76];
  if (*(float *)(iVar5 + 0x138) == *(float *)(iVar5 + 0x13c)) {
    *(undefined1 *)(in_ECX + 0x40) = 0;
  }
  else if (*(float *)(in_ECX + 0x44) + 3.0 <= (float)*(double *)(piVar7 + 0xc)) {
    if (*(char *)(iVar5 + 0x1e3) != '\0') {
      iVar5 = *DAT_0127905c;
      uVar4 = (**(code **)(*piVar7 + 0x154))(DAT_01106d90 ^ (uint)(auStack_5e + -0x12));
      iVar5 = (**(code **)(iVar5 + 0x278))(uVar4);
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*piVar7 + 0x1cc))();
        uVar4 = Pool_PopVec3(auStack_48);
        fVar8 = (float10)Vec3_DistanceAbsY(iVar5 + 0x24,uVar4);
        Bounds_ComputeMaxExtent(auStack_3c);
        fVar9 = (float10)w__CIsqrt();
        if ((float10)(double)fVar8 - fVar9 < (float10)30.0) goto LAB_00809c24;
      }
    }
    piVar6 = (int *)(**(code **)(*piVar7 + 600))();
    if ((((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x28))(), cVar2 != '\0')) &&
        (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) &&
       (iVar5 = (**(code **)(*DAT_0127905c + 0x278))(piVar6 + 0x51), iVar5 != 0)) {
      Pool_PopVec3(auStack_54);
      iVar5 = (**(code **)(*piVar7 + 0x1cc))();
      fVar8 = (float10)Vec3_DistanceAbsY(iVar5 + 0x24,auStack_54);
      Bounds_ComputeMaxExtent(auStack_30);
      fVar9 = (float10)w__CIsqrt();
      if ((float10)(double)fVar8 - fVar9 < (float10)30.0) goto LAB_00809c24;
    }
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    pvStack_10 = (void *)0x0;
    uStack_4 = 0;
    (**(code **)(*piVar7 + 0x270))(&iStack_24);
    if ((iStack_24 == 0) ||
       (iVar5 = iStack_20 - iStack_24 >> 0x1f, (iStack_20 - iStack_24) / 0x24 + iVar5 == iVar5)) {
      *(undefined1 *)(in_ECX + 0x40) = 1;
LAB_00809dcd:
      puStack_8 = (undefined1 *)0xffffffff;
      Vec_DestroyElements();
      ExceptionList = pvStack_10;
      return (float10)0;
    }
    if ((*(char *)(unaff_EBX + 0x17f) == '\0') ||
       (cVar2 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(0x40000000), cVar2 != '\0')) {
      if ((*(double *)(piVar7 + 0xc) < *(double *)(in_ECX + 0x50) + 2.0) ||
         ((*(char *)(in_ECX + 0x28) != '\0' &&
          ((*(char *)(in_ECX + 0x40) == '\x01' || (*(char *)(in_ECX + 0x41) == '\x01'))))))
      goto LAB_00809dcd;
      fVar1 = *(float *)(in_ECX + 0x2c);
      uVar4 = Vec3_GetFloatMaxStatic();
      fVar8 = (float10)Obj_ScaleIfActive(in_ECX,((1.0 - *(float *)(unaff_EBX + 0x138) /
                                                        *(float *)(unaff_EBX + 0x13c)) +
                                                *(float *)(in_ECX + 0x48)) * fVar1,uVar4);
      fVar1 = (float)fVar8;
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x2c) * 2.0;
      *(undefined1 *)(in_ECX + 0x40) = 0;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
    ExceptionList = pvStack_10;
    return (float10)fVar1;
  }
LAB_00809c24:
  ExceptionList = local_c;
  return (float10)0;
}



// 00809f00  Obj_ComputeBoundsFromVtbl

/* AI guess (low): Calc_BoundsFromVirtualQuery - queries vtable 0x270 and computes float bounds
   AI name (med): queries vtable 0x270, computes float bounds */

void Obj_ComputeBoundsFromVtbl(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  undefined4 uVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uStack_5c;
  float fStack_58;
  int *local_4c;
  int local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b3b8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_4c = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_48 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar11 = 0;
  if (local_48 == *(int *)(in_ECX + 0x20)) {
    piVar12 = local_4c;
  }
  else {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x41) = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar12 + 0x270))(&local_24,uVar4);
  fStack_58 = 999999.0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fStack_40 = DAT_01279cdc;
  fStack_3c = DAT_01279ce0;
  fStack_38 = DAT_01279ce4;
  iVar6 = (**(code **)(*piVar12 + 0x1cc))();
  fStack_34 = *(float *)(iVar6 + 0x24);
  fStack_30 = *(float *)(iVar6 + 0x28);
  fStack_2c = *(float *)(iVar6 + 0x2c);
  (**(code **)(*piVar12 + 0x250))();
  iVar6 = Handle_FindMatchingEntry(&fStack_34,0,0);
  uStack_5c = 0.0;
LAB_0080a060:
  do {
    if (local_24 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (local_20 - (int)local_24) / 0x24;
    }
    if (iVar7 <= (int)uStack_5c) break;
    fVar15 = (float10)Vec3_DistanceAbsY((int)local_24 + iVar11 + 8,&fStack_34);
    fVar16 = (float)fVar15;
    if (fVar16 != -1.0) {
      if (fVar16 == 0.0) {
        fVar16 = fStack_34 - *(float *)((int)local_24 + iVar11 + 8);
        fVar1 = fStack_30 - *(float *)((int)local_24 + iVar11 + 0xc);
        fVar2 = fStack_2c - *(float *)((int)local_24 + iVar11 + 0x10);
        fVar16 = SQRT(fVar16 * fVar16 + fVar1 * fVar1 + fVar2 * fVar2);
      }
      iVar7 = Handle_FindMatchingEntry((int)local_24 + iVar11 + 8,0,0);
      if (iVar7 != 0) {
        uVar8 = (**(code **)(*piVar12 + 0x154))();
        iVar9 = Slots_ClassifyTwoCounts(uVar8);
        if (iVar9 == 0) {
          if (iVar7 != iVar6) goto LAB_0080a225;
        }
        else if (iVar9 == 3) {
          fVar16 = fVar16 / 10.0;
        }
        else if (iVar9 == 1) {
          fVar16 = fVar16 * 10.0;
        }
      }
      if (fVar16 < fStack_58) {
        fStack_40 = *(float *)((int)local_24 + iVar11 + 8);
        uStack_5c = (float)((int)uStack_5c + 1);
        fStack_3c = *(float *)((int)local_24 + iVar11 + 0xc);
        fStack_38 = *(float *)((int)local_24 + iVar11 + 0x10);
        iVar11 = iVar11 + 0x24;
        fStack_58 = fVar16;
        goto LAB_0080a060;
      }
    }
LAB_0080a225:
    uStack_5c = (float)((int)uStack_5c + 1);
    iVar11 = iVar11 + 0x24;
  } while( true );
  (**(code **)(*piVar12 + 0x26c))(&puStack_28);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((fStack_44 == DAT_01279cdc) && (fStack_40 == DAT_01279ce0)) && (fStack_3c == DAT_01279ce4)) {
    *(undefined1 *)(in_ECX + 0x40) = 1;
    if (fStack_58 == 0.0) goto LAB_0080a424;
    Table_ForwardIfValid(in_ECX,&fStack_2c);
    cVar3 = Getter_Flag0x442();
    if ((cVar3 == '\0') && (*(char *)((int)fStack_58 + 0x444) == '\0')) {
      iVar11 = (int)fStack_58 + 0x110;
    }
    else {
      iVar11 = (int)fStack_58 + 0xe0;
    }
    uVar22 = 0;
    uVar21 = 0;
    uVar20 = 0;
    uVar19 = 0x41f00000;
    pfVar18 = &fStack_2c;
    uVar8 = (**(code **)(*piVar12 + 0x210))(&local_48,pfVar18,0x41f00000,0,0,0);
    pfVar14 = (float *)(iVar11 + 0x24);
    pfVar10 = &fStack_38;
  }
  else {
    uStack_5c = 900.0;
    if (*(int *)(piVar12[0x76] + 0x200) != 0) {
      uStack_5c = 2500.0;
    }
    fVar15 = (float10)Dist_WeightedSquared(&fStack_44,&fStack_38);
    if (((fVar15 <= (float10)uStack_5c) || (cVar3 = Check_CanUseActionSlot(2), cVar3 == '\0')) ||
       (DAT_01103240 < *(int *)(piVar12[0x76] + 0x200))) {
      *(undefined1 *)(in_ECX + 0x40) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x40) = 1;
    }
    Table_ForwardIfValid(in_ECX,&fStack_2c);
    if (fStack_58 == 0.0) {
      pfVar14 = &fStack_38;
    }
    else {
      cVar3 = Getter_Flag0x442();
      if ((cVar3 != '\0') ||
         (iVar11 = (int)fStack_58 + 0x110, *(char *)((int)fStack_58 + 0x444) != '\0')) {
        iVar11 = (int)fStack_58 + 0xe0;
      }
      pfVar14 = (float *)(iVar11 + 0x24);
    }
    uVar22 = 0;
    uVar21 = 0;
    uVar20 = 0;
    uVar19 = 0x40a00000;
    pfVar18 = &fStack_2c;
    uVar8 = (**(code **)(*piVar12 + 0x210))(&local_4c,pfVar18,0x40a00000,0,0,0);
    pfVar10 = &fStack_44;
  }
  uVar17 = 4;
  GetField0x1D0(pfVar10,pfVar14,4,uVar8);
  Action_TryExecute(pfVar10,pfVar14,uVar17,uVar8,pfVar18,uVar19,uVar20,uVar21,uVar22);
LAB_0080a424:
  local_c = (void *)0xffffffff;
  if (puStack_28 == (undefined4 *)0x0) {
    ExceptionList = local_14;
    return;
  }
  puVar13 = puStack_28;
  if (puStack_28 != local_24) {
    do {
      (**(code **)*puVar13)(0);
      puVar13 = puVar13 + 9;
    } while (puVar13 != local_24);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(puStack_28,DAT_011e86d8);
}



// 0080a480  sr::Bot_Heal::vf32

undefined4 sr::Bot_Heal::vf32(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar1 = (int *)Table_LookupByLow16B();
    piVar2 = (int *)GetField0x1D0();
    if ((*piVar2 == 0) && (*(char *)(piVar1[0x76] + 0x17f) == '\0')) {
      Obj_ComputeBoundsFromVtbl();
    }
    uVar3 = (**(code **)(*piVar1 + 0x154))();
    fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar3);
    (**(code **)(*piVar1 + 0x224))((float)(fVar4 * (float10)*(float *)(in_ECX + 0x30)));
  }
  return 1;
}



// 0080a500  sr::Bot_Heal::vf36

void sr::Bot_Heal::vf36(void)

{
  gaia::State_nullLower::vf36();
  Obj_ComputeBoundsFromVtbl();
  return;
}



// 0080a510  Global_ReleaseObj1959598

/* AI guess (low): Unk_Empty_0080a510 - Tiny body, no callees
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959598(void)

{
  if (DAT_01959598 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959598)(1);
  }
  DAT_01959598 = (undefined4 *)0x0;
  return;
}



// 0080a530  sr::Bot_Search::ctor_dtor

void sr::Bot_Search::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b3e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x10] != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0080a5a0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 0080a5b0  sr::Bot_Search::vf41

void sr::Bot_Search::vf41(void)

{
  return;
}



// 0080a610  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b418;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  *in_ECX = sr::Bot_Search::vftable;
  in_ECX[9] = 1;
  in_ECX[0xd] = 0;
  in_ECX[0xb] = 0x447a0000;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  local_4 = 0;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011032b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar3 = Ctor_InitCriticalSections(uVar1);
  in_ECX[0x10] = uVar3;
  in_ECX[0x15] = 0;
  ExceptionList = local_c;
  return;
}



// 0080a6e0  sr::Bot_Search::vf00

void sr::Bot_Search::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080a710  sr::Bot_Search::vf01

void sr::Bot_Search::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01959598);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 0080a740  gaia::State::vf02
// (thunk/external - skipped)

// 0080a790  sr::Bot_Search::vf3B

float10 sr::Bot_Search::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  short *psVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar7 + 0x24c))(1);
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar7 + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar4);
    if ((cVar1 != '\0') &&
       ((*(char *)(iVar3 + 0x148) != '\0' || (*(char *)(iVar3 + 0x495) == '\0'))))
    goto LAB_0080a8c7;
  }
  puVar5 = (uint *)(**(code **)(*piVar7 + 0x19c))();
  if (((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] == *puVar5) &&
     (((int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2] != (int *)0x0 &&
      (psVar6 = (short *)(**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2] + 0x20c))(),
      *psVar6 != 0)))) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    fVar8 = (float10)Obj_ScaleIfActive(in_ECX,*(undefined4 *)(in_ECX + 0x2c),&DAT_01279cdc);
    return fVar8;
  }
LAB_0080a8c7:
  return (float10)0;
}



// 0080a8d0  sr::Bot_Search::vf17

void sr::Bot_Search::vf17(void)

{
  double dVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  dVar1 = *(double *)(iVar4 + 0x30);
  uVar2 = Rand_NextWord();
  *(float *)(in_ECX + 0x54) = ((float)dVar1 + 3.0) - (float)uVar2 * DAT_0126e4b8 * 3.0;
  return;
}



// 0080a980  sr::Bot_Search::vf18

void sr::Bot_Search::vf18(void)

{
  uint uVar1;
  uint *puVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar3 + 0x19c))();
  if (((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
     ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != 0)) {
    *(undefined4 *)((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] + 0x354) = 0;
  }
  return;
}



// 0080aa10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b464;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011032b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Search");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959598 = ctor_dtor(local_24,DAT_01279d74,0x11,0x216,2,&DAT_00f4f8a0,&LAB_0080a760,2,
                           &DAT_011032b8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080ab10  Actor_UpdateTargetTick

/* AI guess (low): Unk_CallsPair_0080ab10 - Calls two helpers, no strings
   AI guess (low): Actor_UpdateTargetTick - calls many actor helpers, no strings
   AI name (med): Calls many actor helpers for target update */

void Actor_UpdateTargetTick(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auStack_342 [2];
  int *piStack_340;
  undefined1 auStack_330 [4];
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  double dStack_320;
  undefined1 auStack_314 [4];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [8];
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [196];
  undefined1 auStack_224 [60];
  undefined1 auStack_1e8 [196];
  undefined1 auStack_124 [60];
  undefined1 auStack_e8 [204];
  void *local_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5b4ac;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  puVar5 = (uint *)(**(code **)(*piVar11 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_342 + -0xe));
  piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  (**(code **)(*piVar1 + 0x200))();
  iVar6 = Pool_ReleaseInactiveNodes();
  if (iVar6 < 1) {
LAB_0080ac31:
    (**(code **)(*piVar1 + 0x20c))();
    iVar6 = HandleTable_GetObjectByHandle2();
    if (iVar6 == 0) {
      ExceptionList = local_1c;
      return;
    }
  }
  else {
    (**(code **)(*piVar1 + 0x200))();
    iVar6 = Pool_ReleaseInactiveNodes();
    iVar7 = Rand_NextWord();
    (**(code **)(*piVar1 + 0x200))();
    iVar6 = List_GetNthValidEntry(iVar7 % iVar6);
    if (iVar6 == 0) goto LAB_0080ac31;
  }
  iVar7 = (**(code **)(*piVar11 + 0x1cc))();
  uStack_32c = *(undefined4 *)(iVar7 + 0x24);
  uStack_328 = *(undefined4 *)(iVar7 + 0x28);
  uStack_324 = *(undefined4 *)(iVar7 + 0x2c);
  uStack_310 = 0;
  uStack_30c = 0;
  uStack_308 = 0;
  uStack_304 = 0;
  uStack_300 = 0;
  uStack_14 = 0;
  puVar20 = auStack_314;
  (**(code **)(*piVar11 + 0x26c))(puVar20);
  piVar2 = DAT_0127905c;
  iVar7 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar7 == 0) {
    piStack_340 = (int *)0x0;
  }
  else {
    (**(code **)(*piVar2 + 0x25c))(0);
    piStack_340 = (int *)HandleTable_Lookup();
  }
  cVar3 = Obj_TestRadiusSubobject84(auStack_330,0);
  if (cVar3 == '\0') {
    Obj_ResetState();
    iVar7 = **(int **)(DAT_01279d80 + 0x3c0);
    uVar18 = 0;
    uVar17 = 0x41200000;
    uVar16 = 0;
    uVar15 = 0;
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
    iVar14 = iVar6;
    uVar8 = (**(code **)(*piVar11 + 0x210))(&uStack_300,iVar6,0,0,0x41200000,0);
    uVar9 = (**(code **)(*piVar11 + 0x154))(uVar8);
    uVar8 = *(undefined4 *)(iVar7 + 0x178);
    uVar13 = 0xc;
    uVar10 = Vec_ConvertWithLookup(auStack_2f4,iVar6,&uStack_32c,uVar8);
    std::bad_alloc::ctor_dtor
              (&uStack_32c,uVar10,uVar8,uVar13,uVar9,iVar14,uVar15,uVar16,uVar17,uVar18,puVar20);
    Obj_TryLockAndNotify
              (auStack_2e8,*(undefined4 *)(piVar11[0x76] + 0x20),
               *(undefined4 *)(piVar11[0x76] + 0x14c));
  }
  else {
    if ((piStack_340 != (int *)0x0) && (cVar3 = Class_HasValidHandle44C(), cVar3 == '\0')) {
      iVar7 = (**(code **)(*piStack_340 + 0x8c))(auStack_224);
      fVar12 = (float10)Dist_WeightedSquared(auStack_330,iVar7 + 0x24);
      if (fVar12 < (float10)400.0) {
        Obj_ResetState();
        iVar7 = piVar11[0x76];
        puVar19 = auStack_124;
        puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,2);
        (**(code **)(*piStack_340 + 0x8c))(puVar19);
        uVar15 = 0;
        uVar13 = 0x41c80000;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = (**(code **)(*piVar11 + 0x210))(&uStack_328,iVar6,0,0,0x41c80000,0);
        uVar8 = (**(code **)(*piVar11 + 0x154))(uVar8);
        std::bad_alloc::ctor_dtor
                  (&uStack_32c,iVar7 + 0x24,piVar1[0x5e],3,uVar8,uVar9,uVar10,uVar13,uVar15,puVar19,
                   puVar20);
        Obj_TryLockAndNotify
                  (auStack_1e8,*(undefined4 *)(piVar11[0x76] + 0x20),
                   *(undefined4 *)(piVar11[0x76] + 0x14c));
        goto LAB_0080af73;
      }
    }
    Obj_ResetState();
    uVar15 = 0;
    uVar13 = 0x41a00000;
    uVar10 = 0;
    uVar9 = 0;
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,3);
    uVar8 = (**(code **)(*piVar11 + 0x210))(auStack_2fc,iVar6,0,0,0x41a00000,0);
    uVar8 = (**(code **)(*piVar11 + 0x154))(uVar8);
    std::bad_alloc::ctor_dtor
              (&uStack_32c,&uStack_32c,piVar1[0x5e],0xb,uVar8,iVar6,uVar9,uVar10,uVar13,uVar15,
               puVar20);
    Obj_TryLockAndNotify
              (auStack_e8,*(undefined4 *)(piVar11[0x76] + 0x20),
               *(undefined4 *)(piVar11[0x76] + 0x14c));
  }
LAB_0080af73:
  uStack_14 = uStack_14 & 0xffffff00;
  Obj_ReleaseMembers();
  *(undefined1 *)(in_ECX + 0x50) = 1;
  dStack_320 = *(double *)(piVar11 + 0xc);
  iVar6 = Rand_NextWord();
  uStack_14 = 0xffffffff;
  *(float *)(in_ECX + 0x54) = (float)(iVar6 % 5) + (float)dStack_320;
  Vec_DestroyElements();
  ExceptionList = local_1c;
  return;
}



// 0080aff0  sr::Bot_Search::vf36

void sr::Bot_Search::vf36(void)

{
  gaia::State_nullLower::vf36();
  Actor_UpdateTargetTick();
  return;
}



// 0080b000  sr::Bot_Search::vf32

undefined4 sr::Bot_Search::vf32(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined1 auStack_64 [4];
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf32(DAT_01106d90 ^ (uint)(auStack_64 + -0x1c));
  if (*(char *)(in_ECX + 0x28) == '\0') {
    ExceptionList = local_c;
    return 1;
  }
  piVar2 = (int *)Table_LookupByLow16B();
  piVar3 = (int *)GetField0x1D0();
  if (*piVar3 != 0) goto LAB_0080b285;
  if (*(char *)(in_ECX + 0x50) == '\0') {
    local_6c = *(double *)(piVar2 + 0xc);
    iVar5 = *DAT_01277b7c;
    uVar4 = (**(code **)(*piVar2 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar5 + 0x8c))(0x1b,uVar4);
    uStack_70 = (float)local_6c;
    if (fVar8 + (float10)*(float *)(in_ECX + 0x54) < (float10)uStack_70) {
      Actor_UpdateTargetTick();
    }
    goto LAB_0080b285;
  }
  cVar1 = Lock_TryEnterRecordThread();
  if (cVar1 == '\0') goto LAB_0080b285;
  if (*(int *)(*(int *)(in_ECX + 0x40) + 0x1a0) == 3) {
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    puVar15 = local_60;
    local_4 = 0;
    (**(code **)(*piVar2 + 0x26c))(puVar15);
    Class_SetHandle(0xfe);
    iVar5 = (**(code **)(*piVar2 + 0x1cc))();
    uVar4 = gaia::AIMap_PositionInfo::ctor_dtor(iVar5 + 0x24,0x41200000,3,auStack_64 + -0x10);
    puStack_8._0_1_ = 1;
    Vec_PushBack0x24(uVar4);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    gaia::AIMap_PositionInfo::ctor_dtor();
    iVar5 = Vec32_Count();
    iVar6 = Rand_NextWord();
    iVar5 = Table_GetElement0x20(iVar6 % iVar5);
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x41200000;
    uVar4 = (**(code **)(*piVar2 + 0x210))(&uStack_70,auStack_64,0x41200000,0,0,0);
    uVar9 = 0xc;
    iVar5 = iVar5 + 0x14;
    iVar6 = (int)uStack_70 + 0x94;
    GetField0x1D0(iVar6,iVar5,0xc,uVar4);
    Action_TryExecute(iVar6,iVar5,uVar9,uVar4,uVar11,uVar12,uVar13,uVar14,puVar15);
    *(undefined1 *)(in_ECX + 0x50) = 0;
LAB_0080b26d:
    local_4 = 0xffffffff;
    Vec_DestroyElements();
  }
  else {
    iVar5 = *(int *)(*(int *)(in_ECX + 0x40) + 0x1a0);
    if (iVar5 == 2) {
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_4 = iVar5;
      (**(code **)(*piVar2 + 0x26c))(local_48);
      iVar7 = piVar2[0x76];
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0x41a00000;
      puVar10 = &local_4c;
      iVar6 = (int)&local_6c + 4;
      uVar4 = (**(code **)(*piVar2 + 0x210))(iVar6,puVar10,0x41a00000,0,0,0);
      uVar9 = 7;
      iVar5 = iVar7 + 0x94;
      iVar7 = iVar7 + 0x94;
      GetField0x1D0(iVar7,iVar5,7,uVar4);
      Action_TryExecute(iVar7,iVar5,uVar9,uVar4,iVar6,puVar10,uVar11,uVar12,uVar13);
      *(undefined1 *)(in_ECX + 0x50) = 0;
      (**(code **)(*piVar2 + 0x19c))();
      iVar5 = Table_LookupByLow16KeyC();
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x354) = 0;
      }
      goto LAB_0080b26d;
    }
  }
  ::w_LeaveCriticalSection();
LAB_0080b285:
  uVar4 = (**(code **)(*piVar2 + 0x154))();
  fVar8 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
  (**(code **)(*piVar2 + 0x224))((float)(fVar8 * (float10)*(float *)(in_ECX + 0x30)));
  ExceptionList = local_c;
  return 1;
}



// 0080b2f0  Global_ReleaseSingleton_195959c

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_195959c(void)

{
  if (DAT_0195959c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195959c)(1);
  }
  DAT_0195959c = (undefined4 *)0x0;
  return;
}



// 0080b320  gaia::State_nullLower::vf36
// (thunk/external - skipped)

// 0080b330  sr::Bot_Close::vf17

void sr::Bot_Close::vf17(void)

{
  return;
}



// 0080b340  sr::Bot_Close::vf41

void sr::Bot_Close::vf41(void)

{
  return;
}



// 0080b3d0  sr::Bot_Close::vf00

void sr::Bot_Close::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080b470  sr::Bot_Close::vf01

void sr::Bot_Close::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_0195959c);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x2fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x10);
  }
  return;
}



// 0080b4d0  sr::Bot_Close::vf02

void sr::Bot_Close::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x10);
  }
  return;
}



// 0080b500  sr::Bot_Close::vf3B

float10 sr::Bot_Close::vf3B(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  double dVar10;
  int iStack_3c;
  double local_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  piVar4 = (int *)(**(code **)(*piVar7 + 0x24c))(1);
  local_38 = 1.0;
  if (((piVar4 != (int *)0x0) &&
      (dVar10 = (double)*(float *)(in_ECX + 0x50) + 5.0,
      dVar10 < *(double *)(piVar7 + 0xc) || dVar10 == *(double *)(piVar7 + 0xc))) &&
     ((*(char *)(piVar7[0x76] + 0x1e8) != '\0' ||
      ((((cVar2 = Obj_GetNestedFlag16A(), cVar2 == '\0' ||
         (cVar2 = (**(code **)(*piVar4 + 0x28))(), cVar2 != '\0')) ||
        ((*(char *)(piVar7[0x76] + 799) != '\0' &&
         (fVar1 = *(float *)(piVar7[0x76] + 0x280), (float)piVar4[0xcb] <= fVar1 * fVar1)))) &&
       (((cVar2 = Obj_GetNestedFlag16A(), cVar2 == '\0' ||
         (cVar2 = (**(code **)(*piVar4 + 0x28))(), cVar2 != '\0')) ||
        ((((float)piVar4[0x138] / (float)piVar4[0x139] <= 0.5 ||
          (0.5 <= *(float *)(piVar7[0x76] + 0x138) / *(float *)(piVar7[0x76] + 0x13c))) &&
         ((*(byte *)(*(int *)(piVar7[0x76] + 0x254) + 0x548) & 8) == 0)))))))))) {
    if (*(char *)(piVar7[0x76] + 0x1e3) != '\0') {
      iVar6 = *DAT_0127905c;
      uVar5 = (**(code **)(*piVar7 + 0x154))();
      iVar6 = (**(code **)(iVar6 + 0x278))(uVar5);
      if (iVar6 != 0) {
        Pool_PopVec3(auStack_1c);
        iVar6 = (**(code **)(*piVar7 + 0x1cc))();
        fVar8 = (float10)Vec3_DistanceAbsY(iVar6 + 0x24,auStack_1c);
        Bounds_ComputeMaxExtent(auStack_10);
        fVar9 = (float10)w__CIsqrt();
        if ((float)((float10)(double)fVar8 - fVar9) < 30.0) goto LAB_0080b94b;
      }
      in_ECX = iStack_3c;
    }
    cVar2 = (**(code **)(*piVar4 + 0x28))();
    if ((((cVar2 == '\0') || (cVar2 = Obj_HasPendingEntries(), cVar2 == '\0')) ||
        (*(char *)(piVar7[0x76] + 0x1e8) != '\0')) ||
       ((cVar2 = Getter_FlagAt0x443(), cVar2 == '\0' ||
        (4.0 < (float)piVar4[0xcb] || (float)piVar4[0xcb] == 4.0)))) {
      if (((float)piVar4[0x138] / (float)piVar4[0x139] < 0.35) ||
         ((cVar2 = (**(code **)(*piVar4 + 0x28))(), cVar2 != '\0' && ((float)piVar4[0xcb] < 400.0)))
         ) {
        local_38 = 2.0;
        cVar2 = (**(code **)(*piVar4 + 0x28))();
        if (cVar2 != '\0') {
          (**(code **)(*piVar7 + 0x284))();
          iVar6 = Handle_ResolveAtOffset0C();
          if (iVar6 != 0) {
            (**(code **)(*piVar7 + 0x284))();
            iVar6 = Handle_ResolveAtOffset0C();
            if (*(int *)(iVar6 + 0x388) == 4) {
              local_38 = 4.0;
            }
          }
        }
      }
      if ((*(char *)(piVar7[0x76] + 0x1e3) != '\0') ||
         ((cVar2 = (**(code **)(*piVar4 + 0x28))(), cVar2 != '\0' && (900.0 < (float)piVar4[0xcb])))
         ) {
        local_38 = local_38 * 0.75;
      }
      if ((piVar4[0x11a] < 2) && (0.6 < (float)piVar4[0x118])) {
        Getter_SelectActiveBuffer();
        fVar8 = (float10)Vec_GetCachedLength();
        iVar6 = Class_SelectSubobjectByFlag();
        uStack_28 = *(undefined4 *)(iVar6 + 0x24);
        uStack_24 = *(undefined4 *)(iVar6 + 0x28);
        uStack_20 = *(undefined4 *)(iVar6 + 0x2c);
        if ((float)fVar8 < 5.0) {
          fVar8 = (float10)Obj_ScaleIfActive(in_ECX,(float)((double)*(float *)(in_ECX + 0x2c) *
                                                           local_38),&uStack_28);
          return fVar8;
        }
        fVar8 = (float10)Obj_ScaleIfActive(in_ECX,(float)(((100.0 - (double)(float)fVar8) / 100.0) *
                                                          (double)*(float *)(in_ECX + 0x2c) *
                                                         local_38),&uStack_28);
        return fVar8;
      }
    }
  }
LAB_0080b94b:
  return (float10)0;
}



// 0080b960  sr::Bot_Close::vf37

void sr::Bot_Close::vf37(void)

{
  gaia::State_nullLower::vf37();
  return;
}



// 0080b9a0  sr::Bot_Close::vf18

void sr::Bot_Close::vf18(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(float *)(in_ECX + 0x50) = (float)*(double *)(iVar2 + 0x30);
  return;
}



// 0080ba90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b534;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011032ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Close");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195959c = ctor_dtor(local_24,DAT_01279d74,0x11,0x1fd,3,&DAT_00f4f9d4,&LAB_0080ba00,2,
                           &DAT_011032f0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080bb90  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_56 [2];
  int local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  void *pvStack_18;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_54 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_54 != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar8 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_56 + -0x12));
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  ppuStack_38 = (undefined **)0x0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar8 + 0x26c))(auStack_4c);
  uVar12 = 0x40000000;
  cVar1 = Obj_GetNestedFlag16A();
  if (cVar1 != '\0') {
    uVar12 = 0x40c00000;
    Class_SetHandle(0xfe);
    cVar1 = Getter_Flag0x442();
    if ((cVar1 != '\0') || (iVar7 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
      iVar7 = iVar3 + 0xe0;
    }
    ppuStack_38 = vftable;
    Class_SetHandle(0xff);
    uStack_30 = *(undefined4 *)(iVar7 + 0x24);
    uStack_2c = *(undefined4 *)(iVar7 + 0x28);
    uStack_28 = *(undefined4 *)(iVar7 + 0x2c);
    uStack_24 = 0x40000000;
    uStack_20 = 100;
    uStack_34 = 0;
    uStack_1c = 0;
    local_c._0_1_ = 1;
    Vec_PushBack0x24(&ppuStack_38);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    ctor_dtor();
  }
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar7 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar7 = iVar3 + 0xe0;
  }
  uVar4 = Handle_FindMatchingEntry(iVar7 + 0x24,0x40000000,0);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar7 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar7 = iVar3 + 0xe0;
  }
  uVar11 = 1;
  puVar10 = auStack_50;
  piVar9 = &local_54;
  uVar5 = (**(code **)(*piVar8 + 0x210))(piVar9,puVar10,uVar12,1,uVar4,0);
  cVar1 = Obj_HasPendingEntries(uVar5);
  iVar6 = (-(uint)(cVar1 != '\0') & 0xfffffffb) + 6;
  iVar7 = iVar7 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar7,iVar6);
  Action_TryExecute(iVar3,iVar7,iVar6,uVar5,piVar9,puVar10,uVar12,uVar11,uVar4);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// 0080bdd0  sr::Bot_Close::vf32

undefined4 sr::Bot_Close::vf32(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int in_ECX;
  float10 fVar12;
  float fVar13;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) != '\0') {
    piVar5 = (int *)Table_LookupByLow16B();
    iVar6 = (**(code **)(*piVar5 + 0x24c))(1);
    if ((iVar6 != 0) && (iVar6 = (**(code **)(*piVar5 + 0x24c))(1), iVar6 != 0)) {
      cVar4 = Getter_Flag0x442();
      if ((cVar4 != '\0') || (iVar10 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
        iVar10 = iVar6 + 0x170;
      }
      Vec3_ToYawPitch(iVar10 + 0x6c);
      uStack_20 = uStack_38;
      uStack_1c = uStack_34;
      fStack_18 = fStack_30;
      cVar4 = Getter_Flag0x442();
      if ((cVar4 != '\0') || (iVar10 = iVar6 + 0x110, *(char *)(iVar6 + 0x444) != '\0')) {
        iVar10 = iVar6 + 0xe0;
      }
      fVar13 = *(float *)(iVar6 + 0x74) - *(float *)(iVar10 + 0x24);
      fVar2 = *(float *)(iVar6 + 0x78) - *(float *)(iVar10 + 0x28);
      fStack_c = *(float *)(iVar6 + 0x7c) - *(float *)(iVar10 + 0x2c);
      fVar3 = 1.0 / SQRT(fVar13 * fVar13 + fVar2 * fVar2 + fStack_c * fStack_c);
      fStack_44 = fVar13 * fVar3 + *(float *)(iVar10 + 0x24);
      fStack_40 = fVar2 * fVar3 + *(float *)(iVar10 + 0x28);
      fStack_3c = fStack_c * fVar3 + *(float *)(iVar10 + 0x2c);
      if (((*(char *)(iVar6 + 0x446) != '\0') ||
          (cVar4 = AIMap_PositionInfo_Init
                             (iVar6 + 0x74,&fStack_44,*(undefined4 *)(piVar5[0x76] + 0x178),0),
          cVar4 == '\0')) || (fStack_30 <= 2.0)) {
        GetField0x1D0();
        cVar4 = Actor_GetStateFlag();
        if (cVar4 == '\0') {
          piVar9 = (int *)GetField0x1D0();
          if ((*piVar9 == 0) &&
             (((*(char *)(iVar6 + 0x446) == '\0' || (64.0 < *(float *)(iVar6 + 0x32c))) ||
              (cVar4 = Getter_FlagAt0x443(), cVar4 == '\0')))) {
            gaia::AIMap_PositionInfo::ctor_dtor();
          }
        }
        else {
          iVar10 = Class_SelectSubobjectByFlag();
          fVar13 = 0.0;
          iVar8 = GetField0x1D0();
          if (*(int *)(iVar8 + 0x2c) != -1) {
            iVar8 = GetField0x1D0();
            fStack_14 = *(float *)(iVar10 + 0x24) - *(float *)(iVar8 + 0x3c);
            fStack_10 = *(float *)(iVar10 + 0x28) - *(float *)(iVar8 + 0x40);
            fStack_c = *(float *)(iVar10 + 0x2c) - *(float *)(iVar8 + 0x44);
            fVar12 = (float10)w__CIsqrt();
            fVar13 = (float)fVar12;
          }
          uStack_54 = (double)(fVar13 + fVar13);
          GetField0x1D0();
          fVar12 = (float10)Obj_GetLockedFloat0xA64();
          if ((float10)uStack_54 < fVar12) {
            *(float *)(in_ECX + 0x50) = (float)*(double *)(piVar5 + 0xc);
          }
          if (((double)fStack_30 < uStack_54) ||
             (((piVar9 = (int *)GetField0x1D0(), *piVar9 == 0 &&
               (cVar4 = Obj_HasPendingEntries(), cVar4 == '\0')) &&
              (((*(char *)(iVar6 + 0x446) == '\0' ||
                (cVar4 = Obj_HasPendingEntries(), cVar4 == '\0')) &&
               (*(float *)(piVar5[0x76] + 0x290) < fStack_30)))))) {
            gaia::AIMap_PositionInfo::ctor_dtor();
          }
          iVar10 = *piVar5;
          uVar7 = (**(code **)(iVar10 + 0x154))();
          fVar12 = (float10)Scale_VirtCallTimesFloat(uVar7);
          (**(code **)(iVar10 + 0x224))((float)fVar12);
        }
      }
      else {
        uStack_54 = (double)fStack_30 * 0.5;
        if (1.0 <= uStack_54) {
          uStack_54 = 1.0;
        }
        uVar7 = (**(code **)(*piVar5 + 0x154))();
        fVar12 = (float10)Scale_VirtCallTimesFloat(uVar7);
        fStack_24 = (float)(fVar12 * (float10)uStack_54);
        uStack_2c = 0;
        uStack_28 = 0;
        (**(code **)(*piVar5 + 0x1e4))(&uStack_2c);
        (**(code **)(*piVar5 + 0x1e8))(&fStack_24);
        GetField0x1D0();
        Obj_ResetCollections();
      }
      if ((((*(char *)(piVar5[0x76] + 0x1e7) != '\0') &&
           (cVar4 = Check_CanUseActionSlot(4), cVar4 != '\0')) && (*(char *)(iVar6 + 0x440) != '\0')
          ) && ((iVar10 = Getter_SelectActiveBuffer(), 225.0 < *(float *)(iVar10 + 0xc) &&
                (cVar4 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x3f800000), cVar4 != '\0')))) {
        uStack_4c = *(undefined8 *)(piVar5 + 0xc);
        cVar4 = Wrap_RandCheckThreshold(&uStack_4c,0x3f800000);
        if (cVar4 != '\0') {
          Action_TryCommitIfUsable(4);
          dVar1 = *(double *)(piVar5 + 0xc);
          *(undefined1 *)(in_ECX + 0x4c) = 0;
          *(float *)(in_ECX + 0x48) = (float)dVar1;
        }
      }
      cVar4 = Obj_HasPendingEntries();
      if (((cVar4 == '\0') && (fVar12 = (float10)Lerp_ComputeFraction(), (float10)0.5 < fVar12)) &&
         ((cVar4 = Slots_FindMatchingId((int)register0x00000010 + -0x5c), cVar4 != '\0' &&
          (((*(char *)(piVar5[0x76] + 0x44d) == '\0' && (*(char *)(iVar6 + 0x440) != '\0')) &&
           (iVar6 = Getter_SelectActiveBuffer(), 100.0 < *(float *)(iVar6 + 0xc))))))) {
        Timer_TryTickInterval(0x13);
      }
      GetField0x1D0();
      cVar4 = Actor_GetStateFlag();
      if (cVar4 != '\0') {
        iVar6 = (int)register0x00000010 + -0x58;
        GetField0x1D0(iVar6);
        puVar11 = (uint *)Slot_ReadSeqWithLock(iVar6);
        if ((((*puVar11 >> 2 & 1) == 0) &&
            (puVar11 = (uint *)(**(code **)(*piVar5 + 0x210))(&uStack_54), (*puVar11 >> 2 & 1) != 0)
            ) && (cVar4 = Check_CanUseActionSlot(1), cVar4 != '\0')) {
          uVar7 = 0;
          GetField0x1D0(0);
          AIPath_FindNearestWaypoint(uVar7);
        }
      }
    }
  }
  return 1;
}



// 0080c3b0  Singleton_ReleaseAndClear_3

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear_3(void)

{
  if (DAT_019595a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a0)(1);
  }
  DAT_019595a0 = (undefined4 *)0x0;
  return;
}



// 0080c3e0  sr::Bot_Guard::vf17

void sr::Bot_Guard::vf17(void)

{
  return;
}



// 0080c3f0  sr::Bot_Guard::vf41

void sr::Bot_Guard::vf41(void)

{
  return;
}



// 0080c450  sr::Bot_Guard::ctor_dtor

void sr::Bot_Guard::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x13] = DAT_01279cdc;
  in_ECX[0x14] = DAT_01279ce0;
  in_ECX[0x15] = DAT_01279ce4;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0xb] = 0x447a0000;
  in_ECX[0x19] = 0xc2c80000;
  return;
}



// 0080c510  sr::Bot_Guard::vf00

void sr::Bot_Guard::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080c570  sr::Bot_Guard::vf01

void sr::Bot_Guard::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_019595a0);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,8);
  }
  return;
}



// 0080c5d0  sr::Bot_Guard::vf02

void sr::Bot_Guard::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x44);
  }
  return;
}



// 0080c610  sr::Bot_Guard::vf3A

undefined4 sr::Bot_Guard::vf3A(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  puVar3 = (uint *)(**(code **)(*piVar5 + 0x198))();
  piVar4 = (int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] != *puVar3) {
    piVar4 = (int *)0x0;
  }
  if ((*(char *)(piVar5[0x76] + 0x1e3) == '\0') &&
     ((piVar4 == (int *)0x0 || (cVar1 = (**(code **)(*piVar4 + 0x200))(), cVar1 == '\0')))) {
    return *(undefined4 *)(in_ECX + 0x34);
  }
  return 1;
}



// 0080c6e0  sr::Bot_Guard::vf3B

/* WARNING: Removing unreachable block (ram,0x0080c7fc) */
/* WARNING: Removing unreachable block (ram,0x0080c807) */
/* WARNING: Removing unreachable block (ram,0x0080c825) */

float10 sr::Bot_Guard::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  short *psVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uStack_1c;
  int *local_14;
  int local_10 [4];
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_10[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_10[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_14;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1);
  if (*(char *)(piVar6[0x76] + 0x1e3) != '\0') {
    uStack_1c = *(undefined4 *)(in_ECX + 0x2c);
    fVar8 = (float10)Obj_ScaleIfActive(in_ECX,uStack_1c,in_ECX + 0x4c);
    return fVar8;
  }
  (**(code **)(*piVar6 + 0x198))();
  piVar4 = (int *)Handle_ResolveC();
  if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x200))(), cVar1 != '\0')) {
    if ((float)*(double *)(piVar6 + 0xc) < *(float *)(in_ECX + 100) + 5.0) goto LAB_0080c8d4;
    (**(code **)(*piVar4 + 0x204))(local_10,&uStack_1c,(int)local_10 + -0xd);
    uVar5 = Vec3_GetFloatMaxStatic();
    cVar1 = Vec3_IsDifferent(uVar5);
    if (cVar1 != '\0') goto LAB_0080c8d4;
  }
  if (iVar3 != 0) {
    uVar5 = (**(code **)(*piVar6 + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar5);
    if (cVar1 != '\0') goto LAB_0080c8d4;
  }
  cVar1 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x3f800000);
  if (cVar1 == '\0') {
    (**(code **)(*piVar6 + 0x19c))();
    piVar6 = (int *)Table_LookupByLow16KeyC();
    if ((piVar6 != (int *)0x0) && (psVar7 = (short *)(**(code **)(*piVar6 + 0x20c))(), *psVar7 == 0)
       ) {
      fVar8 = (float10)Obj_ScaleIfActive(in_ECX,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0x4c);
      return fVar8;
    }
  }
LAB_0080c8d4:
  return (float10)0;
}



// 0080c8e0  sr::Bot_Guard::vf37

void sr::Bot_Guard::vf37(void)

{
  uint uVar1;
  int in_ECX;
  
  gaia::State_nullLower::vf37();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x20)) {
    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x159) = 1;
    return;
  }
  uRam00000159 = 1;
  return;
}



// 0080c940  sr::Bot_Guard::vf18

void sr::Bot_Guard::vf18(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(float *)(in_ECX + 100) = (float)*(double *)(iVar2 + 0x30);
  return;
}



// 0080c9a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b5a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103324,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Guard");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595a0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1fb,2,&DAT_00f4fb04,&LAB_0080c540,2,
                           &DAT_01103328);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080caa0  Actor_UpdateBoundsAndSpeed

/* AI guess (low): Actor_UpdateBoundsAndSpeed - Updates bounds and speed using float defaults of max
   value
   AI name (med): updates bounds and speed via vtable helpers */

void Actor_UpdateBoundsAndSpeed(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int **ppiVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [2];
  undefined4 uStack_38;
  int *piStack_34;
  uint uStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b5c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_2c;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_3c + -0x10));
  (**(code **)(*piVar10 + 0x270))(&local_28);
  (**(code **)(*piVar10 + 0x1cc))();
  puVar3 = (uint *)(**(code **)(*piVar10 + 0x198))();
  piStack_34 = (int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  uStack_30 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
  if (uStack_30 == *puVar3) {
    piVar9 = piStack_34;
  }
  else {
    piVar9 = (int *)0x0;
  }
  if (*(char *)(piVar10[0x76] + 0x1e3) == '\0') {
    if ((piVar9 == (int *)0x0) || (cVar1 = (**(code **)(*piVar9 + 0x200))(), cVar1 == '\0')) {
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      pfVar12 = (float *)(in_ECX + 0x4c);
      if (((*(float *)(in_ECX + 0x4c) == DAT_01279cdc) &&
          (*(float *)(in_ECX + 0x50) == DAT_01279ce0)) &&
         (*(float *)(in_ECX + 0x54) == DAT_01279ce4)) {
        iVar4 = (**(code **)(*piVar10 + 0x1cc))();
        *pfVar12 = *(float *)(iVar4 + 0x24);
        *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar4 + 0x2c);
        if ((DAT_012779b4 & 1) == 0) {
          DAT_012779b4 = DAT_012779b4 | 1;
          DAT_012779a8 = 0.0;
          DAT_012779ac = 0.0;
          DAT_012779b0 = 0.0;
        }
        if (((*pfVar12 == DAT_012779a8) && (*(float *)(in_ECX + 0x50) == DAT_012779ac)) &&
           (*(float *)(in_ECX + 0x54) == DAT_012779b0)) {
          pfVar8 = (float *)Vec3_GetFloatMaxStatic();
          *pfVar12 = *pfVar8;
          *(float *)(in_ECX + 0x50) = pfVar8[1];
          *(float *)(in_ECX + 0x54) = pfVar8[2];
        }
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((*pfVar12 == DAT_01279cdc) && (*(float *)(in_ECX + 0x50) == DAT_01279ce0)) &&
           (*(float *)(in_ECX + 0x54) == DAT_01279ce4)) goto LAB_0080cf48;
      }
      if (*(float *)(in_ECX + 0x40) == 0.0) {
        iVar4 = (**(code **)(*piVar10 + 0x1cc))();
        uVar19 = 0;
        uVar18 = 0;
        uVar17 = 0;
        uVar16 = 0;
        ppiVar15 = &local_2c;
        uVar6 = (**(code **)(*piVar10 + 0x210))(auStack_3c,ppiVar15,0,0,0,0);
        uVar13 = 6;
        iVar4 = iVar4 + 0x24;
        GetField0x1D0(iVar4,pfVar12,6,uVar6);
        Action_TryExecute(iVar4,pfVar12,uVar13,uVar6,ppiVar15,uVar16,uVar17,uVar18,uVar19);
      }
      else {
        iVar4 = (**(code **)(*piVar10 + 0x1cc))();
        uVar6 = *(undefined4 *)(in_ECX + 0x40);
        uVar19 = 0;
        uVar18 = 0;
        uVar17 = 0;
        ppiVar15 = &local_2c;
        uVar13 = (**(code **)(*piVar10 + 0x210))(&uStack_38,ppiVar15,uVar6,0,0,0);
        uVar16 = 7;
        iVar4 = iVar4 + 0x24;
        GetField0x1D0(iVar4,pfVar12,7,uVar13);
        Action_TryExecute(iVar4,pfVar12,uVar16,uVar13,ppiVar15,uVar6,uVar17,uVar18,uVar19);
        piStack_34 = (int *)*(undefined8 *)(piVar10 + 0xc);
        uStack_30 = (uint)((ulonglong)*(undefined8 *)(piVar10 + 0xc) >> 0x20);
        fVar11 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0x44),
                                              *(undefined4 *)(in_ECX + 0x48));
        *(float *)(in_ECX + 0x60) =
             (float)(fVar11 + (float10)(float)(double)CONCAT44(uStack_30,piStack_34));
      }
    }
    else {
      piVar7 = (int *)Gaia_CreateAreaOfOperation(4);
      iVar5 = (**(code **)(*piVar10 + 0x1cc))();
      uVar6 = *(undefined4 *)(in_ECX + 0x40);
      uVar17 = 0;
      ppiVar15 = &local_2c;
      puVar14 = auStack_3c + -4;
      piVar9 = piVar7;
      uVar13 = (**(code **)(*piVar10 + 0x210))(puVar14,ppiVar15,uVar6,0,piVar7,0);
      uVar16 = 3;
      iVar4 = in_ECX + 0x4c;
      iVar5 = iVar5 + 0x24;
      GetField0x1D0(iVar5,iVar4,3,uVar13);
      Action_TryExecute(iVar5,iVar4,uVar16,uVar13,puVar14,ppiVar15,uVar6,uVar17,piVar9);
      uStack_38 = (undefined4)*(undefined8 *)(piVar10 + 0xc);
      piStack_34 = (int *)((ulonglong)*(undefined8 *)(piVar10 + 0xc) >> 0x20);
      fVar11 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0x44),
                                            *(undefined4 *)(in_ECX + 0x48));
      *(float *)(in_ECX + 0x60) =
           (float)(fVar11 + (float10)(float)(double)CONCAT44(piStack_34,uStack_38));
      (**(code **)(*piVar7 + 0x1c))();
    }
  }
  else {
    iVar4 = (**(code **)(*piVar10 + 0x250))();
    if (iVar4 != 0) {
      cVar1 = Getter_Flag0x442();
      if ((cVar1 == '\0') && (*(char *)(iVar4 + 0x444) == '\0')) {
        iVar4 = iVar4 + 0x110;
      }
      else {
        iVar4 = iVar4 + 0xe0;
      }
      iVar5 = (**(code **)(*piVar10 + 0x1cc))();
      uVar19 = 0;
      uVar18 = 0;
      uVar17 = 0;
      uVar16 = 0;
      ppiVar15 = &local_2c;
      uVar6 = (**(code **)(*piVar10 + 0x210))(auStack_3c + -8,ppiVar15,0,0,0,0);
      uVar13 = 7;
      iVar4 = iVar4 + 0x24;
      iVar5 = iVar5 + 0x24;
      GetField0x1D0(iVar5,iVar4,7,uVar6);
      Action_TryExecute(iVar5,iVar4,uVar13,uVar6,ppiVar15,uVar16,uVar17,uVar18,uVar19);
    }
  }
LAB_0080cf48:
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_14;
  return;
}



// 0080cf70  sr::Bot_Guard::vf36

void sr::Bot_Guard::vf36(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int *piVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar4 = (int *)0x0;
  }
  gaia::State_nullLower::vf36();
  Actor_UpdateBoundsAndSpeed();
  puVar3 = (uint *)(**(code **)(*piVar4 + 0x198))();
  if ((((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
      ((int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] != (int *)0x0)) &&
     (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] + 0x200))(),
     cVar1 != '\0')) {
    *(undefined1 *)((int)piVar4 + 0x159) = 0;
  }
  return;
}



// 0080d030  sr::Bot_Guard::vf32

undefined4 sr::Bot_Guard::vf32(void)

{
  int iVar1;
  char extraout_AL;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  gaia::State_nullLower::vf32();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar6 + 0x154))();
  fVar7 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar3);
  (**(code **)(*piVar6 + 0x224))((float)(fVar7 * (float10)*(float *)(in_ECX + 0x30)));
  if (((0.0 < *(float *)(in_ECX + 0x40)) &&
      ((double)*(float *)(in_ECX + 0x60) < *(double *)(piVar6 + 0xc))) &&
     (piVar4 = (int *)GetField0x1D0(), *piVar4 == 0)) {
    Actor_UpdateBoundsAndSpeed();
    return 1;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  iVar1 = in_ECX + 0x4c;
  if (((*(float *)(in_ECX + 0x4c) == DAT_01279cdc) && (*(float *)(in_ECX + 0x50) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x54) == DAT_01279ce4)) {
    return 1;
  }
  piVar4 = (int *)GetField0x1D0();
  if ((*piVar4 == 0) && (0.0 < *(float *)(in_ECX + 0x40))) {
    iVar5 = (**(code **)(*piVar6 + 0x1cc))();
    fVar8 = *(float *)(in_ECX + 0x40);
    fVar7 = (float10)Dist_WeightedSquared(iVar1,iVar5 + 0x24);
    if ((float10)fVar8 * (float10)fVar8 < fVar7) goto LAB_0080d25e;
  }
  GetField0x1D0();
  Actor_GetStateFlag();
  if (extraout_AL == '\0') {
    return 1;
  }
  fVar8 = *(float *)(in_ECX + 0x40);
  if (fVar8 <= 0.0) {
    return 1;
  }
  iVar5 = (**(code **)(*piVar6 + 0x1cc))();
  fVar9 = fVar8;
  fVar7 = (float10)Dist_WeightedSquared(iVar1,iVar5 + 0x24);
  if ((float10)fVar8 * (float10)fVar8 < fVar7) {
    fVar9 = 10.0;
  }
  GetField0x1D0();
  iVar5 = Accessor_GetPlus8();
  fVar7 = (float10)Dist_WeightedSquared(iVar5 + 0x14,iVar1);
  if (fVar7 <= (float10)fVar9 * (float10)fVar9) {
    return 1;
  }
LAB_0080d25e:
  Actor_UpdateBoundsAndSpeed();
  return 1;
}



// 0080d290  Global_ReleaseInstance_0080d290

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_0080d290(void)

{
  if (DAT_019595a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a4)(1);
  }
  DAT_019595a4 = (undefined4 *)0x0;
  return;
}



// 0080d2c0  sr::Bot_MoveToFire::vf17

void sr::Bot_MoveToFire::vf17(void)

{
  return;
}



// 0080d2d0  sr::Bot_MoveToFire::vf18

void sr::Bot_MoveToFire::vf18(void)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * 2.0;
  return;
}



// 0080d2f0  sr::Bot_MoveToFire::vf41

void sr::Bot_MoveToFire::vf41(void)

{
  return;
}



// 0080d3c0  sr::Bot_MoveToFire::vf00

void sr::Bot_MoveToFire::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080d490  sr::Bot_MoveToFire::vf01

void sr::Bot_MoveToFire::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_019595a4);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
  }
  return;
}



// 0080d4f0  sr::Bot_MoveToFire::vf02

void sr::Bot_MoveToFire::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
  }
  return;
}



// 0080d530  sr::Bot_MoveToFire::vf3B

float10 sr::Bot_MoveToFire::vf3B(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  piVar4 = (int *)(**(code **)(*piVar6 + 0x24c))(1);
  iVar1 = piVar6[0x76];
  cVar2 = Obj_GetNestedFlag16A();
  if (((((cVar2 != '\0') && (piVar4 != (int *)0x0)) && (*(char *)((int)piVar6 + 0x159) != '\0')) &&
      ((cVar2 = Obj_HasPendingEntries(), cVar2 != '\0' || (*(char *)(piVar6[0x76] + 0x1e8) == '\0'))
      )) && ((((cVar2 = (**(code **)(*piVar4 + 0x28))(), cVar2 == '\0' ||
               ((cVar2 = Getter_FlagAt0x443(), cVar2 == '\0' || (225.0 <= (float)piVar4[0xcb])))) ||
              (cVar2 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x3f800000), cVar2 != '\0')) &&
             (((((cVar2 = Class_IsSlotActive(0), cVar2 != '\0' && (*(int *)(iVar1 + 0x254) != 0)) &&
                (piVar4[0x11a] < 3)) && (piVar4[0x11b] != 6)) &&
              ((cVar2 = Getter_Flag0x442(), cVar2 != '\0' || (0.5 < (float)piVar4[0x118])))))))) {
    Getter_SelectActiveBuffer();
    fVar7 = (float10)Vec_GetCachedLength();
    fVar8 = *(float *)(in_ECX + 0x2c);
    if (0.5 < (float)piVar4[0x138] / (float)piVar4[0x139]) {
      fVar8 = ((1.0 - ((float)piVar4[0x138] / (float)piVar4[0x139] - 0.5) * 2.0) * 0.25 + 0.75) *
              fVar8;
    }
    if (*(float *)(*(int *)(iVar1 + 0x254) + 0x564) < (float)fVar7) {
      fVar8 = fVar8 * 0.8;
    }
    uVar5 = Vec3_GetFloatMaxStatic();
    fVar7 = (float10)Obj_ScaleIfActive(in_ECX,fVar8,uVar5);
    return fVar7;
  }
  return (float10)0;
}



// 0080d760  sr::Bot_MoveToFire::vf37

void sr::Bot_MoveToFire::vf37(void)

{
  gaia::State_nullLower::vf37();
  return;
}



// 0080d7a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b614;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110335c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_MoveToFire");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595a4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1f9,2,&DAT_00f4fc30,&LAB_0080d430,2,
                           &DAT_01103360);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080d8a0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int in_ECX;
  int *piVar10;
  float fVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar19;
  undefined8 uVar18;
  float fVar20;
  undefined1 auStack_ae [10];
  int local_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  undefined1 local_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined **ppuStack_6c;
  undefined4 uStack_68;
  int *piStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [48];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b64b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_a4 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_a4 == *(int *)(in_ECX + 0x20)) {
    piVar10 = piVar12;
  }
  else {
    piVar10 = (int *)0x0;
  }
  iVar9 = piVar10[0x76];
  iVar6 = (**(code **)(*piVar10 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_ae + -0x12));
  if ((iVar6 != 0) && (Obj_CheckTimeElapsed(0), *(int *)(iVar9 + 0x254) != 0)) {
    iVar7 = (**(code **)(*piVar10 + 0x1cc))();
    local_a4 = *(int *)(iVar7 + 0x24);
    uStack_9c = *(undefined4 *)(iVar7 + 0x2c);
    fStack_a0 = *(float *)(iVar7 + 0x28) - *(float *)(piVar10[0x76] + 0x14c);
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x110, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0xe0;
    }
    uStack_7c = *(undefined4 *)(iVar7 + 0x24);
    uStack_74 = *(undefined4 *)(iVar7 + 0x2c);
    fStack_78 = *(float *)(iVar7 + 0x28) - *(float *)(iVar6 + 0x158);
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    puVar19 = local_94;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar10 + 0x26c))();
    uVar18 = CONCAT44(puVar19,auStack_98);
    (**(code **)(*piVar10 + 0x270))(auStack_98);
    Class_SetHandle(0xfe);
    ppuStack_6c = vftable;
    Class_SetHandle(0xff);
    iStack_5c = local_a4;
    uStack_58 = 0x40000000;
    uStack_54 = 6;
    uStack_68 = 0;
    uStack_50 = 0;
    pvStack_10._0_1_ = 1;
    piStack_60 = piVar12;
    Vec_PushBack0x24(&ppuStack_6c);
    pvStack_10 = (void *)((uint)pvStack_10._1_3_ << 8);
    ctor_dtor();
    iVar9 = *(int *)(iVar9 + 0x254);
    fVar1 = *(float *)(iVar9 + 0x564);
    fVar2 = *(float *)(iVar9 + 0x560);
    fVar11 = fVar1;
    if (30.0 <= fVar1) {
      fVar11 = 30.0;
    }
    fVar20 = fVar2 * 2.5;
    if (fVar2 * 2.5 < fVar11) {
      fVar20 = fVar11;
    }
    fVar20 = fVar20 * 0.9;
    bVar3 = false;
    if ((*(char *)(iVar6 + 0x446) != '\0') ||
       (((*(char *)(piVar10[0x76] + 0x1e8) != '\0' && (*(float *)(iVar6 + 0x32c) < 225.0)) &&
        ((*(int *)(iVar6 + 0x168) == 1 || (*(int *)(iVar6 + 0x168) == 2)))))) {
      fVar20 = *(float *)((int)fStack_a0 + 0x54) * 3.0;
      bVar3 = true;
      if (4.0 < *(float *)((int)fStack_a0 + 0x54)) {
        uStack_70 = *(undefined4 *)(iVar6 + 0x1c);
        fVar20 = 20.0;
        iVar9 = Lookup_GetHandleValue();
        if ((iVar9 != 0) && (*(char *)(iVar6 + 0x446) != '\0')) {
          fStack_78 = *(float *)(iVar6 + 0x1c);
          uVar8 = Lookup_GetHandleValue();
          Obj_EnsureRegistered(uVar8);
        }
      }
    }
    else {
      Class_SetHandle(0xfe);
      cVar4 = Getter_Flag0x442();
      if ((cVar4 != '\0') || (iVar9 = iVar6 + 0x110, *(char *)(iVar6 + 0x444) != '\0')) {
        iVar9 = iVar6 + 0xe0;
      }
      uVar8 = ctor_dtor(iVar9 + 0x24,fVar2,2,&uStack_74);
      pvStack_10._0_1_ = 2;
      Vec_PushBack0x24(uVar8);
      pvStack_10 = (void *)((uint)pvStack_10._1_3_ << 8);
      ctor_dtor();
    }
    Table_ForwardIfValid(fStack_a0,&uStack_9c);
    if ((10.0 < fVar2) ||
       ((((!bVar3 && (*(char *)(piVar10[0x76] + 0x31d) != '\0')) &&
         (*(float *)(iVar6 + 0x32c) < fVar1 * fVar1)) && (*(char *)(iVar6 + 0x446) == '\0')))) {
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 1;
      uVar8 = (**(code **)(*piVar10 + 0x210))(auStack_40,&uStack_9c,fVar20,1,0,0);
      uVar14 = 2;
    }
    else {
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 1;
      if (*(char *)(iVar6 + 0x446) == '\0') {
        uVar8 = (**(code **)(*piVar10 + 0x210))(auStack_48,&uStack_9c,fVar20,1,0,0);
        uVar14 = 1;
      }
      else {
        uVar8 = (**(code **)(*piVar10 + 0x210))(auStack_44,&uStack_9c);
        uVar14 = 6;
      }
    }
    puVar13 = &uStack_7c;
    piVar12 = &local_a4;
    GetField0x1D0(piVar12,puVar13,uVar14,uVar8);
    Action_TryExecute(piVar12,puVar13,uVar14,uVar8,uVar15,uVar16,uVar17,uVar18);
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = pvStack_10;
  return;
}



// 0080dd80  sr::Bot_MoveToFire::vf32

undefined4 sr::Bot_MoveToFire::vf32(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uStack_28;
  undefined8 uStack_24;
  float afStack_1c [3];
  int local_10;
  float fStack_c;
  float afStack_8 [2];
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  iVar6 = piVar3[0x76];
  local_10 = iVar6;
  iVar4 = (**(code **)(*piVar3 + 0x24c))(1);
  if (iVar4 == 0) {
    return 1;
  }
  if (*(int *)(iVar6 + 0x254) == 0) {
    return 1;
  }
  cVar2 = Getter_Flag0x442();
  if ((cVar2 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
    iVar6 = iVar4 + 0xe0;
  }
  Vec3_ComputeDistance(iVar4 + 0x74,iVar6 + 0x24);
  piVar5 = (int *)GetField0x1D0();
  if (*piVar5 == 0) {
    cVar2 = Getter_FlagAt0x443();
    if (((((cVar2 != '\0') && (cVar2 = Obj_HasPendingEntries(), cVar2 != '\0')) &&
         (cVar2 = Range_ContainsFloat(afStack_8), cVar2 != '\0')) &&
        (((0.5 <= afStack_8[0] || (*(char *)(iVar4 + 0x446) != '\0')) &&
         ((afStack_8[0] <= 5.0 || (*(char *)(iVar4 + 0x446) == '\0')))))) &&
       ((cVar2 = (**(code **)(*piVar3 + 0x274))(), cVar2 != '\0' &&
        (*(char *)(iVar4 + 0x4dc) == '\0')))) {
      iVar6 = (**(code **)(*piVar3 + 0x1cc))();
      cVar2 = Sphere_FindContaining(iVar6 + 0x24,6,(int)afStack_1c + -0xd);
      if (cVar2 == '\0') goto LAB_0080dec8;
    }
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
LAB_0080dec8:
  cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000);
  if (cVar2 == '\0') {
    fVar8 = (float10)Obj_GetCachedAngleAtan2();
    uStack_28 = (float)fVar8;
    cVar2 = Math_AnglesWithinTolerance
                      (&uStack_28,afStack_1c + -4,
                       (*(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x48)) / fStack_c);
    if (cVar2 != '\0') {
      uStack_24 = (double)((ulonglong)uStack_24 & 0xffffffff00000000);
      fVar8 = (float10)Angle_ComputeCachedAtan2();
      afStack_1c[0] = (float)fVar8;
      cVar2 = Math_AnglesWithinTolerance
                        (afStack_1c,&uStack_24,
                         (*(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x48)) / fStack_c);
      if (cVar2 != '\0') goto LAB_0080dfba;
    }
    *(undefined4 *)(in_ECX + 0x50) = 0;
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if (cVar2 != '\0') {
      *(undefined4 *)(in_ECX + 0x50) = 0xbf800000;
    }
  }
  else {
LAB_0080dfba:
    fVar8 = (float10)Timer_GetElapsed();
    fVar1 = (float)(fVar8 + (float10)*(float *)(in_ECX + 0x50));
    *(float *)(in_ECX + 0x50) = fVar1;
    afStack_1c[0] = *DAT_01277b7c;
    uStack_24 = (double)fVar1;
    uVar7 = (**(code **)(*piVar3 + 0x154))();
    fVar8 = (float10)(**(code **)((int)afStack_1c[0] + 0x8c))(0xe,uVar7);
    if ((fVar8 * (float10)*(float *)(in_ECX + 0x4c) <= (float10)uStack_24) &&
       (piVar5 = (int *)GetField0x1D0(), *piVar5 == 0)) {
      gaia::AIMap_PositionInfo::ctor_dtor();
    }
  }
  if (*(char *)(in_ECX + 0x58) != '\0') {
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if (((((cVar2 != '\0') && (cVar2 = Range_ContainsFloat(&fStack_c), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000), cVar2 == '\0')) &&
        ((cVar2 = (**(code **)(*piVar3 + 0x274))(), cVar2 != '\0' && (0.5 < fStack_c)))) &&
       (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) {
      GetField0x1D0();
      Obj_ResetCollections();
      *(undefined1 *)(in_ECX + 0x58) = 0;
    }
  }
  uVar7 = (**(code **)(*piVar3 + 0x154))();
  fVar8 = (float10)(**(code **)((int)*DAT_01277b7c + 0x8c))(3,uVar7);
  fVar1 = (float)(fVar8 * (float10)*(float *)(in_ECX + 0x30));
  uStack_24 = (double)CONCAT44(fVar1,(undefined4)uStack_24);
  (**(code **)(*piVar3 + 0x224))(fVar1);
  return 1;
}



// 0080e100  sr::Bot_MoveToFire::vf36

void sr::Bot_MoveToFire::vf36(void)

{
  char cVar1;
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  *(undefined4 *)(in_ECX + 0x54) = 0x3f800000;
  GetField0x1D0();
  cVar1 = Actor_GetStateFlag();
  *(bool *)(in_ECX + 0x58) = cVar1 != '\0';
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// 0080e180  Global_ReleasePtr_019595a8

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_019595a8(void)

{
  if (DAT_019595a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a8)(1);
  }
  DAT_019595a8 = (undefined4 *)0x0;
  return;
}



// 0080e1a0  sr::Bot_MoveToUncover::ctor_dtor

void sr::Bot_MoveToUncover::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b678;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x10] != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0080e210  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 0080e220  sr::Bot_MoveToUncover::vf18

void sr::Bot_MoveToUncover::vf18(void)

{
  return;
}



// 0080e230  sr::Bot_MoveToUncover::vf41

void sr::Bot_MoveToUncover::vf41(void)

{
  return;
}



// 0080e290  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b6a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  *in_ECX = sr::Bot_MoveToUncover::vftable;
  in_ECX[9] = 1;
  in_ECX[0xd] = 1;
  in_ECX[0xb] = 0x43fa0000;
  local_4 = 0;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103398,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar3 = Ctor_InitCriticalSections(uVar1);
  in_ECX[0x10] = uVar3;
  ExceptionList = local_c;
  return;
}



// 0080e350  sr::Bot_MoveToUncover::vf00

void sr::Bot_MoveToUncover::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080e380  sr::Bot_MoveToUncover::vf01

void sr::Bot_MoveToUncover::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_019595a8);
  gaia::State::vf01(param_1,uVar1,param_3);
  return;
}



// 0080e3b0  gaia::State::vf02
// (thunk/external - skipped)

// 0080e3f0  sr::Bot_MoveToUncover::vf3B

float10 sr::Bot_MoveToUncover::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1);
  if ((*(char *)((int)piVar6 + 0x159) != '\0') && (iVar3 != 0)) {
    uVar4 = (**(code **)(*piVar6 + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar4);
    if (((cVar1 != '\0') && (*(int *)(iVar3 + 0x46c) != 6)) &&
       ((cVar1 = Getter_Flag0x442(), cVar1 == '\0' || (*(char *)(iVar3 + 0x495) == '\0')))) {
      uVar4 = *(undefined4 *)(in_ECX + 0x2c);
      uVar5 = Vec3_GetFloatMaxStatic();
      fVar7 = (float10)Obj_ScaleIfActive(in_ECX,uVar4,uVar5);
      return fVar7;
    }
  }
  return (float10)0;
}



// 0080e4c0  sr::Bot_MoveToUncover::vf17

void sr::Bot_MoveToUncover::vf17(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x24c))();
  if (iVar2 != 0) {
    Obj_CheckTimeElapsed(0);
  }
  return;
}



// 0080e530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b6f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103398,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_MoveToUncover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595a8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1f7,2,&DAT_00f4fd6c,&LAB_0080e3c0,2,
                           &DAT_0110339c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080e630  Obj_SpawnFromHandle

/* AI guess (low): Obj_SpawnFromHandle - creates object from handle, copies transform fields
   AI name (med): creates object from handle, copies transform */

void Obj_SpawnFromHandle(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 auStack_136 [2];
  int local_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b726;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_134 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_134 != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*piVar9 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_136 + -0x12));
  if (piVar3 == (int *)0x0) {
    ExceptionList = pvStack_10;
    return;
  }
  (**(code **)(*piVar9 + 0x208))();
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (piVar4 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
    piVar4 = piVar3 + 0x38;
  }
  local_134 = piVar4[9];
  iStack_130 = piVar4[10];
  iStack_12c = piVar4[0xb];
  iVar5 = (**(code **)(*piVar9 + 0x1cc))();
  iStack_128 = *(int *)(iVar5 + 0x24);
  uStack_124 = *(undefined4 *)(iVar5 + 0x28);
  uStack_120 = *(undefined4 *)(iVar5 + 0x2c);
  Obj_ResetState();
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  puStack_8 = (undefined1 *)0x1;
  Table_ForwardIfValid(in_ECX,auStack_11c);
  cVar1 = (**(code **)(*piVar3 + 0x28))();
  piVar3 = DAT_0127905c;
  if ((cVar1 == '\0') ||
     (((cVar1 = Tree_IsAncestorOf(DAT_0195417c), cVar1 == '\0' &&
       (cVar1 = Tree_IsAncestorOf(DAT_01954164), cVar1 == '\0')) ||
      (cVar1 = (**(code **)(*piVar3 + 0x1a8))(), cVar1 == '\0')))) {
LAB_0080e957:
    pfVar8 = (float *)(**(code **)(*piVar9 + 0x208))();
    iVar5 = piVar9[0x76];
    uVar6 = 0;
    if (*pfVar8 <= 10.0) {
      puVar16 = auStack_11c;
      uVar17 = 0x41200000;
      uVar15 = 0;
      uVar14 = 0;
      puVar13 = auStack_100;
      uVar7 = (**(code **)(*piVar9 + 0x210))(puVar13,0,0,puVar16,0x41200000,0);
      uVar7 = (**(code **)(*piVar9 + 0x154))(uVar7);
      uVar12 = 4;
      piVar3 = &iStack_128;
      piVar4 = &local_134;
      goto LAB_0080e8db;
    }
    puVar16 = auStack_11c;
    uVar17 = 0;
    puVar13 = auStack_104;
    uVar15 = 0;
    uVar14 = 0;
    uVar7 = (**(code **)(*piVar9 + 0x210))(puVar13,0,0,puVar16,0,0);
    uVar7 = (**(code **)(*piVar9 + 0x154))(uVar7);
    uVar12 = 2;
  }
  else {
    (**(code **)(*piVar3 + 0x25c))(0);
    iVar5 = HandleTable_Lookup();
    if ((iVar5 == 0) || (cVar1 = Class_HasValidHandle44C(), cVar1 == '\0')) goto LAB_0080e957;
    HandleTable_ResolvePtr();
    iVar5 = Table_GetEntryIfValidB();
    if ((iVar5 == 0) || (iVar5 = (**(code **)(*piVar3 + 0x278))(iVar5 + 0x128), iVar5 == 0))
    goto LAB_0080e957;
    uVar6 = Pool_PopVec3(auStack_f8);
    fVar10 = (float10)Vec3_DistanceAbsY(&iStack_128,uVar6);
    Bounds_ComputeMaxExtent(auStack_ec);
    fVar11 = (float10)w__CIsqrt();
    if ((float10)30.0 <= (float10)(double)fVar10 - fVar11) goto LAB_0080e957;
    piVar3 = (int *)Pool_PopVec3(auStack_e0);
    local_134 = *piVar3;
    iVar5 = piVar9[0x76];
    uVar6 = 0;
    uVar17 = 0x40a00000;
    iStack_130 = piVar3[1];
    iStack_12c = piVar3[2];
    puVar16 = auStack_11c;
    uVar15 = 0;
    uVar14 = 0;
    puVar13 = auStack_fc;
    uVar7 = (**(code **)(*piVar9 + 0x210))(puVar13,0,0,puVar16,0x40a00000,0);
    uVar7 = (**(code **)(*piVar9 + 0x154))(uVar7);
    uVar12 = 3;
  }
  piVar3 = &local_134;
  piVar4 = &iStack_128;
LAB_0080e8db:
  std::bad_alloc::ctor_dtor
            (piVar4,piVar3,*(undefined4 *)(iVar5 + 0x178),uVar12,uVar7,puVar13,uVar14,uVar15,puVar16
             ,uVar17,uVar6);
  Obj_TryLockAndNotify
            (auStack_d4,*(undefined4 *)(piVar9[0x76] + 0x20),*(undefined4 *)(piVar9[0x76] + 0x14c));
  puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
  Vec_DestroyElements();
  puStack_8 = (undefined1 *)0xffffffff;
  Obj_ReleaseMembers();
  ExceptionList = pvStack_10;
  return;
}



// 0080e9e0  sr::Bot_MoveToUncover::vf36

void sr::Bot_MoveToUncover::vf36(void)

{
  gaia::State_nullLower::vf36();
  Obj_SpawnFromHandle();
  return;
}



// 0080e9f0  sr::Bot_MoveToUncover::vf32

undefined4 sr::Bot_MoveToUncover::vf32(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 auStack_aa [2];
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [84];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b773;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf32(DAT_01106d90 ^ (uint)(auStack_aa + -0x12));
  if (*(char *)(in_ECX + 0x28) == '\0') {
    ExceptionList = local_c;
    return 1;
  }
  piVar2 = (int *)Table_LookupByLow16B();
  piVar3 = (int *)GetField0x1D0();
  if (*piVar3 != 0) goto LAB_0080ecdb;
  iVar4 = (**(code **)(*piVar2 + 0x1cc))();
  uStack_a8 = *(undefined4 *)(iVar4 + 0x24);
  uStack_a0 = *(undefined4 *)(iVar4 + 0x2c);
  fStack_a4 = *(float *)(iVar4 + 0x28) - *(float *)(piVar2[0x76] + 0x14c);
  cVar1 = Lock_TryEnterRecordThread();
  if (cVar1 == '\0') goto LAB_0080ecdb;
  if (*(int *)(*(int *)(in_ECX + 0x40) + 0x1a0) == 3) {
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    puVar15 = auStack_80;
    iStack_4 = 0;
    (**(code **)(*piVar2 + 0x26c))(puVar15);
    puVar8 = &uStack_84;
    (**(code **)(*piVar2 + 0x270))(puVar8);
    Class_SetHandle(0xfe);
    uVar5 = gaia::AIMap_PositionInfo::ctor_dtor(auStack_aa + -6,0x40000000,6,&fStack_a4);
    local_c._0_1_ = 1;
    Vec_PushBack0x24(uVar5);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    gaia::AIMap_PositionInfo::ctor_dtor();
    iVar4 = *(int *)(in_ECX + 0x40);
    ::Stub_Empty();
    iVar4 = *(int *)(iVar4 + 0x194);
    uStack_70 = *(undefined4 *)(iVar4 + 0x14);
    uStack_6c = *(undefined4 *)(iVar4 + 0x18);
    uStack_68 = *(undefined4 *)(iVar4 + 0x1c);
    Table_ForwardIfValid(in_ECX,&uStack_88);
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 1;
    uVar5 = (**(code **)(*piVar2 + 0x210))(auStack_64,&uStack_88,0x41700000,1,0,0);
    uVar10 = 3;
    puVar9 = &uStack_68;
    puVar7 = &uStack_a8;
    GetField0x1D0(puVar7,puVar9,3,uVar5);
    Action_TryExecute(puVar7,puVar9,uVar10,uVar5,uVar11,uVar12,uVar13,puVar8,puVar15);
LAB_0080ecc3:
    iStack_4 = 0xffffffff;
    Vec_DestroyElements();
  }
  else {
    iVar4 = *(int *)(*(int *)(in_ECX + 0x40) + 0x1a0);
    if (iVar4 == 2) {
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      puVar15 = auStack_98;
      iStack_4 = iVar4;
      (**(code **)(*piVar2 + 0x26c))(puVar15);
      puVar14 = auStack_9c;
      (**(code **)(*piVar2 + 0x270))(puVar14);
      Class_SetHandle(0xfe);
      uVar5 = gaia::AIMap_PositionInfo::ctor_dtor(auStack_aa + -6,0x40a00000,6,auStack_aa + -10);
      local_c._0_1_ = 3;
      Vec_PushBack0x24(uVar5);
      local_c = (void *)CONCAT31(local_c._1_3_,2);
      gaia::AIMap_PositionInfo::ctor_dtor();
      Table_ForwardIfValid(in_ECX,&uStack_a0);
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 1;
      uVar5 = (**(code **)(*piVar2 + 0x210))(auStack_60,&uStack_a0,0x41700000,1,0,0);
      uVar10 = 4;
      puVar8 = &uStack_a8;
      puVar9 = puVar8;
      GetField0x1D0(puVar8,puVar8,4,uVar5);
      Action_TryExecute(puVar8,puVar9,uVar10,uVar5,uVar11,uVar12,uVar13,puVar14,puVar15);
      goto LAB_0080ecc3;
    }
  }
  ::w_LeaveCriticalSection();
LAB_0080ecdb:
  iVar4 = (**(code **)(*piVar2 + 0x24c))(1);
  if ((iVar4 != 0) && (cVar1 = Getter_Flag0x442(), cVar1 != '\0')) {
    Flag_SetWithSnapshot(1);
  }
  uVar5 = (**(code **)(*piVar2 + 0x154))();
  fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar5);
  (**(code **)(*piVar2 + 0x224))((float)(fVar6 * (float10)*(float *)(in_ECX + 0x30)));
  ExceptionList = local_c;
  return 1;
}



// 0080ed60  Global_ReleaseSingletonD

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonD(void)

{
  if (DAT_019595ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019595ac)(1);
  }
  DAT_019595ac = (undefined4 *)0x0;
  return;
}



// 0080ed90  sr::Bot_TakeCover::vf41

void sr::Bot_TakeCover::vf41(void)

{
  return;
}



// 0080edf0  sr::Bot_TakeCover::vf00

void sr::Bot_TakeCover::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  gaia::State::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0080ee20  sr::Bot_TakeCover::ctor_dtor

void sr::Bot_TakeCover::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  gaia::State::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x15] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  in_ECX[0x19] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x1d] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  in_ECX[0x21] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0x10] = 0x3e4ccccd;
  in_ECX[0x11] = 0x3e4ccccd;
  in_ECX[0x12] = 0x40c00000;
  in_ECX[0xb] = 0x459c4000;
  *(undefined8 *)(in_ECX + 0x2a) = 0;
  *(undefined8 *)(in_ECX + 0x28) = 0;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0x40a00000;
  in_ECX[0x17] = 0x3f000000;
  in_ECX[0x1b] = 0x3f000000;
  in_ECX[0x1f] = 0x3f000000;
  in_ECX[0x23] = 0x40a00000;
  in_ECX[0x25] = 0x40a00000;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)((int)in_ECX + 0xb1) = 0;
  in_ECX[9] = 1;
  in_ECX[0xd] = 2;
  in_ECX[0x18] = 0x41000000;
  in_ECX[0x1c] = 0x41000000;
  in_ECX[0x20] = 0x41000000;
  in_ECX[0x24] = 0x40400000;
  in_ECX[0x27] = 0xc479c000;
  return;
}



// 0080ef40  sr::Bot_TakeCover::vf01

void sr::Bot_TakeCover::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_019595ac);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x8c,4);
      if (0x4fffff < (*param_2 & 0xfff00000)) {
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,4);
      }
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x94,4);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,0x10);
    }
    if (0x5fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,0x10);
    }
  }
  return;
}



// 0080f060  sr::Bot_TakeCover::vf02

void sr::Bot_TakeCover::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x94,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,0x10);
  }
  return;
}



// 0080f130  sr::Bot_TakeCover::vf3B

float10 sr::Bot_TakeCover::vf3B(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  double dVar11;
  char cStack_7e;
  char cStack_7d;
  int local_7c;
  double dStack_78;
  float fStack_6c;
  int *local_68;
  int local_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [16];
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_68 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_64 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_64 == *(int *)(in_ECX + 0x20)) {
    piVar8 = local_68;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar4 = piVar8[0x76];
  local_7c = iVar4;
  piVar3 = (int *)(**(code **)(*piVar8 + 600))();
  dVar11 = (double)*(float *)(in_ECX + 0x9c) + 5.0;
  if (*(double *)(piVar8 + 0xc) <= dVar11 && dVar11 != *(double *)(piVar8 + 0xc)) goto LAB_0080f1b1;
  if ((*(char *)(in_ECX + 0x28) != '\0') && (*(char *)(iVar4 + 0x1e5) != '\0')) {
    return (float10)*(float *)(in_ECX + 0x2c);
  }
  local_68 = piVar3;
  if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x28))(), cVar1 != '\0')) &&
     (cVar1 = Getter_FlagAt0x443(), cVar1 != '\0')) {
    iVar4 = (**(code **)(*DAT_0127905c + 0x278))(piVar3 + 0x51);
    if (iVar4 != 0) {
      Pool_PopVec3(auStack_50);
      iVar4 = (**(code **)(*piVar8 + 0x1cc))();
      fVar9 = (float10)Vec3_DistanceAbsY(iVar4 + 0x24,auStack_50);
      dStack_78 = (double)fVar9;
      Bounds_ComputeMaxExtent(auStack_2c);
      fVar9 = (float10)w__CIsqrt();
      if ((float10)dStack_78 - fVar9 < (float10)30.0) goto LAB_0080f1b1;
    }
    iVar4 = local_7c;
  }
  piVar7 = DAT_0127905c;
  if (*(char *)(iVar4 + 0x1e3) != '\0') {
    iVar4 = *DAT_0127905c;
    uVar5 = (**(code **)(*piVar8 + 0x154))();
    iVar4 = (**(code **)(iVar4 + 0x278))(uVar5);
    if (iVar4 != 0) {
      Pool_PopVec3(auStack_44);
      iVar4 = (**(code **)(*piVar8 + 0x1cc))();
      fVar9 = (float10)Vec3_DistanceAbsY(iVar4 + 0x24,auStack_44);
      dStack_78 = (double)fVar9;
      Bounds_ComputeMaxExtent(auStack_20);
      fVar10 = (float10)w__CIsqrt();
      fVar9 = (float10)dStack_78;
      dStack_78 = (double)CONCAT44(dStack_78._4_4_,(float)(fVar9 - fVar10));
      if ((float)(fVar9 - fVar10) < 30.0) goto LAB_0080f1b1;
    }
    cVar1 = Tree_IsAncestorOf(DAT_01954164);
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*piVar8 + 0x154))();
      Class_SetHandle(*piVar3 == 0);
      iVar4 = (**(code **)(*piVar7 + 0x278))(&fStack_6c);
      if (iVar4 != 0) {
        Pool_PopVec3(auStack_38);
        iVar4 = (**(code **)(*piVar8 + 0x1cc))();
        fVar9 = (float10)Vec3_DistanceAbsY(iVar4 + 0x24,auStack_38);
        dStack_78 = (double)fVar9;
        Bounds_ComputeMaxExtent(auStack_14);
        fVar9 = (float10)w__CIsqrt();
        fStack_6c = (float)((float10)dStack_78 - fVar9);
        if (fStack_6c < 30.0) goto LAB_0080f1b1;
      }
    }
    piVar3 = local_68;
    iVar4 = local_7c;
    if ((*(char *)(local_7c + 0x1e3) != '\0') &&
       (dVar11 = (double)*(float *)(local_7c + 500) + 3.0,
       *(double *)(piVar8 + 0xc) <= dVar11 && dVar11 != *(double *)(piVar8 + 0xc)))
    goto LAB_0080f1b1;
  }
  if ((piVar3 != (int *)0x0) &&
     ((((*(char *)(iVar4 + 0x321) != '\0' &&
        (dVar11 = (double)*(float *)(iVar4 + 0x298) + 1.0,
        *(double *)(piVar8 + 0xc) <= dVar11 && dVar11 != *(double *)(piVar8 + 0xc))) ||
       ((*(char *)(iVar4 + 0x29c) != '\0' &&
        (iVar6 = Getter_SelectActiveBuffer(),
        *(float *)(iVar6 + 0xc) <= 36.0 && *(float *)(iVar6 + 0xc) != 36.0)))) ||
      ((((iVar6 = Getter_SelectActiveBuffer(),
         *(float *)(iVar6 + 0xc) <= 36.0 && *(float *)(iVar6 + 0xc) != 36.0 &&
         (*(char *)(iVar4 + 0x1e9) != '\0')) && (*(char *)(iVar4 + 0x17f) == '\0')) &&
       (cVar1 = Entity_CountNearbyWithin(0,0x41700000,1), cVar1 == '\0')))))) goto LAB_0080f1b1;
  cStack_7e = '\0';
  cStack_7d = '\0';
  iVar6 = (**(code **)(*piVar8 + 0x1cc))();
  cVar1 = Sphere_FindContaining(iVar6 + 0x24,3,&cStack_7e);
  if (cVar1 == '\0') {
    GetField0x1D0();
    cVar1 = Actor_GetStateFlag();
    if (cVar1 != '\0') {
      GetField0x1D0();
      iVar6 = Accessor_GetPlus8();
      cVar1 = Sphere_FindContaining(iVar6 + 0x14,6,&cStack_7d);
      if (cVar1 != '\0') goto LAB_0080f4d6;
    }
  }
  else {
LAB_0080f4d6:
    if ((cStack_7e != '\0') || (cStack_7d != '\0')) goto LAB_0080f7eb;
    uStack_60 = *(undefined8 *)(piVar8 + 0xc);
    iVar4 = *DAT_01277b7c;
    uVar5 = (**(code **)(*piVar8 + 0x154))();
    fVar9 = (float10)(**(code **)(iVar4 + 0x8c))(0xc,uVar5);
    cVar1 = Wrap_RandCheckThreshold(&uStack_60,(float)fVar9);
    if (cVar1 != '\0') goto LAB_0080f7eb;
    iVar4 = local_7c;
  }
  if (*(char *)(in_ECX + 0x28) == '\0') {
    cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40800000);
    if ((cVar1 == '\0') &&
       (*(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0xa8) < (double)*(float *)(in_ECX + 0x94)))
    goto LAB_0080f1b1;
  }
  else {
    if (((double)*(float *)(in_ECX + 0x8c) < *(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0xa0))
       && (cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40800000), cVar1 == '\0'))
    goto LAB_0080f1b1;
    if (*(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0xa0) < (double)*(float *)(in_ECX + 0x90))
    goto LAB_0080f7eb;
  }
  cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0x10))
                    (*(float *)(in_ECX + 0x44) * *(float *)(iVar4 + 0x13c),0x40a00000);
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40a00000), cVar1 != '\0')) ||
     ((*(float *)(iVar4 + 0x138) / *(float *)(iVar4 + 0x13c) < *(float *)(in_ECX + 0x40) &&
      (cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x41700000), cVar1 != '\0'))))
  goto LAB_0080f7eb;
  if (*(char *)(in_ECX + 0x28) != '\0') {
    uStack_58 = *(undefined8 *)(piVar8 + 0xc);
    iVar4 = *DAT_01277b7c;
    uVar5 = (**(code **)(*piVar8 + 0x154))();
    fVar9 = (float10)(**(code **)(iVar4 + 0x8c))(0xc,uVar5);
    cVar1 = Wrap_RandCheckThreshold(&uStack_58,(float)fVar9);
    if ((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40a00000), cVar1 != '\0'))
    goto LAB_0080f7eb;
  }
  piVar3 = (int *)(**(code **)(*piVar8 + 0x250))();
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x10))();
    if ((((cVar1 != '\0') && ((float)piVar3[0xcb] < 400.0)) && ((char)piVar3[0x110] != '\0')) &&
       (*(int *)(piVar8[0x76] + 0x178) != 3)) goto LAB_0080f7eb;
    cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40400000);
    if (cVar1 != '\0') {
      cVar1 = Obj_GetNestedFlag16A();
      if (((cVar1 != '\0') && (cVar1 = Getter_HasEntriesFlag(), cVar1 == '\0')) ||
         ((piVar7 = (int *)(**(code **)(*(int *)piVar8[0x60] + 0x14))(), piVar7 != piVar3 &&
          (*(char *)(local_7c + 0x1e3) == '\0')))) goto LAB_0080f7eb;
      local_68 = (int *)((float)piVar3[0x138] / (float)piVar3[0x139]);
      fVar9 = (float10)Lerp_ComputeFraction();
      if (((fVar9 * (float10)1.5 < (float10)(float)local_68) && ((char)piVar3[0x110] != '\0')) &&
         (*(char *)(local_7c + 0x1e3) == '\0')) goto LAB_0080f7eb;
    }
  }
  iVar4 = (**(code **)(*(int *)piVar8[0x60] + 0x1c))();
  if (iVar4 < 2) {
LAB_0080f1b1:
    return (float10)0;
  }
LAB_0080f7eb:
  local_68 = *(int **)(in_ECX + 0x2c);
  uVar5 = Vec3_GetFloatMaxStatic();
  fVar9 = (float10)Obj_ScaleIfActive(in_ECX,local_68,uVar5);
  return fVar9;
}



// 0080f810  sr::Bot_TakeCover::vf37

void sr::Bot_TakeCover::vf37(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  gaia::State_nullLower::vf37();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(piVar3 + 0xc);
  if ((*(char *)(piVar3[0x76] + 0x1e5) != '\0') &&
     ((iVar2 = (**(code **)(*piVar3 + 600))(), iVar2 == 0 || (*(char *)(iVar2 + 0x440) == '\0')))) {
    Setter_SetCfgField348(4);
  }
  *(undefined1 *)(piVar3 + 0x73) = 1;
  return;
}



// 0080f8a0  sr::Bot_TakeCover::vf17

void sr::Bot_TakeCover::vf17(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x250))();
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x440) != '\0')) {
    *(undefined8 *)(in_ECX + 0xa0) = 0;
  }
  return;
}



// 0080f910  sr::Bot_TakeCover::vf18

void sr::Bot_TakeCover::vf18(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(float *)(in_ECX + 0x9c) = (float)*(double *)(iVar2 + 0x30);
  return;
}



// 0080f9a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b7c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011033d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_TakeCover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595ac = ctor_dtor(local_24,DAT_01279d74,0x11,0x1f5,6,&DAT_00f4fea8,&LAB_0080f970,2,
                           &DAT_011033dc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0080faa0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int unaff_EBX;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 auStack_6e [10];
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b7f0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  iVar1 = (&DAT_011e8cf4)[uVar3 * 2];
  if (iVar1 != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar7 + 0x250))(DAT_01106d90 ^ (uint)(auStack_6e + -0x12));
  uVar5 = (**(code **)(*(int *)piVar7[0x60] + 0x14))();
  cVar2 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(0x40000000);
  if (((cVar2 != '\0') && (unaff_EBX != 0)) && (unaff_EBX != iVar4)) {
    iVar4 = unaff_EBX;
  }
  if (iVar4 != 0) {
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar6 = iVar4 + 0xe0;
    }
    uStack_58 = *(undefined4 *)(iVar6 + 0x24);
    uStack_54 = *(undefined4 *)(iVar6 + 0x28);
    uStack_50 = *(undefined4 *)(iVar6 + 0x2c);
    iVar6 = (**(code **)(*piVar7 + 0x1cc))();
    uStack_64 = *(undefined4 *)(iVar6 + 0x24);
    uStack_5c = *(undefined4 *)(iVar6 + 0x2c);
    fStack_60 = *(float *)(iVar6 + 0x28) - *(float *)(piVar7[0x76] + 0x14c);
    uStack_48 = 0;
    uStack_44 = 0;
    ppuStack_40 = (undefined **)0x0;
    uStack_3c = 0;
    uStack_38 = 0;
    puVar15 = auStack_4c;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar7 + 0x26c))(puVar15);
    puVar14 = &uStack_50;
    (**(code **)(*piVar7 + 0x270))(puVar14);
    uVar13 = 0x3fc00000;
    cVar2 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(0x3fc00000);
    if ((cVar2 != '\0') || (*(char *)(iVar4 + 0x440) != '\0')) {
      Class_SetHandle(0xfe);
      ppuStack_40 = vftable;
      Class_SetHandle(0xff);
      uStack_2c = 0x40000000;
      uStack_28 = 6;
      uStack_3c = 0;
      uStack_24 = 0;
      uStack_14 = 1;
      uStack_38 = uVar5;
      iStack_34 = iVar1;
      Vec_PushBack0x24(&ppuStack_40);
      uStack_14 = 0;
      ctor_dtor();
    }
    Table_ForwardIfValid(in_ECX,&uStack_58);
    uVar12 = 0;
    uVar11 = 0;
    uVar5 = (**(code **)(*piVar7 + 0x210))(auStack_6e + -6,&uStack_58,0x41a00000,0,0,0);
    uVar10 = 4;
    puVar9 = &uStack_58;
    puVar8 = &uStack_64;
    GetField0x1D0(puVar8,puVar9,4,uVar5);
    Action_TryExecute(puVar8,puVar9,uVar10,uVar5,uVar11,uVar12,uVar13,puVar14,puVar15);
    *(undefined1 *)(in_ECX + 0xb0) = 0;
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = pvStack_10;
  return;
}



// 0080fd50  Obj_UpdateFromTableEntry

/* AI guess (low): Obj_UpdateFromTableEntry - Looks up table entry, calls several virtual getters,
   updates state
   AI name (med): table lookup, virtual getters, state update */

void Obj_UpdateFromTableEntry(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  uint *puVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint *puStack_7c;
  int *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_78 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_74 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_74 == *(int *)(in_ECX + 0x20)) {
    piVar8 = local_78;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar8 + 0x250))(DAT_01106d90 ^ (uint)(auStack_58 + -0x54));
  iVar4 = (**(code **)(*(int *)piVar8[0x60] + 0x14))();
  cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40000000);
  if (((cVar1 != '\0') && (iVar4 != 0)) && (iVar4 != iVar3)) {
    iVar3 = iVar4;
  }
  if (iVar3 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar8 + 0x26c))(auStack_58);
  (**(code **)(*piVar8 + 0x270))(&uStack_5c);
  Table_ForwardIfValid(in_ECX,auStack_58);
  iVar4 = piVar8[0x76];
  local_70 = *(undefined4 *)(iVar4 + 0x94);
  uStack_6c = *(undefined4 *)(iVar4 + 0x98);
  uStack_68 = *(undefined4 *)(iVar4 + 0x9c);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar4 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar4 = iVar3 + 0xe0;
  }
  uStack_40 = *(undefined4 *)(iVar4 + 0x24);
  uStack_3c = *(undefined4 *)(iVar4 + 0x28);
  uStack_38 = *(undefined4 *)(iVar4 + 0x2c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  uStack_88 = DAT_01279cdc;
  uStack_84 = DAT_01279ce0;
  uStack_80 = DAT_01279ce4;
  uStack_9c = 998001.0;
  iStack_98 = 0;
  iStack_64 = Handle_FindMatchingEntry(&local_70,0,0);
  puVar7 = *(uint **)(DAT_01279348 + 0xd4);
  puStack_7c = *(uint **)(DAT_01279348 + 0xd8);
  if (puVar7 != puStack_7c) {
    do {
      iStack_60 = (&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2];
      uStack_5c = (&DAT_011e8cf4)[(*puVar7 & 0xffff) * 2];
      if (uStack_5c == *puVar7) {
        iVar3 = iStack_60;
      }
      else {
        iVar3 = 0;
      }
      puVar7 = puVar7 + 1;
      if (iVar3 != iStack_64) {
        Vec_ConvertWithLookup(&uStack_94,iVar3,&local_70,*(undefined4 *)(piVar8[0x76] + 0x178));
        uVar5 = (**(code **)(*piVar8 + 0x154))();
        iVar4 = Slots_ClassifyTwoCounts(uVar5);
        Bounds_ResetMinMax();
        Event_DispatchIfListening(&uStack_94,auStack_30,*(undefined4 *)(piVar8[0x76] + 0x178));
        if ((iStack_2c != -1) && (iVar6 = Tile_GetIndexValue(auStack_30), iVar6 == 0)) {
          if (iVar4 == 2) {
            fVar9 = (float10)Dist_WeightedSquared(&local_70,&uStack_94);
          }
          else {
            if (iVar4 != 3) goto LAB_00810110;
            fVar9 = (float10)Dist_WeightedSquared(&local_70,&uStack_94);
            fVar9 = fVar9 * (float10)0.6000000238418579;
          }
          fVar10 = (float)fVar9;
          fVar9 = (float10)Dist_WeightedSquared(&uStack_94,&uStack_40);
          if ((float10)fVar10 < fVar9) {
            fVar10 = fVar10 * 0.8;
          }
          if (fVar10 < uStack_9c) {
            uStack_88 = uStack_94;
            uStack_84 = uStack_90;
            uStack_80 = uStack_8c;
            uStack_9c = fVar10;
            iStack_98 = iVar3;
          }
        }
      }
LAB_00810110:
    } while (puVar7 != puStack_7c);
    if (iStack_98 != 0) {
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 0x41a00000;
      puVar14 = auStack_58;
      uVar5 = (**(code **)(*piVar8 + 0x210))(auStack_34,puVar14,0x41a00000,0,iStack_98,0);
      uVar13 = 0xc;
      puVar12 = &uStack_88;
      puVar11 = &local_70;
      GetField0x1D0(puVar11,puVar12,0xc,uVar5);
      Action_TryExecute(puVar11,puVar12,uVar13,uVar5,puVar14,uVar15,uVar16,iStack_98,uVar17);
      *(undefined1 *)(local_74 + 0xb0) = 1;
      goto LAB_0081017b;
    }
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
LAB_0081017b:
  puStack_8 = (undefined1 *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_10;
  return;
}



// 008101b0  sr::Bot_TakeCover::vf32

undefined4 sr::Bot_TakeCover::vf32(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  undefined1 *puVar11;
  char cStack_36;
  undefined1 uStack_35;
  float fStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  gaia::State_nullLower::vf32();
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  piVar4 = (int *)(**(code **)(*piVar3 + 0x250))();
  cStack_36 = '\0';
  iVar5 = (**(code **)(*piVar3 + 0x1cc))();
  cVar1 = Sphere_FindContaining(iVar5 + 0x24,3,&cStack_36);
  piVar6 = (int *)GetField0x1D0();
  if (*piVar6 != 0) {
    GetField0x1D0();
    cVar1 = Actor_GetStateFlag();
    if (cVar1 == '\0') goto LAB_008104c4;
    iVar5 = GetField0x1D0();
    if (*(char *)(iVar5 + 0x6c) != '\0') {
      puVar11 = auStack_c;
      GetField0x1D0(puVar11);
      iVar5 = Vec3_DistanceToNext(puVar11);
      if (8.0 < *(float *)(iVar5 + 8)) {
        uStack_18 = 0;
        uStack_14 = 0x3f800000;
        uStack_10 = 0;
        gaia::MoverAI::vf7A_dup(&uStack_18);
      }
    }
    if (*(char *)(piVar3[0x76] + 0x1e7) == '\0') {
LAB_008103fb:
      if ((*(char *)(piVar3[0x76] + 0x1e7) != '\0') &&
         (cVar1 = Check_CanUseActionSlot(4), cVar1 != '\0')) {
        uStack_20 = *(undefined8 *)(piVar3 + 0xc);
        iVar5 = in_ECX + 0x6c;
        cVar1 = Wrap_RandCheckThreshold(&uStack_20,0x3f800000);
        if (((cVar1 != '\0') &&
            ((cVar1 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x3f800000), cVar1 != '\0' ||
             (cStack_36 != '\0')))) &&
           (iVar8 = (**(code **)(*(int *)piVar3[0x60] + 0x24))(), iVar8 != 0x17)) {
          Action_TryCommitIfUsable(4);
          goto LAB_00810473;
        }
      }
    }
    else {
      puVar11 = auStack_30;
      GetField0x1D0(puVar11);
      puVar7 = (uint *)Slot_ReadSeqWithLock(puVar11);
      if ((((*puVar7 >> 2 & 1) != 0) ||
          (puVar7 = (uint *)(**(code **)(*piVar3 + 0x210))(auStack_2c), (*puVar7 >> 2 & 1) == 0)) ||
         (cVar1 = Check_CanUseActionSlot(1), cVar1 == '\0')) goto LAB_008103fb;
      uStack_28 = *(undefined8 *)(piVar3 + 0xc);
      iVar5 = in_ECX + 0x5c;
      cVar1 = Wrap_RandCheckThreshold(&uStack_28,0x3f800000);
      if (cVar1 == '\0') goto LAB_008103fb;
      uVar9 = 0;
      GetField0x1D0(0);
      cVar1 = AIPath_FindNearestWaypoint(uVar9);
      if (cVar1 == '\0') goto LAB_008103fb;
LAB_00810473:
      *(float *)(iVar5 + 8) = (float)*(double *)(piVar3 + 0xc);
      *(undefined1 *)(iVar5 + 0xc) = 0;
    }
    if (*(char *)(in_ECX + 0xb1) == '\0') {
      GetField0x1D0();
      iVar5 = Accessor_GetPlus8();
      cVar1 = Sphere_FindContaining(iVar5 + 0x14,6,&uStack_35);
      if (cVar1 != '\0') {
        gaia::AIMap_PositionInfo::ctor_dtor();
        *(undefined1 *)(in_ECX + 0xb1) = 1;
      }
    }
    goto LAB_008104c4;
  }
  if ((*(char *)(piVar3[0x76] + 0x1e5) != '\0') ||
     ((*(int *)(piVar3[0x76] + 0x178) == 2 &&
      (fVar10 = (float10)(**(code **)(*piVar3 + 0x174))(), fVar10 < (float10)0.6)))) {
LAB_008102b3:
    Obj_UpdateFromTableEntry();
    goto LAB_008104c4;
  }
  if (piVar4 == (int *)0x0) {
LAB_008102c8:
    cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000);
    if (cVar2 == '\0') {
      if (cVar1 != '\0') {
        gaia::AIMap_PositionInfo::ctor_dtor();
      }
      goto LAB_008104c4;
    }
  }
  else {
    cVar2 = (**(code **)(*piVar4 + 0x10))();
    if (cVar2 != '\0') {
      fVar10 = (float10)Obj_GetCachedAngleAtan2();
      fStack_34 = (float)ABS(fVar10);
      if ((fStack_34 < 0.5235988) && (*(int *)(piVar3[0x76] + 0x178) == 1)) goto LAB_008102b3;
    }
    if ((char)piVar4[0x110] == '\0') goto LAB_008102c8;
    cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000);
    if (cVar2 != '\0') goto LAB_008102b3;
    if ((char)piVar4[0x110] == '\0') goto LAB_008102c8;
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
LAB_008104c4:
  if ((*(char *)(piVar3[0x76] + 0x1e5) != '\0') &&
     (iVar5 = (**(code **)(*(int *)piVar3[0x60] + 0x24))(), iVar5 == 0x17)) {
    Setter_SetCfgField348(4);
  }
  *(undefined1 *)(piVar3 + 0x73) = 1;
  GetField0x1D0();
  cVar1 = Actor_GetStateFlag();
  if (((cVar1 != '\0') &&
      (cVar1 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000), cVar1 != '\0')) &&
     (iVar5 = piVar3[0x76],
     0.5 < (*(float *)(iVar5 + 0x138) - *(float *)(iVar5 + 0x140)) /
           (*(float *)(iVar5 + 0x13c) - *(float *)(iVar5 + 0x140)))) {
    fStack_34 = 2.66247e-44;
    cVar1 = Slots_FindMatchingId(&fStack_34);
    if ((cVar1 != '\0') && (*(char *)(piVar3[0x76] + 0x44d) == '\0')) {
      GetField0x1D0();
      fVar10 = (float10)Obj_GetLockedFloat0xA64();
      if ((float10)10.0 < fVar10) {
        Timer_TryTickInterval(0x13);
      }
    }
  }
  uVar9 = (**(code **)(*piVar3 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar9);
  (**(code **)(*piVar3 + 0x224))((float)(fVar10 * (float10)*(float *)(in_ECX + 0x30)));
  return 1;
}



// 00810600  sr::Bot_TakeCover::vf36

void sr::Bot_TakeCover::vf36(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  gaia::State_nullLower::vf36();
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar3 = 0;
  }
  cVar1 = Obj_CountNearbyInRadius(0,0x41700000,2);
  if ((cVar1 == '\0') || (cVar1 = Entity_CountNearbyWithin(0,0x41700000,2), cVar1 != '\0')) {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
  else {
    Obj_UpdateFromTableEntry();
  }
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(iVar3 + 0x30);
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined1 *)(in_ECX + 0xb1) = 0;
  if (*(char *)(*(int *)(iVar3 + 0x1d8) + 0x1e3) != '\0') {
    *(undefined1 *)(*(int *)(iVar3 + 0x1d8) + 0x29e) = 1;
  }
  return;
}



// 008106e0  Shutdown_ReleaseDat019595b0

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat019595b0(void)

{
  if (DAT_019595b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b0)(1);
  }
  DAT_019595b0 = (undefined4 *)0x0;
  return;
}



// 00810700  sr::Bot_Aim::ctor_dtor

void sr::Bot_Aim::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5b853;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0x28] != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  Obj_ReleaseOptionalSubsystem();
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00810780  sr::Bot_Aim::vf37

void sr::Bot_Aim::vf37(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) == '\0') {
    return;
  }
  gaia::State_nullLower::vf37();
  return;
}



// 00810790  sr::Bot_Aim::vf41

void sr::Bot_Aim::vf41(void)

{
  return;
}



// 008107b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b883;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = sr::Bot_Aim::vftable;
  ctor_dtor(uVar1);
  in_ECX[0x29] = 0x3f800000;
  in_ECX[9] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x2a] = 0x40400000;
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103414,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar3 = Ctor_InitCriticalSections();
  in_ECX[0x28] = uVar3;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x1e] = DAT_01279d90;
  in_ECX[0x1f] = DAT_01279d94;
  in_ECX[0x20] = DAT_01279d98;
  in_ECX[0xb] = 0x447a0000;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x22] = DAT_01279cdc;
  in_ECX[0x23] = DAT_01279ce0;
  in_ECX[0x24] = DAT_01279ce4;
  ExceptionList = local_c;
  return;
}



// 00810960  sr::Bot_Aim::vf00

void sr::Bot_Aim::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00810990  sr::Bot_Aim::vf02

void sr::Bot_Aim::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  gaia::State::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_1,in_ECX + 0xa4);
  }
  return;
}



// 008109f0  sr::Bot_Aim::vf01

void sr::Bot_Aim::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_019595b0);
  gaia::State::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,8);
  }
  return;
}



// 00810a40  sr::Bot_Aim::vf36

void sr::Bot_Aim::vf36(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  gaia::State_nullLower::vf36();
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x98) = *(undefined8 *)(iVar2 + 0x30);
  Obj_UpdateTimeoutFlag();
  return;
}


