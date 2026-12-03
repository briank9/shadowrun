// Ghidra decompile of Shadowrun.exe - chunk 45

// 00967600  sr::Biped::vf6A

int __thiscall sr::Biped::vf6A(Biped *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = VTV::vf6A((VTV *)this,param_2);
  if (iVar1 == 0) {
    iVar1 = Slots_GetCurrentPtr();
    if (iVar1 != 0) {
      piVar2 = (int *)HandleTable_Lookup();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x1a8))(param_2);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// 00967650  sr::Biped::vf6B

int __thiscall sr::Biped::vf6B(Biped *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = VTV::vf6B((VTV *)this,param_2);
  if (iVar1 == 0) {
    iVar1 = Slots_GetCurrentPtr();
    if (iVar1 != 0) {
      piVar2 = (int *)HandleTable_Lookup();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x1ac))(param_2);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// 009678c0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int in_ECX;
  undefined **local_c [3];
  
  *(undefined4 *)(in_ECX + 0x494) = 2;
  *(undefined4 *)(in_ECX + 0x498) = 2;
  Copy_Struct24Byte(&DAT_01988f50);
  *(undefined1 *)(in_ECX + 0x804) = 0;
  *(undefined1 *)(in_ECX + 0x805) = 0;
  *(undefined1 *)(in_ECX + 0x386) = 0;
  if ((_DAT_0195a10c & 1) == 0) {
    _DAT_0195a10c = _DAT_0195a10c | 1;
    DAT_0195a100 = 0;
    DAT_0195a104 = 0;
    DAT_0195a108 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3dc) = DAT_0195a100;
  *(undefined4 *)(in_ECX + 0x3e0) = DAT_0195a104;
  *(undefined4 *)(in_ECX + 0x3e4) = DAT_0195a108;
  *(undefined4 *)(in_ECX + 1000) = 0;
  *(undefined4 *)(in_ECX + 0x3ec) = 0;
  *(undefined4 *)(in_ECX + 0x3f0) = 0;
  *(undefined4 *)(in_ECX + 0x3f4) = 0;
  *(undefined4 *)(in_ECX + 0x3f8) = 0;
  *(undefined4 *)(in_ECX + 0x3fc) = 0x40490fdb;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  *(undefined4 *)(in_ECX + 0x404) = 0;
  *(undefined4 *)(in_ECX + 0x408) = 0;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3ac) = DAT_01279060;
  *(undefined4 *)(in_ECX + 0x3b0) = DAT_01279064;
  *(undefined4 *)(in_ECX + 0x3b4) = DAT_01279068;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3b8) = DAT_01279060;
  *(undefined4 *)(in_ECX + 0x3bc) = DAT_01279064;
  *(undefined4 *)(in_ECX + 0x3c0) = DAT_01279068;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c4) = DAT_01279060;
  *(undefined4 *)(in_ECX + 0x3c8) = DAT_01279064;
  *(undefined4 *)(in_ECX + 0x3cc) = DAT_01279068;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3d0) = DAT_01279060;
  *(undefined4 *)(in_ECX + 0x3d4) = DAT_01279064;
  *(undefined4 *)(in_ECX + 0x3d8) = DAT_01279068;
  *(undefined1 *)(in_ECX + 900) = 0;
  *(undefined1 *)(in_ECX + 0x385) = 0;
  *(undefined1 *)(in_ECX + 0x454) = 0;
  *(undefined1 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0;
  *(undefined4 *)(in_ECX + 0x48c) = 0;
  *(undefined4 *)(in_ECX + 0x6f0) = 0;
  *(undefined4 *)(in_ECX + 0x6f4) = 0;
  *(undefined4 *)(in_ECX + 0x6f8) = 0;
  *(undefined4 *)(in_ECX + 0x6fc) = 0;
  *(undefined4 *)(in_ECX + 0x700) = 0;
  *(undefined4 *)(in_ECX + 0x704) = 0;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x670) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x674) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x678) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x67c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x680) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x684) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x688) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x68c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x690) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x694) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x698) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x69c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x6a0) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x6a4) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x6a8) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x6ac) = DAT_01277b6c;
  *(undefined1 *)(in_ECX + 0x708) = 0;
  *(undefined1 *)(in_ECX + 0x709) = 0;
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  *(undefined4 *)(in_ECX + 0x70c) = DAT_01942f84;
  *(undefined4 *)(in_ECX + 0x710) = DAT_01942f88;
  *(undefined4 *)(in_ECX + 0x714) = DAT_01942f8c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x720) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x724) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x728) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x72c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x730) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x734) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x738) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x73c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x740) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x744) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x748) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x74c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x750) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x754) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x758) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x75c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x760) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x764) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x768) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x76c) = DAT_01277b6c;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x770) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x774) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x778) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x77c) = DAT_01277b6c;
  *(undefined4 *)(in_ECX + 0x65c) = 0;
  *(undefined4 *)(in_ECX + 0x660) = 0;
  *(undefined4 *)(in_ECX + 0x664) = 0;
  *(undefined4 *)(in_ECX + 0x4e4) = 0;
  *(undefined4 *)(in_ECX + 0x4e8) = 0;
  *(undefined1 *)(in_ECX + 0x444) = 1;
  *(undefined4 *)(in_ECX + 0x434) = 0;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = 0;
  *(undefined4 *)(in_ECX + 0x440) = 0;
  *(undefined4 *)(in_ECX + 0x608) = 0x3e99999a;
  *(undefined1 *)(in_ECX + 0x60c) = 0;
  *(undefined4 *)(in_ECX + 0x610) = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(in_ECX + 0x40c) = DAT_01279318;
  *(undefined4 *)(in_ECX + 0x410) = DAT_0127931c;
  *(undefined4 *)(in_ECX + 0x414) = DAT_01279320;
  *(undefined4 *)(in_ECX + 0x480) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x484) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc5c) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x450) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0;
  *(undefined4 *)(in_ECX + 0x424) = 0;
  *(undefined4 *)(in_ECX + 0x430) = 0;
  *(undefined4 *)(in_ECX + 0x428) = 0;
  *(undefined4 *)(in_ECX + 0x42c) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x478) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x47c) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x39c) = 0;
  *(undefined1 *)(in_ECX + 0x39d) = 0;
  *(undefined1 *)(in_ECX + 0x39e) = 0;
  *(undefined1 *)(in_ECX + 0x4e0) = 0;
  *(undefined1 *)(in_ECX + 0x49c) = 0;
  *(undefined4 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4a4) = 0;
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = 0;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined4 *)(in_ECX + 0x4b4) = 0;
  *(undefined4 *)(in_ECX + 0x4b8) = 0;
  *(undefined4 *)(in_ECX + 0x4bc) = 0;
  *(undefined4 *)(in_ECX + 0x4c0) = 0;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(in_ECX + 0x4c4) = DAT_01279060;
  *(undefined4 *)(in_ECX + 0x4c8) = DAT_01279064;
  *(undefined4 *)(in_ECX + 0x4cc) = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x4d0) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x4d4) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x4d8) = DAT_01279048;
  *(undefined1 *)(in_ECX + 0x490) = 0;
  *(undefined1 *)(in_ECX + 0x614) = 0;
  *(undefined1 *)(in_ECX + 0x615) = 0;
  *(undefined1 *)(in_ECX + 0x616) = 0;
  *(undefined1 *)(in_ECX + 0x617) = 0;
  *(undefined4 *)(in_ECX + 0x618) = 0;
  *(undefined4 *)(in_ECX + 0x61c) = 0;
  if (*(int *)(in_ECX + 0x800) != 0xb) {
    puVar2 = (undefined8 *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86e0);
    if (puVar2 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106a9c,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = 0;
    if (*(int *)(in_ECX + 0x7fc) != 0) {
      iVar3 = *(int *)(in_ECX + 0x800);
      if (iVar3 < 0xc) goto joined_r0x00968334;
      iVar3 = 0xb;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar2 + iVar3 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x7fc) + -4 + iVar1);
joined_r0x00968334:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x7fc),DAT_011e86d8);
    }
    *(undefined8 **)(in_ECX + 0x7fc) = puVar2;
    *(undefined4 *)(in_ECX + 0x800) = 0xb;
  }
  if (*(int *)(in_ECX + 0x358) != 0xb) {
    puVar2 = (undefined8 *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86e0);
    if (puVar2 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106a9c,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = 0;
    if (*(int *)(in_ECX + 0x354) != 0) {
      iVar3 = *(int *)(in_ECX + 0x358);
      if (iVar3 < 0xc) goto joined_r0x00968405;
      iVar3 = 0xb;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar2 + iVar3 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x354) + -4 + iVar1);
joined_r0x00968405:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x354),DAT_011e86d8);
    }
    *(undefined8 **)(in_ECX + 0x354) = puVar2;
    *(undefined4 *)(in_ECX + 0x358) = 0xb;
  }
  if (*(int *)(in_ECX + 0x360) != 0xb) {
    puVar2 = (undefined8 *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86e0);
    if (puVar2 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106a9c,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = 0;
    if (*(int *)(in_ECX + 0x35c) != 0) {
      iVar3 = *(int *)(in_ECX + 0x360);
      if (iVar3 < 0xc) goto joined_r0x009684d5;
      iVar3 = 0xb;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar2 + iVar3 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x35c) + -4 + iVar1);
joined_r0x009684d5:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x35c),DAT_011e86d8);
    }
    *(undefined8 **)(in_ECX + 0x35c) = puVar2;
    *(undefined4 *)(in_ECX + 0x360) = 0xb;
  }
  *(undefined4 *)(in_ECX + 0x3a0) = 1;
  return;
}



// 00968530  Obj_SmoothAndUpdateFrame

/* AI guess (low): Unk_ProcessTwo - Calls FUN_00967180 and FUN_007ab4a0
   AI name (med): Smooths toward target then calls helper on handle state */

void Obj_SmoothAndUpdateFrame(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x804) != '\0') {
    Floats8_SmoothTowardTarget(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  }
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0xf90)) ||
      ((int *)(&g_HandleTable)[uVar2 * 2] == (int *)0x0)) ||
     (cVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x4c))(), cVar1 == '\0')) {
    Handle_CallVtable58Then60(in_ECX + 0xe40);
  }
  return;
}



// 009685c0  Obj_TryNotifyOnCondition

/* AI guess (low): Obj_TryNotifyOnCondition - notifies object when conditions allow
   AI name (med): Notifies object when conditions allow */

void Obj_TryNotifyOnCondition(int param_1)

{
  char cVar1;
  
  cVar1 = Obj_HasActiveSubobject();
  if (((cVar1 == '\0') && (cVar1 = Obj_IsValueBelowThreshold(param_1), cVar1 == '\0')) &&
     (*(char *)(param_1 + 0x9c6) != '\0')) {
    FUN_0095bc00(param_1);
  }
  return;
}



// 00968600  FUN_00968600

/* AI guess (low): Unk_UpdateRenderState - Updates state via helpers
   AI guess (low): Render_UpdateStateFromHelpers - Updates render state via helpers, large float
   body
   AI guess (low): Render_UpdateStateFromHelpers - updates render state via helpers, large float
   body */

void FUN_00968600(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [36];
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((DAT_01106a94 != 0) && (0 < *(int *)(in_ECX + 0x520))) && (0 < *(int *)(in_ECX + 0x524))) &&
     (0 < *(int *)(in_ECX + 0x528))) {
    cVar6 = Obj_IsValueBelowThreshold(param_1);
    if (cVar6 == '\0') {
      cVar6 = Obj_HasActiveSubobject();
      if ((cVar6 == '\0') && (*(char *)(param_1 + 0x9c5) != '\0')) {
        iVar7 = Registry_GetSlotValueA();
        local_f4 = iVar7;
        iVar8 = Registry_GetSlotValueA();
        if ((0.0 < *(float *)(iVar7 + 0x50)) &&
           ((0.0 < *(float *)(iVar8 + 0x50) && (*(char *)(in_ECX + 0x368) == '\0')))) {
          iVar7 = Handle_LookupEntry();
          if ((iVar7 == 0) || (1.0 < *(float *)(iVar7 + 0xfc) || *(float *)(iVar7 + 0xfc) == 1.0)) {
            iVar7 = HandleTable_Lookup();
            if (iVar7 != 0) {
              iVar8 = Registry_GetSlotValueA();
              iVar9 = Handle_ResolveSlotD();
              if ((iVar8 != 0) && (iVar9 != 0)) {
                Mat4_MultiplyByLookup(&local_f0);
                local_18c = 0.0;
                local_188 = 0.0;
                local_184 = 0.0;
                local_17c = 0.0;
                local_178 = 0.0;
                local_174 = 0.0;
                local_16c = *(float *)(param_1 + 0x6f0);
                local_168 = *(float *)(param_1 + 0x6f4);
                local_164 = *(float *)(param_1 + 0x6f8);
                local_190 = 1.0;
                local_180 = 1.0;
                local_170 = 1.0;
                Quat_ToMatrix3x3(param_1 + 0x700);
                fVar1 = *(float *)(iVar8 + 0x14);
                fVar2 = *(float *)(iVar8 + 0x10);
                fVar3 = *(float *)(iVar8 + 0x18);
                local_154 = *(float *)(iVar8 + 0x24);
                local_140 = fVar1 * local_184 + fVar2 * local_190 + local_178 * fVar3;
                local_150 = *(float *)(iVar8 + 0x1c);
                local_148 = *(float *)(iVar8 + 0x20);
                local_15c = *(float *)(iVar8 + 0x30);
                local_134 = local_148 * local_184 + local_150 * local_190 + local_178 * local_154;
                local_14c = *(float *)(iVar8 + 0x28);
                local_144 = *(float *)(iVar8 + 0x2c);
                local_128 = local_144 * local_184 + local_14c * local_190 + local_178 * local_15c;
                local_158 = *(float *)(iVar8 + 0x3c);
                fVar4 = *(float *)(iVar8 + 0x34);
                fVar5 = *(float *)(iVar8 + 0x38);
                local_11c = fVar5 * local_184 + fVar4 * local_190 + local_178 * local_158 +
                            local_16c;
                local_13c = fVar2 * local_18c + local_180 * fVar1 + local_174 * fVar3;
                local_130 = local_180 * local_148 + local_150 * local_18c + local_174 * local_154;
                local_124 = local_180 * local_144 + local_14c * local_18c + local_174 * local_15c;
                local_118 = fVar4 * local_18c + local_180 * fVar5 + local_174 * local_158 +
                            local_168;
                local_138 = fVar2 * local_188 + local_17c * fVar1 + local_170 * fVar3;
                local_12c = local_17c * local_148 + local_150 * local_188 + local_170 * local_154;
                local_120 = local_17c * local_144 + local_14c * local_188 + local_170 * local_15c;
                local_114 = fVar4 * local_188 + local_17c * fVar5 + local_170 * local_158 +
                            local_164;
                Mat34_InvertRigid(&local_190,&local_140);
                local_140 = local_f0 * local_190 + local_e4 * local_18c + local_d8 * local_188;
                local_134 = local_f0 * local_184 + local_e4 * local_180 + local_d8 * local_17c;
                local_128 = local_f0 * local_178 + local_e4 * local_174 + local_d8 * local_170;
                local_11c = local_f0 * local_16c + local_e4 * local_168 + local_d8 * local_164 +
                            local_cc;
                local_13c = local_ec * local_190 + local_e0 * local_18c + local_d4 * local_188;
                local_130 = local_ec * local_184 + local_e0 * local_180 + local_d4 * local_17c;
                local_124 = local_ec * local_178 + local_e0 * local_174 + local_d4 * local_170;
                local_118 = local_ec * local_16c + local_e0 * local_168 + local_d4 * local_164 +
                            local_c8;
                local_138 = local_e8 * local_190 + local_dc * local_18c + local_188 * local_d0;
                local_12c = local_e8 * local_184 + local_dc * local_180 + local_17c * local_d0;
                local_120 = local_e8 * local_178 + local_dc * local_174 + local_170 * local_d0;
                local_114 = local_e8 * local_16c + local_dc * local_168 + local_164 * local_d0 +
                            local_c4;
                Obj_CopyState12(*(int *)(in_ECX + 0x520) * 0x30 + *(int *)(iVar7 + 0x250));
                Obj_CopyState12(*(int *)(in_ECX + 0x524) * 0x30 + *(int *)(iVar7 + 0x250));
                Obj_CopyState12(*(int *)(in_ECX + 0x528) * 0x30 + *(int *)(iVar7 + 0x250));
                local_110 = local_9c;
                local_10c = local_98;
                local_108 = local_94;
                Matrix3x3_ToQuaternion(local_c0);
                iVar7 = local_f4;
                fVar1 = *(float *)(local_f4 + 0x50);
                fVar2 = 1.0 - fVar1;
                local_100 = local_110 * fVar2 + local_11c * fVar1;
                local_fc = fVar2 * local_10c + local_118 * fVar1;
                local_f8 = fVar2 * local_108 + local_114 * fVar1;
                Matrix3x3_ToQuaternion(&local_140);
                Quat_Slerp(local_90,&local_110,*(undefined4 *)(iVar7 + 0x50));
                local_190 = 1.0;
                local_18c = 0.0;
                local_188 = 0.0;
                local_184 = 0.0;
                local_180 = 1.0;
                local_17c = 0.0;
                local_178 = 0.0;
                local_174 = 0.0;
                local_170 = 1.0;
                local_16c = 0.0;
                local_168 = 0.0;
                local_164 = 0.0;
                Mat3x4_CopyFrom(&local_190);
                Quat_ToMatrix3x3(local_80);
                local_11c = local_100;
                local_118 = local_fc;
                local_114 = local_f8;
                FUN_009656a0(&local_140,local_70,local_40,local_c0,0);
                Anim_BlendTransformKey(*(undefined4 *)(in_ECX + 0x520),local_70);
                Anim_BlendTransformKey(*(undefined4 *)(in_ECX + 0x524),local_40);
                Anim_BlendTransformKey(*(undefined4 *)(in_ECX + 0x528),local_c0);
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 00969100  sr::Biped::vf59

undefined4 __thiscall sr::Biped::vf59(Biped *this,int param_2)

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
  bool bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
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
  float fStack_9c;
  float fStack_98;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_74;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [60];
  
  if ((*(int *)&this->field_0x78 == 4) &&
     (cVar11 = (**(code **)(*(int *)this + 0x1a0))(), cVar11 != '\0')) {
    if (this->field_0x336 != '\0') {
      iVar12 = (**(code **)(*(int *)this + 0x1a4))();
      if (iVar12 != 0) {
        ::Stub_Empty();
      }
      this->field_0x336 = 0;
    }
    if (this->field_0x337 != '\0') {
      (**(code **)(*(int *)this + 0x18c))(*(undefined4 *)(param_2 + 8));
    }
  }
  iStack_74 = (**(code **)(*(int *)this + 0x1a4))();
  uVar13 = *(uint *)&this->field_0xa0 & 0xffff;
  iStack_80 = (&g_HandleTable)[uVar13 * 2];
  iStack_7c = (&g_HandleTable_check)[uVar13 * 2];
  if (iStack_7c != *(int *)&this->field_0xa0) {
    return 0;
  }
  if (iStack_80 == 0) {
    return 0;
  }
  iVar12 = Handle_ResolveObject();
  iStack_84 = Handle_ResolveSlotD();
  bVar10 = false;
  cVar11 = Tree_IsAncestorOf(DAT_01279f48);
  if (cVar11 == '\0') {
    return 0;
  }
  if (iVar12 == 0) {
    if (iStack_84 == 0) goto LAB_0096927e;
    Mat4_MultiplyByLookup(auStack_40);
    Adept::Entity::vf25((Entity *)this,auStack_40,0);
    puVar15 = auStack_40;
  }
  else {
    Obj_CopyState12(iVar12 + 0x90);
    Adept::Entity::vf25((Entity *)this,auStack_70,0);
    puVar15 = auStack_70;
  }
  CopyStruct48_Assign(puVar15);
  bVar10 = true;
LAB_0096927e:
  if ((((*(int *)&this->field_0x78 == 4) && (iStack_74 != 0)) &&
      (iVar14 = Wrap_VCall74NullGuard(), iVar14 == 0)) &&
     ((this->field_0x334 != '\0' &&
      (((iVar12 == 0 && (iStack_84 == 0)) || (this->field_0x332 != '\0')))))) {
    Class_ResetCountersAt0x24(&this->field_0x174);
    fVar1 = *(float *)&this->field_0x1cc;
    fVar2 = *(float *)&this->field_0x1c0;
    fVar3 = *(float *)&this->field_0x1d8;
    fVar4 = *(float *)&this->field_0x180;
    fVar5 = *(float *)&this->field_0x184;
    fStack_c0 = fVar1 * fStack_ec + fStack_f0 * fVar2 + fStack_e8 * fVar3;
    fStack_b4 = fStack_e4 * fVar2 + fStack_e0 * fVar1 + fStack_dc * fVar3;
    fStack_a8 = fStack_d8 * fVar2 + fStack_d4 * fVar1 + fStack_d0 * fVar3;
    fVar6 = *(float *)&this->field_0x1dc;
    fVar7 = *(float *)&this->field_0x1d0;
    fStack_9c = fVar4 * fVar2 + fVar5 * fVar1 + *(float *)&this->field_0x188 * fVar3 +
                *(float *)&this->field_0x1e4;
    fVar1 = *(float *)&this->field_0x1c4;
    fStack_bc = fVar7 * fStack_ec + fStack_f0 * fVar1 + fStack_e8 * fVar6;
    fStack_b0 = fStack_e0 * fVar7 + fStack_e4 * fVar1 + fStack_dc * fVar6;
    fStack_a4 = fStack_d4 * fVar7 + fStack_d8 * fVar1 + fStack_d0 * fVar6;
    fVar2 = *(float *)&this->field_0x1e0;
    fVar3 = *(float *)&this->field_0x1d4;
    fStack_98 = fVar5 * fVar7 + fVar4 * fVar1 + *(float *)&this->field_0x188 * fVar6 +
                *(float *)&this->field_0x1e8;
    fVar1 = *(float *)&this->field_0x1c8;
    fStack_b8 = fVar3 * fStack_ec + fStack_f0 * fVar1 + fStack_e8 * fVar2;
    fStack_ac = fStack_e0 * fVar3 + fStack_e4 * fVar1 + fStack_dc * fVar2;
    fVar8 = fStack_d4 * fVar3 + fStack_d8 * fVar1 + fStack_d0 * fVar2;
    fVar6 = *(float *)&this->field_0x1a8;
    fVar7 = *(float *)&this->field_0x190;
    fVar9 = fVar5 * fVar3 + fVar4 * fVar1 + *(float *)&this->field_0x188 * fVar2 +
            *(float *)&this->field_0x1ec;
    fVar1 = *(float *)&this->field_0x19c;
    fStack_f0 = fVar7 * fStack_c0 + fStack_bc * fVar1 + fStack_b8 * fVar6;
    fStack_e4 = fStack_b0 * fVar1 + fStack_b4 * fVar7 + fStack_ac * fVar6;
    fStack_d8 = fStack_a8 * fVar7 + fStack_a4 * fVar1 + fVar8 * fVar6;
    fVar2 = *(float *)&this->field_0x1ac;
    fStack_cc = fStack_9c * fVar7 + fStack_98 * fVar1 + fVar9 * fVar6 + *(float *)&this->field_0x1b4
    ;
    fVar1 = *(float *)&this->field_0x1a0;
    fStack_ec = *(float *)&this->field_0x194 * fStack_c0 + fStack_bc * fVar1 + fStack_b8 * fVar2;
    fVar3 = *(float *)&this->field_0x194;
    fStack_e0 = fStack_b4 * fVar3 + fStack_b0 * fVar1 + fStack_ac * fVar2;
    fStack_d4 = fStack_a8 * fVar3 + fStack_a4 * fVar1 + fVar8 * fVar2;
    fVar4 = *(float *)&this->field_0x1b0;
    fVar5 = *(float *)&this->field_0x198;
    fStack_c8 = fStack_9c * fVar3 + fStack_98 * fVar1 + fVar9 * fVar2 + *(float *)&this->field_0x1b8
    ;
    fVar1 = *(float *)&this->field_0x1a4;
    fStack_e8 = fStack_bc * fVar1 + fVar5 * fStack_c0 + fStack_b8 * fVar4;
    fStack_dc = fStack_b0 * fVar1 + fStack_b4 * fVar5 + fStack_ac * fVar4;
    fStack_d0 = fStack_a8 * fVar5 + fStack_a4 * fVar1 + fVar8 * fVar4;
    fStack_c4 = fStack_9c * fVar5 + fStack_98 * fVar1 + fVar9 * fVar4 + *(float *)&this->field_0x1bc
    ;
    Adept::Entity::vf25((Entity *)this,&fStack_f0,0);
    *(uint *)&this->field_0x28 = *(uint *)&this->field_0x28 | 4;
    return 1;
  }
  if (bVar10) {
    *(uint *)&this->field_0x28 = *(uint *)&this->field_0x28 | 4;
    return 1;
  }
  return 0;
}



// 00969950  sr::Biped::vf37

undefined4 __thiscall sr::Biped::vf37(Biped *this,int param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  undefined1 uStack_3d;
  float fStack_3c;
  float local_38;
  int local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uVar6 = *(uint *)&this->field_0x1c & 0xffff;
  local_38 = (float)(&g_HandleTable)[uVar6 * 2];
  local_34 = (&g_HandleTable_check)[uVar6 * 2];
  if (local_34 == *(int *)&this->field_0x1c) {
    fVar7 = local_38;
  }
  else {
    fVar7 = 0.0;
  }
  cVar5 = Obj_IsValueBelowThreshold(fVar7);
  if ((((cVar5 != '\0') && (param_2 != 8)) && (param_2 != 9)) && (param_2 != 4)) {
    return *(undefined4 *)&this->field_0x78;
  }
  if ((*(int *)&this->field_0x78 == 4) || (param_2 == 4)) {
    uVar10 = VTV::vf37((VTV *)this,param_2,param_3);
    return uVar10;
  }
  if (((param_2 == 8) && (iVar8 = Table_GetEntryPtrByKey_005bb620(), iVar8 != 0)) &&
     (cVar5 = Class_HasPendingSet(), cVar5 != '\0')) {
    param_2 = 9;
  }
  *(undefined4 *)&this->field_0x7c = *(undefined4 *)&this->field_0x78;
  *(int *)&this->field_0x78 = param_2;
  iVar8 = Handle_ReturnValueIfLive();
  if (iVar8 == 0) goto LAB_0096a9ca;
  iVar8 = Wrap_VCall74NullGuard();
  iVar9 = Obj_GetActiveIndex();
  if (this->field_0x39c != '\0') goto LAB_0096aa03;
  switch(param_2) {
  case 5:
    if (*(int *)&this->field_0x7c == 7) {
      switch(*(undefined4 *)&this->field_0x498) {
      case 1:
LAB_00969a6d:
        uVar10 = 0x1c;
        break;
      case 2:
        goto LAB_00969a9b;
      case 3:
LAB_00969a82:
        if (this->field_0xcf2 == '\0') goto LAB_00969a94;
        uVar10 = 8;
        break;
      case 4:
LAB_00969cff:
        if (this->field_0xcf2 == '\0') {
          uVar10 = 0x24;
        }
        else {
          uVar10 = 0x27;
        }
        break;
      case 5:
LAB_00969a7b:
        uVar10 = 0x22;
        break;
      case 6:
        goto LAB_00969aa2;
      case 7:
LAB_00969aa9:
        uVar10 = 0x27;
        break;
      default:
        goto LAB_0096a9ca;
      }
    }
    else {
      fVar7 = *(float *)&this->field_0x438;
      if ((0.9599311 <= fVar7) || (fVar7 <= -0.9599311)) {
        if ((((iVar8 == 7) || (((iVar9 == 7 || (iVar8 == 0x20)) || (iVar9 == 0x20)))) ||
            (((iVar8 == 0xe || (iVar9 == 0xe)) || (iVar8 == 0x29)))) ||
           ((iVar9 == 0x29 || (fVar7 <= 0.0)))) {
          if (((iVar8 == 6) ||
              (((((iVar9 == 6 || (iVar8 == 0x1f)) || (iVar9 == 0x1f)) ||
                ((iVar8 == 0xd || (iVar9 == 0xd)))) || (iVar8 == 0x28)))) ||
             ((iVar9 == 0x28 || (0.0 <= fVar7)))) goto LAB_0096a9ca;
          if (*(int *)&this->field_0x498 == 1) {
            uVar10 = 0x1f;
          }
          else if (*(int *)&this->field_0x498 == 4) {
            uVar10 = 0x28;
          }
          else if (this->field_0xcf2 == '\0') {
            uVar10 = 6;
          }
          else {
            uVar10 = 0xd;
          }
        }
        else if (*(int *)&this->field_0x498 == 1) {
          uVar10 = 0x20;
        }
        else if (*(int *)&this->field_0x498 == 4) {
          uVar10 = 0x29;
        }
        else if (this->field_0xcf2 == '\0') {
          uVar10 = 7;
        }
        else {
          uVar10 = 0xe;
        }
      }
      else {
        fVar7 = *(float *)&this->field_0x3b0;
        fVar2 = *(float *)&this->field_0x3bc - fVar7;
        if (fVar2 <= 3.1415927) {
          if (fVar2 < -3.1415927) {
            fVar7 = fVar7 - 6.2831855;
          }
        }
        else {
          fVar7 = fVar7 + 6.2831855;
        }
        fVar7 = *(float *)&this->field_0x3bc - fVar7;
        cVar5 = Item_ClassifyPickupType(&uStack_3d);
        if (cVar5 != '\0') {
          if (fVar7 < 0.0) {
            if (iVar8 == 0x20) goto LAB_00969a6d;
            if (((iVar8 == 7) || (iVar8 == 0xe)) || (iVar8 == 0x29)) goto code_r0x00969ca6;
          }
          if (((fVar7 <= 0.0) ||
              (((iVar8 != 0x1f && (iVar8 != 6)) && ((iVar8 != 0xd && (iVar8 != 0x28)))))) &&
             (0.0001 < ABS(fVar7))) goto LAB_0096a9ca;
        }
code_r0x00969ca6:
        if ((iVar8 == 0x20) || (iVar8 == 0x1f)) goto LAB_00969a6d;
        if ((iVar8 == 7) || (iVar8 == 6)) {
LAB_00969a9b:
          uVar10 = 1;
        }
        else if ((iVar8 == 0x29) || (iVar8 == 0x28)) {
          uVar10 = 0x24;
        }
        else {
          if ((iVar8 != 0xe) && (iVar8 != 0xd)) {
            switch(*(undefined4 *)&this->field_0x498) {
            case 1:
              goto LAB_00969a6d;
            case 2:
              goto LAB_00969a9b;
            case 3:
              goto LAB_00969a82;
            case 4:
              goto LAB_00969cff;
            case 5:
              goto LAB_00969a7b;
            case 6:
              break;
            case 7:
              goto LAB_00969aa9;
            default:
              goto LAB_0096a9ca;
            }
          }
LAB_00969aa2:
          uVar10 = 8;
        }
      }
    }
    break;
  case 6:
    cVar5 = func_0x007aabb0();
    if ((cVar5 == '\0') || (0.1 < ABS(*(float *)&this->field_0x41c))) {
      local_38 = *(float *)&this->field_0xcc0;
      fStack_3c = *(float *)&this->field_0xcc8;
      fVar7 = 1.5707964;
      if (0.0001 < ABS(local_38)) {
        if (0.0001 < ABS(fStack_3c)) {
          fVar11 = (float10)_CIatan2();
          fVar7 = (float)fVar11;
        }
      }
      else {
        fVar7 = 0.0;
      }
      if (this->field_0xcf2 == '\0') {
        iVar8 = *(int *)&this->field_0x498;
        if (fVar7 <= 1.0471976) {
          if (fStack_3c < 0.0) {
            if (iVar8 == 1) {
              uVar10 = 0x1e;
            }
            else {
              uVar10 = 3;
            }
          }
          else {
            switch(iVar8) {
            case 1:
              uVar10 = 0x1d;
              break;
            case 2:
            case 3:
              uVar10 = 2;
              break;
            case 4:
              uVar10 = 0x25;
              break;
            case 5:
              uVar10 = 0x23;
              break;
            default:
              goto LAB_0096a9ca;
            }
          }
          break;
        }
        if ((iVar8 == 3) || (iVar8 == 2)) {
          if (0.0 < local_38) {
            if ((*(int *)&this->field_0x7c != 6) || (0.69813174 < fVar7)) {
              uVar10 = 5;
              break;
            }
          }
          else if ((*(int *)&this->field_0x7c != 6) || (0.69813174 < fVar7)) {
            uVar10 = 4;
            break;
          }
        }
      }
      else {
        if (fVar7 <= 1.0471976) {
          if (fStack_3c < 0.0) {
            uVar10 = 10;
          }
          else {
            uVar10 = 9;
          }
          break;
        }
        if (0.0 < local_38) {
          if ((*(int *)&this->field_0x7c != 6) || (0.69813174 < fVar7)) {
            uVar10 = 0xc;
            break;
          }
        }
        else if ((*(int *)&this->field_0x7c != 6) || (0.69813174 < fVar7)) {
          uVar10 = 0xb;
          break;
        }
      }
    }
    goto LAB_0096a9ca;
  case 7:
    if (this->field_0x8c4 == '\0') {
      iVar8 = Obj_GetNestedField34();
      cVar5 = Obj_IsActiveOrGlobalFlag();
      if ((cVar5 == '\0') && (iVar8 == 0x34)) goto LAB_0096a9ca;
      uVar10 = 0x10;
    }
    else {
      iVar8 = Table_FindByKeyAt28(0xf);
      if (iVar8 == 0) {
LAB_00969a94:
        uVar10 = 1;
      }
      else {
        uVar10 = 0xf;
      }
    }
    break;
  case 8:
    iVar8 = Obj_GetActiveIndex();
    if (((((iVar8 < 0x11) || (0x16 < iVar8)) && ((iVar8 < 0x2c || (0x2d < iVar8)))) &&
        (1 < iVar8 - 0x30U)) &&
       (((iVar8 = Wrap_VCall74NullGuard(), iVar8 < 0x11 || (0x16 < iVar8)) &&
        (((iVar8 < 0x2c || (0x2d < iVar8)) && (1 < iVar8 - 0x30U)))))) {
      fStack_24 = *(float *)&this->field_0x2c0;
      fStack_20 = *(float *)&this->field_0x2c4;
      fStack_1c = *(float *)&this->field_0x2c8;
      fVar11 = (float10)Vec3_LengthSquared();
      if ((float10)0.0001 <= fVar11) {
        fVar7 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c);
        *(float *)&this->field_0xdd4 = fVar7 * fStack_24;
        *(float *)&this->field_0xdd8 = fStack_20 * fVar7;
        *(float *)&this->field_0xddc = fVar7 * fStack_1c;
        fVar7 = *(float *)&this->field_0x2c0;
        fVar2 = 1.0 / SQRT(fVar7 * fVar7 +
                           *(float *)&this->field_0x2c4 * *(float *)&this->field_0x2c4 +
                           *(float *)&this->field_0x2c8 * *(float *)&this->field_0x2c8);
        fStack_18 = -0.0 - fVar2 * fVar7;
        fStack_14 = -0.0 - *(float *)&this->field_0x2c4 * fVar2;
        fStack_10 = -0.0 - fVar2 * *(float *)&this->field_0x2c8;
        iVar8 = *(int *)this;
        uVar10 = Handle_ResolveObject();
        iVar8 = (**(code **)(iVar8 + 0x124))(uVar10);
        fStack_1c = *(float *)(iVar8 + 0x1c) * fStack_14 + *(float *)(iVar8 + 0x18) * fStack_18 +
                    *(float *)(iVar8 + 0x20) * fStack_10;
      }
      else {
        fStack_1c = 0.0;
        *(undefined4 *)&this->field_0xdd4 = 0;
        *(undefined4 *)&this->field_0xdd8 = 0xbf800000;
        *(undefined4 *)&this->field_0xddc = 0;
      }
      iVar8 = HandleTable_ResolveE();
      if (fStack_1c < 0.0) {
        if (*(int *)&this->field_0x2d4 == 0x13) {
          uVar10 = 0x2d;
        }
        else if (*(int *)&this->field_0x2d4 == 0xc) {
          uVar10 = 0x31;
        }
        else if (*(int *)&this->field_0x2d0 == 1) {
          uVar10 = 0x16;
        }
        else if (*(float *)&this->field_0x2cc < *(float *)(iVar8 + 0x734)) {
          uVar10 = 0x14;
        }
        else {
          uVar10 = 0x12;
        }
      }
      else {
        *(float *)&this->field_0xdd4 = -0.0 - *(float *)&this->field_0xdd4;
        *(float *)&this->field_0xddc = -0.0 - *(float *)&this->field_0xddc;
        if (*(int *)&this->field_0x2d4 == 0x13) {
          uVar10 = 0x2c;
        }
        else if (*(int *)&this->field_0x2d4 == 0xc) {
          uVar10 = 0x30;
        }
        else if (*(int *)&this->field_0x2d0 == 1) {
          uVar10 = 0x15;
        }
        else if (*(float *)&this->field_0x2cc < *(float *)(iVar8 + 0x734)) {
          uVar10 = 0x13;
        }
        else {
          uVar10 = 0x11;
        }
      }
      break;
    }
    goto LAB_0096a9ca;
  case 9:
    fStack_30 = *(float *)&this->field_0x2c0;
    fStack_2c = *(float *)&this->field_0x2c4;
    fStack_28 = *(float *)&this->field_0x2c8;
    fStack_18 = fStack_30;
    fStack_14 = fStack_2c;
    fStack_10 = fStack_28;
    fVar11 = (float10)Vec3_LengthSquared();
    if ((float10)0.0001 <= fVar11) {
      fVar7 = *(float *)&this->field_0x2c0;
      iVar8 = *(int *)this;
      fVar2 = 1.0 / SQRT(fVar7 * fVar7 + *(float *)&this->field_0x2c4 * *(float *)&this->field_0x2c4
                         + *(float *)&this->field_0x2c8 * *(float *)&this->field_0x2c8);
      fStack_24 = -0.0 - fVar7 * fVar2;
      fStack_20 = -0.0 - *(float *)&this->field_0x2c4 * fVar2;
      fStack_1c = -0.0 - fVar2 * *(float *)&this->field_0x2c8;
      uVar10 = Handle_ResolveObject();
      iVar8 = (**(code **)(iVar8 + 0x124))(uVar10);
      fStack_10 = *(float *)(iVar8 + 0x1c) * fStack_20 + *(float *)(iVar8 + 0x18) * fStack_24 +
                  *(float *)(iVar8 + 0x20) * fStack_1c;
    }
    else {
      fStack_10 = 0.0;
    }
    iVar8 = HandleTable_ResolveE();
    iVar9 = Table_GetEntryPtrByKey_005bb620();
    bVar4 = false;
    cVar5 = Obj_CallIfHandleSet();
    if (cVar5 == '\0') {
      if (this->field_0x60c == '\0') {
        *(undefined4 *)&this->field_0x610 = 0x3dcccccd;
        if (this->field_0xcfc == '\0') {
          *(undefined4 *)(*(int *)(iVar9 + 0x8c) + 0x88) = 0;
          *(undefined4 *)(*(int *)(iVar9 + 0x8c) + 0x8c) = 0;
          *(undefined4 *)&this->field_0x608 = 0;
        }
        else {
          *(undefined4 *)(*(int *)(iVar9 + 0x8c) + 0x88) = 0;
          *(undefined4 *)(*(int *)(iVar9 + 0x8c) + 0x8c) = 0;
          *(undefined4 *)&this->field_0x608 = 0x3f19999a;
        }
        if (this->field_0xcfc == '\0') {
          *(undefined4 *)&this->field_0x610 = 0x3e4ccccd;
        }
        else {
          uStack_c = *(undefined4 *)&this->field_0xc6c;
          iVar1 = *(int *)&this->field_0x2d4;
          fStack_4 = *(float *)&this->field_0xc74;
          bVar3 = true;
          uStack_8 = 0;
          if (((((iVar1 == 0x13) || (iVar1 == 0xc)) || (iVar1 == 0x11)) ||
              ((*(int *)&this->field_0x2d0 == 1 ||
               (*(float *)(iVar8 + 0x734) <= *(float *)&this->field_0x2cc)))) ||
             (fVar11 = (float10)Vec3_LengthSquared(), fVar11 < (float10)0.10000000149011612)) {
            bVar3 = false;
          }
          if (*(int *)&this->field_0x3a0 == 1) {
            if (bVar3) {
              if (fStack_4 < 0.0) {
LAB_0096a235:
                Anim_DispatchStateTransition(0x53,0x2e);
              }
              else {
LAB_0096a229:
                Anim_DispatchStateTransition(0x54,0x2e);
              }
            }
            else if (fStack_10 < 0.0) {
              fVar7 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c +
                                 fStack_28 * fStack_28);
              *(float *)&this->field_0xdd4 = fVar7 * fStack_30;
              *(float *)&this->field_0xdd8 = fStack_2c * fVar7;
              *(float *)&this->field_0xddc = fStack_28 * fVar7;
              iVar1 = *(int *)&this->field_0x2d4;
              if (iVar1 == 0x13) {
                Anim_DispatchStateTransition(0x52,0x2e);
              }
              else if (iVar1 == 0xc) {
                Anim_DispatchStateTransition(0x56,0x2e);
              }
              else if (iVar1 == 0x11) {
                Anim_DispatchStateTransition(0x5b,0x2e);
              }
              else if (*(int *)&this->field_0x2d0 == 1) {
                Anim_DispatchStateTransition(0x50,0x2e);
              }
              else {
                if (*(float *)&this->field_0x2cc < *(float *)(iVar8 + 0x734)) goto LAB_0096a229;
                Anim_DispatchStateTransition(0x4e,0x2e);
              }
            }
            else {
              fVar11 = (float10)Vec3_LengthSquared();
              if ((float10)0.0001 < fVar11) {
                fVar7 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c +
                                   fStack_28 * fStack_28);
                *(float *)&this->field_0xdd4 = fVar7 * fStack_30;
                *(float *)&this->field_0xdd8 = fStack_2c * fVar7;
                *(float *)&this->field_0xddc = fStack_28 * fVar7;
              }
              *(float *)&this->field_0xdd4 = -0.0 - *(float *)&this->field_0xdd4;
              *(float *)&this->field_0xddc = -0.0 - *(float *)&this->field_0xddc;
              iVar1 = *(int *)&this->field_0x2d4;
              if (iVar1 == 0x13) {
                Anim_DispatchStateTransition(0x51,0x2e);
              }
              else if (iVar1 == 0xc) {
                Anim_DispatchStateTransition(0x55,0x2e);
              }
              else if (iVar1 == 0x11) {
                Anim_DispatchStateTransition(0x5b,0x2e);
              }
              else if (*(int *)&this->field_0x2d0 == 1) {
                Anim_DispatchStateTransition(0x4f,0x2e);
              }
              else {
                if (*(float *)&this->field_0x2cc < *(float *)(iVar8 + 0x734)) goto LAB_0096a235;
                Anim_DispatchStateTransition(0x4d,0x2e);
              }
            }
          }
          else {
            Anim_DispatchStateTransition(*(int *)&this->field_0x3a0,0x2e);
            *(undefined4 *)&this->field_0x3a0 = 1;
          }
        }
        this->field_0x60c = 1;
        goto LAB_0096a4e6;
      }
LAB_0096a4ef:
      if ((*(float *)&this->field_0x610 <= 0.0) && (cVar5 = State_IsInActionRange(), cVar5 == '\0'))
      {
        this->field_0x60c = 0;
        bVar4 = true;
      }
    }
    else {
LAB_0096a4e6:
      if (this->field_0x60c != '\0') goto LAB_0096a4ef;
    }
    fVar7 = *(float *)&this->field_0x610 - (float)*(double *)(DAT_0126deec + 0x40);
    *(float *)&this->field_0x610 = fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    *(float *)&this->field_0x610 = fVar7;
    if (bVar4) {
      if (this->field_0xcfc != '\0') {
        Handle_LookupEntry();
        Anim_SetStateWithOverride(0x18,1);
      }
      iVar8 = *(int *)(iVar9 + 0x8c);
      *(undefined1 *)(iVar8 + 0x11c) = 1;
      *(undefined4 *)(iVar8 + 0x120) = 4;
      *(undefined1 *)(iVar8 + 0x124) = 1;
    }
    cVar5 = Obj_CallIfHandleSet();
    if (cVar5 != '\0') {
      if (*(char *)(*(int *)(iVar9 + 0x8c) + 0x60) == '\0') {
        uVar10 = 0x2f;
      }
      else {
        if (*(float *)(*(int *)(iVar9 + 0x8c) + 0x6c) <= *(float *)&this->field_0x608)
        goto LAB_0096a9ca;
        uVar10 = 0x2e;
      }
      break;
    }
    goto LAB_0096a9ca;
  case 10:
    uVar10 = 0x17;
    break;
  case 0xb:
    uVar10 = 0x18;
    break;
  case 0xc:
    uVar10 = 0x19;
    break;
  case 0xd:
    uVar10 = 0x1a;
    break;
  default:
    goto LAB_0096a9ca;
  }
  Anim_UpdateStateEngine(uVar10);
LAB_0096a9ca:
  if (*(int *)&this->field_0x78 == 1) {
    if (*(int *)&this->field_0x7c != 1) {
      (**(code **)(*(int *)this + 0xe0))();
      return *(undefined4 *)&this->field_0x78;
    }
  }
  else if (*(int *)&this->field_0x7c == 1) {
    (**(code **)(*(int *)this + 0xe4))();
  }
LAB_0096aa03:
  return *(undefined4 *)&this->field_0x78;
}



// 0096aaa0  Ctrl_UpdateHeadingSpring

/* AI name (med): clamps angular rate and spring-damps heading */

void Ctrl_UpdateHeadingSpring(float param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(in_ECX + 0x3c4) = *(undefined4 *)(in_ECX + 0x3d0);
  *(undefined4 *)(in_ECX + 0x3c8) = *(undefined4 *)(in_ECX + 0x3d4);
  *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(in_ECX + 0x3d8);
  *(undefined4 *)(in_ECX + 0x3d8) = *(undefined4 *)(in_ECX + 0x3c0);
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  *(undefined4 *)(in_ECX + 0x434) = *(undefined4 *)(in_ECX + 0x3b8);
  *(undefined4 *)(in_ECX + 0x3d0) = *(undefined4 *)(in_ECX + 0x3b8);
  uVar3 = *puVar1 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] != *puVar1) || (iVar2 == 0)) {
    *(undefined4 *)(in_ECX + 0x3d4) = *(undefined4 *)(in_ECX + 0x3bc);
    return;
  }
  if (0.0001 < ABS(*(float *)(in_ECX + 0x438))) {
    *(float *)(in_ECX + 0x42c) = *(float *)(in_ECX + 0x42c) * 1.5;
  }
  fVar4 = *(float *)(in_ECX + 0x42c);
  if (fVar4 < 0.0) {
    if (-6.2831855 <= fVar4) {
      fVar5 = -0.17453292;
      if (-0.17453292 < fVar4) goto LAB_0096abfa;
    }
    else {
      fVar4 = -6.2831855;
    }
  }
  else {
    fVar5 = 0.17453292;
    if (fVar4 < 0.17453292) {
LAB_0096abfa:
      fVar4 = fVar5;
    }
    else if (6.2831855 < fVar4) {
      fVar4 = 6.2831855;
    }
  }
  *(float *)(in_ECX + 0x42c) = fVar4;
  fVar4 = fVar4 * param_1 + *(float *)(in_ECX + 0x3d4);
  *(float *)(in_ECX + 0x3d4) = fVar4;
  fVar4 = *(float *)(in_ECX + 0x3bc) - fVar4;
  if (fVar4 <= 3.1415927) {
    if (fVar4 <= -3.1415927) {
      fVar4 = fVar4 + 6.2831855;
    }
  }
  else {
    fVar4 = fVar4 - 6.2831855;
  }
  *(float *)(in_ECX + 0x438) = fVar4;
  if (param_2 == '\0') {
    if (0.0 <= fVar4) {
      fVar5 = 1.3962634;
      if (fVar4 <= 1.3962634) goto LAB_0096acbf;
      goto LAB_0096acbc;
    }
  }
  else {
    fVar5 = -1.3962634;
    if (fVar4 < -1.3962634) {
LAB_0096acbc:
      fVar4 = fVar5;
      goto LAB_0096acbf;
    }
    if (fVar4 <= 0.0) goto LAB_0096acbf;
  }
  fVar4 = 0.0;
LAB_0096acbf:
  *(float *)(in_ECX + 0x438) = fVar4;
  *(float *)(in_ECX + 0x3d4) = *(float *)(in_ECX + 0x3bc) - *(float *)(in_ECX + 0x438);
  Angle_WrapVec3ToTau();
  Smooth_AngleTowardTarget(param_1);
  Angle_SmoothStepYaw(*(undefined4 *)(iVar2 + 0x70),param_1);
  return;
}



// 0096ad20  Vec_ResizeTwoIndexArrays

/* AI name (med): resizes two arrays, sets defaults */

void Vec_ResizeTwoIndexArrays(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_4;
  
  local_c = 0;
  local_14 = 0;
  local_4 = 0;
  local_10 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x268) != 0)) {
    iVar1 = Table_LookupIdValue_5();
    local_c = *(int *)(iVar1 + 0x438);
    local_14 = HandleTable_GetObjectByHandle6();
    local_4 = HandleTable_GetObjectByHandle6();
    local_10 = HandleTable_GetObjectByHandle6();
  }
  if (*(int *)(in_ECX + 0x25c) < 1) {
    *(undefined4 *)(in_ECX + 0x25c) = 1;
  }
  if (*(int *)(in_ECX + 0x264) < 1) {
    uVar5 = *(uint *)(in_ECX + 0x25c);
    iVar1 = *(int *)(in_ECX + 600);
    if (uVar5 != *(uint *)(in_ECX + 0x264)) {
      if ((int)uVar5 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x260) = 0;
      }
      else {
        iVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x260) != 0) {
          iVar6 = *(int *)(in_ECX + 0x264);
          if (iVar1 < *(int *)(in_ECX + 0x264)) {
            iVar6 = iVar1;
          }
          while (iVar6 != 0) {
            iVar1 = *(int *)(in_ECX + 0x260);
            iVar3 = iVar6 + -1;
            *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + -8 + iVar6 * 8);
            *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
            iVar6 = iVar3;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x260) = iVar2;
      }
      *(uint *)(in_ECX + 0x264) = uVar5;
    }
  }
  *(undefined4 *)(in_ECX + 600) = 1;
  if (*(int *)(in_ECX + 0x7ec) < 1) {
    *(undefined4 *)(in_ECX + 0x7ec) = 1;
  }
  if (*(int *)(in_ECX + 0x7f4) < 1) {
    uVar5 = *(uint *)(in_ECX + 0x7ec);
    iVar1 = *(int *)(in_ECX + 0x7e8);
    if (uVar5 != *(uint *)(in_ECX + 0x7f4)) {
      if ((int)uVar5 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x7f0),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x7f0) = 0;
      }
      else {
        iVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x7f0) != 0) {
          iVar6 = *(int *)(in_ECX + 0x7f4);
          if (iVar1 < *(int *)(in_ECX + 0x7f4)) {
            iVar6 = iVar1;
          }
          while (iVar6 != 0) {
            iVar1 = *(int *)(in_ECX + 0x7f0);
            iVar3 = iVar6 + -1;
            *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + -8 + iVar6 * 8);
            *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
            iVar6 = iVar3;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x7f0),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x7f0) = iVar2;
      }
      *(uint *)(in_ECX + 0x7f4) = uVar5;
    }
  }
  *(undefined4 *)(in_ECX + 0x7e8) = 1;
  local_c = local_c * 4;
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x354) + local_c) & 0xffff;
  param_1 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 0x354) + local_c)) {
    param_1 = 0;
  }
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x35c) + local_c) & 0xffff;
  iVar1 = 0;
  if ((&g_HandleTable_check)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x35c) + local_c)) {
    iVar1 = (&g_HandleTable)[uVar5 * 2];
  }
  puVar4 = (uint *)(*(int *)(in_ECX + 0x7fc) + local_c);
  uVar5 = *puVar4 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *puVar4) {
    iVar2 = 0;
  }
  uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar6 = 0;
  }
  if (param_1 != 0) {
    if (*(char *)(iVar6 + 0x9c8) == '\0') {
      uVar7 = local_14;
    }
    else {
      uVar7 = local_10;
    }
    Obj_ResetAndNotifyChildren(uVar7,param_2);
  }
  if (iVar1 != 0) {
    if (*(char *)(iVar6 + 0x9c8) != '\0') {
      local_14 = local_10;
    }
    Obj_ResetAndNotifyChildren(local_14,param_2);
  }
  if (iVar2 != 0) {
    Obj_ResetAndNotifyChildren(local_4,param_2);
  }
  return;
}



// 0096b170  Class_CountPrefixMatches

/* AI name (med): Counts j_ and s_ prefixed name matches, returns count */

int Class_CountPrefixMatches(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  LONG LVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_12 [2];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b788;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  param_1 = (int *)*param_1;
  iVar7 = 0;
  if (param_1 != (int *)0x0) {
    InterlockedIncrement((LONG *)((int)param_1 + -4));
  }
  local_4 = 0;
  if (1 < *(int *)((int)param_1 + -4)) {
    std::bad_alloc::ctor_dtor(param_1);
  }
  String_ToLowerInPlace(uVar4);
  cVar3 = Str_CompareBytes(&param_1,"j_gun");
  if (cVar3 != '\0') {
    iVar1 = *(int *)(in_ECX + 0x798);
    iVar2 = *(int *)(in_ECX + 0x7a8);
    if (((iVar1 != 0) && (iVar5 = strncmp((char *)param_1,"j_",2), iVar5 == 0)) && (0 < iVar1)) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x794) + iVar7 * 4);
        if (iVar5 != 0) {
          InterlockedIncrement((LONG *)(iVar5 + -4));
        }
        cVar3 = Str_CompareBytes(&param_1,iVar5);
        if (cVar3 == '\0') {
          if (iVar5 != 0) {
            LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
            if (LVar6 == 0) {
              Mem_FreeOrRelease((LONG *)(iVar5 + -4),DAT_011e86d8);
            }
          }
          if ((param_1 != (int *)0x0) &&
             (LVar6 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar6 == 0)) {
            Mem_FreeOrRelease((char *)((int)param_1 + -4),DAT_011e86d8);
          }
          ExceptionList = local_c;
          return iVar7;
        }
        if (iVar5 != 0) {
          LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
          if (LVar6 == 0) {
            Mem_FreeOrRelease((LONG *)(iVar5 + -4),DAT_011e86d8);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
    if (((iVar2 != 0) && (iVar7 = strncmp((char *)param_1,"s_",2), iVar7 == 0)) &&
       (iVar7 = 0, 0 < iVar2)) {
      do {
        w_InterlockedIncrement(&local_10);
        iVar5 = local_10;
        cVar3 = Str_CompareBytes(&param_1,local_10);
        if (cVar3 == '\0') {
          if (iVar5 != 0) {
            LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
            if (LVar6 == 0) {
              Mem_FreeOrRelease((LONG *)(iVar5 + -4),DAT_011e86d8);
            }
          }
          if ((param_1 != (int *)0x0) &&
             (LVar6 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar6 == 0)) {
            Mem_FreeOrRelease((char *)((int)param_1 + -4),DAT_011e86d8);
          }
          ExceptionList = local_c;
          return iVar7 + iVar1;
        }
        if (iVar5 != 0) {
          LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4));
          if (LVar6 == 0) {
            Mem_FreeOrRelease((LONG *)(iVar5 + -4),DAT_011e86d8);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
  }
  if ((param_1 != (int *)0x0) &&
     (LVar6 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease((char *)((int)param_1 + -4),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return -1;
}



// 0096b3f0  Ai_CheckVisibilityAndDistance

/* AI guess (low): Wrap_0093ef10 - Calls helpers 0093ef10 and 004eafc0
   AI name (med): Visibility check plus distance-squared threshold 100.0 */

void Ai_CheckVisibilityAndDistance(int *param_1)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x230))();
  puVar1 = (uint *)(param_1[0xd7] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  uVar6 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *puVar1) {
    uVar6 = 0;
  }
  uVar5 = *(uint *)(param_1[0x1ff] + param_1[0xd9] * 4) & 0xffff;
  uVar8 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(param_1[0x1ff] + param_1[0xd9] * 4)) {
    uVar8 = 0;
  }
  puVar1 = (uint *)(param_1[0xd5] + param_1[0xd9] * 4);
  uVar5 = *puVar1 & 0xffff;
  iStack_1c = (&g_HandleTable)[uVar5 * 2];
  uStack_18 = (&g_HandleTable_check)[uVar5 * 2];
  if (uStack_18 == *puVar1) {
    iVar7 = iStack_1c;
  }
  else {
    iVar7 = 0;
  }
  cVar3 = Visibility_CheckCondition(uVar6,uVar8,iVar7,1);
  bVar2 = *(char *)(DAT_01277b7c + 0x1e8) != '\0' ||
          ((char)param_1[0x37b] != '\0' || (param_1[0x1e] == 4 || cVar3 != '\0'));
  iVar7 = 0;
  do {
    iStack_20 = iVar7;
    iVar4 = Class_GetSlotValue(&iStack_20);
    if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0x108))) {
      uVar5 = **(uint **)(iVar4 + 0x110) & 0xffff;
      iStack_1c = (&g_HandleTable)[uVar5 * 2];
      uStack_18 = (&g_HandleTable_check)[uVar5 * 2];
      if ((uStack_18 == **(uint **)(iVar4 + 0x110)) && (iStack_1c != 0)) {
        iStack_14 = (&g_HandleTable)[(param_1[0x18] & 0xffffU) * 2];
        iStack_10 = (&g_HandleTable_check)[(param_1[0x18] & 0xffffU) * 2];
        if (iStack_10 == param_1[0x18]) {
          iVar4 = iStack_14;
        }
        else {
          iVar4 = 0;
        }
        fStack_c = *(float *)(iStack_1c + 0xb4) - *(float *)(iVar4 + 0xb4);
        fStack_8 = *(float *)(iStack_1c + 0xb8) - *(float *)(iVar4 + 0xb8);
        fStack_4 = *(float *)(iStack_1c + 0xbc) - *(float *)(iVar4 + 0xbc);
        if (fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4 < 100.0) {
          bVar2 = true;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  if (((char)param_1[0xd4] != '\0') || (bVar2)) {
    if ((char)param_1[0x201] != '\0') {
      Vec_ResizeEhVector();
      iStack_14 = (&g_HandleTable)[(param_1[7] & 0xffffU) * 2];
      iStack_10 = (&g_HandleTable_check)[(param_1[7] & 0xffffU) * 2];
      if (iStack_10 == param_1[7]) {
        iVar7 = iStack_14;
      }
      else {
        iVar7 = 0;
      }
      Anim_BlendTowardTargets(iVar7,(float)*(double *)(DAT_0126deec + 0x40));
    }
    if (*(char *)((int)param_1 + 0x805) != '\0') {
      Vec_ResizeEhVector();
      return;
    }
  }
  return;
}



// 0096b740  sr::Biped::vf93

void __thiscall sr::Biped::vf93(Biped *this,int param_2,char param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  int local_18;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = *(uint *)&this->field_0x1c & 0xffff;
  local_1c = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&this->field_0x1c) {
    local_1c = 0;
  }
  puVar1 = (uint *)((int)this->array_35c + this->index_364 * 4);
  uVar3 = *puVar1 & 0xffff;
  local_18 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
    local_18 = 0;
  }
  puVar1 = (uint *)(*(int *)&this->field_0x7fc + this->index_364 * 4);
  uVar3 = *puVar1 & 0xffff;
  iVar6 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
    iVar6 = 0;
  }
  uVar3 = *(uint *)(*(int *)&this->field_0x354 + this->index_364 * 4) & 0xffff;
  local_8 = (&g_HandleTable)[uVar3 * 2];
  local_4 = (&g_HandleTable_check)[uVar3 * 2];
  iVar4 = Action_ClassifyId(1);
  if (iVar4 == 5) {
    return;
  }
  iVar5 = Table_GetEntryIfValidB();
  if (iVar5 != 0) {
    *(undefined8 *)(iVar5 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  this->field_0xbb8 = 0;
  Table_SelectMinMaxByMode(iVar4,&local_c,&local_10);
  if (local_18 == 0) {
    return;
  }
  cVar2 = Accessor_GetByte0x9ca(local_1c);
  if ((cVar2 != '\0') && (this->index_364 == 4)) {
    Order_DispatchFormEvent(4);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == '\0') {
    Order_DispatchFormEvent(4);
    if (iVar6 == 0) {
      return;
    }
    if ((this->index_364 == 3) &&
       ((cVar2 = Check_IsModeCodePair(), cVar2 != '\0' ||
        (cVar2 = Class_IsStateSeven(), cVar2 != '\0')))) {
      Order_DispatchFormEvent(0x41);
      return;
    }
    Order_DispatchFormEvent(4);
    return;
  }
  if ((double)*(byte *)(local_1c + 0x9cb) == 0.0) {
    Anim_SetStateWithOverride(0x12,local_10);
  }
  else {
    if (*(int *)&this->field_0x78 == 7) {
      local_c = 0x2b;
    }
    else if (local_c < 1) goto LAB_0096b948;
    Anim_DispatchStateTransition(0x38,local_c);
  }
LAB_0096b948:
  if (iVar6 == 0) {
    return;
  }
  Anim_SetStateWithOverride(0x12,1);
  return;
}



// 0096b9c0  Anim_IsGroundedState

/* AI name (med): returns true for a set of anim state codes */

undefined4 Anim_IsGroundedState(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) == 4) {
    uVar2 = Obj_IsValueBelowThreshold(param_1);
    return uVar2;
  }
  cVar1 = Obj_HasActiveSubobject();
  if (cVar1 != '\0') {
    return 1;
  }
  iVar3 = Handle_ReturnValueIfLive();
  if (iVar3 != 0) {
    iVar3 = Wrap_VCall74NullGuard();
    if (iVar3 == 0x15) {
      return 1;
    }
    if (iVar3 == 0x16) {
      return 1;
    }
    if (iVar3 == 0x11) {
      return 1;
    }
    if (iVar3 == 0x12) {
      return 1;
    }
    if (iVar3 == 0x13) {
      return 1;
    }
    if (iVar3 == 0x14) {
      return 1;
    }
    if (iVar3 == 0x2a) {
      return 1;
    }
    if (iVar3 == 0x2c) {
      return 1;
    }
    if (iVar3 == 0x2d) {
      return 1;
    }
    if (iVar3 == 0x30) {
      return 1;
    }
    if (iVar3 == 0x31) {
      return 1;
    }
  }
  return 0;
}



// 0096ba50  Orient_ComputeRelativeMatrix

/* AI guess (low): Orient_ComputeRelativeMatrix - Quaternion-style matrix math on pose vectors
   AI name (med): Quaternion-style matrix math on pose vectors */

void Orient_ComputeRelativeMatrix(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_01106a98 != '\0') {
    local_50 = param_5[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_5[4] * param_5[4] + param_5[5] * param_5[5]);
    local_50 = local_50 * local_48;
    local_4c = local_48 * param_5[4];
    iVar5 = *(int *)(param_1 + 0x260);
    local_48 = param_5[5] * local_48;
    param_2 = param_2 * 0x30;
    local_60 = *(float *)(iVar5 + 0xc + param_2);
    fVar2 = *(float *)(iVar5 + 0x10 + param_2);
    fVar3 = *(float *)(iVar5 + 0x14 + param_2);
    iVar5 = iVar5 + 0xc + param_2;
    local_58 = 1.0 / SQRT(local_60 * local_60 + fVar2 * fVar2 + fVar3 * fVar3);
    local_60 = local_60 * local_58;
    local_5c = *(float *)(iVar5 + 4) * local_58;
    local_58 = *(float *)(iVar5 + 8) * local_58;
    Quat_FromTwoVectors(&local_60,&local_50);
    fVar2 = local_6c * local_6c;
    fVar6 = local_68 * local_68;
    fVar7 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar6;
    fVar8 = (local_6c * local_70 - local_64 * local_68) * 2.0;
    local_88 = (local_64 * local_6c + local_68 * local_70) * 2.0;
    local_9c = (local_64 * local_68 + local_6c * local_70) * 2.0;
    fVar3 = local_64 * local_64 - local_70 * local_70;
    local_90 = (fVar2 + fVar3) - fVar6;
    local_84 = (local_68 * local_6c - local_64 * local_70) * 2.0;
    local_98 = (local_68 * local_70 - local_64 * local_6c) * 2.0;
    fVar9 = (local_64 * local_70 + local_68 * local_6c) * 2.0;
    fVar6 = (fVar3 - fVar2) + fVar6;
    fVar2 = param_5[1];
    local_d0 = fVar7 * *param_5 + fVar8 * fVar2 + local_88 * param_5[2];
    local_c4 = fVar7 * param_5[3] + fVar8 * param_5[4] + local_88 * param_5[5];
    fVar3 = param_5[6];
    fVar4 = param_5[7];
    local_b8 = fVar7 * fVar3 + fVar8 * fVar4 + local_88 * param_5[8];
    local_cc = local_9c * *param_5 + local_90 * fVar2 + local_84 * param_5[2];
    local_c0 = local_9c * param_5[3] + local_90 * param_5[4] + local_84 * param_5[5];
    local_b4 = local_9c * fVar3 + local_90 * fVar4 + local_84 * param_5[8];
    local_c8 = local_98 * *param_5 + fVar9 * fVar2 + fVar6 * param_5[2];
    local_bc = local_98 * param_5[3] + fVar9 * param_5[4] + fVar6 * param_5[5];
    local_b0 = local_98 * fVar3 + fVar9 * fVar4 + fVar6 * param_5[8];
    local_ac = param_5[9];
    local_a8 = param_5[10];
    local_a4 = param_5[0xb];
    Array_SetRecord0x30(param_3,&local_d0);
    Skeleton_ComposeBoneTransform(param_3,0xffffffff);
    iVar5 = *(int *)(param_1 + 0x250);
    local_d0 = *(float *)(param_3 * 0x30 + iVar5);
    iVar10 = param_3 * 0x30 + iVar5;
    local_cc = *(float *)(iVar10 + 4);
    local_c8 = *(float *)(iVar10 + 8);
    local_c4 = *(float *)(iVar10 + 0xc);
    local_c0 = *(float *)(iVar10 + 0x10);
    local_bc = *(float *)(iVar10 + 0x14);
    local_b8 = *(float *)(iVar10 + 0x18);
    local_b4 = *(float *)(iVar10 + 0x1c);
    local_b0 = *(float *)(iVar10 + 0x20);
    local_ac = *(float *)(iVar10 + 0x24);
    local_a8 = *(float *)(iVar10 + 0x28);
    local_a4 = *(float *)(iVar10 + 0x2c);
    Matrix3x3_ToQuaternion(iVar5 + param_2);
    Matrix3x3_ToQuaternion(&local_d0);
    Quat_Slerp(&local_50,&local_60,0x3f000000);
    fVar2 = local_6c * local_6c;
    fVar3 = local_68 * local_68;
    fVar4 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar3;
    fVar6 = (local_6c * local_70 - local_64 * local_68) * 2.0;
    local_88 = (local_64 * local_6c + local_68 * local_70) * 2.0;
    local_9c = (local_64 * local_68 + local_6c * local_70) * 2.0;
    fVar7 = local_64 * local_64 - local_70 * local_70;
    local_90 = (fVar2 + fVar7) - fVar3;
    local_84 = (local_68 * local_6c - local_64 * local_70) * 2.0;
    local_98 = (local_68 * local_70 - local_64 * local_6c) * 2.0;
    fVar3 = (fVar7 - fVar2) + fVar3;
    fVar2 = (local_64 * local_70 + local_68 * local_6c) * 2.0;
    local_40 = fVar4 * local_d0 + local_9c * local_cc + local_98 * local_c8;
    local_34 = fVar6 * local_d0 + local_90 * local_cc + fVar2 * local_c8;
    local_28 = local_88 * local_d0 + local_84 * local_cc + local_c8 * fVar3;
    local_3c = local_9c * local_c0 + fVar4 * local_c4 + local_98 * local_bc;
    local_30 = local_90 * local_c0 + fVar6 * local_c4 + fVar2 * local_bc;
    local_24 = local_84 * local_c0 + local_88 * local_c4 + local_bc * fVar3;
    local_38 = local_9c * local_b4 + fVar4 * local_b8 + local_98 * local_b0;
    local_2c = local_90 * local_b4 + fVar6 * local_b8 + fVar2 * local_b0;
    local_20 = local_84 * local_b4 + local_88 * local_b8 + local_b0 * fVar3;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 600) + 0x24 + param_4 * 0x30);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    Array_SetRecord0x30(param_4,&local_40);
  }
  return;
}



// 0096c5f0  Light_ComputeShadingTerms

/* AI guess (low): Light_ComputeShadingTerms - Computes lighting terms from transforms and normals
   AI name (med): Computes lighting terms from transforms and normals */

void Light_ComputeShadingTerms
               (int param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_90;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_01106a98 != '\0') {
    iVar5 = *(int *)(param_1 + 0x260);
    param_2 = param_2 * 0x30;
    fVar2 = *(float *)(param_2 + 0x10 + iVar5);
    fVar3 = *(float *)(param_2 + 0xc + iVar5);
    fVar4 = *(float *)(param_2 + 0x14 + iVar5);
    param_3 = param_3 * 0x30;
    iVar10 = param_3 + iVar5;
    local_60 = *(float *)(param_3 + 0xc + iVar5) * fVar2 + fVar3 * *(float *)(param_3 + iVar5) +
               *(float *)(iVar10 + 0x18) * fVar4;
    local_5c = *(float *)(iVar10 + 4) * fVar3 + *(float *)(iVar10 + 0x10) * fVar2 +
               *(float *)(iVar10 + 0x1c) * fVar4;
    fVar2 = *(float *)(iVar10 + 8) * fVar3 + *(float *)(iVar10 + 0x14) * fVar2 +
            *(float *)(iVar10 + 0x20) * fVar4;
    local_50 = param_6[3];
    local_48 = 1.0 / SQRT(local_50 * local_50 + param_6[4] * param_6[4] + param_6[5] * param_6[5]);
    local_50 = local_50 * local_48;
    local_4c = param_6[4] * local_48;
    local_48 = local_48 * param_6[5];
    local_58 = 1.0 / SQRT(local_60 * local_60 + local_5c * local_5c + fVar2 * fVar2);
    local_60 = local_58 * local_60;
    local_5c = local_58 * local_5c;
    local_58 = local_58 * fVar2;
    Quat_FromTwoVectors(&local_60,&local_50);
    fVar2 = local_6c * local_6c;
    fVar6 = local_68 * local_68;
    fVar7 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar6;
    fVar8 = (local_6c * local_70 - local_64 * local_68) * 2.0;
    local_88 = (local_64 * local_6c + local_68 * local_70) * 2.0;
    local_9c = (local_64 * local_68 + local_6c * local_70) * 2.0;
    fVar3 = local_64 * local_64 - local_70 * local_70;
    local_90 = (fVar2 + fVar3) - fVar6;
    local_84 = (local_68 * local_6c - local_64 * local_70) * 2.0;
    local_98 = (local_68 * local_70 - local_64 * local_6c) * 2.0;
    fVar9 = (local_64 * local_70 + local_68 * local_6c) * 2.0;
    fVar6 = (fVar3 - fVar2) + fVar6;
    fVar2 = param_6[1];
    local_d0 = *param_6 * fVar7 + fVar2 * fVar8 + param_6[2] * local_88;
    local_c4 = param_6[3] * fVar7 + param_6[4] * fVar8 + param_6[5] * local_88;
    fVar3 = param_6[6];
    fVar4 = param_6[7];
    local_b8 = fVar3 * fVar7 + fVar4 * fVar8 + param_6[8] * local_88;
    local_cc = *param_6 * local_9c + fVar2 * local_90 + param_6[2] * local_84;
    local_c0 = param_6[3] * local_9c + param_6[4] * local_90 + param_6[5] * local_84;
    local_b4 = fVar3 * local_9c + fVar4 * local_90 + param_6[8] * local_84;
    local_c8 = *param_6 * local_98 + fVar2 * fVar9 + param_6[2] * fVar6;
    local_bc = param_6[3] * local_98 + param_6[4] * fVar9 + param_6[5] * fVar6;
    local_b0 = fVar3 * local_98 + fVar4 * fVar9 + param_6[8] * fVar6;
    local_ac = param_6[9];
    local_a8 = param_6[10];
    local_a4 = param_6[0xb];
    Array_SetRecord0x30(param_4,&local_d0);
    Skeleton_ComposeBoneTransform(param_4,0xffffffff);
    iVar5 = *(int *)(param_1 + 0x250);
    local_d0 = *(float *)(param_4 * 0x30 + iVar5);
    iVar10 = param_4 * 0x30 + iVar5;
    local_cc = *(float *)(iVar10 + 4);
    local_c8 = *(float *)(iVar10 + 8);
    local_c4 = *(float *)(iVar10 + 0xc);
    local_c0 = *(float *)(iVar10 + 0x10);
    local_bc = *(float *)(iVar10 + 0x14);
    local_b8 = *(float *)(iVar10 + 0x18);
    local_b4 = *(float *)(iVar10 + 0x1c);
    local_b0 = *(float *)(iVar10 + 0x20);
    local_ac = *(float *)(iVar10 + 0x24);
    local_a8 = *(float *)(iVar10 + 0x28);
    local_a4 = *(float *)(iVar10 + 0x2c);
    Matrix3x3_ToQuaternion(param_2 + iVar5);
    Matrix3x3_ToQuaternion(&local_d0);
    Quat_Slerp(&local_50,&local_60,0x3f000000);
    fVar2 = local_6c * local_6c;
    fVar3 = local_68 * local_68;
    fVar4 = ((local_70 * local_70 + local_64 * local_64) - fVar2) - fVar3;
    fVar6 = (local_6c * local_70 - local_68 * local_64) * 2.0;
    local_88 = (local_6c * local_64 + local_68 * local_70) * 2.0;
    local_9c = (local_68 * local_64 + local_6c * local_70) * 2.0;
    fVar7 = local_64 * local_64 - local_70 * local_70;
    local_90 = (fVar2 + fVar7) - fVar3;
    local_84 = (local_68 * local_6c - local_70 * local_64) * 2.0;
    local_98 = (local_68 * local_70 - local_6c * local_64) * 2.0;
    fVar3 = (fVar7 - fVar2) + fVar3;
    fVar2 = (local_70 * local_64 + local_68 * local_6c) * 2.0;
    local_40 = local_d0 * fVar4 + local_cc * local_9c + local_c8 * local_98;
    local_34 = local_d0 * fVar6 + local_cc * local_90 + local_c8 * fVar2;
    local_28 = local_d0 * local_88 + local_cc * local_84 + local_c8 * fVar3;
    local_3c = local_c0 * local_9c + local_c4 * fVar4 + local_bc * local_98;
    local_30 = local_c0 * local_90 + local_c4 * fVar6 + local_bc * fVar2;
    local_24 = local_c0 * local_84 + local_c4 * local_88 + local_bc * fVar3;
    local_38 = local_b4 * local_9c + local_b8 * fVar4 + local_b0 * local_98;
    local_2c = local_b4 * local_90 + local_b8 * fVar6 + local_b0 * fVar2;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 600) + 0x24 + param_5 * 0x30);
    local_20 = local_b4 * local_84 + local_b8 * local_88 + local_b0 * fVar3;
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    Array_SetRecord0x30(param_5,&local_40);
  }
  return;
}



// 0096d240  Obj_CopyVec4FromHandle

/* AI guess (low): Obj_CopyVec4FromHandle - resolves handle, copies four dwords to field
   AI name (med): Resolves handle, copies four dwords to field */

void Obj_CopyVec4FromHandle(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    iVar2 = 0;
  }
  Matrix3x3_ToQuaternion(*(int *)(in_ECX + 0x644) * 0x30 + *(int *)(iVar2 + 600));
  *(undefined4 *)(in_ECX + 0x690) = local_20;
  *(undefined4 *)(in_ECX + 0x694) = local_1c;
  *(undefined4 *)(in_ECX + 0x698) = local_18;
  *(undefined4 *)(in_ECX + 0x69c) = local_14;
  return;
}



// 0096d2f0  Wrap_00468cc0

/* AI name (med): Forwards to FUN_00468cc0 */

void Wrap_00468cc0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    iVar2 = 0;
  }
  Matrix3x3_ToQuaternion(*(int *)(in_ECX + 0x648) * 0x30 + *(int *)(iVar2 + 600));
  *(undefined4 *)(in_ECX + 0x6a0) = local_20;
  *(undefined4 *)(in_ECX + 0x6a4) = local_1c;
  *(undefined4 *)(in_ECX + 0x6a8) = local_18;
  *(undefined4 *)(in_ECX + 0x6ac) = local_14;
  return;
}



// 0096d3a0  Cam_UpdateFromTargetState

/* AI guess (low): Cam_UpdateFromTargetState - Camera update with float state, body cut
   AI name (med): Camera update from float target state, body cut */

void Cam_UpdateFromTargetState(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  bool bVar11;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float *local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  if (((DAT_01106a94 == 1) && (iVar7 = Handle_ReturnValueIfLive(), iVar7 != 0)) &&
     (local_d8 = HandleTable_Lookup(), local_d8 != 0)) {
    if (param_1 == '\0') {
      iVar8 = Registry_GetSlotValueA();
      local_d4 = *(float *)(iVar8 + 0x50);
      iVar7 = *(int *)(in_ECX + 0x648);
      local_f0 = *(float *)(in_ECX + 0x6a0);
      local_ec = *(float *)(in_ECX + 0x6a4);
      local_e8 = *(float *)(in_ECX + 0x6a8);
      local_e4 = *(float *)(in_ECX + 0x6ac);
      local_cc = *(float *)(in_ECX + 0x6f4);
      local_114 = *(float *)(in_ECX + 0x6fc);
      local_c8 = DAT_01106aac;
      pfVar10 = (float *)(in_ECX + 0x680);
      local_c4 = (float *)(in_ECX + 0x6d0);
      local_f4 = (float *)(in_ECX + 0x6e0);
      local_d0 = DAT_01106aa8;
    }
    else {
      iVar8 = Registry_GetSlotValueA();
      local_d4 = *(float *)(iVar8 + 0x50);
      iVar7 = *(int *)(in_ECX + 0x644);
      local_f0 = *(float *)(in_ECX + 0x690);
      local_ec = *(float *)(in_ECX + 0x694);
      local_e8 = *(float *)(in_ECX + 0x698);
      local_e4 = *(float *)(in_ECX + 0x69c);
      local_cc = *(float *)(in_ECX + 0x6f0);
      local_114 = *(float *)(in_ECX + 0x6f8);
      local_c8 = DAT_01106aa4;
      pfVar10 = (float *)(in_ECX + 0x670);
      local_c4 = (float *)(in_ECX + 0x6b0);
      local_f4 = (float *)(in_ECX + 0x6c0);
      local_d0 = DAT_01106aa0;
    }
    if (*(int *)(iVar8 + 0x60) == 3) {
      Obj_CopyState12(iVar7 * 0x30 + *(int *)(local_d8 + 600));
      Matrix3x3_ToQuaternion(&local_80);
      local_90 = local_110;
      local_8c = local_10c;
      local_88 = local_108;
      local_84 = local_104;
      Quat_Slerp(&local_90,&local_f0,local_d4);
      local_c8 = local_108 * local_10c;
      local_d4 = local_108 * local_110;
      local_f4 = (float *)(local_104 * local_110);
      local_d0 = local_110 * local_110;
      fVar1 = local_10c * local_10c;
      local_a0 = local_108 * local_108;
      local_c0 = ((local_d0 + local_104 * local_104) - fVar1) - local_a0;
      local_b4 = (local_10c * local_110 - local_104 * local_108) * 2.0;
      local_a8 = (local_104 * local_10c + local_d4) * 2.0;
      local_bc = (local_104 * local_108 + local_10c * local_110) * 2.0;
      fVar2 = local_104 * local_104 - local_d0;
      local_b0 = (fVar1 + fVar2) - local_a0;
      local_a4 = (local_c8 - (float)local_f4) * 2.0;
      local_ac = ((float)local_f4 + local_c8) * 2.0;
      local_b8 = (local_d4 - local_104 * local_10c) * 2.0;
      local_a0 = (fVar2 - fVar1) + local_a0;
    }
    else {
      if (*(int *)(iVar8 + 0x60) != 2) {
        return;
      }
      uVar9 = Math_GetIdentityQuaternion();
      cVar6 = Vec4_Equals(uVar9);
      if (cVar6 != '\0') {
        Matrix3x3_ToQuaternion(*(int *)(local_d8 + 0x250) + iVar7 * 0x30);
        uVar9 = Matrix3x3_ToQuaternion(*(int *)(local_d8 + 600) + iVar7 * 0x30);
        Struct16_Copy(uVar9);
        *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
        return;
      }
      local_f0 = *pfVar10;
      local_ec = pfVar10[1];
      local_e8 = pfVar10[2];
      local_e4 = pfVar10[3];
      Obj_CopyState12(*(int *)(*(int *)(local_d8 + 0x268) + iVar7 * 4) * 0x30 +
                      *(int *)(local_d8 + 0x250));
      Math_QuatToMatrix(&local_f0);
      pfVar10 = (float *)Mat4_ComposeRotationStep();
      fVar1 = *pfVar10;
      fVar2 = pfVar10[3];
      fVar3 = pfVar10[6];
      local_80 = local_c0 * fVar1 + local_bc * fVar2 + local_b8 * fVar3;
      local_74 = local_b4 * fVar1 + local_b0 * fVar2 + local_ac * fVar3;
      local_68 = local_a8 * fVar1 + local_a4 * fVar2 + local_a0 * fVar3;
      local_5c = local_9c * fVar1 + local_98 * fVar2 + local_94 * fVar3 + pfVar10[9];
      fVar1 = pfVar10[4];
      fVar2 = pfVar10[7];
      fVar3 = pfVar10[1];
      local_7c = local_bc * fVar1 + local_c0 * fVar3 + local_b8 * fVar2;
      local_70 = local_b0 * fVar1 + local_b4 * fVar3 + local_ac * fVar2;
      local_64 = local_a4 * fVar1 + local_a8 * fVar3 + local_a0 * fVar2;
      fVar4 = pfVar10[8];
      fVar5 = pfVar10[5];
      local_58 = local_98 * fVar1 + local_9c * fVar3 + local_94 * fVar2 + pfVar10[10];
      fVar1 = pfVar10[2];
      local_78 = local_bc * fVar5 + local_c0 * fVar1 + local_b8 * fVar4;
      local_6c = local_b0 * fVar5 + local_b4 * fVar1 + local_ac * fVar4;
      local_60 = local_a4 * fVar5 + local_a8 * fVar1 + local_a0 * fVar4;
      local_54 = local_98 * fVar5 + local_9c * fVar1 + local_94 * fVar4 + pfVar10[0xb];
      Matrix3x3_ToQuaternion(&local_80);
      iVar8 = local_d8;
      if ((0.0001 < ABS(local_cc)) && (0.0001 < ABS(local_cc - local_114))) {
        Matrix3x3_ToQuaternion(iVar7 * 0x30 + *(int *)(local_d8 + 600));
        local_90 = local_f0;
        local_8c = local_ec;
        local_88 = local_e8;
        local_84 = local_e4;
        Quat_Slerp(local_50,&local_90,local_114 / local_cc);
      }
      Obj_CopyState12(iVar7 * 0x30 + *(int *)(iVar8 + 600));
      Matrix3x3_ToQuaternion(&local_80);
      if (0.0 <= local_cc) {
        bVar11 = local_d0 < local_cc;
        pfVar10 = local_f4;
        fVar1 = local_d0;
      }
      else {
        bVar11 = local_cc < local_c8;
        pfVar10 = local_c4;
        fVar1 = local_c8;
      }
      if (bVar11 || local_cc == fVar1) {
        local_110 = *pfVar10;
        local_10c = pfVar10[1];
        local_108 = pfVar10[2];
        local_104 = pfVar10[3];
      }
      else {
        *pfVar10 = local_f0;
        pfVar10[1] = local_ec;
        pfVar10[2] = local_e8;
        local_110 = local_f0;
        local_10c = local_ec;
        local_108 = local_e8;
        local_104 = local_e4;
        pfVar10[3] = local_e4;
      }
      local_c0 = 1.0;
      local_bc = 0.0;
      local_b8 = 0.0;
      local_b4 = 0.0;
      local_b0 = 1.0;
      local_ac = 0.0;
      local_a8 = 0.0;
      local_a4 = 0.0;
      local_a0 = 1.0;
      Quat_ToMatrix3x3(&local_110);
    }
    local_9c = local_5c;
    local_98 = local_58;
    local_94 = local_54;
    Array_SetRecord0x30(iVar7,&local_c0);
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
  }
  return;
}



// 0096de50  sr::Biped::vf61

void __thiscall
sr::Biped::vf61(Biped *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  LONG LVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  bool bVar11;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  uint local_4;
  
  VTV::vf61((VTV *)this,param_2,param_3,param_4);
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
    iVar4 = 0;
    DAT_01959f3c = 1;
    if (0 < *(int *)&this->field_0x798) {
      do {
        puVar5 = (undefined4 *)String_AssignFromWide(&local_14,param_2);
        pbVar8 = (byte *)*puVar5;
        pbVar10 = *(byte **)(*(int *)&this->field_0x794 + iVar4 * 4);
        if (pbVar10 == (byte *)0x0) {
          if (pbVar8 == (byte *)0x0) {
            bVar11 = false;
          }
          else {
LAB_0096e015:
            bVar11 = true;
          }
        }
        else {
          if (pbVar8 == (byte *)0x0) goto LAB_0096e015;
          do {
            bVar1 = *pbVar10;
            bVar11 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_0096e009:
              bVar11 = 1 - bVar11 != (uint)(bVar11 != 0);
              goto LAB_0096e017;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar11 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_0096e009;
            pbVar10 = pbVar10 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          bVar11 = false;
        }
LAB_0096e017:
        if ((local_14 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar6 == 0))
        {
          Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
        }
        if (!bVar11) {
          *(bool *)(*(int *)&this->field_0x780 + iVar4) =
               *(char *)(*(int *)&this->field_0x780 + iVar4) == '\0';
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)&this->field_0x798);
    }
    iVar4 = 0;
    if (0 < *(int *)&this->field_0x7a8) {
      do {
        puVar5 = (undefined4 *)String_AssignFromWide(&local_c,param_2);
        puVar7 = (undefined4 *)w_InterlockedIncrement(&local_10);
        pbVar8 = (byte *)*puVar7;
        pbVar10 = (byte *)*puVar5;
        if (pbVar8 == (byte *)0x0) {
          if (pbVar10 == (byte *)0x0) {
            bVar11 = false;
          }
          else {
LAB_0096e0f1:
            bVar11 = true;
          }
        }
        else {
          if (pbVar10 == (byte *)0x0) goto LAB_0096e0f1;
          do {
            bVar1 = *pbVar8;
            bVar11 = bVar1 < *pbVar10;
            if (bVar1 != *pbVar10) {
LAB_0096e0e5:
              bVar11 = 1 - bVar11 != (uint)(bVar11 != 0);
              goto LAB_0096e0f3;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar11 = bVar1 < pbVar10[1];
            if (bVar1 != pbVar10[1]) goto LAB_0096e0e5;
            pbVar8 = pbVar8 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar1 != 0);
          bVar11 = false;
        }
LAB_0096e0f3:
        if ((local_10 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0))
        {
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
        if ((local_c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_c + -4)), LVar6 == 0)) {
          Mem_FreeOrRelease(local_c + -4,DAT_011e86d8);
        }
        if (!bVar11) {
          *(bool *)(*(int *)&this->field_0x788 + iVar4) =
               *(char *)(*(int *)&this->field_0x788 + iVar4) == '\0';
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)&this->field_0x7a8);
    }
  }
  else {
    iVar4 = *(int *)&this->field_0x798;
    if (iVar4 != *(int *)&this->field_0x784) {
      if (iVar4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)&this->field_0x780,DAT_011e86d8);
        *(undefined4 *)&this->field_0x780 = 0;
      }
      else {
        if (*(int *)&this->field_0x780 != 0) {
          Mem_FreeOrRelease(*(int *)&this->field_0x780,DAT_011e86d8);
        }
        *(int *)&this->field_0x784 = iVar4;
        uVar3 = std::bad_alloc::ctor_dtor(iVar4,&DAT_011e86e0);
        *(undefined4 *)&this->field_0x780 = uVar3;
      }
    }
    iVar4 = 0;
    if (0 < *(int *)&this->field_0x784) {
      do {
        *(undefined1 *)(iVar4 + *(int *)&this->field_0x780) = DAT_01959f3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)&this->field_0x784);
    }
    iVar4 = *(int *)&this->field_0x7a8;
    if (iVar4 != *(int *)&this->field_0x78c) {
      if (iVar4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)&this->field_0x788,DAT_011e86d8);
        *(undefined4 *)&this->field_0x788 = 0;
      }
      else {
        if (*(int *)&this->field_0x788 != 0) {
          Mem_FreeOrRelease(*(int *)&this->field_0x788,DAT_011e86d8);
        }
        *(int *)&this->field_0x78c = iVar4;
        uVar3 = std::bad_alloc::ctor_dtor(iVar4,&DAT_011e86e0);
        *(undefined4 *)&this->field_0x788 = uVar3;
      }
    }
    iVar4 = 0;
    if (0 < *(int *)&this->field_0x78c) {
      do {
        *(undefined1 *)(iVar4 + *(int *)&this->field_0x788) = DAT_01959f3c;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)&this->field_0x78c);
    }
  }
  puVar9 = (uint *)Slots_GetCurrentPtr();
  if (puVar9 != (uint *)0x0) {
    local_8 = (int *)(&g_HandleTable)[(*puVar9 & 0xffff) * 2];
    local_4 = (&g_HandleTable_check)[(*puVar9 & 0xffff) * 2];
    if ((local_4 == *puVar9) && (local_8 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0096e1c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_8 + 0x184))();
      return;
    }
  }
  return;
}



// 0096e1e0  StrTable_FindIndexByKey

/* AI name (med): Linear search comparing strings to return matching entry */

undefined4 StrTable_FindIndexByKey(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  LONG LVar5;
  int in_ECX;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  puVar2 = param_1;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x7a8)) {
    do {
      puVar3 = (undefined4 *)w_InterlockedIncrement(&param_1);
      pbVar4 = (byte *)*puVar3;
      pbVar6 = (byte *)*puVar2;
      if (pbVar4 == (byte *)0x0) {
        if (pbVar6 == (byte *)0x0) {
          bVar8 = false;
        }
        else {
LAB_0096e259:
          bVar8 = true;
        }
      }
      else {
        if (pbVar6 == (byte *)0x0) goto LAB_0096e259;
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_0096e24d:
            bVar8 = 1 - bVar8 != (uint)(bVar8 != 0);
            goto LAB_0096e25b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_0096e24d;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        bVar8 = false;
      }
LAB_0096e25b:
      if ((param_1 != (undefined4 *)0x0) && (LVar5 = InterlockedDecrement(param_1 + -1), LVar5 == 0)
         ) {
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
      if (!bVar8) {
        return *(undefined4 *)(*(int *)(in_ECX + 0x7a4) + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x7a8));
  }
  return 0;
}



// 0096e2c0  StrTable_FindByKey

/* AI name (med): Binary search over sorted byte-string table */

undefined4 StrTable_FindByKey(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x798)) {
    pbVar2 = (byte *)*param_1;
    puVar6 = *(undefined4 **)(in_ECX + 0x794);
    do {
      pbVar3 = (byte *)*puVar6;
      pbVar4 = pbVar2;
      if (pbVar3 == (byte *)0x0) {
LAB_0096e31f:
        if (pbVar4 == (byte *)0x0) {
          return *(undefined4 *)(*(int *)(in_ECX + 0x79c) + iVar5 * 4);
        }
      }
      else if (pbVar2 != (byte *)0x0) {
        do {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_0096e313:
            pbVar4 = (byte *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_0096e31f;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_0096e313;
          pbVar3 = pbVar3 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        pbVar4 = (byte *)0x0;
        goto LAB_0096e31f;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x798));
  }
  return 0;
}



// 0096e390  Class_ApplyRangeKernels

/* AI guess (low): Class_ApplyRangeKernels - calls helper for two ranges when sizes positive
   AI name (med): Calls pose helper for two ranges when sizes positive */

void Class_ApplyRangeKernels(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if (((0 < *(int *)(in_ECX + 0x520)) && (0 < *(int *)(in_ECX + 0x518))) &&
     (0 < *(int *)(in_ECX + 0x51c))) {
    Orient_ComputeRelativeMatrix
              (uVar2,*(int *)(in_ECX + 0x520),*(int *)(in_ECX + 0x518),*(int *)(in_ECX + 0x51c),
               in_ECX + 0x540);
  }
  if (((0 < *(int *)(in_ECX + 0x534)) && (0 < *(int *)(in_ECX + 0x52c))) &&
     (0 < *(int *)(in_ECX + 0x530))) {
    Orient_ComputeRelativeMatrix
              (uVar2,*(int *)(in_ECX + 0x534),*(int *)(in_ECX + 0x52c),*(int *)(in_ECX + 0x530),
               in_ECX + 0x570);
  }
  return;
}



// 0096e450  Render_DrawTwoRects

/* AI guess (low): Render_DrawTwoRects - draws two rectangle groups when sizes positive
   AI name (med): Calls shading helper for two rectangle groups */

void Render_DrawTwoRects(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x3a4)) {
    uVar2 = 0;
  }
  if ((0 < *(int *)(in_ECX + 0x630)) && (0 < *(int *)(in_ECX + 0x634))) {
    Light_ComputeShadingTerms
              (uVar2,*(undefined4 *)(in_ECX + 0x62c),*(undefined4 *)(in_ECX + 0x64c),
               *(int *)(in_ECX + 0x630),*(int *)(in_ECX + 0x634),in_ECX + 0x5a0);
  }
  if ((0 < *(int *)(in_ECX + 0x638)) && (0 < *(int *)(in_ECX + 0x640))) {
    Light_ComputeShadingTerms
              (uVar2,*(int *)(in_ECX + 0x638),*(undefined4 *)(in_ECX + 0x650),
               *(undefined4 *)(in_ECX + 0x63c),*(int *)(in_ECX + 0x640),in_ECX + 0x5d0);
  }
  return;
}



// 0096e510  Obj_RefreshAndNotifyIfFlag

/* AI guess (low): Obj_NotifyIfEnabled - Returns unless flag 0x350 set, then notifies object
   AI name (med): Returns unless flag 0x350 set, then refreshes and notifies */

void Obj_RefreshAndNotifyIfFlag(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x350) == '\0') {
    return;
  }
  FUN_00968600(param_1);
  Class_ApplyRangeKernels();
  piVar1 = (int *)Handle_ResolveObject();
  piVar1[0x21] = piVar1[0x21] | 2;
                    /* WARNING: Could not recover jumptable at 0x0096e54c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))();
  return;
}



// 0096e560  sr::Biped::vf90

void __thiscall sr::Biped::vf90(Biped *this,float param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  
  uVar3 = *(uint *)&this->field_0x1c & 0xffff;
  local_20 = (&g_HandleTable)[uVar3 * 2];
  local_1c = (&g_HandleTable_check)[uVar3 * 2];
  if (local_1c == *(int *)&this->field_0x1c) {
    uVar4 = local_20;
  }
  else {
    uVar4 = 0;
  }
  cVar2 = Obj_IsValueBelowThreshold(uVar4);
  if (cVar2 != '\0') {
    cVar2 = Obj_HasActiveSubobject();
    fVar8 = *(float *)&this->field_0xdd4;
    fVar9 = *(float *)&this->field_0xddc;
    if ((0.05 < ABS(ABS(*(float *)&this->field_0xdd8) - 1.0)) && (cVar2 == '\0')) {
      local_10 = 1.0 / SQRT(fVar8 * fVar8 + 0.0 + fVar9 * fVar9);
      local_18 = fVar8 * local_10;
      local_14 = local_10 * 0.0;
      local_10 = fVar9 * local_10;
      if (*(float *)&this->field_0xd2c < 1.0) {
        fVar8 = param_2 * 2.0 + *(float *)&this->field_0xd2c;
        *(float *)&this->field_0xd2c = fVar8;
        if (0.0 <= fVar8) {
          if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
        }
        else {
          fVar8 = 0.0;
        }
        *(float *)&this->field_0xd2c = fVar8;
      }
      Vec3_ToYawPitch(&local_18);
      *(undefined4 *)&this->field_0x3b8 = 0;
      *(float *)&this->field_0x3bc =
           (1.0 - *(float *)&this->field_0xd2c) * *(float *)&this->field_0xde4 +
           *(float *)&this->field_0xd2c * local_8;
      *(undefined4 *)&this->field_0x3c0 = 0;
    }
  }
  local_24 = (float)((uint)local_24 & 0xffffff00);
  cVar2 = Item_ClassifyPickupType(&local_24);
  if (cVar2 != '\0') {
    Ctrl_UpdateHeadingSpring(param_2,local_24);
    return;
  }
  *(undefined4 *)&this->field_0x448 = 0;
  Smooth_AngleTowardTarget(param_2);
  *(undefined4 *)&this->field_0x3c4 = *(undefined4 *)&this->field_0x3d0;
  *(undefined4 *)&this->field_0x3c8 = *(undefined4 *)&this->field_0x3d4;
  *(undefined4 *)&this->field_0x3cc = *(undefined4 *)&this->field_0x3d8;
  *(undefined4 *)&this->field_0x434 = *(undefined4 *)&this->field_0x3b8;
  local_20 = Handle_ReturnValueIfLive();
  if (local_20 == 0) {
    *(undefined4 *)&this->field_0x3d4 = *(undefined4 *)&this->field_0x3bc;
    return;
  }
  *(undefined4 *)&this->field_0x3d0 = *(undefined4 *)&this->field_0x3b8;
  if (this->field_0x444 != '\0') {
    *(undefined4 *)&this->field_0x3d4 = *(undefined4 *)&this->field_0x3bc;
    *(undefined4 *)&this->field_0x3d8 = *(undefined4 *)&this->field_0x3c0;
    *(undefined4 *)&this->field_0x438 = 0;
    this->field_0x444 = 0;
    goto LAB_0096ec71;
  }
  *(undefined4 *)&this->field_0x3d8 = *(undefined4 *)&this->field_0x3c0;
  iVar5 = Handle_ReturnValueIfLive();
  if ((*(int *)(iVar5 + 100) == 0) || (bVar7 = true, *(int *)(*(int *)(iVar5 + 100) + 0x34) == 0)) {
    bVar7 = false;
  }
  if ((*(int *)&this->field_0x78 != 5) || (bVar7)) {
    fVar8 = *(float *)&this->field_0x3bc - *(float *)&this->field_0x3d4;
    if (fVar8 <= 3.1415927) {
      if (fVar8 <= -3.1415927) {
        fVar8 = fVar8 + 6.2831855;
      }
    }
    else {
      fVar8 = fVar8 - 6.2831855;
    }
    if ((0.1 < fVar8) || (fVar8 < -0.1)) {
      fVar9 = *(float *)&this->field_0x424 * *(float *)&this->field_0x424 * fVar8 * param_2;
      if (0.0 <= fVar8) {
        if (0.1 <= fVar9) {
          if (fVar8 < fVar9) goto LAB_0096e98d;
        }
        else {
          fVar9 = 0.1;
        }
      }
      else if (fVar9 < fVar8) {
LAB_0096e98d:
        fVar9 = fVar8;
      }
      else if (-0.1 < fVar9) {
        fVar9 = -0.1;
      }
      *(float *)&this->field_0x3d4 = *(float *)&this->field_0x3d4 + fVar9;
    }
    else {
      *(float *)&this->field_0x3d4 = *(float *)&this->field_0x3bc;
    }
  }
  if ((*(char *)(iVar5 + 0x68) == '\0') || (cVar2 = Obj_HasActiveSubobject(), cVar2 != '\0')) {
    fVar8 = *(float *)&this->field_0x3bc - *(float *)&this->field_0x3d4;
    this->field_0x470 = 0;
    if (fVar8 <= 3.1415927) {
      if (fVar8 < -3.1415927) {
        fVar8 = fVar8 + 6.2831855;
      }
    }
    else {
      fVar8 = fVar8 - 6.2831855;
    }
    *(float *)&this->field_0x438 = fVar8;
    if (-0.9599311 <= fVar8) {
      if (0.9599311 < fVar8) {
        fVar8 = 0.9599311;
      }
    }
    else {
      fVar8 = -0.9599311;
    }
    *(float *)&this->field_0x438 = fVar8;
    *(float *)&this->field_0x3d4 = *(float *)&this->field_0x3bc - fVar8;
  }
  else {
    local_24 = 0.0;
    fVar8 = 0.0;
    if (*(char *)(iVar5 + 0x69) != '\0') {
      if (this->field_0x470 == '\0') {
        this->field_0x470 = 1;
        *(float *)&this->field_0x474 = *(float *)&this->field_0x3d4 - *(float *)&this->field_0x3bc;
        Math_Fmod();
      }
      fVar9 = *(float *)&this->field_0xc5c;
      if (fVar9 < 1.0) {
        fVar9 = 1.0;
      }
      if (*(int *)&this->field_0x78 == 7) {
        fVar9 = 10.0;
      }
      fVar1 = *(float *)&this->field_0x474;
      if (fVar1 <= 0.0) {
        fVar8 = local_24;
        if (0.0 <= fVar1) goto LAB_0096ead0;
        fVar8 = fVar9 * param_2;
        bVar7 = fVar8 == -0.0 - fVar1;
        bVar6 = fVar8 < -0.0 - fVar1;
      }
      else {
        fVar8 = (-0.0 - fVar9) * param_2;
        bVar7 = -0.0 - fVar1 == fVar8;
        bVar6 = -0.0 - fVar1 < fVar8;
      }
      if (!bVar6 && !bVar7) {
        fVar8 = -0.0 - fVar1;
      }
      *(float *)&this->field_0x474 = *(float *)&this->field_0x474 + fVar8;
    }
LAB_0096ead0:
    fVar8 = *(float *)&this->field_0x468 * param_2 + *(float *)&this->field_0x3c8 + fVar8;
    *(float *)&this->field_0x3d4 = fVar8;
    fVar8 = *(float *)&this->field_0x3bc - fVar8;
    if (fVar8 <= 3.1415927) {
      if (fVar8 < -3.1415927) {
        fVar8 = fVar8 + 6.2831855;
      }
    }
    else {
      fVar8 = fVar8 - 6.2831855;
    }
    *(float *)&this->field_0x438 = fVar8;
    if (-0.9599311 <= fVar8) {
      if (0.9599311 < fVar8) {
        fVar8 = 0.9599311;
      }
    }
    else {
      fVar8 = -0.9599311;
    }
    *(float *)&this->field_0x438 = fVar8;
    Angle_WrapVec3ToTau();
  }
  Angle_WrapVec3ToTau();
LAB_0096ec71:
  Angle_SmoothStepYaw(*(undefined4 *)(local_20 + 0x70),param_2);
  return;
}



// 0096eca0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  OrderFormMeleeDamage *pOVar15;
  int *piVar16;
  int *in_ECX;
  int iVar17;
  int iVar18;
  int iVar19;
  int *unaff_EBX;
  int iVar20;
  int *unaff_ESI;
  int unaff_EDI;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uStack_1d4;
  float *local_1d0;
  float *local_1cc;
  float fStack_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  int iStack_1a4;
  int local_18c;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined **appuStack_b4 [4];
  undefined4 uStack_a4;
  float fStack_9c;
  undefined **appuStack_94 [5];
  undefined1 local_80 [36];
  float local_5c;
  float local_58;
  float local_54;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b7be;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x1e0U;
  ExceptionList = &local_1c;
  iVar20 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar20 = 0;
  }
  iVar18 = *(int *)(param_1 + 0x24);
  iVar21 = *(int *)(param_1 + 0x2c) + iVar18;
  iVar19 = *(int *)(param_1 + 0x30) + iVar18;
  iVar13 = *(int *)(param_1 + 0x34);
  iVar17 = *(int *)(param_1 + 0x38) + iVar18;
  local_18c = (&g_HandleTable)[(in_ECX[0xe9] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0xe9] & 0xffffU) * 2] != in_ECX[0xe9]) {
    local_18c = 0;
  }
  iVar22 = *(int *)(iVar20 + 0xb4);
  if (iVar22 < in_ECX[0x57]) {
    local_1cc = (float *)(iVar22 * 0x10 + 0xc + iVar21);
    local_1d0 = (float *)(iVar22 * 0x10 + 8 + iVar19);
    do {
      if ((((((iVar22 != *(int *)(iVar20 + 0x914)) && (iVar22 != *(int *)(iVar20 + 0x918))) &&
            (iVar22 != *(int *)(iVar20 + 0x920))) &&
           ((iVar22 != *(int *)(iVar20 + 0x924) && (iVar22 != *(int *)(iVar20 + 0x964))))) &&
          (iVar22 != *(int *)(iVar20 + 0x968))) &&
         ((iVar22 != *(int *)(iVar20 + 0x96c) && (iVar22 != *(int *)(iVar20 + 0x970))))) {
        local_1b0 = local_1d0[-2];
        local_1ac = local_1d0[-1];
        local_1a8 = *local_1d0;
        if (iVar22 == *(int *)(iVar20 + 0xb4)) {
          fVar1 = *(float *)(iVar20 + 0x6e0);
          local_1b0 = fVar1 * local_1b0;
          local_1ac = fVar1 * local_1ac;
          local_1a8 = fVar1 * local_1a8;
        }
        local_170 = local_1cc[-3];
        local_16c = local_1cc[-2];
        local_168 = *(float *)((iVar21 - iVar19) + (int)local_1d0);
        local_164 = *local_1cc;
        Quat_NormalizeOrIdentity(0x38d1b717);
        iVar9 = Handle_ReturnValueIfLiveB();
        if ((iVar9 == 0) || (iVar22 != in_ECX[0x137])) {
          local_5c = local_1b0;
          local_58 = local_1ac;
          local_54 = local_1a8;
          Quat_ToMatrix3x3(&local_170);
          Array_SetRecord0x30(iVar22,local_80);
        }
        else {
          iVar9 = **(int **)(iVar9 + 0x10);
          *(float *)(iVar9 + 0x2c) = local_1b0;
          *(float *)(iVar9 + 0x30) = local_1ac;
          *(float *)(iVar9 + 0x34) = local_1a8;
          Math_AsinAtan2(&local_170);
          *(undefined4 *)(iVar9 + 0x20) = local_f4;
          *(int *)(iVar9 + 0x24) = local_f0;
          *(int *)(iVar9 + 0x28) = local_ec;
        }
      }
      local_1cc = local_1cc + 4;
      iVar22 = iVar22 + 1;
      local_1d0 = local_1d0 + 4;
    } while (iVar22 < in_ECX[0x57]);
  }
  local_1d0 = (float *)(&g_HandleTable)[(in_ECX[0x140] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x140] & 0xffffU) * 2] != in_ECX[0x140]) {
    local_1d0 = (float *)0x0;
  }
  piVar10 = (int *)(&g_HandleTable)[(in_ECX[0x13f] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x13f] & 0xffffU) * 2] != in_ECX[0x13f]) {
    piVar10 = (int *)0x0;
  }
  (**(code **)((int)*local_1d0 + 0x38))
            (*(undefined4 *)(iVar17 + *(int *)(iVar20 + 0x8dc) * 4),uVar8);
  (**(code **)(*piVar10 + 0x38))(*(undefined4 *)(iVar13 + iVar18 + *(int *)(iVar20 + 0x8d8) * 4));
  iVar18 = 0;
  if (0 < in_ECX[0x59]) {
    do {
      piVar16 = *(int **)(in_ECX[0x58] + iVar18 * 4);
      if (((piVar16 != unaff_EBX) ||
          ((1.0 < (float)unaff_EBX[0x14] || (float)unaff_EBX[0x14] == 1.0 &&
           ((char)in_ECX[0xda] == '\0')))) &&
         (((piVar16 != piVar10 ||
           ((1.0 < (float)piVar10[0x14] || (float)piVar10[0x14] == 1.0 &&
            ((char)in_ECX[0xda] == '\0')))) && (piVar16 != (int *)0x0)))) {
        piVar10 = (int *)((in_ECX[0x57] + iVar18) * 0x10 + local_18c);
        iStack_114 = *piVar10;
        iStack_110 = piVar10[1];
        iStack_10c = piVar10[2];
        pfVar11 = (float *)((in_ECX[0x57] + iVar18) * 0x10 + iVar17);
        fVar1 = *pfVar11;
        fVar24 = pfVar11[1];
        fVar25 = pfVar11[2];
        fStack_9c = pfVar11[3];
        fVar26 = SQRT(fVar1 * fVar1 + fVar24 * fVar24 + fVar25 * fVar25 + fStack_9c * fStack_9c);
        fVar23 = 0.0;
        if (0.0001 < ABS(fVar26 - 0.0)) {
          fVar26 = 1.0 / fVar26;
          fVar23 = fVar1 * fVar26;
          fVar24 = fVar24 * fVar26;
          fVar25 = fVar25 * fVar26;
          fVar26 = fStack_9c * fVar26;
        }
        else {
          fVar26 = 1.0;
          fVar25 = 0.0;
          fVar24 = 0.0;
        }
        fVar1 = fVar24 * fVar24;
        fStack_118 = fVar25 * fVar25;
        fStack_138 = ((fVar23 * fVar23 + fVar26 * fVar26) - fVar1) - fStack_118;
        fStack_12c = (fVar24 * fVar23 - fVar26 * fVar25) * 2.0;
        fStack_120 = (fVar26 * fVar24 + fVar25 * fVar23) * 2.0;
        fStack_134 = (fVar26 * fVar25 + fVar24 * fVar23) * 2.0;
        fVar3 = fVar26 * fVar26 - fVar23 * fVar23;
        fStack_128 = (fVar1 + fVar3) - fStack_118;
        fStack_11c = (fVar25 * fVar24 - fVar26 * fVar23) * 2.0;
        fStack_118 = (fVar3 - fVar1) + fStack_118;
        piVar16[4] = (int)fStack_138;
        piVar16[5] = (int)fStack_134;
        fStack_130 = (fVar25 * fVar23 - fVar26 * fVar24) * 2.0;
        piVar16[6] = (int)fStack_130;
        piVar16[7] = (int)fStack_12c;
        piVar16[8] = (int)fStack_128;
        fStack_124 = (fVar26 * fVar23 + fVar25 * fVar24) * 2.0;
        piVar16[9] = (int)fStack_124;
        piVar16[0xc] = (int)fStack_118;
        piVar16[10] = (int)fStack_120;
        piVar16[0xb] = (int)fStack_11c;
        piVar16[0xd] = iStack_114;
        piVar16[0xe] = iStack_110;
        piVar16[0xf] = iStack_10c;
        piVar10 = uStack_1d4;
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < in_ECX[0x59]);
  }
  puVar14 = (uint *)(in_ECX[0xd5] + in_ECX[0xd9] * 4);
  uVar8 = *puVar14 & 0xffff;
  iVar18 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *puVar14) {
    iVar18 = 0;
  }
  cVar7 = *(char *)(iVar18 + 0x68);
  cVar2 = *(char *)(iVar18 + 0x6a);
  if (((((&g_HandleTable_check)[(in_ECX[0x28] & 0xffffU) * 2] == in_ECX[0x28]) &&
       ((&g_HandleTable)[(in_ECX[0x28] & 0xffffU) * 2] != 0)) &&
      (*(int *)((&g_HandleTable)[(in_ECX[0x28] & 0xffffU) * 2] + 0x8c) != 0)) &&
     (cVar6 = Class_HasActiveStateFlag(), cVar6 != '\0')) {
    bVar4 = true;
    bVar5 = true;
  }
  else {
    bVar5 = false;
    bVar4 = false;
  }
  if (in_ECX[0x1e] == 4) {
    if (*(int *)(iVar20 + 0xc4) != -1) {
      iVar19 = *(int *)(iVar20 + 0xc4) * 0x10;
      uStack_d8 = *(undefined4 *)(iVar19 + iVar17);
      iVar18 = *(int *)(iVar19 + 4 + local_18c);
      iVar13 = *(int *)(iVar19 + 8 + local_18c);
      uStack_d4 = *(undefined4 *)(iVar19 + 4 + iVar17);
      uStack_d0 = *(undefined4 *)(iVar19 + 8 + iVar17);
      uStack_cc = *(undefined4 *)(iVar19 + 0xc + iVar17);
      in_ECX[0x60] = *(int *)(iVar19 + local_18c);
      in_ECX[0x61] = iVar18;
      in_ECX[0x62] = iVar13;
      Math_AsinAtan2(&uStack_d8);
      in_ECX[0x5d] = local_f0;
      in_ECX[0x5e] = local_ec;
      in_ECX[0x5f] = iStack_e8;
      *(undefined1 *)(in_ECX + 0xcd) = 1;
      if (*(int *)(iVar20 + 200) != -1) {
        iVar18 = *(int *)(iVar20 + 200) * 0x10;
        uStack_c8 = *(undefined4 *)(iVar18 + iVar17);
        uStack_c4 = *(undefined4 *)(iVar18 + 4 + iVar17);
        uStack_c0 = *(undefined4 *)(iVar18 + 8 + iVar17);
        uStack_bc = *(undefined4 *)(iVar18 + 0xc + iVar17);
        in_ECX[0x61] = (int)((float)in_ECX[0x61] + *(float *)(iVar18 + 4 + local_18c));
        Math_AsinAtan2(&uStack_c8);
        in_ECX[0x5d] = iStack_e4;
        in_ECX[0x5e] = iStack_e0;
        in_ECX[0x5f] = iStack_dc;
      }
    }
  }
  else {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    fStack_1b8 = DAT_012779f8;
    local_1b4 = DAT_012779fc;
    local_1b0 = DAT_01277a00;
    *(undefined1 *)(in_ECX + 0x115) = 0;
    if (((cVar2 != '\0') && (!bVar4)) &&
       ((*(int *)(iVar20 + 0xbc) != -1 && (*(int *)(iVar20 + 0xc4) != -1)))) {
      *(undefined1 *)(in_ECX + 0x115) = 1;
      iVar18 = *(int *)(iVar20 + 0xbc) * 0x10;
      fStack_1b8 = *(float *)(iVar18 + (int)local_1a8);
      local_1b4 = *(float *)(iVar18 + 4 + (int)local_1a8);
      local_1b0 = *(float *)(iVar18 + 8 + (int)local_1a8);
      uStack_a4 = *(undefined4 *)(*(int *)(iVar20 + 0xc4) * 0x10 + local_18c + 4);
      if ((*(int *)(iVar20 + 0xc0) != -1) && (*(int *)(iVar20 + 200) != -1)) {
        local_1b4 = *(float *)(*(int *)(iVar20 + 0xc0) * 0x10 + 4 + (int)local_1a8);
        Obj_CopyState12(in_ECX[0x5c] * 0x30 + *(int *)(iVar21 + 600));
        uStack_34 = 0;
        uStack_30 = uStack_a4;
        pvStack_2c = (void *)0x0;
        Array_SetRecord0x30(in_ECX[0x5c],&local_58);
        bVar4 = bVar5;
      }
    }
    if (cVar7 != '\0') {
      if (!bVar4) {
        if (*(int *)(iVar20 + 0xb8) != -1) {
          iVar19 = *(int *)(iVar20 + 0xb8) * 0x10;
          iVar18 = *(int *)(iVar19 + 4 + (int)local_1a8);
          iVar13 = *(int *)(iVar19 + 8 + (int)local_1a8);
          in_ECX[0x119] = *(int *)(iVar19 + (int)local_1a8);
          in_ECX[0x11a] = iVar18;
          in_ECX[0x11b] = iVar13;
          if (*(int *)(iVar20 + 0xc0) != -1) {
            if (*(int *)(iVar20 + 200) != -1) {
              if ((_DAT_01268d20 & 1) == 0) {
                _DAT_01268d20 = _DAT_01268d20 | 1;
                DAT_01268d10 = 0.0;
                DAT_01268d14 = 0.0;
                DAT_01268d18 = 0.0;
                DAT_01268d1c = 1.0;
              }
              iVar18 = *(int *)(iVar20 + 200);
              if (iVar18 == -1) {
                iVar18 = *(int *)(iVar20 + 0xc4);
                fVar26 = DAT_01268d10;
                fVar25 = DAT_01268d14;
                fVar24 = DAT_01268d18;
                fVar1 = DAT_01268d1c;
                if (iVar18 != -1) goto LAB_0096f9c9;
              }
              else {
LAB_0096f9c9:
                pfVar11 = (float *)(iVar18 * 0x10 + iVar17);
                fVar1 = pfVar11[3];
                fVar24 = pfVar11[2];
                fVar25 = pfVar11[1];
                fVar26 = *pfVar11;
              }
              local_1a8 = fVar24 * fVar26;
              fVar23 = fVar25 * fVar25;
              fStack_148 = fVar24 * fVar24;
              local_168 = ((fVar26 * fVar26 + fVar1 * fVar1) - fVar23) - fStack_148;
              uStack_144 = 0;
              uStack_140 = 0;
              uStack_13c = 0;
              fStack_15c = (fVar25 * fVar26 - fVar1 * fVar24) * 2.0;
              fStack_150 = (fVar1 * fVar25 + local_1a8) * 2.0;
              local_164 = (fVar1 * fVar24 + fVar25 * fVar26) * 2.0;
              fVar3 = fVar1 * fVar1 - fVar26 * fVar26;
              fStack_158 = (fVar23 + fVar3) - fStack_148;
              fStack_14c = (fVar24 * fVar25 - fVar1 * fVar26) * 2.0;
              fStack_154 = (fVar1 * fVar26 + fVar24 * fVar25) * 2.0;
              fStack_148 = (fVar3 - fVar23) + fStack_148;
              fStack_160 = (local_1a8 - fVar1 * fVar25) * 2.0;
              fVar1 = local_1b0 * fStack_150;
              fVar24 = fStack_1b8 * local_164;
              fVar25 = local_1b0 * fStack_14c;
              local_1b0 = fStack_1b8 * fStack_160 + local_1b4 * fStack_154 + local_1b0 * fStack_148;
              fStack_1b8 = fStack_1b8 * local_168 + local_1b4 * fStack_15c + fVar1;
              local_1b4 = fVar24 + local_1b4 * fStack_158 + fVar25;
            }
          }
        }
      }
    }
    if ((cVar2 != '\0') && (!bVar4)) {
      puVar14 = (uint *)(in_ECX[0xd7] + in_ECX[0xd9] * 4);
      uVar8 = *puVar14 & 0xffff;
      if ((((&g_HandleTable_check)[uVar8 * 2] != *puVar14) ||
          (((&g_HandleTable)[uVar8 * 2] == 0 || (cVar7 = Obj_IsActiveOrReady(), cVar7 == '\0')))) &&
         (cVar7 = Obj_IsActiveOrReady(), cVar7 == '\0')) {
        iVar18 = Wrap_VCall74NullGuard();
        if (iVar18 == -1) {
          iVar18 = Obj_GetActiveIndex();
        }
        switch(iVar18) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2b:
          in_ECX[0x120] = 0x3f800000;
          in_ECX[0x121] = 0x3f800000;
        }
      }
      in_ECX[0x31b] = (int)((float)in_ECX[0x120] * fStack_1b8);
      in_ECX[0x31c] = (int)((float)in_ECX[0x121] * local_1b4);
      in_ECX[0x31d] = (int)((float)in_ECX[0x120] * local_1b0);
      in_ECX[0x116] = in_ECX[0x31b];
      in_ECX[0x117] = in_ECX[0x31c];
      in_ECX[0x118] = in_ECX[0x31d];
      fVar1 = SQRT((float)in_ECX[0x31b] * (float)in_ECX[0x31b] +
                   (float)in_ECX[0x31d] * (float)in_ECX[0x31d]);
      in_ECX[0x317] = (int)fVar1;
      in_ECX[0x107] = (int)fVar1;
    }
  }
  uVar8 = *(uint *)(iVar20 + 300);
  if (0 < (int)uVar8) {
    iVar18 = *(int *)in_ECX[0x56];
    uVar12 = *(uint *)(iVar20 + 0x768) & 0xffff;
    if (((&g_HandleTable_check)[uVar12 * 2] == *(int *)(iVar20 + 0x768)) &&
       ((&g_HandleTable)[uVar12 * 2] != 0)) {
      iVar18 = 0;
      if (0 < (int)uVar8) {
        iVar13 = **(int **)((&g_HandleTable)[uVar12 * 2] + 0x10);
        do {
          *(undefined4 *)(iVar13 + iVar18 * 4) =
               *(undefined4 *)(iStack_1a4 + *(int *)(*(int *)(iVar20 + 0x128) + iVar18 * 4) * 4);
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)uVar8);
      }
    }
    else {
      if (uVar8 != *(uint *)(iVar18 + 0x204)) {
        local_1a8 = (float)Mem_AllocWithTlsHeap
                                     ((uint)((ulonglong)uVar8 * 4) |
                                      -(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0),DAT_011e86e0
                                     );
        if (local_1a8 == 0.0) {
          std::exception::exception((exception *)appuStack_b4,&PTR_s_bad_allocation_01106a9c,1);
          appuStack_b4[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_b4,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(iVar18 + 0x200) != 0) {
          uVar12 = *(uint *)(iVar18 + 0x204);
          if ((int)uVar8 < (int)*(uint *)(iVar18 + 0x204)) {
            uVar12 = uVar8;
          }
          for (; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)((int)local_1a8 + (uVar12 - 1) * 4) =
                 *(undefined4 *)(*(int *)(iVar18 + 0x200) + -4 + uVar12 * 4);
          }
          Mem_FreeOrRelease(*(undefined4 *)(iVar18 + 0x200),DAT_011e86d8);
        }
        *(float *)(iVar18 + 0x200) = local_1a8;
        *(uint *)(iVar18 + 0x204) = uVar8;
      }
      iVar13 = 0;
      if (0 < (int)uVar8) {
        iVar18 = *(int *)(iVar18 + 0x200);
        do {
          *(undefined4 *)(iVar18 + iVar13 * 4) =
               *(undefined4 *)(iStack_1a4 + *(int *)(*(int *)(iVar20 + 0x128) + iVar13 * 4) * 4);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar8);
      }
    }
  }
  uStack_1d4 = (int *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24));
  iVar18 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      (**(code **)(*in_ECX + 0x1b4))(uStack_1d4);
      uStack_1d4 = (int *)((int)uStack_1d4 + 0x40);
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(param_1 + 0x20));
  }
  puVar14 = (uint *)Slots_GetCurrentPtr();
  if (puVar14 != (uint *)0x0) {
    iVar18 = (&g_HandleTable)[(*puVar14 & 0xffff) * 2];
    iVar13 = 0;
    if ((((&g_HandleTable_check)[(*puVar14 & 0xffff) * 2] == *puVar14) && (iVar18 != 0)) &&
       (0 < *(int *)(iVar20 + 0x8a4))) {
      do {
        iVar17 = *(int *)(*(int *)(iVar20 + 0x8a8) + iVar13 * 4);
        piVar10 = *(int **)(in_ECX[0x58] +
                           (*(int *)(*(int *)(iVar20 + 0x8a0) + iVar13 * 4) - in_ECX[0x57]) * 4);
        if (*(float *)(iStack_1a4 + iVar17 * 4) == 1.0) {
          pOVar15 = (OrderFormMeleeDamage *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (pOVar15 == (OrderFormMeleeDamage *)0x0) {
            std::exception::exception((exception *)appuStack_94,&PTR_s_bad_allocation_01106a9c,1);
            appuStack_94[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_94,(ThrowInfo *)&DAT_01050758);
          }
          local_1c = (void *)0x0;
          piVar16 = (int *)sr::OrderFormMeleeDamage::ctor_dtor
                                     (pOVar15,iVar18,piVar10,0,in_ECX[0x187],in_ECX);
          local_1c = (void *)0xffffffff;
          (**(code **)(*piVar16 + 8))();
        }
        (**(code **)(*piVar10 + 0x38))(*(undefined4 *)(iStack_1a4 + iVar17 * 4));
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(iVar20 + 0x8a4));
    }
  }
  piVar10 = (int *)(&g_HandleTable)[(in_ECX[0x188] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x188] & 0xffffU) * 2] != in_ECX[0x188]) {
    piVar10 = (int *)0x0;
  }
  iVar18 = (&g_HandleTable)[(in_ECX[0x189] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x189] & 0xffffU) * 2] != in_ECX[0x189]) {
    iVar18 = 0;
  }
  (**(code **)(*piVar10 + 0x38))(*(undefined4 *)(iStack_1a4 + *(int *)(iVar20 + 0x8e4) * 4));
  (**(code **)(*unaff_ESI + 0x38))(*(undefined4 *)((int)local_1a8 + *(int *)(iVar20 + 0x8e0) * 4));
  if (unaff_ESI == (int *)0x2) {
LAB_00970346:
    if ((unaff_ESI != (int *)0x3) && (piVar10[0x18] == 3)) {
      Obj_CopyVec4FromHandle();
    }
  }
  else {
    if (piVar10[0x18] == 2) {
      if ((_DAT_01277b70 & 1) == 0) {
        _DAT_01277b70 = _DAT_01277b70 | 1;
        DAT_01277b60 = 0;
        DAT_01277b64 = 0;
        DAT_01277b68 = 0;
        DAT_01277b6c = 0x3f800000;
      }
      in_ECX[0x19c] = DAT_01277b60;
      in_ECX[0x19d] = DAT_01277b64;
      in_ECX[0x19e] = DAT_01277b68;
      in_ECX[0x19f] = DAT_01277b6c;
      in_ECX[0x1c0] = 0;
      in_ECX[0x1bc] = 0;
      in_ECX[0x1be] = 0;
LAB_0097033e:
      Class_PostOrderFormEvent(piVar10);
      goto LAB_00970346;
    }
    if (unaff_ESI != (int *)0x3) {
      if (piVar10[0x18] != 3) goto LAB_00970346;
      goto LAB_0097033e;
    }
  }
  if (iVar18 != 2) {
    if (*(int *)(unaff_EDI + 0x60) == 2) {
      if ((_DAT_01277b70 & 1) == 0) {
        _DAT_01277b70 = _DAT_01277b70 | 1;
        DAT_01277b60 = 0;
        DAT_01277b64 = 0;
        DAT_01277b68 = 0;
        DAT_01277b6c = 0x3f800000;
      }
      in_ECX[0x1a0] = DAT_01277b60;
      in_ECX[0x1a1] = DAT_01277b64;
      in_ECX[0x1a2] = DAT_01277b68;
      in_ECX[0x1a3] = DAT_01277b6c;
      in_ECX[0x1c1] = 0;
      in_ECX[0x1bd] = 0;
      in_ECX[0x1bf] = 0;
    }
    else {
      if (iVar18 == 3) {
        ExceptionList = pvStack_2c;
        return;
      }
      if (*(int *)(unaff_EDI + 0x60) != 3) goto LAB_00970421;
    }
    Class_PostOrderFormEvent(unaff_EDI);
  }
LAB_00970421:
  if ((iVar18 != 3) && (*(int *)(unaff_EDI + 0x60) == 3)) {
    Wrap_00468cc0();
  }
  ExceptionList = pvStack_2c;
  return;
}



// 00970480  Map_FindLowerBoundInt

/* AI name (med): tree lower-bound search by int key */

void Map_FindLowerBoundInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[4] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[4])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00970570  Timer_AccumulateStates

/* AI guess (low): Timer_AccumulateStates - Accumulates time over two state lists
   AI name (med): Accumulates time over two state lists, transitions at 1.0 */

void Timer_AccumulateStates(undefined4 param_1,float param_2)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  puVar1 = (uint *)(in_ECX[0xd7] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&g_HandleTable_check)[uVar6 * 2] == *puVar1) && ((&g_HandleTable)[uVar6 * 2] != 0)) &&
     (cVar5 = Check_IsModeCodePair(), cVar5 != '\0')) {
    Iter_InitFromListHead(local_18);
    do {
      if (local_14 == local_10) {
        fVar3 = (float)in_ECX[0x122] + param_2;
        in_ECX[0x122] = (int)fVar3;
        if ((fVar3 != 0.0) && (1.0 < fVar3)) {
          Anim_StateTransition(1);
        }
        goto LAB_009706e7;
      }
      uVar6 = local_14[4] & 0xffff;
      iVar7 = (&g_HandleTable)[uVar6 * 2];
      if ((&g_HandleTable_check)[uVar6 * 2] != local_14[4]) {
        iVar7 = 0;
      }
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        piVar2 = (int *)local_14[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar2 + 0x15);
          local_14 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*piVar2 + 0x15);
            local_14 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar5 = *(char *)(local_14[1] + 0x15);
          piVar4 = (int *)local_14[1];
          piVar2 = local_14;
          while ((local_14 = piVar4, cVar5 == '\0' && (piVar2 == (int *)local_14[2]))) {
            cVar5 = *(char *)(local_14[1] + 0x15);
            piVar4 = (int *)local_14[1];
            piVar2 = local_14;
          }
        }
      }
    } while (*(int *)(iVar7 + 0x28) == 6);
  }
  in_ECX[0x122] = 0;
LAB_009706e7:
  puVar1 = (uint *)(in_ECX[0x1ff] + in_ECX[0xd9] * 4);
  uVar6 = *puVar1 & 0xffff;
  if ((((&g_HandleTable_check)[uVar6 * 2] == *puVar1) && ((&g_HandleTable)[uVar6 * 2] != 0)) &&
     (cVar5 = Check_IsModeCodePair(), cVar5 != '\0')) {
    Iter_InitFromListHead(local_c);
    do {
      if (local_8 == local_4) {
        param_2 = param_2 + (float)in_ECX[0x123];
        in_ECX[0x123] = (int)param_2;
        if ((param_2 != 0.0) && (1.0 < param_2)) {
          Anim_StateTransition(1);
        }
        goto LAB_00970857;
      }
      uVar6 = local_8[4] & 0xffff;
      iVar7 = (&g_HandleTable)[uVar6 * 2];
      if ((&g_HandleTable_check)[uVar6 * 2] != local_8[4]) {
        iVar7 = 0;
      }
      if (*(char *)((int)local_8 + 0x15) == '\0') {
        piVar2 = (int *)local_8[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar2 + 0x15);
          local_8 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*piVar2 + 0x15);
            local_8 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar5 = *(char *)(local_8[1] + 0x15);
          piVar4 = (int *)local_8[1];
          piVar2 = local_8;
          while ((local_8 = piVar4, cVar5 == '\0' && (piVar2 == (int *)local_8[2]))) {
            cVar5 = *(char *)(local_8[1] + 0x15);
            piVar4 = (int *)local_8[1];
            piVar2 = local_8;
          }
        }
      }
    } while (*(int *)(iVar7 + 0x28) == 6);
  }
  in_ECX[0x123] = 0;
LAB_00970857:
  iVar7 = in_ECX[0x1e];
  if ((7 < iVar7) || (iVar7 == 4)) {
    if (iVar7 != 9) {
      return;
    }
    uVar9 = 9;
LAB_00970963:
    (**(code **)(*in_ECX + 0xdc))(uVar9,0);
    return;
  }
  if ((char)in_ECX[0x33f] == '\0') {
    (**(code **)(*in_ECX + 0xdc))(7,0);
    return;
  }
  cVar5 = Anim_IsDoneWithinThreshold();
  if (cVar5 == '\0') {
    if (in_ECX[0x1e] != 5) {
      fVar8 = (float10)Vec3_Dot(in_ECX + 0x314);
      if (((float)in_ECX[0x106] < 0.1) || (((float)in_ECX[0x106] < 4.0 && ((float)fVar8 < -0.75))))
      {
        uVar9 = 5;
      }
      else {
        uVar9 = 6;
      }
      goto LAB_00970963;
    }
    if ((0.1 <= (float)in_ECX[0x107]) && (0.01 < (float)in_ECX[0x113])) {
      (**(code **)(*in_ECX + 0xdc))(6,0);
      return;
    }
  }
  (**(code **)(*in_ECX + 0xdc))(5,0);
  return;
}



// 00970980  IO_CreateStreamResource

/* AI name (med): Creates IO stream and resource objects */

undefined4
IO_CreateStreamResource(undefined1 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  Resource local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b7f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = 0;
  iVar1 = Slots_GetCurrentPtr(DAT_01106d90 ^ (uint)(local_44 + -0x20));
  if (iVar1 != 0) {
    iVar3 = HandleTable_Lookup();
  }
  IO::Resource::ctor_dtor(local_44,&param_1,1,1);
  local_4 = 0;
  uVar2 = Serial_CreateObjectFromClass(local_44,param_4,4,DAT_01277a2c);
  if (param_3 == '\0') {
    if (iVar3 != 0) {
      Node_DispatchToChildren(in_ECX + 600,in_ECX + 0x248,iVar3 + 0x248);
      goto LAB_00970ac4;
    }
    iVar1 = in_ECX + 0x248;
    local_4._0_1_ = 2;
    iVar3 = in_ECX + 600;
  }
  else {
    if (iVar3 != 0) {
      Node_DispatchToChildren(in_ECX + 0x7e8,in_ECX + 0x7d8,iVar3 + 0x248);
      goto LAB_00970ac4;
    }
    iVar1 = in_ECX + 0x7d8;
    local_4._0_1_ = 1;
    iVar3 = in_ECX + 0x7e8;
  }
  local_48 = 0;
  local_4c = (void *)0x0;
  local_50 = 0;
  local_54 = 0;
  Node_DispatchToChildren(iVar3,iVar1,&local_54);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_4c != (void *)0x0) {
    iVar1 = (int)local_4c + -4;
    _eh_vector_destructor_iterator_
              (local_4c,0x18,*(int *)((int)local_4c + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
LAB_00970ac4:
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)local_44);
  ExceptionList = local_c;
  return uVar2;
}



// 00970c20  sr::Biped::vf66

undefined1 __thiscall
sr::Biped::vf66(Biped *this,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,char param_8,char param_9,undefined1 param_10,
               undefined1 param_11)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b828;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  if (((*param_2 == DAT_01277b08) && (param_2[1] == DAT_01277b0c)) && (param_3 == 0)) {
    uVar2 = 1;
  }
  else {
    this->field_0x336 = param_10;
    if (*(int *)&this->field_0x78 != 4) {
      (**(code **)(*(int *)this + 0x188))(uVar3);
      this->field_0x337 = param_11;
    }
    cVar1 = (**(code **)(*(int *)this + 0x1a0))();
    if ((cVar1 != '\0') || (param_8 != '\0')) {
      iVar4 = (**(code **)(*(int *)this + 0x1a4))();
      if (iVar4 != 0) {
        if (param_9 != '\0') {
          ::Stub_Empty();
        }
        iVar4 = Slots_GetCurrentPtr();
        if ((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 != 0)) {
          uVar2 = Sched_EnqueueWithTlsSlot
                            (param_2,param_3,&this->field_0x258,&this->field_0x248,iVar4 + 0x248,
                             param_4,param_5,param_6,param_7);
          ExceptionList = local_c;
          return uVar2;
        }
        uStack_1c = 0;
        uStack_18 = 0;
        pvStack_14 = (void *)0x0;
        uStack_10 = 0;
        uStack_4 = 0;
        uVar2 = Sched_EnqueueWithTlsSlot
                          (param_2,param_3,&this->field_0x258,&this->field_0x248,&uStack_1c,param_4,
                           param_5,param_6,param_7);
        uStack_4 = 0xffffffff;
        if (pvStack_14 != (void *)0x0) {
          iVar4 = (int)pvStack_14 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_14,0x18,*(int *)((int)pvStack_14 + -4),Dtor_ReleaseMemberAndRefs);
          Mem_FreeOrRelease(iVar4,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  ExceptionList = local_c;
  return uVar2;
}



// 00970dd0  Class_ApplyStateTransition

/* WARNING: Removing unreachable block (ram,0x0097182f) */
/* WARNING: Removing unreachable block (ram,0x0097138e) */
/* WARNING: Removing unreachable block (ram,0x00971568) */
/* WARNING: Removing unreachable block (ram,0x009719b0) */
/* WARNING: Removing unreachable block (ram,0x009719be) */
/* AI guess (low): Class_ApplyStateTransition - large state update with optional transition helpers
   AI name (med): Large state update with optional transition helpers */

void Class_ApplyStateTransition(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int in_ECX;
  byte bVar16;
  int local_6c;
  int local_68;
  int local_64;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b870;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_6c = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_6c = 0;
  }
  iVar15 = *(int *)(in_ECX + 0x364);
  local_68 = iVar15;
  if (param_2 == 0) {
    local_68 = 0;
  }
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x364) = 0;
  }
  else {
    iVar11 = Table_LookupIdValue_5();
    *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(iVar11 + 0x438);
  }
  if ((local_68 != 0) || (*(int *)(in_ECX + 0x364) != 0)) {
    Vec_ResizeTwoIndexArrays();
  }
  *(undefined1 *)(in_ECX + 0x848) = 0;
  *(undefined1 *)(in_ECX + 0x832) = 0;
  Obj_SetSubobjectRefs();
  if (((param_3 != 0) && (*(char *)(in_ECX + 0x338) != '\0')) && (*(int *)(param_3 + 0x268) != 0)) {
    if (*(int *)(in_ECX + 0x7ec) < 2) {
      *(undefined4 *)(in_ECX + 0x7ec) = 2;
    }
    if (*(int *)(in_ECX + 0x7f4) < 2) {
      iVar11 = *(int *)(in_ECX + 0x7ec);
      iVar3 = *(int *)(in_ECX + 0x7e8);
      if (iVar11 != *(int *)(in_ECX + 0x7f4)) {
        if (iVar11 < 1) {
          Mem_FreeOrRelease();
          *(undefined4 *)(in_ECX + 0x7f0) = 0;
        }
        else {
          iVar7 = std::bad_alloc::ctor_dtor();
          if (*(int *)(in_ECX + 0x7f0) != 0) {
            iVar4 = *(int *)(in_ECX + 0x7f4);
            if (iVar3 < *(int *)(in_ECX + 0x7f4)) {
              iVar4 = iVar3;
            }
            while (iVar4 != 0) {
              iVar3 = *(int *)(in_ECX + 0x7f0);
              iVar8 = iVar4 + -1;
              *(undefined4 *)(iVar7 + iVar8 * 8) = *(undefined4 *)(iVar3 + -8 + iVar4 * 8);
              *(undefined4 *)(iVar7 + 4 + iVar8 * 8) = *(undefined4 *)(iVar3 + 4 + iVar8 * 8);
              iVar4 = iVar8;
            }
            Mem_FreeOrRelease();
          }
          *(int *)(in_ECX + 0x7f0) = iVar7;
        }
        *(int *)(in_ECX + 0x7f4) = iVar11;
      }
    }
    *(undefined4 *)(in_ECX + 0x7e8) = 2;
    iVar11 = *(int *)(in_ECX + 0x7f0);
    uVar9 = HandleTable_GetObjectByHandle6();
    *(undefined4 *)(iVar11 + 0xc) = uVar9;
    *(int *)(iVar11 + 8) = in_ECX + 0x7c8;
    if (*(char *)(local_6c + 0x9c8) == '\0') {
      if (*(int *)(in_ECX + 0x25c) < 2) {
        *(undefined4 *)(in_ECX + 0x25c) = 2;
      }
      if (*(int *)(in_ECX + 0x264) < 2) {
        iVar11 = *(int *)(in_ECX + 0x25c);
        iVar3 = *(int *)(in_ECX + 600);
        if (iVar11 != *(int *)(in_ECX + 0x264)) {
          if (iVar11 < 1) {
            Mem_FreeOrRelease();
            *(undefined4 *)(in_ECX + 0x260) = 0;
          }
          else {
            iVar7 = std::bad_alloc::ctor_dtor();
            if (*(int *)(in_ECX + 0x260) != 0) {
              iVar4 = *(int *)(in_ECX + 0x264);
              if (iVar3 < *(int *)(in_ECX + 0x264)) {
                iVar4 = iVar3;
              }
              while (iVar4 != 0) {
                iVar3 = *(int *)(in_ECX + 0x260);
                iVar8 = iVar4 + -1;
                *(undefined4 *)(iVar7 + iVar8 * 8) = *(undefined4 *)(iVar3 + -8 + iVar4 * 8);
                *(undefined4 *)(iVar7 + 4 + iVar8 * 8) = *(undefined4 *)(iVar3 + 4 + iVar8 * 8);
                iVar4 = iVar8;
              }
              Mem_FreeOrRelease();
            }
            *(int *)(in_ECX + 0x260) = iVar7;
          }
          *(int *)(in_ECX + 0x264) = iVar11;
        }
      }
      *(undefined4 *)(in_ECX + 600) = 2;
      iVar11 = *(int *)(in_ECX + 0x260);
      uVar9 = HandleTable_GetObjectByHandle6();
      *(undefined4 *)(iVar11 + 0xc) = uVar9;
      *(int *)(iVar11 + 8) = in_ECX + 0x7c0;
    }
    else {
      if (*(int *)(in_ECX + 0x25c) < 2) {
        *(undefined4 *)(in_ECX + 0x25c) = 2;
      }
      if (*(int *)(in_ECX + 0x264) < 2) {
        iVar11 = *(int *)(in_ECX + 0x25c);
        iVar3 = *(int *)(in_ECX + 600);
        if (iVar11 != *(int *)(in_ECX + 0x264)) {
          if (iVar11 < 1) {
            Mem_FreeOrRelease();
            *(undefined4 *)(in_ECX + 0x260) = 0;
          }
          else {
            iVar7 = std::bad_alloc::ctor_dtor();
            if (*(int *)(in_ECX + 0x260) != 0) {
              iVar4 = *(int *)(in_ECX + 0x264);
              if (iVar3 < *(int *)(in_ECX + 0x264)) {
                iVar4 = iVar3;
              }
              while (iVar4 != 0) {
                iVar3 = *(int *)(in_ECX + 0x260);
                iVar8 = iVar4 + -1;
                *(undefined4 *)(iVar7 + iVar8 * 8) = *(undefined4 *)(iVar3 + -8 + iVar4 * 8);
                *(undefined4 *)(iVar7 + 4 + iVar8 * 8) = *(undefined4 *)(iVar3 + 4 + iVar8 * 8);
                iVar4 = iVar8;
              }
              Mem_FreeOrRelease();
            }
            *(int *)(in_ECX + 0x260) = iVar7;
          }
          *(int *)(in_ECX + 0x264) = iVar11;
        }
      }
      *(undefined4 *)(in_ECX + 600) = 2;
      iVar11 = *(int *)(in_ECX + 0x260);
      uVar9 = HandleTable_GetObjectByHandle6();
      *(undefined4 *)(iVar11 + 0xc) = uVar9;
      *(int *)(iVar11 + 8) = in_ECX + 2000;
    }
  }
  piVar13 = (int *)(in_ECX + 0x364);
  Map_FindLowerBoundInt();
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x354) + *piVar13 * 4) & 0xffff;
  if ((((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x354) + *piVar13 * 4)) ||
      ((&g_HandleTable)[uVar6 * 2] == 0)) && (local_64 != *(int *)(local_6c + 0x614))) {
    piVar10 = (int *)IO_CreateStreamResource();
    piVar14 = (int *)(*(int *)(in_ECX + 0x354) + *piVar13 * 4);
    if (piVar10 == (int *)0x0) {
      *piVar14 = 0;
    }
    else {
      *piVar14 = piVar10[1];
    }
    (**(code **)(*piVar10 + 0x8c))();
    (**(code **)(*piVar10 + 0x90))();
    Scene_SetOwnerForChildren();
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *piVar13 * 4);
  uVar6 = *puVar1 & 0xffff;
  piVar14 = (int *)(&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *puVar1) {
    piVar14 = (int *)0x0;
  }
  if (((local_68 != 0) || (*piVar13 != 0)) && (piVar14 != (int *)0x0)) {
    (**(code **)(*piVar14 + 0x10))();
    if (param_3 == 0) {
      uStack_4 = 0;
      Node_DispatchToChildren();
      uStack_4 = 0xffffffff;
    }
    else {
      Node_DispatchToChildren();
    }
  }
  piVar10 = (int *)Map_FindLowerBoundInt();
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x35c) + *piVar13 * 4) & 0xffff;
  if ((((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x35c) + *piVar13 * 4)) ||
      ((&g_HandleTable)[uVar6 * 2] == 0)) && (*piVar10 != *(int *)(local_6c + 0x620))) {
    iVar11 = IO_CreateStreamResource();
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x35c) + *piVar13 * 4);
    if (iVar11 == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = *(undefined4 *)(iVar11 + 4);
    }
    *(undefined1 *)(iVar11 + 0xf8) = 0;
    Obj_SetOwnerAndNotify();
    Obj_ApplyPointerToChildren();
    Obj_PropagateOwnerField();
    Anim_InitSubObjectSlots();
  }
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x35c) + *piVar13 * 4) & 0xffff;
  piVar10 = (int *)(&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x35c) + *piVar13 * 4)) {
    piVar10 = (int *)0x0;
  }
  if (((local_68 != 0) || (*piVar13 != 0)) && (piVar10 != (int *)0x0)) {
    (**(code **)(*piVar10 + 0x10))();
    if (param_3 == 0) {
      uStack_4 = 1;
      Node_DispatchToChildren();
      uStack_4 = 0xffffffff;
    }
    else {
      Node_DispatchToChildren();
    }
  }
  uVar6 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar11 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(in_ECX + 0x790)) {
    iVar11 = 0;
  }
  piVar12 = (int *)Map_FindLowerBoundInt();
  iVar3 = *piVar12;
  if (((iVar11 != 0) && (iVar11 = Handle_LookupEntry(), iVar11 == 0)) &&
     (iVar3 != *(int *)(local_6c + 0x654))) {
    iVar11 = IO_CreateStreamResource();
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x7fc) + *piVar13 * 4);
    if (iVar11 == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = *(undefined4 *)(iVar11 + 4);
    }
    *(undefined1 *)(iVar11 + 0xf8) = 1;
    Class_RegisterCallbacks();
    Obj_SetOwnerAndRefreshSubs();
    Obj_ApplyPointerToChildren();
    Obj_PropagateOwnerField();
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x7fc) + *piVar13 * 4);
  uVar6 = *puVar1 & 0xffff;
  piVar12 = (int *)(&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *puVar1) {
    piVar12 = (int *)0x0;
  }
  if (((local_68 != 0) || (*piVar13 != 0)) && (piVar12 != (int *)0x0)) {
    (**(code **)(*piVar12 + 0x10))();
    if (param_3 == 0) {
      uStack_4 = 2;
      Node_DispatchToChildren();
      uStack_4 = 0xffffffff;
    }
    else {
      Node_DispatchToChildren();
      iVar11 = Handle_CallIfResolved();
      if ((iVar11 == 0) && (Order_DispatchFormEvent(), piVar12[0x25] != 0)) {
        (**(code **)(*(int *)piVar12[0x25] + 0x30))();
        Scene_ConfigureObjects();
      }
    }
  }
  if ((piVar14 == (int *)0x0) || (piVar10 == (int *)0x0)) {
    uStack_4 = 3;
    IntToWString();
    *piVar13 = local_68;
  }
  else if ((*(int *)(in_ECX + 0x78) == 8) || (*(int *)(in_ECX + 0x78) == 9)) {
    *piVar13 = iVar15;
  }
  else {
    if (*piVar13 != 0) {
      if (((*(char *)(in_ECX + 0x988) == '\0') || (local_68 != 0)) ||
         (*(char *)(in_ECX + 0x98a) != '\0')) {
        AI_UpdateStateMachine(0xffffffff);
        Order_DispatchFormEvent();
        if (piVar12 != (int *)0x0) {
          Order_DispatchFormEvent();
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0x98a) = 1;
        Anim_DispatchStateTransition();
        if (piVar12 != (int *)0x0) {
          Order_DispatchFormEvent();
        }
        cVar5 = State_IsBusyOrPending();
        *(uint *)(in_ECX + 0xf9c) = (-(uint)(cVar5 != '\0') & 0xfffffffe) + 4;
      }
    }
    param_3 = 1;
    do {
      if ((param_3 != 9) && (param_3 != *(int *)(in_ECX + 0x364))) {
        piVar13 = (int *)Handle_ReturnValueIfLive();
        piVar14 = (int *)Handle_LookupEntry();
        piVar10 = (int *)Handle_LookupEntry();
        if ((piVar13 != (int *)0x0) || ((piVar14 != (int *)0x0 || (piVar10 != (int *)0x0)))) {
          bVar16 = 0;
          do {
            iVar15 = HandleTable_Lookup();
            if ((iVar15 != 0) && (iVar15 = Class_GetHandleSlotField0x438(), iVar15 == param_3))
            goto LAB_00971958;
            bVar16 = bVar16 + 1;
          } while (bVar16 < 4);
          if (piVar13 != (int *)0x0) {
            (**(code **)(*piVar13 + 0x1c))();
          }
          if (piVar14 != (int *)0x0) {
            (**(code **)(*piVar14 + 0x1c))();
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0x1c))();
          }
        }
      }
LAB_00971958:
      param_3 = param_3 + 1;
    } while (param_3 < 0xb);
  }
  ExceptionList = local_c;
  return;
}



// 009719f0  sr::Biped::vf8B

void __thiscall sr::Biped::vf8B(Biped *this,undefined4 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  uint *puVar11;
  LONG LVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  undefined4 local_c4;
  byte local_ba;
  byte local_b9;
  uint *local_b8;
  uint *local_b4;
  uint local_b0;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  uint *local_a8;
  uint local_a4;
  uint local_9c;
  uint local_98;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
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
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b8ac;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0xd0U;
  ExceptionList = &local_1c;
  uVar6 = *(uint *)&this->field_0x1c & 0xffff;
  local_a8 = (uint *)(&g_HandleTable)[uVar6 * 2];
  local_a4 = (&g_HandleTable_check)[uVar6 * 2];
  if (local_a4 == *(int *)&this->field_0x1c) {
    iVar17 = (int)local_a8;
  }
  else {
    iVar17 = 0;
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8cc) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x500 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x500 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8c8) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x4fc = 0;
  }
  else {
    *(undefined4 *)&this->field_0x4fc = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8d4) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x620 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x620 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8d0) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x624 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x624 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x97c) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x4ec = 0;
  }
  else {
    *(undefined4 *)&this->field_0x4ec = *(undefined4 *)(iVar16 + 4);
  }
  if (-1 < *(int *)(iVar17 + 0x984)) {
    iVar16 = *(int *)(*(int *)&this->field_0x160 +
                     (*(int *)(iVar17 + 0x984) - *(int *)&this->field_0x15c) * 4);
    if (iVar16 == 0) {
      *(undefined4 *)&this->field_0x4f4 = 0;
    }
    else {
      *(undefined4 *)&this->field_0x4f4 = *(undefined4 *)(iVar16 + 4);
    }
  }
  uVar6 = *(uint *)(iVar17 + 0x98c);
  local_b0 = uVar6;
  if (uVar6 != *(uint *)&this->field_0x508) {
    if ((int)uVar6 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)&this->field_0x504,DAT_011e86d8);
      *(undefined4 *)&this->field_0x504 = 0;
    }
    else {
      pvVar7 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0,uVar5);
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar7,4,local_b0,(_func_void_ptr_void_ptr *)&LAB_006a4f80);
      }
      if (*(int *)&this->field_0x504 != 0) {
        uVar6 = local_b0;
        if ((int)*(uint *)&this->field_0x508 <= (int)local_b0) {
          uVar6 = *(uint *)&this->field_0x508;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          iVar16 = (uVar6 - 1) * 4;
          *(undefined4 *)(iVar16 + (int)pvVar7) =
               *(undefined4 *)(*(int *)&this->field_0x504 + iVar16);
        }
        Mem_FreeOrRelease(*(undefined4 *)&this->field_0x504,DAT_011e86d8);
      }
      *(void **)&this->field_0x504 = pvVar7;
      uVar6 = local_b0;
    }
    *(uint *)&this->field_0x508 = uVar6;
  }
  iVar16 = 0;
  if (0 < *(int *)(iVar17 + 0x98c)) {
    do {
      iVar9 = *(int *)(iVar16 * 4 + *(int *)(iVar17 + 0x988));
      if (-1 < iVar9) {
        iVar9 = *(int *)(*(int *)&this->field_0x160 + (iVar9 - *(int *)&this->field_0x15c) * 4);
        puVar15 = (undefined4 *)(*(int *)&this->field_0x504 + iVar16 * 4);
        if (iVar9 == 0) {
          *puVar15 = 0;
        }
        else {
          *puVar15 = *(undefined4 *)(iVar9 + 4);
        }
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < *(int *)(iVar17 + 0x98c));
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8e8) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0xe70 = 0;
  }
  else {
    *(undefined4 *)&this->field_0xe70 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8ec) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0xe74 = 0;
  }
  else {
    *(undefined4 *)&this->field_0xe74 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8f0) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x4e4 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x4e4 = *(undefined4 *)(iVar16 + 4);
  }
  iVar16 = *(int *)(*(int *)&this->field_0x160 +
                   (*(int *)(iVar17 + 0x8f4) - *(int *)&this->field_0x15c) * 4);
  if (iVar16 == 0) {
    *(undefined4 *)&this->field_0x4e8 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x4e8 = *(undefined4 *)(iVar16 + 4);
  }
  puVar1 = &this->field_0x600;
  if ((int *)puVar1 != (int *)(iVar17 + 0x7e8)) {
    uVar6 = *(uint *)(iVar17 + 0x7ec);
    if ((int)uVar6 < 1) {
      if (*(int *)puVar1 != 0) {
        Mem_FreeOrRelease(*(int *)puVar1,DAT_011e86d8);
        *(undefined4 *)&this->field_0x604 = 0;
        *(undefined4 *)puVar1 = 0;
      }
    }
    else {
      iVar16 = *(int *)(iVar17 + 0x7e8);
      if (uVar6 != *(uint *)&this->field_0x604) {
        if (*(int *)puVar1 != 0) {
          Mem_FreeOrRelease(*(int *)puVar1,DAT_011e86d8);
        }
        *(uint *)&this->field_0x604 = uVar6;
        uVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0,uVar5);
        *(undefined4 *)puVar1 = uVar8;
      }
      iVar9 = 0;
      if (0 < *(int *)&this->field_0x604) {
        do {
          *(undefined4 *)(*(int *)puVar1 + iVar9 * 4) = *(undefined4 *)(iVar16 + iVar9 * 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)&this->field_0x604);
      }
    }
  }
  *(undefined4 *)&this->field_0x3a8 = 0;
  *(undefined4 *)&this->field_0x628 = 0;
  *(undefined4 *)&this->field_0x170 = 0;
  *(undefined4 *)&this->field_0x520 = 0;
  *(undefined4 *)&this->field_0x518 = 0;
  *(undefined4 *)&this->field_0x51c = 0;
  *(undefined4 *)&this->field_0x534 = 0;
  *(undefined4 *)&this->field_0x52c = 0;
  *(undefined4 *)&this->field_0x530 = 0;
  *(undefined4 *)&this->field_0x62c = 0;
  *(undefined4 *)&this->field_0x630 = 0;
  *(undefined4 *)&this->field_0x634 = 0;
  *(undefined4 *)&this->field_0x638 = 0;
  *(undefined4 *)&this->field_0x63c = 0;
  *(undefined4 *)&this->field_0x640 = 0;
  *(undefined4 *)&this->field_0x644 = 0;
  *(undefined4 *)&this->field_0x648 = 0;
  *(undefined4 *)&this->field_0x64c = 0;
  *(undefined4 *)&this->field_0x650 = 0;
  *(undefined4 *)&this->field_0x654 = 0;
  *(undefined4 *)&this->field_0x658 = 0;
  local_9c = **(uint **)&this->field_0x158;
  if (local_9c == 0) {
    *(undefined4 *)&this->field_0x3a4 = 0;
  }
  else {
    *(undefined4 *)&this->field_0x3a4 = *(undefined4 *)(local_9c + 4);
  }
  *(undefined4 *)&this->field_0x3a8 = *(undefined4 *)(iVar17 + 0xd0);
  *(undefined4 *)&this->field_0x628 = *(undefined4 *)(iVar17 + 0xcc);
  iVar16 = *(int *)(iVar17 + 0xc4);
  *(int *)&this->field_0x170 = iVar16;
  pfVar10 = (float *)(iVar16 * 0x30 + *(int *)(local_9c + 600));
  local_8c = pfVar10[3];
  local_74 = pfVar10[5];
  local_78 = pfVar10[2];
  local_90 = *pfVar10;
  local_84 = pfVar10[1];
  local_38 = pfVar10[10];
  local_80 = pfVar10[4];
  local_88 = pfVar10[6];
  local_7c = pfVar10[7];
  local_70 = pfVar10[8];
  local_3c = pfVar10[9];
  local_34 = pfVar10[0xb];
  fVar18 = -0.0 - local_3c;
  local_6c = (fVar18 * local_90 - local_38 * local_84) - local_34 * local_78;
  *(float *)&this->field_0x1c0 = local_90;
  *(float *)&this->field_0x1c4 = local_8c;
  *(float *)&this->field_0x1c8 = local_88;
  local_68 = (local_8c * fVar18 - local_38 * local_80) - local_34 * local_74;
  *(float *)&this->field_0x1cc = local_84;
  *(float *)&this->field_0x1d4 = local_7c;
  *(float *)&this->field_0x1d0 = local_80;
  *(float *)&this->field_0x1dc = local_74;
  *(float *)&this->field_0x1d8 = local_78;
  *(float *)&this->field_0x1e0 = local_70;
  *(float *)&this->field_0x1e4 = local_6c;
  local_64 = (local_88 * fVar18 - local_38 * local_7c) - local_34 * local_70;
  *(float *)&this->field_0x1e8 = local_68;
  *(float *)&this->field_0x1ec = local_64;
  if (0 < *(int *)(iVar17 + 0x904)) {
    *(int *)&this->field_0x4dc = *(int *)(iVar17 + 0x904);
  }
  *(undefined4 *)&this->field_0x50c = *(undefined4 *)(iVar17 + 0x90c);
  if (0 < *(int *)(iVar17 + 0x910)) {
    *(int *)&this->field_0x520 = *(int *)(iVar17 + 0x910);
    iVar16 = *(int *)(iVar17 + 0x914);
    if (0 < iVar16) {
      *(int *)&this->field_0x518 = iVar16;
      puVar15 = (undefined4 *)(iVar16 * 0x30 + *(int *)(local_9c + 600));
      *(undefined4 *)&this->field_0x540 = *puVar15;
      *(undefined4 *)&this->field_0x544 = puVar15[1];
      *(undefined4 *)&this->field_0x548 = puVar15[2];
      *(undefined4 *)&this->field_0x54c = puVar15[3];
      *(undefined4 *)&this->field_0x550 = puVar15[4];
      *(undefined4 *)&this->field_0x554 = puVar15[5];
      *(undefined4 *)&this->field_0x558 = puVar15[6];
      *(undefined4 *)&this->field_0x55c = puVar15[7];
      *(undefined4 *)&this->field_0x560 = puVar15[8];
      *(undefined4 *)&this->field_0x564 = puVar15[9];
      *(undefined4 *)&this->field_0x568 = puVar15[10];
      *(undefined4 *)&this->field_0x56c = puVar15[0xb];
      *(undefined4 *)&this->field_0x51c = *(undefined4 *)(iVar17 + 0x918);
    }
  }
  if (0 < *(int *)(iVar17 + 0x91c)) {
    *(int *)&this->field_0x534 = *(int *)(iVar17 + 0x91c);
    iVar16 = *(int *)(iVar17 + 0x920);
    if (0 < iVar16) {
      *(int *)&this->field_0x52c = iVar16;
      puVar15 = (undefined4 *)(iVar16 * 0x30 + *(int *)(local_9c + 600));
      *(undefined4 *)&this->field_0x570 = *puVar15;
      *(undefined4 *)&this->field_0x574 = puVar15[1];
      *(undefined4 *)&this->field_0x578 = puVar15[2];
      *(undefined4 *)&this->field_0x57c = puVar15[3];
      *(undefined4 *)&this->field_0x580 = puVar15[4];
      *(undefined4 *)&this->field_0x584 = puVar15[5];
      *(undefined4 *)&this->field_0x588 = puVar15[6];
      *(undefined4 *)&this->field_0x58c = puVar15[7];
      *(undefined4 *)&this->field_0x590 = puVar15[8];
      *(undefined4 *)&this->field_0x594 = puVar15[9];
      *(undefined4 *)&this->field_0x598 = puVar15[10];
      *(undefined4 *)&this->field_0x59c = puVar15[0xb];
      *(undefined4 *)&this->field_0x530 = *(undefined4 *)(iVar17 + 0x924);
    }
  }
  *(undefined4 *)&this->field_0x524 = *(undefined4 *)(iVar17 + 0x928);
  *(undefined4 *)&this->field_0x528 = *(undefined4 *)(iVar17 + 0x930);
  *(undefined4 *)&this->field_0x62c = *(undefined4 *)(iVar17 + 0x93c);
  iVar16 = *(int *)(iVar17 + 0x964);
  if (0 < iVar16) {
    *(int *)&this->field_0x630 = iVar16;
    puVar15 = (undefined4 *)(iVar16 * 0x30 + *(int *)(local_9c + 600));
    *(undefined4 *)&this->field_0x5a0 = *puVar15;
    *(undefined4 *)&this->field_0x5a4 = puVar15[1];
    *(undefined4 *)&this->field_0x5a8 = puVar15[2];
    *(undefined4 *)&this->field_0x5ac = puVar15[3];
    *(undefined4 *)&this->field_0x5b0 = puVar15[4];
    *(undefined4 *)&this->field_0x5b4 = puVar15[5];
    *(undefined4 *)&this->field_0x5b8 = puVar15[6];
    *(undefined4 *)&this->field_0x5bc = puVar15[7];
    *(undefined4 *)&this->field_0x5c0 = puVar15[8];
    *(undefined4 *)&this->field_0x5c4 = puVar15[9];
    *(undefined4 *)&this->field_0x5c8 = puVar15[10];
    *(undefined4 *)&this->field_0x5cc = puVar15[0xb];
    *(undefined4 *)&this->field_0x634 = *(undefined4 *)(iVar17 + 0x968);
  }
  *(undefined4 *)&this->field_0x638 = *(undefined4 *)(iVar17 + 0x940);
  iVar16 = *(int *)(iVar17 + 0x96c);
  if (0 < iVar16) {
    *(int *)&this->field_0x63c = iVar16;
    puVar15 = (undefined4 *)(iVar16 * 0x30 + *(int *)(local_9c + 600));
    *(undefined4 *)&this->field_0x5d0 = *puVar15;
    *(undefined4 *)&this->field_0x5d4 = puVar15[1];
    *(undefined4 *)&this->field_0x5d8 = puVar15[2];
    *(undefined4 *)&this->field_0x5dc = puVar15[3];
    *(undefined4 *)&this->field_0x5e0 = puVar15[4];
    *(undefined4 *)&this->field_0x5e4 = puVar15[5];
    *(undefined4 *)&this->field_0x5e8 = puVar15[6];
    *(undefined4 *)&this->field_0x5ec = puVar15[7];
    *(undefined4 *)&this->field_0x5f0 = puVar15[8];
    *(undefined4 *)&this->field_0x5f4 = puVar15[9];
    *(undefined4 *)&this->field_0x5f8 = puVar15[10];
    *(undefined4 *)&this->field_0x5fc = puVar15[0xb];
    *(undefined4 *)&this->field_0x640 = *(undefined4 *)(iVar17 + 0x970);
  }
  *(undefined4 *)&this->field_0x644 = *(undefined4 *)(iVar17 + 0x94c);
  *(undefined4 *)&this->field_0x648 = *(undefined4 *)(iVar17 + 0x950);
  *(undefined4 *)&this->field_0x64c = *(undefined4 *)(iVar17 + 0x954);
  *(undefined4 *)&this->field_0x650 = *(undefined4 *)(iVar17 + 0x958);
  *(undefined4 *)&this->field_0x654 = *(undefined4 *)(iVar17 + 0x95c);
  *(undefined4 *)&this->field_0x658 = *(undefined4 *)(iVar17 + 0x960);
  uVar5 = *(uint *)&this->field_0x790 & 0xffff;
  puVar11 = (uint *)(&g_HandleTable)[uVar5 * 2];
  local_a4 = (&g_HandleTable_check)[uVar5 * 2];
  local_a8 = puVar11;
  local_60 = local_90;
  local_5c = local_84;
  local_58 = local_78;
  local_54 = local_8c;
  local_50 = local_80;
  local_4c = local_74;
  local_48 = local_88;
  local_44 = local_7c;
  local_40 = local_70;
  if (local_a4 == *(uint *)&this->field_0x790) {
    local_b4 = puVar11;
    if (puVar11 != (uint *)0x0) {
      cVar4 = Tree_IsAncestorOf(DAT_01279334);
      if (cVar4 != '\0') {
        local_ba = 0;
        local_b9 = 0;
        local_a9 = 0;
        Tree_CountNodesRecursive(&local_ba,&local_b9,&local_a9);
        uVar5 = (uint)local_ba;
        if (uVar5 != *(uint *)&this->field_0x798) {
          if (uVar5 == 0) {
            pvVar7 = *(void **)&this->field_0x794;
            if (pvVar7 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
              Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
            }
            *(undefined4 *)&this->field_0x794 = 0;
          }
          else {
            puVar11 = (uint *)std::bad_alloc::ctor_dtor
                                        (-(uint)(0xfffffffb < uVar5 * 4) | uVar5 * 4 + 4,
                                         &DAT_011e86e0);
            if (puVar11 == (uint *)0x0) {
              local_b8 = (uint *)0x0;
            }
            else {
              *puVar11 = uVar5;
              _eh_vector_constructor_iterator_
                        (puVar11 + 1,4,uVar5,(_func_void_void_ptr *)&LAB_004104c0,
                         RefBuf_ReleaseMember);
              local_b8 = puVar11 + 1;
            }
            if (*(int *)&this->field_0x794 != 0) {
              local_b0 = *(uint *)&this->field_0x798;
              if ((int)uVar5 < (int)local_b0) {
                local_b0 = uVar5;
              }
              while (local_b0 != 0) {
                uVar6 = local_b0 - 1;
                iVar16 = *(int *)&this->field_0x794;
                local_b0 = uVar6;
                if ((local_b8[uVar6] != 0) &&
                   (LVar12 = InterlockedDecrement((LONG *)(local_b8[uVar6] - 4)), LVar12 == 0)) {
                  Mem_FreeOrRelease(local_b8[uVar6] - 4,DAT_011e86d8);
                }
                uVar2 = *(uint *)(iVar16 + uVar6 * 4);
                local_b8[uVar6] = uVar2;
                if (uVar2 != 0) {
                  InterlockedIncrement((LONG *)(uVar2 - 4));
                }
              }
              pvVar7 = *(void **)&this->field_0x794;
              if (pvVar7 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
                Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
              }
            }
            *(uint **)&this->field_0x794 = local_b8;
          }
          *(uint *)&this->field_0x798 = uVar5;
        }
        uVar5 = (uint)local_ba;
        if (uVar5 != *(uint *)&this->field_0x7a0) {
          if (uVar5 == 0) {
            Mem_FreeOrRelease(*(undefined4 *)&this->field_0x79c,DAT_011e86d8);
            *(undefined4 *)&this->field_0x79c = 0;
          }
          else {
            iVar16 = std::bad_alloc::ctor_dtor(uVar5 * 4,&DAT_011e86e0);
            if (*(int *)&this->field_0x79c != 0) {
              uVar6 = *(uint *)&this->field_0x7a0;
              if ((int)uVar5 < (int)*(uint *)&this->field_0x7a0) {
                uVar6 = uVar5;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined4 *)(iVar16 + (uVar6 - 1) * 4) =
                     *(undefined4 *)(*(int *)&this->field_0x79c + -4 + uVar6 * 4);
              }
              Mem_FreeOrRelease(*(undefined4 *)&this->field_0x79c,DAT_011e86d8);
            }
            *(int *)&this->field_0x79c = iVar16;
          }
          *(uint *)&this->field_0x7a0 = uVar5;
        }
        uVar5 = (uint)local_b9;
        puVar1 = &this->field_0x7a4;
        if (uVar5 != *(uint *)&this->field_0x7a8) {
          if (uVar5 == 0) {
            Mem_FreeOrRelease(*(undefined4 *)puVar1,DAT_011e86d8);
            *(undefined4 *)puVar1 = 0;
          }
          else {
            iVar16 = std::bad_alloc::ctor_dtor(uVar5 * 4,&DAT_011e86e0);
            if (*(int *)puVar1 != 0) {
              uVar6 = *(uint *)&this->field_0x7a8;
              if ((int)uVar5 < (int)*(uint *)&this->field_0x7a8) {
                uVar6 = uVar5;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined4 *)(iVar16 + (uVar6 - 1) * 4) =
                     *(undefined4 *)(*(int *)puVar1 + -4 + uVar6 * 4);
              }
              Mem_FreeOrRelease(*(undefined4 *)puVar1,DAT_011e86d8);
            }
            *(int *)puVar1 = iVar16;
          }
          *(uint *)&this->field_0x7a8 = uVar5;
        }
        local_aa = 0;
        local_ab = 0;
        SharedBuf_CopyRef(&local_aa,&local_ab,&this->field_0x794,&this->field_0x79c,puVar1);
        Table_ResizeDualArrays();
        iVar16 = *(int *)&this->field_0x798;
        if (iVar16 != *(int *)&this->field_0x784) {
          iVar9 = *(int *)&this->field_0x780;
          if (iVar16 < 1) {
            Mem_FreeOrRelease(iVar9,DAT_011e86d8);
            *(undefined4 *)&this->field_0x780 = 0;
          }
          else {
            if (iVar9 != 0) {
              Mem_FreeOrRelease(iVar9,DAT_011e86d8);
            }
            *(int *)&this->field_0x784 = iVar16;
            uVar8 = std::bad_alloc::ctor_dtor(iVar16,&DAT_011e86e0);
            *(undefined4 *)&this->field_0x780 = uVar8;
          }
        }
        iVar16 = 0;
        if (0 < *(int *)&this->field_0x784) {
          do {
            *(undefined1 *)(iVar16 + *(int *)&this->field_0x780) = 0;
            iVar16 = iVar16 + 1;
          } while (iVar16 < *(int *)&this->field_0x784);
        }
        iVar16 = *(int *)&this->field_0x7a8;
        if (iVar16 != *(int *)&this->field_0x78c) {
          iVar9 = *(int *)&this->field_0x788;
          if (iVar16 < 1) {
            Mem_FreeOrRelease(iVar9,DAT_011e86d8);
            *(undefined4 *)&this->field_0x788 = 0;
          }
          else {
            if (iVar9 != 0) {
              Mem_FreeOrRelease(iVar9,DAT_011e86d8);
            }
            *(int *)&this->field_0x78c = iVar16;
            uVar8 = std::bad_alloc::ctor_dtor(iVar16,&DAT_011e86e0);
            *(undefined4 *)&this->field_0x788 = uVar8;
          }
        }
        uVar8 = 0;
        iVar16 = 0;
        if (0 < *(int *)&this->field_0x78c) {
          do {
            *(undefined1 *)(iVar16 + *(int *)&this->field_0x788) = 0;
            iVar16 = iVar16 + 1;
          } while (iVar16 < *(int *)&this->field_0x78c);
        }
        iVar16 = *(int *)(*(int *)puVar1 +
                         (*(int *)(iVar17 + 0x8fc) - *(int *)&this->field_0x7a0) * 4);
        if (iVar16 == 0) {
          *(undefined4 *)&this->field_0x4f8 = 0;
        }
        else {
          *(undefined4 *)&this->field_0x4f8 = *(undefined4 *)(iVar16 + 4);
        }
        iVar17 = *(int *)(*(int *)puVar1 +
                         (*(int *)(iVar17 + 0x980) - *(int *)&this->field_0x7a0) * 4);
        if (iVar17 != 0) {
          uVar8 = *(undefined4 *)(iVar17 + 4);
        }
        *(undefined4 *)&this->field_0x4f0 = uVar8;
        Obj_RunAndSetFlag4(local_a8);
        puVar11 = local_b4;
      }
    }
  }
  else {
    puVar11 = (uint *)0x0;
  }
  *(undefined4 *)&this->field_0x7f8 = 0;
  if (this->field_0x338 != '\0') {
    local_98 = DAT_01277b08;
    local_94 = DAT_01277b0c;
    if ((puVar11 != (uint *)0x0) && (cVar4 = Tree_IsAncestorOf(DAT_01279330), cVar4 != '\0')) {
      local_98 = puVar11[0x88];
      local_94 = puVar11[0x89];
      if ((local_98 != DAT_01277b08) || (local_94 != DAT_01277b0c)) {
        if (*(int *)&this->field_0x7ec < 1) {
          *(undefined4 *)&this->field_0x7ec = 1;
        }
        if (*(int *)&this->field_0x7f4 < 1) {
          uVar5 = *(uint *)&this->field_0x7ec;
          iVar17 = *(int *)&this->field_0x7e8;
          if (uVar5 != *(uint *)&this->field_0x7f4) {
            if ((int)uVar5 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)&this->field_0x7f0,DAT_011e86d8);
              *(undefined4 *)&this->field_0x7f0 = 0;
            }
            else {
              iVar16 = std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
              if (*(int *)&this->field_0x7f0 != 0) {
                iVar9 = *(int *)&this->field_0x7f4;
                if (iVar17 < *(int *)&this->field_0x7f4) {
                  iVar9 = iVar17;
                }
                while (iVar9 != 0) {
                  iVar17 = *(int *)&this->field_0x7f0;
                  iVar13 = iVar9 + -1;
                  *(undefined4 *)(iVar16 + iVar13 * 8) = *(undefined4 *)(iVar17 + -8 + iVar9 * 8);
                  *(undefined4 *)(iVar16 + 4 + iVar13 * 8) =
                       *(undefined4 *)(iVar17 + 4 + iVar13 * 8);
                  iVar9 = iVar13;
                }
                Mem_FreeOrRelease(*(undefined4 *)&this->field_0x7f0,DAT_011e86d8);
              }
              *(int *)&this->field_0x7f0 = iVar16;
            }
            *(uint *)&this->field_0x7f4 = uVar5;
          }
        }
        *(undefined4 *)&this->field_0x7e8 = 1;
        iVar16 = Resource_LoadAndPublish(&local_98,param_2);
        piVar3 = *(int **)&this->field_0x7f0;
        piVar3[1] = iVar16;
        *piVar3 = (int)&this->field_0x7b0;
        local_9c = *(uint *)&this->field_0x268;
        iVar17 = local_9c + 1;
        if (*(int *)&this->field_0x26c < iVar17) {
          *(int *)&this->field_0x26c = iVar17;
        }
        if (*(int *)&this->field_0x274 < iVar17) {
          local_b4 = *(uint **)&this->field_0x268;
          uVar5 = *(uint *)&this->field_0x26c;
          if (uVar5 != *(uint *)&this->field_0x274) {
            if ((int)uVar5 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)&this->field_0x270,DAT_011e86d8);
              *(undefined4 *)&this->field_0x270 = 0;
            }
            else {
              pvVar7 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                          (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
              if (pvVar7 == (void *)0x0) {
                pvVar7 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar7,4,uVar5,(_func_void_ptr_void_ptr *)&LAB_00888dd0);
              }
              if (*(int *)&this->field_0x270 != 0) {
                puVar11 = *(uint **)&this->field_0x274;
                if ((int)local_b4 < (int)*(uint **)&this->field_0x274) {
                  puVar11 = local_b4;
                }
                for (; puVar11 != (uint *)0x0; puVar11 = (uint *)((int)puVar11 + -1)) {
                  iVar17 = ((int)puVar11 + -1) * 4;
                  *(undefined4 *)(iVar17 + (int)pvVar7) =
                       *(undefined4 *)(*(int *)&this->field_0x270 + iVar17);
                }
                Mem_FreeOrRelease(*(undefined4 *)&this->field_0x270,DAT_011e86d8);
              }
              *(void **)&this->field_0x270 = pvVar7;
            }
            *(uint *)&this->field_0x274 = uVar5;
          }
        }
        *(uint *)&this->field_0x268 = local_9c + 1;
        puVar15 = (undefined4 *)(*(int *)&this->field_0x270 + local_9c * 4);
        if (iVar16 == 0) {
          *puVar15 = 0;
        }
        else {
          *puVar15 = *(undefined4 *)(iVar16 + 4);
        }
        if (*(int *)&this->field_0x7dc < 1) {
          *(undefined4 *)&this->field_0x7dc = 1;
        }
        if (*(int *)&this->field_0x7e4 < 1) {
          uVar5 = *(uint *)&this->field_0x7dc;
          local_b4 = *(uint **)&this->field_0x7d8;
          local_9c = uVar5;
          if (uVar5 != *(uint *)&this->field_0x7e4) {
            if ((int)uVar5 < 1) {
              pvVar7 = *(void **)&this->field_0x7e0;
              if (pvVar7 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar7,0x18,*(int *)((int)pvVar7 + -4),Dtor_ReleaseMemberAndRefs);
                Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
              }
              *(undefined4 *)&this->field_0x7e0 = 0;
            }
            else {
              uVar6 = -(uint)((int)((ulonglong)uVar5 * 0x18 >> 0x20) != 0) |
                      (uint)((ulonglong)uVar5 * 0x18);
              puVar11 = (uint *)std::bad_alloc::ctor_dtor
                                          (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
              if (puVar11 == (uint *)0x0) {
                local_c4 = (uint *)0x0;
              }
              else {
                local_c4 = puVar11 + 1;
                *puVar11 = uVar5;
                _eh_vector_constructor_iterator_
                          (local_c4,0x18,uVar5,TestNode_Release,Dtor_ReleaseMemberAndRefs);
              }
              if (*(int *)&this->field_0x7e0 != 0) {
                local_b8 = *(uint **)&this->field_0x7e4;
                if ((int)local_b4 < (int)local_b8) {
                  local_b8 = local_b4;
                }
                if (local_b8 != (uint *)0x0) {
                  local_b4 = (uint *)(-8 - (int)local_c4);
                  puVar11 = local_c4 + (int)local_b8 * 6 + 2;
                  do {
                    local_b8 = (uint *)((int)local_b8 + -1);
                    puVar14 = puVar11 + -6;
                    iVar17 = *(int *)&this->field_0x7e0 + (int)local_b4 + (int)puVar14;
                    Handle_AssignNodeRefChecked(iVar17);
                    *(undefined1 *)(puVar11 + -7) = *(undefined1 *)(iVar17 + 4);
                    *puVar14 = *(uint *)(iVar17 + 8);
                    Handle_AssignNodeRefChecked(iVar17 + 0xc);
                    *(undefined1 *)(puVar11 + -4) = *(undefined1 *)(iVar17 + 0x10);
                    puVar11[-3] = *(uint *)(iVar17 + 0x14);
                    puVar11 = puVar14;
                  } while (local_b8 != (uint *)0x0);
                }
                pvVar7 = *(void **)&this->field_0x7e0;
                if (pvVar7 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar7,0x18,*(int *)((int)pvVar7 + -4),Dtor_ReleaseMemberAndRefs);
                  Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
                }
              }
              *(uint **)&this->field_0x7e0 = local_c4;
            }
            *(uint *)&this->field_0x7e4 = local_9c;
          }
        }
        *(undefined4 *)&this->field_0x7d8 = 1;
        Handle_AssignNodeRef(iVar16);
        Handle_AssignNodeRef(iVar16);
        local_b4 = (uint *)std::bad_alloc::ctor_dtor(0x3c);
        local_14 = 0;
        if (local_b4 == (uint *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = std::bad_alloc::ctor_dtor(&this->field_0x7e8);
        }
        local_14 = 0xffffffff;
        *(undefined4 *)&this->field_0x7f8 = uVar8;
      }
    }
    if (0 < *(int *)&this->field_0x258) {
      **(int **)&this->field_0x260 = (int)&this->field_0x7b8;
    }
    if (*(int *)&this->field_0x23c == 0) {
      puVar11 = (uint *)Mem_AllocWithTlsHeap(0x3c,DAT_011e86d8);
      if (puVar11 == (uint *)0x0) {
        std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_01106a9c,1);
        local_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
      }
      local_14 = 1;
      local_b4 = puVar11;
      uVar8 = std::bad_alloc::ctor_dtor(&this->field_0x258);
      local_14 = 0xffffffff;
      *(undefined4 *)&this->field_0x23c = uVar8;
    }
  }
  puVar14 = (uint *)Slots_GetCurrentPtr();
  puVar11 = (uint *)0x0;
  if (puVar14 != (uint *)0x0) {
    local_a8 = (uint *)(&g_HandleTable)[(*puVar14 & 0xffff) * 2];
    local_a4 = (&g_HandleTable_check)[(*puVar14 & 0xffff) * 2];
    if (local_a4 == *puVar14) {
      puVar11 = local_a8;
    }
    else {
      puVar11 = (uint *)0x0;
    }
  }
  Class_ApplyStateTransition(param_2,0,puVar11);
  ExceptionList = local_1c;
  return;
}



// 00973030  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b8d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00973420  Array_FillDwords

/* AI name (high): fills range of dwords with a value */

void Array_FillDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00973650  Sort_ThreeElements

/* AI name (med): Orders three elements using comparator */

void Sort_ThreeElements(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(*param_3,*param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// 009736b0  Input_QueryCursorState

/* AI guess (low): Input_QueryCursorState - reads global input state into output
   AI name (med): Reads global input state into output triple */

void Input_QueryCursorState(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined8 local_c;
  undefined4 local_4;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  local_c = CONCAT44(DAT_01279044,DAT_01279040);
  local_4 = DAT_01279048;
  local_10 = 0;
  iVar2 = Class_GetSlotValue(&local_10);
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar1 != '\0') {
      iVar2 = Table_LookupIdValue_4();
      if (iVar2 != 0) {
        iVar2 = Obj_ResolveOrCreateLinked();
        if (iVar2 != 0) {
          Entity_GetPositionWithOffset(&local_c);
        }
      }
    }
  }
  *param_1 = (undefined4)local_c;
  param_1[1] = local_c._4_4_;
  param_1[2] = local_4;
  return;
}



// 00973780  Skin_ComputeWeightedSum

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Skin_ComputeWeightedSum - weighted sum over joint list with 25.0 scale
   AI name (med): Weighted sum over joint list with 25.0 scale */

void Skin_ComputeWeightedSum(void)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float local_6c;
  int local_68;
  float local_64;
  float local_44;
  float local_40;
  float local_3c;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar10 = 0;
  if (0 < iVar1) {
    local_68 = 0;
    do {
      piVar11 = (int *)(*(int *)(in_ECX + 0x50) + local_68);
      *(int *)(*piVar11 * 0xf0 + 0xcc + *(int *)(in_ECX + 0x10c)) = iVar10;
      local_6c = 0.0;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      iVar9 = 0;
      local_44 = DAT_012779f8;
      local_40 = DAT_012779fc;
      local_3c = DAT_01277a00;
      fVar14 = 0.0;
      if (0 < piVar11[2]) {
        iVar12 = 0;
        do {
          iVar7 = *(int *)(piVar11[4] + iVar12);
          iVar8 = piVar11[4] + iVar12;
          if (*(int *)(iVar7 + 0x150) == 1) {
            fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
            fVar5 = (float)piVar11[0x17] * 25.0 * fVar13;
            fVar4 = 1.0 / SQRT(*(float *)(iVar7 + 0xa8) * *(float *)(iVar7 + 0xa8) +
                               *(float *)(iVar7 + 0xac) * *(float *)(iVar7 + 0xac) +
                               *(float *)(iVar7 + 0xb0) * *(float *)(iVar7 + 0xb0));
            fVar14 = fVar4 * *(float *)(iVar7 + 0xb0);
            fVar3 = fVar13 * *(float *)(iVar7 + 0xa8) * fVar4;
            fVar4 = *(float *)(iVar7 + 0xac) * fVar4 * fVar13;
LAB_009739c8:
            local_6c = fVar5 + local_6c;
            local_40 = fVar4 + local_40;
            local_44 = fVar3 + local_44;
            local_3c = fVar14 * fVar13 + local_3c;
          }
          else {
            if (*(int *)(iVar7 + 0x150) - 2U < 3) {
              fVar3 = (float)piVar11[0x14] - *(float *)(iVar7 + 0xb4);
              fVar4 = (float)piVar11[0x15] - *(float *)(iVar7 + 0xb8);
              fVar14 = (float)piVar11[0x16] - *(float *)(iVar7 + 0xbc);
              fVar6 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar14 * fVar14);
              fVar13 = *(float *)(iVar8 + 8) * *(float *)(iVar8 + 4);
              fVar5 = fVar6 * fVar13;
              fVar6 = 1.0 / fVar6;
              fVar14 = fVar14 * fVar6;
              fVar3 = fVar6 * fVar3 * fVar13;
              fVar4 = fVar4 * fVar6 * fVar13;
              goto LAB_009739c8;
            }
            iVar7 = Stub_ReturnZero_004811e0(L"Light type doesn\'t influence at runtime");
            if (iVar7 != 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0xc;
        } while (iVar9 < piVar11[2]);
        fVar14 = local_6c;
      }
      fVar13 = (float)piVar11[0xb];
      if (0.5 <= fVar13) {
        local_64 = fVar13;
      }
      else {
        local_64 = 0.5;
      }
      fVar14 = (float)piVar11[0x17] * 25.0 * local_64 + fVar14;
      fVar13 = -0.0 - fVar13;
      local_3c = (float)piVar11[0xe] * fVar13 + local_3c;
      fVar5 = (float)piVar11[0x17] * 1.1;
      local_40 = (float)piVar11[0xd] * fVar13 + local_40;
      local_44 = (float)piVar11[0xc] * fVar13 + local_44;
      piVar11[0x17] = (int)fVar5;
      if (fVar5 <= fVar14 + 0.0001) {
        fVar5 = fVar5 * 100.0;
        if (fVar5 < fVar14) goto LAB_00973cad;
      }
      else {
        fVar5 = fVar5 * 1.5;
LAB_00973cad:
        fVar14 = fVar5;
      }
      fVar13 = local_40 * local_40 + local_44 * local_44 + local_3c * local_3c;
      if (0.0001 <= fVar13) {
        fVar13 = 1.0 / SQRT(fVar13);
        local_44 = fVar13 * local_44;
        local_40 = local_40 * fVar13;
        local_3c = local_3c * fVar13;
      }
      else {
        if ((_DAT_01942f90 & 1) == 0) {
          _DAT_01942f90 = _DAT_01942f90 | 1;
          DAT_01942f84 = -0.0;
          DAT_01942f88 = -1.0;
          DAT_01942f8c = -0.0;
        }
        local_3c = DAT_01942f8c;
        local_44 = DAT_01942f84;
        local_40 = DAT_01942f88;
      }
      piVar11[0x18] = (int)local_44;
      piVar11[0x19] = (int)local_40;
      piVar11[0x1a] = (int)local_3c;
      piVar11[0x1b] = (int)fVar14;
      if (0.0001 <= fVar14) {
        if (1000.0 < fVar14) {
          fVar14 = 1000.0;
        }
      }
      else {
        fVar14 = 0.0001;
      }
      local_68 = local_68 + 0x80;
      iVar10 = iVar10 + 1;
      piVar11[0x1b] = (int)fVar14;
    } while (iVar10 < iVar1);
  }
  return;
}



// 00973e00  Obj_UpdateScaleClamped

/* AI name (med): clamps scale to 0.25..4.0 after lookups */

void Obj_UpdateScaleClamped(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 4)) && (iVar5 != 0)) {
    local_30 = *(undefined4 *)(iVar5 + 0x50);
    local_40 = *(undefined4 *)(iVar5 + 0x40);
    local_2c = *(undefined4 *)(iVar5 + 0x54);
    local_28 = *(undefined4 *)(iVar5 + 0x58);
    local_24 = *(undefined4 *)(iVar5 + 0x5c);
    local_3c = *(undefined4 *)(iVar5 + 0x44);
    local_20 = *(undefined4 *)(iVar5 + 0x60);
    local_38 = *(undefined4 *)(iVar5 + 0x48);
    local_1c = *(undefined4 *)(iVar5 + 100);
    local_34 = *(float *)(iVar5 + 0x4c);
    local_18 = *(undefined4 *)(iVar5 + 0x68);
    if ((*(int *)(iVar5 + 0xc) != 0) && (cVar2 = Tree_IsAncestorOf(DAT_019579e8), cVar2 != '\0')) {
      uVar4 = HandleTable_ResolveE();
      cVar2 = Class_CheckThresholdActive(uVar4);
      if (cVar2 != '\0') {
        iVar5 = Handle_ResolveObject();
        if (iVar5 != 0) {
          Sphere_MergeOrCopy(&local_40,iVar5 + 0x40);
        }
        cVar2 = Map_IsRangeNonEmptyB(0xb);
        if (cVar2 != '\0') {
          iVar5 = Actor_CheckStateSlotChanged(0xb);
          piVar6 = (int *)Table_LookupByHandle_D();
          if ((piVar6 != (int *)0x0) &&
             (((iVar7 = (**(code **)(*piVar6 + 0x1a4))(), *(char *)(iVar5 + 0x2c) != '\0' ||
               ((iVar7 != 0 && (cVar2 = Check_StateNotIdle(), cVar2 != '\0')))) &&
              (iVar5 = Handle_ResolveObject(), iVar5 != 0)))) {
            Sphere_MergeOrCopy(&local_40,iVar5 + 0x40);
          }
        }
      }
    }
    fVar1 = 0.25;
    if ((local_34 < 0.25) || (fVar1 = 4.0, 4.0 < local_34)) {
      local_34 = fVar1;
    }
    *(undefined4 *)(in_ECX + 0x50) = local_40;
    *(undefined4 *)(in_ECX + 0x54) = local_3c;
    *(undefined4 *)(in_ECX + 0x58) = local_38;
    *(float *)(in_ECX + 0x5c) = local_34;
  }
  return;
}



// 00974020  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106ab0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00974090  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 009742c0  Sort_IntroRecurse

/* AI name (med): Introsort partition recursion over 4-byte elements */

void Sort_IntroRecurse(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    Sort_ThreeElements(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  Sort_ThreeElements(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  Sort_ThreeElements(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  Sort_ThreeElements(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  Sort_ThreeElements(iVar1,param_2,iVar3,param_4);
  return;
}



// 00974370  Heap_SiftUpPtrs

/* AI name (med): heap sift-up with comparator */

void Heap_SiftUpPtrs(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_3 < param_2) {
    do {
      iVar2 = (param_2 + -1) / 2;
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
      param_2 = iVar2;
    } while (param_3 < iVar2);
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



// 009743d0  Vec_RotateDwordRange

/* AI guess (low): Unk_TreeOrderedInsert - Tree ordered insert with pointer walks
   AI name (med): Rotates dword range via gcd cycle, pointer swaps */

void Vec_RotateDwordRange(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// 00974500  Vec_FreeAndClearE

/* AI name (med): frees buffer and zeroes pointers */

void Vec_FreeAndClearE(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00974810  Sort_QuickPartitionCmp

/* AI name (med): Median-of-three quicksort partition with comparator */

void Sort_QuickPartitionCmp
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  puVar5 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  Sort_IntroRecurse(param_2,puVar5,param_3 + -1,param_4);
  puStack_4 = puVar5;
  while (((param_2 < puStack_4 && (cVar3 = (*param_4)(puStack_4[-1],*puStack_4), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puStack_4,puStack_4[-1]), cVar3 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar5;
    puVar6 = puStack_4;
    if ((param_3 <= puVar5) || (cVar3 = (*param_4)(*puVar5,*puStack_4), cVar3 != '\0')) break;
    cVar3 = (*param_4)(*puStack_4,*puVar5);
  } while (cVar3 == '\0');
joined_r0x009748a8:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x009748ec:
      for (; param_2 < puStack_4; puStack_4 = puStack_4 + -1) {
        puVar4 = puVar4 + -1;
        cVar3 = (*param_4)(*puVar4,*puVar6);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,*puVar4);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        }
      }
      if (puStack_4 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar6;
          param_1[1] = puVar5;
          return;
        }
        if (puVar5 != puVar2) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        puVar5 = puVar5 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_4 = puStack_4 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar6 + -1;
          if (puStack_4 != puVar6) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar4 = puVar5 + -1;
          uVar1 = *puVar6;
          puVar5 = puVar5 + -1;
          *puVar6 = *puVar4;
          *puVar5 = uVar1;
        }
        else {
          uVar1 = *puVar2;
          *puVar2 = *puStack_4;
          *puStack_4 = uVar1;
          puVar2 = puVar2 + 1;
        }
      }
      goto joined_r0x009748a8;
    }
    cVar3 = (*param_4)(*puVar6,*puVar2);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*puVar2,*puVar6);
      if (cVar3 != '\0') goto joined_r0x009748ec;
      uVar1 = *puVar5;
      *puVar5 = *puVar2;
      puVar5 = puVar5 + 1;
      *puVar2 = uVar1;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}



// 009749c0  Heap_SiftDownPtrsWithCmp

/* AI guess (low): Wrap_974370 - Forwards to FUN_00974370
   AI name (med): Heap sift-down over pointer array with comparator callback */

void Heap_SiftDownPtrsWithCmp(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  if (iVar3 < param_3) {
    iVar2 = param_2;
    do {
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar3 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar3 * 4));
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar4 = param_3 + -1;
  }
  Heap_SiftUpPtrs(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// 00974b50  Buf_FreeAndClear_10

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00974bb0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00974bf0  Heap_BuildPtrsRange

/* AI guess (low): Obj_ProcessNextRange - Processes next range via helper
   AI name (med): Heapify loop calling sift-down over pointer range */

void Heap_BuildPtrsRange(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    Heap_SiftDownPtrsWithCmp(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// 00974c90  ReleaseOwnedPtrE

/* AI name (med): Frees owned pointer via deallocator */

void ReleaseOwnedPtrE(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[3] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar5 = iVar5 + 1;
          *(undefined4 *)((undefined8 *)(iVar4 + iVar6) + 1) = *(undefined4 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 00974d50  Array_FillCopyN

/* AI name (med): Copies one dword value into count-sized array */

undefined4 * Array_FillCopyN(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 00974d80  Vec_InsertRangeC

/* AI name (med): vector range insert with growth, sibling variant */

void Vec_InsertRangeC(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillCopyN(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillCopyN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDwords(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDwords(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00974f70  Array_InsertionSortPred

/* AI name (high): insertion sort using comparator callback */

void Array_InsertionSortPred(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -1;
            cVar3 = (*param_3)(*puVar2,puVar1[-2]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 1)) {
            Vec_RotateDwordRange(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        Vec_RotateDwordRange(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// 00975060  Record_CopyFields_00975060

/* AI name (med): Copies record fields from source, including sub-record helper */

void Record_CopyFields_00975060(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  ReleaseOwnedPtrE(param_1 + 2);
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  return;
}



// 009750f0  Array4_IndexOfB

/* AI name (med): computes element index for four-byte stride array */

void Array4_IndexOfB(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertRangeC(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00975270  Vec_ResizeAndInitRecords

/* AI name (med): Reallocates 0x80-byte record array and initializes each entry */

void Vec_ResizeAndInitRecords(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),Obj_FreeField0x10Ptr);
        Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),Obj_FreeField0x10Ptr);
        Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x80 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x80);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar3) | uVar3 + 0x10,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 4,0x80,param_2,(_func_void_void_ptr *)&LAB_00974490,Obj_FreeField0x10Ptr
                  );
        *in_ECX = puVar2 + 4;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      Record_CopyFields_00975060(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x80;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// 00975370  Heap_SortPtrsByComparator

/* AI guess (low): Wrap_009749c0 - Calls FUN_009749c0 only
   AI name (med): Heapsort loop over pointer array with comparator */

void Heap_SortPtrsByComparator(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    Heap_SiftDownPtrsWithCmp(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// 009753c0  Vector_ResizeStride128

/* AI name (med): Resizes 0x80-byte element vector with copy and destruct */

void Vector_ResizeStride128(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),Obj_FreeField0x10Ptr);
      Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,Obj_FreeField0x10Ptr);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 7;
      do {
        iVar7 = iVar7 + -0x80;
        iVar5 = iVar5 + -1;
        Record_CopyFields_00975060(in_ECX[2] + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),Obj_FreeField0x10Ptr);
      Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)puVar6;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// 00975680  Array_DestructElements

/* AI name (med): Vector destructor iterator over elements */

int Array_DestructElements(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = *in_ECX;
  iVar6 = iVar1 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      pvVar3 = (void *)in_ECX[2];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,0x80,*(int *)((int)pvVar3 + -0x10),Obj_FreeField0x10Ptr);
        Mem_FreeOrRelease((int)pvVar3 + -0x10,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x80)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 4;
        *puVar4 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar7,0x80,uVar2,(_func_void_void_ptr *)&LAB_00974490,Obj_FreeField0x10Ptr);
      }
      if (in_ECX[2] != 0) {
        iVar6 = iVar1;
        if (in_ECX[3] <= iVar1) {
          iVar6 = in_ECX[3];
        }
        if (iVar6 != 0) {
          iVar8 = iVar6 << 7;
          do {
            iVar8 = iVar8 + -0x80;
            iVar6 = iVar6 + -1;
            Record_CopyFields_00975060(in_ECX[2] + iVar8);
          } while (iVar6 != 0);
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,0x80,*(int *)((int)pvVar3 + -0x10),Obj_FreeField0x10Ptr);
          Mem_FreeOrRelease((int)pvVar3 + -0x10,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar7;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  Record_CopyFields_00975060(param_1);
  return iVar1;
}



// 009757f0  Vec80_Resize

/* AI name (med): resizes 0x80-byte element array */

void Vec80_Resize(void)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (*(int *)(in_ECX + 0x4c) < 0) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  if (-1 < *(int *)(in_ECX + 0x54)) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x48);
  uVar1 = *(uint *)(in_ECX + 0x4c);
  if (uVar1 == *(uint *)(in_ECX + 0x54)) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = *(void **)(in_ECX + 0x50);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),Obj_FreeField0x10Ptr);
      Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0x54) = uVar1;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,Obj_FreeField0x10Ptr);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    if (*(int *)(in_ECX + 0x54) <= iVar5) {
      iVar5 = *(int *)(in_ECX + 0x54);
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 7;
      do {
        iVar7 = iVar7 + -0x80;
        iVar5 = iVar5 + -1;
        Record_CopyFields_00975060(*(int *)(in_ECX + 0x50) + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = *(void **)(in_ECX + 0x50);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x80,*(int *)((int)pvVar2 + -0x10),Obj_FreeField0x10Ptr);
      Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
    }
  }
  *(uint **)(in_ECX + 0x50) = puVar6;
  *(uint *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  return;
}



// 00975950  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00975bba) */

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int in_ECX;
  uint uVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  float10 fVar20;
  int local_ec;
  float local_e4;
  int local_d4;
  int local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  uint local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_70;
  undefined4 local_40;
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b90b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar2 = *(int *)(in_ECX + 0x128);
  local_d4 = 0;
  if (0 < iVar2) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x130) + local_d4 * 4);
      iVar18 = iVar9 * 0xf0 + *(int *)(in_ECX + 0x10c);
      *(undefined4 *)(iVar18 + 0xcc) = 0xffffffff;
      *(undefined4 *)(iVar18 + 0xd0) = 0xffffffff;
      uVar8 = *(uint *)(iVar18 + 0x90) & 0xffff;
      iVar3 = (&g_HandleTable)[uVar8 * 2];
      if (((((&g_HandleTable_check)[uVar8 * 2] == *(int *)(iVar18 + 0x90)) && (iVar3 != 0)) &&
          (cVar7 = Tree_IsAncestorOf(DAT_012799bc), cVar7 != '\0')) &&
         ((*(int *)(iVar3 + 0xc) != 0 && (cVar7 = Tree_IsAncestorOf(DAT_01959f38), cVar7 != '\0'))))
      {
        local_a8 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0;
        local_14 = 0;
        local_ac = *(undefined4 *)(iVar3 + 4);
        local_70 = 0.0;
        local_40 = 0x3f800000;
        local_e4 = 0.0;
        local_b0 = iVar9;
        iVar9 = Obj_GetRangeOffsetForIndex(*(undefined4 *)(in_ECX + 0xfc));
        local_ec = 0;
        if (0 < iVar9) {
          do {
            uVar8 = Class_GetIndexedItem(local_ec);
            iVar10 = (uVar8 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c);
            uVar16 = *(uint *)(iVar10 + 0x90) & 0xffff;
            iVar4 = (&g_HandleTable)[uVar16 * 2];
            if ((((&g_HandleTable_check)[uVar16 * 2] == *(int *)(iVar10 + 0x90)) && (iVar4 != 0)) &&
               ((cVar7 = Tree_IsAncestorOf(DAT_01279a78), cVar7 != '\0' &&
                ((*(int *)(iVar4 + 0x150) - 1U < 4 &&
                 ((~(byte)(*(uint *)(iVar4 + 0x84) >> 0x12) & 1) != 0)))))) {
              fVar19 = (float10)Light_ComputeFalloff(iVar3,1);
              fVar20 = (float10)Light_ComputeFalloff(param_1,iVar3,1);
              uVar6 = local_a8;
              local_70 = (float)(fVar20 + (float10)local_70);
              uVar16 = local_a8 + 1;
              local_e4 = (float)fVar19 + local_e4;
              if ((int)local_a4 < (int)uVar16) {
                local_a4 = uVar16;
              }
              if (((int)local_9c < (int)uVar16) && (local_a4 != local_9c)) {
                if ((int)local_a4 < 1) {
                  Mem_FreeOrRelease(local_a0,DAT_011e86d8);
                  local_9c = local_a4;
                  local_a0 = 0;
                }
                else {
                  iVar10 = ctor_dtor(-(uint)((int)((ulonglong)local_a4 * 0xc >> 0x20) != 0) |
                                     (uint)((ulonglong)local_a4 * 0xc),&DAT_011e86e0);
                  if (local_a0 != 0) {
                    uVar17 = local_9c;
                    if ((int)uVar6 < (int)local_9c) {
                      uVar17 = uVar6;
                    }
                    if (uVar17 != 0) {
                      puVar11 = (undefined8 *)(iVar10 + uVar17 * 0xc);
                      do {
                        puVar12 = (undefined8 *)((int)puVar11 + -0xc);
                        *puVar12 = *(undefined8 *)((local_a0 - iVar10) + -0xc + (int)puVar11);
                        uVar17 = uVar17 - 1;
                        *(undefined4 *)((int)puVar11 + -4) =
                             *(undefined4 *)((local_a0 - iVar10) + 8 + (int)puVar12);
                        puVar11 = puVar12;
                      } while (uVar17 != 0);
                    }
                    Mem_FreeOrRelease(local_a0,DAT_011e86d8);
                  }
                  local_9c = local_a4;
                  local_a0 = iVar10;
                }
              }
              piVar1 = (int *)(local_a0 + uVar6 * 0xc);
              *piVar1 = iVar4;
              piVar1[1] = (int)(float)fVar19;
              piVar1[2] = (int)((float)(uVar8 >> 0x14 & 0x3ff) / 1023.0);
              local_a8 = uVar16;
            }
            local_ec = local_ec + 1;
          } while (local_ec < iVar9);
          if (0 < (int)local_a8) {
            if ((local_e4 <= 0.0001) || ((int)local_a8 < 2)) {
              *(undefined4 *)(local_a0 + 4) = 0x3f800000;
              if (1 < (int)local_a8) {
                puVar14 = (undefined4 *)(local_a0 + 0x10);
                iVar9 = local_a8 - 1;
                do {
                  *puVar14 = 0;
                  puVar14 = puVar14 + 3;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
            }
            else if (0 < (int)local_a8) {
              pfVar13 = (float *)(local_a0 + 4);
              uVar8 = local_a8;
              do {
                *pfVar13 = *pfVar13 / local_e4;
                pfVar13 = pfVar13 + 3;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
          }
        }
        Obj_UpdateScaleClamped();
        local_80 = *(undefined4 *)(iVar18 + 0x80);
        local_7c = *(undefined4 *)(iVar18 + 0x84);
        local_78 = *(undefined4 *)(iVar18 + 0x88);
        local_90 = *(undefined4 *)(iVar18 + 0x70);
        local_8c = *(undefined4 *)(iVar18 + 0x74);
        local_88 = *(undefined4 *)(iVar18 + 0x78);
        local_84 = *(undefined4 *)(iVar18 + 0x7c);
        iVar3 = *(int *)(in_ECX + 0x48);
        iVar9 = iVar3 + 1;
        if (*(int *)(in_ECX + 0x4c) < iVar9) {
          *(int *)(in_ECX + 0x4c) = iVar9;
        }
        if ((*(int *)(in_ECX + 0x54) < iVar9) &&
           (uVar8 = *(uint *)(in_ECX + 0x4c), uVar8 != *(uint *)(in_ECX + 0x54))) {
          if ((int)uVar8 < 1) {
            pvVar5 = *(void **)(in_ECX + 0x50);
            if (pvVar5 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar5,0x80,*(int *)((int)pvVar5 + -0x10),Obj_FreeField0x10Ptr);
              Mem_FreeOrRelease((int)pvVar5 + -0x10,DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX + 0x50) = 0;
          }
          else {
            uVar16 = -(uint)((int)((ulonglong)uVar8 * 0x80 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar8 * 0x80);
            puVar15 = (uint *)Mem_AllocWithTlsHeap
                                        (-(uint)(0xffffffef < uVar16) | uVar16 + 0x10,DAT_011e86e0);
            if (puVar15 == (uint *)0x0) {
              std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_01106ab0,1);
              local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
            }
            *puVar15 = uVar8;
            _eh_vector_constructor_iterator_
                      (puVar15 + 4,0x80,uVar8,(_func_void_void_ptr *)&LAB_00974490,
                       Obj_FreeField0x10Ptr);
            if (*(int *)(in_ECX + 0x50) != 0) {
              iVar9 = iVar3;
              if (*(int *)(in_ECX + 0x54) <= iVar3) {
                iVar9 = *(int *)(in_ECX + 0x54);
              }
              if (iVar9 != 0) {
                iVar18 = iVar9 << 7;
                do {
                  iVar18 = iVar18 + -0x80;
                  iVar9 = iVar9 + -1;
                  Record_CopyFields_00975060(*(int *)(in_ECX + 0x50) + iVar18);
                } while (iVar9 != 0);
              }
              pvVar5 = *(void **)(in_ECX + 0x50);
              if (pvVar5 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar5,0x80,*(int *)((int)pvVar5 + -0x10),Obj_FreeField0x10Ptr);
                Mem_FreeOrRelease((int)pvVar5 + -0x10,DAT_011e86d8);
              }
            }
            *(uint **)(in_ECX + 0x50) = puVar15 + 4;
          }
          *(uint *)(in_ECX + 0x54) = uVar8;
        }
        *(int *)(in_ECX + 0x48) = iVar3 + 1;
        Record_CopyFields_00975060(&local_b0);
        local_14 = 0xffffffff;
        if (local_a0 != 0) {
          Mem_FreeOrRelease(local_a0,DAT_011e86d8);
        }
      }
      local_d4 = local_d4 + 1;
    } while (local_d4 < iVar2);
  }
  ExceptionList = local_1c;
  return;
}



// 00975fd0  Vec80_AllocAndConstruct

/* AI name (med): Allocates 0x80-byte elements with constructor iterator */

void Vec80_AllocAndConstruct(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = (uint *)0x0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor
                             (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
  if (puVar3 != (uint *)0x0) {
    puVar5 = puVar3 + 4;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar5,0x80,uVar1,(_func_void_void_ptr *)&LAB_00974490,Obj_FreeField0x10Ptr);
  }
  *in_ECX = puVar5;
  iVar6 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar7 = 0;
    do {
      Record_CopyFields_00975060(iVar7 + iVar2);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x80;
    } while (iVar6 < (int)in_ECX[1]);
  }
  return;
}



// 00976080  Sort_IntrosortLoop

/* AI name (med): Introsort main loop with depth limit */

void Sort_IntrosortLoop(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            Heap_BuildPtrsRange(param_1,param_2,param_4,0,0);
          }
          Heap_SortPtrsByComparator(param_1,param_2,param_4);
          return;
        }
        break;
      }
      Sort_QuickPartitionCmp(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        Sort_IntrosortLoop(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        Sort_IntrosortLoop(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Array_InsertionSortPred(param_1,param_2,param_4);
  }
  return;
}



// 009761c0  Vec80_CollectSortDestroy

/* AI guess (low): Vec_CollectSortDestroy - Collects 0x80 blocks, sorts, destroys
   AI name (med): Collects 0x80 blocks, introsorts, copies fields, frees */

void Vec80_CollectSortDestroy(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int local_34;
  void *local_30 [2];
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  void *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b940;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_30 + -5);
  ExceptionList = &local_c;
  local_18 = *(undefined4 *)(in_ECX + 0x4c);
  local_1c = *(int *)(in_ECX + 0x48);
  Vec80_AllocAndConstruct(in_ECX + 0x50);
  piVar3 = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = 0;
  local_4 = 1;
  if (0 < local_1c) {
    local_34 = local_1c;
    pvVar4 = local_14;
    do {
      local_30[0] = pvVar4;
      if ((piVar3 == (int *)0x0) ||
         ((uint)(local_20 - (int)piVar3 >> 2) <= (uint)((int)local_24 - (int)piVar3 >> 2))) {
        Vec_InsertRangeC(local_24,1,local_30);
        piVar3 = local_28;
      }
      else {
        *local_24 = (int)pvVar4;
        local_24 = local_24 + 1;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x80);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  piVar1 = local_24;
  Sort_IntrosortLoop(piVar3,local_24,(int)local_24 - (int)piVar3 >> 2,&LAB_00972f30,uVar2);
  for (piVar5 = piVar3; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    Record_CopyFields_00975060(*piVar5);
  }
  if (piVar3 != (int *)0x0) {
    Mem_FreeOrRelease(piVar3,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  if (local_14 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (local_14,0x80,*(int *)((int)local_14 + -0x10),Obj_FreeField0x10Ptr);
    Mem_FreeOrRelease((int)local_14 + -0x10,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00976320  Entities_RebuildActiveList

/* AI guess (low): Entities_RebuildActiveList - Rebuilds active entity list with growth checks
   AI name (med): Rebuilds active list with growth; frees old buffer */

void Entities_RebuildActiveList(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int local_28;
  undefined1 local_c [12];
  
  if (*(char *)(in_ECX + 0x138) == '\0') goto LAB_009765d6;
  iVar7 = 0;
  if (*(int *)(in_ECX + 300) < 0) {
    *(undefined4 *)(in_ECX + 300) = 0;
  }
  if (*(int *)(in_ECX + 0x134) < 0) {
    uVar6 = *(uint *)(in_ECX + 300);
    iVar1 = *(int *)(in_ECX + 0x128);
    if (uVar6 != *(uint *)(in_ECX + 0x134)) {
      if ((int)uVar6 < 1) {
        uVar5 = *(undefined4 *)(in_ECX + 0x130);
LAB_009763df:
        Mem_FreeOrRelease(uVar5,DAT_011e86d8);
      }
      else {
        iVar7 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x130) != 0) {
          iVar4 = *(int *)(in_ECX + 0x134);
          if (iVar1 < *(int *)(in_ECX + 0x134)) {
            iVar4 = iVar1;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar7 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x130) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
          uVar5 = *(undefined4 *)(in_ECX + 0x130);
          goto LAB_009763df;
        }
      }
      *(int *)(in_ECX + 0x130) = iVar7;
      *(uint *)(in_ECX + 0x134) = uVar6;
    }
  }
  *(undefined4 *)(in_ECX + 0x128) = 0;
  iVar7 = *(int *)(in_ECX + 0x108);
  local_28 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x104) + local_28 * 4);
      iVar4 = iVar1 * 0xf0;
      uVar6 = *(uint *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c)) & 0xffff;
      if ((((((&g_HandleTable_check)[uVar6 * 2] == *(int *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c))
             ) && ((&g_HandleTable)[uVar6 * 2] != 0)) &&
           (iVar4 = *(int *)((&g_HandleTable)[uVar6 * 2] + 0xc), iVar4 != 0)) &&
          ((uVar6 = *(uint *)(iVar4 + 0x1c) & 0xffff,
           (&g_HandleTable_check)[uVar6 * 2] == *(int *)(iVar4 + 0x1c) &&
           ((&g_HandleTable)[uVar6 * 2] != 0)))) &&
         (*(char *)((&g_HandleTable)[uVar6 * 2] + 0x91) != '\0')) {
        iVar2 = *(int *)(in_ECX + 0x128);
        iVar4 = iVar2 + 1;
        if (*(int *)(in_ECX + 300) < iVar4) {
          *(int *)(in_ECX + 300) = iVar4;
        }
        if ((*(int *)(in_ECX + 0x134) < iVar4) &&
           (uVar6 = *(uint *)(in_ECX + 300), uVar6 != *(uint *)(in_ECX + 0x134))) {
          if ((int)uVar6 < 1) {
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x130),DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0x130) = 0;
          }
          else {
            iVar4 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
            if (*(int *)(in_ECX + 0x130) != 0) {
              iVar3 = *(int *)(in_ECX + 0x134);
              if (iVar2 < *(int *)(in_ECX + 0x134)) {
                iVar3 = iVar2;
              }
              while (iVar3 != 0) {
                *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
                     *(undefined4 *)(*(int *)(in_ECX + 0x130) + -4 + iVar3 * 4);
                iVar3 = iVar3 + -1;
              }
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x130),DAT_011e86d8);
            }
            *(int *)(in_ECX + 0x130) = iVar4;
          }
          *(uint *)(in_ECX + 0x134) = uVar6;
        }
        *(int *)(in_ECX + 0x128) = iVar2 + 1;
        *(int *)(*(int *)(in_ECX + 0x130) + iVar2 * 4) = iVar1;
      }
      local_28 = local_28 + 1;
    } while (local_28 < iVar7);
  }
  *(undefined1 *)(in_ECX + 0x138) = 0;
LAB_009765d6:
  Vec80_Resize();
  uVar5 = Input_QueryCursorState(local_c);
  std::bad_alloc::ctor_dtor(uVar5);
  Vec80_CollectSortDestroy();
  Skin_ComputeWeightedSum();
  return;
}



// 00976640  Obj_ResetFieldsAfterBase

/* AI name (med): Calls base reset, then zeroes several fields */

void Obj_ResetFieldsAfterBase(void)

{
  int in_ECX;
  
  Array_ZeroDwords25();
  *(undefined8 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x6c) = 0;
  *(undefined2 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x76) = 0;
  return;
}



// 00976670  Buf_CopyTailDwords32

/* AI guess (low): Unk_ClearFieldsE - Field clearing, no callees
   AI guess (low): Buf_CopyTailDwords32 - Copies 0x1f dwords plus word from offset 0x7e
   AI name (med): copies 0x1f dwords plus word from offset 0x7e */

void Buf_CopyTailDwords32(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)in_ECX + 0x7e);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *puVar2;
    puVar2 = puVar2 + 1;
    in_ECX = in_ECX + 1;
  }
  *(undefined2 *)in_ECX = *(undefined2 *)puVar2;
  return;
}



// 00976690  Buf_ShiftWordsBack

/* AI guess (low): Buf_ShiftWordsBack - Copies word entries shifting by 0x7e offset
   AI guess (low): Buf_ShiftWordsBack - Shifts word entries back by 0x7e offset
   AI name (med): shifts word entries back by 0x7e offset */

void Buf_ShiftWordsBack(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    iVar1 = 0;
    do {
      if (5 < iVar1) {
        *(undefined2 *)(in_ECX + iVar1 * 2) = *(undefined2 *)(in_ECX + 0x7e + iVar1 * 2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x32);
  }
  return;
}



// 00976710  Generic::Obfuscated::ctor_dtor

void __thiscall Generic::Obfuscated::ctor_dtor(Obfuscated *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6b968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = ObfuscatedTypeOf<unsigned_long>::vftable;
  local_4 = 0;
  Bitset_ClearForKey(this + 8,this + 4);
  *(undefined ***)this = vftable;
  ExceptionList = local_c;
  return;
}



// 00976770  Generic::ObfuscatedTypeOf<unsigned_long>::vf00

ObfuscatedTypeOf<unsigned_long> * __thiscall
Generic::ObfuscatedTypeOf<unsigned_long>::vf00(ObfuscatedTypeOf<unsigned_long> *this,byte param_2)

{
  Obfuscated::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009767a0  Class_DestroyObfuscatedArrays

/* AI name (med): destroys three arrays of 0xc-byte objects */

void Class_DestroyObfuscatedArrays(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e6b9ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 2;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x5f0),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 1;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x398),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x134),0xc,0x32,Generic::Obfuscated::ctor_dtor);
  local_4 = 0xffffffff;
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(in_ECX + 0x124),uVar1);
  ExceptionList = local_c;
  return;
}



// 00976840  Stats_IncrementSaturating

/* AI name (med): Increments 16-bit counters with cap at 65000 */

void Stats_IncrementSaturating(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x120) + 0x3a0);
  if (iVar1 == 1) {
    if (*(ushort *)(in_ECX + 0x26) < 65000) {
      *(ushort *)(in_ECX + 0x26) = *(ushort *)(in_ECX + 0x26) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x26) = 65000;
    }
  }
  else if (iVar1 == 4) {
    if (*(ushort *)(in_ECX + 0x24) < 65000) {
      *(ushort *)(in_ECX + 0x24) = *(ushort *)(in_ECX + 0x24) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x24) = 65000;
    }
  }
  else if (iVar1 == 2) {
    if (*(ushort *)(in_ECX + 0x22) < 65000) {
      *(ushort *)(in_ECX + 0x22) = *(ushort *)(in_ECX + 0x22) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x22) = 65000;
    }
  }
  else if (iVar1 == 3) {
    if (*(ushort *)(in_ECX + 0x20) < 65000) {
      *(ushort *)(in_ECX + 0x20) = *(ushort *)(in_ECX + 0x20) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x20) = 65000;
    }
  }
  if (param_1 != '\0') {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x120) + 0x3a0);
    if (iVar1 == 1) {
      if (*(ushort *)(in_ECX + 0x76) < 65000) {
        *(ushort *)(in_ECX + 0x76) = *(ushort *)(in_ECX + 0x76) + 1;
      }
    }
    else if (iVar1 == 4) {
      if (*(ushort *)(in_ECX + 0x78) < 65000) {
        *(ushort *)(in_ECX + 0x78) = *(ushort *)(in_ECX + 0x78) + 1;
      }
    }
    else if (iVar1 == 2) {
      if (*(ushort *)(in_ECX + 0x7c) < 65000) {
        *(ushort *)(in_ECX + 0x7c) = *(ushort *)(in_ECX + 0x7c) + 1;
      }
    }
    else if ((iVar1 == 3) && (*(ushort *)(in_ECX + 0x7a) < 65000)) {
      *(ushort *)(in_ECX + 0x7a) = *(ushort *)(in_ECX + 0x7a) + 1;
    }
    cVar2 = *(short *)(in_ECX + 0x76) != 0;
    if (*(short *)(in_ECX + 0x78) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (*(short *)(in_ECX + 0x7a) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (*(short *)(in_ECX + 0x7c) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    if (cVar2 == '\x04') {
      if (*(ushort *)(in_ECX + 0x50) < 65000) {
        *(ushort *)(in_ECX + 0x50) = *(ushort *)(in_ECX + 0x50) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x50) = 65000;
      }
      *(short *)(in_ECX + 0x76) = *(short *)(in_ECX + 0x76) + -1;
      *(short *)(in_ECX + 0x78) = *(short *)(in_ECX + 0x78) + -1;
      *(short *)(in_ECX + 0x7a) = *(short *)(in_ECX + 0x7a) + -1;
      *(short *)(in_ECX + 0x7c) = *(short *)(in_ECX + 0x7c) + -1;
    }
  }
  return;
}



// 00976990  Net_ParseProfileMessage

/* AI name (med): bitstream parse of 0x1010 profile message */

void Net_ParseProfileMessage(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_46 [2];
  Bitstream local_44 [8];
  void *local_3c;
  char local_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b9f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_46 + -0x12);
  ExceptionList = &local_c;
  bVar1 = false;
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(local_44,*(int *)(param_1 + 8),0,0);
    local_4 = 0;
    memcpy(local_3c,*(void **)(iVar3 + 0xc),*(size_t *)(iVar3 + 8));
    Netlib::Bitstream::vf05(local_44,uVar2);
    BitStream_ReadBitsChecked(&param_1,0x20);
    if (param_1 == 0x1010) {
      iVar3 = 0x32;
      puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
      do {
        BitStream_ReadBitsU16(puVar4,0x10);
        puVar4 = (undefined4 *)((int)puVar4 + 2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (local_13 == '\0') {
        puVar5 = (undefined2 *)((int)in_ECX + 0xe2);
        iVar3 = 9;
        do {
          BitStream_ReadBitsU16(puVar5,0x10);
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        if (local_13 == '\0') {
          puVar4 = in_ECX + 0x3d;
          iVar3 = 4;
          do {
            BitStream_ReadBitsU16(puVar4,0x10);
            puVar4 = (undefined4 *)((int)puVar4 + 2);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
          puVar6 = in_ECX;
          for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
          }
          bVar1 = true;
          *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
        }
      }
    }
    SetFlagOne4();
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(local_44);
    if (bVar1) goto LAB_00976acf;
  }
  memset(in_ECX,0,0x7e);
  *(undefined1 *)(in_ECX + 0xe3) = 1;
LAB_00976acf:
  *(undefined1 *)((int)in_ECX + 0x38d) = 1;
  ExceptionList = local_c;
  return;
}



// 00976af0  Ordinal_DispatchFlaggedSelection

/* AI guess (low): Ordinal_CheckSelection - dispatches over flagged list items
   AI name (med): Ordinal 5021 calls over flagged items; transaction request */

void Ordinal_DispatchFlaggedSelection(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((((DAT_01106ab8 != 0) && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) &&
      (*(int *)(in_ECX + 0x130) == 0)) && (*(char *)(DAT_01279fd8 + 0x2e0) != '\0')) {
    iVar1 = *(int *)(DAT_01279fd8 + 0x2e4);
    piVar3 = *(int **)(DAT_01279fd8 + 0x2d8);
    *(undefined1 *)(in_ECX + 0x38e) = 1;
    *(undefined4 *)(in_ECX + 0x130) = 3;
    if (iVar1 != 0) {
      do {
        if ((piVar3[8] & 0x20000U) != 0) {
          iVar2 = *piVar3 + -1;
          Ordinal_5021(*(undefined4 *)(in_ECX + 0x138 + iVar2 * 0xc),
                       *(undefined4 *)(in_ECX + 0x13c + iVar2 * 0xc),1);
          if (iVar2 == 0x2a) {
            Hive_SendTransactionRequest(1);
          }
        }
        piVar3 = piVar3 + 9;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}



// 00976d30  Ordinal_InitResourceLinks

/* AI guess (low): Ordinal_InitResources - Calls ordinal-imported helpers during init
   AI name (med): Ordinal 5020/5021 init calls; net event registration */

void Ordinal_InitResourceLinks(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 auStack_4 [4];
  
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
  if (((cVar2 != '\0') && (*(char *)(in_ECX + 0x38d) != '\0')) && (DAT_01106ab8 != 0)) {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),auStack_4);
    iVar1 = in_ECX + unaff_EBP * 0xc;
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x39c + unaff_EBP * 0xc),*(undefined4 *)(iVar1 + 0x3a0),
                 *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x100));
    Ordinal_5021(*(undefined4 *)(iVar1 + 0x5f4),*(undefined4 *)(iVar1 + 0x5f8),unaff_EDI + 1);
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),unaff_EBP + 1);
    Ordinal_5021(*(undefined4 *)(in_ECX + unaff_EDI * 0xc + 0x138),
                 *(undefined4 *)(in_ECX + 0x13c + unaff_EDI * 0xc),1);
    if (unaff_EDI == 0x2a) {
      Net_RegisterEventAsync(*(int *)(in_ECX + 0x120) + 0x100,1);
    }
  }
  return;
}



// 00976e20  w_Ordinal_5020

bool w_Ordinal_5020(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x13c + param_1 * 0xc);
  Ordinal_5020(*(undefined4 *)(in_ECX + param_1 * 0xc + 0x138),iVar1,&param_1);
  return iVar1 == 1;
}



// 00976e60  Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor

ObfuscatedTypeOf<unsigned_long> * __thiscall
Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor(ObfuscatedTypeOf<unsigned_long> *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6ba28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(this + 8,this + 4);
  ExceptionList = local_c;
  return this;
}



// 00976ed0  Init_ResetObfuscatedFields

/* AI name (med): Zeroes session fields, constructs obfuscated vector arrays */

void Init_ResetObfuscatedFields(undefined4 param_1)

{
  int in_ECX;
  void *unaff_EBP;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6baa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Array_ZeroDwords25(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined8 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x6c) = 0;
  *(undefined2 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x76) = 0;
  Array_ZeroDwords25();
  *(undefined8 *)(in_ECX + 0xe2) = 0;
  *(undefined8 *)(in_ECX + 0xea) = 0;
  *(undefined2 *)(in_ECX + 0xf2) = 0;
  *(undefined8 *)(in_ECX + 0xf4) = 0;
  Generic::ObfuscatedTypeOf<int>::ctor_dtor((ObfuscatedTypeOf<int> *)(in_ECX + 0x124));
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x134),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 1;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x398),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  local_4._0_1_ = 2;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x5f0),0xc,0x32,Generic::ObfuscatedTypeOf<unsigned_long>::ctor_dtor,
             Generic::Obfuscated::ctor_dtor);
  *(undefined4 *)(in_ECX + 0x120) = param_1;
  *(undefined1 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),0);
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined1 *)(in_ECX + 0x38c) = 0;
  *(undefined1 *)(in_ECX + 0x38d) = 0;
  *(undefined1 *)(in_ECX + 0x38e) = 0;
  *(undefined8 *)(in_ECX + 0x390) = 0;
  *(undefined1 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x138);
  iVar1 = 0x32;
  do {
    Ordinal_5021(*puVar2,puVar2[1],0);
    puVar2 = puVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (DAT_01106ab8 != 0) {
    *(undefined8 *)(in_ECX + 0x848) = 0;
    *(undefined8 *)(in_ECX + 0x850) = 0;
    *(undefined8 *)(in_ECX + 0x858) = 0;
    *(undefined4 *)(in_ECX + 0x860) = 0;
    Ordinal_DispatchFlaggedSelection();
  }
  ExceptionList = unaff_EBP;
  return;
}



// 009770a0  Stats_CountLevelKeywords

/* AI name (high): Counts level-name keywords in string via strstr */

void Stats_CountLevelKeywords(void)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(DAT_0127905c + 0x68) == '\0') {
    pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"lower_station");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"lobby");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"nerve_center");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"maelstrom");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"zigdig");
            if (pcVar1 == (char *)0x0) {
              pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"temple");
              if (pcVar1 == (char *)0x0) {
                pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"favela");
                if (pcVar1 == (char *)0x0) {
                  pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"poco");
                  if (pcVar1 == (char *)0x0) {
                    pcVar1 = strstr(*(char **)(DAT_01277b7c + 0x23c),"pinnacle");
                    if ((pcVar1 != (char *)0x0) && (*(ushort *)(in_ECX + 0x74) < 65000)) {
                      *(ushort *)(in_ECX + 0x74) = *(ushort *)(in_ECX + 0x74) + 1;
                    }
                  }
                  else if (*(ushort *)(in_ECX + 0x72) < 65000) {
                    *(ushort *)(in_ECX + 0x72) = *(ushort *)(in_ECX + 0x72) + 1;
                  }
                }
                else if (*(ushort *)(in_ECX + 0x70) < 65000) {
                  *(ushort *)(in_ECX + 0x70) = *(ushort *)(in_ECX + 0x70) + 1;
                }
              }
              else if (*(ushort *)(in_ECX + 0x6e) < 65000) {
                *(ushort *)(in_ECX + 0x6e) = *(ushort *)(in_ECX + 0x6e) + 1;
              }
            }
            else if (*(ushort *)(in_ECX + 0x6c) < 65000) {
              *(ushort *)(in_ECX + 0x6c) = *(ushort *)(in_ECX + 0x6c) + 1;
            }
          }
          else if (*(ushort *)(in_ECX + 0x6a) < 65000) {
            *(ushort *)(in_ECX + 0x6a) = *(ushort *)(in_ECX + 0x6a) + 1;
          }
        }
        else if (*(ushort *)(in_ECX + 0x68) < 65000) {
          *(ushort *)(in_ECX + 0x68) = *(ushort *)(in_ECX + 0x68) + 1;
        }
      }
      else if (*(ushort *)(in_ECX + 0x66) < 65000) {
        *(ushort *)(in_ECX + 0x66) = *(ushort *)(in_ECX + 0x66) + 1;
      }
    }
    else if (*(ushort *)(in_ECX + 100) < 65000) {
      *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
    }
    uVar2 = (uint)(*(short *)(in_ECX + 100) != 0);
    if (*(short *)(in_ECX + 0x66) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x68) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6a) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6c) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x6e) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x70) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x72) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*(short *)(in_ECX + 0x74) != 0) {
      uVar2 = uVar2 + 1;
    }
    if (uVar2 == 9) {
      if (*(ushort *)(in_ECX + 0x52) < 65000) {
        *(ushort *)(in_ECX + 0x52) = *(ushort *)(in_ECX + 0x52) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x52) = 65000;
      }
      *(short *)(in_ECX + 100) = *(short *)(in_ECX + 100) + -1;
      *(short *)(in_ECX + 0x66) = *(short *)(in_ECX + 0x66) + -1;
      *(short *)(in_ECX + 0x68) = *(short *)(in_ECX + 0x68) + -1;
      *(short *)(in_ECX + 0x6a) = *(short *)(in_ECX + 0x6a) + -1;
      *(short *)(in_ECX + 0x6c) = *(short *)(in_ECX + 0x6c) + -1;
      *(short *)(in_ECX + 0x6e) = *(short *)(in_ECX + 0x6e) + -1;
      *(short *)(in_ECX + 0x70) = *(short *)(in_ECX + 0x70) + -1;
      *(short *)(in_ECX + 0x72) = *(short *)(in_ECX + 0x72) + -1;
      *(short *)(in_ECX + 0x74) = *(short *)(in_ECX + 0x74) + -1;
    }
  }
  return;
}



// 00977330  Stats_CountGameonSuffix

/* AI name (high): Counts "N_gameon" suffix matches with cap 65000 */

void Stats_CountGameonSuffix(void)

{
  char *pcVar1;
  ushort *in_ECX;
  
  if ((*(char *)(DAT_0127905c + 0x68) != '\0') && (*(int *)(DAT_01277b7c + 0x140) != 0)) {
    pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"1_gameon");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"2_gameon");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"3_gameon");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"4_gameon");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"5_gameon");
            if (pcVar1 == (char *)0x0) {
              pcVar1 = strstr(*(char **)(*(int *)(DAT_01277b7c + 0x140) + 0xb0),"6_gameon");
              if ((pcVar1 != (char *)0x0) && (in_ECX[5] < 65000)) {
                in_ECX[5] = in_ECX[5] + 1;
              }
            }
            else if (in_ECX[4] < 65000) {
              in_ECX[4] = in_ECX[4] + 1;
              return;
            }
          }
          else if (in_ECX[3] < 65000) {
            in_ECX[3] = in_ECX[3] + 1;
            return;
          }
        }
        else if (in_ECX[2] < 65000) {
          in_ECX[2] = in_ECX[2] + 1;
          return;
        }
      }
      else if (in_ECX[1] < 65000) {
        in_ECX[1] = in_ECX[1] + 1;
        return;
      }
    }
    else if (*in_ECX < 65000) {
      *in_ECX = *in_ECX + 1;
      return;
    }
  }
  return;
}



// 009774a0  Weapon_CheckBulletBaitMode

/* AI name (med): Checks BulletBaitFasa and mantis names in weapon data */

void Weapon_CheckBulletBaitMode(void)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  HANDLE hObject;
  int in_ECX;
  undefined8 *puVar4;
  undefined4 unaff_EBX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_ESI;
  int iVar7;
  undefined4 unaff_EDI;
  wchar_t *pwVar8;
  undefined4 uStack_1c8;
  undefined8 *puStack_1c4;
  HANDLE pvStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [4];
  undefined4 auStack_198 [93];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  wchar_t *pwStack_18;
  int local_4;
  
  iVar7 = DAT_01959e8c;
  if ((*(char *)(in_ECX + 0x38d) == '\0') || (*(char *)(in_ECX + 0x38e) == '\0')) {
    return;
  }
  pwVar8 = (wchar_t *)0x0;
  local_4 = in_ECX;
  do {
    uVar1 = *(ushort *)(iVar7 + 0xc + (int)pwVar8 * 2);
    if ((*(ushort *)(in_ECX + (int)pwVar8 * 2) < uVar1) || (uVar1 == 0)) {
      if (pwVar8 == (wchar_t *)0x2a) {
        iStack_1c = *(int *)(in_ECX + 0x334);
        uStack_20 = *(undefined4 *)(in_ECX + 0x330);
        pwStack_18 = (wchar_t *)&local_4;
        uStack_24 = 0x97750c;
        Ordinal_5020();
        if (local_4 != 1) {
          iVar5 = *(int *)(in_ECX + 0x120) + 0x224;
          pwStack_18 = L"BulletBaitFasa";
          uStack_20 = 0x97752a;
          iStack_1c = iVar5;
          cVar3 = Ustr_Compare();
          if (cVar3 != '\0') {
            pwStack_18 = L"mantis";
            uStack_20 = 0x97753c;
            iStack_1c = iVar5;
            cVar3 = Ustr_Compare();
            if (cVar3 != '\0') goto LAB_0097755d;
          }
          pwStack_18 = (wchar_t *)0x2a;
          goto LAB_00977556;
        }
      }
      else if ((pwVar8 == (wchar_t *)0xe) && (*(char *)(in_ECX + 0x114) != '\0')) {
        pwStack_18 = pwVar8;
        goto LAB_00977556;
      }
    }
    else {
      iStack_1c = 0x9774e8;
      pwStack_18 = pwVar8;
      cVar3 = w_Ordinal_5020();
      if (cVar3 == '\0') {
        pwStack_18 = pwVar8;
LAB_00977556:
        iStack_1c = 0x97755d;
        Ordinal_InitResourceLinks();
      }
    }
LAB_0097755d:
    pwVar8 = (wchar_t *)((int)pwVar8 + 1);
    if (0x31 < (int)pwVar8) {
      uStack_1c8 = *(undefined4 *)(in_ECX + 300);
      puStack_1c4 = &local_1b8;
      uStack_1bc = unaff_EBX;
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x128));
      puVar4 = (undefined8 *)0x32;
      if ((((0x31 < (int)puStack_1c4) ||
           (Ordinal_5020(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),&puStack_1c4)
           , puVar4 = puStack_1c4, puStack_1c4 != (undefined8 *)0x0)) &&
          (iVar7 = 0, DAT_01106ab8 != 0)) &&
         ((cVar3 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar3 != '\0' &&
          (*(int *)(in_ECX + 0x130) == 3)))) {
        hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
        *(undefined8 *)(in_ECX + 0x390) = *(undefined8 *)(DAT_0126deec + 0x30);
        local_1b8 = 0;
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        lStack_1b0 = ZEXT48(hObject) << 0x20;
        pvStack_1c0 = hObject;
        memset(auStack_19c,0,400);
        if (0 < (int)puVar4) {
          puVar6 = (undefined4 *)(in_ECX + 0x39c);
          do {
            Ordinal_5020(*puVar6,puVar6[1],&puStack_1c4,unaff_ESI);
            uVar2 = puVar6[0x97];
            *(undefined4 *)(auStack_19c + iVar7 * 8 + -0xc) = unaff_EDI;
            Ordinal_5020(puVar6[0x96],uVar2,&uStack_1c8);
            auStack_198[iVar7 * 2] = uStack_1bc;
            iVar7 = iVar7 + 1;
            puVar6 = puVar6 + 3;
          } while (iVar7 < (int)puVar4);
          hObject = pvStack_1c0;
        }
        Ordinal_5278(puVar4,auStack_19c,&local_1b8);
        Ordinal_1083(&puStack_1c4,0,1);
        *(undefined4 *)(in_ECX + 0x130) = 4;
        Ordinal_5021(*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300),0);
        *(undefined1 *)(DAT_01279fd8 + 0x2e0) = 0;
        CloseHandle(hObject);
      }
      return;
    }
  } while( true );
}



// 00977580  Stat_IncCappedByIndex

/* AI guess (low): Unk_ZeroFieldsLow - Structural, no calls
   AI name (med): Switch increments capped 16-bit counters by index */

void Stat_IncCappedByIndex(undefined4 param_1)

{
  float fVar1;
  ushort uVar2;
  char cVar3;
  ushort *in_ECX;
  float10 fVar4;
  
  if (((DAT_01959e8c != 0) && (DAT_01106ab8 != 0)) &&
     (cVar3 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x4c))(), cVar3 != '\0')) {
    switch(param_1) {
    case 0:
      if (*in_ECX < 65000) {
        *in_ECX = *in_ECX + 1;
        return;
      }
      *in_ECX = 65000;
      return;
    case 1:
      if (in_ECX[1] < 65000) {
        in_ECX[1] = in_ECX[1] + 1;
        return;
      }
      in_ECX[1] = 65000;
      return;
    case 2:
      if (in_ECX[2] < 65000) {
        in_ECX[2] = in_ECX[2] + 1;
        return;
      }
      in_ECX[2] = 65000;
      return;
    case 3:
      if (in_ECX[3] < 65000) {
        in_ECX[3] = in_ECX[3] + 1;
        return;
      }
      in_ECX[3] = 65000;
      return;
    case 4:
      if (in_ECX[4] < 65000) {
        in_ECX[4] = in_ECX[4] + 1;
        return;
      }
      in_ECX[4] = 65000;
      return;
    case 5:
      if (in_ECX[5] < 65000) {
        in_ECX[5] = in_ECX[5] + 1;
        return;
      }
      in_ECX[5] = 65000;
      return;
    case 6:
      if (in_ECX[6] < 65000) {
        in_ECX[6] = in_ECX[6] + 1;
        return;
      }
      in_ECX[6] = 65000;
      return;
    case 7:
      in_ECX[9] = *(ushort *)(DAT_01959e8c + 0x1e);
      return;
    case 8:
      if (in_ECX[10] < 65000) {
        in_ECX[10] = in_ECX[10] + 1;
        return;
      }
      in_ECX[10] = 65000;
      return;
    case 9:
      if (in_ECX[0xd] < 65000) {
        in_ECX[0xd] = in_ECX[0xd] + 1;
      }
      else {
        in_ECX[0xd] = 65000;
      }
      if ((DAT_01959e8c != 0) && (*(ushort *)(DAT_01959e8c + 0x26) <= in_ECX[0xd])) {
        *(undefined1 *)(in_ECX + 0x8e) = 1;
      }
      uVar2 = in_ECX[0xe];
      if (uVar2 != 0xffff) {
        if (uVar2 < 65000) {
          in_ECX[0xe] = uVar2 + 1;
          return;
        }
        in_ECX[0xe] = 65000;
        return;
      }
      break;
    case 10:
      if ((char)in_ECX[0x8e] == '\0') {
        in_ECX[0xd] = 0;
      }
    case 0xb:
      in_ECX[0xe] = 0xffff;
      return;
    case 0xc:
      if (in_ECX[0x14] < 65000) {
        in_ECX[0x14] = in_ECX[0x14] + 1;
        return;
      }
      in_ECX[0x14] = 65000;
      return;
    case 0xd:
      if (in_ECX[0x1d] < 65000) {
        in_ECX[0x1d] = in_ECX[0x1d] + 1;
        return;
      }
      in_ECX[0x1d] = 65000;
      return;
    case 0xe:
      if (in_ECX[0x1e] < 65000) {
        in_ECX[0x1e] = in_ECX[0x1e] + 1;
        return;
      }
      in_ECX[0x1e] = 65000;
      return;
    case 0xf:
      if (in_ECX[0x1c] < 65000) {
        in_ECX[0x1c] = in_ECX[0x1c] + 1;
        return;
      }
      in_ECX[0x1c] = 65000;
      return;
    case 0x10:
      if (in_ECX[0x15] < 65000) {
        in_ECX[0x15] = in_ECX[0x15] + 1;
        return;
      }
      in_ECX[0x15] = 65000;
      return;
    case 0x11:
      if (in_ECX[0x16] < 65000) {
        in_ECX[0x16] = in_ECX[0x16] + 1;
        return;
      }
      in_ECX[0x16] = 65000;
      return;
    case 0x12:
      if (in_ECX[0x17] < 65000) {
        in_ECX[0x17] = in_ECX[0x17] + 1;
        return;
      }
      in_ECX[0x17] = 65000;
      return;
    case 0x13:
      if (in_ECX[0x18] < 65000) {
        in_ECX[0x18] = in_ECX[0x18] + 1;
        return;
      }
      in_ECX[0x18] = 65000;
      return;
    case 0x14:
      if (in_ECX[0x19] < 65000) {
        in_ECX[0x19] = in_ECX[0x19] + 1;
      }
      else {
        in_ECX[0x19] = 65000;
      }
      fVar1 = *(float *)(in_ECX + 0x88);
      fVar4 = (float10)Timer_ElapsedSinceMark();
      if (fVar1 + 5.0 <= (float)fVar4) {
        in_ECX[0x86] = 0;
        in_ECX[0x87] = 0;
        fVar4 = (float10)Timer_ElapsedSinceMark();
        *(float *)(in_ECX + 0x88) = (float)fVar4;
        return;
      }
      *(int *)(in_ECX + 0x86) = *(int *)(in_ECX + 0x86) + 1;
      if (*(int *)(in_ECX + 0x86) == 2) {
        if (in_ECX[0x1a] < 65000) {
          in_ECX[0x1a] = in_ECX[0x1a] + 1;
          return;
        }
        in_ECX[0x1a] = 65000;
        return;
      }
      break;
    case 0x15:
      if (in_ECX[0x1b] < 65000) {
        in_ECX[0x1b] = in_ECX[0x1b] + 1;
        return;
      }
      in_ECX[0x1b] = 65000;
      return;
    case 0x16:
      if (in_ECX[0x1f] < 65000) {
        in_ECX[0x1f] = in_ECX[0x1f] + 1;
        return;
      }
      in_ECX[0x1f] = 65000;
      return;
    case 0x17:
      if (in_ECX[0x20] < 65000) {
        in_ECX[0x20] = in_ECX[0x20] + 1;
        return;
      }
      in_ECX[0x20] = 65000;
      return;
    case 0x18:
      if (in_ECX[0x21] < 65000) {
        in_ECX[0x21] = in_ECX[0x21] + 1;
        return;
      }
      in_ECX[0x21] = 65000;
      return;
    case 0x19:
      if (in_ECX[0x22] < 65000) {
        in_ECX[0x22] = in_ECX[0x22] + 1;
        return;
      }
      in_ECX[0x22] = 65000;
      return;
    case 0x1a:
      if (in_ECX[0x23] < 65000) {
        in_ECX[0x23] = in_ECX[0x23] + 1;
        return;
      }
      in_ECX[0x23] = 65000;
      return;
    case 0x1b:
      if (in_ECX[0x24] < 65000) {
        in_ECX[0x24] = in_ECX[0x24] + 1;
        return;
      }
      in_ECX[0x24] = 65000;
      return;
    case 0x1c:
      if (in_ECX[0x26] < 65000) {
        in_ECX[0x26] = in_ECX[0x26] + 1;
        return;
      }
      in_ECX[0x26] = 65000;
      return;
    case 0x1d:
      if (in_ECX[0x25] < 65000) {
        in_ECX[0x25] = in_ECX[0x25] + 1;
      }
      else {
        in_ECX[0x25] = 65000;
      }
      if (*(float *)(in_ECX + 0x80) + 1.0 <= (float)*(double *)(DAT_0126deec + 0x30)) {
        in_ECX[0x84] = 0;
        in_ECX[0x85] = 0;
        *(float *)(in_ECX + 0x80) = (float)*(double *)(DAT_0126deec + 0x30);
        return;
      }
      *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + 1;
      if (*(int *)(in_ECX + 0x84) == 2) {
        if (in_ECX[0x2b] < 65000) {
          in_ECX[0x2b] = in_ECX[0x2b] + 1;
          return;
        }
        in_ECX[0x2b] = 65000;
        return;
      }
      break;
    case 0x1e:
      if (in_ECX[0x2a] < 65000) {
        in_ECX[0x2a] = in_ECX[0x2a] + 1;
        return;
      }
      in_ECX[0x2a] = 65000;
      return;
    case 0x1f:
      if (in_ECX[0x2c] < 65000) {
        in_ECX[0x2c] = in_ECX[0x2c] + 1;
        return;
      }
      in_ECX[0x2c] = 65000;
      return;
    case 0x20:
      if (in_ECX[0x2e] < 65000) {
        in_ECX[0x2e] = in_ECX[0x2e] + 1;
        return;
      }
      in_ECX[0x2e] = 65000;
      return;
    case 0x21:
      if (in_ECX[0x31] < 65000) {
        in_ECX[0x31] = in_ECX[0x31] + 1;
        return;
      }
      in_ECX[0x31] = 65000;
      return;
    case 0x22:
      if (in_ECX[8] < 65000) {
        in_ECX[8] = in_ECX[8] + 1;
        return;
      }
      in_ECX[8] = 65000;
      break;
    case 0x23:
      if (in_ECX[7] < 65000) {
        in_ECX[7] = in_ECX[7] + 1;
        return;
      }
      in_ECX[7] = 65000;
      return;
    }
  }
  return;
}



// 00977c90  Achievements_PrintReport

/* AI name (high): Prints achievement counts and race and map totals */

void Achievements_PrintReport(int param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  LONG *pLVar3;
  int iVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x38d) == '\0') {
    FormatWideStringAlloc
              (param_1,L"No achievement data loaded.",DAT_01106d90 ^ (int)register0x00000010 - 0x24U
              );
  }
  else {
    iVar4 = 0;
    local_14 = (undefined2 *)(DAT_01959e8c + 0xc);
    do {
      param_1 = 0;
      local_4 = 0;
      Achievement_GetTitleString(&param_1,iVar4);
      local_10 = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      FormatWideStringAlloc
                (&local_10,L"%s %d of %d\n",param_1,*(undefined2 *)(in_ECX + iVar4 * 2),*local_14);
      iVar1 = local_10;
      SharedStr_Assign(local_10);
      if (iVar1 != 0) {
        pLVar3 = (LONG *)(iVar1 + -4);
        LVar2 = InterlockedDecrement(pLVar3);
        if (LVar2 == 0) {
          Mem_FreeOrRelease(pLVar3,DAT_011e86d8);
        }
      }
      if ((param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar2 == 0)) {
        Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
      }
      local_14 = local_14 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x32);
    param_1 = 0;
    local_4 = 2;
    FormatWideStringAlloc(&param_1,L"Race Human %d\n",*(undefined2 *)(in_ECX + 0x76));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Race Troll %d\n",*(undefined2 *)(in_ECX + 0x78));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Race Elf %d\n",*(undefined2 *)(in_ECX + 0x7a));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Race Dwarf %d\n",*(undefined2 *)(in_ECX + 0x7c));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Powerstation %d\n",*(undefined2 *)(in_ECX + 100));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Lobby %d\n",*(undefined2 *)(in_ECX + 0x66));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Nerve Center %d\n",*(undefined2 *)(in_ECX + 0x68));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Maelstrom %d\n",*(undefined2 *)(in_ECX + 0x6a));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Digsite %d\n",*(undefined2 *)(in_ECX + 0x6c));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Temple %d\n",*(undefined2 *)(in_ECX + 0x6e));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Favela %d\n",*(undefined2 *)(in_ECX + 0x70));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Poco %d\n",*(undefined2 *)(in_ECX + 0x72));
    SharedStr_Assign(param_1);
    FormatWideStringAlloc(&param_1,L"Map Pinnacle %d\n",*(undefined2 *)(in_ECX + 0x74));
    iVar4 = param_1;
    SharedStr_Assign(param_1);
    if (iVar4 != 0) {
      pLVar3 = (LONG *)(iVar4 + -4);
      LVar2 = InterlockedDecrement(pLVar3);
      if (LVar2 == 0) {
        Mem_FreeOrRelease(pLVar3,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00977fb0  FUN_00977fb0

/* AI guess (low): Unk_InitWithGlobals - Calls with globals DAT_01106ab8 and DAT_01959e8c
   AI guess (low): Unk_UpdateThresholdCounters - Threshold check, counter updates, pool release
   calls
   AI guess (low): Unk_UpdateThresholdCounters - threshold check, counter updates, pool release
   calls */

void FUN_00977fb0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int in_ECX;
  int iStack_4;
  
  if ((((DAT_01959e8c != 0) && (DAT_01106ab8 != 0)) &&
      (iStack_4 = in_ECX, cVar4 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar4 != '\0')
      ) && ((Check_AllPlayersMeetThreshold(&iStack_4), piVar3 = DAT_0127905c,
            DAT_0127905c != (int *)0x0 && (iVar6 = (**(code **)(*DAT_0127905c + 0xd0))(), 1 < iVar6)
            ))) {
    if ((char)iStack_4 != '\0') {
      iVar1 = piVar3[0xb2];
      piVar2 = *(int **)(in_ECX + 0x120);
      iVar6 = piVar2[0x4a];
      if ((((int)(uint)*(ushort *)(DAT_01959e8c + 0x1e) <=
            (piVar2[0x14e] - *(int *)(in_ECX + 0x118)) / 10) && (DAT_01106ab8 != 0)) &&
         (cVar4 = (**(code **)(*piVar2 + 0x4c))(), cVar4 != '\0')) {
        *(undefined2 *)(in_ECX + 0x12) = *(undefined2 *)(DAT_01959e8c + 0x1e);
      }
      *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(*(int *)(in_ECX + 0x120) + 0x538);
      if (iVar1 == iVar6) {
        if (*(ushort *)(in_ECX + 0x18) < 65000) {
          *(ushort *)(in_ECX + 0x18) = *(ushort *)(in_ECX + 0x18) + 1;
        }
        else {
          *(undefined2 *)(in_ECX + 0x18) = 65000;
        }
        if (*(char *)(in_ECX + 0xfc) != '\0') {
          if (*(ushort *)(in_ECX + 0x5c) < 65000) {
            *(ushort *)(in_ECX + 0x5c) = *(ushort *)(in_ECX + 0x5c) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x5c) = 65000;
          }
        }
        if ((*(ushort *)(in_ECX + 0x1c) == 0xffff) || (*(ushort *)(in_ECX + 0x1c) < 6)) {
          *(undefined2 *)(in_ECX + 0x1c) = 0;
        }
        else {
          iVar6 = HandleTable_ResolveIndexed(0);
          HandleTable_ResolveIndexed(*(int *)(iVar6 + 0x2c) == piVar3[0xb2]);
          uVar5 = Pool_ReleaseInactiveNodes();
          if (uVar5 <= *(ushort *)(in_ECX + 0x1c)) {
            *(undefined1 *)(in_ECX + 0x114) = 1;
          }
        }
        iVar6 = *(int *)(in_ECX + 0x120);
        if (*(char *)(iVar6 + 0x4fc) != '\0') {
          if (*(ushort *)(in_ECX + 0x16) < 65000) {
            *(ushort *)(in_ECX + 0x16) = *(ushort *)(in_ECX + 0x16) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x16) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fd) != '\0') {
          if (*(ushort *)(in_ECX + 0x60) < 65000) {
            *(ushort *)(in_ECX + 0x60) = *(ushort *)(in_ECX + 0x60) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x60) = 65000;
          }
        }
        if (*(char *)(iVar6 + 0x4fe) != '\0') {
          if (*(ushort *)(in_ECX + 0x58) < 65000) {
            *(ushort *)(in_ECX + 0x58) = *(ushort *)(in_ECX + 0x58) + 1;
          }
          else {
            *(undefined2 *)(in_ECX + 0x58) = 65000;
          }
        }
      }
      else {
        *(undefined2 *)(in_ECX + 0x18) = 0;
      }
    }
    *(undefined1 *)(in_ECX + 0xfc) = 0;
    *(undefined2 *)(in_ECX + 0x1c) = 0;
    Buf_ShiftWordsBack(iStack_4);
  }
  return;
}



// 009781c0  Net_SerializeStateBitstream

/* AI name (med): writes state shorts into bitstream of type 0x9e */

void Net_SerializeStateBitstream(void)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint local_48;
  Bitstream local_44 [8];
  undefined4 local_3c;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bb18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor(local_44,0x9e,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(local_44,0);
  local_48 = 0x1010;
  Bitstream_WriteBits(&local_48,0x20);
  uVar2 = 0;
  do {
    local_48 = (uint)*(ushort *)((int)in_ECX + uVar2 * 2);
    BitWriter_WriteBits(&local_48,0x10);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x32);
  puVar3 = (ushort *)(in_ECX + 0x19);
  iVar1 = 9;
  do {
    local_48 = (uint)*puVar3;
    BitWriter_WriteBits(&local_48,0x10);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (ushort *)((int)in_ECX + 0x76);
  iVar1 = 4;
  do {
    local_48 = (uint)*puVar3;
    BitWriter_WriteBits(&local_48,0x10);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  Netlib::Bitstream::vf04(local_44);
  Buffer_CopyReplace(local_2c + 7U >> 3,local_3c);
  *(undefined1 *)(in_ECX + 0xe3) = 0;
  *(undefined1 *)((int)in_ECX + 0x38d) = 1;
  puVar4 = (undefined4 *)((int)in_ECX + 0x7e);
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *in_ECX;
    in_ECX = in_ECX + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)in_ECX;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(local_44);
  ExceptionList = local_c;
  return;
}



// 00978310  Renderer_CopySlotState

/* AI guess (low): Renderer_UpdateSlotCopy - copies 0x2c shorts and calls slot helper
   AI name (med): Copies 0x2c words; parses profile, serializes state */

void Renderer_CopySlotState(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iStack_4;
  
  if ((DAT_01106ab8 != 0) &&
     (iStack_4 = in_ECX, cVar1 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))(), cVar1 != '\0'))
  {
    if (*(char *)(in_ECX + 0x38d) == '\0') {
      puVar3 = (undefined2 *)(in_ECX + 0x8a);
      puVar4 = (undefined2 *)(in_ECX + 0xc);
      for (iVar2 = 0x2c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      if (((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
          (iVar2 = *(int *)(*(int *)(in_ECX + 0x120) + 0x100) * 0xd68,
          (&DAT_010f9f28)[iVar2] != '\0')) && ((&DAT_010f9f20)[iVar2] == '\0')) {
        Net_ParseProfileMessage(&DAT_010f9ad0 + iVar2);
      }
    }
    if (*(char *)(in_ECX + 0x38c) != '\0') {
      if ((*(char *)(in_ECX + 0x38d) != '\0') &&
         ((&DAT_010f9f28)[*(int *)(*(int *)(in_ECX + 0x120) + 0x100) * 0xd68] != '\0')) {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x120) + 0x100);
        Check_AllPlayersMeetThreshold(&iStack_4);
        Buf_ShiftWordsBack(iStack_4);
        Net_SerializeStateBitstream(&DAT_010f9ad0 + iVar2 * 0xd68);
        Weapon_CheckBulletBaitMode();
        return;
      }
      Weapon_CheckBulletBaitMode();
      *(undefined1 *)(in_ECX + 0x38d) = 0;
    }
  }
  return;
}



// 00978420  Audio_RenderAndUpdateOnCondition

/* AI guess (low): Audio_UpdateOnCondition - Renders audio and updates state when conditions hold
   AI name (med): Renders audio, updates state on condition, lock hold check */

void Audio_RenderAndUpdateOnCondition(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bb48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01959e8c != 0) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_16 + -10));
    uStack_4 = 0;
    if (((DAT_01106ab8 != 0) && (DAT_0193e588 == 7)) && (*(int *)(DAT_0193efb4 + 0x340) != 1)) {
      Renderer_CopySlotState();
      cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (DAT_0127905c != (int *)0x0)) {
        iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
        if ((1 < iVar3) && (*(char *)((int)piVar1 + 0x59) != '\0')) {
          iVar3 = HandleTable_ResolvePtr();
          if (iVar3 != 0) {
            fVar4 = (float10)Prop_ReadFloat0x284();
            fVar5 = (float10)Prop_ReadFloat0x29c();
            if ((float10)(double)fVar4 < fVar5) {
              (**(code **)(**(int **)(in_ECX + 0x120) + 0xd0))(0xb);
            }
          }
        }
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return;
}



// 00978530  Stats_UpdateFrameCounters

/* AI name (med): increments capped counters, updates per-frame stats */

void Stats_UpdateFrameCounters(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  char cStack_5;
  uint uStack_4;
  
  if (DAT_01959e8c == 0) {
    return;
  }
  if (DAT_01106ab8 == 0) {
    return;
  }
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
  if (cVar2 == '\0') {
    return;
  }
  *(undefined4 *)(in_ECX + 0x118) = 0;
  Check_AllPlayersMeetThreshold(&cStack_5);
  iVar3 = *(int *)(in_ECX + 0x120);
  bVar1 = false;
  uStack_4 = uStack_4 & 0xffffff00;
  Pool_FindMaxPriority();
  cVar2 = Cache_IsEntryTypeTwo(iVar3 + 0x128);
  if (cVar2 == '\0') {
LAB_009785db:
    if (cStack_5 != '\0') {
      Stats_IncrementSaturating(uStack_4);
    }
    if (!bVar1) goto LAB_009785f9;
  }
  else {
    bVar1 = true;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (cStack_5 != '\0') {
      if (*(ushort *)(in_ECX + 0x4e) < 65000) {
        *(ushort *)(in_ECX + 0x4e) = *(ushort *)(in_ECX + 0x4e) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x4e) = 65000;
      }
      Stats_CountLevelKeywords();
      goto LAB_009785db;
    }
  }
  Stats_CountGameonSuffix();
LAB_009785f9:
  iVar3 = *(int *)(*(int *)(in_ECX + 0x120) + 0x484);
  if (1.0 <= (float)iVar3) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x120) + 0x488) / iVar3;
    if (iVar3 < 0xfde9) {
      *(short *)(in_ECX + 0x5a) = (short)iVar3;
    }
    else {
      *(undefined2 *)(in_ECX + 0x5a) = 65000;
    }
  }
  cVar2 = Audio_IsTransitionReady();
  if (cVar2 != '\0') {
    if (*(ushort *)(in_ECX + 0x5e) < 65000) {
      *(ushort *)(in_ECX + 0x5e) = *(ushort *)(in_ECX + 0x5e) + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x5e) = 65000;
    }
    cVar2 = Team_CheckStateFlagsCombined();
    if (cVar2 != '\0') {
      if (*(ushort *)(in_ECX + 0x1e) < 65000) {
        *(ushort *)(in_ECX + 0x1e) = *(ushort *)(in_ECX + 0x1e) + 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x1e) = 65000;
      }
    }
  }
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x38c) = 1;
  Renderer_CopySlotState();
  return;
}



// 00978690  Init_ResetBoundsAndFlag

/* AI guess (low): Init_ResetContainer - resets helper, zeroes two fields, sets one
   AI guess (low): Init_ResetBoundsAndFlag - Resets bounds, zeroes two fields, sets flag
   AI name (med): resets bounds, zeroes two fields, sets flag */

void Init_ResetBoundsAndFlag(void)

{
  undefined1 *in_ECX;
  
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// 00978720  Getter_StringAt0xC

/* AI guess (low): Getter_GetStringAt0xC - Returns pointer to field at offset 0xC
   AI guess (low): Getter_StringAt0xC - Returns pointer to field at offset 0xC after optional lerp
   AI name (med): returns pointer to field at offset 0xC after optional lerp */

char * Getter_StringAt0xC(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Lerp_ByRatioClamped();
  }
  return in_ECX + 0xc;
}



// 00978780  Class_ClearPendingFlag

/* AI name (med): clears flag byte */

void Class_ClearPendingFlag(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x330) != '\0') {
    *(undefined1 *)(in_ECX + 0x330) = 0;
  }
  return;
}



// 009787a0  Flags_ClearThreeBytes

/* AI name (med): clears three consecutive flag bytes */

void Flags_ClearThreeBytes(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x232) = 0;
  *(undefined1 *)(in_ECX + 0x231) = 0;
  *(undefined1 *)(in_ECX + 0x230) = 0;
  return;
}



// 00978820  Getter_FloatAt2D0

/* AI guess (low): Obj_GetFloatValue2D0 - Returns float at 0x2d0, updates first if flagged
   AI guess (low): Getter_FloatAt2D0 - Returns float at 0x2d0 after optional lerp
   AI name (med): returns float at 0x2d0 after optional lerp */

float10 Getter_FloatAt2D0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    Lerp_ByRatioClamped();
  }
  return (float10)*(float *)(in_ECX + 0x2d0);
}



// 00978850  Getter_InlineStringAt0xC

/* AI guess (low): Obj_GetInlineString_Off0C - returns inline string at +0xC after optional call
   AI guess (low): Getter_InlineStringAt0xC - Returns inline string at +0xC after optional call
   AI name (med): returns inline string at +0xC after optional call */

char * Getter_InlineStringAt0xC(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Interp_LerpVec3ByRatio();
  }
  return in_ECX + 0xc;
}



// 009788d0  Struct_Copy12Dwords

/* AI name (med): copies twelve dwords into fields */

void Struct_Copy12Dwords(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x170) = *param_1;
  *(undefined4 *)(in_ECX + 0x174) = param_1[1];
  *(undefined4 *)(in_ECX + 0x178) = param_1[2];
  *(undefined4 *)(in_ECX + 0x17c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x180) = param_1[4];
  *(undefined4 *)(in_ECX + 0x184) = param_1[5];
  *(undefined4 *)(in_ECX + 0x188) = param_1[6];
  *(undefined4 *)(in_ECX + 0x18c) = param_1[7];
  *(undefined4 *)(in_ECX + 400) = param_1[8];
  *(undefined4 *)(in_ECX + 0x194) = param_1[9];
  *(undefined4 *)(in_ECX + 0x198) = param_1[10];
  *(undefined4 *)(in_ECX + 0x19c) = param_1[0xb];
  return;
}



// 00978950  Stub_ReturnVoid3

/* AI name (high): empty void body, just returns */

void Stub_ReturnVoid3(void)

{
  return;
}



// 00978960  Ctrl_InitOnceState

/* AI guess (low): Ctrl_InitOnceState - One-time state init with helper calls
   AI name (med): One-time init: table record fields, sets state flag */

void Ctrl_InitOnceState(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x330) != '\x01') {
    *(undefined1 *)(in_ECX + 0x330) = 1;
    HandleTable_Resolve();
    local_4 = 0;
    local_8 = 0;
    Table_GetRecordFields(&local_4,&local_8,(undefined4 *)(in_ECX + 0x16c),in_ECX + 0x32c,0);
    uVar1 = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x2c8) = 0;
    *(undefined4 *)(in_ECX + 0x2d0) = uVar1;
    *(undefined4 *)(in_ECX + 0x2d4) = uVar1;
    *(undefined4 *)(in_ECX + 0x2d8) = uVar1;
    *(undefined4 *)(in_ECX + 0x2cc) = 0;
    Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
    *(undefined1 *)(in_ECX + 0x2c4) = 1;
  }
  return;
}



// 00978aa0  Obj_SetDetachedRef

/* AI guess (low): Obj_ReleaseDetach - Releases and detaches object
   AI guess (low): Obj_SetDetachedRef - Sets flag and stores pointer field from argument
   AI name (med): sets flag and stores pointer from argument */

void Obj_SetDetachedRef(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00978ad0  Camera_SetModeFromType

/* AI guess (low): Camera_SetModeFromType - Maps camera type to mode id and applies settings
   AI name (med): Maps camera type to mode id, applies settings */

void Camera_SetModeFromType(float param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 uVar1;
  
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    Lerp_ByRatioClamped();
  }
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = *(undefined4 *)(in_ECX + 0x2d0);
  *(undefined4 *)(in_ECX + 0x2d4) = *(undefined4 *)(in_ECX + 0x2d0);
  *(float *)(in_ECX + 0x2d8) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x2cc) = param_2;
  Struct_Init7Fields(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x2c4) = 1;
  Lerp_ByRatioClamped();
  return;
}



// 00978f00  Registry_GetFromHandle

/* AI name (med): returns table value for handle if valid */

undefined4 Registry_GetFromHandle(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00978f50  Obj_InitRefcountOne

/* AI name (med): init fields and refcount one */

void Obj_InitRefcountOne(void)

{
  undefined1 *in_ECX;
  
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// 00978f70  Obj_InitWithBounds

/* AI guess (low): Obj_InitWithBounds - copies positions and bounds, calls FUN_004b4cc0
   AI guess (low): Obj_InitWithBounds - Copies position and bounds vectors, calls FUN_004b4cc0
   AI name (med): copies position and bounds vectors, calls Struct_Init7Fields */

void Obj_InitWithBounds(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
                       undefined4 param_4)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  *(undefined4 *)(in_ECX + 0x18) = *param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x20) = param_1[2];
  *(undefined4 *)(in_ECX + 0x24) = *param_2;
  *(undefined4 *)(in_ECX + 0x28) = param_2[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_2[2];
  *(undefined4 *)(in_ECX + 8) = param_3;
  Struct_Init7Fields(param_4,0,0x3f800000,0,0x3f800000,0,0);
  *in_ECX = 1;
  return;
}



// 00979000  FUN_00979000

/* WARNING: Removing unreachable block (ram,0x00979461) */
/* WARNING: Removing unreachable block (ram,0x009791a5) */
/* WARNING: Removing unreachable block (ram,0x009790c7) */
/* WARNING: Removing unreachable block (ram,0x00979136) */
/* WARNING: Removing unreachable block (ram,0x00979211) */
/* WARNING: Removing unreachable block (ram,0x009794d0) */
/* AI guess (low): Unk_ProcessBlock - Block processing with FUN_00978f70 call
   AI guess (low): Unk_ResetBlockDefaults - Resets block fields, default bounds and flags
   AI guess (low): Unk_ResetBlockDefaults - resets block fields, default bounds and flags */

void FUN_00979000(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0x3f800000;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0x32a) = 1;
  *(undefined1 *)((int)in_ECX + 0x32b) = 1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)((int)in_ECX + 0x231) = 0;
  *(undefined1 *)((int)in_ECX + 0x232) = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x8f] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x8d) = 1;
  in_ECX[0x9a] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9b] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x99) = 1;
  in_ECX[0xa6] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xa7] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0xa5) = 1;
  in_ECX[0xb2] = 0;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 0;
  in_ECX[0xb6] = 0;
  in_ECX[0xb3] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0xb1) = 1;
  in_ECX[0xbf] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  in_ECX[0xc0] = 0;
  Struct_Init7Fields(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0xbe) = 1;
  in_ECX[0xbd] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Obj_InitWithBounds(&DAT_012779a8,&DAT_012779a8,0,0);
  *(undefined1 *)((int)in_ECX + 0x233) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0xd] = DAT_01279040;
  in_ECX[0xe] = DAT_01279044;
  in_ECX[0xf] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x10] = DAT_01279040;
  in_ECX[0x11] = DAT_01279044;
  in_ECX[0x12] = DAT_01279048;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0xcb] = 0;
  return;
}



// 009795d0  Obj_ResetSubsystemArrays

/* AI name (med): resets many subsystem fields and flags */

void Obj_ResetSubsystemArrays(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined1 *)(in_ECX + 0x94) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined1 *)(in_ECX + 0xdc) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined1 *)(in_ECX + 0x124) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined1 *)(in_ECX + 0x1a0) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined1 *)(in_ECX + 0x1e8) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined1 *)(in_ECX + 0x234) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined1 *)(in_ECX + 0x264) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined1 *)(in_ECX + 0x294) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x2cc) = 0;
  *(undefined1 *)(in_ECX + 0x2c4) = 1;
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 0x2fc) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined1 *)(in_ECX + 0x2f8) = 1;
  FUN_00979000();
  return;
}



// 00979770  Obj_InitFromRefAndFlags

/* AI guess (low): Obj_InitFromRefAndFlags - sets defaults from reference and flag bytes
   AI guess (low): Obj_InitFromRefAndFlags - Sets defaults from reference, stores flag bytes
   AI name (med): sets defaults from reference, stores flag bytes */

void Obj_InitFromRefAndFlags(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  in_ECX[1] = 0;
  *in_ECX = 3;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[4] = uVar1;
  *(undefined1 *)(in_ECX + 0xca) = param_2;
  *(undefined1 *)((int)in_ECX + 0x329) = param_3;
  Class_SetScaledField(0);
  return;
}



// 009797b0  Map_ModeToCodeAndCall

/* AI guess (low): Map_ModeToCodeAndCall - switch maps modes 1-4 to codes, then calls helper
   AI name (med): Switch maps modes 1-4 to codes, then calls helper */

void Map_ModeToCodeAndCall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *in_ECX = 4;
  local_c = in_ECX[0x65];
  local_8 = in_ECX[0x66];
  local_4 = in_ECX[0x67];
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  Obj_InitWithBounds(&local_c,param_1,param_2,uVar1);
  Interp_LerpVec3ByRatio();
  return;
}



// 00979930  Map_InputTypeToCode

/* AI name (med): switch maps input type 1 to 4 onto codes */

void Map_InputTypeToCode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 4;
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  Obj_InitWithBounds(in_ECX + 0x34,param_1,param_2,uVar1);
  Interp_LerpVec3ByRatio();
  return;
}



// 009799b0  Obj_SetModeCodeAndApply

/* AI name (med): maps mode 1-4 to code and applies */

void Obj_SetModeCodeAndApply(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 5;
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  Obj_InitWithBounds(in_ECX + 0x34,param_1,param_2,uVar1);
  Interp_LerpVec3ByRatio();
  return;
}



// 00979ac0  Wrap_CopyBoundsAndInit

/* AI guess (low): Wrap_00978f70 - Calls helpers 009788d0 and 00978f70
   AI guess (low): Wrap_CopyBoundsAndInit - Copies 12 dwords, stores bounds, calls init helper
   AI name (med): copies 12 dwords, stores bounds, calls init helper */

void Wrap_CopyBoundsAndInit(int param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x24);
  local_8 = *(undefined4 *)(param_1 + 0x28);
  local_4 = *(undefined4 *)(param_1 + 0x2c);
  Struct_Copy12Dwords(param_1);
  *(undefined4 *)(in_ECX + 0x40) = local_c;
  *(undefined4 *)(in_ECX + 0x44) = local_8;
  *(undefined4 *)(in_ECX + 0x48) = local_4;
  Obj_InitWithBounds(&local_c,&local_c,0,0);
  return;
}



// 00979b30  Camera_SetEulerAndMode

/* AI guess (low): Wrap_cd520 - Forwards to FUN_005cd520
   AI name (med): Converts to Euler angles, maps type to mode, applies */

void Camera_SetEulerAndMode(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_c;
  
  *(undefined1 *)(in_ECX + 0x230) = 1;
  Mat3_ToEulerAngles(in_ECX + 0x170);
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x240) = local_c;
  *(undefined4 *)(in_ECX + 0x244) = local_c;
  *(float *)(in_ECX + 0x248) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x23c) = param_2;
  Struct_Init7Fields(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x234) = 1;
  Lerp_ByRatioClamped();
  return;
}



// 00979c10  Anim_StartRotationMode

/* AI name (med): mode from switch, angle to radians */

void Anim_StartRotationMode(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_4;
  
  *(undefined1 *)(in_ECX + 0x232) = 1;
  Mat3_ToEulerAngles(in_ECX + 0x170);
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = local_4;
  *(undefined4 *)(in_ECX + 0x2a4) = local_4;
  *(float *)(in_ECX + 0x2a8) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x29c) = param_2;
  Struct_Init7Fields(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x294) = 1;
  Lerp_ByRatioClamped();
  return;
}



// 00979cf0  Anim_StartSequenceByType

/* AI name (med): Maps type to sequence id, sets timing fields */

void Anim_StartSequenceByType(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  
  *(undefined1 *)(in_ECX + 0x231) = 1;
  Mat3_ToEulerAngles(in_ECX + 0x170);
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x270) = local_8;
  *(undefined4 *)(in_ECX + 0x274) = local_8;
  *(float *)(in_ECX + 0x278) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x26c) = param_2;
  Struct_Init7Fields(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x264) = 1;
  Lerp_ByRatioClamped();
  return;
}



// 00979dd0  Timer_AdvanceFloatFields

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Advances timer fields by delta when active */

void Timer_AdvanceFloatFields(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int *in_ECX;
  bool bVar11;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((char)in_ECX[0xcc] == '\0') {
    return;
  }
  local_64 = (float)*(double *)(DAT_0126deec + 0x40);
  if ((float)in_ECX[0x38] < (float)in_ECX[0x39]) {
    in_ECX[0x38] = (int)((float)in_ECX[0x38] + local_64);
    *(undefined1 *)(in_ECX + 0x37) = 1;
  }
  if ((float)in_ECX[0x4a] < (float)in_ECX[0x4b]) {
    in_ECX[0x4a] = (int)((float)in_ECX[0x4a] + local_64);
    *(undefined1 *)(in_ECX + 0x49) = 1;
  }
  if ((float)in_ECX[0x8e] < (float)in_ECX[0x8f]) {
    in_ECX[0x8e] = (int)((float)in_ECX[0x8e] + local_64);
    *(undefined1 *)(in_ECX + 0x8d) = 1;
  }
  if ((float)in_ECX[0x9a] < (float)in_ECX[0x9b]) {
    in_ECX[0x9a] = (int)((float)in_ECX[0x9a] + local_64);
    *(undefined1 *)(in_ECX + 0x99) = 1;
  }
  if ((float)in_ECX[0xa6] < (float)in_ECX[0xa7]) {
    in_ECX[0xa6] = (int)((float)in_ECX[0xa6] + local_64);
    *(undefined1 *)(in_ECX + 0xa5) = 1;
  }
  if ((float)in_ECX[0xb2] < (float)in_ECX[0xb3]) {
    in_ECX[0xb2] = (int)((float)in_ECX[0xb2] + local_64);
    *(undefined1 *)(in_ECX + 0xb1) = 1;
  }
  if ((float)in_ECX[0xbf] < (float)in_ECX[0xc0]) {
    in_ECX[0xbf] = (int)((float)in_ECX[0xbf] + local_64);
    *(undefined1 *)(in_ECX + 0xbe) = 1;
  }
  if ((float)in_ECX[0x14] < (float)in_ECX[0x15]) {
    in_ECX[0x14] = (int)((float)in_ECX[0x14] + local_64);
    *(char *)(in_ECX + 0x13) = '\x01';
  }
  if ((float)in_ECX[0x26] < (float)in_ECX[0x27]) {
    in_ECX[0x26] = (int)((float)in_ECX[0x26] + local_64);
    *(undefined1 *)(in_ECX + 0x25) = 1;
  }
  if ((float)in_ECX[0x69] < (float)in_ECX[0x6a]) {
    in_ECX[0x69] = (int)((float)in_ECX[0x69] + local_64);
    *(undefined1 *)(in_ECX + 0x68) = 1;
  }
  if ((float)in_ECX[0x7b] < (float)in_ECX[0x7c]) {
    in_ECX[0x7b] = (int)((float)in_ECX[0x7b] + local_64);
    *(undefined1 *)(in_ECX + 0x7a) = 1;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_c0 = DAT_012779a8;
  local_bc = DAT_012779ac;
  local_b8 = DAT_012779b0;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0.0;
    DAT_0127799c = 0.0;
  }
  local_a0 = DAT_01277994;
  local_9c = DAT_01277998;
  local_98 = DAT_0127799c;
  switch(*in_ECX) {
  case 0:
  case 4:
    if ((char)in_ECX[0x13] != '\0') {
      Interp_LerpVec3ByRatio();
    }
    local_c0 = (float)in_ECX[0x16];
    local_bc = (float)in_ECX[0x17];
    local_b8 = (float)in_ECX[0x18];
    break;
  case 1:
    piVar8 = (int *)Handle_ResolveSelfC();
    if (piVar8 == (int *)0x0) {
LAB_0097a138:
      local_c0 = (float)in_ECX[0x10];
      local_bc = (float)in_ECX[0x11];
      local_b8 = (float)in_ECX[0x12];
    }
    else {
      pfVar9 = (float *)Getter_InlineStringAt0xC();
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x124))(0);
      if (*(char *)((int)in_ECX + 0x32a) == '\0') {
        local_c0 = *pfVar9 + pfVar7[9];
        local_bc = pfVar9[1] + pfVar7[10];
        local_b8 = pfVar9[2] + pfVar7[0xb];
      }
      else {
        fVar1 = pfVar9[1];
        fVar2 = *pfVar9;
        fVar3 = pfVar9[2];
        local_c0 = pfVar7[3] * fVar1 + *pfVar7 * fVar2 + pfVar7[6] * fVar3 + pfVar7[9];
        local_bc = pfVar7[1] * fVar2 + pfVar7[4] * fVar1 + pfVar7[7] * fVar3 + pfVar7[10];
        local_b8 = pfVar7[2] * fVar2 + pfVar7[5] * fVar1 + pfVar7[8] * fVar3 + pfVar7[0xb];
      }
    }
    break;
  case 2:
    piVar8 = (int *)Handle_ResolveSelfC();
    if (piVar8 == (int *)0x0) goto LAB_0097a138;
    if (((float)in_ECX[0x38] < (float)in_ECX[0x39]) || ((char)in_ECX[0xc] == '\0')) {
      pfVar9 = (float *)Getter_InlineStringAt0xC();
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x124))(0);
      if (*(char *)((int)in_ECX + 0x32a) == '\0') {
        local_c0 = pfVar7[9] + *pfVar9;
        local_bc = pfVar9[1] + pfVar7[10];
        local_b8 = pfVar9[2] + pfVar7[0xb];
      }
      else {
        fVar1 = pfVar9[1];
        fVar2 = *pfVar9;
        fVar3 = pfVar9[2];
        local_c0 = pfVar7[3] * fVar1 + *pfVar7 * fVar2 + pfVar7[6] * fVar3 + pfVar7[9];
        local_bc = pfVar7[1] * fVar2 + pfVar7[4] * fVar1 + pfVar7[7] * fVar3 + pfVar7[10];
        local_b8 = pfVar7[2] * fVar2 + pfVar7[5] * fVar1 + pfVar7[8] * fVar3 + pfVar7[0xb];
      }
      if (((float)in_ECX[0x39] <= (float)in_ECX[0x38]) && ((char)in_ECX[0xc] == '\0')) {
        *(undefined1 *)(in_ECX + 0xc) = 1;
        in_ECX[0x10] = (int)local_c0;
        in_ECX[0x11] = (int)local_bc;
        in_ECX[0x12] = (int)local_b8;
      }
    }
    else {
      fVar1 = (float)in_ECX[0xe];
      fVar3 = (float)in_ECX[0x10] - (float)in_ECX[0xd];
      fVar2 = (float)in_ECX[0x11];
      local_8c = (float)in_ECX[0x12] - (float)in_ECX[0xf];
      local_70 = (float)in_ECX[10] * local_64;
      local_6c = (float)in_ECX[9] * local_64;
      local_68 = (float)in_ECX[0xb] * local_64;
      local_94 = fVar3;
      local_90 = fVar2 - fVar1;
      pfVar9 = (float *)Class_ResetCountersAt0x24(&local_70);
      local_c0 = pfVar9[3] * local_90 + *pfVar9 * local_94 + pfVar9[6] * local_8c +
                 (float)in_ECX[0xd];
      local_bc = (float)in_ECX[0xe] +
                 pfVar9[4] * local_90 + pfVar9[1] * fVar3 + pfVar9[7] * local_8c;
      local_b8 = (float)in_ECX[0xf] +
                 pfVar9[5] * (fVar2 - fVar1) + pfVar9[2] * fVar3 + pfVar9[8] * local_8c;
      in_ECX[0x10] = (int)local_c0;
      in_ECX[0x11] = (int)local_bc;
      in_ECX[0x12] = (int)local_b8;
    }
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  iVar10 = in_ECX[1];
  local_b0 = DAT_012779a8;
  local_ac = DAT_012779ac;
  local_a8 = DAT_012779b0;
  bVar5 = false;
  if (iVar10 == 1) {
    piVar8 = (int *)Handle_ResolveSelfC();
    if (piVar8 == (int *)0x0) {
      local_b0 = (float)in_ECX[0xd];
      local_ac = (float)in_ECX[0xe];
      local_a8 = (float)in_ECX[0xf];
      goto LAB_0097a901;
    }
    if ((char)in_ECX[0x49] != '\0') {
      Interp_LerpVec3ByRatio();
    }
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x124))(0);
    if (*(char *)((int)in_ECX + 0x32b) == '\0') {
      local_b0 = (float)in_ECX[0x4c] + pfVar9[9];
      local_ac = (float)in_ECX[0x4d] + pfVar9[10];
      local_a8 = (float)in_ECX[0x4e] + pfVar9[0xb];
    }
    else {
      fVar1 = (float)in_ECX[0x4d];
      fVar2 = (float)in_ECX[0x4c];
      fVar3 = (float)in_ECX[0x4e];
      local_b0 = pfVar9[3] * fVar1 + *pfVar9 * fVar2 + pfVar9[6] * fVar3 + pfVar9[9];
      local_ac = pfVar9[1] * fVar2 + pfVar9[4] * fVar1 + pfVar9[7] * fVar3 + pfVar9[10];
      local_a8 = pfVar9[2] * fVar2 + pfVar9[5] * fVar1 + pfVar9[8] * fVar3 + pfVar9[0xb];
    }
  }
  else {
    if ((iVar10 != 4) && (iVar10 != 5)) goto LAB_0097a901;
    if ((char)in_ECX[0x25] != '\0') {
      Interp_LerpVec3ByRatio();
    }
    local_b0 = (float)in_ECX[0x28];
    local_ac = (float)in_ECX[0x29];
    local_a8 = (float)in_ECX[0x2a];
  }
  bVar5 = true;
LAB_0097a901:
  if (*in_ECX == 3) {
    Registry_GetFromHandle();
    local_94 = (float)in_ECX[0x65];
    local_90 = (float)in_ECX[0x66];
    local_8c = (float)in_ECX[0x67];
    Mat3_ToEulerAngles(in_ECX + 0x5c);
    Angle_WrapVec3ToTau();
    bVar11 = false;
    bVar4 = false;
    if ((char)in_ECX[0xca] != '\0') {
      FUN_008b2e70(&local_7c,local_30);
      Math_AsinAtan2(local_30);
      bVar4 = true;
      local_7c = 0.01;
      local_78 = 0.01;
      local_74 = 0x3c23d70a;
      cVar6 = Vec3_NearEqual(&local_94,&local_7c);
      bVar11 = cVar6 == '\0';
      if (((ABS(local_9c - local_6c) <= 0.01) && (ABS(local_a0 - local_70) <= 0.01)) &&
         (iVar10 = Float_NearEqual(local_98,local_68,0x3c23d70a), iVar10 != 0)) {
        bVar4 = false;
      }
    }
    Class_AdvanceTimerWrap(local_64,*(undefined1 *)((int)in_ECX + 0x329));
    FUN_008b2e70(&local_88,local_20);
    Math_AsinAtan2(local_20);
    local_c0 = local_88;
    local_bc = local_84;
    local_b8 = local_80;
    if (bVar11) {
      local_c0 = local_88 * 0.050000012 + local_94 * 0.95;
      local_bc = local_84 * 0.050000012 + local_90 * 0.95;
      local_b8 = local_80 * 0.050000012 + local_8c * 0.95;
    }
    if (bVar4) {
      local_88 = local_a0;
      local_84 = local_9c;
      local_80 = local_98;
      Vec3_LerpAnglesWrapped(&local_88,&local_70,0x3f733333);
    }
  }
  else if (in_ECX[1] == 0) {
    Mat3_ToEulerAngles(in_ECX + 0x5c);
  }
  if (bVar5) {
    if (((local_b0 == local_c0) && (local_ac == local_bc)) && (local_a8 == local_b8)) {
      Mat3_ToEulerAngles(in_ECX + 0x5c);
    }
    else {
      local_88 = local_b0 - local_c0;
      local_84 = local_ac - local_bc;
      local_80 = local_a8 - local_b8;
      Vec3_ToYawPitch(&local_88);
      local_9c = local_78;
      local_a0 = -0.0 - local_7c;
      local_98 = 0.0;
    }
  }
  if ((in_ECX[1] == 5) && ((float)in_ECX[0x27] <= (float)in_ECX[0x26])) {
    in_ECX[1] = 0;
  }
  if ((char)in_ECX[0x8c] != '\0') {
    if ((char)in_ECX[0x8d] != '\0') {
      Lerp_ByRatioClamped();
    }
    local_a0 = (float)in_ECX[0x90];
  }
  if (*(char *)((int)in_ECX + 0x231) != '\0') {
    if ((char)in_ECX[0x99] != '\0') {
      Lerp_ByRatioClamped();
    }
    local_9c = (float)in_ECX[0x9c];
  }
  if (*(char *)((int)in_ECX + 0x232) != '\0') {
    if ((char)in_ECX[0xa5] != '\0') {
      Lerp_ByRatioClamped();
    }
    local_98 = (float)in_ECX[0xa8];
  }
  in_ECX[0x10] = (int)local_c0;
  in_ECX[0x11] = (int)local_bc;
  in_ECX[0x12] = (int)local_b8;
  in_ECX[0xd] = (int)local_b0;
  in_ECX[0xe] = (int)local_ac;
  in_ECX[0xf] = (int)local_a8;
  local_60 = 0x3f800000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3f800000;
  Mat3_SetFromEulerAngles(&local_a0);
  local_3c = local_c0;
  local_38 = local_bc;
  local_34 = local_b8;
  Struct_Copy12Dwords(&local_60);
  return;
}



// 0097aee0  Anim_UpdateStateTimer

/* AI guess (low): Anim_UpdateState - state 1/2 timer check to state 0/3
   AI guess (low): Anim_UpdateStateTimer - Timer state check transitions to idle state
   AI name (med): timer state check transitions to idle state */

void Anim_UpdateStateTimer(void)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[0x28] == 2) || (in_ECX[0x28] == 1)) {
    if (ABS((float)in_ECX[0xc]) <= 0.0001) {
      *in_ECX = 0;
      in_ECX[0x28] = 0;
      return;
    }
    in_ECX[0x28] = 3;
  }
  return;
}



// 0097b050  Obj_GetStatePointer

/* AI name (med): returns offset pointer chosen by state value */

int Obj_GetStatePointer(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    iVar3 = Handle_ResolveObject();
    cVar1 = Tree_IsAncestorOf(DAT_01279b34);
    iVar2 = iVar3 + 0xf0;
    if (cVar1 == '\0') {
      iVar2 = iVar3 + 0x90;
    }
    return iVar2;
  }
  if (*(int *)(in_ECX + 8) == 2) {
    iVar2 = Handle_ResolveSlotD();
    return iVar2 + 0x10;
  }
  return 0;
}



// 0097b0a0  Mat_GetEntityTransform

/* AI name (med): returns entity transform or identity default */

undefined4 * Mat_GetEntityTransform(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  float local_70;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 8) == 1) {
    iVar7 = Handle_ResolveObject();
    cVar5 = Tree_IsAncestorOf(DAT_01279b34);
    if (cVar5 == '\0') {
      Obj_CopyState12(iVar7 + 0x90);
      return param_1;
    }
    Mat34_InvertRigid(&local_70,iVar7 + 0xf0);
    fVar1 = *(float *)(iVar7 + 0x90);
    fVar2 = *(float *)(iVar7 + 0x9c);
    fVar3 = *(float *)(iVar7 + 0xa8);
    local_40 = fVar1 * local_70 + fVar2 * local_6c + fVar3 * local_68;
    local_34 = fVar1 * local_64 + fVar2 * local_60 + fVar3 * local_5c;
    local_28 = fVar1 * local_58 + fVar2 * local_54 + fVar3 * local_50;
    fVar4 = *(float *)(iVar7 + 0xac);
    local_1c = fVar1 * local_4c + fVar2 * local_48 + fVar3 * local_44 + *(float *)(iVar7 + 0xb4);
    fVar1 = *(float *)(iVar7 + 0xa0);
    fVar2 = *(float *)(iVar7 + 0x94);
    local_3c = fVar1 * local_6c + fVar2 * local_70 + fVar4 * local_68;
    local_30 = fVar1 * local_60 + fVar2 * local_64 + fVar4 * local_5c;
    local_24 = fVar1 * local_54 + fVar2 * local_58 + fVar4 * local_50;
    fVar3 = *(float *)(iVar7 + 0xb0);
    local_18 = fVar1 * local_48 + fVar2 * local_4c + fVar4 * local_44 + *(float *)(iVar7 + 0xb8);
    fVar1 = *(float *)(iVar7 + 0xa4);
    fVar2 = *(float *)(iVar7 + 0x98);
    local_38 = fVar1 * local_6c + fVar2 * local_70 + fVar3 * local_68;
    local_2c = fVar1 * local_60 + fVar2 * local_64 + fVar3 * local_5c;
    local_20 = fVar1 * local_54 + fVar2 * local_58 + fVar3 * local_50;
    local_14 = fVar1 * local_48 + fVar2 * local_4c + fVar3 * local_44 + *(float *)(iVar7 + 0xbc);
    Obj_CopyState12(&local_40);
    return param_1;
  }
  if (*(int *)(in_ECX + 8) == 2) {
    Handle_ResolveSlotD();
    Table_GetEntryField_00528970();
    uVar6 = Class_GetCurrentRowPtr();
    Obj_CopyState12(uVar6);
    return param_1;
  }
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return param_1;
}



// 0097b4c0  Event_ForwardByType

/* AI guess (low): Event_ForwardByType - dispatches event by type field
   AI name (med): Dispatches event by type field to object or slot */

void Event_ForwardByType(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    piVar2 = (int *)Handle_ResolveObject();
    cVar1 = Tree_IsAncestorOf(DAT_01279b34);
    if (cVar1 != '\0') {
      Obj_SetMatrix3x4FromArray(param_1);
      return;
    }
    (**(code **)(*piVar2 + 0x58))(param_1);
  }
  else if (*(int *)(in_ECX + 8) == 2) {
    Handle_ResolveSlotD();
    Obj_SetVec12();
    return;
  }
  return;
}



// 0097b520  Anim_AdvanceFadeProgress

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_AdvanceFadeState - float progress update by state value, clamps at 1.0
   AI guess (low): Anim_AdvanceFadeProgress - Advances float progress by state value, clamps at 1
   AI name (med): advances float progress by state value, clamps at 1 */

undefined4 Anim_AdvanceFadeProgress(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float *in_ECX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_74;
  float local_70;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  fVar6 = in_ECX[0x28];
  if (fVar6 == 0.0) {
    return 0;
  }
  if (fVar6 == 1.4013e-45) {
    fVar6 = in_ECX[0xb] * param_1 + *in_ECX;
    *in_ECX = fVar6;
    if (1.0 <= fVar6) {
      in_ECX[0x28] = 2.8026e-45;
      *in_ECX = 1.0;
    }
  }
  else if ((fVar6 == 4.2039e-45) &&
          (fVar6 = *in_ECX - in_ECX[0xc] * param_1, *in_ECX = fVar6, fVar6 <= 0.0)) {
    *in_ECX = 0.0;
    return 0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_bc = DAT_012779b0;
  local_c0 = DAT_012779ac;
  local_c4 = DAT_012779a8;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_60 = DAT_012779a8;
  local_5c = DAT_012779ac;
  local_58 = DAT_012779b0;
  if (in_ECX[5] == 1.4013e-45) {
    iVar3 = Handle_ResolveObject();
    if (iVar3 == 0) {
      return 0;
    }
    fVar6 = in_ECX[9];
    fVar7 = in_ECX[8];
    fVar1 = in_ECX[10];
    local_c4 = *(float *)(iVar3 + 0x9c) * fVar6 + *(float *)(iVar3 + 0x90) * fVar7 +
               *(float *)(iVar3 + 0xa8) * fVar1 + *(float *)(iVar3 + 0xb4);
    local_c0 = *(float *)(iVar3 + 0xa0) * fVar6 + *(float *)(iVar3 + 0x94) * fVar7 +
               *(float *)(iVar3 + 0xac) * fVar1 + *(float *)(iVar3 + 0xb8);
    local_bc = *(float *)(iVar3 + 0xa4) * fVar6 + *(float *)(iVar3 + 0x98) * fVar7 +
               *(float *)(iVar3 + 0xb0) * fVar1;
    fVar6 = *(float *)(iVar3 + 0xbc);
  }
  else {
    if (in_ECX[5] != 2.8026e-45) goto LAB_0097b8b2;
    iVar3 = Handle_ResolveSlotD();
    if (iVar3 == 0) {
      return 0;
    }
    Mat4_MultiplyByLookup(&local_b0);
    fVar6 = in_ECX[8];
    fVar7 = in_ECX[9];
    fVar1 = in_ECX[10];
    local_c4 = fVar6 * local_b0 + local_a4 * fVar7 + fVar1 * local_98 + local_8c;
    local_c0 = fVar6 * local_ac + local_a0 * fVar7 + fVar1 * local_94 + local_88;
    local_bc = local_a8 * fVar6 + local_9c * fVar7 + fVar1 * local_90;
    fVar6 = local_84;
  }
  local_bc = local_bc + fVar6;
LAB_0097b8b2:
  Mat_GetEntityTransform(&local_b0);
  local_60 = (((local_ac * local_c0 + local_b0 * local_c4 + local_a8 * local_bc) -
              local_8c * local_b0) - local_88 * local_ac) - local_84 * local_a8;
  local_5c = (((local_a0 * local_c0 + local_a4 * local_c4 + local_9c * local_bc) -
              local_8c * local_a4) - local_88 * local_a0) - local_84 * local_9c;
  local_58 = (((local_94 * local_c0 + local_98 * local_c4 + local_90 * local_bc) -
              local_8c * local_98) - local_88 * local_94) - local_84 * local_90;
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  cVar2 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
  if (cVar2 == '\0') {
    Vec3_ToYawPitch(&local_60);
    fVar5 = (float10)Math_WrapAngle2Pi(local_70);
    local_70 = (float)fVar5;
    fVar5 = (float10)Math_WrapAngle2Pi(local_6c);
    local_6c = (float)fVar5;
    fVar6 = local_70 - in_ECX[0x16];
    local_c0 = local_6c - in_ECX[0x17];
    Angle_WrapVec3ToTau();
    fVar7 = (-0.0 - in_ECX[0xe]) * param_1;
    fVar1 = in_ECX[0xe] * param_1;
    if (fVar7 <= local_c0) {
      if (fVar1 < local_c0) {
        local_c0 = fVar1;
      }
    }
    else {
      local_c0 = fVar7;
    }
    fVar7 = (-0.0 - in_ECX[0xd]) * param_1;
    param_1 = in_ECX[0xd] * param_1;
    if (fVar7 <= fVar6) {
      if (param_1 < fVar6) {
        fVar6 = param_1;
      }
    }
    else {
      fVar6 = fVar7;
    }
    fVar5 = (float10)Math_WrapAngle2Pi(in_ECX[0x16] + fVar6);
    fVar6 = (float)fVar5;
    in_ECX[0x16] = fVar6;
    fVar5 = (float10)Math_WrapAngle2Pi(in_ECX[0x17] + local_c0);
    fVar7 = (float)fVar5;
    in_ECX[0x17] = fVar7;
    if (in_ECX[0x10] <= fVar6) {
      if (in_ECX[0x13] < fVar6) {
        fVar6 = in_ECX[0x13];
      }
    }
    else {
      fVar6 = in_ECX[0x10];
    }
    in_ECX[0x16] = fVar6;
    if (in_ECX[0x11] <= fVar7) {
      if (in_ECX[0x14] < fVar7) {
        fVar7 = in_ECX[0x14];
      }
    }
    else {
      fVar7 = in_ECX[0x11];
    }
    in_ECX[0x17] = fVar7;
  }
  pfVar4 = (float *)Obj_GetStatePointer();
  local_b0 = *pfVar4;
  local_ac = pfVar4[1];
  local_a8 = pfVar4[2];
  local_a4 = pfVar4[3];
  local_a0 = pfVar4[4];
  local_9c = pfVar4[5];
  local_98 = pfVar4[6];
  local_94 = pfVar4[7];
  local_90 = pfVar4[8];
  local_8c = pfVar4[9];
  local_88 = pfVar4[10];
  local_84 = pfVar4[0xb];
  local_70 = in_ECX[0x16];
  local_6c = in_ECX[0x17];
  local_68 = 0.0;
  Quat_FromEulerAngles(&local_70);
  Matrix3x3_ToQuaternion(&local_b0);
  Quat_Slerp(local_20,&local_60,*in_ECX);
  local_2c = local_8c;
  local_28 = local_88;
  local_24 = local_84;
  fVar6 = local_6c * local_6c;
  local_30 = local_68 * local_68;
  local_50 = ((local_70 * local_70 + local_64 * local_64) - fVar6) - local_30;
  local_44 = (local_6c * local_70 - local_64 * local_68) * 2.0;
  local_38 = (local_64 * local_6c + local_68 * local_70) * 2.0;
  local_4c = (local_64 * local_68 + local_6c * local_70) * 2.0;
  fVar7 = local_64 * local_64 - local_70 * local_70;
  local_40 = (fVar6 + fVar7) - local_30;
  local_34 = (local_68 * local_6c - local_64 * local_70) * 2.0;
  local_48 = (local_68 * local_70 - local_64 * local_6c) * 2.0;
  local_3c = (local_64 * local_70 + local_68 * local_6c) * 2.0;
  local_30 = (fVar7 - fVar6) + local_30;
  local_74 = local_60 * local_60;
  fVar6 = local_5c * local_5c;
  fVar7 = local_58 * local_58;
  local_b0 = ((local_74 + local_54 * local_54) - fVar6) - fVar7;
  local_a4 = (local_5c * local_60 - local_54 * local_58) * 2.0;
  fVar1 = local_54 * local_54 - local_74;
  local_a0 = (fVar6 + fVar1) - fVar7;
  local_94 = (local_58 * local_5c - local_54 * local_60) * 2.0;
  local_a8 = (local_58 * local_60 - local_54 * local_5c) * 2.0;
  in_ECX[0x1d] = (local_54 * local_58 + local_5c * local_60) * 2.0;
  in_ECX[0x1c] = local_b0;
  in_ECX[0x1e] = local_a8;
  in_ECX[0x1f] = local_a4;
  in_ECX[0x20] = local_a0;
  in_ECX[0x21] = (local_54 * local_60 + local_58 * local_5c) * 2.0;
  in_ECX[0x24] = (fVar1 - fVar6) + fVar7;
  in_ECX[0x22] = (local_54 * local_5c + local_58 * local_60) * 2.0;
  in_ECX[0x23] = local_94;
  in_ECX[0x25] = local_8c;
  in_ECX[0x26] = local_88;
  in_ECX[0x27] = local_84;
  Event_ForwardByType(&local_50);
  return 1;
}



// 0097c240  Anim_UpdateStateAngles

/* AI name (med): state machine updates angle wrap */

void Anim_UpdateStateAngles(void)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (in_ECX[2] == 1) {
    iVar5 = Handle_ResolveObject();
    cVar3 = Tree_IsAncestorOf(DAT_01279b34);
    iVar4 = iVar5 + 0xf0;
    if (cVar3 == '\0') {
      iVar4 = iVar5 + 0x90;
    }
  }
  else if (in_ECX[2] == 2) {
    iVar4 = Handle_ResolveSlotD();
    iVar4 = iVar4 + 0x10;
  }
  else {
    iVar4 = 0;
  }
  Mat3x4_CopyFromBlock(iVar4);
  pfVar1 = (float *)(in_ECX + 0x16);
  if (in_ECX[0x28] == 0) {
    local_c = in_ECX[0x22];
    local_8 = in_ECX[0x23];
    local_4 = in_ECX[0x24];
    Vec3_ToYawPitch(&local_c);
    fVar2 = *pfVar1;
    *pfVar1 = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                  6.2831855) * 6.2831855;
    fVar2 = (float)in_ECX[0x17];
    in_ECX[0x17] = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                       6.2831855) * 6.2831855;
    in_ECX[0x28] = 1;
    if (ABS((float)in_ECX[0xb]) <= 0.0001) {
      *in_ECX = 0x3f800000;
      in_ECX[0x28] = 2;
      return;
    }
  }
  else if (in_ECX[0x28] == 3) {
    *in_ECX = 0x3f800000;
    in_ECX[0x28] = 2;
    fVar2 = *pfVar1;
    *pfVar1 = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                  6.2831855) * 6.2831855;
    fVar2 = (float)in_ECX[0x17];
    in_ECX[0x17] = fVar2 - (float)(int)(((float)((uint)fVar2 & 0xc0490fdb | 0x40490fdb) + fVar2) /
                                       6.2831855) * 6.2831855;
  }
  return;
}



// 0097c4a0  Transform_SetFromAxes

/* AI name (med): Builds transform from three axes and scales */

void Transform_SetFromAxes
               (int *param_1,float param_2,float param_3,undefined4 *param_4,undefined4 *param_5,
               undefined4 *param_6)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x28] = 0;
  if (0.0001 < ABS(param_2)) {
    in_ECX[0xb] = 1.0 / param_2;
  }
  if (0.0001 < ABS(param_3)) {
    in_ECX[0xc] = 1.0 / param_3;
  }
  in_ECX[0xd] = *param_4;
  in_ECX[0xe] = param_4[1];
  in_ECX[0xf] = param_4[2];
  in_ECX[0x10] = *param_5;
  in_ECX[0x11] = param_5[1];
  in_ECX[0x12] = param_5[2];
  in_ECX[0x13] = *param_6;
  in_ECX[0x14] = param_6[1];
  in_ECX[0x15] = param_6[2];
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  Anim_UpdateStateAngles();
  return;
}



// 0097c5c0  Obj_InitWithPairRefsKind1

/* AI guess (low): Obj_InitWithPairRefs - Zeroes fields, stores refs from two params, calls init
   helper
   AI guess (low): Obj_InitWithPairRefsKind1 - Zeroes fields, stores two refs, calls transform init
   AI name (med): zeroes fields, stores two refs, calls transform init */

void Obj_InitWithPairRefsKind1
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bb7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// 0097c690  Obj_InitWithParams

/* AI name (med): zeroes fields, sets references, calls 0097c4a0 */

void Obj_InitWithParams(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bbab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// 0097c760  Obj_InitWithPairRefsKind2

/* AI guess (low): Wrap_0097c4a0 - Calls FUN_0097c4a0 only
   AI guess (low): Obj_InitWithPairRefsKind2 - Zeroes fields, stores refs with kind 2, transform
   init
   AI name (med): zeroes fields, stores refs with kind 2, transform init */

void Obj_InitWithPairRefsKind2
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bbdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 2;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// 0097c830  Obj_InitWithPairRefsKind3

/* AI guess (low): Init_ObjectFromParams - zeroes fields, copies params, calls init helper
   AI guess (low): Obj_InitWithPairRefsKind3 - Zeroes fields, stores refs with kind 2, transform
   init
   AI name (med): zeroes fields, stores refs with kind 2 layout, transform init */

void Obj_InitWithPairRefsKind3
               (undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bc0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 2;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  Transform_SetFromAxes(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// 0097c970  Compare_StateDiffers

/* AI name (med): returns 1 if any compared field differs */

undefined4 Compare_StateDiffers(int *param_1)

{
  int *in_ECX;
  
  if (((((*(char *)((int)in_ECX + 5) == *(char *)((int)param_1 + 5)) && (*in_ECX == *param_1)) &&
       (*(char *)((int)in_ECX + 6) == *(char *)((int)param_1 + 6))) &&
      ((((*(char *)((int)in_ECX + 7) == *(char *)((int)param_1 + 7) &&
         ((char)in_ECX[2] == (char)param_1[2])) &&
        (((char)in_ECX[1] == (char)param_1[1] &&
         ((*(char *)((int)in_ECX + 9) == *(char *)((int)param_1 + 9) &&
          (*(char *)((int)in_ECX + 10) == *(char *)((int)param_1 + 10))))))) &&
       (*(char *)((int)in_ECX + 0xb) == *(char *)((int)param_1 + 0xb))))) &&
     ((((char)in_ECX[3] == (char)param_1[3] &&
       (*(char *)((int)in_ECX + 0xd) == *(char *)((int)param_1 + 0xd))) &&
      (*(char *)((int)in_ECX + 0xe) == *(char *)((int)param_1 + 0xe))))) {
    return 0;
  }
  return 1;
}



// 0097c9e0  Struct_CopyRecord11Byte

/* AI name (med): copies 11-byte record field by field */

void Struct_CopyRecord11Byte(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  *in_ECX = *param_1;
  *(undefined1 *)((int)in_ECX + 6) = *(undefined1 *)((int)param_1 + 6);
  *(undefined1 *)((int)in_ECX + 7) = *(undefined1 *)((int)param_1 + 7);
  *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)in_ECX + 9) = *(undefined1 *)((int)param_1 + 9);
  *(undefined1 *)((int)in_ECX + 10) = *(undefined1 *)((int)param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0xb) = *(undefined1 *)((int)param_1 + 0xb);
  *(undefined1 *)(in_ECX + 3) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)in_ECX + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined1 *)((int)in_ECX + 0xe) = *(undefined1 *)((int)param_1 + 0xe);
  return;
}



// 0097ca70  Key_CompareNotEqual

/* AI name (med): compares multi-field key, returns 0 if equal */

undefined4 Key_CompareNotEqual(int *param_1)

{
  int *in_ECX;
  
  if (((((*(char *)((int)in_ECX + 0x13) == *(char *)((int)param_1 + 0x13)) && (*in_ECX == *param_1))
       && (in_ECX[1] == param_1[1])) &&
      ((((char)in_ECX[5] == (char)param_1[5] &&
        (*(char *)((int)in_ECX + 0x15) == *(char *)((int)param_1 + 0x15))) &&
       ((*(char *)((int)in_ECX + 0x16) == *(char *)((int)param_1 + 0x16) &&
        ((in_ECX[2] == param_1[2] &&
         (*(char *)((int)in_ECX + 0x17) == *(char *)((int)param_1 + 0x17))))))))) &&
     (((char)in_ECX[6] == (char)param_1[6] &&
      (((((*(char *)((int)in_ECX + 0x19) == *(char *)((int)param_1 + 0x19) &&
          (*(char *)((int)in_ECX + 0x1a) == *(char *)((int)param_1 + 0x1a))) &&
         (in_ECX[3] == param_1[3])) &&
        ((*(char *)((int)in_ECX + 0x1b) == *(char *)((int)param_1 + 0x1b) &&
         ((char)in_ECX[4] == (char)param_1[4])))) &&
       ((*(char *)((int)in_ECX + 0x11) == *(char *)((int)param_1 + 0x11) &&
        (*(char *)((int)in_ECX + 0x12) == *(char *)((int)param_1 + 0x12))))))))) {
    return 0;
  }
  return 1;
}



// 0097cb00  Struct_CopyByteFields

/* AI guess (low): Struct_CopyByteFields - Copies struct fields including single byte fields
   AI name (med): copies struct fields including single byte fields */

void Struct_CopyByteFields(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x13) = *(undefined1 *)((int)param_1 + 0x13);
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)in_ECX + 0x15) = *(undefined1 *)((int)param_1 + 0x15);
  *(undefined1 *)((int)in_ECX + 0x16) = *(undefined1 *)((int)param_1 + 0x16);
  in_ECX[2] = param_1[2];
  *(undefined1 *)((int)in_ECX + 0x17) = *(undefined1 *)((int)param_1 + 0x17);
  *(undefined1 *)(in_ECX + 6) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)in_ECX + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)in_ECX + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  in_ECX[3] = param_1[3];
  *(undefined1 *)((int)in_ECX + 0x1b) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  return;
}



// 0097cc90  sr::BipedPositionUpdate::vf0E

int __thiscall sr::BipedPositionUpdate::vf0E(BipedPositionUpdate *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = NetUpdate::vf0E((NetUpdate *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



// 0097ccb0  sr::BipedPositionUpdate::vf0A

void __thiscall sr::BipedPositionUpdate::vf0A(BipedPositionUpdate *this,int param_2)

{
  uint uVar1;
  BipedPositionUpdate *pBVar2;
  BipedPositionUpdate *pBVar3;
  
  uVar1 = 0;
  pBVar2 = this + 0x2c9;
  pBVar3 = this + 0x1e8;
  do {
    if (*(int *)pBVar3 == param_2) {
      this[uVar1 + 0x70] = (BipedPositionUpdate)0x0;
      *pBVar2 = (BipedPositionUpdate)0x1;
    }
    uVar1 = uVar1 + 1;
    pBVar3 = pBVar3 + 4;
    pBVar2 = pBVar2 + 0x20;
  } while (uVar1 < 0x20);
  return;
}



// 0097cd00  sr::BipedCombatUpdate::vf10

char * __thiscall sr::BipedCombatUpdate::vf10(void)

{
  return "BipedCombatUpdate";
}



// 0097cd10  sr::BipedCombatUpdate::vf11

undefined4 __thiscall sr::BipedCombatUpdate::vf11(void)

{
  return 1;
}



// 0097cd20  sr::BipedCombatUpdate::vf13

undefined4 __thiscall sr::BipedCombatUpdate::vf13(void)

{
  return 0xe;
}



// 0097cd30  sr::BipedCombatUpdate::vf14

undefined4 __thiscall sr::BipedCombatUpdate::vf14(void)

{
  return 0x20;
}



// 0097cd40  sr::BipedCombatUpdate::vf0F

undefined1 __thiscall sr::BipedCombatUpdate::vf0F(BipedCombatUpdate *this)

{
  undefined1 uVar1;
  
  if (this[0x27d] == (BipedCombatUpdate)0x0) {
    uVar1 = NetUpdate::vf0F();
    return uVar1;
  }
  return 0;
}



// 0097cd70  sr::BipedVisualUpdate::vf10

char * __thiscall sr::BipedVisualUpdate::vf10(void)

{
  return "BipedVisualUpdate";
}



// 0097cd80  sr::BipedVisualUpdate::vf11

undefined4 __thiscall sr::BipedVisualUpdate::vf11(void)

{
  return 2;
}



// 0097cd90  sr::BipedVisualUpdate::vf13

undefined4 __thiscall sr::BipedVisualUpdate::vf13(void)

{
  return 0xf;
}



// 0097cda0  sr::BipedVisualUpdate::vf14

undefined4 __thiscall sr::BipedVisualUpdate::vf14(void)

{
  return 0x60;
}



// 0097cdb0  sr::CollidablePositionUpdate::vf0A

void __thiscall sr::CollidablePositionUpdate::vf0A(CollidablePositionUpdate *this,int param_2)

{
  uint uVar1;
  CollidablePositionUpdate *pCVar2;
  CollidablePositionUpdate *pCVar3;
  
  uVar1 = 0;
  pCVar2 = this + 0x2c8;
  pCVar3 = this + 0x1e8;
  do {
    if (*(int *)pCVar3 == param_2) {
      this[uVar1 + 0x70] = (CollidablePositionUpdate)0x0;
      *pCVar2 = (CollidablePositionUpdate)0x1;
    }
    uVar1 = uVar1 + 1;
    pCVar3 = pCVar3 + 4;
    pCVar2 = pCVar2 + 0x20;
  } while (uVar1 < 0x20);
  return;
}



// 0097cdf0  sr::CollidablePositionUpdate::vf16

void __thiscall sr::CollidablePositionUpdate::vf16(CollidablePositionUpdate *this)

{
  if (*(int *)(this + 0x60) != 0) {
    if (this[0x6c8] == (CollidablePositionUpdate)0x0) {
      NetUpdate::vf16();
      return;
    }
    *(undefined4 *)(this + 0x60) = DAT_0110447c;
  }
  return;
}



// 0097ce20  sr::ObjectDamageUpdate::vf10

char * __thiscall sr::ObjectDamageUpdate::vf10(void)

{
  return "ObjectDamageUpdate";
}



// 0097ce30  sr::ObjectDamageUpdate::vf11

undefined4 __thiscall sr::ObjectDamageUpdate::vf11(void)

{
  return 6;
}



// 0097ce40  sr::ObjectDamageUpdate::vf13

undefined4 __thiscall sr::ObjectDamageUpdate::vf13(void)

{
  return 0x17;
}



// 0097ce50  sr::ObjectDamageUpdate::vf14

undefined4 __thiscall sr::ObjectDamageUpdate::vf14(void)

{
  return 0x20;
}



// 0097ce60  sr::ObjectDamageUpdate::vf0A

void __thiscall sr::ObjectDamageUpdate::vf0A(ObjectDamageUpdate *this,int param_2)

{
  uint uVar1;
  ObjectDamageUpdate *pOVar2;
  
  uVar1 = 0;
  pOVar2 = this + 0x1e8;
  do {
    if (*(int *)pOVar2 == param_2) {
      this[uVar1 + 0x70] = (ObjectDamageUpdate)0x0;
      *(undefined4 *)(this + uVar1 * 4 + 0x288) = 0;
      return;
    }
    uVar1 = uVar1 + 1;
    pOVar2 = pOVar2 + 4;
  } while (uVar1 < 0x20);
  return;
}



// 0097ceb0  sr::SimpleObjectDamageUpdate::vf10

char * __thiscall sr::SimpleObjectDamageUpdate::vf10(void)

{
  return "SimpleObjectDamageUpdate";
}



// 0097cec0  sr::SimpleObjectDamageUpdate::vf11

undefined4 __thiscall sr::SimpleObjectDamageUpdate::vf11(void)

{
  return 7;
}



// 0097ced0  sr::SimpleObjectDamageUpdate::vf13

undefined4 __thiscall sr::SimpleObjectDamageUpdate::vf13(void)

{
  return 0x16;
}



// 0097cee0  sr::SimpleObjectDamageUpdate::vf14

undefined4 __thiscall sr::SimpleObjectDamageUpdate::vf14(void)

{
  return 4;
}



// 0097cef0  sr::SimpleObjectDamageUpdate::vf1A

SimpleObjectDamageUpdate __thiscall
sr::SimpleObjectDamageUpdate::vf1A(SimpleObjectDamageUpdate *this)

{
  return this[0x27a];
}



// 0097cf00  sr::SimpleObjectDamageUpdate::vf19

SimpleObjectDamageUpdate __thiscall
sr::SimpleObjectDamageUpdate::vf19(SimpleObjectDamageUpdate *this)

{
  return this[0x27a];
}



// 0097d560  Table_GetEntryField_0097d560

/* AI name (med): table lookup returning entry value */

undefined4 Table_GetEntryField_0097d560(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097d5b0  sr::BipedPositionUpdate::vf16

void __thiscall sr::BipedPositionUpdate::vf16(BipedPositionUpdate *this,int param_2)

{
  if (*(int *)(this + 0x60) != 0) {
    if (this[*(int *)(param_2 + 0x50) * 0x20 + 0x2c8] != (BipedPositionUpdate)0x0) {
      NetUpdate::vf16();
      return;
    }
    *(undefined4 *)(this + 0x60) = DAT_01104478;
  }
  return;
}



// 0097d5e0  sr::BipedCombatUpdate::ctor_dtor

BipedCombatUpdate * __thiscall
sr::BipedCombatUpdate::ctor_dtor
          (BipedCombatUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,1,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  this[0x27d] = (BipedCombatUpdate)0x0;
  *(undefined4 *)(this + 0x278) = 0;
  this[0x27e] = (BipedCombatUpdate)0x0;
  this[0x27f] = (BipedCombatUpdate)0x0;
  this[0x280] = (BipedCombatUpdate)0x0;
  this[0x27c] = (BipedCombatUpdate)0x0;
  this[0x281] = (BipedCombatUpdate)0x0;
  this[0x282] = (BipedCombatUpdate)0x0;
  this[0x283] = (BipedCombatUpdate)0x0;
  this[0x284] = (BipedCombatUpdate)0x0;
  this[0x285] = (BipedCombatUpdate)0x0;
  this[0x286] = (BipedCombatUpdate)0x0;
  this[0x288] = (BipedCombatUpdate)0x0;
  *(undefined8 *)(this + 0x289) = 0;
  *(undefined8 *)(this + 0x291) = 0;
  *(undefined8 *)(this + 0x299) = 0;
  *(undefined8 *)(this + 0x2a1) = 0;
  return this;
}



// 0097d680  sr::BipedCombatUpdate::vf00

BipedCombatUpdate * __thiscall sr::BipedCombatUpdate::vf00(BipedCombatUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0097d6b0  Registry_GetFromField400

/* AI name (med): returns table value for stored handle */

undefined4 Registry_GetFromField400(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097d700  sr::BipedVisualUpdate::ctor_dtor

BipedVisualUpdate * __thiscall
sr::BipedVisualUpdate::ctor_dtor
          (BipedVisualUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,2,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  this[0x28b] = (BipedVisualUpdate)0x0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  this[0x28c] = (BipedVisualUpdate)0x0;
  this[0x28d] = (BipedVisualUpdate)0x0;
  this[0x28e] = (BipedVisualUpdate)0x0;
  *(undefined4 *)(this + 0x280) = 0;
  this[0x28f] = (BipedVisualUpdate)0x0;
  this[0x290] = (BipedVisualUpdate)0x0;
  this[0x291] = (BipedVisualUpdate)0x0;
  this[0x292] = (BipedVisualUpdate)0x0;
  *(undefined4 *)(this + 0x284) = 0;
  this[0x288] = (BipedVisualUpdate)0x0;
  this[0x289] = (BipedVisualUpdate)0x0;
  this[0x28a] = (BipedVisualUpdate)0x0;
  return this;
}



// 0097d790  sr::BipedVisualUpdate::vf00

BipedVisualUpdate * __thiscall sr::BipedVisualUpdate::vf00(BipedVisualUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0097d7c0  Table_LookupByKey16

/* AI name (med): same body as 004cae70 */

undefined4 Table_LookupByKey16(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097d810  Table_LookupValueByKey4

/* AI name (med): looks up value by low 16 bits of key */

undefined4 Table_LookupValueByKey4(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097d860  sr::CollidablePositionUpdate::vf0E

int __thiscall sr::CollidablePositionUpdate::vf0E(CollidablePositionUpdate *this,int param_2)

{
  if (*(int *)(this + *(int *)(param_2 + 0x50) * 0x20 + 0x2d8) == *(int *)(this + 0x6c0)) {
    return *(int *)(this + 0x1d4) + 1;
  }
  return *(int *)(this + 0x1d4) + 8;
}



// 0097d890  sr::CollidablePositionUpdate::vf0F

undefined4 __thiscall
sr::CollidablePositionUpdate::vf0F(CollidablePositionUpdate *this,double *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  CollidablePositionUpdate *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_b2 [102];
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e6bc46;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if (-0.05 < (*param_2 - *(double *)(this + *(int *)(param_2 + 10) * 8 + 0x90)) -
              (double)*(float *)(&DAT_01959828 + param_3 * 4)) {
    pCVar4 = this + (*(int *)(param_2 + 10) + 0x16) * 0x20;
    iVar2 = Table_LookupValueByKey4(DAT_01106d90 ^ (uint)(auStack_b2 + -0xe));
    if (iVar2 != 0) {
      if (*(int *)pCVar4 == 0) {
        iVar2 = std::bad_alloc::ctor_dtor(0x100);
        local_44 = 0;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          uVar9 = 0x3dcccccd;
          uVar8 = 0x3b03126f3dcccccd;
          uVar7 = 0x3d086595;
          uVar5 = SUB84(*param_2,0);
          uVar6 = (undefined4)((ulonglong)*param_2 >> 0x20);
          uVar3 = Singleton_GetGlobalTable(uVar5,uVar6,0x3d086595,0x3dcccccd,0x3b03126f,0x3dcccccd);
          iVar2 = Anim_InitPoseState(this + 0x28c,uVar3,uVar5,uVar6,uVar7,uVar8,uVar9);
        }
        local_44 = 0xffffffff;
        *(int *)pCVar4 = iVar2;
        iVar2 = std::bad_alloc::ctor_dtor(0x100);
        local_44 = 1;
        if (iVar2 != 0) {
          uVar9 = 0x3dcccccd;
          uVar8 = 0x38d1b7173dcccccd;
          uVar7 = 0x3d086595;
          uVar5 = SUB84(*param_2,0);
          uVar6 = (undefined4)((ulonglong)*param_2 >> 0x20);
          uVar3 = Global_GetStaticBuffer(uVar5,uVar6,0x3d086595,0x3dcccccd,0x38d1b717,0x3dcccccd);
          iVar2 = Obj_InitFromRectAndParams(this + 0x2a0,uVar3,uVar5,uVar6,uVar7,uVar8,uVar9);
          *(int *)(pCVar4 + 4) = iVar2;
          ExceptionList = local_4c;
          return 1;
        }
        *(int *)(pCVar4 + 4) = 0;
      }
      else if ((pCVar4[8] == (CollidablePositionUpdate)0x0) &&
              (*(int *)(pCVar4 + 0x18) == *(int *)(this + 0x6c0))) {
        uVar3 = Singleton_GetGlobalTable();
        cVar1 = Phys_CheckMotionThreshold
                          (SUB84(*param_2,0),(int)((ulonglong)*param_2 >> 0x20),this + 0x28c,0,uVar3
                          );
        if ((cVar1 == '\0') &&
           (cVar1 = Anim_ShouldUpdateByTime(*param_2,this + 0x2a0), cVar1 == '\0')) {
          ExceptionList = local_4c;
          return 0;
        }
      }
      ExceptionList = local_4c;
      return 1;
    }
  }
  ExceptionList = local_4c;
  return 0;
}



// 0097da80  sr::ObjectDamageUpdate::vf00

ObjectDamageUpdate * __thiscall sr::ObjectDamageUpdate::vf00(ObjectDamageUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0097dab0  Table_LookupByLow16KeyE

/* AI name (med): table lookup by low 16 bits of key */

undefined4 Table_LookupByLow16KeyE(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097db00  sr::ObjectDamageUpdate::vf0F

uint __thiscall sr::ObjectDamageUpdate::vf0F(ObjectDamageUpdate *this,double *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = *(uint *)(param_2 + 10);
  if (this[10] == (ObjectDamageUpdate)0x0) {
LAB_0097db55:
    if (this[uVar2 + 0x70] != (ObjectDamageUpdate)0x0) goto LAB_0097db91;
  }
  else {
    if (*(int *)((int)param_2 + 0x74) == -0x48) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*(int *)((int)param_2 + 0x74) + 0x90);
    }
    if (((*(int *)(this + 0x58) != *piVar3) || (*(int *)(this + 0x5c) != piVar3[1])) ||
       ((*param_2 - *(double *)(this + uVar2 * 8 + 0x90)) - 1.0 <= -0.05)) goto LAB_0097db55;
  }
  iVar1 = uVar2 * 8;
  uVar2 = *(int *)(this + 100) * 3;
  if (-0.05 < (*param_2 - *(double *)(this + iVar1 + 0x90)) -
              (double)*(float *)(&DAT_01959768 + (param_3 + *(int *)(this + 100) * 0xc) * 4)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_0097db91:
  return uVar2 & 0xffffff00;
}



// 0097dba0  sr::ObjectDamageUpdate::vf05

void __thiscall
sr::ObjectDamageUpdate::vf05
          (ObjectDamageUpdate *this,undefined4 param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  uint uVar2;
  
  *(int *)(this + *(int *)(param_4 + 10) * 4 + 0x288) =
       *(int *)(this + *(int *)(param_4 + 10) * 4 + 0x288) + 1;
  uVar2 = 3;
  if (this[10] != (ObjectDamageUpdate)0x0) {
    if (*(int *)((int)param_4 + 0x74) == -0x48) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(*(int *)((int)param_4 + 0x74) + 0x90);
    }
    if ((*(int *)(this + 0x58) == *piVar1) && (*(int *)(this + 0x5c) == piVar1[1])) {
      uVar2 = 5;
    }
  }
  if (uVar2 <= *(uint *)(this + *(int *)(param_4 + 10) * 4 + 0x288)) {
    this[*(int *)(param_4 + 10) + 0x70] = (ObjectDamageUpdate)0x1;
  }
  *(undefined8 *)(this + *(int *)(param_4 + 10) * 8 + 0x90) = *param_4;
  *(undefined4 *)(this + *(int *)(param_4 + 10) * 4 + 0x1e8) = *(undefined4 *)(param_3 + 0x48);
  return;
}



// 0097dc20  sr::ObjectDamageUpdate::vf0B

void __thiscall sr::ObjectDamageUpdate::vf0B(ObjectDamageUpdate *this,int param_2)

{
  *(undefined4 *)(this + *(int *)(param_2 + 0x44) * 4 + 0x288) = 0;
  NetUpdate::vf0B();
  return;
}



// 0097dc40  sr::ObjectDamageUpdate::vf09

void __thiscall sr::ObjectDamageUpdate::vf09(ObjectDamageUpdate *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)Table_LookupByLow16KeyE();
  if (this[0x284] != (ObjectDamageUpdate)0x0) {
    Lerp_ByBitFraction(*(undefined4 *)(this + 0x27c),0,0x3f800000,3,0);
  }
  (**(code **)(*piVar1 + 0x1c8))((float)*(int *)(this + 0x280));
  (**(code **)(*piVar1 + 0x208))(unaff_ESI);
  *(ObjectDamageUpdate *)((int)piVar1 + 0x339) = this[0x285];
  if (this[0x286] != (ObjectDamageUpdate)0x0) {
    (**(code **)(*piVar1 + 0x1cc))();
  }
  return;
}



// 0097dce0  sr::SimpleObjectDamageUpdate::vf00

SimpleObjectDamageUpdate * __thiscall
sr::SimpleObjectDamageUpdate::vf00(SimpleObjectDamageUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0097dd10  Handle_ResolveObject2

/* AI guess (low): Handle_ResolveObject2 - Table lookup by handle, returns object pointer
   AI name (med): Table lookup by handle, returns object pointer */

undefined4 Handle_ResolveObject2(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0097ddd0  Zero_TwoQwords

/* AI guess (low): Zero_TwoQwords - Zeroes two 64-bit values
   AI name (high): Zeroes two 64-bit values */

void Zero_TwoQwords(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// 0097de10  Math_RoundPairToInt

/* AI guess (low): Math_RoundPairToInt - Rounds float pairs to integers with half-offset
   AI guess (low): Math_RoundPairToInt - Rounds float pairs to integers with half offset
   AI name (med): rounds float pairs to integers with half offset */

void Math_RoundPairToInt(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5
                        )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (0.0 <= param_2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (0.0 <= param_3) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (0.0 <= param_4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (0.0 <= param_5) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = CONCAT44((float)(int)((float)(~uVar3 & 0x3f000000 | uVar3 & 0xbf000000) + param_3),
                      (float)(int)((float)(~uVar4 & 0x3f000000 | uVar4 & 0xbf000000) + param_2));
  param_1[1] = CONCAT44((float)(int)((float)(~uVar1 & 0x3f000000 | uVar1 & 0xbf000000) + param_5),
                        (float)(int)((float)(~uVar2 & 0x3f000000 | uVar2 & 0xbf000000) + param_4));
  return;
}



// 0097dfa0  Quant_PackNormalizedShorts

/* AI guess (low): Struct_CopyFields - Copies fields between pointers
   AI name (med): Clamps floats to [-1,1], packs as shorts times 32767 */

void Quant_PackNormalizedShorts(undefined2 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  local_10 = (float)*param_2;
  if (local_10 < -1.0) {
    local_10 = -1.0;
  }
  fStack_c = (float)((ulonglong)*param_2 >> 0x20);
  if (fStack_c < -1.0) {
    fStack_c = -1.0;
  }
  local_8 = (float)param_2[1];
  if (local_8 < -1.0) {
    local_8 = -1.0;
  }
  fStack_4 = (float)((ulonglong)param_2[1] >> 0x20);
  if (fStack_4 < -1.0) {
    fStack_4 = -1.0;
  }
  if (1.0 < local_10) {
    local_10 = 1.0;
  }
  if (1.0 < fStack_c) {
    fStack_c = 1.0;
  }
  if (1.0 < local_8) {
    local_8 = 1.0;
  }
  fVar5 = 1.0;
  if (fStack_4 <= 1.0) {
    fVar5 = fStack_4;
  }
  if (0.0 <= local_10 * 32767.0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (0.0 <= fStack_c * 32767.0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (0.0 <= local_8 * 32767.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (0.0 <= fVar5 * 32767.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  *param_1 = (short)(int)(float)(int)((float)(~uVar4 & 0x3f000000 | uVar4 & 0xbf000000) +
                                     local_10 * 32767.0);
  param_1[1] = (short)(int)(float)(int)((float)(~uVar3 & 0x3f000000 | uVar3 & 0xbf000000) +
                                       fStack_c * 32767.0);
  param_1[2] = (short)(int)(float)(int)((float)(~uVar2 & 0x3f000000 | uVar2 & 0xbf000000) +
                                       local_8 * 32767.0);
  param_1[3] = (short)(int)(float)(int)((float)(~uVar1 & 0x3f000000 | uVar1 & 0xbf000000) +
                                       fVar5 * 32767.0);
  return;
}



// 0097e200  sr::BipedPositionUpdate::vf03

void __thiscall sr::BipedPositionUpdate::vf03(BipedPositionUpdate *this,double *param_2)

{
  BipedPositionUpdate *pBVar1;
  code *pcVar2;
  BipedPositionUpdate BVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  BipedPositionUpdate *pBVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 unaff_EBP;
  float10 fVar10;
  undefined1 uStack00000000;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar4 = (int *)Table_GetEntryField_0097d560();
  BVar3 = (BipedPositionUpdate)(**(code **)(*piVar4 + 0x9c))();
  pBVar1 = this + 0x2ad;
  *pBVar1 = BVar3;
  if (BVar3 == (BipedPositionUpdate)0x0) {
    if (((this[0x6b0] == (BipedPositionUpdate)0x0) || (*(char *)(DAT_01279074 + 0x10d) == '\0')) ||
       (piVar4[0x23] == 0)) {
      BVar3 = (BipedPositionUpdate)Obj_HasActiveSubobject();
      this[0x2ae] = BVar3;
      iVar5 = Handle_ResolveObject();
      fStack_c = *(float *)(iVar5 + 0xb4);
      fStack_8 = *(float *)(iVar5 + 0xb8);
      fStack_4 = *(float *)(iVar5 + 0xbc);
      if (-1200.0 <= fStack_c) {
        if (1200.0 < fStack_c) {
          fStack_c = 1200.0;
        }
      }
      else {
        fStack_c = -1200.0;
      }
      if (-1200.0 <= fStack_8) {
        if (1200.0 < fStack_8) {
          fStack_8 = 1200.0;
        }
      }
      else {
        fStack_8 = -1200.0;
      }
      if (-1200.0 <= fStack_4) {
        if (1200.0 < fStack_4) {
          fStack_4 = 1200.0;
        }
      }
      else {
        fStack_4 = -1200.0;
      }
      uVar6 = Quant_ToBucketIndex(fStack_c,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x280) = uVar6;
      uVar6 = Quant_ToBucketIndex(fStack_8,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x284) = uVar6;
      uVar6 = Quant_ToBucketIndex(fStack_4,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x288) = uVar6;
      fStack_14 = (float)piVar4[0xef];
      if (-3.1415927 <= fStack_14) {
        if (fStack_14 <= 3.1415927) {
          pfVar8 = &fStack_14;
        }
        else {
          pfVar8 = (float *)&param_2;
        }
      }
      else {
        pfVar8 = (float *)&param_2;
      }
      fStack_10 = *pfVar8;
      fStack_14 = (float)piVar4[0xee];
      if (-1.5707964 <= fStack_14) {
        if (fStack_14 <= 1.5707964) {
          pfVar9 = &fStack_14;
        }
        else {
          pfVar9 = (float *)&param_2;
        }
      }
      else {
        pfVar9 = (float *)&param_2;
      }
      param_2 = (double *)*pfVar9;
      uVar6 = Quant_ToBucketIndex(*pfVar8,0xc0490fdb,0x40490fdb,8,1);
      *(undefined4 *)(this + 0x298) = uVar6;
      uVar6 = Quant_ToBucketIndex(param_2,0xbfc90fdb,0x3fc90fdb,7,1);
      *(undefined4 *)(this + 0x2a0) = uVar6;
      fVar10 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x280),0xc4960000,0x44960000,0x12,
                                           1);
      *(float *)(this + 0x28c) = (float)fVar10;
      fVar10 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x284),0xc4960000,0x44960000,0x12,
                                           1);
      *(float *)(this + 0x290) = (float)fVar10;
      fVar10 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x288),0xc4960000,0x44960000,0x12,
                                           1);
      *(float *)(this + 0x294) = (float)fVar10;
      fVar10 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x298),0xc0490fdb,0x40490fdb,8,1);
      *(float *)(this + 0x29c) = (float)fVar10;
      fVar10 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x2a0),0xbfc90fdb,0x3fc90fdb,7,1);
      *(float *)(this + 0x2a4) = (float)fVar10;
      uVar6 = Set_GetValueOrDefault();
      *(undefined4 *)(this + 0x27c) = uVar6;
    }
    else {
      iVar5 = (int)((*param_2 - *(double *)(piVar4[0x23] + 0x30)) * 1000.0);
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      *(int *)(this + 0x2a8) = iVar5;
      iVar5 = piVar4[0x23];
      fStack_c = *(float *)(iVar5 + 0x10);
      fStack_8 = *(float *)(iVar5 + 0x14);
      fStack_4 = *(float *)(iVar5 + 0x18);
      if (-1200.0 <= fStack_c) {
        if (1200.0 < fStack_c) {
          fStack_c = 1200.0;
        }
      }
      else {
        fStack_c = -1200.0;
      }
      if (-1200.0 <= fStack_8) {
        if (1200.0 < fStack_8) {
          fStack_8 = 1200.0;
        }
      }
      else {
        fStack_8 = -1200.0;
      }
      if (-1200.0 <= fStack_4) {
        if (1200.0 < fStack_4) {
          fStack_4 = 1200.0;
        }
      }
      else {
        fStack_4 = -1200.0;
      }
      uVar6 = Quant_ToBucketIndex(fStack_c,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x280) = uVar6;
      uVar6 = Quant_ToBucketIndex(fStack_8,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x284) = uVar6;
      uVar6 = Quant_ToBucketIndex(fStack_4,0xc4960000,0x44960000,0x12,1);
      *(undefined4 *)(this + 0x288) = uVar6;
      *(float *)(this + 0x28c) = fStack_c;
      *(float *)(this + 0x290) = fStack_8;
      *(float *)(this + 0x294) = fStack_4;
      param_2 = *(double **)(piVar4[0x3ec] + 0x30);
      *(double **)(this + 0x29c) = param_2;
      uVar6 = Quant_ToBucketIndex(param_2,0xc0490fdb,0x40490fdb,8,1);
      *(undefined4 *)(this + 0x298) = uVar6;
      param_2 = *(double **)(piVar4[0x3eb] + 0x30);
      uVar6 = Quant_ToBucketIndex(param_2,0xbfc90fdb,0x3fc90fdb,7,1);
      *(undefined4 *)(this + 0x2a0) = uVar6;
      *(double **)(this + 0x2a4) = param_2;
      uVar6 = Set_GetValueOrDefault();
      *(undefined4 *)(this + 0x27c) = uVar6;
      BVar3 = (BipedPositionUpdate)Obj_HasActiveSubobject();
      this[0x2ae] = BVar3;
      if ((char)piVar4[0x3ef] != '\0') {
        pBVar7 = this + 0x2c8;
        iVar5 = 0x20;
        do {
          *pBVar7 = (BipedPositionUpdate)0x1;
          pBVar7 = pBVar7 + 0x20;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      *(undefined1 *)(piVar4 + 0x3ef) = 0;
    }
  }
  pBVar7 = this + 0x198;
  SetFlagOne4();
  (**(code **)(*(int *)pBVar7 + 0xc))(0);
  Buffer_SetPosition(0);
  if (*(int *)(this + 0x19c) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 == (BipedPositionUpdate)0x0) {
    Bitstream_WriteBits(&uStack00000000,0x12);
    Bitstream_WriteBits(&uStack00000000,0x12);
    Bitstream_WriteBits(&uStack00000000,0x12);
    pBVar1 = this + 0x2ae;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar1);
    }
    else {
      Bitset_AppendBit(pBVar1);
    }
    if (*pBVar1 == (BipedPositionUpdate)0x0) {
      Bitstream_WriteBits(&uStack00000000,8);
      Bitstream_WriteBits(&uStack00000000,7);
    }
    Bits_MaskLowAndStore(&uStack00000000,3);
    if ((this[0x6b0] != (BipedPositionUpdate)0x0) && ((char)((uint)unaff_EBP >> 0x18) != '\0')) {
      Bitstream_WriteBits(&uStack00000000,9);
    }
  }
  *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
  pcVar2 = *(code **)(*(int *)pBVar7 + 0x10);
  this[0x272] = (BipedPositionUpdate)0x1;
  (*pcVar2)();
  (**(code **)(*(int *)pBVar7 + 0x14))();
  return;
}



// 0097e940  sr::BipedPositionUpdate::vf08

void __thiscall sr::BipedPositionUpdate::vf08(BipedPositionUpdate *this,int param_2)

{
  BipedPositionUpdate *pBVar1;
  char cVar2;
  float10 fVar3;
  
  cVar2 = *(char *)(DAT_01279074 + 0x10d);
  if (cVar2 != '\0') {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x2ac);
    }
    else {
      Bitset_AppendBit(this + 0x2ac);
    }
  }
  pBVar1 = this + 0x2ad;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 == (BipedPositionUpdate)0x0) {
    BitStream_ReadBitsChecked(this + 0x280,0x12);
    BitStream_ReadBitsChecked(this + 0x284,0x12);
    BitStream_ReadBitsChecked(this + 0x288,0x12);
    pBVar1 = this + 0x2ae;
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pBVar1);
    }
    else {
      Bitset_AppendBit(pBVar1);
    }
    if (*pBVar1 == (BipedPositionUpdate)0x0) {
      BitStream_ReadBitsChecked(this + 0x298,8);
      BitStream_ReadBitsChecked(this + 0x2a0,7);
    }
    Bits_SignExtendFromWidth(this + 0x27c,3);
    if ((this[0x6b0] != (BipedPositionUpdate)0x0) && (cVar2 == '\0')) {
      BitStream_ReadBitsChecked(this + 0x2a8,9);
    }
    fVar3 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x280),0xc4960000,0x44960000,0x12,1);
    *(float *)(this + 0x28c) = (float)fVar3;
    fVar3 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x284),0xc4960000,0x44960000,0x12,1);
    *(float *)(this + 0x290) = (float)fVar3;
    fVar3 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x288),0xc4960000,0x44960000,0x12,1);
    *(float *)(this + 0x294) = (float)fVar3;
    fVar3 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x298),0xc0490fdb,0x40490fdb,8,1);
    *(float *)(this + 0x29c) = (float)fVar3;
    fVar3 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x2a0),0xbfc90fdb,0x3fc90fdb,7,1);
    *(float *)(this + 0x2a4) = (float)fVar3;
  }
  return;
}



// 0097eb30  sr::BipedPositionUpdate::vf09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::BipedPositionUpdate::vf09(BipedPositionUpdate *this,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  undefined4 uVar6;
  undefined1 *local_d0;
  undefined4 local_cc;
  int *local_c8;
  undefined4 uStack_c4;
  undefined1 *local_90;
  int local_8c;
  double local_88;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  iVar4 = DAT_01279074;
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e6bc99;
  local_4c = ExceptionList;
  uStack_c4 = DAT_01106d90 ^ (int)register0x00000010 - 0xc0U;
  ExceptionList = &local_4c;
  local_c8 = (int *)0x97eb69;
  piVar2 = (int *)Table_GetEntryField_0097d560();
  if (this[0x2ad] == (BipedPositionUpdate)0x0) {
    local_88 = *(double *)(param_2 + 0x10);
    if ((this[0x6b0] != (BipedPositionUpdate)0x0) && (*(char *)(iVar4 + 0x10d) == '\0')) {
      dVar5 = (double)*(int *)(this + 0x2a8);
      if (*(int *)(this + 0x2a8) < 0) {
        dVar5 = dVar5 + 4294967296.0;
      }
      local_88 = local_88 - dVar5 / 1000.0;
    }
    *(undefined1 *)(piVar2 + 0x3ea) = 1;
    if (piVar2[0x23] == 0) {
      local_c8 = (int *)0x100;
      local_cc = 0x97ecf9;
      local_8c = std::bad_alloc::ctor_dtor();
      iVar4 = 0;
      local_44 = 0;
      if (local_8c != 0) {
        local_c8 = (int *)0x3d4ccccd;
        local_cc = 0x3d4ccccd;
        local_d0 = (undefined1 *)0x3dcccccd;
        uVar6 = 0x3d086595;
        dVar5 = local_88;
        uVar3 = Singleton_GetGlobalTable(local_88,0x3d086595);
        iVar4 = Anim_InitPoseState(this + 0x28c,uVar3,dVar5,uVar6);
      }
      local_c8 = (int *)0xa0;
      local_44 = 0xffffffff;
      piVar2[0x23] = iVar4;
      local_cc = 0x97ed69;
      local_8c = std::bad_alloc::ctor_dtor();
      local_44 = 1;
      if (local_8c == 0) {
        iVar4 = 0;
      }
      else {
        local_c8 = (int *)0x3d4ccccd;
        local_cc = _DAT_01106b00;
        local_90 = (undefined1 *)0x0;
        local_d0 = (undefined1 *)0x3dcccccd;
        iVar4 = Obj_InitPairRecord(this + 0x29c,&local_90,local_88,0x3d086595);
      }
      local_c8 = (int *)0xa0;
      local_44 = 0xffffffff;
      piVar2[0x3ec] = iVar4;
      local_cc = 0x97ede8;
      local_90 = (undefined1 *)std::bad_alloc::ctor_dtor();
      local_44 = 2;
      if (local_90 == (undefined1 *)0x0) {
        iVar4 = 0;
      }
      else {
        local_c8 = (int *)0x3d4ccccd;
        local_cc = _DAT_01106b04;
        local_8c = 0;
        local_d0 = (undefined1 *)0x3dcccccd;
        iVar4 = Obj_InitPairRecord(this + 0x2a4,&local_8c,local_88,0x3d086595);
      }
      piVar2[0x3eb] = iVar4;
      local_44 = 0xffffffff;
      local_c8 = (int *)0x97ee6e;
      Sync_ResetEventAndEnter();
      local_c8 = (int *)0x1;
      local_44 = 3;
      local_cc = 0x97ee87;
      (**(code **)(*piVar2 + 0x134))();
      local_44 = 0xffffffff;
      local_c8 = (int *)0x97ee9e;
      CriticalSection_ReleaseSignal();
    }
    else {
      local_90 = *(undefined1 **)
                  (&DAT_01959768 + (*(int *)(param_2 + 0x78) + *(int *)(this + 100) * 4) * 0xc);
      if ((float)*(undefined1 **)
                  (&DAT_01959768 + (*(int *)(param_2 + 0x78) + *(int *)(this + 100) * 4) * 0xc) <
          (float)*(undefined1 **)(param_2 + 0x74)) {
        local_90 = *(undefined1 **)(param_2 + 0x74);
      }
      local_d0 = (undefined1 *)((float)local_90 * 1.1);
      local_c8 = (int *)0x0;
      local_cc = 0;
      local_90 = local_d0;
      Anim_UpdateInterpolation(local_88,*(undefined8 *)(param_2 + 8),this + 0x28c);
      local_c8 = *(int **)(piVar2[0x23] + 0xd0);
      local_cc = 1;
      local_d0 = local_90;
      Anim_AdvanceAngleTrack(local_88,*(undefined8 *)(param_2 + 8),this + 0x29c);
      local_c8 = *(int **)(piVar2[0x23] + 0xd0);
      local_cc = 1;
      local_d0 = local_90;
      Anim_AdvanceAngleTrack(local_88,*(undefined8 *)(param_2 + 8),this + 0x2a4);
    }
    if ((this[0x2ae] == (BipedPositionUpdate)0x0) || (this[0x6b1] != (BipedPositionUpdate)0x0)) {
      this[0x6b1] = (BipedPositionUpdate)0x0;
    }
    else {
      local_c8 = (int *)0x97eeb7;
      Obj_GetField8C();
      local_d0 = *(undefined1 **)(this + 0x28c);
      local_90 = (undefined1 *)&local_d0;
      local_cc = *(undefined4 *)(this + 0x290);
      local_c8 = *(int **)(this + 0x294);
      Event_PushRecord();
      this[0x6b1] = (BipedPositionUpdate)0x1;
    }
    if (this[0x2ac] != (BipedPositionUpdate)0x0) {
      *(undefined1 *)(piVar2 + 0x3ef) = 1;
    }
    if (*(int *)(this + 0x278) != *(int *)(this + 0x27c)) {
      local_d0 = *(undefined1 **)(this + 0x28c);
      local_90 = (undefined1 *)&local_d0;
      local_cc = *(undefined4 *)(this + 0x290);
      local_c8 = *(int **)(this + 0x294);
      Class_SetFieldAndInit(*(undefined4 *)(this + 0x27c));
      *(undefined4 *)(this + 0x278) = *(undefined4 *)(this + 0x27c);
      if (piVar2[0x23] != 0) {
        local_c8 = (int *)0x97ef5b;
        Wrap_RecordTransformHist();
      }
      if (piVar2[0x3ec] != 0) {
        local_c8 = (int *)0x97ef6a;
        Wrap_StartAnimSegment();
      }
      if (piVar2[0x3eb] != 0) {
        local_c8 = (int *)0x97ef79;
        Wrap_StartAnimSegment();
      }
      local_c8 = (int *)0x97ef80;
      iVar4 = Obj_GetField8C();
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x62) = 1;
      }
    }
    local_c8 = (int *)0x97ef94;
    cVar1 = (**(code **)(*piVar2 + 0x9c))();
    if (cVar1 != '\0') {
      local_cc = 0x97efa4;
      local_c8 = piVar2;
      Object_SwitchIdEntries();
    }
  }
  else {
    local_c8 = (int *)0x97eb80;
    cVar1 = (**(code **)(*piVar2 + 0x9c))();
    if (cVar1 == '\0') {
      local_cc = 0x97eb94;
      local_c8 = piVar2;
      Obj_SwapHandlers();
      ExceptionList = local_4c;
      return;
    }
  }
  ExceptionList = local_4c;
  return;
}



// 0097efc0  sr::BipedPositionUpdate::vf04

void __thiscall sr::BipedPositionUpdate::vf04(BipedPositionUpdate *this,int param_2,int param_3)

{
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + *(int *)(param_3 + 0x50) * 0x20 + 0x2c8);
      NetUpdate::vf04((NetUpdate *)this,param_2,param_3);
      return;
    }
    Bitset_AppendBit(this + *(int *)(param_3 + 0x50) * 0x20 + 0x2c8);
  }
  NetUpdate::vf04((NetUpdate *)this,param_2,param_3);
  return;
}



// 0097f020  sr::BipedPositionUpdate::vf05

void __thiscall
sr::BipedPositionUpdate::vf05
          (BipedPositionUpdate *this,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_48;
  
  iVar1 = DAT_01279074;
  NetUpdate::vf05((NetUpdate *)this,param_2,param_3,param_4);
  iVar2 = Table_GetEntryField_0097d560();
  iVar3 = *(int *)(param_4 + 10) * 0x20;
  if (((this[0x6b0] == (BipedPositionUpdate)0x0) || (*(char *)(iVar1 + 0x10d) == '\0')) &&
     (this[iVar3 + 0x2c8] != (BipedPositionUpdate)0x0)) {
    local_48 = *(float *)(&DAT_01959768 + (*(int *)(param_4 + 0xd) + *(int *)(this + 100) * 4) * 0xc
                         );
    if (*(float *)(&DAT_01959768 + (*(int *)(param_4 + 0xd) + *(int *)(this + 100) * 4) * 0xc) <
        *(float *)((int)param_4 + 100)) {
      local_48 = *(float *)((int)param_4 + 100);
    }
    local_48 = local_48 * 1.1;
    Anim_UpdateInterpolation(*param_4,*param_4,this + 0x28c,local_48,1,0);
    Anim_AdvanceAngleTrack(*param_4,*param_4,this + 0x29c,local_48,1,0);
    Anim_AdvanceAngleTrack(*param_4,*param_4,this + 0x2a4,local_48,1,0);
  }
  if (*(int *)(iVar2 + 0x8c) != 0) {
    *(undefined8 *)(this + iVar3 + 0x2c0) = *(undefined8 *)(*(int *)(iVar2 + 0x8c) + 0x30);
  }
  this[iVar3 + 0x2ca] = this[0x2ad];
  this[iVar3 + 0x2cb] = this[0x2ae];
  *(undefined4 *)(this + iVar3 + 700) = *(undefined4 *)(this + 0x27c);
  this[iVar3 + 0x2c9] = (BipedPositionUpdate)0x0;
  this[iVar3 + 0x2c8] = (BipedPositionUpdate)0x1;
  return;
}



// 0097f190  sr::BipedPositionUpdate::vf0F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
sr::BipedPositionUpdate::vf0F(BipedPositionUpdate *this,double *param_2,int param_3)

{
  BipedPositionUpdate *pBVar1;
  double dVar2;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_b2 [30];
  int local_94;
  int local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e6bce1;
  local_4c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_b2 + -0xe);
  ExceptionList = &local_4c;
  local_94 = DAT_01279074;
  if (this[9] != (BipedPositionUpdate)0x0) {
    Table_GetEntryField_0097d560(uVar4);
    iVar5 = Table_GetEntryIfValidB();
    if (iVar5 != 0) {
      if (*(int *)((int)param_2 + 0x74) == -0x48) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(*(int *)((int)param_2 + 0x74) + 0x90);
      }
      if ((*(int *)(iVar5 + 0xf8) == *piVar8) && (*(int *)(iVar5 + 0xfc) == piVar8[1])) {
        ExceptionList = local_4c;
        return 0;
      }
    }
  }
  if (-0.05 < (*param_2 - *(double *)(this + *(int *)(param_2 + 10) * 8 + 0x90)) -
              (double)*(float *)(&DAT_01959768 + param_3 * 4)) {
    pBVar1 = this + *(int *)(param_2 + 10) * 0x20 + 0x2b0;
    piVar8 = (int *)Table_GetEntryField_0097d560(uVar4);
    if (piVar8 != (int *)0x0) {
      Obj_HasActiveSubobject();
      if ((this[0x6b0] == (BipedPositionUpdate)0x0) || (*(char *)(local_94 + 0x10d) == '\0')) {
        pBVar1[0x18] = (BipedPositionUpdate)0x1;
        if (*(int *)pBVar1 == 0) {
          local_94 = std::bad_alloc::ctor_dtor(0x100);
          iVar5 = 0;
          local_44 = 0;
          if (local_94 != 0) {
            uVar14 = 0x3d4ccccd;
            uVar13 = 0x3d4ccccd;
            uVar12 = 0x3dcccccd;
            uVar11 = 0x3d086595;
            uVar9 = SUB84(*param_2,0);
            uVar10 = (undefined4)((ulonglong)*param_2 >> 0x20);
            uVar6 = Singleton_GetGlobalTable
                              (uVar9,uVar10,0x3d086595,0x3dcccccd,0x3d4ccccd,0x3d4ccccd);
            iVar5 = Anim_InitPoseState(this + 0x28c,uVar6,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14);
          }
          local_44 = 0xffffffff;
          *(int *)pBVar1 = iVar5;
          local_90 = std::bad_alloc::ctor_dtor(0xa0);
          local_44 = 1;
          if (local_90 == 0) {
            iVar5 = 0;
          }
          else {
            local_94 = 0;
            iVar5 = Obj_InitPairRecord(this + 0x29c,&local_94,SUB84(*param_2,0),
                                       (int)((ulonglong)*param_2 >> 0x20),0x3d086595,0x3dcccccd,
                                       _DAT_01106b00,0x3d4ccccd);
          }
          local_44 = 0xffffffff;
          *(int *)(pBVar1 + 4) = iVar5;
          local_90 = std::bad_alloc::ctor_dtor(0xa0);
          local_44 = 2;
          if (local_90 != 0) {
            local_94 = 0;
            iVar5 = Obj_InitPairRecord(this + 0x2a4,&local_94,SUB84(*param_2,0),
                                       (int)((ulonglong)*param_2 >> 0x20),0x3d086595,0x3dcccccd,
                                       _DAT_01106b04,0x3d4ccccd);
            *(int *)(pBVar1 + 8) = iVar5;
            ExceptionList = local_4c;
            return 1;
          }
          *(int *)(pBVar1 + 8) = 0;
        }
        else {
          Track_UpdateAngleRateLimited
                    (SUB84(*param_2,0),(int)((ulonglong)*param_2 >> 0x20),this + 0x29c);
          if (extraout_AL == '\0') {
            puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x108))();
            uStack_8c = *puVar7;
            uStack_88 = puVar7[1];
            uStack_84 = puVar7[2];
            Phys_CheckMotionThreshold
                      (SUB84(*param_2,0),(int)((ulonglong)*param_2 >> 0x20),this + 0x28c,1,
                       &uStack_8c);
            if (((((extraout_AL_00 == '\0') &&
                  (Track_UpdateAngleRateLimited
                             (SUB84(*param_2,0),(int)((ulonglong)*param_2 >> 0x20),this + 0x2a4),
                  extraout_AL_01 == '\0')) && (*(int *)(pBVar1 + 0xc) == *(int *)(this + 0x27c))) &&
                ((pBVar1[0x1b] == this[0x2ae] && (pBVar1[0x19] == (BipedPositionUpdate)0x0)))) &&
               (pBVar1[0x1a] == this[0x2ad])) {
              cVar3 = Timer_IsExpired(SUB84(*param_2,0),(int)((ulonglong)*param_2 >> 0x20));
              if (cVar3 == '\0') {
                pBVar1[0x18] = (BipedPositionUpdate)0x0;
                ExceptionList = local_4c;
                return 1;
              }
              ExceptionList = local_4c;
              return 0;
            }
          }
        }
        ExceptionList = local_4c;
        return 1;
      }
      if ((piVar8[0x23] != 0) &&
         (dVar2 = *(double *)(piVar8[0x23] + 0x30),
         *(double *)(pBVar1 + 0x10) <= dVar2 && dVar2 != *(double *)(pBVar1 + 0x10))) {
        ExceptionList = local_4c;
        return 1;
      }
    }
  }
  ExceptionList = local_4c;
  return 0;
}



// 0097f550  sr::BipedCombatUpdate::vf02

void __thiscall sr::BipedCombatUpdate::vf02(BipedCombatUpdate *this,int param_2)

{
  BipedCombatUpdate BVar1;
  
  Registry_GetFromField400();
  BVar1 = (BipedCombatUpdate)Set_ContainsByte(4);
  this[param_2 + 0x289] = BVar1;
  this[0x272] = (BipedCombatUpdate)0x0;
  return;
}



// 0097f580  sr::BipedCombatUpdate::vf03

void __thiscall sr::BipedCombatUpdate::vf03(BipedCombatUpdate *this)

{
  BipedCombatUpdate *pBVar1;
  BipedCombatUpdate *pBVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_retaddr;
  undefined4 uStack_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined1 local_c;
  char local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  piVar5 = (int *)Registry_GetFromField400();
  local_b = 0;
  local_10 = 0;
  local_a = 0;
  local_9 = 0;
  local_8 = 0;
  local_c = 0;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_18 = (&g_HandleTable)[(piVar5[7] & 0xffffU) * 2];
  local_14 = (&g_HandleTable_check)[(piVar5[7] & 0xffffU) * 2];
  if (local_14 == piVar5[7]) {
    uVar6 = local_18;
  }
  else {
    uVar6 = 0;
  }
  local_b = Obj_IsValueBelowThreshold(uVar6);
  if (local_b == '\0') {
    local_1c = piVar5[0x261];
    local_10 = Quant_ToBucketIndex(local_1c,0,0x3f800000,4,0);
    local_c = (**(code **)(*piVar5 + 0x268))();
    local_a = Gate_CheckAndCall(&local_9);
    local_8 = Actor_HasFlagPair();
    uVar6 = Handle_LookupEntry();
    local_1c = Handle_LookupEntry();
    uVar7 = Handle_ReturnValueIfLive();
    local_7 = Visibility_CheckCondition(uVar6,local_1c,uVar7,1);
    local_6 = Flags_AnyPendingSet();
    local_5 = Ai_CheckStateThreshold(uVar6,local_1c,1);
    local_4 = Get_ConditionalValue();
    local_3 = 0;
    local_2 = 0;
    iVar8 = Slots_GetCurrentPtr();
    if ((iVar8 != 0) && (iVar8 = HandleTable_Lookup(), iVar8 != 0)) {
      local_3 = Lookup_GetFlagByHandle();
      local_2 = Actor_HasActiveEffect();
    }
  }
  cVar4 = Compare_StateDiffers(this + 0x278);
  if ((cVar4 != '\0') || (this[0x272] == (BipedCombatUpdate)0x0)) {
    Struct_CopyRecord11Byte(&local_10);
    pBVar1 = this + 0x198;
    SetFlagOne4();
    (**(code **)(*(int *)pBVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    if (this[*(int *)(unaff_retaddr + 0x18) + 0x289] != (BipedCombatUpdate)0x0) {
      uStack_20 = *(undefined4 *)(this + 0x278);
      Bitstream_WriteBits(&uStack_20,4);
    }
    BitWriter_WriteBits((int)register0x00000010 + -0x24,3);
    pBVar2 = this + 0x27e;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if (*pBVar2 == (BipedCombatUpdate)0x0) {
      this[0x27f] = (BipedCombatUpdate)0x0;
      this[0x280] = (BipedCombatUpdate)0x0;
    }
    else {
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x27f);
      }
      else {
        Bitset_AppendBit(this + 0x27f);
      }
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x280);
      }
      else {
        Bitset_AppendBit(this + 0x280);
      }
    }
    pBVar2 = this + 0x281;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if (*pBVar2 == (BipedCombatUpdate)0x0) {
      this[0x282] = (BipedCombatUpdate)0x0;
    }
    else if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x282);
    }
    else {
      Bitset_AppendBit(this + 0x282);
    }
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x283);
    }
    else {
      Bitset_AppendBit(this + 0x283);
    }
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x284);
    }
    else {
      Bitset_AppendBit(this + 0x284);
    }
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x285);
    }
    else {
      Bitset_AppendBit(this + 0x285);
    }
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x286);
    }
    else {
      Bitset_AppendBit(this + 0x286);
    }
    pcVar3 = *(code **)(*(int *)pBVar1 + 0x10);
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    this[0x272] = (BipedCombatUpdate)0x1;
    (*pcVar3)();
    (**(code **)(*(int *)pBVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 0097f910  sr::BipedCombatUpdate::vf08

void __thiscall sr::BipedCombatUpdate::vf08(BipedCombatUpdate *this,int param_2,int param_3)

{
  BipedCombatUpdate *pBVar1;
  
  if (this[*(int *)(param_3 + 100) + 0x289] != (BipedCombatUpdate)0x0) {
    BitStream_ReadBitsChecked(this + 0x278,4);
  }
  BitReader_ReadBits(this + 0x27c,3);
  pBVar1 = this + 0x27e;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 == (BipedCombatUpdate)0x0) {
    this[0x27f] = (BipedCombatUpdate)0x0;
    this[0x280] = (BipedCombatUpdate)0x0;
  }
  else {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x27f);
    }
    else {
      Bitset_AppendBit(this + 0x27f);
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x280);
    }
    else {
      Bitset_AppendBit(this + 0x280);
    }
  }
  pBVar1 = this + 0x281;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 == (BipedCombatUpdate)0x0) {
    this[0x282] = (BipedCombatUpdate)0x0;
  }
  else if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x282);
  }
  else {
    Bitset_AppendBit(this + 0x282);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x283);
  }
  else {
    Bitset_AppendBit(this + 0x283);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x284);
  }
  else {
    Bitset_AppendBit(this + 0x284);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x285);
  }
  else {
    Bitset_AppendBit(this + 0x285);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x286);
    return;
  }
  Bitset_AppendBit(this + 0x286);
  return;
}



// 0097fa70  sr::BipedCombatUpdate::vf09

void __thiscall sr::BipedCombatUpdate::vf09(BipedCombatUpdate *this,int param_2)

{
  char cVar1;
  BipedCombatUpdate BVar2;
  BipedCombatUpdate BVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  piVar4 = (int *)Registry_GetFromField400();
  cVar1 = (**(code **)(*piVar4 + 0x9c))();
  if (cVar1 == '\0') {
    if (this[0x27d] != (BipedCombatUpdate)0x0) {
      (**(code **)(*piVar4 + 0x1cc))();
      return;
    }
    if (this[*(int *)(param_2 + 100) + 0x289] != (BipedCombatUpdate)0x0) {
      fVar9 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x278),0,0x3f800000,4,0);
      Obj_SetCachedField984((float)fVar9);
    }
    BVar3 = this[0x27c];
    BVar2 = (BipedCombatUpdate)(**(code **)(*piVar4 + 0x268))();
    if ((BVar3 != BVar2) && (cVar1 = Check_SlotAvailable(BVar3), cVar1 != '\0')) {
      (**(code **)(*piVar4 + 0x274))(this[0x27c],0);
    }
    if (this[0x288] == (BipedCombatUpdate)0x0) {
      if (this[0x27e] != (BipedCombatUpdate)0x0) {
        this[0x288] = (BipedCombatUpdate)0x1;
      }
    }
    else if (this[0x27e] == (BipedCombatUpdate)0x0) {
      this[0x288] = (BipedCombatUpdate)0x0;
    }
    else {
      this[0x27e] = (BipedCombatUpdate)0x0;
    }
    BVar3 = (BipedCombatUpdate)(**(code **)(*piVar4 + 0x268))();
    if ((this[0x27c] == BVar3) && (cVar1 = State_IsNotMode7(), cVar1 == '\0')) {
      Obj_SetFlagsIfGateOpen(this[0x27e],this[0x27f],this[0x280]);
      uVar5 = Handle_LookupEntry();
      uVar6 = Handle_LookupEntry();
      uVar7 = Handle_ReturnValueIfLive();
      Event_ApplyIfNotVisible(uVar5,uVar6,uVar7,this[0x281],this[0x282]);
      Anim_CheckAndFlushState(uVar5,uVar6,this[0x283]);
      Obj_ApplyIfCondition(uVar5,uVar6,this[0x284]);
    }
    iVar8 = Slots_GetCurrentPtr();
    if ((iVar8 != 0) && (iVar8 = HandleTable_Lookup(), iVar8 != 0)) {
      if (this[0x285] == (BipedCombatUpdate)0x0) {
        Slots_GetCurrentPtr();
        Obj_UpdateFlagFromTimer(0);
      }
      Obj_UpdateCameraState(this[0x286]);
    }
  }
  return;
}



// 0097fc60  sr::BipedVisualUpdate::vf09

void __thiscall sr::BipedVisualUpdate::vf09(BipedVisualUpdate *this)

{
  BipedVisualUpdate BVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)Table_LookupByKey16();
  uVar6 = (&g_HandleTable)[(piVar3[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar3[7] & 0xffffU) * 2] != piVar3[7]) {
    uVar6 = 0;
  }
  cVar2 = (**(code **)(*piVar3 + 0x9c))();
  if (cVar2 == '\0') {
    if (this[0x28b] == (BipedVisualUpdate)0x0) {
      piVar3[0x3ed] = *(int *)(this + 0x278);
      piVar3[0x3ee] = *(int *)(this + 0x27c);
      Camera_ApplyModeState(this[0x28c]);
      Ai_UpdateAlertState(this[0x28d]);
      Wrap_CreateOrderFormIfSet(uVar6,this[0x28e]);
      Class_SetIndexAndLookup(*(undefined4 *)(this + 0x280));
    }
    else {
      (**(code **)(*piVar3 + 0x1cc))();
    }
    if (this[0x28f] != (BipedVisualUpdate)0x0) {
      Flags_SetBitWithTime(7,this[0x290]);
      Flags_SetBitWithTime(8,this[0x291]);
      Flags_SetBitWithTime(9,this[0x292]);
      if ((this[0x290] != (BipedVisualUpdate)0x0) || (this[0x292] != (BipedVisualUpdate)0x0)) {
        piVar3[0x2e3] = *(int *)(this + 0x284);
      }
    }
    if ((this[0x293] != (BipedVisualUpdate)0x0) && (iVar4 = Handle_ReturnValueIfLive(), iVar4 != 0))
    {
      iVar5 = (uint)(byte)*(BipedVisualUpdate *)(iVar4 + 0x50) - (uint)(byte)this[0x28a];
      if (iVar5 < 1) {
        iVar5 = -iVar5;
      }
      if ((10 < iVar5) || ((byte)*(BipedVisualUpdate *)(iVar4 + 0x50) < (byte)this[0x28a])) {
        Anim_DispatchStateTransition(this[0x288],this[0x289]);
        BVar1 = this[0x28a];
        *(undefined1 *)(iVar4 + 0x51) = 1;
        *(BipedVisualUpdate *)(iVar4 + 0x52) = BVar1;
      }
    }
  }
  return;
}



// 0097fe00  sr::CollidablePositionUpdate::vf04

void __thiscall
sr::CollidablePositionUpdate::vf04(CollidablePositionUpdate *this,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_3;
  iVar1 = param_2;
  NetUpdate::vf04((NetUpdate *)this,param_2,param_3);
  if (*(int *)(this + *(int *)(iVar2 + 0x50) * 0x20 + 0x2d8) != *(int *)(this + 0x6c0)) {
    param_3 = CONCAT31(param_3._1_3_,1);
    if (*(int *)(iVar1 + 4) == 2) {
      BitStream_ReadBool(&param_3);
    }
    else {
      Bitset_AppendBit(&param_3);
    }
    param_2 = *(int *)(this + 0x6c4);
    Bitstream_WriteBits(&param_2,7);
    return;
  }
  param_3 = (uint)param_3._1_3_ << 8;
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(&param_3);
    return;
  }
  Bitset_AppendBit(&param_3);
  return;
}



// 0097fea0  sr::CollidablePositionUpdate::vf09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::CollidablePositionUpdate::vf09(CollidablePositionUpdate *this,int param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_b2 [14];
  float fStack_a4;
  undefined8 auStack_a0 [2];
  undefined **appuStack_8c [15];
  void *pvStack_50;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e6bd26;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  piVar3 = (int *)Table_LookupValueByKey4(DAT_01106d90 ^ (uint)(auStack_b2 + -0xe));
  cVar2 = (**(code **)(*piVar3 + 0x9c))();
  if (cVar2 != '\0') {
    Object_SwitchIdEntries(piVar3);
  }
  auStack_a0[0] = *(undefined8 *)(param_2 + 0x10);
  if (piVar3[0x23] == 0) {
    iVar4 = Mem_AllocWithTlsHeap(0x100,DAT_011e86d8);
    if (iVar4 == 0) {
      std::exception::exception((exception *)auStack_a0,&PTR_s_bad_allocation_01106afc,1);
      auStack_a0[0] = CONCAT44(auStack_a0[0]._4_4_,std::bad_alloc::vftable);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_a0,(ThrowInfo *)&DAT_01050758);
    }
    uStack_44 = 1;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    iVar4 = Anim_InitPoseState(this + 0x28c,&DAT_012779a8,auStack_a0[0],0x3d086595,0x3dcccccd,
                               0x3b03126f,0x3dcccccd);
    piVar3[0x23] = iVar4;
    uStack_44 = 0xffffffff;
    iVar4 = Mem_AllocWithTlsHeap(0x100,DAT_011e86d8);
    if (iVar4 == 0) {
      std::exception::exception((exception *)appuStack_8c,&PTR_s_bad_allocation_01106afc,1);
      appuStack_8c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_8c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_44 = 2;
    if ((_DAT_0195a2a0 & 1) == 0) {
      _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
      DAT_0195a290 = 0;
      DAT_0195a294 = 0;
      DAT_0195a298 = 0;
      DAT_0195a29c = 0;
    }
    iVar4 = Obj_InitFromRectAndParams
                      (this + 0x2a0,&DAT_0195a290,auStack_a0[0],0x3d086595,0x3dcccccd,0x38d1b717,
                       0x3dcccccd);
    piVar3[0x24] = iVar4;
    uStack_44 = 0xffffffff;
    Sync_ResetEventAndEnter();
    uStack_44 = 3;
    (**(code **)(*piVar3 + 0x134))(1);
  }
  else {
    fStack_a4 = *(float *)(&DAT_01959768 +
                          (*(int *)(param_2 + 0x78) + *(int *)(this + 100) * 4) * 0xc);
    if (*(float *)(&DAT_01959768 + (*(int *)(param_2 + 0x78) + *(int *)(this + 100) * 4) * 0xc) <
        *(float *)(param_2 + 0x74)) {
      fStack_a4 = *(float *)(param_2 + 0x74);
    }
    fVar1 = fStack_a4 * 1.1 + 0.0666;
    Anim_UpdateInterpolation(auStack_a0[0],*(undefined8 *)(param_2 + 8),this + 0x28c,fVar1,0,0);
    Anim_AdvanceKeyframes
              (auStack_a0[0],*(undefined8 *)(param_2 + 8),this + 0x2a0,fVar1,1,
               *(undefined4 *)(piVar3[0x23] + 0xd0));
    Sync_ResetEventAndEnter();
    uStack_44 = 0;
    (**(code **)(*piVar3 + 0x134))(1);
  }
  puStack_48 = (undefined1 *)0xffffffff;
  *(undefined1 *)(piVar3 + 0x22) = 1;
  CriticalSection_ReleaseSignal();
  if (this[0x2b4] != (CollidablePositionUpdate)0x0) {
    std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 0x2b8),0x3f800000);
  }
  ExceptionList = pvStack_50;
  return;
}



// 00980220  sr::CollidablePositionUpdate::vf05

void __thiscall
sr::CollidablePositionUpdate::vf05
          (CollidablePositionUpdate *this,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  float *pfVar1;
  int *piVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = param_4;
  NetUpdate::vf05((NetUpdate *)this,param_2,param_3,param_4);
  iVar6 = Table_LookupValueByKey4();
  pfVar1 = (float *)((int)param_4 + 100);
  piVar2 = (int *)(param_4 + 0xd);
  iVar7 = *(int *)(param_4 + 10) + 0x16;
  param_4 = (undefined8 *)*(float *)(&DAT_01959768 + (*piVar2 + *(int *)(this + 100) * 4) * 0xc);
  if (*(float *)(&DAT_01959768 + (*piVar2 + *(int *)(this + 100) * 4) * 0xc) < *pfVar1) {
    param_4 = (undefined8 *)*pfVar1;
  }
  fVar4 = (float)param_4 * 1.1 + 0.0666;
  uVar3 = *puVar5;
  Anim_UpdateInterpolation(uVar3,uVar3,this + 0x28c,fVar4,1,0);
  uVar3 = *puVar5;
  Anim_AdvanceKeyframes(uVar3,uVar3,this + 0x2a0,fVar4,1,0);
  *(undefined4 *)(this + iVar7 * 0x20 + 0x18) = *(undefined4 *)(this + 0x6c0);
  if (*(int *)(iVar6 + 0x8c) != 0) {
    *(undefined8 *)(this + iVar7 * 0x20 + 0x10) = *(undefined8 *)(*(int *)(iVar6 + 0x8c) + 0x30);
  }
  this[iVar7 * 0x20 + 8] = (CollidablePositionUpdate)0x0;
  return;
}



// 00980320  sr::ObjectDamageUpdate::ctor_dtor

ObjectDamageUpdate * __thiscall
sr::ObjectDamageUpdate::ctor_dtor
          (ObjectDamageUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  ObjectDamageUpdate OVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bd58;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,6,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x280) = 0;
  this[0x284] = (ObjectDamageUpdate)0x0;
  *(undefined4 *)(this + 0x27c) = 0;
  this[0x285] = (ObjectDamageUpdate)0x0;
  this[0x286] = (ObjectDamageUpdate)0x0;
  piVar4 = (int *)Table_LookupByLow16KeyE(uVar3);
  pvVar1 = (void *)(&g_HandleTable)[(piVar4[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar4[7] & 0xffffU) * 2] == piVar4[7]) {
    pvVar5 = pvVar1;
  }
  else {
    pvVar5 = (void *)0x0;
  }
  OVar2 = (ObjectDamageUpdate)(**(code **)(*piVar4 + 0x1e8))(pvVar5);
  this[0x278] = OVar2;
  OVar2 = (ObjectDamageUpdate)(**(code **)(*piVar4 + 0x1ec))(pvVar5);
  this[0x279] = OVar2;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  *(undefined4 *)(this + 0x29c) = 0;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2b8) = 0;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x2d4) = 0;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x304) = 0;
  ExceptionList = pvVar1;
  return this;
}



// 009804e0  sr::ObjectDamageUpdate::vf03

void __thiscall sr::ObjectDamageUpdate::vf03(ObjectDamageUpdate *this)

{
  ObjectDamageUpdate *pOVar1;
  ObjectDamageUpdate *pOVar2;
  ObjectDamageUpdate OVar3;
  code *pcVar4;
  int iVar5;
  ObjectDamageUpdate OVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  int iVar8;
  float10 fVar9;
  int local_20;
  float local_1c;
  undefined8 local_18;
  int iStack_10;
  undefined4 local_c;
  int local_8;
  
  piVar7 = (int *)Table_LookupByLow16KeyE();
  local_20 = (&g_HandleTable)[(piVar7[7] & 0xffffU) * 2];
  local_1c = (float)(&g_HandleTable_check)[(piVar7[7] & 0xffffU) * 2];
  if (local_1c != (float)piVar7[7]) {
    local_20 = 0;
  }
  iVar5 = local_20;
  fVar9 = (float10)Prop_ReadFloat0x284();
  local_c = 0;
  local_8 = (int)fVar9;
  if (((float)local_8 <= *(float *)(iVar5 + 0xa4)) && (*(float *)(iVar5 + 0xa4) < (float)fVar9)) {
    local_8 = local_8 + 1;
  }
  iVar8 = local_8;
  local_18 = (double)CONCAT44((float)local_8,(float)fVar9);
  fVar9 = (float10)(**(code **)(*piVar7 + 0x1dc))(iVar5);
  if ((float10)(float)local_18 <= fVar9) {
    local_18 = (double)local_1c;
    fVar9 = (float10)(**(code **)(*piVar7 + 0x1dc))(iVar5);
    if (fVar9 < (float10)local_18) {
      iVar8 = iVar8 + 1;
    }
  }
  if (iVar8 < -0x200) {
    iVar8 = -0x200;
  }
  else if (0x1ff < iVar8) {
    iVar8 = 0x1ff;
  }
  fVar9 = (float10)(**(code **)(*piVar7 + 0x1fc))();
  if (fVar9 <= (float10)0) {
    local_8 = (uint)local_8._1_3_ << 8;
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,1);
    fVar9 = (float10)(**(code **)(*piVar7 + 0x1fc))((float)(float10)0,0x3f800000,3,0);
    iStack_10 = Quant_ToBucketIndex((float)fVar9);
  }
  OVar3 = *(ObjectDamageUpdate *)((int)piVar7 + 0x339);
  OVar6 = (ObjectDamageUpdate)Obj_IsValueBelowThreshold(unaff_EBX);
  if ((((iVar8 != *(int *)(this + 0x280)) || (local_8._0_1_ != this[0x284])) ||
      (iStack_10 != *(int *)(this + 0x27c))) ||
     (((OVar3 != this[0x285] || (OVar6 != this[0x286])) || (this[0x272] == (ObjectDamageUpdate)0x0))
     )) {
    this[0x284] = local_8._0_1_;
    pOVar1 = this + 0x198;
    *(int *)(this + 0x280) = iVar8;
    *(int *)(this + 0x27c) = iStack_10;
    this[0x285] = OVar3;
    this[0x286] = OVar6;
    SetFlagOne4();
    (**(code **)(*(int *)pOVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(this + 0x286);
    }
    else {
      Bitset_AppendBit(this + 0x286);
    }
    local_1c = *(float *)(this + 0x280);
    Bits_MaskLowAndStore(&local_1c,10);
    if (this[0x279] != (ObjectDamageUpdate)0x0) {
      pOVar2 = this + 0x284;
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(pOVar2);
      }
      else {
        Bitset_AppendBit(pOVar2);
      }
      if (*pOVar2 != (ObjectDamageUpdate)0x0) {
        local_20 = *(int *)(this + 0x27c);
        Bitstream_WriteBits(&local_20,3);
      }
    }
    if (this[0x278] != (ObjectDamageUpdate)0x0) {
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x285);
      }
      else {
        Bitset_AppendBit(this + 0x285);
      }
    }
    pcVar4 = *(code **)(*(int *)pOVar1 + 0x10);
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    this[0x272] = (ObjectDamageUpdate)0x1;
    (*pcVar4)();
    (**(code **)(*(int *)pOVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 009807b0  sr::ObjectDamageUpdate::vf08

void __thiscall sr::ObjectDamageUpdate::vf08(ObjectDamageUpdate *this,int param_2)

{
  ObjectDamageUpdate *pOVar1;
  
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x286);
  }
  else {
    Bitset_AppendBit(this + 0x286);
  }
  Bits_SignExtendFromWidth(this + 0x280,10);
  if (this[0x279] != (ObjectDamageUpdate)0x0) {
    pOVar1 = this + 0x284;
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pOVar1);
    }
    else {
      Bitset_AppendBit(pOVar1);
    }
    if (*pOVar1 != (ObjectDamageUpdate)0x0) {
      BitStream_ReadBitsChecked(this + 0x27c,3);
    }
  }
  if (this[0x278] != (ObjectDamageUpdate)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x285);
      return;
    }
    Bitset_AppendBit(this + 0x285);
  }
  return;
}



// 00980850  sr::SimpleObjectDamageUpdate::ctor_dtor

SimpleObjectDamageUpdate * __thiscall
sr::SimpleObjectDamageUpdate::ctor_dtor
          (SimpleObjectDamageUpdate *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,7,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  this[0x278] = (SimpleObjectDamageUpdate)0x0;
  this[0x279] = (SimpleObjectDamageUpdate)0x0;
  uVar1 = *(uint *)(param_2 + 0x1c) & 0xffff;
  iVar2 = 0;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(param_2 + 0x1c)) {
    iVar2 = (&g_HandleTable)[uVar1 * 2];
  }
  this[0x27a] = *(SimpleObjectDamageUpdate *)(iVar2 + 0x8c);
  return this;
}



// 009808e0  sr::SimpleObjectDamageUpdate::vf03

void __thiscall sr::SimpleObjectDamageUpdate::vf03(SimpleObjectDamageUpdate *this)

{
  SimpleObjectDamageUpdate *pSVar1;
  SimpleObjectDamageUpdate *pSVar2;
  code *pcVar3;
  SimpleObjectDamageUpdate SVar4;
  SimpleObjectDamageUpdate SVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = (int *)Handle_ResolveObject2();
  uVar7 = (&g_HandleTable)[(piVar6[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar6[7] & 0xffffU) * 2] != piVar6[7]) {
    uVar7 = 0;
  }
  SVar4 = (SimpleObjectDamageUpdate)Obj_IsValueBelowThreshold(uVar7);
  SVar5 = (SimpleObjectDamageUpdate)(**(code **)(*piVar6 + 0xbc))(uVar7);
  pSVar1 = this + 0x278;
  if (((SVar4 != this[0x278]) || (SVar5 != this[0x279])) ||
     (this[0x272] == (SimpleObjectDamageUpdate)0x0)) {
    pSVar2 = this + 0x198;
    *pSVar1 = SVar4;
    this[0x279] = SVar5;
    SetFlagOne4();
    (**(code **)(*(int *)pSVar2 + 0xc))(0);
    Buffer_SetPosition(0);
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pSVar1);
    }
    else {
      Bitset_AppendBit(pSVar1);
    }
    if (this[0x27a] == (SimpleObjectDamageUpdate)0x0) {
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x279);
      }
      else {
        Bitset_AppendBit(this + 0x279);
      }
    }
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    pcVar3 = *(code **)(*(int *)pSVar2 + 0x10);
    this[0x272] = (SimpleObjectDamageUpdate)0x1;
    (*pcVar3)();
    (**(code **)(*(int *)pSVar2 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 00980a20  sr::SimpleObjectDamageUpdate::vf08

void __thiscall sr::SimpleObjectDamageUpdate::vf08(SimpleObjectDamageUpdate *this,int param_2)

{
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x278);
  }
  else {
    Bitset_AppendBit(this + 0x278);
  }
  if (this[0x27a] == (SimpleObjectDamageUpdate)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x279);
      return;
    }
    Bitset_AppendBit(this + 0x279);
  }
  return;
}



// 00980a70  sr::SimpleObjectDamageUpdate::vf09

void __thiscall sr::SimpleObjectDamageUpdate::vf09(SimpleObjectDamageUpdate *this)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)Handle_ResolveObject2();
  uVar3 = (&g_HandleTable)[(piVar2[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar2[7] & 0xffffU) * 2] != piVar2[7]) {
    uVar3 = 0;
  }
  if ((this[0x278] != (SimpleObjectDamageUpdate)0x0) &&
     (cVar1 = Obj_IsValueBelowThreshold(uVar3), cVar1 == '\0')) {
    (**(code **)(*piVar2 + 0x1d4))(0);
  }
  if ((this[0x279] != (SimpleObjectDamageUpdate)0x0) &&
     (cVar1 = (**(code **)(*piVar2 + 0xbc))(uVar3), cVar1 == '\0')) {
    (**(code **)(*piVar2 + 0x1d8))();
  }
  return;
}



// 00980b10  Vec_ShortToFloatNormalize

/* AI name (med): Converts four shorts to floats divided by 32767 */

void Vec_ShortToFloatNormalize(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// 00980be0  Obj_FlushStateDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_FlushState - Flushes state via helper
   AI guess (low): Obj_FlushStateDefaults - Zeroes state, copies defaults, calls copy helper
   AI name (med): zeroes state, copies defaults, calls quantize helper */

void Obj_FlushStateDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  in_ECX[8] = DAT_01268d10;
  in_ECX[9] = DAT_01268d14;
  in_ECX[10] = DAT_01268d18;
  in_ECX[0xb] = DAT_01268d1c;
  Quant_PackNormalizedShorts(in_ECX + 6,in_ECX + 8);
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  return;
}



// 00980ca0  sr::BipedVisualUpdate::vf03

void __thiscall sr::BipedVisualUpdate::vf03(BipedVisualUpdate *this)

{
  BipedVisualUpdate *pBVar1;
  BipedVisualUpdate *pBVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  char local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  char local_1;
  
  iVar8 = Table_LookupByKey16();
  uVar9 = *(uint *)(iVar8 + 0x1c) & 0xffff;
  local_24 = (&g_HandleTable)[uVar9 * 2];
  local_20 = (&g_HandleTable_check)[uVar9 * 2];
  local_9 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  local_14 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_10 = 0;
  local_c = 0;
  local_b = 0;
  local_a = 0;
  if (local_20 == *(int *)(iVar8 + 0x1c)) {
    uVar10 = local_24;
  }
  else {
    uVar10 = 0;
  }
  local_9 = Obj_IsValueBelowThreshold(uVar10);
  if (local_9 == '\0') {
    fVar4 = *(float *)(iVar8 + 0xcc0);
    fVar5 = *(float *)(iVar8 + 0xcc8);
    if (0.01 < ABS(fVar4 - 0.0)) {
      if (0.1 < ABS(fVar4 - 1.0)) {
        local_1c = 2;
        if (0.1 < ABS(fVar4 - -1.0)) {
          local_1c = 3;
        }
      }
      else {
        local_1c = 1;
      }
    }
    else {
      local_1c = 0;
    }
    if (0.01 < ABS(fVar5 - 0.0)) {
      if (0.1 < ABS(fVar5 - 1.0)) {
        local_18 = 2;
        if (0.1 < ABS(fVar5 - -1.0)) {
          local_18 = 3;
        }
      }
      else {
        local_18 = 1;
      }
    }
    else {
      local_18 = 0;
    }
    local_8 = *(undefined1 *)(iVar8 + 0xcf2);
    local_7 = Obj_GetStateByte0x2C();
    local_6 = Obj_HasPendingState();
    local_14 = *(undefined4 *)(iVar8 + 0x494);
  }
  local_4 = Flags_TestBit0x9ac(7);
  local_3 = Flags_TestBit0x9ac(8);
  local_2 = Flags_TestBit0x9ac(9);
  local_10 = *(undefined4 *)(iVar8 + 0xb8c);
  local_5 = local_2 | local_3 | local_4;
  puVar3 = (uint *)(*(int *)(iVar8 + 0x354) + *(int *)(iVar8 + 0x364) * 4);
  uVar9 = *puVar3 & 0xffff;
  iVar8 = (&g_HandleTable)[uVar9 * 2];
  local_20 = (&g_HandleTable_check)[uVar9 * 2];
  local_24 = iVar8;
  if ((local_20 == *puVar3) && (iVar8 != 0)) {
    local_1 = Obj_IsActiveOrReady();
    if (local_1 != '\0') {
      local_c = Obj_GetNestedField34();
      local_b = Obj_GetActiveIndex();
      local_a = *(undefined1 *)(iVar8 + 0x50);
    }
  }
  else {
    local_1 = '\0';
  }
  cVar7 = Key_CompareNotEqual(this + 0x278);
  if ((cVar7 != '\0') || (this[0x272] == (BipedVisualUpdate)0x0)) {
    Struct_CopyByteFields(&local_1c);
    pBVar1 = this + 0x198;
    SetFlagOne4();
    (**(code **)(*(int *)pBVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    pBVar2 = this + 0x28b;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if (*pBVar2 == (BipedVisualUpdate)0x0) {
      Bitstream_WriteBits(auStack_2c + -3,2);
      uStack_34 = *(undefined4 *)(this + 0x27c);
      Bitstream_WriteBits(&uStack_34,2);
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x28c);
      }
      else {
        Bitset_AppendBit(this + 0x28c);
      }
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x28d);
      }
      else {
        Bitset_AppendBit(this + 0x28d);
      }
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x28e);
      }
      else {
        Bitset_AppendBit(this + 0x28e);
      }
      uStack_30 = *(undefined4 *)(this + 0x280);
      Bitstream_WriteBits(&uStack_30,3);
    }
    pBVar2 = this + 0x28f;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if (*pBVar2 != (BipedVisualUpdate)0x0) {
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x290);
      }
      else {
        Bitset_AppendBit(this + 0x290);
      }
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x291);
      }
      else {
        Bitset_AppendBit(this + 0x291);
      }
      pBVar2 = this + 0x292;
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(pBVar2);
      }
      else {
        Bitset_AppendBit(pBVar2);
      }
      if ((this[0x290] != (BipedVisualUpdate)0x0) || (*pBVar2 != (BipedVisualUpdate)0x0)) {
        auStack_2c[0] = *(undefined4 *)(this + 0x284);
        Bitstream_WriteBits(auStack_2c,8);
      }
    }
    pBVar2 = this + 0x293;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if (*pBVar2 != (BipedVisualUpdate)0x0) {
      if (*(int *)(this + 0x19c) == 2) {
        Bitstream_ReadBit(this + 0x288);
      }
      else {
        BitWriter_WriteByte(this + 0x288);
      }
      if (*(int *)(this + 0x19c) == 2) {
        Bitstream_ReadBit(this + 0x289);
      }
      else {
        BitWriter_WriteByte(this + 0x289);
      }
      if (*(int *)(this + 0x19c) == 2) {
        Bitstream_ReadBit(this + 0x28a);
      }
      else {
        BitWriter_WriteByte(this + 0x28a);
      }
    }
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    pcVar6 = *(code **)(*(int *)pBVar1 + 0x10);
    this[0x272] = (BipedVisualUpdate)0x1;
    (*pcVar6)();
    (**(code **)(*(int *)pBVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 009811e0  sr::BipedVisualUpdate::vf08

void __thiscall sr::BipedVisualUpdate::vf08(BipedVisualUpdate *this,int param_2)

{
  BipedVisualUpdate *pBVar1;
  BipedVisualUpdate *pBVar2;
  int iVar3;
  
  iVar3 = param_2;
  pBVar1 = this + 0x28b;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 == (BipedVisualUpdate)0x0) {
    param_2 = 0;
    BitStream_ReadBitsChecked(&param_2,2);
    *(int *)(this + 0x278) = param_2;
    param_2 = 0;
    BitStream_ReadBitsChecked(&param_2,2);
    *(int *)(this + 0x27c) = param_2;
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(this + 0x28c);
    }
    else {
      Bitset_AppendBit(this + 0x28c);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(this + 0x28d);
    }
    else {
      Bitset_AppendBit(this + 0x28d);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(this + 0x28e);
    }
    else {
      Bitset_AppendBit(this + 0x28e);
    }
    BitStream_ReadBitsChecked(this + 0x280,3);
  }
  pBVar1 = this + 0x28f;
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 != (BipedVisualUpdate)0x0) {
    pBVar1 = this + 0x290;
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(pBVar1);
    }
    else {
      Bitset_AppendBit(pBVar1);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(this + 0x291);
    }
    else {
      Bitset_AppendBit(this + 0x291);
    }
    pBVar2 = this + 0x292;
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(pBVar2);
    }
    else {
      Bitset_AppendBit(pBVar2);
    }
    if ((*pBVar1 != (BipedVisualUpdate)0x0) || (*pBVar2 != (BipedVisualUpdate)0x0)) {
      BitStream_ReadBitsChecked(this + 0x284,8);
    }
  }
  pBVar1 = this + 0x293;
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*pBVar1 != (BipedVisualUpdate)0x0) {
    if (*(int *)(iVar3 + 4) == 2) {
      Bitstream_ReadBit(this + 0x288);
    }
    else {
      BitWriter_WriteByte(this + 0x288);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      Bitstream_ReadBit(this + 0x289);
    }
    else {
      BitWriter_WriteByte(this + 0x289);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      Bitstream_ReadBit(this + 0x28a);
      return;
    }
    BitWriter_WriteByte(this + 0x28a);
  }
  return;
}



// 009813c0  sr::CollidablePositionUpdate::vf03

void __thiscall sr::CollidablePositionUpdate::vf03(CollidablePositionUpdate *this)

{
  CollidablePositionUpdate *pCVar1;
  CollidablePositionUpdate *pCVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [2];
  int local_38;
  int local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  iVar5 = Table_LookupValueByKey4();
  uVar6 = *(uint *)(iVar5 + 0x60) & 0xffff;
  local_38 = (&g_HandleTable)[uVar6 * 2];
  local_34 = (&g_HandleTable_check)[uVar6 * 2];
  if (local_34 == *(int *)(iVar5 + 0x60)) {
    iVar7 = local_38;
  }
  else {
    iVar7 = 0;
  }
  local_2c = *(float *)(iVar7 + 0xb4);
  local_28 = *(float *)(iVar7 + 0xb8);
  local_24 = *(float *)(iVar7 + 0xbc);
  if (-1200.0 <= local_2c) {
    if (1200.0 < local_2c) {
      local_2c = 1200.0;
    }
  }
  else {
    local_2c = -1200.0;
  }
  if (-1200.0 <= local_28) {
    if (1200.0 < local_28) {
      local_28 = 1200.0;
    }
  }
  else {
    local_28 = -1200.0;
  }
  if (-1200.0 <= local_24) {
    if (1200.0 < local_24) {
      local_24 = 1200.0;
    }
  }
  else {
    local_24 = -1200.0;
  }
  uVar8 = Quant_ToBucketIndex(local_2c,0xc4960000,0x44960000,0x12,1);
  *(undefined4 *)(this + 0x280) = uVar8;
  uVar8 = Quant_ToBucketIndex(local_28,0xc4960000,0x44960000,0x12,1);
  *(undefined4 *)(this + 0x284) = uVar8;
  uVar8 = Quant_ToBucketIndex(local_24,0xc4960000,0x44960000,0x12,1);
  *(undefined4 *)(this + 0x288) = uVar8;
  fVar9 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x280),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x28c) = (float)fVar9;
  fVar9 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x284),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x290) = (float)fVar9;
  fVar9 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x288),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x294) = (float)fVar9;
  Matrix3x3_ToQuaternion(iVar7 + 0x90);
  pCVar1 = this + 0x298;
  Quant_PackNormalizedShorts(pCVar1,local_20);
  *(float *)(this + 0x2a0) = (float)(int)(short)*(ushort *)pCVar1 / 32767.0;
  *(float *)(this + 0x2a4) = (float)(int)*(short *)(this + 0x29a) / 32767.0;
  *(float *)(this + 0x2a8) = (float)(int)*(short *)(this + 0x29c) / 32767.0;
  *(float *)(this + 0x2ac) = (float)(int)*(short *)(this + 0x29e) / 32767.0;
  *(undefined4 *)(this + 0x6c0) = *(undefined4 *)(iVar5 + 0x94);
  *(undefined4 *)(this + 0x6c4) = *(undefined4 *)(iVar5 + 0x98);
  this[0x6c8] = (CollidablePositionUpdate)0x0;
  cVar4 = Tree_IsAncestorOf(DAT_01959ea8);
  if ((cVar4 != '\0') && (*(char *)(iVar5 + 0x3ea) != '\0')) {
    this[0x6c8] = (CollidablePositionUpdate)0x1;
  }
  pCVar2 = this + 0x198;
  SetFlagOne4();
  (**(code **)(*(int *)pCVar2 + 0xc))(0);
  Buffer_SetPosition(0);
  Bitstream_WriteBits(auStack_40 + -6,0x12);
  uStack_54 = *(undefined4 *)(this + 0x284);
  Bitstream_WriteBits(&uStack_54,0x12);
  uStack_50 = *(uint *)(this + 0x288);
  Bitstream_WriteBits(&uStack_50,0x12);
  uStack_4c = (uint)*(ushort *)pCVar1;
  BitWriter_WriteBits(&uStack_4c,0x10);
  uStack_48 = (uint)*(ushort *)(this + 0x29a);
  BitWriter_WriteBits(&uStack_48,0x10);
  uStack_44 = (uint)*(ushort *)(this + 0x29c);
  BitWriter_WriteBits(&uStack_44,0x10);
  auStack_40[0] = (uint)*(ushort *)(this + 0x29e);
  BitWriter_WriteBits(auStack_40,0x10);
  *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
  pcVar3 = *(code **)(*(int *)pCVar2 + 0x10);
  this[0x272] = (CollidablePositionUpdate)0x1;
  (*pcVar3)();
  (**(code **)(*(int *)pCVar2 + 0x14))();
  return;
}



// 00981780  sr::CollidablePositionUpdate::vf08

void __thiscall sr::CollidablePositionUpdate::vf08(CollidablePositionUpdate *this,int param_2)

{
  CollidablePositionUpdate *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  undefined2 local_24 [2];
  undefined2 local_20 [2];
  undefined2 local_1c [2];
  undefined2 local_18 [2];
  float local_14;
  
  BitStream_ReadBitsChecked(this + 0x280,0x12);
  BitStream_ReadBitsChecked(this + 0x284,0x12);
  BitStream_ReadBitsChecked(this + 0x288,0x12);
  BitStream_ReadBitsU16(local_24,0x10);
  BitStream_ReadBitsU16(local_20,0x10);
  BitStream_ReadBitsU16(local_1c,0x10);
  BitStream_ReadBitsU16(local_18,0x10);
  *(undefined2 *)(this + 0x298) = local_24[0];
  *(undefined2 *)(this + 0x29a) = local_20[0];
  *(undefined2 *)(this + 0x29c) = local_1c[0];
  *(undefined2 *)(this + 0x29e) = local_18[0];
  fVar6 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x280),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x28c) = (float)fVar6;
  fVar6 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x284),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x290) = (float)fVar6;
  fVar6 = (float10)Lerp_ByBitFraction(*(undefined4 *)(this + 0x288),0xc4960000,0x44960000,0x12,1);
  *(float *)(this + 0x294) = (float)fVar6;
  fVar2 = (float)(int)*(short *)(this + 0x298) / 32767.0;
  *(float *)(this + 0x2a0) = fVar2;
  fVar3 = (float)(int)*(short *)(this + 0x29a) / 32767.0;
  fVar4 = (float)(int)*(short *)(this + 0x29c) / 32767.0;
  *(float *)(this + 0x2a8) = fVar4;
  *(float *)(this + 0x2ac) = (float)(int)*(short *)(this + 0x29e) / 32767.0;
  *(float *)(this + 0x2a4) = fVar3;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 +
               *(float *)(this + 0x2ac) * *(float *)(this + 0x2ac));
  local_14 = ABS(fVar5 - 0.0);
  if (0.0001 < local_14) {
    fVar5 = 1.0 / fVar5;
    *(float *)(this + 0x2a0) = fVar2 * fVar5;
    *(float *)(this + 0x2a4) = fVar3 * fVar5;
    *(float *)(this + 0x2a8) = fVar4 * fVar5;
    *(float *)(this + 0x2ac) = *(float *)(this + 0x2ac) * fVar5;
  }
  else {
    *(undefined4 *)(this + 0x2ac) = 0x3f800000;
    *(undefined4 *)(this + 0x2a0) = 0;
    *(undefined4 *)(this + 0x2a8) = 0;
    *(undefined4 *)(this + 0x2a4) = 0;
  }
  pCVar1 = this + 0x2b4;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pCVar1);
  }
  else {
    Bitset_AppendBit(pCVar1);
  }
  if (*pCVar1 != (CollidablePositionUpdate)0x0) {
    BitStream_ReadBitsChecked(this + 0x2b8,7);
  }
  return;
}



// 00981aa0  Obj_ResetAndFreeBuffers

/* AI name (med): Resets fields then frees owned buffers */

void Obj_ResetAndFreeBuffers(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = 1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x80),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  *in_ECX = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[2];
  in_ECX[1] = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  in_ECX[2] = 0;
  return;
}



// 00981b80  sr::BipedPositionUpdate::vf0B

void __thiscall sr::BipedPositionUpdate::vf0B(BipedPositionUpdate *this,undefined4 param_2)

{
  NetUpdate::vf0B((NetUpdate *)this,param_2);
  Obj_ResetAndFreeBuffers();
  return;
}



// 00981bb0  Class_FreeNestedBuffers

/* AI name (med): Frees nested buffers at offsets 0x80-0x98 then zeroes fields */

void Class_FreeNestedBuffers(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x80),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  *in_ECX = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x98) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x98),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x90) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x90),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  in_ECX[1] = 0;
  return;
}



// 00981c50  sr::CollidablePositionUpdate::vf0B

void __thiscall
sr::CollidablePositionUpdate::vf0B(CollidablePositionUpdate *this,undefined4 param_2)

{
  NetUpdate::vf0B((NetUpdate *)this,param_2);
  Class_FreeNestedBuffers();
  return;
}



// 00981c80  Obj_FreeTwoBuffers

/* AI guess (low): Obj_FreeTwoBuffers - Frees two owned buffers with fatal checks
   AI name (med): Frees two owned buffers with fatal checks */

void Obj_FreeTwoBuffers(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x80),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[2];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x58) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  return;
}



// 00981d40  sr::BipedPositionUpdate::ctor_dtor

BipedPositionUpdate * __thiscall
sr::BipedPositionUpdate::ctor_dtor
          (BipedPositionUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bda0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,0,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  this[0x2ac] = (BipedPositionUpdate)0x1;
  this[0x2ad] = (BipedPositionUpdate)0x0;
  this[0x2ae] = (BipedPositionUpdate)0x0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x29c) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  local_4 = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  _eh_vector_constructor_iterator_
            (this + 0x2b0,0x20,0x20,(_func_void_void_ptr *)&LAB_0097c910,Obj_FreeTwoBuffers);
  local_4 = CONCAT31(local_4._1_3_,1);
  cVar1 = Obj_UpdateIfAvailable(uVar2);
  this[0x6b0] = (BipedPositionUpdate)(cVar1 == '\0');
  this[0x6b1] = (BipedPositionUpdate)0x0;
  uVar3 = Set_GetValueOrDefault();
  *(undefined4 *)(this + 0x278) = uVar3;
  ExceptionList = local_c;
  return this;
}



// 00981e60  sr::BipedPositionUpdate::vf10

char * __thiscall sr::BipedPositionUpdate::vf10(void)

{
  return "BipedPositionUpdate";
}



// 00981e70  sr::BipedPositionUpdate::vf11

undefined4 __thiscall sr::BipedPositionUpdate::vf11(void)

{
  return 0;
}



// 00981e80  sr::BipedPositionUpdate::vf13

undefined4 __thiscall sr::BipedPositionUpdate::vf13(void)

{
  return 0xd;
}



// 00981e90  sr::BipedPositionUpdate::vf14

undefined4 __thiscall sr::BipedPositionUpdate::vf14(void)

{
  return 0xac;
}



// 00981ea0  sr::BipedPositionUpdate::ctor_dtor

void __thiscall sr::BipedPositionUpdate::ctor_dtor(BipedPositionUpdate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bdc8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  _eh_vector_destructor_iterator_(this + 0x2b0,0x20,0x20,Obj_FreeTwoBuffers);
  local_4 = 0xffffffff;
  NetUpdate::ctor_dtor((NetUpdate *)this,uVar1);
  ExceptionList = local_c;
  return;
}



// 00981f10  Obj_DestructorChain

/* AI name (med): frees chained members then self */

void Obj_DestructorChain(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x80),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x98) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x98),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x90) != 0) {
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x90),DAT_011e86d8);
    }
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  return;
}



// 00981fa0  sr::CollidablePositionUpdate::ctor_dtor

CollidablePositionUpdate * __thiscall
sr::CollidablePositionUpdate::ctor_dtor
          (CollidablePositionUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bdf8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,4,param_2,param_3,param_4,0);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_FlushStateDefaults(uVar1);
  _eh_vector_constructor_iterator_
            (this + 0x2c0,0x20,0x20,(_func_void_void_ptr *)&LAB_0097cb90,Obj_DestructorChain);
  this[0x278] = (CollidablePositionUpdate)0x0;
  *(undefined4 *)(this + 0x6c0) = 0;
  *(undefined4 *)(this + 0x6c4) = 0;
  this[0x6c8] = (CollidablePositionUpdate)0x0;
  ExceptionList = local_c;
  return this;
}



// 00982050  sr::CollidablePositionUpdate::vf10

char * __thiscall sr::CollidablePositionUpdate::vf10(void)

{
  return "CollidablePositionUpdate";
}



// 00982060  sr::CollidablePositionUpdate::vf11

undefined4 __thiscall sr::CollidablePositionUpdate::vf11(void)

{
  return 4;
}



// 00982070  sr::CollidablePositionUpdate::vf13

undefined4 __thiscall sr::CollidablePositionUpdate::vf13(void)

{
  return 0x11;
}



// 00982080  sr::CollidablePositionUpdate::vf14

undefined4 __thiscall sr::CollidablePositionUpdate::vf14(void)

{
  return 0xfc;
}



// 00982090  sr::CollidablePositionUpdate::ctor_dtor

void __thiscall sr::CollidablePositionUpdate::ctor_dtor(CollidablePositionUpdate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6be28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  _eh_vector_destructor_iterator_(this + 0x2c0,0x20,0x20,Obj_DestructorChain);
  local_4 = 0xffffffff;
  NetUpdate::ctor_dtor((NetUpdate *)this,uVar1);
  ExceptionList = local_c;
  return;
}



// 00982100  sr::BipedPositionUpdate::vf00

BipedPositionUpdate * __thiscall
sr::BipedPositionUpdate::vf00(BipedPositionUpdate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00982130  sr::CollidablePositionUpdate::vf00

CollidablePositionUpdate * __thiscall
sr::CollidablePositionUpdate::vf00(CollidablePositionUpdate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00982190  Bits_CompareBlock10

/* AI name (med): compares two bit-packed ten-byte blocks, returns inequality */

undefined4 Bits_CompareBlock10(byte *param_1)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = (((((((((uint)in_ECX[9] * 2 | (uint)in_ECX[8]) * 2 | (uint)in_ECX[7]) * 2 |
               (uint)in_ECX[6]) * 2 | (uint)in_ECX[5]) * 2 | (uint)in_ECX[4]) * 2 | (uint)in_ECX[3])
            * 2 | (uint)in_ECX[2]) * 2 | (uint)in_ECX[1]) * 2;
  return CONCAT31((int3)(uVar1 >> 8),
                  (uVar1 | *in_ECX) !=
                  ((((((((((uint)param_1[9] * 2 | (uint)param_1[8]) * 2 | (uint)param_1[7]) * 2 |
                        (uint)param_1[6]) * 2 | (uint)param_1[5]) * 2 | (uint)param_1[4]) * 2 |
                     (uint)param_1[3]) * 2 | (uint)param_1[2]) * 2 | (uint)param_1[1]) * 2 |
                  (uint)*param_1));
}



// 00982290  sr::MagicEffectsUpdate::vf1E

bool __thiscall sr::MagicEffectsUpdate::vf1E(void)

{
  char cVar1;
  
  cVar1 = NetUpdate::vf1E();
  return cVar1 != '\0';
}



// 009822a0  Flags_SetBitForObject

/* AI name (med): sets flag bits per object index */

void Flags_SetBitForObject(int *param_1,byte param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    bVar1 = *(byte *)(in_ECX + 0x27d + iVar2 * 0x24);
    iVar2 = in_ECX + iVar2 * 0x24;
    *(uint *)(iVar2 + 0x29c) = *(uint *)(iVar2 + 0x29c) | (uint)((bVar1 & param_2) == 0);
    *(byte *)(iVar2 + 0x27d) = bVar1 | param_2;
    if (param_3 != '\0') {
      *(byte *)(iVar2 + 0x280) = param_4;
    }
    return;
  }
  pbVar3 = (byte *)(in_ECX + 0x3c1 + iVar2 * 0x24);
  iVar2 = 0x20;
  do {
    *(uint *)(pbVar3 + 0x1f) = *(uint *)(pbVar3 + 0x1f) | (uint)((*pbVar3 & param_2) == 0);
    *pbVar3 = *pbVar3 | param_2;
    if (param_3 != '\0') {
      pbVar3[3] = param_4;
    }
    pbVar3 = pbVar3 + 0x144;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00982340  Obj_OrFlagsByIndex

/* AI name (med): ORs flag bits into per-index entries, tracks changes */

void Obj_OrFlagsByIndex(int *param_1,byte param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    bVar2 = *(byte *)(in_ECX + 0x27e + iVar3 * 0x24);
    iVar3 = in_ECX + iVar3 * 0x24;
    puVar1 = (uint *)(iVar3 + 0x29c);
    *puVar1 = *puVar1 | (uint)((bVar2 & param_2) == 0);
    *(byte *)(iVar3 + 0x27e) = bVar2 | param_2;
    return;
  }
  pbVar4 = (byte *)(in_ECX + 0x3c2 + iVar3 * 0x24);
  iVar3 = 8;
  do {
    *(uint *)(pbVar4 + 0x1e) = *(uint *)(pbVar4 + 0x1e) | (uint)((*pbVar4 & param_2) == 0);
    *pbVar4 = *pbVar4 | param_2;
    *(uint *)(pbVar4 + 0x162) = *(uint *)(pbVar4 + 0x162) | (uint)((pbVar4[0x144] & param_2) == 0);
    pbVar4[0x144] = pbVar4[0x144] | param_2;
    *(uint *)(pbVar4 + 0x2a6) = *(uint *)(pbVar4 + 0x2a6) | (uint)((pbVar4[0x288] & param_2) == 0);
    pbVar4[0x288] = pbVar4[0x288] | param_2;
    *(uint *)(pbVar4 + 0x3ea) = *(uint *)(pbVar4 + 0x3ea) | (uint)((pbVar4[0x3cc] & param_2) == 0);
    pbVar4[0x3cc] = pbVar4[0x3cc] | param_2;
    pbVar4 = pbVar4 + 0x510;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// 00982430  Wrap_Forward00982340

/* AI name (med): forwards to FUN_00982340 */

void Wrap_Forward00982340(void)

{
  Obj_OrFlagsByIndex();
  return;
}



// 00982450  Obj_SetDirtyFlagsForSlots

/* AI name (med): sets dirty flags across 8 slot records */

void Obj_SetDirtyFlagsForSlots(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = in_ECX + iVar2 * 0x24;
    if (*(char *)(in_ECX + 0x27c + iVar2 * 0x24) != param_2) {
      *(undefined4 *)(iVar1 + 0x29c) = 1;
      *(char *)(iVar1 + 0x27c) = param_2;
    }
    return;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x524 + iVar2 * 0x24);
  iVar2 = 8;
  do {
    if (*(char *)(puVar3 + -0x59) != param_2) {
      puVar3[-0x51] = 1;
      *(char *)(puVar3 + -0x59) = param_2;
    }
    if (*(char *)(puVar3 + -8) != param_2) {
      *puVar3 = 1;
      *(char *)(puVar3 + -8) = param_2;
    }
    if (*(char *)(puVar3 + 0x49) != param_2) {
      puVar3[0x51] = 1;
      *(char *)(puVar3 + 0x49) = param_2;
    }
    if (*(char *)(puVar3 + 0x9a) != param_2) {
      puVar3[0xa2] = 1;
      *(char *)(puVar3 + 0x9a) = param_2;
    }
    puVar3 = puVar3 + 0x144;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00982500  Wrap_SetBitForObjectA

/* AI guess (low): Wrap_Forward_00982500 - single forwarding call to helper with fixed args
   AI guess (low): Wrap_SetBitForObject - Forwards to flag-set helper with fixed args
   AI name (med): forwards to flag-set helper with fixed arguments */

void Wrap_SetBitForObjectA(undefined4 param_1)

{
  Flags_SetBitForObject(param_1,1,0,0);
  return;
}



// 00982520  Wrap_CallWithMode2

/* AI name (med): forwards with mode 2 */

void Wrap_CallWithMode2(undefined4 param_1)

{
  Flags_SetBitForObject(param_1,2,0,0);
  return;
}



// 00982540  Obj_InitAndSetupSlots

/* AI guess (low): Obj_InitAndSetup - calls 009822a0 then 00982450
   AI guess (low): Obj_InitAndSetupSlots - Calls setup, then sets dirty flags for slots
   AI name (med): sets flag bits then sets dirty flags for slots */

void Obj_InitAndSetupSlots(undefined4 param_1,undefined4 param_2)

{
  Flags_SetBitForObject(param_1,4,1,param_2);
  Obj_SetDirtyFlagsForSlots(param_1,0);
  return;
}



// 00982580  sr::TechUpdate::vf10

char * __thiscall sr::TechUpdate::vf10(void)

{
  return "TechUpdate";
}



// 00982590  sr::TechUpdate::vf11

undefined4 __thiscall sr::TechUpdate::vf11(void)

{
  return 9;
}



// 009825a0  sr::TechUpdate::vf13

undefined4 __thiscall sr::TechUpdate::vf13(void)

{
  return 0x14;
}



// 009825b0  sr::TechUpdate::vf14

undefined4 __thiscall sr::TechUpdate::vf14(void)

{
  return 0x14;
}



// 009825c0  sr::TechUpdate::vf1E

bool __thiscall sr::TechUpdate::vf1E(void)

{
  char cVar1;
  
  cVar1 = NetUpdate::vf1E();
  return cVar1 != '\0';
}



// 00982780  Handle_LookupEntry_2

/* AI name (med): handle table lookup returns entry or zero */

undefined4 Handle_LookupEntry_2(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 009827d0  sr::MagicEffectsUpdate::vf05

void __thiscall
sr::MagicEffectsUpdate::vf05
          (MagicEffectsUpdate *this,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  MagicEffectsUpdate *pMVar2;
  int iVar3;
  MagicEffectsUpdate *pMVar4;
  
  *(undefined8 *)(this + *(int *)(param_4 + 10) * 8 + 0x90) = *param_4;
  iVar1 = DAT_01279074;
  iVar3 = 0;
  pMVar4 = this + 0x27c;
  do {
    if (this[iVar3 + *(int *)(param_4 + 0xb) * 9 + 0x2c40] != (MagicEffectsUpdate)0x0) {
      if (*(char *)(iVar1 + 0x10d) == '\0') {
        pMVar2 = pMVar4;
      }
      else {
        pMVar2 = this + (iVar3 + *(int *)(param_4 + 10) * 9) * 0x24 + 0x3c0;
      }
      pMVar2[3] = (MagicEffectsUpdate)0x0;
      pMVar2[1] = (MagicEffectsUpdate)0x0;
      pMVar2[2] = (MagicEffectsUpdate)0x0;
      *(undefined4 *)(pMVar2 + 0x20) = 0;
    }
    iVar3 = iVar3 + 1;
    pMVar4 = pMVar4 + 0x24;
  } while (iVar3 < 9);
  return;
}



// 00982850  sr::MagicEffectsUpdate::vf0B

void __thiscall sr::MagicEffectsUpdate::vf0B(MagicEffectsUpdate *this,int param_2)

{
  MagicEffectsUpdate *pMVar1;
  int iVar2;
  
  pMVar1 = this + *(int *)(param_2 + 0x44) * 0x144 + 0x3c0;
  *pMVar1 = (MagicEffectsUpdate)0x0;
  pMVar1[1] = (MagicEffectsUpdate)0x0;
  pMVar1[2] = (MagicEffectsUpdate)0x0;
  pMVar1[3] = (MagicEffectsUpdate)0x0;
  pMVar1[4] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(pMVar1 + 0x20) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x3e5] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x3e6] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 999] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 1000] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x3e4] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + iVar2 + 0x404) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x409] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x40a] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x40b] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x40c] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x408] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + iVar2 + 0x428) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x42d] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x42e] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x42f] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x430] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x42c] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + iVar2 + 0x44c) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x451] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x452] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x453] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x454] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x450] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + iVar2 + 0x470) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x475] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x476] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x477] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x478] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x474] = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + iVar2 + 0x494) = 0;
  iVar2 = *(int *)(param_2 + 0x44) * 0x144;
  this[iVar2 + 0x499] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x49a] = (MagicEffectsUpdate)0x0;
  this[iVar2 + 0x49b] = (MagicEffectsUpdate)0x0;
  pMVar1 = this + iVar2 + 0x498;
  pMVar1[4] = (MagicEffectsUpdate)0x0;
  *pMVar1 = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(pMVar1 + 0x20) = 0;
  pMVar1 = this + *(int *)(param_2 + 0x44) * 0x144 + 0x4bc;
  pMVar1[1] = (MagicEffectsUpdate)0x0;
  pMVar1[2] = (MagicEffectsUpdate)0x0;
  pMVar1[3] = (MagicEffectsUpdate)0x0;
  pMVar1[4] = (MagicEffectsUpdate)0x0;
  *pMVar1 = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(pMVar1 + 0x20) = 0;
  this = this + *(int *)(param_2 + 0x44) * 0x144 + 0x4e0;
  this[1] = (MagicEffectsUpdate)0x0;
  this[2] = (MagicEffectsUpdate)0x0;
  this[3] = (MagicEffectsUpdate)0x0;
  this[4] = (MagicEffectsUpdate)0x0;
  *this = (MagicEffectsUpdate)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



// 00982a10  sr::MagicEffectsUpdate::vf0F

uint __thiscall sr::MagicEffectsUpdate::vf0F(MagicEffectsUpdate *this,double *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  MagicEffectsUpdate *pMVar3;
  int iVar4;
  MagicEffectsUpdate *pMVar5;
  
  if (this[9] != (MagicEffectsUpdate)0x0) {
    if (*(int *)((int)param_2 + 0x74) == -0x48) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)param_2 + 0x74) + 0x90);
    }
    if ((*(int *)(this + 0x58) == *piVar2) && (*(int *)(this + 0x5c) == piVar2[1])) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  pMVar3 = (MagicEffectsUpdate *)(param_3 + *(int *)(this + 100) * 0xc);
  if (-0.05 < (*param_2 - *(double *)(this + *(int *)(param_2 + 10) * 8 + 0x90)) -
              (double)*(float *)(&DAT_01959768 + (int)pMVar3 * 4)) {
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      pMVar5 = this + 0x29c;
      pMVar3 = (MagicEffectsUpdate *)0x0;
      this = this + *(int *)(param_2 + 0xb) * 9 + 0x2c40;
      while ((*this == (MagicEffectsUpdate)0x0 || (*(int *)pMVar5 == 0))) {
        pMVar3 = pMVar3 + 1;
        this = this + 1;
        pMVar5 = pMVar5 + 0x24;
        if (8 < (int)pMVar3) {
          return (uint)pMVar3 & 0xffffff00;
        }
      }
LAB_00982af2:
      return CONCAT31((int3)((uint)pMVar3 >> 8),1);
    }
    pMVar3 = this + *(int *)(param_2 + 0xb) * 8;
    iVar4 = 0;
    pMVar5 = pMVar3 + *(int *)(param_2 + 0xb) + 0x2c40;
    do {
      if ((*pMVar5 != (MagicEffectsUpdate)0x0) &&
         (iVar1 = iVar4 + *(int *)(param_2 + 10) * 9, pMVar3 = (MagicEffectsUpdate *)(iVar1 * 9),
         *(int *)(this + iVar1 * 0x24 + 0x3e0) != 0)) goto LAB_00982af2;
      iVar4 = iVar4 + 1;
      pMVar5 = pMVar5 + 1;
    } while (iVar4 < 9);
  }
  return (uint)pMVar3 & 0xffffff00;
}



// 00982b00  sr::MagicEffectsUpdate::vf0E

int __thiscall sr::MagicEffectsUpdate::vf0E(MagicEffectsUpdate *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  MagicEffectsUpdate *pMVar4;
  MagicEffectsUpdate *pMVar5;
  int iVar6;
  MagicEffectsUpdate *local_4;
  
  local_4 = this + 0x2a0;
  iVar1 = 0;
  iVar6 = 0;
  pMVar5 = this + *(int *)(param_2 + 0x58) * 9 + 0x2c41;
  do {
    iVar2 = iVar1;
    if (pMVar5[-1] != (MagicEffectsUpdate)0x0) {
      iVar2 = iVar1 + 1;
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        pMVar4 = local_4 + -0x24;
      }
      else {
        pMVar4 = this + (iVar6 + *(int *)(param_2 + 0x50) * 9) * 0x24 + 0x3c0;
      }
      if (*(int *)(pMVar4 + 0x20) != 0) {
        iVar2 = iVar1 + 0xb;
        if (((byte)pMVar4[1] & 4) != 0) {
          iVar2 = iVar1 + 0xc;
        }
        if (pMVar4[3] != (MagicEffectsUpdate)0x0) {
          iVar2 = iVar2 + 0x6c;
        }
      }
    }
    iVar3 = iVar2;
    if (*pMVar5 != (MagicEffectsUpdate)0x0) {
      iVar3 = iVar2 + 1;
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        pMVar4 = local_4;
      }
      else {
        pMVar4 = this + (iVar6 + *(int *)(param_2 + 0x50) * 9) * 0x24 + 0x3e4;
      }
      if (*(int *)(pMVar4 + 0x20) != 0) {
        iVar3 = iVar2 + 0xb;
        if (((byte)pMVar4[1] & 4) != 0) {
          iVar3 = iVar2 + 0xc;
        }
        if (pMVar4[3] != (MagicEffectsUpdate)0x0) {
          iVar3 = iVar3 + 0x6c;
        }
      }
    }
    iVar1 = iVar3;
    if (pMVar5[1] != (MagicEffectsUpdate)0x0) {
      iVar1 = iVar3 + 1;
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        pMVar4 = local_4 + 0x24;
      }
      else {
        pMVar4 = this + (iVar6 + *(int *)(param_2 + 0x50) * 9) * 0x24 + 0x408;
      }
      if (*(int *)(pMVar4 + 0x20) != 0) {
        iVar1 = iVar3 + 0xb;
        if (((byte)pMVar4[1] & 4) != 0) {
          iVar1 = iVar3 + 0xc;
        }
        if (pMVar4[3] != (MagicEffectsUpdate)0x0) {
          iVar1 = iVar1 + 0x6c;
        }
      }
    }
    local_4 = local_4 + 0x6c;
    iVar6 = iVar6 + 3;
    pMVar5 = pMVar5 + 3;
  } while (iVar6 < 9);
  return iVar1;
}



// 00982c30  Obj_SetSlotRangeAndFlags

/* AI guess (low): Obj_ComputeRange - Computes range from field values
   AI name (med): stores range values into slot table, sets flags */

void Obj_SetSlotRangeAndFlags(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    iVar1 = in_ECX + iVar2 * 0x24;
    if (*(char *)(in_ECX + 0x27f + iVar2 * 0x24) == '\0') {
      *(undefined4 *)(iVar1 + 0x29c) = 1;
      *(undefined1 *)(iVar1 + 0x27f) = 1;
      *(undefined4 *)(iVar1 + 0x290) = *param_2;
      *(undefined4 *)(iVar1 + 0x294) = param_2[1];
      *(undefined4 *)(iVar1 + 0x298) = param_2[2];
      *(undefined4 *)(iVar1 + 0x284) = *param_3;
      *(undefined4 *)(iVar1 + 0x288) = param_3[1];
      *(undefined4 *)(iVar1 + 0x28c) = param_3[2];
    }
    return;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x3dc + iVar2 * 0x24);
  iVar2 = 4;
  do {
    if (*(char *)((int)puVar3 + -0x19) == '\0') {
      puVar3[1] = 1;
      *(undefined1 *)((int)puVar3 + -0x19) = 1;
      puVar3[-2] = *param_2;
      puVar3[-1] = param_2[1];
      *puVar3 = param_2[2];
      puVar3[-5] = *param_3;
      puVar3[-4] = param_3[1];
      puVar3[-3] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 299) == '\0') {
      puVar3[0x52] = 1;
      *(undefined1 *)((int)puVar3 + 299) = 1;
      puVar3[0x4f] = *param_2;
      puVar3[0x50] = param_2[1];
      puVar3[0x51] = param_2[2];
      puVar3[0x4c] = *param_3;
      puVar3[0x4d] = param_3[1];
      puVar3[0x4e] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x26f) == '\0') {
      puVar3[0xa3] = 1;
      *(undefined1 *)((int)puVar3 + 0x26f) = 1;
      puVar3[0xa0] = *param_2;
      puVar3[0xa1] = param_2[1];
      puVar3[0xa2] = param_2[2];
      puVar3[0x9d] = *param_3;
      puVar3[0x9e] = param_3[1];
      puVar3[0x9f] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x3b3) == '\0') {
      puVar3[0xf4] = 1;
      *(undefined1 *)((int)puVar3 + 0x3b3) = 1;
      puVar3[0xf1] = *param_2;
      puVar3[0xf2] = param_2[1];
      puVar3[0xf3] = param_2[2];
      puVar3[0xee] = *param_3;
      puVar3[0xef] = param_3[1];
      puVar3[0xf0] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x4f7) == '\0') {
      puVar3[0x145] = 1;
      *(undefined1 *)((int)puVar3 + 0x4f7) = 1;
      puVar3[0x142] = *param_2;
      puVar3[0x143] = param_2[1];
      puVar3[0x144] = param_2[2];
      puVar3[0x13f] = *param_3;
      puVar3[0x140] = param_3[1];
      puVar3[0x141] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x63b) == '\0') {
      puVar3[0x196] = 1;
      *(undefined1 *)((int)puVar3 + 0x63b) = 1;
      puVar3[0x193] = *param_2;
      puVar3[0x194] = param_2[1];
      puVar3[0x195] = param_2[2];
      puVar3[400] = *param_3;
      puVar3[0x191] = param_3[1];
      puVar3[0x192] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x77f) == '\0') {
      puVar3[0x1e7] = 1;
      *(undefined1 *)((int)puVar3 + 0x77f) = 1;
      puVar3[0x1e4] = *param_2;
      puVar3[0x1e5] = param_2[1];
      puVar3[0x1e6] = param_2[2];
      puVar3[0x1e1] = *param_3;
      puVar3[0x1e2] = param_3[1];
      puVar3[0x1e3] = param_3[2];
    }
    if (*(char *)((int)puVar3 + 0x8c3) == '\0') {
      puVar3[0x238] = 1;
      *(undefined1 *)((int)puVar3 + 0x8c3) = 1;
      puVar3[0x235] = *param_2;
      puVar3[0x236] = param_2[1];
      puVar3[0x237] = param_2[2];
      puVar3[0x232] = *param_3;
      puVar3[0x233] = param_3[1];
      puVar3[0x234] = param_3[2];
    }
    puVar3 = puVar3 + 0x288;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00982f10  sr::TechUpdate::ctor_dtor

TechUpdate * __thiscall
sr::TechUpdate::ctor_dtor
          (TechUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  TechUpdate *pTVar1;
  TechUpdate *pTVar2;
  int iVar3;
  
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,9,param_2,param_3,param_4,param_5);
  *(undefined ***)this = vftable;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined2 *)(this + 0x280) = 0;
  pTVar1 = this + 0x282;
  pTVar2 = this + 0x3c4;
  iVar3 = 0x20;
  do {
    *(undefined4 *)pTVar2 = 0;
    *(undefined8 *)pTVar1 = 0;
    *(undefined2 *)(pTVar1 + 8) = 0;
    pTVar2 = pTVar2 + 4;
    pTVar1 = pTVar1 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return this;
}



// 00982f90  sr::TechUpdate::vf00

TechUpdate * __thiscall sr::TechUpdate::vf00(TechUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00982fc0  Handle_ResolveAtOffset400

/* AI name (med): Handle table lookup of id at +0x190, object or null */

undefined4 Handle_ResolveAtOffset400(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 00983010  sr::TechUpdate::vf02

void __thiscall sr::TechUpdate::vf02(TechUpdate *this,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  Handle_ResolveAtOffset400();
  *(undefined4 *)(this + param_2 * 4 + 0x3c4) = 0;
  iVar3 = 10;
  iVar1 = param_2 * 10 + 0x278;
  do {
    cVar2 = Map_IsRangeNonEmptyB(iVar3);
    if (cVar2 == '\0') {
      this[iVar3 + iVar1] = (TechUpdate)0x0;
    }
    else {
      *(int *)(this + param_2 * 4 + 0x3c4) = *(int *)(this + param_2 * 4 + 0x3c4) + 1;
      this[iVar3 + iVar1] = (TechUpdate)0x1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x14);
  this[0x272] = (TechUpdate)0x0;
  return;
}



// 00983080  sr::TechUpdate::vf09

void __thiscall sr::TechUpdate::vf09(TechUpdate *this,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  Handle_ResolveAtOffset400();
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (this[iVar3 + *(int *)(param_2 + 100) * 10 + 0x282] != (TechUpdate)0x0) {
      piVar1 = (int *)Map_CheckRangeNonEmpty(iVar3 + 10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xb4))(this[iVar2 + 0x278],0);
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return;
}



// 00983150  Mem_FillDwordRange

/* AI name (med): fills dword range with value from pointer */

void Mem_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00983410  sr::MagicEffectsUpdate::vf10

char * __thiscall sr::MagicEffectsUpdate::vf10(void)

{
  return "MagicEffects";
}



// 00983420  sr::MagicEffectsUpdate::vf11

undefined4 __thiscall sr::MagicEffectsUpdate::vf11(void)

{
  return 5;
}



// 00983430  sr::MagicEffectsUpdate::vf13

undefined4 __thiscall sr::MagicEffectsUpdate::vf13(void)

{
  return 0x13;
}



// 00983440  sr::MagicEffectsUpdate::vf14

undefined4 __thiscall sr::MagicEffectsUpdate::vf14(void)

{
  return 0;
}



// 00983450  sr::TechUpdate::vf03

void __thiscall sr::TechUpdate::vf03(TechUpdate *this,int param_2)

{
  TechUpdate *pTVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  TechUpdate *pTVar6;
  int iVar7;
  int unaff_retaddr;
  undefined8 local_10;
  undefined2 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10;
  Handle_ResolveAtOffset400();
  iVar7 = 0;
  local_10 = 0;
  local_8 = 0;
  puVar5 = &local_10;
  do {
    if (this[iVar7 + *(int *)(param_2 + 0x18) * 10 + 0x282] != (TechUpdate)0x0) {
      iVar4 = Map_CheckRangeNonEmpty(iVar7 + 10);
      *(undefined1 *)puVar5 = *(undefined1 *)(iVar4 + 0x2c);
      puVar5 = (undefined8 *)((int)puVar5 + 1);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 10);
  pTVar6 = this + 0x278;
  cVar3 = Bits_CompareBlock10(pTVar6);
  if ((cVar3 != '\0') || (this[0x272] == (TechUpdate)0x0)) {
    *(undefined4 *)pTVar6 = (undefined4)local_10;
    *(undefined4 *)(this + 0x27c) = local_10._4_4_;
    *(undefined2 *)(this + 0x280) = local_8;
    pTVar1 = this + 0x198;
    SetFlagOne4();
    (**(code **)(*(int *)pTVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    if (0 < *(int *)(this + *(int *)(unaff_retaddr + 0x18) * 4 + 0x3c4)) {
      do {
        if (*(int *)(this + 0x19c) == 2) {
          BitStream_ReadBool(pTVar6);
        }
        else {
          Bitset_AppendBit(pTVar6);
        }
        pTVar6 = pTVar6 + 1;
      } while ((int)(pTVar6 + (-0x278 - (int)this)) <
               *(int *)(this + *(int *)(unaff_retaddr + 0x18) * 4 + 0x3c4));
    }
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    pcVar2 = *(code **)(*(int *)pTVar1 + 0x10);
    this[0x272] = (TechUpdate)0x1;
    (*pcVar2)();
    (**(code **)(*(int *)pTVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  __security_check_cookie(local_4 ^ (uint)&local_10);
  return;
}



// 009835b0  sr::TechUpdate::vf08

void __thiscall sr::TechUpdate::vf08(TechUpdate *this,int param_2,int param_3)

{
  TechUpdate *pTVar1;
  
  if (0 < *(int *)(this + *(int *)(param_3 + 100) * 4 + 0x3c4)) {
    pTVar1 = this + 0x278;
    do {
      if (*(int *)(param_2 + 4) == 2) {
        BitStream_ReadBool(pTVar1);
      }
      else {
        Bitset_AppendBit(pTVar1);
      }
      pTVar1 = pTVar1 + 1;
    } while ((int)(pTVar1 + (-0x278 - (int)this)) <
             *(int *)(this + *(int *)(param_3 + 100) * 4 + 0x3c4));
  }
  return;
}



// 00983650  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 009837b0  Class_BuildDebugInfoRows

/* AI guess (low): Class_BuildDebugInfoRows - builds debug rows from float conversions
   AI name (med): Builds debug rows from float conversions, bucket lookup */

void Class_BuildDebugInfoRows(int param_1,int param_2,int param_3,char param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  float10 fVar8;
  char local_61;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  undefined1 local_30 [4];
  int *local_2c;
  int *local_28;
  char local_24 [32];
  undefined4 local_4;
  
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[0] = '\0';
  local_4 = 0;
  local_40 = DAT_01279074;
  local_44 = in_ECX;
  local_38 = Handle_LookupEntry_2();
  local_61 = '\0';
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_60 = 0;
  do {
    if (param_2 == 0) {
      iVar5 = *(int *)(param_3 + 100);
    }
    else {
      iVar5 = *(int *)(param_2 + 0x58);
    }
    if (*(char *)(in_ECX + 0x2c40 + local_60 + iVar5 * 9) != '\0') {
      if (*(int *)(param_1 + 4) == 3) {
        if (*(char *)(local_40 + 0x10d) == '\0') {
          pcVar7 = (char *)(in_ECX + 0x27c + local_60 * 0x24);
        }
        else {
          pcVar7 = (char *)(in_ECX + 0x3c0 + (local_60 + *(int *)(param_2 + 0x50) * 9) * 0x24);
        }
        local_61 = *(int *)(pcVar7 + 0x20) != 0;
        if (pcVar7[3] != '\0') {
          local_5c = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 0x14),0xc4960000,0x44960000,0x12,1
                                        );
          local_58 = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 0x18),0xc4960000,0x44960000,0x12,1
                                        );
          local_54 = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 0x1c),0xc4960000,0x44960000,0x12,1
                                        );
          local_50 = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 8),0xc4960000,0x44960000,0x12,1);
          local_4c = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 0xc),0xc4960000,0x44960000,0x12,1)
          ;
          local_48 = Quant_ToBucketIndex(*(undefined4 *)(pcVar7 + 0x10),0xc4960000,0x44960000,0x12,1
                                        );
        }
      }
      else {
        pcVar7 = local_24;
      }
      if (*(int *)(param_1 + 4) == 2) {
        BitStream_ReadBool(&local_61);
      }
      else {
        Bitset_AppendBit(&local_61);
      }
      if (local_61 != '\0') {
        pbVar1 = (byte *)(pcVar7 + 1);
        if (*(int *)(param_1 + 4) == 2) {
          BitReader_ReadBits(pbVar1,3);
        }
        else {
          BitWriter_WriteBits(pbVar1,3);
        }
        if (*(int *)(param_1 + 4) == 2) {
          BitStream_ReadBool(pcVar7);
        }
        else {
          Bitset_AppendBit(pcVar7);
        }
        pbVar2 = (byte *)(pcVar7 + 2);
        if (*(int *)(param_1 + 4) == 2) {
          BitReader_ReadBits(pbVar2,5);
        }
        else {
          BitWriter_WriteBits(pbVar2,5);
        }
        if (*(int *)(param_1 + 4) == 2) {
          BitStream_ReadBool(pcVar7 + 3);
        }
        else {
          Bitset_AppendBit(pcVar7 + 3);
        }
        if ((*pbVar1 & 4) != 0) {
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBool(pcVar7 + 4);
          }
          else {
            Bitset_AppendBit(pcVar7 + 4);
          }
        }
        if (pcVar7[3] != '\0') {
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_5c,0x12);
          }
          else {
            Bitstream_WriteBits(&local_5c,0x12);
          }
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_58,0x12);
          }
          else {
            Bitstream_WriteBits(&local_58,0x12);
          }
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_54,0x12);
          }
          else {
            Bitstream_WriteBits(&local_54,0x12);
          }
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_50,0x12);
          }
          else {
            Bitstream_WriteBits(&local_50,0x12);
          }
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_4c,0x12);
          }
          else {
            Bitstream_WriteBits(&local_4c,0x12);
          }
          if (*(int *)(param_1 + 4) == 2) {
            BitStream_ReadBitsChecked(&local_48,0x12);
          }
          else {
            Bitstream_WriteBits(&local_48,0x12);
          }
        }
        if (((*(int *)(param_1 + 4) == 2) && (param_4 == '\0')) &&
           (piVar3 = (int *)Map_CompareRangeThenCall(local_60), local_34 = piVar3,
           piVar3 != (int *)0x0)) {
          if (pcVar7[3] != '\0') {
            fVar8 = (float10)Lerp_ByBitFraction(local_5c,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 0x14) = (float)fVar8;
            fVar8 = (float10)Lerp_ByBitFraction(local_58,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 0x18) = (float)fVar8;
            fVar8 = (float10)Lerp_ByBitFraction(local_54,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 0x1c) = (float)fVar8;
            fVar8 = (float10)Lerp_ByBitFraction(local_50,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 8) = (float)fVar8;
            fVar8 = (float10)Lerp_ByBitFraction(local_4c,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 0xc) = (float)fVar8;
            fVar8 = (float10)Lerp_ByBitFraction(local_48,0xc4960000,0x44960000,0x12,1);
            *(float *)(pcVar7 + 0x10) = (float)fVar8;
          }
          if (*(char *)(local_40 + 0x10d) != '\0') {
            Iter_InitRange(local_30);
            while (local_2c != local_28) {
              iVar5 = *local_2c;
              local_2c = local_2c + 1;
              if (iVar5 != local_44) {
                puVar4 = (undefined4 *)(iVar5 + 0x3dc + local_60 * 0x24);
                local_3c = 4;
                do {
                  puVar4[1] = puVar4[1] | (uint)(*(byte *)((int)puVar4 + -0x1b) ^ *pbVar1);
                  puVar4[1] = (uint)(*(byte *)((int)puVar4 + -0x1a) ^ *pbVar2) | puVar4[1];
                  *(byte *)((int)puVar4 + -0x1b) = *pbVar1 | *(byte *)((int)puVar4 + -0x1b);
                  *(byte *)((int)puVar4 + -0x1a) = *pbVar2 | *(byte *)((int)puVar4 + -0x1a);
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + -0x19) == '\0')) {
                    puVar4[1] = 1;
                    *(undefined1 *)((int)puVar4 + -0x19) = 1;
                    puVar4[-2] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[-1] = *(undefined4 *)(pcVar7 + 0x18);
                    *puVar4 = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[-5] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[-4] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[-3] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + -6) = pcVar7[4];
                  }
                  puVar4[0x52] = puVar4[0x52] | (uint)(*(byte *)((int)puVar4 + 0x129) ^ *pbVar1);
                  puVar4[0x52] = (uint)(*(byte *)((int)puVar4 + 0x12a) ^ *pbVar2) | puVar4[0x52];
                  *(byte *)((int)puVar4 + 0x129) = *(byte *)((int)puVar4 + 0x129) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x12a) = *(byte *)((int)puVar4 + 0x12a) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 299) == '\0')) {
                    puVar4[0x52] = 1;
                    *(undefined1 *)((int)puVar4 + 299) = 1;
                    puVar4[0x4f] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0x50] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0x51] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0x4c] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x4d] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x4e] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0x4b) = pcVar7[4];
                  }
                  puVar4[0xa3] = puVar4[0xa3] | (uint)(*(byte *)((int)puVar4 + 0x26d) ^ *pbVar1);
                  puVar4[0xa3] = (uint)(*(byte *)((int)puVar4 + 0x26e) ^ *pbVar2) | puVar4[0xa3];
                  *(byte *)((int)puVar4 + 0x26d) = *(byte *)((int)puVar4 + 0x26d) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x26e) = *(byte *)((int)puVar4 + 0x26e) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x26f) == '\0')) {
                    puVar4[0xa3] = 1;
                    *(undefined1 *)((int)puVar4 + 0x26f) = 1;
                    puVar4[0xa0] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0xa1] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0xa2] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0x9d] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x9e] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x9f] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0x9c) = pcVar7[4];
                  }
                  puVar4[0xf4] = puVar4[0xf4] | (uint)(*(byte *)((int)puVar4 + 0x3b1) ^ *pbVar1);
                  puVar4[0xf4] = (uint)(*pbVar2 ^ *(byte *)((int)puVar4 + 0x3b2)) | puVar4[0xf4];
                  *(byte *)((int)puVar4 + 0x3b1) = *(byte *)((int)puVar4 + 0x3b1) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x3b2) = *(byte *)((int)puVar4 + 0x3b2) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x3b3) == '\0')) {
                    puVar4[0xf4] = 1;
                    *(undefined1 *)((int)puVar4 + 0x3b3) = 1;
                    puVar4[0xf1] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0xf2] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0xf3] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0xee] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0xef] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0xf0] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0xed) = pcVar7[4];
                  }
                  puVar4[0x145] = puVar4[0x145] | (uint)(*(byte *)((int)puVar4 + 0x4f5) ^ *pbVar1);
                  puVar4[0x145] = (uint)(*(byte *)((int)puVar4 + 0x4f6) ^ *pbVar2) | puVar4[0x145];
                  *(byte *)((int)puVar4 + 0x4f5) = *(byte *)((int)puVar4 + 0x4f5) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x4f6) = *(byte *)((int)puVar4 + 0x4f6) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x4f7) == '\0')) {
                    puVar4[0x145] = 1;
                    *(undefined1 *)((int)puVar4 + 0x4f7) = 1;
                    puVar4[0x142] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0x143] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0x144] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0x13f] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x140] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x141] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0x13e) = pcVar7[4];
                  }
                  puVar4[0x196] = puVar4[0x196] | (uint)(*(byte *)((int)puVar4 + 0x639) ^ *pbVar1);
                  puVar4[0x196] = (uint)(*(byte *)((int)puVar4 + 0x63a) ^ *pbVar2) | puVar4[0x196];
                  *(byte *)((int)puVar4 + 0x639) = *(byte *)((int)puVar4 + 0x639) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x63a) = *(byte *)((int)puVar4 + 0x63a) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x63b) == '\0')) {
                    puVar4[0x196] = 1;
                    *(undefined1 *)((int)puVar4 + 0x63b) = 1;
                    puVar4[0x193] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0x194] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0x195] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[400] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x191] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x192] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 399) = pcVar7[4];
                  }
                  puVar4[0x1e7] = puVar4[0x1e7] | (uint)(*(byte *)((int)puVar4 + 0x77d) ^ *pbVar1);
                  puVar4[0x1e7] = (uint)(*(byte *)((int)puVar4 + 0x77e) ^ *pbVar2) | puVar4[0x1e7];
                  *(byte *)((int)puVar4 + 0x77d) = *(byte *)((int)puVar4 + 0x77d) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x77e) = *(byte *)((int)puVar4 + 0x77e) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x77f) == '\0')) {
                    puVar4[0x1e7] = 1;
                    *(undefined1 *)((int)puVar4 + 0x77f) = 1;
                    puVar4[0x1e4] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0x1e5] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0x1e6] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0x1e1] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x1e2] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x1e3] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0x1e0) = pcVar7[4];
                  }
                  puVar4[0x238] = puVar4[0x238] | (uint)(*(byte *)((int)puVar4 + 0x8c1) ^ *pbVar1);
                  puVar4[0x238] = (uint)(*pbVar2 ^ *(byte *)((int)puVar4 + 0x8c2)) | puVar4[0x238];
                  *(byte *)((int)puVar4 + 0x8c1) = *(byte *)((int)puVar4 + 0x8c1) | *pbVar1;
                  *(byte *)((int)puVar4 + 0x8c2) = *(byte *)((int)puVar4 + 0x8c2) | *pbVar2;
                  if ((pcVar7[3] != '\0') && (*(char *)((int)puVar4 + 0x8c3) == '\0')) {
                    puVar4[0x238] = 1;
                    *(undefined1 *)((int)puVar4 + 0x8c3) = 1;
                    puVar4[0x235] = *(undefined4 *)(pcVar7 + 0x14);
                    puVar4[0x236] = *(undefined4 *)(pcVar7 + 0x18);
                    puVar4[0x237] = *(undefined4 *)(pcVar7 + 0x1c);
                    puVar4[0x232] = *(undefined4 *)(pcVar7 + 8);
                    puVar4[0x233] = *(undefined4 *)(pcVar7 + 0xc);
                    puVar4[0x234] = *(undefined4 *)(pcVar7 + 0x10);
                  }
                  if ((*pbVar1 & 4) != 0) {
                    *(char *)(puVar4 + 0x231) = pcVar7[4];
                  }
                  puVar4 = puVar4 + 0x288;
                  local_3c = local_3c + -1;
                } while (local_3c != 0);
                local_3c = 0;
                piVar3 = local_34;
              }
            }
          }
          if ((*pbVar1 & 1) != 0) {
            (**(code **)(*piVar3 + 0xe4))();
          }
          if ((*pbVar1 & 2) != 0) {
            (**(code **)(*piVar3 + 0xe8))();
          }
          if ((*pbVar1 & 4) != 0) {
            (**(code **)(*piVar3 + 0xec))(pcVar7[4]);
          }
          if ((*pbVar2 & 1) != 0) {
            (**(code **)(*piVar3 + 0x84))(1);
          }
          if ((*pbVar2 & 2) != 0) {
            (**(code **)(*piVar3 + 0x88))(1);
          }
          if ((*pbVar2 & 4) != 0) {
            (**(code **)(*piVar3 + 0x8c))(1);
          }
          if ((*pbVar2 & 8) != 0) {
            (**(code **)(*piVar3 + 0x90))(1);
          }
          if ((*pbVar2 & 0x10) != 0) {
            (**(code **)(*piVar3 + 0xb4))();
          }
          if (*pcVar7 == '\0') {
            pcVar6 = *(code **)(*piVar3 + 0xa8);
          }
          else {
            pcVar6 = *(code **)(*piVar3 + 0xa4);
          }
          (*pcVar6)();
          if (pcVar7[3] != '\0') {
            List_ForEachCallback(pcVar7 + 0x14,pcVar7 + 8);
            (**(code **)(*piVar3 + 0xc0))(pcVar7 + 0x14,pcVar7 + 8);
            Obj_ApplyXorFlagsVirt2C0(0,0);
          }
        }
      }
      in_ECX = local_44;
    }
    local_60 = local_60 + 1;
  } while (local_60 < 9);
  return;
}



// 009842e0  sr::MagicEffectsUpdate::vf04

void __thiscall
sr::MagicEffectsUpdate::vf04(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Class_BuildDebugInfoRows(param_2,param_3,0,0);
  return;
}



// 00984300  sr::MagicEffectsUpdate::vf06

void __thiscall
sr::MagicEffectsUpdate::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Class_BuildDebugInfoRows(param_2,0,param_3,0);
  return;
}



// 00984320  sr::MagicEffectsUpdate::vf0D

void __thiscall
sr::MagicEffectsUpdate::vf0D(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Class_BuildDebugInfoRows(param_2,0,param_3,1);
  return;
}



// 009843b0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00984430  Array_FillDwordN_C

/* AI name (high): copies count dwords from source value, duplicate form */

undefined4 * Array_FillDwordN_C(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 00984460  Vec_InsertDwordRange

/* AI name (med): Inserts range of dword values into vector */

void Vec_InsertDwordRange(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillDwordN_C(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillDwordN_C(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                         &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Mem_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Mem_FillDwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00984620  sr::MagicEffectsUpdate::vf01

void __thiscall sr::MagicEffectsUpdate::vf01(MagicEffectsUpdate *this)

{
  rsize_t _DstSize;
  int iVar1;
  int iVar2;
  MagicEffectsUpdate *pMVar3;
  int *_Dst;
  int local_18;
  
  pMVar3 = this + 0x2d60;
  local_18 = 9;
  do {
    iVar1 = (&g_HandleTable)[(*(uint *)pMVar3 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*(uint *)pMVar3 & 0xffff) * 2] != *(uint *)pMVar3) {
      iVar1 = 0;
    }
    *(uint *)pMVar3 = 0;
    if ((iVar1 != 0) && (_Dst = *(int **)(iVar1 + 0xc4), _Dst != *(int **)(iVar1 + 200))) {
      do {
        if ((MagicEffectsUpdate *)*_Dst == this) {
          iVar2 = *(int *)(iVar1 + 200) - (int)(_Dst + 1) >> 2;
          if (0 < iVar2) {
            _DstSize = iVar2 * 4;
            memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
          }
          *(int *)(iVar1 + 200) = *(int *)(iVar1 + 200) + -4;
        }
        else {
          _Dst = _Dst + 1;
        }
      } while (_Dst != *(int **)(iVar1 + 200));
    }
    pMVar3 = pMVar3 + 4;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  return;
}



// 00984700  Vec_EmplaceIndex4

/* AI name (med): helper then index math */

void Vec_EmplaceIndex4(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 2;
  }
  Vec_InsertDwordRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00984750  sr::MagicEffectsUpdate::ctor_dtor

void __thiscall sr::MagicEffectsUpdate::ctor_dtor(MagicEffectsUpdate *this)

{
  *(undefined ***)this = vftable;
  vf01();
  NetUpdate::ctor_dtor((NetUpdate *)this);
  return;
}



// 009847c0  sr::MagicEffectsUpdate::vf00

MagicEffectsUpdate * __thiscall sr::MagicEffectsUpdate::vf00(MagicEffectsUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  vf01();
  NetUpdate::ctor_dtor((NetUpdate *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00984840  sr::MagicEffectsUpdate::vf02

void __thiscall sr::MagicEffectsUpdate::vf02(MagicEffectsUpdate *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  MagicEffectsUpdate *pMStack_10;
  MagicEffectsUpdate *pMStack_4;
  
  Handle_LookupEntry_2();
  (**(code **)(*(int *)this + 4))();
  iVar6 = 0;
  *(undefined4 *)(this + param_2 * 4 + 0x2d84) = 0;
  pMStack_10 = this + 0x2d60;
  iVar1 = param_2 * 9 + 0x2c40;
  do {
    cVar4 = Set_ContainsByte(iVar6);
    if (cVar4 == '\0') {
      this[iVar6 + iVar1] = (MagicEffectsUpdate)0x0;
      *(undefined4 *)pMStack_10 = 0;
    }
    else {
      iVar5 = Map_CompareRangeThenCall(iVar6);
      iVar2 = *(int *)(iVar5 + 0xc4);
      pMStack_4 = this;
      if ((iVar2 == 0) ||
         ((uint)(*(int *)(iVar5 + 0xcc) - iVar2 >> 2) <= (uint)(*(int *)(iVar5 + 200) - iVar2 >> 2))
         ) {
        Vec_InsertDwordRange(*(undefined4 *)(iVar5 + 200),1,&pMStack_4);
      }
      else {
        puVar3 = *(undefined4 **)(iVar5 + 200);
        *puVar3 = this;
        *(undefined4 **)(iVar5 + 200) = puVar3 + 1;
      }
      *(int *)(this + param_2 * 4 + 0x2d84) = *(int *)(this + param_2 * 4 + 0x2d84) + 1;
      this[iVar6 + iVar1] = (MagicEffectsUpdate)0x1;
      if (iVar5 == 0) {
        *(undefined4 *)pMStack_10 = 0;
      }
      else {
        *(undefined4 *)pMStack_10 = *(undefined4 *)(iVar5 + 4);
      }
    }
    pMStack_10 = pMStack_10 + 4;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 9);
  this[0x272] = (MagicEffectsUpdate)0x0;
  return;
}



// 009849c0  sr::PlayerUpdate::vf10

char * __thiscall sr::PlayerUpdate::vf10(void)

{
  return "PlayerUpdate";
}



// 009849d0  sr::PlayerUpdate::vf11

undefined4 __thiscall sr::PlayerUpdate::vf11(void)

{
  return 10;
}



// 009849e0  sr::PlayerUpdate::vf13

undefined4 __thiscall sr::PlayerUpdate::vf13(void)

{
  return 0x12;
}



// 009849f0  sr::PlayerUpdate::vf14

undefined4 __thiscall sr::PlayerUpdate::vf14(void)

{
  return 0x60;
}



// 00984a00  sr::PlayerUpdate::vf15

undefined1 __thiscall sr::PlayerUpdate::vf15(void)

{
  return 0;
}



// 00984a20  sr::PlayerUpdate::ctor_dtor

PlayerUpdate * __thiscall
sr::PlayerUpdate::ctor_dtor
          (PlayerUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,10,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  return this;
}



// 00984a60  sr::PlayerUpdate::vf00

PlayerUpdate * __thiscall sr::PlayerUpdate::vf00(PlayerUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00984a90  sr::PlayerUpdate::vf08

void __thiscall sr::PlayerUpdate::vf08(PlayerUpdate *this)

{
  Bits_SignExtendFromWidth(this + 0x278,0x18);
  Bits_SignExtendFromWidth(this + 0x27c,0x18);
  return;
}



// 00984ac0  sr::PlayerUpdate::vf03

void __thiscall sr::PlayerUpdate::vf03(PlayerUpdate *this)

{
  PlayerUpdate *pPVar1;
  code *pcVar2;
  int iVar3;
  uint local_14;
  undefined4 auStack_10 [2];
  int local_8;
  int local_4;
  
  local_8 = (&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2];
  if (local_4 == *(int *)(this + 400)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if (*(char *)(iVar3 + 0x444) == '\0') {
    local_14 = ~*(uint *)(iVar3 + 0x440) & *(uint *)(iVar3 + 0x454) |
               ~*(uint *)(iVar3 + 0x454) & *(uint *)(iVar3 + 0x440);
  }
  else {
    Ordinal_5020(*(undefined4 *)(iVar3 + 0x44c),*(undefined4 *)(iVar3 + 0x450),&local_14);
  }
  if (((local_14 != *(uint *)(this + 0x278)) || (*(int *)(iVar3 + 0x480) != *(int *)(this + 0x27c)))
     || (this[0x272] == (PlayerUpdate)0x0)) {
    *(int *)(this + 0x27c) = *(int *)(iVar3 + 0x480);
    pPVar1 = this + 0x198;
    *(uint *)(this + 0x278) = local_14;
    SetFlagOne4();
    (**(code **)(*(int *)pPVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    local_14 = *(uint *)(this + 0x278);
    Bits_MaskLowAndStore(&local_14,0x18);
    auStack_10[0] = *(undefined4 *)(this + 0x27c);
    Bits_MaskLowAndStore(auStack_10,0x18);
    pcVar2 = *(code **)(*(int *)pPVar1 + 0x10);
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    this[0x272] = (PlayerUpdate)0x1;
    (*pcVar2)();
    (**(code **)(*(int *)pPVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 00984c20  sr::PlayerUpdate::vf09

void __thiscall sr::PlayerUpdate::vf09(PlayerUpdate *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] != *(int *)(this + 400)) {
    iVar1 = 0;
  }
  Mask_SetFlagsAndNotify(*(undefined4 *)(this + 0x278));
  *(undefined4 *)(iVar1 + 0x480) = *(undefined4 *)(this + 0x27c);
  return;
}



// 00984ce0  sr::TeamUpdate::vf10

char * __thiscall sr::TeamUpdate::vf10(void)

{
  return "TeamUpdate";
}



// 00984cf0  sr::TeamUpdate::vf11

undefined4 __thiscall sr::TeamUpdate::vf11(void)

{
  return 0xb;
}



// 00984d00  sr::TeamUpdate::vf13

undefined4 __thiscall sr::TeamUpdate::vf13(void)

{
  return 0x18;
}



// 00984d10  sr::TeamUpdate::vf14

undefined4 __thiscall sr::TeamUpdate::vf14(void)

{
  return 0x40;
}



// 00984d20  sr::TeamUpdate::vf15

undefined1 __thiscall sr::TeamUpdate::vf15(void)

{
  return 0;
}



// 00984d50  sr::TeamUpdate::ctor_dtor

TeamUpdate * __thiscall
sr::TeamUpdate::ctor_dtor(TeamUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,0xb,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x278) = 0;
  return this;
}



// 00984d90  sr::TeamUpdate::vf00

TeamUpdate * __thiscall sr::TeamUpdate::vf00(TeamUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00984dc0  sr::TeamUpdate::vf03

void __thiscall sr::TeamUpdate::vf03(TeamUpdate *this)

{
  TeamUpdate *pTVar1;
  code *pcVar2;
  int iVar3;
  undefined1 auStack_a [10];
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] != *(int *)(this + 400)) {
    iVar3 = 0;
  }
  if ((*(int *)(iVar3 + 0x54) != *(int *)(this + 0x278)) || (this[0x272] == (TeamUpdate)0x0)) {
    pTVar1 = this + 0x198;
    *(int *)(this + 0x278) = *(int *)(iVar3 + 0x54);
    SetFlagOne4();
    (**(code **)(*(int *)pTVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    Bits_MaskLowAndStore(auStack_a + -6,0x10);
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    pcVar2 = *(code **)(*(int *)pTVar1 + 0x10);
    this[0x272] = (TeamUpdate)0x1;
    (*pcVar2)();
    (**(code **)(*(int *)pTVar1 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 00984eb0  sr::TeamUpdate::vf08

void __thiscall sr::TeamUpdate::vf08(TeamUpdate *this)

{
  Bits_SignExtendFromWidth(this + 0x278,0x10);
  return;
}



// 00984ed0  sr::TeamUpdate::vf09

void __thiscall sr::TeamUpdate::vf09(TeamUpdate *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] == *(int *)(this + 400)) {
    *(undefined4 *)((&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2] + 0x54) =
         *(undefined4 *)(this + 0x278);
    return;
  }
  uRam00000054 = *(undefined4 *)(this + 0x278);
  return;
}



// 00984f40  sr::PhantomListener::vf00

void __thiscall sr::PhantomListener::vf00(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *local_8 [2];
  
  iVar2 = Check_MatchTypeAndDispatch(*(undefined4 *)(param_2 + 4));
  if (iVar2 != 0) {
    Table_FindPairByKey(local_8,6);
    cVar1 = (**(code **)(*local_8[0] + 0x54))(iVar2);
    if (cVar1 != '\0') {
      return;
    }
  }
  *(undefined4 *)(param_2 + 8) = 1;
  return;
}



// 00984f90  sr::PhantomListener::vf01

void __thiscall sr::PhantomListener::vf01(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piStack_14;
  
  piVar1 = param_2;
  piStack_14 = (int *)param_2[1];
  pcVar2 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 0x6c) + 8) + 4))
                             (&param_2,*param_2 + 0x10);
  if (*pcVar2 != '\0') {
    iVar3 = Check_MatchTypeAndDispatch(piVar1[1]);
    if (iVar3 != 0) {
      Table_FindPairByKey(&piStack_14,6);
      (**(code **)(*piStack_14 + 0x58))(iVar3);
    }
  }
  return;
}



// 00985020  AICache_NotifyEntry

/* AI name (med): Looks up AI cache entry, calls gaia::AICache vf02 */

void AICache_NotifyEntry(int param_1)

{
  uint uVar1;
  int iVar2;
  AICache *in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  local_8 = (&g_HandleTable)[uVar1 * 2];
  local_4 = (&g_HandleTable_check)[uVar1 * 2];
  if (local_4 == *(int *)(param_1 + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_c = *(undefined4 *)(iVar2 + 0x14);
  gaia::AICache::vf02(in_ECX,param_1,&local_10);
  return;
}



// 00985090  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 local_664c [2];
  DynamicStream aDStack_664a [26];
  undefined **ppuStack_6630;
  void *pvStack_662c;
  ParamErrorBase local_6628 [26128];
  uint uStack_18;
  void *pvStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6be66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_664c;
  uVar1 = DAT_01106d90 ^ (uint)(local_664c + -8);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(0);
  local_4 = 0;
  ctor_dtor(local_6628,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar2 = (int *)Resource_LoadAndPublish(param_2,local_6628);
  (**(code **)(*piVar2 + 0x40))(local_664c);
  (**(code **)(unaff_ESI + 0xc))(0);
  Archive_ReadPolymorphicObject(local_664c + -8,&ppuStack_6630,unaff_retaddr,0,DAT_01959ea8);
  local_c = (void *)((uint)local_c & 0xffffff00);
  ppuStack_6630 = vftable;
  if (pvStack_662c != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_662c,4,*(int *)((int)pvStack_662c + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_662c + -4,DAT_011e86d8);
  }
  local_c = (void *)0xffffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(local_664c + -8));
  ExceptionList = pvStack_14;
  __security_check_cookie(uStack_18 ^ (uint)(local_664c + -8));
  return;
}



// 009851d0  Ai_CacheLookupOrError

/* AI guess (low): Ai_CacheLookupOrError - Calls cache lookup, records error on failure
   AI name (med): Cache lookup via vtable; records param error on failure */

void Ai_CacheLookupOrError(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  AICache *in_ECX;
  
  iVar1 = gaia::AICache::vf03(in_ECX,param_1,param_2);
  if (iVar1 == 0) {
    Connect::ParamErrorBase::ctor_dtor();
  }
  return;
}



// 00985200  Events_DispatchTreeEntries

/* AI name (med): Walks event tree and dispatches entries via vtable */

void Events_DispatchTreeEntries(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  ParamErrorBase *in_ECX;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (puVar5 = *(uint **)(param_1 + 0x1dc), puVar5 != *(uint **)(param_1 + 0x1e0))) {
    do {
      local_20 = *puVar5;
      local_1c = puVar5[1];
      uVar6 = puVar5[2];
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(*(int *)(in_ECX + 8) + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)Map_FindOrInsertPair(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar6;
      uVar7 = uVar6;
      Map_FindOrInsertKeyPair(&local_20);
      Vector_ReserveDwords(uVar7);
      if (0 < (int)uVar6) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(in_ECX,&local_20,3);
          if (iVar4 != 0) {
            (**(code **)(*(int *)in_ECX + 8))(iVar4,&local_20);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      puVar5 = puVar5 + 4;
    } while (puVar5 != *(uint **)(param_1 + 0x1e0));
  }
  return;
}



// 00985330  TnT::LspUploadManager::ctor_dtor

LspUploadManager * __thiscall
TnT::LspUploadManager::ctor_dtor(LspUploadManager *this,undefined4 param_2)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bea8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UploadManagerBase::ctor_dtor((UploadManagerBase *)this,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xb8) = param_2;
  ::w_InitializeCriticalSection();
  ExceptionList = local_c;
  return this;
}



// 009853a0  TnT::LspUploadManager::vf09

void __thiscall TnT::LspUploadManager::vf09(LspUploadManager *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xa8) = param_2;
  return;
}



// 009853b0  TnT::LspUploadManager::vf0A

undefined4 __thiscall TnT::LspUploadManager::vf0A(LspUploadManager *this)

{
  return *(undefined4 *)(this + 0xa8);
}



// 009853c0  TnT::LspUploadManager::vf11

void __thiscall TnT::LspUploadManager::vf11(LspUploadManager *this)

{
  this[0xb5] = (LspUploadManager)0x0;
  return;
}



// 009853d0  TnT::LspUploadManager::ctor_dtor

void __thiscall TnT::LspUploadManager::ctor_dtor(LspUploadManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bed8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  ::w_DeleteCriticalSection(uVar1);
  local_4 = 0xffffffff;
  IUploadManager::ctor_dtor((IUploadManager *)this);
  ExceptionList = local_c;
  return;
}



// 00985440  TnT::LspUploadManager::vf12

void __thiscall TnT::LspUploadManager::vf12(LspUploadManager *this)

{
  w_CreateThread(*(undefined4 *)(this + 0xb8));
  return;
}



// 00985460  TnT::LspUploadManager::vf02

undefined4 __thiscall
TnT::LspUploadManager::vf02
          (LspUploadManager *this,undefined4 param_2,char *param_3,undefined2 param_4)

{
  this[0xb4] = (LspUploadManager)0x0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x34),
             param_3);
  *(undefined2 *)(this + 0xac) = param_4;
  return 1;
}



// 00985490  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 009854b0  TnT::LspUploadManager::vf00

LspUploadManager * __thiscall TnT::LspUploadManager::vf00(LspUploadManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009854e0  Net_FormatIpAddress

/* AI name (high): Formats dotted IPv4 address string */

void Net_FormatIpAddress(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int in_ECX;
  uint local_10c;
  char local_108 [259];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10c;
  local_10c = 0;
  cVar1 = Live_CheckSignInStatus(*(undefined4 *)(in_ECX + 0xb8));
  if (cVar1 != '\0') {
    cVar1 = Process_FindByNameSignature(&local_10c);
    if (cVar1 != '\0') {
      w__vsnprintf_s(local_108,0x103,"%d.%d.%d.%d",local_10c & 0xff,local_10c >> 8 & 0xff,
                     local_10c >> 0x10 & 0xff,local_10c >> 0x18);
      local_5 = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(in_ECX + 0x18),
                 local_108);
      *(uint *)(in_ECX + 0x74) = local_10c;
      uVar3 = Ordinal_9(*(undefined2 *)(in_ECX + 0xac));
      *(undefined2 *)(in_ECX + 0x72) = uVar3;
      *(undefined2 *)(in_ECX + 0x70) = 2;
      if (*(int *)(in_ECX + 0x74) != 0) {
        uVar2 = Http_BuildGetRequest();
        *(undefined1 *)(in_ECX + 0xb4) = uVar2;
        __security_check_cookie(local_4 ^ (uint)&local_10c);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_10c);
  return;
}



// 009855e0  TnT::LspUploadManager::vf07

undefined1 __thiscall TnT::LspUploadManager::vf07(LspUploadManager *this,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  if (this[0xb6] == (LspUploadManager)0x0) {
    cVar1 = Net_FormatIpAddress();
    if (cVar1 != '\0') {
      uVar2 = UploadManagerBase::vf07((UploadManagerBase *)this,param_2);
      Session_ReleaseHandleLocked();
      return uVar2;
    }
  }
  return 0;
}



// 00985620  TnT::LspUploadManager::vf08

undefined1 __thiscall TnT::LspUploadManager::vf08(LspUploadManager *this,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = Net_FormatIpAddress();
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = UploadManagerBase::vf08((UploadManagerBase *)this,param_2);
  Session_ReleaseHandleLocked();
  return uVar2;
}



// 00985680  TnT::IUploadManager::ctor_dtor

void __thiscall TnT::IUploadManager::ctor_dtor(IUploadManager *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 009856a0  TnT::IUploadManager::vf00

IUploadManager * __thiscall TnT::IUploadManager::vf00(IUploadManager *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009856d0  Obj_WaitOrdinalSetFlag

/* AI guess (low): Obj_WaitForOrdinalAndSetFlag - Sets flag, loops helper until nonzero, sets second
   flag
   AI name (med): Sets flag, loops ordinal 73 until nonzero */

void Obj_WaitOrdinalSetFlag(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_28 [36];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_28;
  *(undefined1 *)(in_ECX + 0xb7) = 1;
  do {
    iVar1 = Ordinal_73(local_28);
  } while (iVar1 == 0);
  *(undefined1 *)(in_ECX + 0xb1) = 1;
  __security_check_cookie(local_4 ^ (uint)local_28);
  return;
}



// 00985720  Socket_SetTimeoutOptions

/* AI name (med): winsock ordinal calls with 5000 millisecond timeout */

uint Socket_SetTimeoutOptions(void)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)(in_ECX + 0xb1) != '\0') {
    uStack_c = 6;
    uStack_10 = 1;
    uStack_14 = 2;
    uStack_18 = 0x985738;
    iVar1 = Ordinal_3();
    *(int *)(in_ECX + 0x6c) = iVar1;
    if (iVar1 == -1) {
      uStack_18 = 0x98578b;
      in_EAX = Ordinal_27();
    }
    else {
      uStack_18 = 4;
      puStack_1c = &uStack_10;
      uStack_20 = 0x1006;
      uStack_24 = 0xffff;
      uStack_10 = 5000;
      in_EAX = Ordinal_7(iVar1);
      if (in_EAX == 0) {
        in_EAX = Ordinal_7(*(undefined4 *)(in_ECX + 0x6c),0xffff,0x1005,&uStack_24,4);
        if (in_EAX == 0) {
          return 1;
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// 00985790  w_Ordinal_4

bool w_Ordinal_4(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xb1) == '\0') {
    return false;
  }
  iVar1 = Ordinal_4(*(undefined4 *)(in_ECX + 0x6c));
  return iVar1 != -1;
}



// 009857b0  Unk_CheckOrdinalStatus

/* AI guess (low): Unk_CheckOrdinalStatus - checks status code from imported ordinal calls
   AI name (med): Checks status from ordinal calls 12 and 27 */

undefined4 Unk_CheckOrdinalStatus(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xb1) == '\0') || (*(int *)(in_ECX + 0x74) == 0)) {
    return 0;
  }
  iVar1 = Ordinal_12(*(undefined4 *)(in_ECX + 0x6c),in_ECX + 0x70,0x10);
  if (iVar1 == -1) {
    iVar1 = Ordinal_27();
    if (((((iVar1 == 0x276d) || (iVar1 == 0x2740)) || (iVar1 == 0x2734)) ||
        ((iVar1 != 0x2735 &&
         (((iVar1 == 0x2741 || (iVar1 == 0x274d)) || ((iVar1 == 0x2726 || (iVar1 != 0x2748))))))))
       && (iVar1 != 0x2748)) {
      w_Ordinal_4();
      return 0;
    }
  }
  return 1;
}



// 00985830  Ordinal_CallExports9_24_111

/* AI guess (low): Unk_OrdinalCallSet - Calls Ordinal exports 9, 24, 111
   AI name (med): Calls Ordinal exports 9, 24 and 111 */

void Ordinal_CallExports9_24_111(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14;
  if (0 < param_2) {
    local_c = 0;
    _local_14 = CONCAT44(*(undefined4 *)(in_ECX + 0x74),2);
    Ordinal_9(*(undefined2 *)(in_ECX + 0xac));
    iVar1 = Ordinal_24(*(undefined4 *)(in_ECX + 0x6c),param_1,param_2,0,
                       (int)register0x00000010 + -0x18,0x10);
    if (iVar1 < 0) {
      Ordinal_111();
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



// 009858c0  Net_SendOrdinalPacket

/* AI guess (low): Net_SendOrdinalPacket - builds packet via ordinal calls and checks result
   AI name (med): Builds packet via ordinal calls, checks result */

void Net_SendOrdinalPacket(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  uint unaff_EDI;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_18;
  uStack_24 = (uint)*(ushort *)(in_ECX + 0xac);
  local_c = 0;
  _local_14 = CONCAT44(*(undefined4 *)(in_ECX + 0x74),2);
  puStack_28 = (undefined1 *)0x985902;
  uStack_16 = Ordinal_9();
  puStack_28 = auStack_18 + -4;
  puStack_2c = auStack_18;
  uStack_30 = 0;
  uStack_34 = param_1;
  iVar1 = Ordinal_20(*(undefined4 *)(in_ECX + 0x6c),param_1);
  if (iVar1 < 0) {
    Ordinal_111();
  }
  __security_check_cookie(unaff_EDI ^ (uint)&uStack_34);
  return;
}



// 00985970  Throttle_WaitForFrameBudget

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): GetTickCount loop with Sleep throttling */

bool Throttle_WaitForFrameBudget(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int in_ECX;
  
  while( true ) {
    uVar1 = (uint)(0x7d0000 / (ulonglong)*(uint *)(in_ECX + 0xa8));
    DVar2 = GetTickCount();
    if (uVar1 < DVar2 - _DAT_0195aa7c) break;
    Sleep(uVar1 >> 1);
  }
  _DAT_0195aa7c = _DAT_0195aa7c + uVar1;
  iVar3 = Ordinal_CallExports9_24_111(param_1,param_2);
  return iVar3 != -1;
}



// 009859e0  TnT::LspUploadManager::vf05

void __thiscall TnT::LspUploadManager::vf05(LspUploadManager *this)

{
  WaitForSingleObject(*(HANDLE *)(this + 0x9c),0xffffffff);
  return;
}



// 009859f0  TnT::LspUploadManager::vf0E

undefined4 __thiscall TnT::LspUploadManager::vf0E(LspUploadManager *this)

{
  char cVar1;
  DWORD DVar2;
  
  if (this[0xb5] != (LspUploadManager)0x0) {
    DVar2 = GetTickCount();
    if (*(int *)(this + 0xa4) + 300000U < DVar2) {
      this[0xb5] = (LspUploadManager)0x0;
      return 1;
    }
  }
  cVar1 = (**(code **)(*(int *)this + 0xc))();
  if (((cVar1 == '\0') && (this[0xaf] == (LspUploadManager)0x0)) &&
     (this[0xb5] == (LspUploadManager)0x0)) {
    return 1;
  }
  return 0;
}



// 00985a50  TnT::LspUploadManager::vf0D

undefined4 __thiscall TnT::LspUploadManager::vf0D(LspUploadManager *this)

{
  char cVar1;
  
  if (this[0xaf] == (LspUploadManager)0x0) {
    return 0;
  }
  if (this[0xb5] == (LspUploadManager)0x0) {
    cVar1 = (**(code **)(*(int *)this + 0xc))();
    if (cVar1 == '\0') {
      return 0;
    }
    if (this[0xb0] != (LspUploadManager)0x0) {
      return 0;
    }
  }
  return 1;
}



// 00985a90  TnT::LspUploadManager::vf10

LspUploadManager __thiscall TnT::LspUploadManager::vf10(LspUploadManager *this)

{
  return this[0xb5];
}



// 00985aa0  TnT::LspUploadManager::vf0F

LspUploadManager __thiscall TnT::LspUploadManager::vf0F(LspUploadManager *this)

{
  return this[0xaf];
}



// 00985ab0  TnT::LspUploadManager::vf0C

void __thiscall TnT::LspUploadManager::vf0C(LspUploadManager *this)

{
  this[0xaf] = (LspUploadManager)0x0;
  return;
}



// 00985ac0  TnT::LspUploadManager::vf0B

void __thiscall TnT::LspUploadManager::vf0B(LspUploadManager *this)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(*(int *)this + 0xc);
  this[0xaf] = (LspUploadManager)0x1;
  this[0xb5] = (LspUploadManager)0x0;
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    ResetEvent(*(HANDLE *)(this + 0x9c));
    SetEvent(*(HANDLE *)(this + 0xa0));
  }
  return;
}



// 00985b00  TnT::LspUploadManager::vf14

void __thiscall
TnT::LspUploadManager::vf14
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  CUploadFileRequest *pCVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bf0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = (CUploadFileRequest *)Mem_AllocWithTlsHeap(0x80,DAT_011e86d8);
  if (pCVar1 == (CUploadFileRequest *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106cf4,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  CUploadFileRequest::ctor_dtor(pCVar1,param_2,param_3,param_4,param_5,param_6);
  ExceptionList = local_c;
  return;
}



// 00985ba0  TnT::LspUploadManager::vf13

void __thiscall
TnT::LspUploadManager::vf13
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  CUploadFileRequest *pCVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bf3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = (CUploadFileRequest *)Mem_AllocWithTlsHeap(0x80,DAT_011e86d8);
  if (pCVar1 == (CUploadFileRequest *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106cf4,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  CUploadFileRequest::ctor_dtor(pCVar1,param_2,param_3,param_4,param_5,param_5,param_7);
  ExceptionList = local_c;
  return;
}



// 00985c40  TnT::LspUploadManager::vf15

void __thiscall
TnT::LspUploadManager::vf15
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CExecuteScriptRequest *pCVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bf6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = (CExecuteScriptRequest *)Mem_AllocWithTlsHeap(0x5c,DAT_011e86d8);
  if (pCVar1 == (CExecuteScriptRequest *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106cf4,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  CExecuteScriptRequest::ctor_dtor(pCVar1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 00985d10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6bf99;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"deque<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00985de0  w_strcpy_s

void w_strcpy_s(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x100,param_2);
  return;
}



// 00985e00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106cf4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00985ee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106cf4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00986000  Wrap_ReleaseBySize

/* AI guess (low): Wrap_ReleaseSmallOrLarge - Conditional forward to release helper by size
   AI guess (low): Wrap_ReleaseBySize - Forwards to release helper conditionally by size
   AI name (med): conditional forward to release helper by size */

void Wrap_ReleaseBySize(int param_1)

{
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    Ordinal_CallExports9_24_111(param_1 + 4,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  Ordinal_CallExports9_24_111(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
  return;
}



// 00986030  Stream_WriteChunked

/* AI name (med): Copies data in 1024-byte chunks to writer */

void Stream_WriteChunked(int param_1,size_t param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  size_t _Size;
  int local_408;
  undefined1 local_404 [1024];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  iVar2 = 0;
  local_408 = param_1;
  if (0 < (int)param_2) {
    while (((*(char *)(in_ECX + 0xaf) != '\0' && (*(char *)(in_ECX + 0xb5) == '\0')) &&
           (*(char *)(in_ECX + 0xb2) == '\0'))) {
      _Size = 0x400;
      if ((int)param_2 < 0x400) {
        _Size = param_2;
      }
      memcpy(local_404,(void *)(local_408 + iVar2),_Size);
      iVar2 = iVar2 + _Size;
      if ((int)_Size < (int)param_2) {
        param_2 = param_2 - _Size;
      }
      else {
        param_2 = 0;
      }
      cVar1 = Throttle_WaitForFrameBudget(local_404,_Size);
      if ((cVar1 == '\0') || ((int)param_2 < 1)) break;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// 009860e0  File_ReadToSink

/* AI name (med): ReadFile in 1024-byte blocks into sink callback */

void File_ReadToSink(HANDLE param_1,uint *param_2)

{
  char cVar1;
  BOOL BVar2;
  int in_ECX;
  DWORD local_408;
  undefined1 local_404 [1024];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  if (*param_2 != 0) {
    while (((*(char *)(in_ECX + 0xaf) != '\0' && (*(char *)(in_ECX + 0xb5) == '\0')) &&
           (*(char *)(in_ECX + 0xb2) == '\0'))) {
      local_408 = 0x400;
      if (*param_2 < 0x400) {
        local_408 = *param_2;
      }
      BVar2 = ReadFile(param_1,local_404,0x400,&local_408,(LPOVERLAPPED)0x0);
      if (((BVar2 == 0) || (cVar1 = Throttle_WaitForFrameBudget(local_404,local_408), cVar1 == '\0')
          ) || (*param_2 = *param_2 - local_408, *param_2 == 0)) break;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// 009861a0  Http_BuildGetRequest

/* AI name (high): Builds HTTP GET request with headers */

void Http_BuildGetRequest(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_4bc [2];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> bStack_4ba;
  undefined1 local_4b9;
  undefined1 local_4b8 [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_4a0 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_49c [4];
  undefined4 ****local_498 [4];
  undefined4 local_488;
  uint local_484;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_480 [4];
  char ****local_47c [4];
  uint local_46c;
  uint local_468;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_464 [24];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_44c [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_448 [20];
  int local_434;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_430 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_42c [28];
  char local_410;
  undefined1 local_40f [1019];
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = &LAB_00e6c008;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)local_4bc);
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_49c,"GET ");
  local_4 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
            (local_49c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x34));
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c," HTTP/1.1\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept: */*\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept-Language: en-us\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Accept-Encoding: gzip, deflate\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"User-Agent: Xbox\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"Host: ");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
            (local_49c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x18));
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Connection: Keep-Alive\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
            (local_49c,"Cache-Control: no-cache\r\n");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_49c,"\r\n");
  local_410 = '\0';
  memset(local_40f,0,0x3ff);
  cVar1 = Socket_SetTimeoutOptions();
  if (cVar1 != '\0') {
    cVar1 = Unk_CheckOrdinalStatus();
    if (cVar1 != '\0') {
      if (local_484 < 0x10) {
        local_498[0] = local_498;
      }
      Ordinal_CallExports9_24_111(local_498[0],local_488);
      iVar2 = Net_SendOrdinalPacket(&local_410,0x400);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (local_480,"HTTP/1.1 404 Not Found\r\n");
      local_4._0_1_ = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_42c,&local_410);
      local_4._0_1_ = 2;
      if (local_468 < 0x10) {
        local_47c[0] = (char ****)local_47c;
      }
      uVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                        (local_42c,(char *)local_47c[0],0,local_46c);
      local_4b9 = uVar3 == 0xffffffff;
      if (iVar2 != -1) {
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_448,"<SESSIONID>");
        local_4._0_1_ = 3;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_464,&local_410);
        local_4._0_1_ = 4;
        uVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                          (local_464,"<SESSIONID>",0,0xb);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::rfind
                  (local_464,"<SESSIONID>",*(uint *)npos_exref,0xb);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                           (local_464,(uint)local_4b8,uVar3 + local_434);
        local_8._0_1_ = 5;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                  ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                   (in_ECX + 0x50),pbVar4);
        local_8._0_1_ = 4;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_4bc);
        local_8._0_1_ = 3;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
                  ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_468);
        local_8 = (undefined1 *)CONCAT31(local_8._1_3_,2);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_44c);
      }
      if (*(char *)(in_ECX + 0xb1) != '\0') {
        Ordinal_4(*(undefined4 *)(in_ECX + 0x6c));
      }
      local_8._0_1_ = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_430);
      local_8 = (undefined1 *)((uint)local_8._1_3_ << 8);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_484);
      local_8 = (undefined1 *)0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_4a0);
      goto LAB_009864ac;
    }
  }
  local_4._0_1_ = 0xff;
  local_4._1_3_ = 0xffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_49c);
LAB_009864ac:
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(local_4bc + -4));
  return;
}



// 009864e0  TnT::UploadManagerBase::vf08

void __thiscall TnT::UploadManagerBase::vf08(UploadManagerBase *this,int *param_2)

{
  char cVar1;
  UploadManagerBase *pUVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_30 [3];
  char cStack_2d;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_2c [4];
  undefined4 ****appppuStack_28 [4];
  undefined4 uStack_18;
  uint uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c049;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_30;
  ExceptionList = &local_c;
  if (this[0xb4] != (UploadManagerBase)0x0) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2c,"GET ");
    local_4 = 0;
    if (*(uint *)(this + 0x4c) < 0x10) {
      pUVar2 = this + 0x38;
    }
    else {
      pUVar2 = *(UploadManagerBase **)(this + 0x38);
    }
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
              (local_2c,(char *)pUVar2);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c," HTTP/1.1\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"Accept: */*\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"Accept-Language: en-us\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"Accept-Encoding: gzip, deflate\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"User-Agent: Xbox#");
    pcVar3 = (char *)(**(code **)(*param_2 + 0xc))();
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,pcVar3);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::push_back(local_2c,'#');
    pcVar3 = (char *)(**(code **)(*param_2 + 8))();
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,pcVar3);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::push_back(local_2c,'#');
    iVar4 = (**(code **)(*param_2 + 0x10))();
    if (iVar4 == 0) {
      iVar4 = Singleton_GetLazy();
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_2c,*(char **)(iVar4 + 4));
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::push_back(local_2c,'_');
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(this + 0x50));
    }
    else {
      pcVar3 = (char *)(**(code **)(*param_2 + 0x10))();
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,pcVar3);
    }
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,"\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,"Host: ");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
              (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(this + 0x18));
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,"\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"Connection: Keep-Alive\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
              (local_2c,"Cache-Control: no-cache\r\n");
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append(local_2c,"\r\n");
    cStack_2d = Socket_SetTimeoutOptions();
    cVar1 = Unk_CheckOrdinalStatus();
    if (cVar1 != '\0') {
      if (uStack_14 < 0x10) {
        appppuStack_28[0] = appppuStack_28;
      }
      Ordinal_CallExports9_24_111(appppuStack_28[0],uStack_18);
    }
    if ((cStack_2d != '\0') && (this[0xb1] != (UploadManagerBase)0x0)) {
      Ordinal_4(*(undefined4 *)(this + 0x6c));
    }
    local_4 = 0xffffffff;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_2c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_30);
  return;
}



// 009868a0  TnT::UploadManagerBase::vf07

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall TnT::UploadManagerBase::vf07(UploadManagerBase *this,int *param_2)

{
  char cVar1;
  uint uVar2;
  DWORD DVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int _Value;
  undefined1 uStack_1314;
  char cStack_1313;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1312;
  char cStack_1311;
  DWORD local_1310;
  DWORD local_130c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1308 [4];
  undefined4 ****appppuStack_1304 [4];
  undefined4 uStack_12f4;
  uint uStack_12f0;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_12ec [20];
  int iStack_12d8;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_12d0 [4];
  char ****appppcStack_12cc [4];
  uint uStack_12bc;
  uint uStack_12b8;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_12b4 [4];
  char ****appppcStack_12b0 [4];
  uint uStack_12a0;
  uint uStack_129c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1298 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_127c [20];
  int iStack_1268;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1264 [4];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1260 [28];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_1244 [28];
  char acStack_1228 [24];
  CHAR CStack_1210;
  undefined1 auStack_120f [255];
  undefined1 uStack_1110;
  undefined1 auStack_110f [255];
  char cStack_1010;
  undefined1 auStack_100f [4095];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c0ec;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_1314;
  uVar2 = DAT_01106d90 ^ (uint)(abStack_1308 + -0x1c);
  ExceptionList = &local_c;
  local_1312 = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)0x0;
  if (this[0xb6] != (UploadManagerBase)0x0) goto LAB_00986e9d;
  this[0xb6] = (UploadManagerBase)0x1;
  if (this[0xb4] == (UploadManagerBase)0x0) {
    this[0xb5] = (UploadManagerBase)0x1;
    DVar3 = GetTickCount();
    *(DWORD *)(this + 0xa4) = DVar3;
  }
  else {
    local_130c = 0;
    cVar1 = Getter_FlagByte7E(uVar2);
    if (cVar1 == '\0') {
      local_1310 = GetFileSize((HANDLE)0xffffffff,&local_130c);
    }
    else {
      local_1310 = param_2[0x1d];
    }
    if (local_1310 == 0) {
      cVar1 = Getter_FlagByte7E(uVar2);
      if (cVar1 == '\0') {
        CloseHandle((HANDLE)0xffffffff);
      }
    }
    else {
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (local_1298,"--FaBlEiNtErNeTeXpLoDeR");
      local_4 = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_12ec);
      local_4._0_1_ = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (local_12ec,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_1298);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"Content-Disposition: form-data; name=\"upload\"; filename=\"");
      pcVar4 = (char *)(**(code **)(*param_2 + 0x10))();
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,pcVar4);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"\"\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"Content-type: application/x-misc; \r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"Content-Transfer-Encoding: binary\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (local_12ec,"\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_127c,"\r\n");
      local_4._0_1_ = 2;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_127c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_1298);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_127c,"--");
      _Value = iStack_12d8 + iStack_1268 + local_1310;
      acStack_1228[0] = '\0';
      acStack_1228[1] = '\0';
      acStack_1228[2] = '\0';
      acStack_1228[3] = '\0';
      acStack_1228[4] = '\0';
      acStack_1228[5] = '\0';
      acStack_1228[6] = '\0';
      acStack_1228[7] = '\0';
      acStack_1228[8] = '\0';
      acStack_1228[9] = '\0';
      acStack_1228[10] = '\0';
      acStack_1228[0xb] = '\0';
      acStack_1228[0xc] = '\0';
      acStack_1228[0xd] = '\0';
      acStack_1228[0xe] = '\0';
      acStack_1228[0xf] = '\0';
      acStack_1228[0x10] = '\0';
      acStack_1228[0x11] = '\0';
      acStack_1228[0x12] = '\0';
      acStack_1228[0x13] = '\0';
      acStack_1228[0x14] = '\0';
      acStack_1228[0x15] = '\0';
      acStack_1228[0x16] = '\0';
      acStack_1228[0x17] = 0;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1308,"POST ");
      local_4 = CONCAT31(local_4._1_3_,3);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1308,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (this + 0x34));
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308," HTTP/1.1\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Accept: */*\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Accept-Language: en-us\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Content-type: multipart/form-data; boundary=");
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::substr
                         (local_1298,(uint)abStack_1260,2);
      puStack_8._0_1_ = 4;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 pbVar5);
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,3);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1264);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 "\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 "Accept-Encoding: gzip, deflate\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 "Expect: 100-continue\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 "User-Agent: ");
      pcVar4 = (char *)(**(code **)(*param_2 + 8))();
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,
                 pcVar4);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::push_back
                ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)&local_130c,'#')
      ;
      iVar6 = (**(code **)(*param_2 + 0x14))();
      if (iVar6 == 0) {
        iVar6 = Singleton_GetLazy();
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                  (abStack_1308,*(char **)(iVar6 + 4));
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::push_back
                  (abStack_1308,'_');
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                  (abStack_1308,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (this + 0x50));
      }
      else {
        pcVar4 = (char *)(**(code **)(*param_2 + 0x14))();
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                  (abStack_1308,pcVar4);
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Host: ");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator+=
                (abStack_1308,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (this + 0x18));
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Connection: Keep-Alive\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Cache-Control: no-cache\r\n");
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"Content-length: ");
      _itoa_s(_Value,acStack_1228,0x18,10);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,acStack_1228);
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::append
                (abStack_1308,"\r\n\r\n");
      cStack_1010 = '\0';
      memset(auStack_100f,0,0xfff);
      cStack_1311 = '\0';
      Socket_SetTimeoutOptions();
      cStack_1313 = Unk_CheckOrdinalStatus();
      if (uStack_12f0 < 0x10) {
        appppuStack_1304[0] = appppuStack_1304;
      }
      iVar6 = Ordinal_CallExports9_24_111(appppuStack_1304[0],uStack_12f4);
      if ((cStack_1313 == '\0') || (cStack_1313 = '\x01', iVar6 == -1)) {
        cStack_1313 = '\0';
      }
      iVar6 = Net_SendOrdinalPacket(&cStack_1010,0x1000);
      if ((cStack_1313 == '\0') || (cStack_1313 = '\x01', iVar6 == -1)) {
        cStack_1313 = '\0';
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>
                (abStack_12b4,"HTTP/1.1 100 Continue");
      local_4._0_1_ = 5;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1244,&cStack_1010);
      local_4 = CONCAT31(local_4._1_3_,6);
      if (uStack_129c < 0x10) {
        appppcStack_12b0[0] = (char ****)appppcStack_12b0;
      }
      uVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                        (abStack_1244,(char *)appppcStack_12b0[0],0,uStack_12a0);
      if ((uVar2 == 0xffffffff) || (cStack_1313 == '\0')) {
        cVar1 = Getter_FlagByte7E();
        if (cVar1 == '\0') {
          CloseHandle((HANDLE)0xffffffff);
        }
LAB_00986e03:
        DVar3 = GetTickCount();
        *(DWORD *)(this + 0xa4) = DVar3;
        if (cStack_1311 == '\0') {
          this[0xb5] = (UploadManagerBase)0x1;
        }
      }
      else {
        iVar6 = Wrap_ReleaseBySize(local_12ec);
        if (iVar6 != -1) {
          cVar1 = Getter_FlagByte7E();
          if (cVar1 == '\0') {
            cVar1 = Getter_FlagByte7D();
            if (cVar1 == '\0') {
              File_ReadToSink(0xffffffff,&local_1310);
            }
          }
          else if (param_2[0x1e] != 0) {
            Stream_WriteChunked(param_2[0x1e],param_2[0x1d]);
          }
        }
        cVar1 = Getter_FlagByte7E();
        if (cVar1 == '\0') {
          CloseHandle((HANDLE)0xffffffff);
        }
        if ((local_1310 != 0) && (cVar1 = Getter_FlagByte7E(), cVar1 == '\0')) {
          cStack_1311 = '\x01';
          goto LAB_00986e03;
        }
        Wrap_ReleaseBySize(abStack_127c);
        Net_SendOrdinalPacket(&cStack_1010,0x1000);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>
                  (abStack_12d0,"HTTP/1.1 404 Not Found\r\n");
        local_4._0_1_ = 7;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1260,&cStack_1010);
        local_4._0_1_ = 8;
        if (uStack_12b8 < 0x10) {
          appppcStack_12cc[0] = (char ****)appppcStack_12cc;
        }
        uVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::find
                          (abStack_1260,(char *)appppcStack_12cc[0],0,uStack_12bc);
        if (uVar2 == 0xffffffff) {
          local_1312 = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)0x1;
        }
        local_4._0_1_ = 7;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1260);
        local_4 = CONCAT31(local_4._1_3_,6);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_12d0);
        if (local_1312 == (basic_string<char,std::char_traits<char>,std::allocator<char>_>)0x0)
        goto LAB_00986e03;
        cVar1 = Getter_FlagByte7E();
        if (cVar1 == '\0') {
          CStack_1210 = '\0';
          memset(auStack_120f,0,0xff);
          uStack_1110 = 0;
          memset(auStack_110f,0,0xff);
          uVar7 = (**(code **)(*param_2 + 0xc))();
          w_strcpy_s(&CStack_1210,uVar7);
          uVar7 = (**(code **)(*param_2 + 0x10))();
          w_strcpy_s(&uStack_1110,uVar7);
          DeleteFileA(&CStack_1210);
        }
      }
      local_4._0_1_ = 5;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1244);
      local_4._0_1_ = 3;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_12b4);
      local_4._0_1_ = 2;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_1308);
      local_4._0_1_ = 1;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(abStack_127c);
      local_4 = (uint)local_4._1_3_ << 8;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_12ec);
      local_4 = 0xffffffff;
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
      ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1298);
    }
  }
  this[0xb6] = (UploadManagerBase)0x0;
LAB_00986e9d:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_1314);
  return;
}



// 00987030  TnT::LspUploadManager::vf03

bool __thiscall TnT::LspUploadManager::vf03(LspUploadManager *this)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  iVar1 = *(int *)(this + 0x14);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  return iVar1 == 0;
}



// 00987060  Log_GetLogsStoragePath

/* AI name (med): builds LogsStorage path string */

undefined4 Log_GetLogsStoragePath(undefined4 param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  uVar1 = Wrap_CtorCallReturnArg
                    (&local_10,DAT_01276684,L"LogsStorage",
                     DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  String_AssignFromWide(param_1,uVar1);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00987230  Vec_FreeAndClearK

/* AI name (med): frees buffer after clearing counter entries */

void Vec_FreeAndClearK(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00987330  Obj_ClearListsAndFreeBuffer

/* AI name (med): clears two lists and frees buffer */

void Obj_ClearListsAndFreeBuffer(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00987340  TnT::LspUploadManager::vf06

void __thiscall TnT::LspUploadManager::vf06(LspUploadManager *this)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  iVar3 = *(int *)(this + 0x14);
  while (iVar3 != 0) {
    uVar2 = *(uint *)(this + 0x10) >> 2;
    if (*(uint *)(this + 0xc) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(this + 0xc);
    }
    puVar1 = *(undefined4 **)
              (*(int *)(*(int *)(this + 8) + uVar2 * 4) + (*(uint *)(this + 0x10) & 3) * 4);
    if (*(int *)(this + 0x14) != 0) {
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
      if ((uint)(*(int *)(this + 0xc) * 4) <= *(uint *)(this + 0x10)) {
        *(undefined4 *)(this + 0x10) = 0;
      }
      iVar3 = *(int *)(this + 0x14) + -1;
      *(int *)(this + 0x14) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0x10) = 0;
      }
    }
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar3 = *(int *)(this + 0x14);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  return;
}



// 009873f0  Vec4_GrowInsert

/* AI name (med): grows four-byte element vector, moves tail */

void Vec4_GrowInsert(uint param_1)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(in_ECX + 8);
  uVar6 = param_1;
  if (0xfffffff - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0xfffffff - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc) >> 2;
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6,0);
  iVar4 = uVar5 * 4;
  pvVar1 = (void *)(*(int *)(in_ECX + 4) + iVar4);
  iVar3 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4) >> 2;
  puVar8 = _Dst + uVar5 + iVar3;
  if (iVar3 != 0) {
    memmove_s(_Dst + uVar5,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_1 < uVar5) {
    iVar3 = (int)(param_1 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      memmove_s(puVar8,_DstSize,*(void **)(in_ECX + 4),_DstSize);
    }
    pvVar1 = (void *)(param_1 * 4 + *(int *)(in_ECX + 4));
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    if (param_1 == 0) goto LAB_00987528;
    uVar5 = param_1;
  }
  else {
    iVar4 = iVar4 >> 2;
    puVar7 = puVar8 + iVar4;
    if (iVar4 != 0) {
      memmove_s(puVar8,iVar4 * 4,*(void **)(in_ECX + 4),iVar4 * 4);
    }
    iVar4 = param_1 - uVar5;
    if (iVar4 != 0) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar5 == 0) goto LAB_00987528;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_00987528:
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(undefined4 **)(in_ECX + 4) = _Dst;
  return;
}



// 00987550  TnT::UploadManagerBase::ctor_dtor

UploadManagerBase * __thiscall TnT::UploadManagerBase::ctor_dtor(UploadManagerBase *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c17b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_4 = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x18));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x34));
  local_4 = CONCAT31(local_4._1_3_,3);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x50));
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 16000;
  *(undefined2 *)(this + 0xac) = 0x50;
  this[0xae] = (UploadManagerBase)0x0;
  this[0xaf] = (UploadManagerBase)0x0;
  this[0xb0] = (UploadManagerBase)0x0;
  this[0xb1] = (UploadManagerBase)0x0;
  this[0xb2] = (UploadManagerBase)0x0;
  this[0xb3] = (UploadManagerBase)0x0;
  this[0xb4] = (UploadManagerBase)0x0;
  this[0xb5] = (UploadManagerBase)0x0;
  this[0xb6] = (UploadManagerBase)0x0;
  this[0xb7] = (UploadManagerBase)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  ExceptionList = local_c;
  return this;
}



// 00987640  TnT::UploadManagerBase::vf12

void __thiscall TnT::UploadManagerBase::vf12(void)

{
  return;
}



// 00987650  TnT::IUploadManager::ctor_dtor

void __thiscall TnT::IUploadManager::ctor_dtor(IUploadManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c1d7;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = UploadManagerBase::vftable;
  local_4 = 4;
  this[0xb2] = (IUploadManager)0x1;
  if (*(HANDLE *)(this + 0xa0) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(this + 0xa0));
  }
  if (*(HANDLE *)(this + 0x98) != (HANDLE)0x0) {
    WaitForSingleObject(*(HANDLE *)(this + 0x98),0xffffffff);
    CloseHandle(*(HANDLE *)(this + 0x98));
  }
  if (this[0xae] != (IUploadManager)0x0) {
    LspUploadManager::vf06((LspUploadManager *)this,uVar1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  }
  if (this[0xb1] != (IUploadManager)0x0) {
    this[0xb1] = (IUploadManager)0x0;
    this[0xb7] = (IUploadManager)0x0;
  }
  local_4._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x50));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x34));
  local_4 = CONCAT31(local_4._1_3_,1);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x18));
  Vec_FreeAndClearK();
  *(undefined ***)this = vftable;
  ExceptionList = local_c;
  return;
}



// 00987740  Deque_PushBack

/* AI name (med): appends value into chunked deque storage */

void Deque_PushBack(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    Vec4_GrowInsert(1);
  }
  uVar3 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 009877c0  TnT::UploadManagerBase::vf00

UploadManagerBase * __thiscall TnT::UploadManagerBase::vf00(UploadManagerBase *this,byte param_2)

{
  IUploadManager::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00987800  Class_AcquireWithTimeout

/* AI guess (low): Class_AcquireWithTimeout - critical section with timed wait loop
   AI name (med): Critical section timed wait loop; log path lookup */

undefined4 Class_AcquireWithTimeout(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  int in_ECX;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_60;
  DWORD local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  _FILETIME local_44 [7];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c238;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Log_GetLogsStoragePath(&local_60,DAT_01106d90 ^ (uint)&local_44[-6].dwHighDateTime);
  local_4 = 0;
  RefBuf_AssignFromCtorResult(&DAT_00f1b794);
  uVar2 = Obj_CtorDtorReturnFirstB(&local_5c,&local_60,&DAT_00f620ec);
  local_4._0_1_ = 1;
  Dir_EnumerateFiles(uVar2,0);
  local_4._0_1_ = 3;
  if ((local_5c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_5c - 4)), LVar3 == 0)) {
    Mem_FreeOrRelease(local_5c - 4,DAT_011e86d8);
  }
  GetSystemTimeAsFileTime(local_44);
  while( true ) {
    w_InterlockedIncrement(&local_58);
    local_4._0_1_ = 4;
    cVar1 = String_IsBlankWs();
    local_4._0_1_ = 3;
    if ((local_58 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_58 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_58 + -4,DAT_011e86d8);
    }
    if (cVar1 != '\0') break;
    uVar2 = w_InterlockedIncrement(&local_50);
    local_4._0_1_ = 5;
    puVar4 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_54,&local_60,uVar2);
    local_4 = CONCAT31(local_4._1_3_,6);
    uVar10 = w_GetFileAttributesExA(*puVar4);
    if ((local_54 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_54 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_54 + -4,DAT_011e86d8);
    }
    local_4._0_1_ = 3;
    if ((local_50 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
    }
    iVar5 = (local_44[0].dwHighDateTime - (int)((ulonglong)uVar10 >> 0x20)) -
            (uint)(local_44[0].dwLowDateTime < (uint)uVar10);
    if ((0x57f < iVar5) &&
       ((0x580 < iVar5 || (0x28e44000 < local_44[0].dwLowDateTime - (uint)uVar10)))) {
      uVar2 = w_InterlockedIncrement(&local_48);
      local_4 = CONCAT31(local_4._1_3_,7);
      puVar4 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_4c,&local_60,uVar2);
      DeleteFileA((LPCSTR)*puVar4);
      if ((local_4c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_4c + -4)), LVar3 == 0)) {
        Mem_FreeOrRelease(local_4c + -4,DAT_011e86d8);
      }
      local_4._0_1_ = 3;
      if ((local_48 != (int *)0x0) && (LVar3 = InterlockedDecrement(local_48 + -1), LVar3 == 0)) {
        Mem_FreeOrRelease(local_48 + -1,DAT_011e86d8);
      }
    }
    Obj_IncrementCounter2c();
  }
  if (*(char *)(in_ECX + 0xb2) == '\0') {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x80);
    do {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0xa0),0xffffffff);
      bVar9 = *(int *)(in_ECX + 0x14) == 0;
      while (((!bVar9 && (*(char *)(in_ECX + 0xaf) != '\0')) && (*(char *)(in_ECX + 0xb5) == '\0')))
      {
        piVar8 = (int *)0x0;
        *(undefined1 *)(in_ECX + 0xb0) = 1;
        local_48 = (int *)0x0;
        EnterCriticalSection(lpCriticalSection);
        bVar9 = *(int *)(in_ECX + 0x14) == 0;
        if (!bVar9) {
          uVar6 = *(uint *)(in_ECX + 0x10) >> 2;
          if (*(uint *)(in_ECX + 0xc) <= uVar6) {
            uVar6 = uVar6 - *(uint *)(in_ECX + 0xc);
          }
          piVar8 = *(int **)(*(int *)(*(int *)(in_ECX + 8) + uVar6 * 4) +
                            (*(uint *)(in_ECX + 0x10) & 3) * 4);
          local_48 = piVar8;
          if (*(int *)(in_ECX + 0x14) != 0) {
            *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
            if ((uint)(*(int *)(in_ECX + 0xc) * 4) <= *(uint *)(in_ECX + 0x10)) {
              *(undefined4 *)(in_ECX + 0x10) = 0;
            }
            iVar5 = *(int *)(in_ECX + 0x14) + -1;
            *(int *)(in_ECX + 0x14) = iVar5;
            if (iVar5 == 0) {
              *(undefined4 *)(in_ECX + 0x10) = 0;
            }
          }
        }
        LeaveCriticalSection(lpCriticalSection);
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 4))();
          if (cVar1 == '\0') {
            if ((*(char *)(in_ECX + 0xaf) == '\0') || (*(char *)(in_ECX + 0xb5) != '\0')) {
              EnterCriticalSection(lpCriticalSection);
              Deque_PushBack(&local_48);
              LeaveCriticalSection(lpCriticalSection);
            }
            else {
              *(undefined1 *)(in_ECX + 0xb5) = 1;
              DVar7 = GetTickCount();
              *(DWORD *)(in_ECX + 0xa4) = DVar7;
              (**(code **)*piVar8)(1);
            }
          }
          else {
            (**(code **)*piVar8)(1);
          }
        }
      }
      *(undefined1 *)(in_ECX + 0xb0) = 0;
      EnterCriticalSection(lpCriticalSection);
      if (bVar9) {
        SetEvent(*(HANDLE *)(in_ECX + 0x9c));
      }
      ResetEvent(*(HANDLE *)(in_ECX + 0xa0));
      LeaveCriticalSection(lpCriticalSection);
    } while (*(char *)(in_ECX + 0xb2) == '\0');
  }
  local_4 = (uint)local_4._1_3_ << 8;
  Obj_DestroyArraysAndString();
  if ((local_60 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_60 + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(local_60 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 00987c10  TnT::LspUploadManager::vf04

void __thiscall TnT::LspUploadManager::vf04(LspUploadManager *this,undefined1 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  Deque_PushBack(&param_2);
  if (this[0xaf] != (LspUploadManager)0x0) {
    ResetEvent(*(HANDLE *)(this + 0x9c));
    SetEvent(*(HANDLE *)(this + 0xa0));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  return;
}



// 00987c70  TnT::LspUploadManager::vf01

undefined1 __thiscall TnT::LspUploadManager::vf01(LspUploadManager *this)

{
  char cVar1;
  HANDLE pvVar2;
  
  cVar1 = Obj_WaitOrdinalSetFlag();
  if (cVar1 == '\0') {
    return 0;
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x80));
  this[0xae] = (LspUploadManager)0x1;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x9c) = pvVar2;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0xa0) = pvVar2;
  pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_00987c60,this,4,
                        (LPDWORD)0x0);
  *(HANDLE *)(this + 0x98) = pvVar2;
  ResumeThread(pvVar2);
  return 1;
}



// 00987d40  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[2] = 0;
  *(undefined8 *)(in_ECX + 3) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return;
}



// 00987d70  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return;
}



// 00987d80  Process_FindByNameSignature

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Process_FindByNameSignature - process list snapshot scan, memcmp name signature
   AI name (med): Scans process snapshot, memcmp name signature */

void Process_FindByNameSignature(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  int in_ECX;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbStack_1470;
  HANDLE local_146c;
  byte *pbStack_1468;
  int local_1464;
  undefined4 *local_1460;
  int local_145c;
  undefined4 local_1458;
  byte local_1454 [5200];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&pbStack_1470;
  local_1460 = param_1;
  local_145c = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if ((*(char *)(in_ECX + 4) != '\0') && (param_1 != (undefined4 *)0x0)) {
    local_1464 = 0;
    local_1458 = 0;
    local_146c = (HANDLE)0xffffffff;
    memset(local_1454,0,0x1450);
    *(undefined4 *)(in_ECX + 8) = 0;
    iVar3 = Ordinal_5335(0,0x19,&local_1458,&local_146c);
    if (iVar3 == 0) {
      iVar3 = Ordinal_5256(local_146c,local_1454,0x1450,&local_1464,0);
      if (iVar3 == 0) {
        CloseHandle(local_146c);
        puVar2 = local_1460;
        if (local_1464 != 0) {
          pbStack_1470 = (byte *)(local_1464 + -1);
          if (-1 < (int)pbStack_1470) {
            pbStack_1468 = local_1454 + (int)pbStack_1470 * 0xd0;
LAB_00987e80:
            uVar10 = 0;
            if (DAT_0195aac0 != 0) {
              pbVar11 = (byte *)&DAT_0195aa98;
              do {
                uVar4 = 4;
                pbVar8 = pbVar11;
                pbVar9 = pbStack_1468;
                do {
                  if (*(int *)pbVar9 != *(int *)pbVar8) goto LAB_00987eb8;
                  uVar4 = uVar4 - 4;
                  pbVar8 = pbVar8 + 4;
                  pbVar9 = pbVar9 + 4;
                } while (3 < uVar4);
                if (uVar4 == 0) {
LAB_00987f15:
                  iVar5 = 0;
                }
                else {
LAB_00987eb8:
                  iVar3 = (uint)*pbVar9 - (uint)*pbVar8;
                  if (iVar3 == 0) {
                    if (uVar4 == 1) goto LAB_00987f15;
                    iVar3 = (uint)pbVar9[1] - (uint)pbVar8[1];
                    if (iVar3 == 0) {
                      if (uVar4 == 2) goto LAB_00987f15;
                      iVar3 = (uint)pbVar9[2] - (uint)pbVar8[2];
                      if (iVar3 == 0) {
                        if ((uVar4 == 3) || (iVar3 = (uint)pbVar9[3] - (uint)pbVar8[3], iVar3 == 0))
                        goto LAB_00987f15;
                      }
                    }
                  }
                  iVar5 = 1;
                  if (iVar3 < 1) {
                    iVar5 = -1;
                  }
                }
                if (iVar5 == 0) goto LAB_00987fcd;
                uVar10 = uVar10 + 1;
                pbVar11 = pbVar11 + 4;
                if (DAT_0195aac0 <= uVar10) break;
              } while( true );
            }
            pbVar11 = local_1454 + (int)pbStack_1470 * 0xd0;
            pbStack_1470 = pbVar11;
            iVar3 = Ordinal_58(*(undefined4 *)pbVar11,0x4d5307d6,local_1460);
            if (iVar3 == 0) {
              uVar1 = *puVar2;
              iVar3 = Ordinal_65(uVar1);
              if (iVar3 == 0) {
                DVar6 = GetTickCount();
                iVar3 = Ordinal_66(uVar1);
                if (iVar3 == 1) goto LAB_00987f84;
                goto LAB_00987fa3;
              }
            }
          }
LAB_00987fe8:
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
          goto LAB_00988008;
        }
      }
      else {
        CloseHandle(local_146c);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  goto LAB_00988008;
LAB_00987fcd:
  pbStack_1468 = pbStack_1468 + -0xd0;
  pbStack_1470 = pbStack_1470 + -1;
  if ((int)pbStack_1470 < 0) goto LAB_00987fe8;
  goto LAB_00987e80;
  while( true ) {
    Sleep(100);
    iVar3 = Ordinal_66(uVar1);
    if (iVar3 != 1) break;
LAB_00987f84:
    DVar7 = GetTickCount();
    if (DAT_01106cfc < DVar7 - DVar6) goto LAB_00987fe8;
  }
  pbVar11 = pbStack_1470;
LAB_00987fa3:
  if (iVar3 == 2) {
    *(undefined4 *)(local_145c + 8) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  }
  else {
    (&DAT_0195aa98)[DAT_0195aac0] = *(undefined4 *)pbVar11;
    DAT_0195aac0 = DAT_0195aac0 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  }
LAB_00988008:
  __security_check_cookie(local_4 ^ (uint)&pbStack_1470);
  return;
}



// 00988030  Session_ReleaseHandleLocked

/* AI name (med): locks section, closes session handle, clears fields */

void Session_ReleaseHandleLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if (*(int *)(in_ECX + 8) != 0) {
    Ordinal_63(*(undefined4 *)(in_ECX + 8));
  }
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return;
}



// 00988070  Live_CheckSignInStatus

/* AI name (high): Live sign-in status checks, signing-in error string */

void Live_CheckSignInStatus(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iStack_118;
  int iStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_104 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&iStack_118;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  *in_ECX = param_1;
  bVar1 = true;
  uVar3 = 0;
  do {
    iVar2 = Ordinal_5262(uVar3);
    if (iVar2 == 2) {
      iVar2 = Ordinal_5261(uVar3,&iStack_118);
      if ((iVar2 == 0) && (iStack_118 != 0 || iStack_114 != 0)) {
        bVar1 = false;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  if (!bVar1) {
    uStack_110 = 0;
    uStack_108 = 0;
    iVar2 = Ordinal_5334(0x4d5307d6,&uStack_110);
    if (iVar2 == 0) {
      *(undefined1 *)(in_ECX + 1) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
      goto LAB_0098812b;
    }
    w_vsprintf_s(auStack_104,"Error 0x%08x while signing into the Live service",iVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
LAB_0098812b:
  __security_check_cookie(local_4 ^ (uint)&iStack_118);
  return;
}



// 00988150  Session_ReleaseIfValid

/* AI name (med): validates session, releases handle under lock */

undefined4 Session_ReleaseIfValid(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = param_1;
  cVar2 = Live_CheckSignInStatus(*param_1);
  if (cVar2 == '\0') {
    DAT_01106cfc = 1000;
    return 0;
  }
  Process_FindByNameSignature(&param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if (puVar1[2] != 0) {
    Ordinal_63(puVar1[2]);
  }
  *(undefined8 *)(puVar1 + 3) = 0;
  puVar1[2] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  return 0;
}



// 009881c0  w_CreateThread

void w_CreateThread(undefined4 param_1)

{
  HANDLE hObject;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Session_ReleaseIfValid,in_ECX,0,(LPDWORD)0x0);
  if (hObject == (HANDLE)0x0) {
    DAT_01106cfc = 1000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009881ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(hObject);
  return;
}



// 00988200  TnT::IUploadRequest::ctor_dtor

void __thiscall TnT::IUploadRequest::ctor_dtor(IUploadRequest *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00988210  TnT::IUploadRequest::vf00

IUploadRequest * __thiscall TnT::IUploadRequest::vf00(IUploadRequest *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00988240  TnT::CUploadFileRequest::ctor_dtor

CUploadFileRequest * __thiscall
TnT::CUploadFileRequest::ctor_dtor
          (CUploadFileRequest *this,char *param_2,void *param_3,rsize_t param_4,char *param_5,
          char *param_6,CUploadFileRequest param_7)

{
  void *_Dst;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)this = vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4));
  local_4._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c));
  local_4._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x58));
  local_4 = CONCAT31(local_4._1_3_,4);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4),param_2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20),"");
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c),
             param_5);
  if (param_6 == (char *)0x0) {
    this[0x7c] = (CUploadFileRequest)0x1;
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x58),
               param_6);
    this[0x7c] = (CUploadFileRequest)0x0;
  }
  this[0x7e] = (CUploadFileRequest)0x1;
  *(rsize_t *)(this + 0x74) = param_4;
  this[0x7d] = param_7;
  _Dst = (void *)std::bad_alloc::ctor_dtor(param_4);
  *(void **)(this + 0x78) = _Dst;
  memcpy_s(_Dst,param_4,param_3,param_4);
  ExceptionList = local_c;
  return this;
}



// 00988340  TnT::IUploadRequest::ctor_dtor

void __thiscall TnT::IUploadRequest::ctor_dtor(IUploadRequest *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e6c2ec;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = CUploadFileRequest::vftable;
  local_4 = 3;
  if (this[0x7e] != (IUploadRequest)0x0) {
    Wrap_FreeWithAllocator(*(undefined4 *)(this + 0x78),uVar1);
  }
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x58));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c));
  local_4._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20));
  local_4 = (uint)local_4._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4));
  *(undefined ***)this = vftable;
  ExceptionList = local_c;
  return;
}



// 009883e0  TnT::CUploadFileRequest::vf01

void __thiscall TnT::CUploadFileRequest::vf01(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x009883ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x1c))();
  return;
}



// 00988400  TnT::CUploadFileRequest::vf02

CUploadFileRequest * __thiscall TnT::CUploadFileRequest::vf02(CUploadFileRequest *this)

{
  if (*(uint *)(this + 0x1c) < 0x10) {
    return this + 8;
  }
  return *(CUploadFileRequest **)(this + 8);
}



// 00988410  TnT::CUploadFileRequest::vf03

CUploadFileRequest * __thiscall TnT::CUploadFileRequest::vf03(CUploadFileRequest *this)

{
  if (*(uint *)(this + 0x38) < 0x10) {
    return this + 0x24;
  }
  return *(CUploadFileRequest **)(this + 0x24);
}



// 00988420  TnT::CUploadFileRequest::vf04

CUploadFileRequest * __thiscall TnT::CUploadFileRequest::vf04(CUploadFileRequest *this)

{
  if (*(uint *)(this + 0x54) < 0x10) {
    return this + 0x40;
  }
  return *(CUploadFileRequest **)(this + 0x40);
}



// 00988430  TnT::CUploadFileRequest::vf05

CUploadFileRequest * __thiscall TnT::CUploadFileRequest::vf05(CUploadFileRequest *this)

{
  if (this[0x7c] != (CUploadFileRequest)0x0) {
    return (CUploadFileRequest *)0x0;
  }
  if (*(uint *)(this + 0x70) < 0x10) {
    return this + 0x5c;
  }
  return *(CUploadFileRequest **)(this + 0x5c);
}



// 00988450  Getter_FlagByte7D

/* AI guess (low): Obj_GetFlag7D - Returns byte flag at offset 0x7D
   AI guess (low): Getter_FlagByte7D - Returns byte flag at offset 0x7D
   AI name (med): returns byte flag at offset 0x7D */

undefined1 Getter_FlagByte7D(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7d);
}



// 00988460  Getter_FlagByte7E

/* AI guess (low): Getter_ByteFlag7e - returns byte flag at offset 0x7e
   AI guess (low): Getter_FlagByte7E - Returns byte flag at offset 0x7E
   AI name (med): returns byte flag at offset 0x7E */

undefined1 Getter_FlagByte7E(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7e);
}



// 00988470  TnT::CExecuteScriptRequest::ctor_dtor

CExecuteScriptRequest * __thiscall
TnT::CExecuteScriptRequest::ctor_dtor
          (CExecuteScriptRequest *this,char *param_2,char *param_3,char *param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c33c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)this = vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4));
  local_4._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c));
  local_4 = CONCAT31(local_4._1_3_,3);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4),param_2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20),
             param_3);
  if (param_4 == (char *)0x0) {
    this[0x58] = (CExecuteScriptRequest)0x1;
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c),
               param_4);
    this[0x58] = (CExecuteScriptRequest)0x0;
  }
  ExceptionList = local_c;
  return this;
}



// 00988530  TnT::IUploadRequest::ctor_dtor

void __thiscall TnT::IUploadRequest::ctor_dtor(IUploadRequest *this)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e6c380;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = CExecuteScriptRequest::vftable;
  local_4 = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c));
  local_4._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20));
  local_4 = (uint)local_4._1_3_ << 8;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4));
  *(undefined ***)this = vftable;
  ExceptionList = local_c;
  return;
}



// 009885b0  TnT::CExecuteScriptRequest::vf01

void __thiscall TnT::CExecuteScriptRequest::vf01(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x009885bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))();
  return;
}



// 009885d0  TnT::CExecuteScriptRequest::vf02

CExecuteScriptRequest * __thiscall TnT::CExecuteScriptRequest::vf02(CExecuteScriptRequest *this)

{
  if (*(uint *)(this + 0x1c) < 0x10) {
    return this + 8;
  }
  return *(CExecuteScriptRequest **)(this + 8);
}



// 009885e0  TnT::CExecuteScriptRequest::vf03

CExecuteScriptRequest * __thiscall TnT::CExecuteScriptRequest::vf03(CExecuteScriptRequest *this)

{
  if (*(uint *)(this + 0x38) < 0x10) {
    return this + 0x24;
  }
  return *(CExecuteScriptRequest **)(this + 0x24);
}



// 009885f0  TnT::CExecuteScriptRequest::vf04

CExecuteScriptRequest * __thiscall TnT::CExecuteScriptRequest::vf04(CExecuteScriptRequest *this)

{
  if (this[0x58] != (CExecuteScriptRequest)0x0) {
    return (CExecuteScriptRequest *)0x0;
  }
  if (*(uint *)(this + 0x54) < 0x10) {
    return this + 0x40;
  }
  return *(CExecuteScriptRequest **)(this + 0x40);
}



// 00988610  TnT::CUploadFileRequest::ctor_dtor

CUploadFileRequest * __thiscall
TnT::CUploadFileRequest::ctor_dtor
          (CUploadFileRequest *this,char *param_2,char *param_3,char *param_4,char *param_5,
          CUploadFileRequest param_6)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *(undefined ***)this = vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4));
  local_4._0_1_ = 1;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20));
  local_4._0_1_ = 2;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c));
  local_4._0_1_ = 3;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x58));
  local_4 = CONCAT31(local_4._1_3_,4);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 4),param_2);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x20),
             param_3);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x3c),
             param_4);
  if (param_5 == (char *)0x0) {
    this[0x7c] = (CUploadFileRequest)0x1;
  }
  else {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
              ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(this + 0x58),
               param_5);
    this[0x7c] = (CUploadFileRequest)0x0;
  }
  this[0x7d] = param_6;
  this[0x7e] = (CUploadFileRequest)0x0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  ExceptionList = local_c;
  return this;
}



// 00988700  TnT::CUploadFileRequest::vf00

CUploadFileRequest * __thiscall TnT::CUploadFileRequest::vf00(CUploadFileRequest *this,byte param_2)

{
  IUploadRequest::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00988720  TnT::CExecuteScriptRequest::vf00

CExecuteScriptRequest * __thiscall
TnT::CExecuteScriptRequest::vf00(CExecuteScriptRequest *this,byte param_2)

{
  IUploadRequest::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0098873e  DelayLoad_?IsLicensed@@YA_NXZ

void DelayLoad__IsLicensed__YA_NXZ(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 00988748  Thunk_DelayLoadHelper

/* AI guess (low): Wrap_DelayLoadThunk_988748 - delay-load helper thunk, indirect call
   AI name (high): Delay-load helper thunk, indirect call */

void Thunk_DelayLoadHelper(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_0198f000,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00988757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// 0098875f  DelayLoad_?F001@@YAPAXPAUHWND__@@PB_W1KPAX22@Z

void DelayLoad__F001__YAPAXPAUHWND____PB_W1KPAX22_Z(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 0098876f  DelayLoad_?IsDebugged@@YA_NXZ

void DelayLoad__IsDebugged__YA_NXZ(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 0098877f  DelayLoad_?F003@@YA_NPAX000@Z

void DelayLoad__F003__YA_NPAX000_Z(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 0098878f  DelayLoad_?F004@@YAXPAX00@Z

void DelayLoad__F004__YAXPAX00_Z(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 0098879f  DelayLoad_?F002@@YA_NPAX0HH_N1100@Z

void DelayLoad__F002__YA_NPAX0HH_N1100_Z(void)

{
  Thunk_DelayLoadHelper();
  return;
}



// 009887a9  SRS_SHADOWRUN.DLL::F002
// (thunk/external - skipped)

// 00988c1f  __memcmp

/* Library Function - Single Match
    int __stdcall __memcmp(void const *,void const *,unsigned int)
   
   Library: Visual Studio 2005 Release */

int __memcmp(void *param_1,void *param_2,uint param_3)

{
  byte *in_EAX;
  int iVar1;
  byte *in_ECX;
  
  if (param_1 == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    while( true ) {
      param_1 = (void *)((int)param_1 + -1);
      if ((param_1 == (void *)0x0) || (*in_EAX != *in_ECX)) break;
      in_EAX = in_EAX + 1;
      in_ECX = in_ECX + 1;
    }
    iVar1 = (uint)*in_EAX - (uint)*in_ECX;
  }
  return iVar1;
}



// 00988c6f  CountOfImports

/* Library Function - Single Match
    unsigned int __stdcall CountOfImports(struct _IMAGE_THUNK_DATA32 const *)
   
   Library: Visual Studio 2005 Release */

uint CountOfImports(_IMAGE_THUNK_DATA32 *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)param_1;
  while (iVar1 != 0) {
    param_1 = param_1 + 4;
    uVar2 = uVar2 + 1;
    iVar1 = *(int *)param_1;
  }
  return uVar2;
}



// 00988c9a  ULI::Unlink

/* Library Function - Single Match
    public: void __thiscall ULI::Unlink(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall ULI::Unlink(ULI *this)

{
  ULI *pUVar1;
  int iVar2;
  ULI *pUVar3;
  
  pUVar3 = (ULI *)&DAT_0195aac8;
  iVar2 = DAT_0195aac8;
  while (iVar2 != 0) {
    pUVar1 = *(ULI **)pUVar3;
    if (pUVar1 == this) goto LAB_00988cb9;
    pUVar3 = pUVar1;
    iVar2 = *(int *)pUVar1;
  }
  if (*(ULI **)pUVar3 == this) {
LAB_00988cb9:
    *(int *)pUVar3 = *(int *)this;
  }
  return;
}



// 00988d7d  ___delayLoadHelper2@8

/* Library Function - Single Match
    ___delayLoadHelper2@8
   
   Library: Visual Studio 2005 Release */

FARPROC ___delayLoadHelper2_8(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  HMODULE hLibModule;
  HMODULE pHVar4;
  undefined4 *puVar5;
  int *piVar6;
  FARPROC pFVar7;
  undefined4 local_48;
  uint *local_44;
  int *local_40;
  LPCSTR local_3c;
  uint local_38;
  char *local_34;
  HMODULE local_30;
  FARPROC local_2c;
  DWORD local_28;
  int *local_1c;
  int local_10;
  uint local_8;
  
  puVar3 = param_1;
  local_1c = (int *)(param_1[2] + 0x400000);
  local_10 = param_1[5] + 0x400000;
  local_3c = (LPCSTR)(param_1[1] + 0x400000);
  puVar1 = param_1 + 4;
  local_8 = param_1[7];
  local_40 = param_2;
  local_48 = 0x24;
  local_44 = param_1;
  local_38 = 0;
  local_34 = (char *)0x0;
  local_30 = (HMODULE)0x0;
  local_2c = (FARPROC)0x0;
  local_28 = 0;
  if ((*param_1 & 1) == 0) {
    param_2 = &local_48;
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&param_2);
    return (FARPROC)0x0;
  }
  hLibModule = (HMODULE)*local_1c;
  param_1 = (uint *)(((int)((int)param_2 - (param_1[3] + 0x400000)) >> 2) * 4);
  uVar2 = *(uint *)(*puVar1 + 0x400000 + (int)param_1);
  local_38 = ~(uVar2 >> 0x1f) & 1;
  local_34 = IMAGE_DOS_HEADER_00400000.e_magic + uVar2 + 2;
  if (local_38 == 0) {
    local_34 = (char *)(uVar2 & 0xffff);
  }
  pFVar7 = (FARPROC)0x0;
  if ((PTR_Srs_ForwardSrswCommand_0109a004 == (undefined *)0x0) ||
     (pFVar7 = (FARPROC)(*(code *)PTR_Srs_ForwardSrswCommand_0109a004)(0,&local_48),
     pFVar7 == (FARPROC)0x0)) {
    if (hLibModule == (HMODULE)0x0) {
      if ((((PTR_Srs_ForwardSrswCommand_0109a004 == (undefined *)0x0) ||
           (hLibModule = (HMODULE)(*(code *)PTR_Srs_ForwardSrswCommand_0109a004)(1,&local_48),
           hLibModule == (HMODULE)0x0)) &&
          (hLibModule = LoadLibraryA(local_3c), hLibModule == (HMODULE)0x0)) &&
         ((local_28 = GetLastError(), DAT_0195aacc == (code *)0x0 ||
          (hLibModule = (HMODULE)(*DAT_0195aacc)(3,&local_48), hLibModule == (HMODULE)0x0)))) {
        param_2 = &local_48;
        RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&param_2);
        return local_2c;
      }
      pHVar4 = (HMODULE)InterlockedExchange(local_1c,(LONG)hLibModule);
      if (pHVar4 == hLibModule) {
        FreeLibrary(hLibModule);
      }
      else if ((puVar3[6] != 0) && (puVar5 = LocalAlloc(0x40,8), puVar5 != (undefined4 *)0x0)) {
        puVar5[1] = puVar3;
        *puVar5 = DAT_0195aac8;
        DAT_0195aac8 = puVar5;
      }
    }
    local_30 = hLibModule;
    if (PTR_Srs_ForwardSrswCommand_0109a004 != (undefined *)0x0) {
      pFVar7 = (FARPROC)(*(code *)PTR_Srs_ForwardSrswCommand_0109a004)(2,&local_48);
    }
    if (((pFVar7 == (FARPROC)0x0) &&
        (((((puVar3[5] == 0 || (puVar3[7] == 0)) ||
           (piVar6 = (int *)((int)&hLibModule->unused + hLibModule[0xf].unused), *piVar6 != 0x4550))
          || ((piVar6[2] != local_8 || (hLibModule != (HMODULE)piVar6[0xd])))) ||
         (pFVar7 = *(FARPROC *)((int)param_1 + local_10),
         *(FARPROC *)((int)param_1 + local_10) == (FARPROC)0x0)))) &&
       (pFVar7 = GetProcAddress(hLibModule,local_34), pFVar7 == (FARPROC)0x0)) {
      local_28 = GetLastError();
      if (DAT_0195aacc != (code *)0x0) {
        pFVar7 = (FARPROC)(*DAT_0195aacc)(4,&local_48);
      }
      if (pFVar7 == (FARPROC)0x0) {
        param_1 = &local_48;
        RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&param_1);
        pFVar7 = local_2c;
      }
    }
    *param_2 = (int)pFVar7;
  }
  if (PTR_Srs_ForwardSrswCommand_0109a004 != (undefined *)0x0) {
    local_28 = 0;
    local_30 = hLibModule;
    local_2c = pFVar7;
    (*(code *)PTR_Srs_ForwardSrswCommand_0109a004)(5,&local_48);
  }
  return pFVar7;
}



// 00988fba  ULI::`scalar_deleting_destructor'

/* Library Function - Single Match
    public: void * __thiscall ULI::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void * __thiscall ULI::_scalar_deleting_destructor_(ULI *this,uint param_1)

{
  Unlink(this);
  if ((param_1 & 1) != 0) {
    LocalFree(this);
  }
  return this;
}



// 00988fd8  ___HrLoadAllImportsForDll@4

/* Library Function - Single Match
    ___HrLoadAllImportsForDll@4
   
   Library: Visual Studio 2005 Release */

undefined4 ___HrLoadAllImportsForDll_4(char *param_1)

{
  char *pcVar1;
  _IMAGE_THUNK_DATA32 *p_Var2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint unaff_ESI;
  ImgDelayDescr *pIVar8;
  void *unaff_EDI;
  _IMAGE_THUNK_DATA32 *p_Var9;
  undefined4 local_8;
  
  local_8 = 0x8007007e;
  for (pIVar8 = &ImgDelayDescr_0198f000; pIVar8->szName != 0; pIVar8 = pIVar8 + 1) {
    pcVar1 = (char *)(pIVar8->szName + 0x400000);
    pcVar4 = pcVar1;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    pcVar7 = param_1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    if ((pcVar4 + (-1 - (int)pcVar1) == pcVar7 + (-1 - (int)param_1)) &&
       (iVar5 = __memcmp(pcVar4 + (-1 - (int)pcVar1),unaff_EDI,unaff_ESI), iVar5 == 0)) break;
  }
  if (pIVar8->szName != 0) {
    p_Var9 = (_IMAGE_THUNK_DATA32 *)(pIVar8->pIAT + 0x400000);
    uVar6 = CountOfImports(p_Var9);
    p_Var2 = p_Var9 + uVar6 * 4;
    for (; p_Var9 < p_Var2; p_Var9 = p_Var9 + 4) {
      ___delayLoadHelper2_8(pIVar8,p_Var9);
    }
    local_8 = 0;
  }
  return local_8;
}



// 00989074  Module_UnloadPluginByName

/* AI name (med): finds loaded module by name, restores imports, frees */

undefined4 Module_UnloadPluginByName(char *param_1)

{
  char cVar1;
  HMODULE hLibModule;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  _IMAGE_THUNK_DATA32 *p_Var6;
  char *pcVar7;
  uint unaff_EBX;
  _IMAGE_THUNK_DATA32 *p_Var8;
  undefined4 *puVar9;
  void *unaff_EDI;
  undefined4 local_c;
  ULI *local_8;
  
  local_c = 0;
  if (DAT_0195aac8 != (ULI *)0x0) {
    local_8 = DAT_0195aac8;
    do {
      pcVar5 = (char *)(*(int *)(*(int *)(local_8 + 4) + 4) + 0x400000);
      pcVar2 = pcVar5;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar7 = param_1;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    } while (((pcVar2 + (-1 - (int)pcVar5) != pcVar7 + (-1 - (int)param_1)) ||
             (iVar3 = __memcmp(pcVar2 + (-1 - (int)pcVar5),unaff_EDI,unaff_EBX), iVar3 != 0)) &&
            (local_8 = *(ULI **)local_8, local_8 != (ULI *)0x0));
    if ((local_8 != (ULI *)0x0) && (iVar3 = *(int *)(local_8 + 4), *(int *)(iVar3 + 0x18) != 0)) {
      puVar9 = (undefined4 *)(*(int *)(iVar3 + 8) + 0x400000);
      hLibModule = (HMODULE)*puVar9;
      p_Var8 = (_IMAGE_THUNK_DATA32 *)(*(int *)(iVar3 + 0xc) + 0x400000);
      uVar4 = CountOfImports(p_Var8);
      p_Var6 = (_IMAGE_THUNK_DATA32 *)(*(int *)(*(int *)(local_8 + 4) + 0x18) + 0x400000);
      for (iVar3 = uVar4 << 2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *p_Var8 = *p_Var6;
        p_Var8 = p_Var8 + 1;
        p_Var6 = p_Var6 + 1;
      }
      FreeLibrary(hLibModule);
      *puVar9 = 0;
      ULI::_scalar_deleting_destructor_(local_8,1);
      local_c = 1;
    }
  }
  return local_c;
}



// 0098919d  FID_conflict:`vector_deleting_destructor'

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall std::exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall logic_error::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall type_info::`vector deleting destructor'(unsigned int)
   
   Library: Visual Studio 2005 Release */

void * __thiscall FID_conflict__vector_deleting_destructor_(void *this,uint param_1)

{
  int *piVar1;
  
  if ((param_1 & 2) == 0) {
    type_info::_type_info_dtor_internal_method(this);
    if ((param_1 & 1) != 0) {
      Wrap_FreeWithAllocator(this);
    }
  }
  else {
    piVar1 = (int *)((int)this + -4);
    _eh_vector_destructor_iterator_(this,0xc,*piVar1,type_info::_type_info_dtor_internal_method);
    if ((param_1 & 1) != 0) {
      Wrap_FreeWithAllocator(piVar1);
    }
    this = piVar1;
  }
  return this;
}



// 009891ec  MSVCR80.DLL::std::exception::what
// (thunk/external - skipped)

// 009891f8  MSVCR80.DLL::_CxxThrowException
// (thunk/external - skipped)

// 0098921c  __security_check_cookie

/* Library Function - Single Match
    @__security_check_cookie@4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
   __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != DAT_01106d90) {
                    /* WARNING: Subroutine does not return */
    ___report_gsfailure();
  }
  return;
}



// 0098922c  MSVCR80.DLL::strncmp
// (thunk/external - skipped)

// 00989246  MSVCR80.DLL::purecall
// (thunk/external - skipped)

// 0098924c  MSVCR80.DLL::memset
// (thunk/external - skipped)

// 00989252  MSVCR80.DLL::strstr
// (thunk/external - skipped)

// 0098926a  __ArrayUnwind

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



// 009892c8  `eh_vector_destructor_iterator'

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *))
   
   Library: Visual Studio 2005 Release */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffd0;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffd0);
  }
  Unwind_ArrayCleanup();
  return;
}



// 00989313  Unwind_ArrayCleanup

/* AI name (high): exception unwind helper for array destruction */

void Unwind_ArrayCleanup(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}



// 00989350  __alloca_probe

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio */

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_res0;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&local_res0 - (int)in_EAX & ~-(uint)(&local_res0 < in_EAX));
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = _local_res0;
  return;
}



// 009893cd  ___tmainCRTStartup

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2008 Release */

int ___tmainCRTStartup(void)

{
  byte bVar1;
  void *Exchange;
  void *pvVar2;
  BOOL BVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  _STARTUPINFOA local_6c;
  byte *local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x9893d9;
  bVar5 = false;
  local_20 = 0;
  local_8 = 0;
  GetStartupInfoA(&local_6c);
  Exchange = StackBase;
  local_8 = 1;
  do {
    pvVar2 = (void *)InterlockedCompareExchange((LONG *)&DAT_01989834,(LONG)Exchange,0);
    if (pvVar2 == (void *)0x0) {
LAB_00989430:
      if (DAT_01989824 == 1) {
        _amsg_exit(0x1f);
      }
      else if (DAT_01989824 == 0) {
        DAT_01989824 = 1;
        iVar4 = initterm_e(&DAT_00f09e78,&DAT_00f0a288);
        if (iVar4 != 0) {
          return 0xff;
        }
      }
      else {
        DAT_0195aaec = 1;
      }
      if (DAT_01989824 == 1) {
        initterm(&DAT_00f03000,&DAT_00f09d74);
        DAT_01989824 = 2;
      }
      if (!bVar5) {
        InterlockedExchange((LONG *)&DAT_01989834,0);
      }
      if ((DAT_0198984c != (code *)0x0) &&
         (BVar3 = __IsNonwritableInCurrentImage((PBYTE)&DAT_0198984c), BVar3 != 0)) {
        (*DAT_0198984c)(0,2,0);
      }
      pbVar6 = *(byte **)_acmdln_exref;
      while( true ) {
        bVar1 = *pbVar6;
        local_24 = pbVar6;
        if ((bVar1 < 0x21) && ((bVar1 == 0 || (local_20 == 0)))) break;
        if (bVar1 == 0x22) {
          local_20 = (uint)(local_20 == 0);
        }
        iVar4 = _ismbblead((uint)bVar1);
        if (iVar4 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      }
      for (; (*local_24 != 0 && (*local_24 < 0x21)); local_24 = local_24 + 1) {
      }
      if (((byte)local_6c.dwFlags & 1) == 0) {
        local_6c.wShowWindow = 10;
      }
      DAT_0195aae8 = Startup_InitComAndRun(0x400000,0,local_24,local_6c.wShowWindow);
      if (DAT_0195aadc == 0) {
                    /* WARNING: Subroutine does not return */
        exit(DAT_0195aae8);
      }
      if (DAT_0195aaec == 0) {
        _cexit();
      }
      return DAT_0195aae8;
    }
    if (pvVar2 == Exchange) {
      bVar5 = true;
      goto LAB_00989430;
    }
    Sleep(1000);
  } while( true );
}



// 009896ea  entry

void entry(void)

{
  ___security_init_cookie();
  ___tmainCRTStartup();
  return;
}



// 0098971e  MSVCR80.DLL::_vscwprintf
// (thunk/external - skipped)

// 00989724  `eh_vector_constructor_iterator'

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *in_stack_ffffffcc;
  int local_20;
  
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*param_4)(in_stack_ffffffcc);
  }
  Unwind_ArrayCleanup();
  return;
}



// 00989771  Unwind_ArrayCleanup

/* AI guess (low): Unwind_ArrayCleanup_00989771 - Conditional array unwind helper on exception path
   AI name (high): Exception-path array unwind helper (__ArrayUnwind) */

void Unwind_ArrayCleanup(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



// 00989789  __onexit

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2008 Release */

_onexit_t __onexit(_onexit_t param_1)

{
  _onexit_t p_Var1;
  undefined4 uVar2;
  undefined4 local_24;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0108bac0;
  uStack_c = 0x989795;
  local_20[0] = decode_pointer(DAT_01989848);
  if (local_20[0] == -1) {
    p_Var1 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_8 = (undefined *)0x0;
    local_20[0] = decode_pointer(DAT_01989848);
    local_24 = decode_pointer(DAT_01989838);
    uVar2 = encode_pointer(param_1,local_20,&local_24);
    p_Var1 = (_onexit_t)__dllonexit(uVar2);
    DAT_01989848 = encode_pointer(local_20[0]);
    DAT_01989838 = encode_pointer(local_24);
    local_8 = (undefined *)0xfffffffe;
    w__unlock();
  }
  return p_Var1;
}



// 00989825  w__unlock

void w__unlock(void)

{
  _unlock(8);
  return;
}



// 0098982e  Wrap_OnExit

/* AI name (high): calls __onexit with argument */

int Wrap_OnExit(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return (iVar1 != 0) - 1;
}



// 00989840  MSVCR80.DLL::memcpy
// (thunk/external - skipped)

// 00989846  MSVCR80.DLL::__RTDynamicCast
// (thunk/external - skipped)

// 00989858  MSVCR80.DLL::_wcsicmp
// (thunk/external - skipped)

// 00989860  __allshl

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __allshl(void)

{
  uint in_EAX;
  byte in_CL;
  int in_EDX;
  
  if (0x3f < in_CL) {
    return 0;
  }
  if (in_CL < 0x20) {
    return CONCAT44(in_EDX << (in_CL & 0x1f) | in_EAX >> 0x20 - (in_CL & 0x1f),
                    in_EAX << (in_CL & 0x1f));
  }
  return (ulonglong)(in_EAX << (in_CL & 0x1f)) << 0x20;
}



// 00989886  MSVCR80.DLL::wcsncmp
// (thunk/external - skipped)

// 009898a0  __alloca_probe_16

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_16
   
   Library: Visual Studio 2005 Release */

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// 009898b6  __alloca_probe_8

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_8
   
   Library: Visual Studio */

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// 009898e4  MSVCR80.DLL::wcschr
// (thunk/external - skipped)

// 009898f0  MSVCR80.DLL::_CIcos
// (thunk/external - skipped)

// 009898f6  MSVCR80.DLL::_CIsin
// (thunk/external - skipped)

// 009898fc  MSVCR80.DLL::_CIsqrt
// (thunk/external - skipped)

// 00989960  __aullshr

/* Library Function - Single Match
    __aullshr
   
   Library: Visual Studio */

ulonglong __aullshr(void)

{
  uint in_EAX;
  byte in_CL;
  uint in_EDX;
  
  if (0x3f < in_CL) {
    return 0;
  }
  if (in_CL < 0x20) {
    return CONCAT44(in_EDX >> (in_CL & 0x1f),
                    in_EAX >> (in_CL & 0x1f) | in_EDX << 0x20 - (in_CL & 0x1f));
  }
  return (ulonglong)(in_EDX >> (in_CL & 0x1f));
}



// 00989992  MSVCR80.DLL::_wcsnicmp
// (thunk/external - skipped)

// 009899c0  Math_RoundDoubleToInt64

/* AI name (med): Rounds floating value to 64-bit integer */

ulonglong Math_RoundDoubleToInt64(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 in_EDX;
  float fVar3;
  float10 in_ST0;
  uint uStack_20;
  float fStack_1c;
  
  if (DAT_0198980c != 0) {
    return CONCAT44(in_EDX,(int)in_ST0);
  }
  uVar1 = (ulonglong)ROUND(in_ST0);
  uStack_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((uStack_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(uStack_20 < uVar2),uStack_20 - uVar2);
    }
  }
  return uVar1;
}



// 009899f6  Math_RoundToInt64

/* AI name (high): Rounds x87 float value to 64-bit integer */

ulonglong Math_RoundToInt64(void)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  uVar1 = (ulonglong)ROUND(in_ST0);
  local_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((local_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
    }
  }
  return uVar1;
}



// 00989a6c  MSVCR80.DLL::floor
// (thunk/external - skipped)

// 00989a72  MSVCR80.DLL::wcstol
// (thunk/external - skipped)

// 00989ac0  __aullrem

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_4 == 0) {
    iVar7 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar8 = 0;
  }
  else {
    uVar5 = param_1;
    uVar6 = param_4;
    uVar9 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar6 + uVar4;
    if (((CARRY4(uVar6,uVar4)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar5)))) {
      bVar10 = uVar5 < param_3;
      uVar5 = uVar5 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar10;
    }
    iVar7 = -(uVar5 - param_1);
    iVar8 = -(uint)(uVar5 - param_1 != 0) - ((uVar9 - param_2) - (uint)(uVar5 < param_1));
  }
  return CONCAT44(iVar8,iVar7);
}



// 00989b36  MSVCR80.DLL::_CIexp
// (thunk/external - skipped)

// 00989b3c  MSVCR80.DLL::_CIfmod
// (thunk/external - skipped)

// 00989b50  __allshr

/* Library Function - Single Match
    __allshr
   
   Library: Visual Studio */

undefined8 __allshr(void)

{
  uint in_EAX;
  byte in_CL;
  int in_EDX;
  int iVar1;
  
  iVar1 = in_EDX >> 0x1f;
  if (0x3f < in_CL) {
    return CONCAT44(iVar1,iVar1);
  }
  if (in_CL < 0x20) {
    return CONCAT44(in_EDX >> (in_CL & 0x1f),
                    in_EAX >> (in_CL & 0x1f) | in_EDX << 0x20 - (in_CL & 0x1f));
  }
  return CONCAT44(iVar1,in_EDX >> (in_CL & 0x1f));
}



// 00989b90  MSVCR80.DLL::memmove
// (thunk/external - skipped)

// 00989ba0  __aulldiv

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}



// 00989c10  __alldiv

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  
  cVar10 = (int)param_2 < 0;
  if ((bool)cVar10) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar9 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar10 = cVar10 + '\x01';
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar9 - param_4;
  }
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar7 = param_1;
    uVar4 = param_3;
    uVar6 = param_2;
    uVar8 = param_4;
    do {
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar7 = (uint)(CONCAT14(uVar3 != 0,uVar7) >> 1);
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  if (cVar10 == '\x01') {
    bVar9 = iVar5 != 0;
    iVar5 = -iVar5;
    uVar4 = -(uint)bVar9 - uVar4;
  }
  return CONCAT44(uVar4,iVar5);
}



// 00989cba  MSVCR80.DLL::_CIatan2
// (thunk/external - skipped)

// 00989cc0  MSVCR80.DLL::qsort
// (thunk/external - skipped)

// 00989cc6  MSVCR80.DLL::_CIasin
// (thunk/external - skipped)

// 00989ccc  MSVCR80.DLL::_CItan
// (thunk/external - skipped)

// 00989cd2  MSVCR80.DLL::_CIacos
// (thunk/external - skipped)

// 00989cd8  MSVCR80.DLL::_CIpow
// (thunk/external - skipped)

// 00989cde  MSVCR80.DLL::wcsstr
// (thunk/external - skipped)

// 00989d0e  MSVCR80.DLL::_CIatan
// (thunk/external - skipped)

// 00989d1a  MSVCR80.DLL::_finite
// (thunk/external - skipped)

// 00989d20  ___report_gsfailure

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 local_res0;
  undefined1 uStack00000004;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [800];
  
  _DAT_0195ac08 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)(local_324 + 800),0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&local_res0 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(local_324 + 800 < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_0195ac0c = &uStack00000004;
  _DAT_0195ab48 = 0x10001;
  _DAT_0195aaf0 = 0xc0000409;
  _DAT_0195aaf4 = 1;
  local_32c = DAT_01106d90;
  local_328 = DAT_01106d94;
  _DAT_0195aafc = _local_res0;
  _DAT_0195abd4 = in_GS;
  _DAT_0195abd8 = in_FS;
  _DAT_0195abdc = in_ES;
  _DAT_0195abe0 = in_DS;
  _DAT_0195abe4 = unaff_EDI;
  _DAT_0195abe8 = unaff_ESI;
  _DAT_0195abec = unaff_EBX;
  _DAT_0195abf0 = in_EDX;
  _DAT_0195abf4 = in_ECX;
  _DAT_0195abf8 = in_EAX;
  _DAT_0195abfc = unaff_EBP;
  DAT_0195ac00 = _local_res0;
  _DAT_0195ac04 = in_CS;
  _DAT_0195ac10 = in_SS;
  DAT_0195ab40 = IsDebuggerPresent();
  _crt_debugger_hook(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_00f62d9c);
  if (DAT_0195ab40 == 0) {
    _crt_debugger_hook(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// 00989e2c  __SEH_prolog4

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __SEH_prolog4
   
   Library: Visual Studio */

void __SEH_prolog4(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_1c + param_2 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_2 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_2 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_2 + 4) = DAT_01106d90 ^ (uint)((int)register0x00000010 + 8);
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// 00989e71  __SEH_epilog4

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog4
   
   Library: Visual Studio */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// 00989ed0  MSVCR80.DLL::_amsg_exit
// (thunk/external - skipped)

// 00989edc  Callbacks_RunRegistered

/* AI name (high): Calls each non-null function pointer in table */

void Callbacks_RunRegistered(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_01050348;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_01050448);
  return;
}



// 00989f50  __ValidateImageBase

/* Library Function - Single Match
    __ValidateImageBase
   
   Library: Visual Studio 2005 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



// 00989f80  __FindPESection

/* Library Function - Single Match
    __FindPESection
   
   Library: Visual Studio 2005 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// 00989fd0  __IsNonwritableInCurrentImage

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_00989998;
  local_14 = ExceptionList;
  local_c = DAT_01106d90 ^ 0x108bae0;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// 0098a08c  MSVCR80.DLL::initterm
// (thunk/external - skipped)

// 0098a092  MSVCR80.DLL::initterm_e
// (thunk/external - skipped)

// 0098a0c0  __setdefaultprecision

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2010 Release */

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = _controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



// 0098a0f3  Stub_ReturnZero

/* AI name (high): Function body returns zero only */

undefined4 Stub_ReturnZero(void)

{
  return 0;
}



// 0098a10e  ___security_init_cookie

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2005 Release */

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_01106d90 == 0xbb40e64e) || ((DAT_01106d90 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_01106d90 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_01106d90 == 0xbb40e64e) {
      DAT_01106d90 = 0xbb40e64f;
    }
    else if ((DAT_01106d90 & 0xffff0000) == 0) {
      DAT_01106d90 = DAT_01106d90 | DAT_01106d90 << 0x10;
    }
  }
  DAT_01106d94 = ~DAT_01106d90;
  return;
}



// 0098a1a2  MSVCR80.DLL::_unlock
// (thunk/external - skipped)

// 0098a1a8  MSVCR80.DLL::__dllonexit
// (thunk/external - skipped)

// 0098a1ae  MSVCR80.DLL::_lock
// (thunk/external - skipped)

// 0098a1ba  MSVCR80.DLL::except_handler4_common
// (thunk/external - skipped)

// 0098a1c0  Stub_ReturnOne

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* AI name (high): returns constant 1 */

undefined4 Stub_ReturnOne(void)

{
  return 1;
}



// 0098a210  __get_sse2_info

/* WARNING: Removing unreachable block (ram,0x0098a24b) */
/* WARNING: Removing unreachable block (ram,0x0098a238) */
/* Library Function - Single Match
    __get_sse2_info
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __get_sse2_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar4 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    cpuid_basic_info(0);
    iVar2 = cpuid_Version_info(1);
    local_8 = *(uint *)(iVar2 + 8);
  }
  if (((local_8 & 0x4000000) == 0) || (iVar2 = Stub_ReturnOne(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 0098a27e  MSVCR80.DLL::type_info::_type_info_dtor_internal_method
// (thunk/external - skipped)

// 0098a284  MSVCR80.DLL::_crt_debugger_hook
// (thunk/external - skipped)

// 0098a28a  MSVCR80.DLL::_invoke_watson
// (thunk/external - skipped)

// 0098a290  MSVCR80.DLL::_controlfp_s
// (thunk/external - skipped)

// 0098a296  BINKW32.DLL::_BinkPause@8
// (thunk/external - skipped)

// 0098a29c  BINKW32.DLL::_BinkWait@4
// (thunk/external - skipped)

// 0098a2a2  BINKW32.DLL::_BinkClose@4
// (thunk/external - skipped)

// 0098a2a8  BINKW32.DLL::_BinkShouldSkip@4
// (thunk/external - skipped)

// 0098a2ae  BINKW32.DLL::_BinkDoFrame@4
// (thunk/external - skipped)

// 0098a2b4  BINKW32.DLL::_BinkNextFrame@4
// (thunk/external - skipped)

// 0098a2ba  BINKW32.DLL::_BinkRegisterFrameBuffers@8
// (thunk/external - skipped)

// 0098a2c0  BINKW32.DLL::_BinkGetFrameBuffersInfo@8
// (thunk/external - skipped)

// 0098a2c6  BINKW32.DLL::_BinkOpen@8
// (thunk/external - skipped)

// 0098a2cc  BINKW32.DLL::_BinkSetSoundTrack@8
// (thunk/external - skipped)

// 0098a2d2  BINKW32.DLL::_BinkSetIOSize@4
// (thunk/external - skipped)

// 0098a2d8  BINKW32.DLL::_BinkSetSoundSystem@8
// (thunk/external - skipped)

// 0098a300  Wrap_ForwardToCtorDtor

/* AI name (med): calls function pointer global with zero flag */

void Wrap_ForwardToCtorDtor(undefined4 param_1)

{
  (*(code *)PTR_ctor_dtor_01106db0)(param_1,0);
  return;
}



// 0098a310  _com_issue_errorex

/* Library Function - Single Match
    void __stdcall _com_issue_errorex(long,struct IUnknown *,struct _GUID const &)
   
   Library: Visual Studio 2005 Release */

void _com_issue_errorex(long param_1,IUnknown *param_2,_GUID *param_3)

{
  HRESULT HVar1;
  int iVar2;
  void **unaff_ESI;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_2 != (IUnknown *)0x0) {
    HVar1 = (*param_2->lpVtbl->QueryInterface)(param_2,(IID *)&DAT_00f62db8,&param_2);
    if (-1 < HVar1) {
      HVar1 = (*param_2->lpVtbl[1].QueryInterface)(param_2,param_3,unaff_ESI);
      (**(code **)(param_3->Data1 + 8))(param_3);
      if (HVar1 == 0) {
        iVar2 = Ordinal_200(0,&local_4);
        if (iVar2 != 0) {
          local_4 = 0;
        }
      }
    }
  }
  (*(code *)PTR_ctor_dtor_01106db0)(param_1,local_4);
  return;
}



// 0098a410  _com_dispatch_propput

/* Library Function - Single Match
    long __cdecl _com_dispatch_propput(struct IDispatch *,long,unsigned short,...)
   
   Library: Visual Studio 2005 Release */

long __cdecl _com_dispatch_propput(IDispatch *param_1,long param_2,ushort param_3,...)

{
  ushort uVar1;
  long lVar2;
  char cStack00000010;
  ushort local_8 [2];
  IErrorInfo *local_4;
  
  local_8[0] = param_3;
  local_8[1] = 0;
  if ((param_3 == 9) || (uVar1 = 4, param_3 == 0xd)) {
    uVar1 = 8;
  }
  lVar2 = _com_invoke_helper(param_1,param_2,uVar1,0,(void *)0x0,local_8,&cStack00000010,&local_4);
  if (lVar2 < 0) {
    (*(code *)PTR_ctor_dtor_01106db0)(lVar2,local_4);
  }
  return lVar2;
}



// 0098a4c0  _com_error::ctor_dtor

void __thiscall _com_error::ctor_dtor(_com_error *this)

{
  int *piVar1;
  HANDLE hHeap;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = vftable;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(int *)(this + 0xc) != 0) {
    hHeap = GetProcessHeap();
    if (hHeap != (HANDLE)0x0) {
      HeapFree(hHeap,0,*(LPVOID *)(this + 0xc));
    }
  }
  return;
}



// 0098a500  _com_error::ctor_dtor

void __thiscall _com_error::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined **local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = vftable;
  local_c = param_2;
  local_8 = param_3;
  local_4 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_10,(ThrowInfo *)&DAT_0108bb1c);
}



// 0098a580  _com_error::vf00

_com_error * __thiscall _com_error::vf00(_com_error *this,byte param_2)

{
  int *piVar1;
  HANDLE hHeap;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = vftable;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (*(int *)(this + 0xc) != 0) {
    hHeap = GetProcessHeap();
    if (hHeap != (HANDLE)0x0) {
      HeapFree(hHeap,0,*(LPVOID *)(this + 0xc));
    }
  }
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0098a5d0  _com_invoke_helper

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    long __cdecl _com_invoke_helper(struct IDispatch *,long,unsigned short,unsigned short,void
   *,unsigned short const *,char *,struct IErrorInfo * *)
   
   Library: Visual Studio 2005 Release */

long __cdecl
_com_invoke_helper(IDispatch *param_1,long param_2,ushort param_3,ushort param_4,void *param_5,
                  ushort *param_6,char *param_7,IErrorInfo **param_8)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  long lVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined2 in_stack_0000000e;
  undefined2 in_stack_00000012;
  uint uStack_8c;
  uint local_7c;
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
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined4 uStack_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_00989998;
  local_14 = ExceptionList;
  local_c = DAT_01106d90 ^ 0x108bb50;
  local_7c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_1c = (undefined1 *)&local_7c;
  ExceptionList = &local_14;
  local_20 = local_7c;
  puVar3 = &local_7c;
  if (param_1 == (IDispatch *)0x0) goto LAB_0098a975;
  if (param_8 != (IErrorInfo **)0x0) {
    *param_8 = (IErrorInfo *)0x0;
  }
  local_40 = (undefined1 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = 0;
  puVar3 = &local_7c;
  if (param_6 != (ushort *)0x0) {
    local_38 = lstrlenW((LPCWSTR)param_6);
    puVar3 = (uint *)local_1c;
  }
  local_1c = (undefined1 *)puVar3;
  local_4c = 0xfffffffd;
  if ((param_3 & 0xc) != 0) {
    puVar3 = (uint *)local_1c;
    if (local_38 == 0) goto LAB_0098a975;
    local_34 = 1;
    local_3c = &local_4c;
  }
  if (local_38 != 0) {
    local_1c = (undefined1 *)&local_7c;
    local_44 = (undefined1 *)&local_7c;
    local_8 = 0xfffffffe;
    uStack_8c = 0x98a699;
    memset(&local_7c,0,local_38 * 0x10);
    local_40 = (undefined1 *)&local_7c;
    puVar4 = &uStack_8c + local_38 * 4;
    if (*param_6 != 0) {
      puVar7 = param_6;
      do {
        uVar1 = *puVar7;
        *(ushort *)puVar4 = uVar1 & 0xf7ff;
        uVar9 = uVar1 & 0xf7ff;
        if (0x4002 < uVar9) {
          switch(uVar9) {
          case 0x4003:
          case 0x4004:
          case 0x4005:
          case 0x4006:
          case 0x4007:
          case 0x4008:
          case 0x4009:
          case 0x400a:
          case 0x400b:
          case 0x400c:
          case 0x400d:
          case 0x400e:
          case 0x4010:
          case 0x4011:
          case 0x4012:
          case 0x4013:
          case 0x4014:
          case 0x4015:
          case 0x4016:
          case 0x4017:
          case 0x4019:
          case 0x4024:
            break;
          default:
switchD_0098a6f3_caseD_f:
            puVar3 = (uint *)local_1c;
            if ((uVar1 & 0x2000) == 0) goto LAB_0098a975;
          }
switchD_0098a6f3_caseD_3:
          puVar3 = (uint *)((int)param_7 + 4);
          puVar4[2] = *(uint *)param_7;
          goto LAB_0098a7c5;
        }
        if (uVar9 == 0x4002) goto switchD_0098a6f3_caseD_3;
        switch(uVar9) {
        case 2:
        case 0x12:
          puVar3 = (uint *)((int)param_7 + 4);
          *(short *)(puVar4 + 2) = (short)*(uint *)param_7;
          break;
        case 3:
        case 8:
        case 9:
        case 10:
        case 0xd:
        case 0x13:
        case 0x16:
        case 0x17:
        case 0x19:
        case 0x24:
          goto switchD_0098a6f3_caseD_3;
        case 4:
          *(undefined2 *)puVar4 = 5;
        case 5:
        case 7:
        case 0x14:
        case 0x15:
          puVar3 = (uint *)((int)param_7 + 8);
          puVar4[2] = *(uint *)param_7;
          puVar4[3] = *(uint *)((int)param_7 + 4);
          break;
        case 6:
          puVar3 = (uint *)((int)param_7 + 4);
          puVar2 = *(uint **)param_7;
          puVar4[2] = *puVar2;
          puVar4[3] = puVar2[1];
          break;
        case 0xb:
          puVar3 = (uint *)((int)param_7 + 4);
          *(ushort *)(puVar4 + 2) = -(ushort)((short)*(uint *)param_7 != 0);
          break;
        case 0xc:
          puVar3 = (uint *)((int)param_7 + 4);
          puVar2 = *(uint **)param_7;
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
          puVar4[2] = puVar2[2];
          puVar4[3] = puVar2[3];
          break;
        case 0xe:
          puVar3 = (uint *)((int)param_7 + 4);
          puVar2 = *(uint **)param_7;
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
          puVar4[2] = puVar2[2];
          puVar4[3] = puVar2[3];
          *(undefined2 *)puVar4 = 0xe;
          break;
        default:
          goto switchD_0098a6f3_caseD_f;
        case 0x10:
        case 0x11:
          puVar3 = (uint *)((int)param_7 + 4);
          *(char *)(puVar4 + 2) = (char)*(uint *)param_7;
        }
LAB_0098a7c5:
        puVar4 = puVar4 + -4;
        puVar7 = puVar7 + 1;
        param_7 = (char *)puVar3;
      } while (*puVar7 != 0);
    }
    puVar4 = &local_7c + local_34 * 4;
    puVar7 = param_6 + (local_38 - local_34) + -1;
    iVar11 = 0;
    puVar3 = &local_7c;
    if (param_6 <= puVar7) {
      while ((*puVar7 & 0xbfff) == 0x80c) {
        if ((*puVar7 & 0x4000) == 0) {
          puVar3 = puVar4;
        }
        else {
          puVar3 = (uint *)puVar4[2];
        }
        if (((short)*puVar3 != 10) || (puVar3[2] != 0x80020004)) break;
        iVar11 = iVar11 + 1;
        puVar4 = puVar4 + 4;
        puVar7 = puVar7 + -1;
        if (puVar7 < param_6) break;
      }
      puVar3 = (uint *)local_44;
    }
    if (iVar11 != 0) {
      uVar10 = 0;
      if (local_34 != 0) {
        do {
          puVar5 = (undefined4 *)((int)puVar3 + uVar10 * 0x10);
          puVar8 = (undefined4 *)((int)puVar3 + (uVar10 + iVar11) * 0x10);
          *puVar8 = *puVar5;
          puVar8[1] = puVar5[1];
          puVar8[2] = puVar5[2];
          puVar8[3] = puVar5[3];
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_34);
      }
      local_38 = local_38 - iVar11;
      local_40 = local_40 + iVar11 * 0x10;
    }
  }
  Ordinal_8();
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_48 = 0xffffffff;
  uStack_8c = -(uint)(param_4 != 0) & (uint)&local_30;
  iVar11 = (**(code **)(*(int *)param_1 + 0x18))(param_1,param_2,&PTR_00f62dd0,0,_param_3,&local_40)
  ;
  if (iVar11 < 0) {
    Ordinal_9(&local_30);
    puVar3 = (uint *)local_1c;
    if (iVar11 == -0x7ffdfff7) {
      _com_handle_excepinfo((tagEXCEPINFO *)&local_6c,param_8);
      puVar3 = (uint *)local_1c;
    }
    goto LAB_0098a975;
  }
  puVar3 = (uint *)local_1c;
  if ((param_4 == 0) || (param_5 == (void *)0x0)) goto LAB_0098a975;
  if ((param_4 != 0xc) &&
     ((param_4 != (ushort)local_30 &&
      (iVar11 = Ordinal_12(&local_30,&local_30,0,_param_4), iVar11 < 0)))) {
    Ordinal_9(&local_30);
    puVar3 = (uint *)local_1c;
    goto LAB_0098a975;
  }
  puVar3 = (uint *)local_1c;
  if (0x4002 < param_4) {
    switch(param_4) {
    case 0x4003:
    case 0x4007:
    case 0x4009:
    case 0x400c:
    case 0x4010:
    case 0x4013:
    case 0x4014:
      goto switchD_0098a9ba_caseD_3;
    case 0x4004:
    case 0x4006:
    case 0x400a:
    case 0x400d:
    case 0x4011:
    case 0x4015:
    case 0x4016:
    case 0x4019:
switchD_0098a9ba_caseD_9:
      *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      break;
    default:
switchD_0098a9ba_caseD_f:
      if ((param_4 & 0x2000) == 0) {
        Ordinal_9(&local_30);
        puVar3 = (uint *)local_1c;
        break;
      }
    case 0x4005:
    case 0x4008:
    case 0x400b:
    case 0x400e:
    case 0x4012:
    case 0x4017:
    case 0x4024:
switchD_0098a9ba_caseD_a:
      *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
    }
    goto LAB_0098a975;
  }
  if (param_4 == 0x4002) {
switchD_0098a9ba_caseD_3:
    *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
  }
  else {
    switch(param_4) {
    case 2:
      *(ushort *)param_5 = CONCAT11(uStack_27,local_28);
      break;
    case 3:
    case 8:
    case 0x16:
      goto switchD_0098a9ba_caseD_3;
    case 4:
      *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      break;
    case 5:
    case 7:
      *(ulonglong *)param_5 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
      break;
    case 6:
    case 0x15:
      *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      *(undefined4 *)((int)param_5 + 4) = uStack_24;
      break;
    case 9:
    case 0xd:
    case 0x17:
      goto switchD_0098a9ba_caseD_9;
    case 10:
    case 0x13:
    case 0x19:
    case 0x24:
      goto switchD_0098a9ba_caseD_a;
    case 0xb:
      *(ushort *)param_5 = CONCAT11(uStack_27,local_28);
      break;
    case 0xc:
      *(undefined4 *)param_5 = local_30;
      *(undefined4 *)((int)param_5 + 4) = local_2c;
      *(uint *)((int)param_5 + 8) = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      *(undefined4 *)((int)param_5 + 0xc) = uStack_24;
      break;
    case 0xe:
      *(undefined4 *)param_5 = local_30;
      *(undefined4 *)((int)param_5 + 4) = local_2c;
      *(uint *)((int)param_5 + 8) = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      *(undefined4 *)((int)param_5 + 0xc) = uStack_24;
      break;
    default:
      goto switchD_0098a9ba_caseD_f;
    case 0x10:
      *(undefined1 *)param_5 = local_28;
      break;
    case 0x11:
      *(undefined1 *)param_5 = local_28;
      break;
    case 0x12:
      *(ushort *)param_5 = CONCAT11(uStack_27,local_28);
      break;
    case 0x14:
      *(uint *)param_5 = CONCAT22(uStack_26,CONCAT11(uStack_27,local_28));
      *(undefined4 *)((int)param_5 + 4) = uStack_24;
    }
  }
LAB_0098a975:
  local_1c = (undefined1 *)puVar3;
  ExceptionList = local_14;
  lVar6 = __security_check_cookie(local_20 ^ (int)register0x00000010 - 4U);
  return lVar6;
}



// 0098ac30  _com_dispatch_raw_propput

/* Library Function - Single Match
    long __cdecl _com_dispatch_raw_propput(struct IDispatch *,long,unsigned short,...)
   
   Library: Visual Studio 2005 Release */

long __cdecl _com_dispatch_raw_propput(IDispatch *param_1,long param_2,ushort param_3,...)

{
  ushort uVar1;
  long lVar2;
  char cStack00000010;
  ushort local_8 [2];
  IErrorInfo *local_4;
  
  local_8[0] = param_3;
  local_8[1] = 0;
  if ((param_3 == 9) || (uVar1 = 4, param_3 == 0xd)) {
    uVar1 = 8;
  }
  lVar2 = _com_invoke_helper(param_1,param_2,uVar1,0,(void *)0x0,local_8,&cStack00000010,&local_4);
  if (lVar2 < 0) {
    Ordinal_201(0,local_4);
  }
  return lVar2;
}



// 0098acc0  _com_handle_excepinfo

/* Library Function - Single Match
    long __stdcall _com_handle_excepinfo(struct tagEXCEPINFO &,struct IErrorInfo * *)
   
   Library: Visual Studio 2005 Release */

long _com_handle_excepinfo(tagEXCEPINFO *param_1,IErrorInfo **param_2)

{
  ushort uVar1;
  tagEXCEPINFO *ptVar2;
  IErrorInfo **ppIVar3;
  int iVar4;
  int *unaff_ESI;
  undefined4 *puVar5;
  
  ptVar2 = param_1;
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_1);
  }
  ppIVar3 = param_2;
  param_1 = (tagEXCEPINFO *)0x0;
  if (param_2 != (IErrorInfo **)0x0) {
    iVar4 = Ordinal_202(&param_1);
    if (-1 < iVar4) {
      puVar5 = (undefined4 *)&DAT_00f62df0;
      (**(code **)(*(int *)param_1 + 0xc))(param_1);
      if (*(int *)(ptVar2 + 4) != 0) {
        (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,*(int *)(ptVar2 + 4));
      }
      if (*(int *)(ptVar2 + 8) != 0) {
        (**(code **)(*unaff_ESI + 0x14))(unaff_ESI,*(int *)(ptVar2 + 8));
      }
      if (*(int *)(ptVar2 + 0xc) != 0) {
        (**(code **)(*unaff_ESI + 0x18))(unaff_ESI,*(int *)(ptVar2 + 0xc));
      }
      (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,*(undefined4 *)(ptVar2 + 0x10));
      iVar4 = (**(code **)*puVar5)(puVar5,&DAT_00f62de0,ppIVar3);
      if (iVar4 < 0) {
        *ppIVar3 = (IErrorInfo *)0x0;
      }
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
  }
  if (*(int *)(ptVar2 + 4) != 0) {
    Ordinal_6(*(int *)(ptVar2 + 4));
  }
  if (*(int *)(ptVar2 + 8) != 0) {
    Ordinal_6(*(int *)(ptVar2 + 8));
  }
  if (*(int *)(ptVar2 + 0xc) != 0) {
    Ordinal_6(*(int *)(ptVar2 + 0xc));
  }
  uVar1 = *(ushort *)ptVar2;
  if (uVar1 == 0) {
    return *(long *)(ptVar2 + 0x1c);
  }
  if (uVar1 < 0xfe00) {
    return uVar1 + 0x80040200;
  }
  return -0x7ffb0001;
}



// 0098ae10  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  return;
}



// 0098af00  Wrap_Memcpy_0098af00

/* AI name (high): word-wise memcpy with byte tail */

void Wrap_Memcpy_0098af00(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



// 0098af20  Mem_FillBytesPattern

/* AI name (high): fills memory with byte value, word at a time */

void Mem_FillBytesPattern(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    param_1 = param_1 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = param_2;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



// 0098af60  Timer_InitFrequencyMs

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): QueryPerformanceFrequency converted to ms */

void Timer_InitFrequencyMs(void)

{
  longlong lVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  lVar1 = __alldiv(local_8.s.LowPart,local_8.s.HighPart,1000,0);
  _DAT_0195aec0 = (float)lVar1;
  return;
}



// 0098b1b0  Cpu_HasSse2

/* WARNING: Removing unreachable block (ram,0x0098b205) */
/* WARNING: Removing unreachable block (ram,0x0098b1df) */
/* AI name (high): CPUID feature bit check for SSE2 */

undefined8 Cpu_HasSse2(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar4 = piVar1[2];
  uVar3 = 0;
  if (*piVar1 != 0) {
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar3 = *puVar2;
    uVar4 = puVar2[2];
    if ((uVar4 & 0x2000000) != 0) {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
      goto LAB_0098b254;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_0098b254:
  return CONCAT44(uVar4,uVar3);
}



// 0098b270  AK::SoundEngine::IsInitialized

/* bool __cdecl AK::SoundEngine::IsInitialized(void) */

bool __cdecl AK::SoundEngine::IsInitialized(void)

{
                    /* 0x58b270  21  ?IsInitialized@SoundEngine@AK@@YA_NXZ */
  return (bool)DAT_0195ae7c;
}



// 0098b280  AK::SoundEngine::GetDefaultInitSettings

/* void __cdecl AK::SoundEngine::GetDefaultInitSettings(struct AkInitSettings &) */

void __cdecl AK::SoundEngine::GetDefaultInitSettings(AkInitSettings *param_1)

{
                    /* 0x58b280  12
                       ?GetDefaultInitSettings@SoundEngine@AK@@YAXAAUAkInitSettings@@@Z */
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xff;
  *(undefined4 *)(param_1 + 8) = 0xff;
  *(undefined4 *)(param_1 + 0xc) = 0x1000000;
  *(undefined4 *)(param_1 + 0x10) = 0x100000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000;
  *(undefined4 *)(param_1 + 0x18) = 0x10000;
  return;
}



// 0098b2c0  AK::SoundEngine::GetDefaultPlatformInitSettings

/* void __cdecl AK::SoundEngine::GetDefaultPlatformInitSettings(struct AkPlatformInitSettings &) */

void __cdecl AK::SoundEngine::GetDefaultPlatformInitSettings(AkPlatformInitSettings *param_1)

{
  HWND pHVar1;
  
                    /* 0x58b2c0  13
                       ?GetDefaultPlatformInitSettings@SoundEngine@AK@@YAXAAUAkPlatformInitSettings@@@Z
                        */
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  pHVar1 = GetForegroundWindow();
  *(HWND *)param_1 = pHVar1;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x1000000;
  *(undefined4 *)(param_1 + 0x10) = 0xcb500;
  *(undefined2 *)(param_1 + 0x14) = 4;
  param_1[0x16] = (AkPlatformInitSettings)0x1;
  return;
}



// 0098b2d0  AK::SoundEngine::RenderAudio

/* enum AKRESULT __cdecl AK::SoundEngine::RenderAudio(void) */

AKRESULT __cdecl AK::SoundEngine::RenderAudio(void)

{
  AKRESULT AVar1;
  
                    /* 0x58b2d0  39  ?RenderAudio@SoundEngine@AK@@YA?AW4AKRESULT@@XZ */
  AVar1 = Wwise::Queue_TryPostSignal();
  return AVar1;
}



// 0098b2e0  AK::SoundEngine::RegisterPlugin

/* enum AKRESULT __cdecl AK::SoundEngine::RegisterPlugin(enum AkPluginType,unsigned long,unsigned
   long,class AK::IAkPlugin * (__cdecl*)(class AK::IAkPluginMemAlloc *),class AK::IAkPluginParam *
   (__cdecl*)(class AK::IAkPluginMemAlloc *)) */

AKRESULT __cdecl
AK::SoundEngine::RegisterPlugin
          (AkPluginType param_1,ulong param_2,ulong param_3,
          _func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *param_4,
          _func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *param_5)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x58b2e0  38
                       ?RegisterPlugin@SoundEngine@AK@@YA?AW4AKRESULT@@W4AkPluginType@@KKP6APAVIAkPlugin@2@PAVIAkPluginMemAlloc@2@@ZP6APAVIAkPluginParam@2@1@Z@Z
                        */
  iVar2 = (param_3 * 0x1000 + param_2) * 0x10 + (param_1 & 0xf);
  piVar1 = DAT_0195b034;
  if (DAT_0195b034 != DAT_0195b038) {
    do {
      if (*piVar1 == iVar2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b038);
    if ((piVar1 != DAT_0195b038) && (piVar1 != (int *)0xfffffffc)) {
      return 2;
    }
  }
  if ((param_4 == (_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)0x0) ||
     (param_5 == (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)0x0)) {
    return 0x1f;
  }
  iVar2 = Wwise::Map_InsertOrUpdateTriple(iVar2,param_4,param_5);
  return 2 - (iVar2 != 0);
}



// 0098b2f0  AK::SoundEngine::RegisterCodec

/* enum AKRESULT __cdecl AK::SoundEngine::RegisterCodec(unsigned long,unsigned long,void *
   (__cdecl*)(void *),void * (__cdecl*)(void *)) */

AKRESULT __cdecl
AK::SoundEngine::RegisterCodec
          (ulong param_1,ulong param_2,_func_void_ptr_void_ptr *param_3,
          _func_void_ptr_void_ptr *param_4)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x58b2f0  35  ?RegisterCodec@SoundEngine@AK@@YA?AW4AKRESULT@@KKP6APAXPAX@Z1@Z
                        */
  iVar2 = (param_2 * 0x1000 + param_1) * 0x10 + 1;
  piVar1 = DAT_0195b040;
  if (DAT_0195b040 != DAT_0195b044) {
    do {
      if (*piVar1 == iVar2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b044);
    if ((piVar1 != DAT_0195b044) && (piVar1 != (int *)0xfffffffc)) {
      return 2;
    }
  }
  if ((param_3 == (_func_void_ptr_void_ptr *)0x0) || (param_4 == (_func_void_ptr_void_ptr *)0x0)) {
    return 0x1f;
  }
  iVar2 = Wwise::Table_InsertOrUpdatePair12(iVar2,param_3,param_4);
  return 2 - (iVar2 != 0);
}



// 0098b300  AK::SoundEngine::SetPosition

/* enum AKRESULT __cdecl AK::SoundEngine::SetPosition(unsigned long,struct AkSoundPosition const
   &,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetPosition(ulong param_1,AkSoundPosition *param_2,ulong param_3)

{
  AKRESULT AVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  undefined4 local_34 [9];
  ulong local_10;
  
                    /* 0x58b300  50
                       ?SetPosition@SoundEngine@AK@@YA?AW4AKRESULT@@KABUAkSoundPosition@@K@Z */
  local_3a = 7;
  local_38 = param_1;
  puVar3 = local_34;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    puVar3 = puVar3 + 1;
  }
  local_10 = param_3;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x30);
  return AVar1;
}



// 0098b350  AK::SoundEngine::SetActiveListeners

/* enum AKRESULT __cdecl AK::SoundEngine::SetActiveListeners(unsigned long,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetActiveListeners(ulong param_1,ulong param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  
                    /* 0x58b350  40  ?SetActiveListeners@SoundEngine@AK@@YA?AW4AKRESULT@@KK@Z */
  local_34 = param_2;
  local_3a = 8;
  local_38 = param_1;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}


