// Ghidra decompile of Shadowrun.exe - chunk 43

// 009026e0  FUN_009026e0

/* AI guess (low): Obj_ReplaceRefAndInitState - swaps refcounted pointer at +0xb0, initializes state
   fields */

void FUN_009026e0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xb0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xb0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xb0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  Vec44_AssignFrom(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined8 *)(in_ECX + 0x100) = 0xbff0000000000000;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)(in_ECX + 0x110) = DAT_01942be0;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01942be4;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01942be8;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01942bec;
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xec);
  return;
}



// 00902870  Global_ReleaseObjectO

/* AI name (med): Deletes global object at DAT_0195A168 if set */

void Global_ReleaseObjectO(void)

{
  if (DAT_0195a168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a168)(1);
  }
  DAT_0195a168 = (undefined4 *)0x0;
  return;
}



// 009028e0  FUN_009028e0

/* AI guess (low): Wrap_SetUnitValue - Calls helper then sets value to 1.0 */

void FUN_009028e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = List_FindByKey(param_1);
  FUN_008feca0(uVar1,0x3f800000);
  return;
}



// 00902940  Obj_SetTimestampNow

/* AI name (med): Stores current time value into field */

void Obj_SetTimestampNow(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0xd0) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 00902950  Class_InitTimestamp

/* AI name (med): stores 8-byte timestamp from global time base */

void Class_InitTimestamp(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x138) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 00902960  sr::HUDGameType::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDGameType::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6707a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x85,4,4,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  in_ECX[0xb7] = 0;
  in_ECX[0xba] = 0;
  in_ECX[0xbf] = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  in_ECX[0xb6] = 0xffffffff;
  *(undefined1 *)((int)in_ECX + 0x2f9) = 0;
  *(undefined8 *)(in_ECX + 0xb8) = 0xbff0000000000000;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  in_ECX[0x7c] = 0x3f000000;
  in_ECX[0x7d] = 0x40000000;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  *(undefined1 *)(in_ECX + 0xbe) = 0;
  in_ECX[0x7e] = 0x3f800000;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x78] = DAT_01279300;
  in_ECX[0x79] = DAT_01279304;
  in_ECX[0x7a] = DAT_01279308;
  in_ECX[0x7b] = DAT_0127930c;
  if ((_DAT_01942100 & 1) == 0) {
    _DAT_01942100 = _DAT_01942100 | 1;
    DAT_019420f0 = 0x3f800000;
    DAT_019420f4 = 0;
    DAT_019420f8 = 0;
    DAT_019420fc = 0x3f800000;
  }
  in_ECX[0x2c] = DAT_019420f0;
  in_ECX[0x2d] = DAT_019420f4;
  in_ECX[0x2e] = DAT_019420f8;
  in_ECX[0x2f] = DAT_019420fc;
  *(undefined8 *)(in_ECX + 0x30) = 0x4014000000000000;
  *(undefined8 *)(in_ECX + 0x32) = 0x3ff0000000000000;
  *(undefined8 *)(in_ECX + 0x34) = 0xc018000000000000;
  if ((_DAT_01942100 & 1) == 0) {
    _DAT_01942100 = _DAT_01942100 | 1;
    DAT_019420f0 = 0x3f800000;
    DAT_019420f4 = 0;
    DAT_019420f8 = 0;
    DAT_019420fc = 0x3f800000;
  }
  in_ECX[0x38] = DAT_019420f0;
  in_ECX[0x39] = DAT_019420f4;
  in_ECX[0x3a] = DAT_019420f8;
  in_ECX[0x3b] = DAT_019420fc;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x3c] = DAT_01279300;
  in_ECX[0x3d] = DAT_01279304;
  in_ECX[0x3e] = DAT_01279308;
  in_ECX[0x3f] = DAT_0127930c;
  in_ECX[0x36] = 0x3f800000;
  if ((_DAT_01942100 & 1) == 0) {
    _DAT_01942100 = _DAT_01942100 | 1;
    DAT_019420f0 = 0x3f800000;
    DAT_019420f4 = 0;
    DAT_019420f8 = 0;
    DAT_019420fc = 0x3f800000;
  }
  in_ECX[0x40] = DAT_019420f0;
  in_ECX[0x41] = DAT_019420f4;
  in_ECX[0x42] = DAT_019420f8;
  in_ECX[0x43] = DAT_019420fc;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x44] = DAT_01279300;
  in_ECX[0x45] = DAT_01279304;
  in_ECX[0x46] = DAT_01279308;
  in_ECX[0x47] = DAT_0127930c;
  in_ECX[0x48] = 0x3f800000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x50] = DAT_019420d0;
  in_ECX[0x51] = DAT_019420d4;
  in_ECX[0x52] = DAT_019420d8;
  in_ECX[0x53] = DAT_019420dc;
  *(undefined8 *)(in_ECX + 0x4a) = 0x4014000000000000;
  *(undefined8 *)(in_ECX + 0x4c) = 0x3ff0000000000000;
  ExceptionList = local_c;
  return;
}



// 00902db0  sr::HUDGameType::vf15

undefined4 sr::HUDGameType::vf15(void)

{
  return 6;
}



// 00902df0  sr::HUDGameType::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDGameType::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *unaff_retaddr;
  int iVar6;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  undefined1 auStack_4 [4];
  
  iVar4 = param_3;
  puVar5 = param_2;
  iVar6 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_0195a168);
  piVar1 = param_1;
  HUDElement::vf01(param_1,uVar2,iVar6);
  if (*(int *)(iVar4 + 0xc) < 1) {
    if ((*puVar5 & 0xfff00000) < 0x200000) {
      (**(code **)(*piVar1 + 0x18))(local_8,8);
      (**(code **)(*piVar1 + 0x18))(local_8 + -8,8);
    }
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0x150,0x10);
    if ((*puVar5 & 0xfff00000) < 0x200000) {
      (**(code **)(*piVar1 + 0x18))(&param_1,4);
      iVar4 = 0;
      if (0 < (int)param_1) {
        do {
          Stream_WriteDword(piVar1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)param_1);
      }
    }
    if (0x2fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1a0,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1a4,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1ac,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1b0,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1b4,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x160,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x170,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x180,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 400,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1c0,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1b8,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1c4,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1c8,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1cc,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1d0,0x10);
    }
    if (8 < *puVar5 >> 0x14) {
      if (*puVar5 >> 0x14 < 10) {
        (**(code **)(*piVar1 + 0x18))(auStack_4,4);
        (**(code **)(*piVar1 + 0x18))(auStack_4,4);
        uVar2 = 4;
        puVar3 = local_8 + -0xc;
      }
      else {
        (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1f0,4);
        (**(code **)(*piVar1 + 0x18))(in_ECX + 500,4);
        (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1f8,4);
        uVar2 = 0x10;
        puVar3 = (undefined1 *)(in_ECX + 0x1e0);
      }
      (**(code **)(*piVar1 + 0x18))(puVar3,uVar2);
    }
    if (0x4fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x1fc,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x200,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x208,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x20c,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x210,4);
      Stream_ReadWString(piVar1,in_ECX + 0x214);
      Stream_ReadWString(piVar1,in_ECX + 0x218);
      Stream_ReadWString(piVar1,in_ECX + 0x21c);
      Stream_ReadWString(piVar1,in_ECX + 0x220);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x240,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x224,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x244,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x248,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x24c,4);
    }
    if (0x5fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x230,0x10);
    }
    if (0xafffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x250,0x10);
    }
    if (&UNK_00efffff < (undefined *)(*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x140,0x10);
      (**(code **)(*piVar1 + 0x18))((double *)(in_ECX + 0x128),8);
      (**(code **)(*piVar1 + 0x18))((double *)(in_ECX + 0x130),8);
      *(double *)(in_ECX + 0x138) =
           -0.0 - (*(double *)(in_ECX + 0x130) + *(double *)(in_ECX + 0x128));
      puVar5 = unaff_retaddr;
    }
    if ((*puVar5 & 0xfff00000) < 0x800000) {
      if ((_DAT_01279310 & 1) == 0) {
        _DAT_01279310 = _DAT_01279310 | 1;
        DAT_01279300 = 0x3f800000;
        DAT_01279304 = 0x3f800000;
        DAT_01279308 = 0x3f800000;
        DAT_0127930c = 0x3f800000;
      }
      *(undefined4 *)(in_ECX + 0x270) = DAT_01279300;
      *(undefined4 *)(in_ECX + 0x274) = DAT_01279304;
      *(undefined4 *)(in_ECX + 0x278) = DAT_01279308;
      *(undefined4 *)(in_ECX + 0x27c) = DAT_0127930c;
      if ((_DAT_01279a84 & 1) == 0) {
        _DAT_01279a84 = _DAT_01279a84 | 1;
        DAT_01279a7c = 0;
        DAT_01279a80 = 0;
      }
      *(undefined4 *)(in_ECX + 0x280) = DAT_01279a7c;
      *(undefined4 *)(in_ECX + 0x284) = DAT_01279a80;
      *(undefined4 *)(in_ECX + 0x260) = 0;
      *(undefined4 *)(in_ECX + 0x264) = 1;
      *(undefined4 *)(in_ECX + 0x268) = 0;
      *(undefined4 *)(in_ECX + 0x26c) = 5;
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x260,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x280,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x264,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x268,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x26c,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x270,0x10);
    }
    if ((*puVar5 & 0xfff00000) < 0xc00000) {
      if ((_DAT_01279310 & 1) == 0) {
        _DAT_01279310 = _DAT_01279310 | 1;
        DAT_01279300 = 0x3f800000;
        DAT_01279304 = 0x3f800000;
        DAT_01279308 = 0x3f800000;
        DAT_0127930c = 0x3f800000;
      }
      *(undefined4 *)(in_ECX + 0x2a0) = DAT_01279300;
      *(undefined4 *)(in_ECX + 0x2a4) = DAT_01279304;
      *(undefined4 *)(in_ECX + 0x2a8) = DAT_01279308;
      *(undefined4 *)(in_ECX + 0x2ac) = DAT_0127930c;
      if ((_DAT_01279a84 & 1) == 0) {
        _DAT_01279a84 = _DAT_01279a84 | 1;
        DAT_01279a7c = 0;
        DAT_01279a80 = 0;
      }
      *(undefined4 *)(in_ECX + 0x28c) = DAT_01279a7c;
      *(undefined4 *)(in_ECX + 0x290) = DAT_01279a80;
      *(undefined4 *)(in_ECX + 0x288) = 0;
      *(undefined4 *)(in_ECX + 0x294) = 1;
      *(undefined4 *)(in_ECX + 0x298) = 0;
      *(undefined4 *)(in_ECX + 0x29c) = 5;
      if ((_DAT_01279310 & 1) == 0) {
        _DAT_01279310 = _DAT_01279310 | 1;
        DAT_01279300 = 0x3f800000;
        DAT_01279304 = 0x3f800000;
        DAT_01279308 = 0x3f800000;
        DAT_0127930c = 0x3f800000;
      }
      *(undefined4 *)(in_ECX + 0x2b0) = DAT_01279300;
      *(undefined4 *)(in_ECX + 0x2b4) = DAT_01279304;
      *(undefined4 *)(in_ECX + 0x2b8) = DAT_01279308;
      *(undefined4 *)(in_ECX + 700) = DAT_0127930c;
      if ((_DAT_01279a84 & 1) == 0) {
        _DAT_01279a84 = _DAT_01279a84 | 1;
        DAT_01279a7c = 0;
        DAT_01279a80 = 0;
      }
      *(undefined4 *)(in_ECX + 0x2c4) = DAT_01279a7c;
      *(undefined4 *)(in_ECX + 0x2c8) = DAT_01279a80;
      *(undefined4 *)(in_ECX + 0x2c0) = 0;
      *(undefined4 *)(in_ECX + 0x2cc) = 1;
      *(undefined4 *)(in_ECX + 0x2d0) = 0;
      *(undefined4 *)(in_ECX + 0x2d4) = 5;
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x288,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x28c,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x294,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x298,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x29c,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2a0,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2c0,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2c4,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2cc,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2d0,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2d4,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x2b0,0x10);
    }
    if (&UNK_00cfffff < (undefined *)(*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xb0,0x10);
      (**(code **)(*piVar1 + 0x18))((double *)(in_ECX + 0xc0),8);
      (**(code **)(*piVar1 + 0x18))((double *)(in_ECX + 200),8);
      *(double *)(in_ECX + 0xd0) = -0.0 - (*(double *)(in_ECX + 200) + *(double *)(in_ECX + 0xc0));
      puVar5 = unaff_retaddr;
    }
    if (&UNK_00dfffff < (undefined *)(*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xe0,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xf0,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0xd8,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x100,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x110,0x10);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x120,4);
    }
  }
  return;
}



// 009036c0  sr::HUDGameType::vf02

void sr::HUDGameType::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  HUDElement::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a4,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1ac,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x180,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1cc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1f0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 500,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1f8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1e0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1fc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x200,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x208,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x210,4);
    Archive_WriteWString(param_1,in_ECX + 0x214);
    Archive_WriteWString(param_1,in_ECX + 0x218);
    Archive_WriteWString(param_1,in_ECX + 0x21c);
    Archive_WriteWString(param_1,in_ECX + 0x220);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x240,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x224,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x244,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x248,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x230,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x250,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x260,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x280,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x264,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x268,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x26c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x270,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x288,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28c,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x294,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x298,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x29c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2a0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c4,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2cc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2d0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2d4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2b0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,4);
  }
  return;
}



// 00903b80  sr::HUDGameType::ctor_dtor

void sr::HUDGameType::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e670a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0xbf] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xbf] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xbf] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0xba] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xba] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xba] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0xb7] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xb7] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xb7] + -4,DAT_011e86d8);
    }
  }
  _eh_vector_destructor_iterator_(in_ECX + 0x85,4,4,StrBuf_Release);
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 00903c80  Obj_ResolveDisplayName

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): name fallback strings UNKNOWN and UNNAMED */

void Obj_ResolveDisplayName(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int in_ECX;
  float fVar8;
  double dVar9;
  wchar_t *pwVar10;
  undefined1 auStack_82 [6];
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_50 [48];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e670d8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_3 + 0x100))(DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  iVar5 = (**(code **)(*param_2 + 0x8c))(auStack_50);
  uStack_70 = *(undefined4 *)(iVar5 + 0x24);
  uStack_6c = *(undefined4 *)(iVar5 + 0x28);
  uStack_68 = *(undefined4 *)(iVar5 + 0x2c);
  iVar5 = Handle_FindMatchingEntry(&uStack_70,0,0);
  iStack_7c = 0;
  puStack_18 = (undefined1 *)0x0;
  if (iVar5 == 0) {
    iVar5 = Handle_FindMatchingEntry(&uStack_70,0x3f800000,0);
  }
  bVar3 = false;
  if (iVar5 == 0) {
    pwVar10 = L"UNKNOWN";
LAB_00903d5d:
    std::bad_alloc::ctor_dtor(pwVar10);
    bVar3 = true;
  }
  else {
    iVar5 = Obf_DecodeFieldValue();
    if (iVar5 == 0) {
      pwVar10 = L"UNNAMED";
      goto LAB_00903d5d;
    }
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
  }
  iVar5 = iStack_7c;
  piVar1 = (int *)(in_ECX + 0x2e8);
  cVar4 = Ustr_Compare(piVar1,iStack_7c);
  if (cVar4 != '\0') {
    if (*piVar1 != 0) {
      LVar7 = InterlockedDecrement((LONG *)(*piVar1 + -4));
      if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
      iVar5 = iStack_7c;
    }
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(iVar5 + -4));
    }
    *(undefined4 *)(in_ECX + 0x2ec) = 0;
    *(undefined4 *)(in_ECX + 0x2f4) = *(undefined4 *)(in_ECX + 0x1f0);
    *(undefined1 *)(in_ECX + 0x2f8) = 1;
    *(float *)(in_ECX + 0x2f0) = (float)*(double *)(DAT_0126deec + 0x30);
  }
  fVar8 = 0.0;
  if (bVar3) {
    if (*(char *)(in_ECX + 0x2f8) == '\0') {
      *(undefined4 *)(in_ECX + 0x2ec) = 0;
      *(undefined4 *)(in_ECX + 0x2f4) = *(undefined4 *)(in_ECX + 0x1f0);
      *(undefined1 *)(in_ECX + 0x2f8) = 1;
      *(float *)(in_ECX + 0x2f0) = (float)*(double *)(DAT_0126deec + 0x30);
    }
    if ((_DAT_01942100 & 1) == 0) {
      _DAT_01942100 = _DAT_01942100 | 1;
      DAT_019420f0 = 1.0;
      DAT_019420f4 = 0.0;
      DAT_019420f8 = 0.0;
      DAT_019420fc = 1.0;
    }
    fStack_58 = DAT_019420fc;
    fStack_64 = DAT_019420f0;
    fStack_60 = DAT_019420f4;
    fStack_5c = DAT_019420f8;
  }
  else {
    fStack_64 = *(float *)(in_ECX + 0x1d0);
    fStack_60 = *(float *)(in_ECX + 0x1d4);
    fStack_5c = *(float *)(in_ECX + 0x1d8);
    fStack_58 = *(float *)(in_ECX + 0x1dc);
  }
  if (*(char *)(in_ECX + 0x2f8) == '\0') goto LAB_009040cb;
  if ((double)*(float *)(in_ECX + 0x2f4) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0x2f0)) {
    *(int *)(in_ECX + 0x2ec) = *(int *)(in_ECX + 0x2ec) + 1;
    iVar5 = *(int *)(in_ECX + 0x2ec);
    if (2 < iVar5) {
      *(undefined1 *)(in_ECX + 0x2f8) = 0;
    }
    if (iVar5 == 1) {
      *(undefined4 *)(in_ECX + 0x2f4) = *(undefined4 *)(in_ECX + 0x1f8);
      dVar9 = *(double *)(DAT_0126deec + 0x30);
    }
    else {
      if (iVar5 != 2) goto LAB_00903f62;
      *(undefined4 *)(in_ECX + 0x2f4) = *(undefined4 *)(in_ECX + 500);
      dVar9 = *(double *)(DAT_0126deec + 0x30);
    }
    *(float *)(in_ECX + 0x2f0) = (float)dVar9;
  }
LAB_00903f62:
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x2f4))) &&
     (fVar8 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0x2f0)) /
              *(float *)(in_ECX + 0x2f4), 1.0 < fVar8)) {
    fVar8 = 1.0;
  }
  iVar5 = *(int *)(in_ECX + 0x2ec);
  if (iVar5 == 1) {
    fVar8 = 1.0;
  }
  else if (iVar5 == 2) {
    fVar8 = 1.0 - fVar8;
  }
  else if (iVar5 == 3) {
    fVar8 = 0.0;
  }
  fVar2 = 1.0 - fVar8;
  fStack_64 = *(float *)(in_ECX + 0x1e0) * fVar8 + fVar2 * fStack_64;
  fStack_60 = *(float *)(in_ECX + 0x1e4) * fVar8 + fVar2 * fStack_60;
  fStack_5c = *(float *)(in_ECX + 0x1e8) * fVar8 + fStack_5c * fVar2;
  fStack_58 = *(float *)(in_ECX + 0x1ec) * fVar8 + fStack_58 * fVar2;
LAB_009040cb:
  FUN_0078cdd0(in_ECX + 0x1b8,*(undefined4 *)(in_ECX + 0x1c4),*(undefined4 *)(in_ECX + 0x1c8),
               auStack_78);
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x1cc),auStack_78,&iStack_7c,&fStack_64,
               *(undefined4 *)(in_ECX + 0x1c0),0x3f800000);
  if ((iStack_7c != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_7c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_7c + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_20;
  return;
}



// 00904160  FUN_00904160

/* AI guess (low): Actor_SpawnTypedEffect - Spawns typed effect at position based on type code */

void FUN_00904160(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 auStack_52 [10];
  int local_48;
  int local_44;
  undefined1 local_40 [8];
  double dStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e67128;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = Tree_IsAncestorOf(DAT_01959e1c);
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_48 = 0;
  iVar1 = param_2[0x2a];
  local_14 = 0;
  if (iVar1 == 5) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,1);
    uVar4 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar4);
    IntToWString(&local_44,(int)dStack_38);
    SharedStr_Assign(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x180);
    local_2c = *(undefined4 *)(in_ECX + 0x184);
    local_28 = *(undefined4 *)(in_ECX + 0x188);
    local_24 = *(undefined4 *)(in_ECX + 0x18c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_44 + -4,DAT_011e86d8);
    }
  }
  else if (iVar1 == 2) {
    fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
    dStack_38 = (double)fVar6;
    local_44 = 0;
    local_14 = CONCAT31(local_14._1_3_,2);
    uVar4 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar4);
    IntToWString(&local_44,(int)dStack_38);
    SharedStr_Assign(local_44);
    local_30 = *(undefined4 *)(in_ECX + 0x170);
    local_2c = *(undefined4 *)(in_ECX + 0x174);
    local_28 = *(undefined4 *)(in_ECX + 0x178);
    local_24 = *(undefined4 *)(in_ECX + 0x17c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    if ((local_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_44 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_44 + -4,DAT_011e86d8);
    }
  }
  else {
    if (iVar1 == 6) {
      Obj_GetVirtualDelta();
      local_14 = CONCAT31(local_14._1_3_,3);
    }
    else {
      if (iVar1 != 1) {
        cVar2 = (**(code **)(*param_2 + 0x1a8))(uVar3);
        if (cVar2 != '\0') {
          fVar6 = (float10)(**(code **)(*param_2 + 0x130))();
          dStack_38 = (double)fVar6;
          if (param_2[0x2a] == 4) {
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&local_48,L"%s %d:%02d",uVar4);
            local_30 = *(undefined4 *)(in_ECX + 400);
            local_2c = *(undefined4 *)(in_ECX + 0x194);
            local_28 = *(undefined4 *)(in_ECX + 0x198);
            local_24 = *(undefined4 *)(in_ECX + 0x19c);
          }
          else if ((char)param_2[0x31] == '\0') {
            FormatWideStringAlloc(&local_48,L"%d:%02d",(int)(dStack_38 / 60.0),(int)fVar6 % 0x3c);
            local_30 = *(undefined4 *)(in_ECX + 0x160);
            local_2c = *(undefined4 *)(in_ECX + 0x164);
            local_28 = *(undefined4 *)(in_ECX + 0x168);
            local_24 = *(undefined4 *)(in_ECX + 0x16c);
          }
          else {
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&local_48,L"%s %d:%02d",uVar4);
            local_30 = *(undefined4 *)(in_ECX + 400);
            local_2c = *(undefined4 *)(in_ECX + 0x194);
            local_28 = *(undefined4 *)(in_ECX + 0x198);
            local_24 = *(undefined4 *)(in_ECX + 0x19c);
          }
          FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),
                       *(undefined4 *)(in_ECX + 0x1b0),local_40);
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                       *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
        }
        goto LAB_0090466e;
      }
      Obj_GetVirtualDelta();
      local_14 = CONCAT31(local_14._1_3_,4);
    }
    local_44 = 0;
    uVar4 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar4);
    local_30 = *(undefined4 *)(in_ECX + 0x170);
    local_2c = *(undefined4 *)(in_ECX + 0x174);
    local_28 = *(undefined4 *)(in_ECX + 0x178);
    local_24 = *(undefined4 *)(in_ECX + 0x17c);
    FUN_0078cdd0(in_ECX + 0x1a4,*(undefined4 *)(in_ECX + 0x1ac),*(undefined4 *)(in_ECX + 0x1b0),
                 local_40);
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x1b4),local_40,&local_48,&local_30,
                 *(undefined4 *)(in_ECX + 0x1a0),0x3f800000);
    StrBuf_Release();
  }
LAB_0090466e:
  if ((local_48 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_48 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_48 + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 009046b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105b40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDGameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1a3,0x10,&DAT_00f5e9f8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00902dc0;
  DAT_0195a168 = puVar1;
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



// 009047b0  sr::HUDGameType::vf00

void sr::HUDGameType::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 009047e0  FUN_009047e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ai_SelectActionByState - State-dependent action selection with distance checks */

void FUN_009047e0(undefined4 param_1,int param_2)

{
  double dVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_82 [6];
  int local_7c;
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e671f0;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  cVar3 = Tree_IsAncestorOf();
  if (cVar3 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (DAT_01942c78 == '\0') {
    cVar3 = HandleTable_QueryObject(uVar4);
    if (cVar3 == '\0') {
      iVar6 = Slots_GetCurrentPtr();
      iVar8 = 0;
      iVar7 = 0;
      if ((iVar6 != 0) && (iVar8 = HandleTable_Lookup(), iVar8 != 0)) {
        iVar7 = Table_LookupIdValue_5();
      }
      if (*(char *)(param_2 + 0x2d8) == '\0') {
        dVar11 = *(double *)(in_ECX + 0x128);
        dVar1 = *(double *)(in_ECX + 0x130);
        if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x138)) {
          dVar11 = *(double *)(in_ECX + 0xc0);
          dVar1 = *(double *)(in_ECX + 200);
          if (dVar11 + dVar1 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xd0)) {
            if (iVar8 == 0) goto LAB_00904e8a;
            iVar6 = FUN_00890c50();
            if ((((iVar6 == 0) && (cVar3 = FUN_0088d6d0(), cVar3 != '\0')) &&
                (cVar3 = Obj_IsStateSevenOrEight(), cVar3 == '\0')) &&
               (cVar3 = FUN_0093f050(), cVar3 == '\0')) {
              Obf_DecodeFieldValue();
              WString_Assign();
              fVar10 = *(float *)(in_ECX + 0x120);
              local_14 = 5;
              iVar6 = in_ECX + 0x110;
              iVar8 = in_ECX + 0x100;
            }
            else {
              iVar6 = FUN_00890cb0();
              if (((*(int *)(iVar7 + 0x368) < iVar6) || (cVar3 = FUN_0088d6d0(), cVar3 == '\0')) ||
                 ((cVar3 = Obj_IsStateSevenOrEight(), cVar3 != '\0' ||
                  (cVar3 = FUN_0093f050(), cVar3 != '\0')))) goto LAB_00904e8a;
              Obf_DecodeFieldValue();
              WString_Assign();
              fVar10 = *(float *)(in_ECX + 0xd8);
              local_14 = 6;
              iVar6 = in_ECX + 0xf0;
              iVar8 = in_ECX + 0xe0;
            }
            FUN_0078e7c0(1,&local_7c,iVar8,iVar6,(double)fVar10,1,0xbff0000000000000);
          }
          else {
            dVar12 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xd0);
            local_60 = *(ulonglong *)(in_ECX + 0xb0);
            uVar2 = *(undefined8 *)(in_ECX + 0xb8);
            local_58 = uVar2;
            if ((dVar11 < dVar12) && (dVar1 != 0.0)) {
              fVar10 = (float)((dVar12 - dVar11) / dVar1);
              local_58._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
              local_58._0_4_ = (undefined4)uVar2;
              local_58 = CONCAT44((1.0 - fVar10) * local_58._4_4_ + fVar10 * 0.0,
                                  (undefined4)local_58);
            }
            Obf_DecodeFieldValue();
            WString_Assign();
            local_14 = 4;
            List_DispatchToMatchingEntity(1,&local_7c,&local_60,1,0xbff0000000000000);
          }
        }
        else {
          *(double *)(in_ECX + 0xd0) =
               -0.0 - (*(double *)(in_ECX + 200) + *(double *)(in_ECX + 0xc0));
          local_60 = *(ulonglong *)(in_ECX + 0x140);
          dVar12 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x138);
          uVar2 = *(undefined8 *)(in_ECX + 0x148);
          local_58 = uVar2;
          if ((dVar11 < dVar12) && (dVar1 != 0.0)) {
            fVar10 = (float)((dVar12 - dVar11) / dVar1);
            local_58._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
            local_58._0_4_ = (undefined4)uVar2;
            local_58 = CONCAT44((1.0 - fVar10) * local_58._4_4_ + fVar10 * 0.0,(undefined4)local_58)
            ;
          }
          Obf_DecodeFieldValue();
          WString_Assign();
          local_14 = 3;
          List_DispatchToMatchingEntity(1,&local_7c,&local_60,1,0xbff0000000000000);
        }
      }
      else {
        cVar3 = *(char *)(param_2 + 0x924);
        *(double *)(in_ECX + 0xd0) = -0.0 - (*(double *)(in_ECX + 200) + *(double *)(in_ECX + 0xc0))
        ;
        *(double *)(in_ECX + 0x138) =
             -0.0 - (*(double *)(in_ECX + 0x130) + *(double *)(in_ECX + 0x128));
        if (cVar3 == '\0') {
          Obf_DecodeFieldValue();
          WString_Assign();
          local_14 = 2;
          List_DispatchToMatchingEntity(1,&local_7c,in_ECX + 0x250,1,0xbff0000000000000);
        }
        else {
          Obf_DecodeFieldValue();
          WString_Assign();
          local_14 = 1;
          List_DispatchToMatchingEntity(1,&local_7c,in_ECX + 0x250,1,0xbff0000000000000);
        }
      }
      local_14 = 0xffffffff;
      StrBuf_Release();
    }
  }
  else {
    dVar11 = *(double *)(DAT_01279928 + 0x30) * 0.25;
    dVar11 = dVar11 - (double)(int)dVar11;
    if (0.0 <= dVar11) {
      if (1.0 < dVar11) {
        dVar11 = 1.0;
      }
    }
    else {
      dVar11 = 0.0;
    }
    if ((_DAT_01279310 & 1) == 0) {
      _DAT_01279310 = _DAT_01279310 | 1;
      DAT_01279300 = 1.0;
      DAT_01279304 = 1.0;
      DAT_01279308 = 1.0;
      DAT_0127930c = 1.0;
    }
    if ((_DAT_01942100 & 1) == 0) {
      _DAT_01942100 = _DAT_01942100 | 1;
      DAT_019420f0 = 1.0;
      DAT_019420f4 = 0.0;
      DAT_019420f8 = 0.0;
      DAT_019420fc = 1.0;
    }
    fVar9 = (float)dVar11;
    fVar10 = 1.0 - fVar9;
    local_60 = CONCAT44(fVar10 * DAT_019420f4 + fVar9 * DAT_01279304,
                        fVar10 * DAT_019420f0 + fVar9 * DAT_01279300);
    local_58 = CONCAT44(fVar10 * DAT_019420fc + fVar9 * DAT_0127930c,
                        fVar10 * DAT_019420f8 + fVar9 * DAT_01279308);
    Obf_DecodeFieldValue();
    WString_Assign();
    local_14 = 0;
    List_DispatchToMatchingEntity(1,&local_7c,&local_60,1,0xbff0000000000000);
    local_14 = 0xffffffff;
    if ((local_7c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_7c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_7c + -4,DAT_011e86d8);
    }
  }
LAB_00904e8a:
  cVar3 = HandleTable_QueryObject(uVar4);
  if ((cVar3 != '\0') && (param_2 != 0)) {
    iVar6 = Table_GetEntryIfValidB();
    if (iVar6 != 0) {
      local_60 = local_60 & 0xffffffff;
      local_58 = 0;
      local_14 = 7;
      FUN_00586510();
      local_14._0_1_ = 8;
      Vec_EmplaceBack0x2c();
      local_14._0_1_ = 7;
      StrRef_ReleasePair();
      Buf_SetSharedStorage();
      Obf_DecodeFieldValue();
      WString_Assign();
      local_14._0_1_ = 9;
      Text_ExpandTimeTokens();
      local_14 = CONCAT31(local_14._1_3_,0xb);
      StrBuf_Release();
      FUN_0078cdd0();
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x29c),local_70,local_78,in_ECX + 0x2a0,
                   *(undefined4 *)(in_ECX + 0x288),0x3f800000);
      StrBuf_Release();
      local_14 = 0xffffffff;
      Vec_ClearStride2C();
    }
    iVar6 = Obf_DecodeFieldValue();
    if (iVar6 != 0) {
      FUN_0078cdd0();
      Obf_DecodeFieldValue();
      WString_Assign();
      local_14 = 0xc;
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x2d4),local_68,local_74,in_ECX + 0x2b0,
                   *(undefined4 *)(in_ECX + 0x2c0),0x3f800000);
      StrBuf_Release();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00905070  Obj_ProcessStateMessage

/* AI name (med): checks state 5, queries helper, switches on type */

void Obj_ProcessStateMessage(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStack_82 [2];
  int local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e67238;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  cVar1 = Tree_IsAncestorOf();
  if (cVar1 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(param_2 + 0xa8) != 5) {
    *(undefined1 *)(in_ECX + 0x2f9) = 0;
    ExceptionList = local_1c;
    return;
  }
  local_78 = 0;
  local_80 = 0;
  local_7c = *(undefined4 *)(param_2 + 0x2c8);
  local_74 = *(undefined4 *)(param_2 + 0x2cc);
  local_14 = 1;
  iVar3 = FUN_004e7010();
  if (iVar3 == 0) {
    if ((local_80 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_80 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_80 + -4,DAT_011e86d8);
    }
    if (local_78 == 0) {
      ExceptionList = local_1c;
      return;
    }
    LVar4 = InterlockedDecrement((LONG *)(local_78 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_78 + -4,DAT_011e86d8);
    }
    ExceptionList = local_1c;
    return;
  }
  local_60 = *(undefined4 *)(iVar3 + 0x40);
  local_5c = *(undefined4 *)(iVar3 + 0x44);
  local_58 = *(undefined4 *)(iVar3 + 0x48);
  local_54 = *(undefined4 *)(iVar3 + 0x4c);
  if (*(char *)(in_ECX + 0x2f9) == '\0') {
    switch(local_74) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    default:
      goto switchD_009051c7_default;
    }
    FUN_00585920();
    std::bad_alloc::ctor_dtor();
switchD_009051c7_default:
    *(undefined1 *)(in_ECX + 0x2f9) = 1;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_14._0_1_ = 2;
    FUN_00586510(uVar2);
    local_14._0_1_ = 3;
    Vec_EmplaceBack0x2c();
    local_14._0_1_ = 2;
    StrRef_ReleasePair();
    FUN_00586510();
    local_14._0_1_ = 4;
    Vec_EmplaceBack0x2c();
    local_14._0_1_ = 2;
    StrRef_ReleasePair();
    HandleTable_ResolveIndexed();
    FUN_00585950();
    HandleTable_ResolveIndexed();
    FUN_00585950();
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x2f9) = 0;
      local_14 = CONCAT31(local_14._1_3_,1);
      Vec_ClearStride2C();
      goto LAB_00905367;
    }
    Text_ExpandTimeTokens(&local_74,&local_80,local_70,0);
    SmartPtr_AssignRefcounted();
    StrBuf_Release();
    local_14 = CONCAT31(local_14._1_3_,1);
    Vec_ClearStride2C();
  }
  SmartPtr_AssignRefcounted();
  List_DispatchToMatchingEntity(1,&local_78,&local_60,1,0xbff0000000000000);
LAB_00905367:
  StrBuf_Release();
  StrBuf_Release();
  ExceptionList = local_1c;
  return;
}



// 009053b0  FUN_009053b0

/* AI guess (low): Render_UpdateTransformCache - updates transform cache from object data */

void FUN_009053b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined1 auStack_92 [10];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e67280;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  cVar2 = Tree_IsAncestorOf(DAT_01959e1c);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_2 + 0x1a8))(uVar3);
    if (cVar2 != '\0') {
      iStack_84 = 0;
      iStack_88 = 0;
      iVar1 = param_2[0xb0];
      uStack_14 = 1;
      if (iVar1 != 0) {
        iStack_80 = param_2[0xb1];
        iVar4 = FUN_004e7010(&iStack_80);
        if (iVar4 != 0) {
          uStack_60 = *(undefined4 *)(iVar4 + 0x40);
          uStack_5c = *(undefined4 *)(iVar4 + 0x44);
          uStack_58 = *(undefined4 *)(iVar4 + 0x48);
          uStack_54 = *(undefined4 *)(iVar4 + 0x4c);
          if (*(int *)(in_ECX + 0x2d8) != iVar1) {
            *(int *)(in_ECX + 0x2d8) = iVar1;
            cVar2 = FUN_004e9f90(iVar4 + 0x2c);
            iVar4 = -(uint)(cVar2 != '\0') + 1;
            if (1 < iVar1) {
              iVar4 = -(uint)(cVar2 != '\0') + 3;
            }
            uVar5 = FUN_00585920(in_ECX + 0x214 + iVar4 * 4);
            std::bad_alloc::ctor_dtor(uVar5);
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_14._0_1_ = 2;
            uVar5 = FUN_00586510();
            uStack_14._0_1_ = 3;
            Vec_EmplaceBack0x2c(uVar5);
            uStack_14._0_1_ = 2;
            StrRef_ReleasePair();
            FUN_00585950((float)iVar1);
            uVar5 = Text_ExpandTimeTokens(auStack_7c,&iStack_88,auStack_70,0);
            SmartPtr_AssignRefcounted(uVar5);
            StrBuf_Release();
            uStack_14 = CONCAT31(uStack_14._1_3_,1);
            Vec_ClearStride2C();
          }
          SmartPtr_AssignRefcounted(in_ECX + 0x2dc);
          FUN_0078cdd0(in_ECX + 0x200,*(undefined4 *)(in_ECX + 0x208),
                       *(undefined4 *)(in_ECX + 0x20c),auStack_78);
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x210),auStack_78,&iStack_84,&uStack_60,
                       *(undefined4 *)(in_ECX + 0x1fc),0x3f800000);
        }
        if (iStack_88 != 0) {
          LVar6 = InterlockedDecrement((LONG *)(iStack_88 + -4));
          if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iStack_88 + -4,DAT_011e86d8);
          }
        }
        if (iStack_84 != 0) {
          LVar6 = InterlockedDecrement((LONG *)(iStack_84 + -4));
          if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iStack_84 + -4,DAT_011e86d8);
          }
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00905630  sr::HUDGameType::vf0F

void sr::HUDGameType::vf0F(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_72 [6];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int iStack_60;
  undefined4 local_5c;
  int *local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e672e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_6c = in_ECX;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  if (*(char *)(in_ECX + 0xc) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  iVar3 = Table_LookupByHandle_C();
  if (iVar3 == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = HandleTable_ResolvePtr();
  piVar6 = DAT_0127905c;
  FUN_00904160();
  FUN_009053b0();
  if (*(char *)(*(int *)(local_6c + 0x18) + 0x464) != '\0') {
    Table_LookupIdValue_4();
    iVar4 = FUN_008f6910();
  }
  if (iVar4 != 0) {
    Obj_ResolveDisplayName(iVar3,iVar4,piVar6);
    FUN_009047e0(iVar3,iVar4,piVar6);
  }
  Obj_ProcessStateMessage();
  if (iVar4 == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = HandleTable_ResolveIndexed(1);
  local_40 = *(undefined4 *)(iVar4 + 0x40);
  local_3c = *(undefined4 *)(iVar4 + 0x44);
  local_38 = *(undefined4 *)(iVar4 + 0x48);
  local_34 = *(undefined4 *)(iVar4 + 0x4c);
  iVar4 = HandleTable_ResolveIndexed(0);
  local_50 = *(undefined4 *)(iVar4 + 0x40);
  local_4c = *(undefined4 *)(iVar4 + 0x44);
  local_48 = *(undefined4 *)(iVar4 + 0x48);
  local_44 = *(undefined4 *)(iVar4 + 0x4c);
  cVar2 = Tree_IsAncestorOf(DAT_0195417c);
  piVar6 = DAT_0127905c;
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01954164);
    piVar6 = DAT_0127905c;
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_0195414c);
      if (cVar2 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      local_58 = DAT_0127905c;
      FUN_007c5550();
      uVar5 = *(undefined4 *)(iVar3 + 0x564);
      cVar2 = (**(code **)(*local_58 + 0x270))(iVar3 + 0x10);
      if (cVar2 == '\0') {
        cVar2 = FUN_007616f0(uVar5);
        if (cVar2 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        iVar3 = FUN_004e7010(local_58 + 0x103);
        if (iVar3 == 0) {
          Vec4_GetStaticOnes();
        }
        Obj_SetFourVec4ById();
        FUN_009028e0(uVar5);
        ExceptionList = local_1c;
        return;
      }
      puVar7 = (undefined4 *)(iVar3 + 0x568);
      local_58 = (int *)0x13;
      do {
        uVar5 = *puVar7;
        iVar3 = List_FindByKey(uVar5);
        if ((iVar3 != 0) && (cVar2 = Entity_IsEnabledById(uVar5), cVar2 == '\0')) {
          FUN_009028e0(uVar5);
        }
        puVar7 = puVar7 + 1;
        local_58 = (int *)((int)local_58 + -1);
      } while (local_58 != (int *)0x0);
      ExceptionList = local_1c;
      return;
    }
    FUN_007c5550();
    local_68 = *(undefined4 *)(iVar3 + 0x570);
    local_5c = *(undefined4 *)(iVar3 + 0x568);
    local_64 = *(undefined4 *)(iVar3 + 0x564);
    local_58 = *(int **)(iVar3 + 0x56c);
    cVar2 = FUN_007616f0(local_64);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*piVar6 + 0x260))();
      if (cVar2 == '\0') {
        iVar4 = piVar6[0x10a];
        if ((iVar4 == 0xff) || (iVar4 != *(int *)(iVar3 + 0x128))) {
          if (*(double *)(piVar6 + 0x108) <= *(double *)(DAT_0126deec + 0x30)) goto LAB_00905cd3;
        }
        else {
          HandleTable_ResolveIndexed(iVar4);
        }
      }
      else if ((piVar6[0x10a] == *(int *)(iVar3 + 0x128)) ||
              (*(double *)(piVar6 + 0x108) <= *(double *)(DAT_0126deec + 0x30))) goto LAB_00905cd3;
      Obj_SetFourVec4ById();
      FUN_009028e0(local_64);
    }
LAB_00905cd3:
    cVar2 = FUN_007616f0(local_68);
    if ((((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar6 + 0x260))(), cVar2 != '\0')) &&
        (cVar2 = (**(code **)(*piVar6 + 0x270))(iVar3 + 0x10), cVar2 == '\0')) &&
       (piVar6[0x10a] == *(int *)(iVar3 + 0x128))) {
      HandleTable_ResolveIndexed(piVar6[0x10a]);
      Obj_SetFourVec4ById();
      (**(code **)(*piVar6 + 0x25c))(0);
      iStack_60 = HandleTable_Lookup();
      if ((iStack_60 != 0) && (cVar2 = FUN_0088e160(), cVar2 != '\0')) {
        HandleTable_ResolvePtr();
        iStack_54 = Table_GetEntryIfValidB();
        if (iStack_54 != 0) {
          iStack_60 = 0;
          uStack_14 = 4;
          uVar5 = Obf_DecodeFieldValue();
          WString_Assign(uVar5);
          uStack_14._0_1_ = 5;
          WString_Assign(&DAT_00f0d35c);
          puVar7 = &local_64;
          uVar14 = 0;
          uVar13 = 0;
          uVar12 = 0;
          uVar11 = 0;
          uVar5 = 0;
          piVar8 = &iStack_60;
          piVar9 = &local_6c;
          uStack_14._0_1_ = 6;
          iVar4 = iStack_54;
          FUN_008a3160(piVar9,piVar8,iStack_54,0,0,0,0,0,0,0,puVar7);
          FUN_008a7c80(piVar9,piVar8,iVar4,uVar5,uVar11,uVar12,uVar13,uVar14,puVar7);
          uStack_14 = CONCAT31(uStack_14._1_3_,5);
          StrBuf_Release();
          Class_SetSlotStringRef();
          StrBuf_Release();
          uStack_14 = 0xffffffff;
          StrBuf_Release();
        }
      }
      FUN_009028e0(local_68);
    }
    cVar2 = FUN_007616f0(local_5c);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar6 + 0x270))(iVar3 + 0x10), cVar2 != '\0')) {
      FUN_004e7010(iVar3 + 0x128);
      Obj_SetFourVec4ById();
      FUN_009028e0(local_5c);
    }
    cVar2 = FUN_007616f0(local_58);
    if ((cVar2 == '\0') || (iVar3 = (**(code **)(*piVar6 + 0x288))(), iVar3 == 0xff)) {
      ExceptionList = local_1c;
      return;
    }
    uVar5 = (**(code **)(*piVar6 + 0x288))();
    FUN_004e8df0(uVar5);
    cVar2 = FUN_004e9f30(&iStack_54);
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    uVar5 = (**(code **)(*piVar6 + 0x288))();
    HandleTable_ResolveIndexed(uVar5);
    piVar6 = local_58;
  }
  else {
    cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    iVar4 = piVar6[0x100];
    cVar2 = *(char *)((int)piVar6 + 0x401);
    cVar1 = *(char *)((int)piVar6 + 0x402);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_007c5550();
    iStack_60 = *(int *)(iVar3 + 0x568);
    local_64 = *(undefined4 *)(iVar3 + 0x56c);
    local_68 = *(undefined4 *)(iVar3 + 0x564);
    if ((((char)iVar4 != '\0') || (cVar2 != '\0')) || (cVar1 != '\0')) {
      cVar2 = FUN_007616f0(local_68);
      if (cVar2 != '\0') {
        Obj_FindAndUpdateEntry(local_68,(double)(float)piVar6[0xf4],0x3fd0000000000000,&uStack_30);
      }
      cVar2 = FUN_007616f0(local_64);
      if (cVar2 != '\0') {
        Obj_FindAndUpdateEntry(local_64,(double)(float)piVar6[0xf4],0x3fd0000000000000,&uStack_30);
      }
    }
    cVar2 = FUN_007616f0(local_68);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x270))(iVar3 + 0x10), cVar2 != '\0'))
    goto LAB_00905991;
    cVar2 = (**(code **)(*piVar6 + 0x274))();
    if (cVar2 == '\0') {
      cVar2 = FUN_004e9f90(piVar6 + 0xe7);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*piVar6 + 0x260))();
        if (((cVar2 != '\0') && (cVar2 = FUN_004e9f30(piVar6 + 0xe7), cVar2 != '\0')) &&
           (*(double *)(DAT_0126deec + 0x30) < *(double *)(piVar6 + 0xfe))) goto LAB_00905976;
      }
      else {
        cVar2 = (**(code **)(*piVar6 + 0x260))();
        if (cVar2 == '\0') {
          FUN_004e7010(piVar6 + 0xe7);
LAB_00905976:
          Obj_SetFourVec4ById();
          goto LAB_0090598a;
        }
      }
    }
    else {
      Obj_SetFourVec4ById();
LAB_0090598a:
      FUN_009028e0(local_68);
    }
LAB_00905991:
    cVar2 = FUN_007616f0(local_64);
    if ((((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar6 + 0x260))(), cVar2 != '\0')) &&
        (cVar2 = (**(code **)(*piVar6 + 0x274))(), cVar2 == '\0')) &&
       ((cVar2 = (**(code **)(*piVar6 + 0x270))(iVar3 + 0x10), cVar2 == '\0' &&
        (cVar2 = FUN_004e9f90(piVar6 + 0xe7), cVar2 != '\0')))) {
      FUN_004e7010(piVar6 + 0xe7);
      Obj_SetFourVec4ById();
      (**(code **)(*piVar6 + 0x25c))(0);
      HandleTable_Lookup();
      HandleTable_ResolvePtr();
      local_58 = (int *)Table_GetEntryIfValidB();
      if (local_58 == (int *)0x0) {
        WString_Assign(&DAT_00f0d35c);
        uStack_14 = 3;
        Class_SetSlotStringRef();
      }
      else {
        local_68 = 0;
        uStack_14 = 0;
        uVar5 = Obf_DecodeFieldValue();
        WString_Assign(uVar5);
        uStack_14._0_1_ = 1;
        WString_Assign(&DAT_00f0d35c);
        puVar7 = &local_5c;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar5 = 0;
        puVar10 = &local_68;
        piVar8 = &local_6c;
        uStack_14._0_1_ = 2;
        piVar9 = local_58;
        FUN_008a3160(piVar8,puVar10,local_58,0,0,0,0,0,0,0,puVar7);
        FUN_008a7c80(piVar8,puVar10,piVar9,uVar5,uVar11,uVar12,uVar13,uVar14,puVar7);
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
        StrBuf_Release();
        Class_SetSlotStringRef();
        StrBuf_Release();
      }
      uStack_14 = 0xffffffff;
      StrBuf_Release();
      FUN_009028e0(local_64);
    }
    cVar2 = FUN_007616f0(iStack_60);
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    cVar2 = FUN_004e9f30(piVar6 + 0xe7);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x274))(), cVar2 != '\0')) {
      cVar2 = FUN_004e9f90(piVar6 + 0xe7);
      if (cVar2 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      cVar2 = (**(code **)(*piVar6 + 0x270))(iVar3 + 0x10);
      if (cVar2 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      FUN_004e7010(piVar6 + 0xe7);
      piVar6 = (int *)iStack_60;
      goto LAB_00905f1d;
    }
    piVar6 = (int *)iStack_60;
  }
LAB_00905f1d:
  Obj_SetFourVec4ById();
  FUN_009028e0(piVar6);
  ExceptionList = local_1c;
  return;
}



// 00906030  FUN_00906030

/* AI guess (low): Unk_Leaf_00906030 - Small leaf, no callees or strings */

void FUN_00906030(void)

{
  if (DAT_0195a16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a16c)(1);
  }
  DAT_0195a16c = (undefined4 *)0x0;
  return;
}



// 00906050  sr::HUDElement::vf0F
// (thunk/external - skipped)

// 00906070  sr::HUDElemental::vf02

void sr::HUDElemental::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined1 auStackY_b8 [128];
  int iVar2;
  
  HUDElement::vf02(param_1,param_2);
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar2 = in_ECX + 0xb0;
    (**(code **)(*param_1 + 0x1c))(iVar2,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,0x10);
    (**(code **)(*param_1 + 0x1c))(auStackY_b8 + 0xa8,4);
    if (0 < iVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}



// 00906120  sr::HUDElemental::ctor_dtor

void sr::HUDElemental::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67326;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0x35] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x36] - in_ECX[0x35]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x35] + iVar3 * 4) + 0x1c))(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x35],DAT_011e86d8);
  }
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 009061f0  sr::HUDElemental::vf15

undefined4 sr::HUDElemental::vf15(void)

{
  return 4;
}



// 00906200  sr::HUDElemental::ctor_dtor

void sr::HUDElemental::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e67358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  ExceptionList = local_c;
  return;
}



// 00906260  sr::HUDElemental::vf00

void sr::HUDElemental::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 009062c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e673a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105b70,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDElemental");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x214,4,&DAT_00f5ead8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00906290;
  DAT_0195a16c = puVar1;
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



// 009063c0  sr::HUDElemental::vf01

void sr::HUDElemental::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_3;
  iStack_14 = DAT_0195a16c;
  piStack_18 = (int *)param_2;
  iStack_1c = 0x9063de;
  iStack_14 = FUN_0048dec0();
  piStack_18 = param_1;
  iStack_1c = 0x9063eb;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_10 = 8;
    iStack_14 = in_ECX + 0xb0;
    piStack_18 = (int *)0x906407;
    (**(code **)(*param_1 + 0x18))();
    piStack_18 = (int *)0x8;
    iStack_1c = in_ECX + 0xb8;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,0x10);
    (**(code **)(*param_1 + 0x18))((int)register0x00000010 + -0xc,4);
    Vec_ReserveDwords(iStack_14);
    piStack_18 = (int *)0x0;
    if (0 < iStack_14) {
      do {
        iStack_1c = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0xd4);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xdc) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xd8) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0xd8),1,&iStack_1c);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0xd8);
          *piVar2 = iStack_1c;
          *(int **)(in_ECX + 0xd8) = piVar2 + 1;
        }
        piStack_18 = (int *)((int)piStack_18 + 1);
      } while ((int)piStack_18 < iStack_14);
    }
  }
  return;
}



// 009064e0  FUN_009064e0

/* AI guess (low): Unk_ClearGlobal_0195a170 - Writes global DAT_0195a170 */

void FUN_009064e0(void)

{
  if (DAT_0195a170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a170)(1);
  }
  DAT_0195a170 = (undefined4 *)0x0;
  return;
}



// 00906500  sr::HUDResurrection::vf0E

void sr::HUDResurrection::vf0E(undefined4 param_1)

{
  int in_ECX;
  
  HUDElement::vf0E(param_1);
  if ((char)param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0x138) = 0;
  }
  return;
}



// 00906540  sr::HUDResurrection::vf02

void sr::HUDResurrection::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int aiStack_48 [3];
  undefined4 uStack_3c;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x906555;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 8;
    piStack_18 = (int *)(in_ECX + 0xb0);
    uStack_1c = 0x906572;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 8;
    iStack_20 = in_ECX + 0xb8;
    uStack_24 = 0x906584;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 8;
    iStack_28 = in_ECX + 0xc0;
    uStack_2c = 0x906596;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 0x10;
    aiStack_38[2] = in_ECX + 0xd0;
    aiStack_38[1] = 0x9065a8;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_38[1] = 0x10;
    aiStack_38[0] = in_ECX + 0xe0;
    uStack_3c = 0x9065ba;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 0x10;
    aiStack_48[2] = in_ECX + 0xf0;
    aiStack_48[1] = 0x9065cc;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_48[1] = 4;
    aiStack_48[0] = in_ECX + 0x100;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = in_ECX + 0x104;
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    if (*(int *)(in_ECX + 0x10c) == 0) {
      aiStack_38[0] = 0;
    }
    else {
      aiStack_38[0] = *(int *)(in_ECX + 0x110) - *(int *)(in_ECX + 0x10c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_38,4);
    if (0 < aiStack_48[2]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_48[2]);
    }
    if (*(int *)(in_ECX + 0x11c) == 0) {
      aiStack_48[2] = 0;
    }
    else {
      aiStack_48[2] = *(int *)(in_ECX + 0x120) - *(int *)(in_ECX + 0x11c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_48 + 2,4);
    iVar1 = 0;
    if (0 < aiStack_48[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_48[0]);
    }
    if (*(int *)(in_ECX + 300) == 0) {
      aiStack_48[0] = 0;
    }
    else {
      aiStack_48[0] = *(int *)(in_ECX + 0x130) - *(int *)(in_ECX + 300) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_48,4);
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}



// 009066f0  sr::HUDResurrection::ctor_dtor

void sr::HUDResurrection::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e673f2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  if (in_ECX[0x43] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x44] - in_ECX[0x43]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x43] + iVar3 * 4) + 0x1c))(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x47] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x48] - in_ECX[0x47]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x47] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x4b] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x4c] - in_ECX[0x4b]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x4b] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x4b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4b],DAT_011e86d8);
  }
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  if (in_ECX[0x47] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x47],DAT_011e86d8);
  }
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  if (in_ECX[0x43] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x43],DAT_011e86d8);
  }
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00906890  sr::HUDResurrection::vf15

undefined4 sr::HUDResurrection::vf15(void)

{
  return 0xb;
}



// 009068a0  sr::HUDResurrection::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDResurrection::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e67434;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  *(undefined8 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)(in_ECX + 0x52) = 1;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x3c] = DAT_019420d0;
  in_ECX[0x3d] = DAT_019420d4;
  in_ECX[0x3e] = DAT_019420d8;
  in_ECX[0x3f] = DAT_019420dc;
  ExceptionList = local_c;
  return;
}



// 009069c0  sr::HUDResurrection::vf00

void sr::HUDResurrection::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00906a20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105b94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDResurrection");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x210,5,&DAT_00f5eb64);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_009069f0;
  DAT_0195a170 = puVar1;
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



// 00906b20  sr::HUDResurrection::vf0F

void sr::HUDResurrection::vf0F(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_d2 [14];
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  int local_b8;
  int local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_8c [4];
  float fStack_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  int *local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e674a6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(auStack_d2 + -0xe));
  if (*(char *)(in_ECX + 0xc) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (*(double *)(in_ECX + 0x140) == 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x140));
  }
  fVar7 = *(float *)(in_ECX + 0x138);
  *(undefined8 *)(in_ECX + 0x140) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (fVar7 <= 0.0) {
    if ((fVar7 != 0.0) || (fVar7 = *(float *)(in_ECX + 0x100), fVar7 <= 0.0)) goto LAB_00906bf8;
    *(bool *)(in_ECX + 0x148) = *(char *)(in_ECX + 0x148) == '\0';
  }
  else {
    fVar7 = fVar7 - fVar8;
    *(float *)(in_ECX + 0x138) = fVar7;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
  }
  *(float *)(in_ECX + 0x138) = fVar7;
LAB_00906bf8:
  iVar2 = Table_LookupByHandle_C();
  if (((iVar2 != 0) && (iVar2 = HandleTable_ResolvePtr(), iVar2 != 0)) &&
     (local_64 = iVar2, local_68 = FUN_007d5fb0(), local_68 != 0)) {
    iVar3 = Handle_ResolveObject();
    local_80 = *(float *)(iVar3 + 0xb4);
    local_7c = *(float *)(iVar3 + 0xb8);
    local_78 = *(float *)(iVar3 + 0xbc);
    local_74 = FUN_006bb330();
    local_84 = DAT_01942c18;
    local_70 = DAT_0127905c;
    local_b4 = 0;
    local_b8 = 0;
    local_14 = 0;
    w_EnterCriticalSection();
    if (local_b4 != *(int *)(local_b8 + 4)) {
      do {
        iVar3 = Handle_ResolveSelfPtr();
        if (((iVar3 != 0) && (cVar1 = Tree_IsAncestorOf(), cVar1 != '\0')) &&
           ((iVar3 != iVar2 &&
            ((iVar4 = Table_GetEntryIfValidB(), iVar4 == 0 ||
             (cVar1 = (**(code **)(*local_70 + 0x6c))(), cVar1 == '\0')))))) {
          HandleTable_ResolveE();
          cVar1 = Anim_IsGroundedState();
          if (((cVar1 != '\0') ||
              ((*(char *)(iVar3 + 0x2d8) != '\0' && (*(char *)(in_ECX + 0x148) != '\0')))) &&
             (*(char *)(iVar3 + 0x989) == '\0')) {
            iVar4 = Handle_ResolveObject();
            fStack_58 = *(float *)(iVar4 + 0xb4) - local_80;
            fStack_54 = *(float *)(iVar4 + 0xb8) - local_7c;
            fStack_50 = *(float *)(iVar4 + 0xbc) - local_78;
            fVar6 = (float10)w__CIsqrt();
            fStack_98 = (float)fVar6;
            if (((*(float *)(in_ECX + 0x104) == 0.0) || (fStack_98 <= *(float *)(in_ECX + 0x104)))
               && (cVar1 = FUN_004e9f90(), cVar1 != '\0')) {
              Pos_QueryPlayerPosition(auStack_40,0);
              iVar4 = Bounds_ExpandFromVertex(auStack_40,auStack_2c,&uStack_4c);
              if ((iVar4 != 0) && (iStack_6c = Table_GetEntryIfValidB(), iStack_6c != 0)) {
                cVar1 = Anim_IsGroundedState();
                if (cVar1 == '\0') {
                  cVar1 = FUN_00867540(iVar3,iVar2,0);
                  if (cVar1 == '\0') {
                    uStack_b0 = *(undefined4 *)(in_ECX + 0xe0);
                    uStack_ac = *(undefined4 *)(in_ECX + 0xe4);
                    uStack_a8 = *(undefined4 *)(in_ECX + 0xe8);
                    uStack_a4 = *(undefined4 *)(in_ECX + 0xec);
                  }
                  else {
                    uStack_b0 = *(undefined4 *)(in_ECX + 0xf0);
                    uStack_ac = *(undefined4 *)(in_ECX + 0xf4);
                    uStack_a8 = *(undefined4 *)(in_ECX + 0xf8);
                    uStack_a4 = *(undefined4 *)(in_ECX + 0xfc);
                  }
                }
                else {
                  uStack_b0 = *(undefined4 *)(in_ECX + 0xd0);
                  uStack_ac = *(undefined4 *)(in_ECX + 0xd4);
                  uStack_a8 = *(undefined4 *)(in_ECX + 0xd8);
                  uStack_a4 = *(undefined4 *)(in_ECX + 0xdc);
                }
                uStack_60 = uStack_4c;
                uStack_5c = uStack_48;
                pfVar5 = (float *)Viewport_ConvertNdcToScreen(auStack_34,&uStack_60);
                fStack_94 = *pfVar5;
                fStack_90 = pfVar5[1];
                fStack_c4 = *(float *)(in_ECX + 0xb8) + fStack_94;
                fStack_c0 = *(float *)(in_ECX + 0xbc) + fStack_90;
                iVar2 = Vec4_Count();
                iVar3 = 0;
                if (0 < iVar2) {
                  do {
                    FUN_008fdd00(&fStack_c4,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < iVar2);
                }
                fStack_c4 = *(float *)(in_ECX + 0xb0) + fStack_94;
                fStack_c0 = *(float *)(in_ECX + 0xb4) + fStack_90;
                uStack_bc = 0;
                local_14._0_1_ = 1;
                FormatWideStringAlloc(&uStack_bc,L"%.1fm",(double)fStack_98);
                Motion_GetScaledVelocity(2,&uStack_bc,auStack_8c,0x3f800000);
                fStack_c0 = fStack_c0 - fStack_88;
                FUN_0078d000(2,&fStack_c4,&uStack_bc,&uStack_b0,0,0x3f800000);
                iVar2 = iStack_6c + 0x224;
                Motion_GetScaledVelocity(2,iVar2,auStack_8c,0x3f800000);
                fStack_c0 = fStack_c0 - (fStack_88 - 4.0);
                FUN_0078d000(2,&fStack_c4,iVar2,&uStack_b0,0,0x3f800000);
                local_14 = (uint)local_14._1_3_ << 8;
                StrBuf_Release();
                iVar2 = local_64;
              }
            }
          }
        }
        Tree_IterNext();
      } while (local_b4 != *(int *)(local_b8 + 4));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_b8 + 0xc));
  }
  ExceptionList = local_1c;
  return;
}



// 009071a0  sr::HUDResurrection::vf01

void sr::HUDResurrection::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint **ppuVar5;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_1c = param_3;
  iStack_20 = DAT_0195a170;
  puStack_24 = param_2;
  iStack_28 = 0x9071c2;
  iStack_20 = FUN_0048dec0();
  puStack_24 = (uint *)param_1;
  iStack_28 = 0x9071cf;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_1c = 8;
    iStack_20 = in_ECX + 0xb0;
    puStack_24 = (uint *)0x9071eb;
    (**(code **)(*param_1 + 0x18))();
    puStack_24 = (uint *)0x8;
    iStack_28 = in_ECX + 0xb8;
    uStack_2c = 0x9071fd;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 8;
    iStack_30 = in_ECX + 0xc0;
    uStack_34 = 0x90720f;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 0x10;
    iStack_38 = in_ECX + 0xd0;
    iStack_3c = 0x907221;
    (**(code **)(*param_1 + 0x18))();
    iStack_3c = 0x10;
    puStack_40 = (uint *)(in_ECX + 0xe0);
    iStack_44 = 0x907233;
    (**(code **)(*param_1 + 0x18))();
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      iStack_44 = 0x10;
      iStack_48 = in_ECX + 0xf0;
      uStack_4c = 0x907253;
      (**(code **)(*param_1 + 0x18))();
    }
    iStack_44 = 4;
    iStack_48 = in_ECX + 0x100;
    uStack_4c = 0x907265;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0x104;
    (**(code **)(*param_1 + 0x18))();
    ppuVar5 = &puStack_40;
    (**(code **)(*param_1 + 0x18))(ppuVar5,4);
    Vec_ReserveDwords(iStack_48);
    iStack_3c = 0;
    if (0 < iStack_48) {
      do {
        iStack_44 = Serial_CreateObjectFromClass(param_1,uStack_34,4,DAT_01957920);
        iVar4 = *(int *)(in_ECX + 0x10c);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x114) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x110) - iVar4 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x110),1,&iStack_44);
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x110);
          *piVar1 = iStack_44;
          *(int **)(in_ECX + 0x110) = piVar1 + 1;
        }
        iStack_3c = iStack_3c + 1;
      } while (iStack_3c < iStack_48);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_48,4);
    Vec_ReserveDwords(iStack_50);
    iStack_44 = 0;
    if (0 < iStack_50) {
      do {
        uStack_4c = Serial_CreateObjectFromClass(param_1,iStack_3c,4,DAT_01957920);
        iVar4 = *(int *)(in_ECX + 0x11c);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x124) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x120) - iVar4 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x120),1,&uStack_4c);
        }
        else {
          puVar2 = *(undefined4 **)(in_ECX + 0x120);
          *puVar2 = uStack_4c;
          *(undefined4 **)(in_ECX + 0x120) = puVar2 + 1;
        }
        iStack_44 = iStack_44 + 1;
      } while (iStack_44 < iStack_50);
    }
    if (0x3fffff < (*puStack_40 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(&iStack_50,4);
      Vec_ReserveDwords(ppuVar5);
      iVar4 = 0;
      if (0 < (int)ppuVar5) {
        do {
          iStack_48 = Serial_CreateObjectFromClass(param_1,iStack_44,4,DAT_01957920);
          iVar3 = *(int *)(in_ECX + 300);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x134) - iVar3 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x130) - iVar3 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x130),1,&iStack_48);
          }
          else {
            piVar1 = *(int **)(in_ECX + 0x130);
            *piVar1 = iStack_48;
            *(int **)(in_ECX + 0x130) = piVar1 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)ppuVar5);
      }
    }
  }
  return;
}



// 009074b0  Global_ReleaseSingletonI

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonI(void)

{
  if (DAT_0195a174 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a174)(1);
  }
  DAT_0195a174 = (undefined4 *)0x0;
  return;
}



// 00907520  sr::HUDTextContainer::vf15

undefined4 sr::HUDTextContainer::vf15(void)

{
  return 0x10;
}



// 009075a0  Obj_ClearFlagLocked

/* AI name (med): under critical section, clears flag set to one */

void Obj_ClearFlagLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
  if (*(int *)**(undefined4 **)(in_ECX + 0xd0) == 1) {
    *(int *)**(undefined4 **)(in_ECX + 0xd0) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
  return;
}



// 00907670  RefPtr_CopyAssign

/* AI name (med): Copy-assigns refcounted object with interlocked counts */

void RefPtr_CopyAssign(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[1];
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined8 *)(in_ECX + 2) = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(in_ECX + 6) = *(undefined8 *)(param_1 + 6);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  *(undefined8 *)(in_ECX + 0xc) = *(undefined8 *)(param_1 + 0xc);
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  return;
}



// 00907710  FUN_00907710

/* AI guess (low): Globals_InitVecPair - zeroes fields and copies global init values */

void FUN_00907710(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined8 *)(in_ECX + 2) = 0;
  *in_ECX = 0;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[8] = DAT_01942be0;
  in_ECX[9] = DAT_01942be4;
  in_ECX[10] = DAT_01942be8;
  in_ECX[0xb] = DAT_01942bec;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[0x10] = DAT_01942be0;
  in_ECX[0x11] = DAT_01942be4;
  in_ECX[0x12] = DAT_01942be8;
  in_ECX[0x13] = DAT_01942bec;
  return;
}



// 00907800  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e674f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105bbc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDTextContainer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1c9,4,&DAT_00f5ebf0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00907530;
  DAT_0195a174 = puVar1;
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



// 00907900  Ptr_ReleaseRefCounted

/* AI name (med): Releases refcounted member pointer, frees on zero */

void Ptr_ReleaseRefCounted(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00907930  sr::HUDTextContainer::vf02

void sr::HUDTextContainer::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  HUDElement::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
  }
  return;
}



// 009079c0  SmartPtr_Dtor

/* AI name (med): releases refcount and optional scalar free */

void SmartPtr_Dtor(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00907a10  sr::HUDTextContainer::vf0F

void sr::HUDTextContainer::vf0F(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int in_ECX;
  int iVar9;
  float fVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 local_50;
  float local_4c;
  undefined1 local_48 [4];
  float local_44;
  undefined4 local_40;
  float local_3c;
  double local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  *(undefined8 *)(in_ECX + 200) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (*(char *)(in_ECX + 0xc) != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
    iVar9 = 0;
    if (0 < *(int *)(in_ECX + 0xbc)) {
      do {
        RefPtr_CopyAssign(*(undefined4 *)(*(int *)(in_ECX + 0xd0) + iVar9 * 4));
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(in_ECX + 0xbc));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd8));
    FUN_0079d120(&local_40);
    iVar9 = 0;
    local_50 = local_40;
    local_4c = local_3c;
    if (0 < *(int *)(in_ECX + 0xbc)) {
      do {
        piVar8 = (int *)(iVar9 * 0x50 + *(int *)(in_ECX + 0xd4));
        if (*piVar8 == 0) {
          if ((iVar9 == 0) && (cVar7 = Str_IsBlankWide(), cVar7 == '\0')) {
            uVar12 = *(undefined4 *)(in_ECX + 0xb4);
            goto LAB_00907af2;
          }
          goto LAB_00907e1e;
        }
        local_38 = *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar8 + 2);
        if (*(double *)(piVar8 + 0xc) <= 0.0) {
          local_24 = (float)piVar8[0xb];
          local_30 = (float)piVar8[8];
          local_2c = (float)piVar8[9];
          local_28 = (float)piVar8[10];
          goto code_r0x00907dc5;
        }
        local_1c = (float)piVar8[9];
        fVar10 = (float)piVar8[0x10];
        fVar1 = (float)piVar8[0x11];
        fVar2 = (float)piVar8[0x12];
        fVar3 = (float)piVar8[0x13];
        fVar4 = (float)piVar8[8];
        local_18 = (float)piVar8[10];
        local_14 = (float)piVar8[0xb];
        dVar11 = (*(double *)(DAT_0126deec + 0x30) - *(double *)(piVar8 + 4)) /
                 *(double *)(piVar8 + 0xc);
        fVar5 = ((float)dVar11 - (float)(int)dVar11) * 4.0;
        switch((int)fVar5) {
        case 0:
          local_24 = local_14;
          local_30 = fVar4;
          local_2c = local_1c;
          local_28 = local_18;
          break;
        case 1:
          fVar5 = fVar5 - 1.0;
          fVar6 = 1.0 - fVar5;
          local_24 = fVar6 * local_14 + fVar3 * fVar5;
          local_30 = fVar6 * fVar4 + fVar5 * fVar10;
          local_2c = fVar6 * local_1c + fVar1 * fVar5;
          local_28 = local_18 * fVar6 + fVar2 * fVar5;
          break;
        case 2:
          local_30 = fVar10;
          local_2c = fVar1;
          local_28 = fVar2;
          local_24 = fVar3;
          goto LAB_00907dcb;
        case 3:
          fVar5 = (3.0 - fVar5) + 1.0;
          fVar6 = 1.0 - fVar5;
          local_24 = fVar6 * local_14 + fVar5 * fVar3;
          local_30 = fVar6 * fVar4 + fVar5 * fVar10;
          local_2c = fVar6 * local_1c + fVar1 * fVar5;
          local_28 = fVar6 * local_18 + fVar2 * fVar5;
          break;
        default:
          goto LAB_00907dcb;
        }
code_r0x00907dc5:
LAB_00907dcb:
        if ((*piVar8 == 2) || (*(int *)(in_ECX + 0xb0) == 2)) {
          dVar11 = *(double *)(piVar8 + 6);
          if (local_38 <= (double)*(float *)(in_ECX + 0xc4) + dVar11) {
            if (dVar11 < local_38) {
              local_24 = (1.0 - (float)((local_38 - dVar11) / (double)*(float *)(in_ECX + 0xc4))) *
                         local_24;
            }
            goto LAB_00907e87;
          }
        }
        else {
          if (*piVar8 == 1) {
            if (*(int *)(in_ECX + 0xb0) == 3) {
              if (0.001 < local_38) goto LAB_00907e1e;
              goto LAB_00907e87;
            }
            if (local_38 <= 0.1) goto LAB_00907e87;
            uVar12 = *(undefined4 *)(in_ECX + 0xb4);
LAB_00907af2:
            Motion_GetScaledVelocity(uVar12,piVar8 + 1,local_48,0x3f800000);
LAB_00907afa:
            fVar10 = local_4c;
            local_4c = local_44;
          }
          else {
LAB_00907e87:
            Motion_GetScaledVelocity(*(undefined4 *)(in_ECX + 0xb4),piVar8 + 1,local_48,0x3f800000);
            if ((*(int *)(in_ECX + 0xb0) == 1) || (*(int *)(in_ECX + 0xb0) == 2)) {
              uVar12 = 2;
            }
            else {
              uVar12 = 0;
            }
            FUN_0078d000(*(undefined4 *)(in_ECX + 0xb4),&local_50,piVar8 + 1,&local_30,uVar12,
                         0x3f800000);
            if (*(int *)(in_ECX + 0xb0) != 3) goto LAB_00907afa;
            if (1.0 < local_44) {
              *(float *)(in_ECX + 0xf0) = local_44;
            }
            fVar10 = *(float *)(in_ECX + 0xf0);
          }
          local_4c = fVar10 + local_4c;
        }
LAB_00907e1e:
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(in_ECX + 0xbc));
    }
  }
  return;
}



// 00907f30  sr::HUDTextContainer::vf01

void sr::HUDTextContainer::vf01(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  undefined **ppuStack_24;
  undefined **appuStack_20 [2];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6751b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(appuStack_18 + -7);
  ExceptionList = &local_c;
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_0195a174);
  HUDElement::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,4,uVar1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    puVar4 = (uint *)(in_ECX + 0xbc);
    (**(code **)(*param_1 + 0x18))(puVar4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    iVar3 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)*puVar4 * 4) |
                       -(uint)((int)((ulonglong)*puVar4 * 4 >> 0x20) != 0),DAT_011e86d8);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&ppuStack_24,&PTR_s_bad_allocation_01105bbc,1);
      ppuStack_24 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_24,(ThrowInfo *)&DAT_01050758);
    }
    iVar6 = 0;
    *(int *)(in_ECX + 0xd0) = iVar3;
    if (0 < (int)*puVar4) {
      do {
        iVar3 = Mem_AllocWithTlsHeap(0x50,DAT_011e86d8);
        if (iVar3 == 0) {
          std::exception::exception((exception *)&ppuStack_24,&PTR_s_bad_allocation_01105bbc,1);
          ppuStack_24 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_24,(ThrowInfo *)&DAT_01050758);
        }
        uVar2 = FUN_00907710();
        *(undefined4 *)(*(int *)(in_ECX + 0xd0) + iVar6 * 4) = uVar2;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)*puVar4);
    }
    uVar1 = *puVar4;
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x50 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x50);
    puVar4 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,DAT_011e86d8);
    if (puVar4 == (uint *)0x0) {
      std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01105bbc,1);
      appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 0;
    *puVar4 = uVar1;
    _eh_vector_constructor_iterator_(puVar4 + 4,0x50,uVar1,FUN_00907710,Ptr_ReleaseRefCounted);
    *(uint **)(in_ECX + 0xd4) = puVar4 + 4;
  }
  ExceptionList = local_c;
  return;
}



// 009081c0  sr::HUDTextContainer::ctor_dtor

void sr::HUDTextContainer::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67548;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar4 = 0;
  local_4 = 0;
  if (in_ECX[0x34] == 0) {
    pvVar2 = (void *)in_ECX[0x35];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x50,*(int *)((int)pvVar2 + -0x10),Ptr_ReleaseRefCounted);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar2 + -0x10,DAT_011e86d8);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x36));
    local_4 = 0xffffffff;
    HUDElement::ctor_dtor();
    ExceptionList = local_c;
    return;
  }
  if (0 < (int)in_ECX[0x2f]) {
    do {
      iVar1 = *(int *)(in_ECX[0x34] + iVar4 * 4);
      if (iVar1 != 0) {
        if ((*(int *)(iVar1 + 4) == 0) ||
           (LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar1 + 4) + -4)), LVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(iVar1 + 4) + -4,DAT_011e86d8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)in_ECX[0x2f]);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x34],DAT_011e86d8);
}



// 009082d0  Events_InsertSortedEntry

/* AI name (med): Updates queued event entry under lock, sorts with qsort */

void Events_InsertSortedEntry
               (int *param_1,int *param_2,int *param_3,undefined8 param_4,char param_5,
               double param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  char cVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xd8);
  EnterCriticalSection(lpCriticalSection);
  iVar5 = *(int *)(in_ECX + 0xbc) + -1;
  if (((*(int *)(in_ECX + 0xb0) != 3) && (piVar1 = (int *)**(int **)(in_ECX + 0xd0), *piVar1 == 1))
     && ((param_5 != '\0' ||
         (0.10000000149011612 < *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar1 + 2))))) {
    cVar3 = Ustr_Compare(param_1,piVar1[1]);
    if (cVar3 == '\0') {
      *(undefined8 *)(**(int **)(in_ECX + 0xd0) + 8) = *(undefined8 *)(DAT_0126deec + 0x30);
      iVar5 = **(int **)(in_ECX + 0xd0);
      *(int *)(iVar5 + 0x20) = *param_2;
      *(int *)(iVar5 + 0x24) = param_2[1];
      *(int *)(iVar5 + 0x28) = param_2[2];
      *(int *)(iVar5 + 0x2c) = param_2[3];
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    iVar5 = 0;
  }
  piVar1 = *(int **)(*(int *)(in_ECX + 0xd0) + iVar5 * 4);
  piVar1[8] = *param_2;
  piVar1[9] = param_2[1];
  piVar1[10] = param_2[2];
  piVar1[0xb] = param_2[3];
  if (piVar1[1] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[1] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar1[1] + -4,DAT_011e86d8);
    }
  }
  iVar2 = *param_1;
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined8 *)(piVar1 + 2) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (param_6 < 0.0) {
    param_6 = (double)*(float *)(in_ECX + 0xc0);
  }
  *(double *)(piVar1 + 6) = param_6;
  *piVar1 = 2 - (uint)(param_5 != '\0');
  piVar1[0x10] = *param_3;
  piVar1[0x11] = param_3[1];
  piVar1[0x12] = param_3[2];
  piVar1[0x13] = param_3[3];
  *(undefined8 *)(piVar1 + 0xc) = param_4;
  if (iVar5 != 0) {
    qsort(*(void **)(in_ECX + 0xd0),*(size_t *)(in_ECX + 0xbc),4,(_PtFuncCompare *)&LAB_009075d0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00908490  Wrap_Forward009082d0

/* AI name (high): forwards to helper with constant double argument */

void Wrap_Forward009082d0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  Events_InsertSortedEntry(param_1,param_2,param_2,0xbff0000000000000,param_3,param_4);
  return;
}



// 009084c0  FUN_009084c0

/* AI guess (low): Thunk_CallWithDefaultScale - calls helper then FUN_009082d0 with -1.0 scale */

void FUN_009084c0(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Get_IndexedEntryAddr();
  Events_InsertSortedEntry(param_1,uVar1,uVar1,0xbff0000000000000,param_2,param_3);
  return;
}



// 00908500  sr::HUDTextContainer::vf00

void sr::HUDTextContainer::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00908530  Global_ReleaseSingleton_0195a178

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_0195a178(void)

{
  if (DAT_0195a178 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a178)(1);
  }
  DAT_0195a178 = (undefined4 *)0x0;
  return;
}



// 00908550  sr::HUDCinema::vf0E

void sr::HUDCinema::vf0E(undefined4 param_1)

{
  int in_ECX;
  
  HUDElement::vf0E(param_1);
  if ((char)param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  return;
}



// 00908580  FUN_00908580

/* AI guess (low): Obj_InitFieldBlock0xD0 - Stores six init fields at offsets 0xD0-0xE8 */

void FUN_00908580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_3;
  *(undefined4 *)(in_ECX + 0xdc) = param_4;
  *(undefined4 *)(in_ECX + 0xe0) = param_5;
  *(undefined4 *)(in_ECX + 0xe4) = param_6;
  *(undefined4 *)(in_ECX + 0xd0) = param_1;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}



// 009085f0  FUN_009085f0

/* AI guess (low): Obj_CheckCountSetState3 - compares count with limit, sets state to three */

uint FUN_009085f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd4);
  if (((int)uVar1 < 0) || ((int)uVar1 <= *(int *)(in_ECX + 0xe8))) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)(in_ECX + 0xec) != 3) {
    *(undefined4 *)(in_ECX + 0xec) = 3;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  return 1;
}



// 00908630  Obj_InitDefaultFields

/* AI name (med): sets nine default fields from arguments */

void Obj_InitDefaultFields
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_2;
  *(undefined4 *)(in_ECX + 0xdc) = param_3;
  *(undefined4 *)(in_ECX + 0xd0) = param_1;
  *(undefined4 *)(in_ECX + 0xd4) = param_1;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = param_4;
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  return;
}



// 009086a0  FUN_009086a0

/* AI guess (low): Class_SetVec4Field0xC0 - copies four dwords into fields */

void FUN_009086a0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  return;
}



// 009086d0  sr::HUDCinema::vf02

void sr::HUDCinema::vf02(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_2;
  HUDElement::vf02(param_1,param_2);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0xb4) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 0xb8) - *(int *)(in_ECX + 0xb4) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    if (0 < unaff_retaddr) {
      do {
        Serialize_WriteRange(param_1,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
  }
  return;
}



// 00908750  sr::HUDCinema::vf0F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDCinema::vf0F(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  float fVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) != '\0') {
    if (*(double *)(in_ECX + 0xf8) == 0.0) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xf8));
    }
    *(undefined8 *)(in_ECX + 0xf8) = *(undefined8 *)(DAT_0126deec + 0x30);
    if (0.0 < *(float *)(in_ECX + 0xf0)) {
      fVar4 = *(float *)(in_ECX + 0xf0) - fVar4;
      *(float *)(in_ECX + 0xf0) = fVar4;
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      *(float *)(in_ECX + 0xf0) = fVar4;
    }
    local_28 = 0;
    local_24 = 0;
    FUN_0078bf50(&local_28,*(int *)(in_ECX + 0x18) + 0x474,in_ECX + 0xc0);
    if (-1 < *(int *)(in_ECX + 0xe8)) {
      if ((_DAT_01279b00 & 1) == 0) {
        _DAT_01279b00 = _DAT_01279b00 | 1;
        DAT_01279af0 = 0x3f800000;
        DAT_01279af4 = 0x3f800000;
        DAT_01279af8 = 0x3f800000;
        DAT_01279afc = 0x3f800000;
      }
      local_20._4_4_ = DAT_01279af4;
      local_20._0_4_ = DAT_01279af0;
      local_20._8_4_ = DAT_01279af8;
      local_20._12_4_ = DAT_01279afc;
      puVar3 = (undefined1 *)0x0;
      if (*(int *)(in_ECX + 0xec) != 5) {
        do {
          if (puVar3 != (undefined1 *)0x0) goto LAB_009089ef;
          switch(*(undefined4 *)(in_ECX + 0xec)) {
          case 0:
            *(undefined4 *)(in_ECX + 0xec) = 1;
            *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0xd8);
            break;
          case 1:
            if (*(float *)(in_ECX + 0xf0) != 0.0) {
              fVar4 = *(float *)(in_ECX + 0xf0) / *(float *)(in_ECX + 0xd8);
              fVar1 = 1.0 - fVar4;
              fVar4 = fVar4 * 0.0;
              goto LAB_009089c9;
            }
LAB_009088c1:
            *(undefined4 *)(in_ECX + 0xec) = 2;
            *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0xdc);
            break;
          case 2:
            if (*(float *)(in_ECX + 0xf0) != 0.0) goto LAB_009089d7;
            if (*(int *)(in_ECX + 0xe8) < *(int *)(in_ECX + 0xd4)) {
              *(undefined4 *)(in_ECX + 0xec) = 3;
              *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0xe0);
            }
            else {
              *(undefined4 *)(in_ECX + 0xec) = 4;
              *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0xe4);
            }
            break;
          case 3:
            fVar4 = *(float *)(in_ECX + 0xf0);
            if (fVar4 == 0.0) {
              *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0xe8) + 1;
              goto LAB_009088c1;
            }
            fVar1 = *(float *)(in_ECX + 0xd8);
LAB_009089a7:
            fVar4 = fVar4 / fVar1;
            fVar1 = (1.0 - fVar4) * 0.0;
LAB_009089c9:
            local_20._12_4_ = fVar1 + fVar4;
LAB_009089d7:
            puVar3 = local_20;
            break;
          case 4:
            fVar4 = *(float *)(in_ECX + 0xf0);
            if (fVar4 != 0.0) {
              fVar1 = *(float *)(in_ECX + 0xe4);
              goto LAB_009089a7;
            }
            *(undefined4 *)(in_ECX + 0xec) = 5;
            puVar3 = (undefined1 *)0x0;
          }
        } while (*(int *)(in_ECX + 0xec) != 5);
        if (puVar3 != (undefined1 *)0x0) {
LAB_009089ef:
          FUN_0079d120(&local_28);
          FUN_00789fc0(&local_28,&DAT_01102150,puVar3,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000)
          ;
          if (*(int *)(in_ECX + 0xec) == 3) {
            uVar2 = *(undefined4 *)(in_ECX + 0x18);
            *(float *)(puVar3 + 0xc) = 1.0 - *(float *)(puVar3 + 0xc);
            FUN_00789fc0(&local_28,&DAT_01102150,puVar3,1,1,uVar2,0xbf800000);
          }
        }
      }
    }
  }
  return;
}



// 00908aa0  sr::HUDCinema::ctor_dtor

void sr::HUDCinema::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67586;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0x2d] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x2e] - in_ECX[0x2d]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x2d] + iVar3 * 4) + 0x1c))(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2d],DAT_011e86d8);
  }
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00908b70  sr::HUDCinema::vf15

undefined4 sr::HUDCinema::vf15(void)

{
  return 2;
}



// 00908b80  sr::HUDCinema::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDCinema::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e675b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  if ((_DAT_01942c30 & 1) == 0) {
    _DAT_01942c30 = _DAT_01942c30 | 1;
    DAT_01942c20 = 0;
    DAT_01942c24 = 0;
    DAT_01942c28 = 0;
    DAT_01942c2c = 0;
  }
  in_ECX[0x30] = DAT_01942c20;
  in_ECX[0x31] = DAT_01942c24;
  in_ECX[0x32] = DAT_01942c28;
  in_ECX[0x33] = DAT_01942c2c;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x34] = 0xffffffff;
  in_ECX[0x35] = 0xffffffff;
  in_ECX[0x3a] = 0xffffffff;
  *(undefined8 *)(in_ECX + 0x3e) = 0;
  ExceptionList = local_c;
  return;
}



// 00908cb0  sr::HUDCinema::vf00

void sr::HUDCinema::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00908d10  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67604;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105be4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDCinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1c7,4,&DAT_00f5ec84);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00908ce0;
  DAT_0195a178 = puVar1;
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



// 00908e10  sr::HUDCinema::vf01

void sr::HUDCinema::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int unaff_EBP;
  int iVar5;
  int local_4;
  
  iVar3 = param_3;
  iVar5 = param_3;
  local_4 = in_ECX;
  uVar4 = FUN_0048dec0(param_2,DAT_0195a178);
  HUDElement::vf01(param_1,uVar4,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(&param_3,4);
    Vec_ReserveDwords(param_1);
    iVar5 = 0;
    if (0 < (int)param_1) {
      do {
        local_4 = Serial_CreateObjectFromClass(param_1,iVar3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0xb4);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xbc) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xb8) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0xb8),1,&local_4);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0xb8);
          *piVar2 = local_4;
          *(int **)(in_ECX + 0xb8) = piVar2 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_1);
      in_ECX = unaff_EBP;
    }
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// 00908f10  FUN_00908f10

/* AI guess (low): Unk_Empty_00908f10 - Tiny body, no callees */

void FUN_00908f10(void)

{
  if (DAT_0195a17c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a17c)(1);
  }
  DAT_0195a17c = (undefined4 *)0x0;
  return;
}



// 00908f40  sr::HUDHologram::vf02

void sr::HUDHologram::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int aiStack_48 [5];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x908f55;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 0x10;
    piStack_18 = (int *)(in_ECX + 0xb0);
    uStack_1c = 0x908f72;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 8;
    iStack_20 = in_ECX + 0xc0;
    uStack_24 = 0x908f84;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 8;
    iStack_28 = in_ECX + 200;
    uStack_2c = 0x908f96;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 8;
    iStack_30 = in_ECX + 0xd0;
    uStack_34 = 0x908fa8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 8;
    aiStack_48[4] = in_ECX + 0xd8;
    aiStack_48[3] = 0x908fba;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_48[3] = 8;
    aiStack_48[2] = in_ECX + 0xe0;
    aiStack_48[1] = 0x908fcc;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_48[1] = 4;
    aiStack_48[0] = in_ECX + 0xe8;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = in_ECX + 0xec;
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,4);
    if (*(int *)(in_ECX + 0xf8) == 0) {
      aiStack_48[2] = 0;
    }
    else {
      aiStack_48[2] = *(int *)(in_ECX + 0xfc) - *(int *)(in_ECX + 0xf8) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_48 + 2,4);
    if (0 < aiStack_48[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_48[0]);
    }
    if (*(int *)(in_ECX + 0x108) == 0) {
      aiStack_48[0] = 0;
    }
    else {
      aiStack_48[0] = *(int *)(in_ECX + 0x10c) - *(int *)(in_ECX + 0x108) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_48,4);
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}



// 009090b0  sr::HUDHologram::vf0F

void sr::HUDHologram::vf0F(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  float local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67628;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(local_40 + -0x2c));
  if (*(char *)(in_ECX + 0xc) != '\0') {
    iVar2 = Table_LookupByHandle_C();
    if (iVar2 != 0) {
      iVar2 = HandleTable_ResolvePtr();
      if (iVar2 != 0) {
        iVar2 = FUN_007d5e30(0xd);
        if (iVar2 != 0) {
          cVar1 = Tree_IsAncestorOf(DAT_01959cb4);
          if (cVar1 != '\0') {
            iVar3 = Registry_GetValueByKeyD();
            local_5c = FUN_006bb330(0);
            if (*(char *)(iVar3 + 200) != '\0') {
              local_58 = *(float *)(iVar2 + 0x80);
              Obj_GetPosition(local_24);
              if (0.0 < local_58) {
                iVar2 = Bounds_ExpandFromVertex(local_24,local_18,&local_30);
                if (iVar2 != 0) {
                  local_5c = 0;
                  local_4 = 0;
                  FormatWideStringAlloc
                            (&local_5c,L"%d\'%d",(int)local_58,
                             (int)((local_58 - (float)(int)local_58) * 10.0));
                  local_48 = local_30;
                  local_44 = local_2c;
                  pfVar4 = (float *)Viewport_ConvertNdcToScreen(local_38,&local_48);
                  local_58 = *pfVar4;
                  local_54 = pfVar4[1];
                  local_50 = *(float *)(in_ECX + 0xc0) + local_58;
                  local_4c = *(float *)(in_ECX + 0xc4) + local_54;
                  iVar2 = Vec4_Count();
                  iVar3 = 0;
                  if (0 < iVar2) {
                    do {
                      FUN_008fdd00(&local_50,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
                      iVar3 = iVar3 + 1;
                    } while (iVar3 < iVar2);
                  }
                  local_50 = *(float *)(in_ECX + 0xd0) + local_58;
                  local_4c = *(float *)(in_ECX + 0xd4) + local_54;
                  Motion_GetScaledVelocity(1,&local_5c,local_40,0x3f800000);
                  local_4c = local_4c - local_3c;
                  FUN_0078d000(1,&local_50,&local_5c,in_ECX + 0xb0,0,0x3f800000);
                  StrBuf_Release();
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00909360  sr::HUDHologram::ctor_dtor

void sr::HUDHologram::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67674;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  if (in_ECX[0x3e] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x3f] - in_ECX[0x3e]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x3e] + iVar3 * 4) + 0x1c))(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x42] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x43] - in_ECX[0x42]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x42] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x42],DAT_011e86d8);
  }
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  if (in_ECX[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3e],DAT_011e86d8);
  }
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00909490  sr::HUDHologram::vf15

undefined4 sr::HUDHologram::vf15(void)

{
  return 9;
}



// 009094a0  sr::HUDHologram::ctor_dtor

void sr::HUDHologram::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e676a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  ExceptionList = local_c;
  return;
}



// 00909510  sr::HUDHologram::vf00

void sr::HUDHologram::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00909570  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e676f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105c04,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDHologram");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1c5,4,&DAT_00f5ed04);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00909540;
  DAT_0195a17c = puVar1;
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



// 00909670  sr::HUDHologram::vf01

void sr::HUDHologram::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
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
  undefined4 uStack_18;
  
  uStack_18 = DAT_0195a17c;
  piStack_1c = (int *)param_2;
  uStack_20 = 0x90968f;
  uStack_18 = FUN_0048dec0();
  piStack_1c = param_1;
  uStack_20 = 0x90969c;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_18 = 0x10;
    piStack_1c = (int *)(in_ECX + 0xb0);
    uStack_20 = 0x9096b9;
    (**(code **)(*param_1 + 0x18))();
    uStack_20 = 8;
    iStack_24 = in_ECX + 0xc0;
    uStack_28 = 0x9096cb;
    (**(code **)(*param_1 + 0x18))();
    uStack_28 = 8;
    iStack_2c = in_ECX + 200;
    uStack_30 = 0x9096dd;
    (**(code **)(*param_1 + 0x18))();
    uStack_30 = 8;
    iStack_34 = in_ECX + 0xd0;
    uStack_38 = 0x9096ef;
    (**(code **)(*param_1 + 0x18))();
    uStack_38 = 8;
    iStack_3c = in_ECX + 0xd8;
    uStack_40 = 0x909701;
    (**(code **)(*param_1 + 0x18))();
    uStack_40 = 8;
    iStack_44 = in_ECX + 0xe0;
    iStack_48 = 0x909713;
    (**(code **)(*param_1 + 0x18))();
    iStack_48 = 4;
    iStack_4c = in_ECX + 0xe8;
    iStack_50 = 0x909725;
    (**(code **)(*param_1 + 0x18))();
    iStack_50 = 4;
    iStack_54 = in_ECX + 0xec;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x18))(&uStack_40,4);
    Vec_ReserveDwords(iStack_48);
    iStack_4c = 0;
    if (0 < iStack_48) {
      do {
        iStack_54 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0xf8);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x100) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xfc) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0xfc),1,&iStack_54);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0xfc);
          *piVar2 = iStack_54;
          *(int **)(in_ECX + 0xfc) = piVar2 + 1;
        }
        iStack_4c = iStack_4c + 1;
        param_3 = iStack_44;
      } while (iStack_4c < iStack_48);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_48,4);
    Vec_ReserveDwords(iStack_50);
    iStack_54 = 0;
    if (0 < iStack_50) {
      do {
        iStack_4c = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0x108);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x110) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x10c) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x10c),1,&iStack_4c);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0x10c);
          *piVar2 = iStack_4c;
          *(int **)(in_ECX + 0x10c) = piVar2 + 1;
        }
        iStack_54 = iStack_54 + 1;
      } while (iStack_54 < iStack_50);
    }
  }
  return;
}



// 009098a0  Cleanup_DeleteGlobalObj_195a180

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_195a180(void)

{
  if (DAT_0195a180 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a180)(1);
  }
  DAT_0195a180 = (undefined4 *)0x0;
  return;
}



// 009098c0  sr::HUDVision::vf0E

void sr::HUDVision::vf0E(undefined4 param_1)

{
  int in_ECX;
  
  HUDElement::vf0E(param_1);
  if ((char)param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0x180) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  return;
}



// 009098f0  FUN_009098f0

/* AI guess (low): Class_ResetPairFields - zeroes two fields at 0x180 and 0x184 */

void FUN_009098f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// 00909910  FUN_00909910

/* AI guess (low): Obj_InitStateFourZero - sets two state fields to four and zero */

void FUN_00909910(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = 4;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  return;
}



// 009099c0  sr::HUDVision::vf02

void sr::HUDVision::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int aiStack_80 [5];
  undefined4 uStack_6c;
  int aiStack_68 [3];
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
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x9099d5;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 0x10;
    piStack_18 = (int *)(in_ECX + 0xb0);
    uStack_1c = 0x9099f2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 0x10;
    iStack_20 = in_ECX + 0xc0;
    uStack_24 = 0x909a04;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 0x10;
    iStack_28 = in_ECX + 0xd0;
    uStack_2c = 0x909a16;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 0x10;
    iStack_30 = in_ECX + 0xe0;
    uStack_34 = 0x909a28;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 0x10;
    iStack_38 = in_ECX + 0xf0;
    uStack_3c = 0x909a3a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 0x10;
    iStack_40 = in_ECX + 0x100;
    uStack_44 = 0x909a4c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44 = 0x10;
    iStack_48 = in_ECX + 0x110;
    uStack_4c = 0x909a5e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0x120;
    uStack_54 = 0x909a70;
    (**(code **)(*param_1 + 0x1c))();
    uStack_54 = 4;
    iStack_58 = in_ECX + 0x124;
    uStack_5c = 0x909a82;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5c = 4;
    aiStack_68[2] = in_ECX + 0x128;
    aiStack_68[1] = 0x909a94;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_68[1] = 8;
    aiStack_68[0] = in_ECX + 300;
    uStack_6c = 0x909aa6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6c = 8;
    aiStack_80[4] = in_ECX + 0x134;
    aiStack_80[3] = 0x909ab8;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_80[3] = 8;
    aiStack_80[2] = in_ECX + 0x13c;
    aiStack_80[1] = 0x909aca;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_80[1] = 4;
    aiStack_80[0] = in_ECX + 0x14c;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x154) == 0) {
      aiStack_68[0] = 0;
    }
    else {
      aiStack_68[0] = *(int *)(in_ECX + 0x158) - *(int *)(in_ECX + 0x154) >> 2;
    }
    piVar2 = aiStack_68;
    (**(code **)(*param_1 + 0x1c))(piVar2,4);
    if (0 < aiStack_80[4]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_80[4]);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x144,8);
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x164) == 0) {
      aiStack_80[2] = 0;
    }
    else {
      aiStack_80[2] = *(int *)(in_ECX + 0x168) - *(int *)(in_ECX + 0x164) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_80 + 2,4);
    if (0 < aiStack_80[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_80[0]);
    }
    if (*(int *)(in_ECX + 0x174) == 0) {
      aiStack_80[0] = 0;
    }
    else {
      aiStack_80[0] = *(int *)(in_ECX + 0x178) - *(int *)(in_ECX + 0x174) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_80,4);
    iVar1 = 0;
    if (0 < (int)piVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piVar2);
    }
  }
  return;
}



// 00909bf0  sr::HUDVision::vf0F

void sr::HUDVision::vf0F(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  undefined1 auStack_122 [10];
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [4];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40 [8];
  undefined1 local_38 [12];
  undefined1 local_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6771b;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_122 + -0xe);
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 0xc) != '\0') {
    if (*(double *)(in_ECX + 0x188) == 0.0) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x188));
    }
    *(undefined8 *)(in_ECX + 0x188) = *(undefined8 *)(DAT_0126deec + 0x30);
    if (0.0 < *(float *)(in_ECX + 0x184)) {
      fVar10 = *(float *)(in_ECX + 0x184) - fVar10;
      *(float *)(in_ECX + 0x184) = fVar10;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      *(float *)(in_ECX + 0x184) = fVar10;
    }
    pfVar8 = (float *)0x0;
    if (*(int *)(in_ECX + 0x180) != 4) {
      do {
        if (pfVar8 != (float *)0x0) goto LAB_00909ec8;
        switch(*(undefined4 *)(in_ECX + 0x180)) {
        case 0:
          *(undefined4 *)(in_ECX + 0x180) = 1;
          *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x120);
          break;
        case 1:
          if (*(float *)(in_ECX + 0x184) == 0.0) {
            *(undefined4 *)(in_ECX + 0x180) = 2;
            *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x124);
          }
          else {
            fVar10 = *(float *)(in_ECX + 0xb0);
            fVar1 = 1.0 - *(float *)(in_ECX + 0x184) / *(float *)(in_ECX + 0x120);
            fVar2 = 1.0 - fVar1;
            fStack_c0 = fVar2 * *(float *)(in_ECX + 0xb0);
            fVar3 = fVar1;
code_r0x00909e0c:
            fStack_c0 = fStack_c0 + fVar1 * fVar10;
            fStack_bc = *(float *)(in_ECX + 0xb4) * fVar3 + *(float *)(in_ECX + 0xb4) * fVar2;
            fStack_b8 = *(float *)(in_ECX + 0xb8) * fVar3 + *(float *)(in_ECX + 0xb8) * fVar2;
            fStack_b4 = *(float *)(in_ECX + 0xbc) * fVar3 + fVar2 * 0.0;
            pfVar8 = &fStack_c0;
          }
          break;
        case 2:
          if (*(float *)(in_ECX + 0x184) == 0.0) {
            *(undefined4 *)(in_ECX + 0x180) = 3;
            *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x128);
          }
          else {
            pfVar8 = (float *)(in_ECX + 0xb0);
          }
          break;
        case 3:
          if (*(float *)(in_ECX + 0x184) != 0.0) {
            fVar10 = *(float *)(in_ECX + 0x184) / *(float *)(in_ECX + 0x128);
            fVar2 = 1.0 - fVar10;
            fStack_c0 = fVar2 * *(float *)(in_ECX + 0xb0);
            fVar1 = *(float *)(in_ECX + 0xb0);
            fVar3 = fVar10;
            goto code_r0x00909e0c;
          }
          *(undefined4 *)(in_ECX + 0x180) = 4;
        }
      } while (*(int *)(in_ECX + 0x180) != 4);
      if (pfVar8 != (float *)0x0) {
LAB_00909ec8:
        HUDElement::vf10(pfVar8,0);
      }
    }
    iVar6 = Table_LookupByHandle_C(uVar5);
    if (((iVar6 != 0) && (local_108 = HandleTable_ResolvePtr(), local_108 != 0)) &&
       (iVar6 = FUN_007d5e30(), iVar6 != 0)) {
      local_90 = iVar6;
      cVar4 = Tree_IsAncestorOf();
      if (cVar4 != '\0') {
        local_c4 = IdTable_GetValue_H();
        local_94 = FUN_006bb330();
        iVar7 = Handle_ResolveObject();
        local_8c = *(float *)(iVar7 + 0xb4);
        local_88 = *(float *)(iVar7 + 0xb8);
        local_84 = *(float *)(iVar7 + 0xbc);
        local_108 = **(int **)(iVar6 + 0x5c);
        local_f8 = *(float *)(in_ECX + 0x134) - *(float *)(in_ECX + 300);
        local_f4 = *(float *)(in_ECX + 0x138) - *(float *)(in_ECX + 0x130);
        local_98 = DAT_01942c18;
        if (0 < local_108) {
          local_fc = 0;
          while( true ) {
            iVar7 = *(int *)(*(int *)(iVar6 + 0x5c) + 8) + local_fc;
            iVar6 = HandleTable_ResolvePtr();
            if (iVar6 != 0) {
              iVar6 = Handle_ResolveObject();
              local_ac = *(float *)(iVar6 + 0xb4);
              local_a8 = *(float *)(iVar6 + 0xb8);
              local_60 = local_8c - local_ac;
              local_a4 = *(float *)(iVar6 + 0xbc);
              local_5c = local_88 - local_a8;
              local_58 = local_84 - local_a4;
              fVar9 = (float10)w__CIsqrt();
              local_10c = (float)fVar9;
              if ((*(float *)(in_ECX + 0x14c) <= local_10c) &&
                 (local_10c <= *(float *)(local_c4 + 0xb8))) {
                pfVar8 = (float *)Pos_QueryPlayerPosition(local_2c,0);
                local_ac = *pfVar8;
                local_a8 = pfVar8[1];
                local_a4 = pfVar8[2];
                iVar6 = Bounds_ExpandFromVertex(&local_ac,local_38,&local_4c);
                if (iVar6 != 0) {
                  local_118 = 0;
                  local_14 = 0;
                  FormatWideStringAlloc(&local_118,L"%.1f",(double)local_10c);
                  Str_LocalizeDecimalSeparator();
                  iVar6 = *(int *)(iVar7 + 4);
                  if (iVar6 == 0) {
                    local_f0 = *(float *)(in_ECX + 0xd0);
                    local_ec = *(float *)(in_ECX + 0xd4);
                    local_e8 = *(float *)(in_ECX + 0xd8);
                    local_e4 = *(float *)(in_ECX + 0xdc);
                    local_e0 = *(float *)(in_ECX + 0xc0);
                    local_dc = *(float *)(in_ECX + 0xc4);
                    local_d8 = *(float *)(in_ECX + 200);
                    local_d4 = *(float *)(in_ECX + 0xcc);
                  }
                  else if (iVar6 == 1) {
                    local_f0 = *(float *)(in_ECX + 0x110);
                    local_ec = *(float *)(in_ECX + 0x114);
                    local_e8 = *(float *)(in_ECX + 0x118);
                    local_e4 = *(float *)(in_ECX + 0x11c);
                    local_e0 = *(float *)(in_ECX + 0x100);
                    local_dc = *(float *)(in_ECX + 0x104);
                    local_d8 = *(float *)(in_ECX + 0x108);
                    local_d4 = *(float *)(in_ECX + 0x10c);
                  }
                  else if (iVar6 == 2) {
                    local_f0 = *(float *)(in_ECX + 0xf0);
                    local_ec = *(float *)(in_ECX + 0xf4);
                    local_e8 = *(float *)(in_ECX + 0xf8);
                    local_e4 = *(float *)(in_ECX + 0xfc);
                    local_e0 = *(float *)(in_ECX + 0xe0);
                    local_dc = *(float *)(in_ECX + 0xe4);
                    local_d8 = *(float *)(in_ECX + 0xe8);
                    local_d4 = *(float *)(in_ECX + 0xec);
                  }
                  fVar10 = *(float *)(iVar7 + 8);
                  fVar1 = 1.0 - fVar10;
                  local_80 = fVar1 * local_f0 + fVar10 * local_e0;
                  local_7c = local_dc * fVar10 + local_ec * fVar1;
                  local_78 = local_d8 * fVar10 + local_e8 * fVar1;
                  local_74 = local_d4 * fVar10 + local_e4 * fVar1;
                  local_68 = local_4c;
                  local_64 = local_48;
                  pfVar8 = (float *)Viewport_ConvertNdcToScreen(local_40,&local_68);
                  local_a0 = *pfVar8;
                  local_9c = pfVar8[1];
                  fVar10 = 1.0 / ((local_10c / *(float *)(local_c4 + 0xb8)) * 0.75 + 0.25);
                  local_114 = local_a0 + *(float *)(in_ECX + 300) * fVar10;
                  local_110 = (local_9c + *(float *)(in_ECX + 0x130) * fVar10) -
                              *(float *)(in_ECX + 0x140);
                  if (local_10c < *(float *)(local_c4 + 0xd4)) {
                    iVar6 = Vec4_Count();
                    local_104 = local_114 + local_f8;
                    local_100 = local_f4 + local_110;
                    iVar7 = 0;
                    if (0 < iVar6) {
                      do {
                        FUN_008fdd30(&local_104,&local_80,*(undefined4 *)(in_ECX + 0x18),0xbf800000)
                        ;
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < iVar6);
                    }
                  }
                  else if (*(int *)(iVar7 + 4) == 0) {
                    iVar6 = Vec4_Count();
                    local_104 = local_114 + local_f8;
                    local_100 = local_f4 + local_110;
                    iVar7 = 0;
                    if (0 < iVar6) {
                      do {
                        FUN_008fdd30(&local_104,&local_80,*(undefined4 *)(in_ECX + 0x18),0xbf800000)
                        ;
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < iVar6);
                    }
                  }
                  else {
                    iVar6 = Vec4_Count();
                    local_104 = local_114 + local_f8;
                    local_100 = local_f4 + local_110;
                    iVar7 = 0;
                    if (0 < iVar6) {
                      do {
                        FUN_008fdd30(&local_104,&local_80,*(undefined4 *)(in_ECX + 0x18),0xbf800000)
                        ;
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < iVar6);
                    }
                  }
                  Motion_GetScaledVelocity(1,&local_118,local_54,0x3f800000);
                  local_110 = local_110 - local_50;
                  FUN_0078d000(1,&local_114,&local_118,&local_80,0,0x3f800000);
                  local_14 = 0xffffffff;
                  StrBuf_Release();
                }
              }
            }
            local_fc = local_fc + 0xc;
            local_108 = local_108 + -1;
            if (local_108 == 0) break;
            iVar6 = local_90;
          }
          ExceptionList = local_1c;
          return;
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 0090a720  sr::HUDVision::ctor_dtor

void sr::HUDVision::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67772;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  if (in_ECX[0x55] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x56] - in_ECX[0x55]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x55] + iVar3 * 4) + 0x1c))(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x59] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x5a] - in_ECX[0x59]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x59] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x5d] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(in_ECX[0x5e] - in_ECX[0x5d]) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(in_ECX[0x5d] + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (in_ECX[0x5d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5d],DAT_011e86d8);
  }
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  if (in_ECX[0x59] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x59],DAT_011e86d8);
  }
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  if (in_ECX[0x55] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x55],DAT_011e86d8);
  }
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0090a8c0  sr::HUDVision::vf15

undefined4 sr::HUDVision::vf15(void)

{
  return 0xe;
}



// 0090a8d0  sr::HUDVision::ctor_dtor

void sr::HUDVision::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e677b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x60] = 4;
  *(undefined8 *)(in_ECX + 0x62) = 0;
  ExceptionList = local_c;
  return;
}



// 0090a980  sr::HUDVision::vf00

void sr::HUDVision::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0090a9e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e677f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105c28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDVision");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1c1,8,&DAT_00f5ed98);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0090a9b0;
  DAT_0195a180 = puVar1;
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



// 0090aae0  sr::HUDVision::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDVision::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int aiStack_6c [3];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint *puStack_48;
  int aiStack_44 [3];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint *puStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_3;
  iStack_24 = DAT_0195a180;
  puStack_28 = param_2;
  iStack_2c = 0x90ab02;
  iStack_24 = FUN_0048dec0();
  puStack_28 = (uint *)param_1;
  iStack_2c = 0x90ab0f;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_20 = 0x10;
    iStack_24 = in_ECX + 0xb0;
    puStack_28 = (uint *)0x90ab2b;
    (**(code **)(*param_1 + 0x18))();
    puStack_28 = (uint *)0x10;
    iStack_2c = in_ECX + 0xc0;
    uStack_30 = 0x90ab3d;
    (**(code **)(*param_1 + 0x18))();
    uStack_30 = 0x10;
    iStack_34 = in_ECX + 0xd0;
    uStack_38 = 0x90ab4f;
    (**(code **)(*param_1 + 0x18))();
    uStack_38 = 0x10;
    aiStack_44[2] = in_ECX + 0xe0;
    aiStack_44[1] = 0x90ab61;
    (**(code **)(*param_1 + 0x18))();
    aiStack_44[1] = 0x10;
    aiStack_44[0] = in_ECX + 0xf0;
    puStack_48 = (uint *)0x90ab73;
    (**(code **)(*param_1 + 0x18))();
    puStack_48 = (uint *)0x10;
    iStack_4c = in_ECX + 0x100;
    iStack_50 = 0x90ab85;
    (**(code **)(*param_1 + 0x18))();
    iStack_50 = 0x10;
    iStack_54 = in_ECX + 0x110;
    uStack_58 = 0x90ab97;
    (**(code **)(*param_1 + 0x18))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0x120;
    uStack_60 = 0x90aba9;
    (**(code **)(*param_1 + 0x18))();
    uStack_60 = 4;
    aiStack_6c[2] = in_ECX + 0x124;
    aiStack_6c[1] = 0x90abbb;
    (**(code **)(*param_1 + 0x18))();
    aiStack_6c[1] = 4;
    aiStack_6c[0] = in_ECX + 0x128;
    (**(code **)(*param_1 + 0x18))();
    if ((*param_2 & 0xfff00000) < 0x300000) {
      *(undefined4 *)(in_ECX + 300) = 0x41200000;
      uStack_58 = 0x40a00000;
      iStack_54 = -0x3fc00000;
      *(undefined4 *)(in_ECX + 0x130) = 0xc0a00000;
      *(undefined4 *)(in_ECX + 0x134) = 0x40a00000;
      *(undefined4 *)(in_ECX + 0x138) = 0xc0400000;
      if ((_DAT_01279a84 & 1) == 0) {
        _DAT_01279a84 = _DAT_01279a84 | 1;
        DAT_01279a7c = 0;
        DAT_01279a80 = 0;
      }
      *(undefined4 *)(in_ECX + 0x13c) = DAT_01279a7c;
      *(undefined4 *)(in_ECX + 0x140) = DAT_01279a80;
      *(undefined4 *)(in_ECX + 0x14c) = 0x40a00000;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 300,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x134,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x13c,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x14c,4);
      (**(code **)(*param_1 + 0x18))(aiStack_6c,4);
      Vec_ReserveDwords(iStack_4c);
      iStack_5c = 0;
      if (0 < iStack_4c) {
        do {
          uStack_58 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
          iVar1 = *(int *)(in_ECX + 0x154);
          if ((iVar1 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x15c) - iVar1 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x158) - iVar1 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x158),1,&uStack_58);
          }
          else {
            puVar2 = *(undefined4 **)(in_ECX + 0x158);
            *puVar2 = uStack_58;
            *(undefined4 **)(in_ECX + 0x158) = puVar2 + 1;
          }
          iStack_5c = iStack_5c + 1;
          param_3 = aiStack_44[0];
        } while (iStack_5c < iStack_4c);
      }
    }
    if (0x5fffff < (*puStack_48 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x144,8);
      (**(code **)(*param_1 + 0x18))(&iStack_54,4);
      Vec_ReserveDwords(iStack_4c);
      iStack_5c = 0;
      if (0 < iStack_4c) {
        do {
          uStack_58 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
          iVar1 = *(int *)(in_ECX + 0x164);
          if ((iVar1 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x16c) - iVar1 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x168) - iVar1 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x168),1,&uStack_58);
          }
          else {
            puVar2 = *(undefined4 **)(in_ECX + 0x168);
            *puVar2 = uStack_58;
            *(undefined4 **)(in_ECX + 0x168) = puVar2 + 1;
          }
          iStack_5c = iStack_5c + 1;
          param_3 = aiStack_44[0];
        } while (iStack_5c < iStack_4c);
      }
    }
    if (0x6fffff < (*puStack_48 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(aiStack_44,4);
      Vec_ReserveDwords(iStack_4c);
      iStack_50 = 0;
      if (0 < iStack_4c) {
        do {
          iStack_54 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
          iVar1 = *(int *)(in_ECX + 0x174);
          if ((iVar1 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x17c) - iVar1 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x178) - iVar1 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x178),1,&iStack_54);
          }
          else {
            piVar3 = *(int **)(in_ECX + 0x178);
            *piVar3 = iStack_54;
            *(int **)(in_ECX + 0x178) = piVar3 + 1;
          }
          iStack_50 = iStack_50 + 1;
        } while (iStack_50 < iStack_4c);
      }
    }
  }
  return;
}



// 0090af20  Singleton_ReleaseAndClear_6

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear_6(void)

{
  if (DAT_0195a184 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a184)(1);
  }
  DAT_0195a184 = (undefined4 *)0x0;
  return;
}



// 0090af50  sr::HUDHit::vf01

void sr::HUDHit::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  uint *unaff_retaddr;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0195a184);
  HUDElement::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,8);
    FUN_0049ce70(in_ECX + 0xb0,0);
    if ((*unaff_retaddr & 0xfff00000) < 0x400000) {
      *(undefined4 *)(in_ECX + 0xd0) = 0;
      *(undefined4 *)(in_ECX + 0xd4) = 0;
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0xd0) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0xd4) = uVar1;
    }
    if (0x4fffff < (*unaff_retaddr & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,4);
    }
    if (0x5fffff < (*unaff_retaddr & 0xfff00000)) {
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0xd8) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0xdc) = uVar1;
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xec,4);
      return;
    }
    *(undefined4 *)(in_ECX + 0xd8) = 0;
    *(undefined4 *)(in_ECX + 0xdc) = 0;
  }
  return;
}



// 0090b0c0  sr::HUDHit::vf02

void sr::HUDHit::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  HUDElement::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,8);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,4);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xec,4);
  }
  return;
}



// 0090b180  sr::HUDHit::vf0F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDHit::vf0F(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float fVar9;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int iStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float fStack_58;
  undefined4 uStack_4c;
  undefined1 local_40 [60];
  
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) != '\0') {
    uVar4 = std::bad_alloc::ctor_dtor();
    local_c8 = *(float *)(in_ECX + 0x10);
    iVar5 = *(int *)(in_ECX + 0x18);
    local_78 = *(undefined4 *)(iVar5 + 0x474);
    local_6c = *(float *)(iVar5 + 0x478);
    local_c4 = *(float *)(in_ECX + 0x14);
    local_80 = 0;
    local_7c = 0;
    local_74 = 0;
    local_68 = 0;
    local_70 = local_78;
    local_64 = local_6c;
    Obj_InitFromVec4AndHandle(&local_80,in_ECX + 0xcc,iVar5);
    Queue_PushLocked(uVar4);
    iVar5 = Table_LookupByHandle_C();
    if (iVar5 != 0) {
      piVar6 = (int *)HandleTable_ResolvePtr();
      if (0 < *(int *)(iVar5 + 0x108)) {
        HandleTable_Resolve();
      }
      (**(code **)(*piVar6 + 0x8c))(local_40);
      uStack_b4 = *(undefined4 *)(iVar5 + 0x100);
      fStack_dc = (float)*(double *)(DAT_0126deec + 0x30);
      iStack_d8 = 0;
      do {
        iVar5 = Table_GetEntryAddr(uStack_b4,iStack_d8);
        if ((0.0001 < ABS(*(float *)(iVar5 + 0x54))) &&
           (fStack_dc - *(float *)(iVar5 + 0x50) < *(float *)(iVar5 + 0x54))) {
          if (*(float *)(iVar5 + 0x5c) <= -99.0 && *(float *)(iVar5 + 0x5c) != -99.0) {
            if (*(char *)(iVar5 + 0x58) == '\0') {
              fVar1 = *(float *)(in_ECX + 0xe0);
              fStack_bc = fVar1;
            }
            else {
              fVar1 = *(float *)(in_ECX + 0xe8);
              fStack_b8 = fVar1;
            }
            fVar8 = (float10)Math_LerpRandom(-0.0 - fVar1,fVar1);
            *(float *)(iVar5 + 0x5c) = (float)fVar8;
          }
          uStack_4c = *(undefined4 *)(iVar5 + 0x34);
          local_64 = -0.0 - *(float *)(iVar5 + 0x30);
          if (0.86 <= *(float *)(iVar5 + 0x38)) {
            local_64 = local_64 / ABS(local_64);
          }
          if (local_64 != 0.0) {
            _CIatan2();
          }
          if ((_DAT_01279a84 & 1) == 0) {
            _DAT_01279a84 = _DAT_01279a84 | 1;
            DAT_01279a7c = 0;
            DAT_01279a80 = 0;
          }
          cVar2 = *(char *)(iVar5 + 0x58);
          if (cVar2 == '\0') {
            fStack_ec = *(float *)(in_ECX + 0xe4);
          }
          else {
            fStack_ec = *(float *)(in_ECX + 0xec);
          }
          fVar8 = (float10)_CIsin();
          iVar3 = *(int *)(in_ECX + 0x18);
          fStack_e0 = (float)fVar8 * fStack_ec;
          fVar8 = (float10)_CIcos();
          fStack_e4 = (float)fVar8 * fStack_ec + *(float *)(iVar3 + 0x484);
          fStack_e0 = *(float *)(iVar3 + 0x488) + fStack_e0;
          if (cVar2 == '\0') {
            iVar7 = *(int *)(in_ECX + 0xd4);
          }
          else {
            iVar7 = *(int *)(in_ECX + 0xdc);
          }
          fStack_e8 = *(float *)(iVar7 + 0x34) * 0.5 * fStack_cc;
          fStack_f0 = *(float *)(iVar7 + 0x30) * 0.5 * local_c8;
          local_c4 = -0.0 - fStack_e8;
          fStack_c0 = -0.0 - fStack_f0;
          fStack_98 = fStack_c0;
          fStack_58 = local_c4;
          fVar8 = (float10)_CIsin();
          fStack_a8 = (float)fVar8;
          fVar8 = (float10)_CIcos();
          fVar1 = (float)fVar8;
          fStack_a4 = (fVar1 * local_c4 - fStack_a8 * fStack_c0) + fStack_e4;
          fStack_a0 = fVar1 * fStack_c0 + fStack_a8 * local_c4 + fStack_e0;
          fStack_f8 = (fVar1 * fStack_58 - fStack_a8 * fStack_f0) + fStack_e4;
          fStack_f4 = fStack_a8 * fStack_58 + fVar1 * fStack_f0 + fStack_e0;
          fStack_b0 = (fVar1 * fStack_e8 - fStack_a8 * fStack_98) + fStack_e4;
          fStack_d4 = (fVar1 * fStack_e8 - fStack_a8 * fStack_f0) + fStack_e4;
          fStack_ac = fVar1 * fStack_98 + fStack_a8 * fStack_e8 + fStack_e0;
          fVar9 = 0.0;
          fStack_d0 = fStack_a8 * fStack_e8 + fVar1 * fStack_f0 + fStack_e0;
          if ((0.0001 < ABS(*(float *)(iVar5 + 0x54))) &&
             (fVar9 = (fStack_dc - *(float *)(iVar5 + 0x50)) / *(float *)(iVar5 + 0x54), 1.0 < fVar9
             )) {
            fVar9 = 1.0;
          }
          uStack_94 = *(undefined4 *)(iVar5 + 0x40);
          uStack_90 = *(undefined4 *)(iVar5 + 0x44);
          uStack_8c = *(undefined4 *)(iVar5 + 0x48);
          fStack_88 = (1.0 - fVar9) * *(float *)(iVar5 + 0x4c) + fVar9 * 0.0;
          FUN_00789d50(&fStack_a4,&fStack_f8,&fStack_d4,&fStack_b0,&uStack_94,iVar3,0xbf800000);
        }
        iStack_d8 = iStack_d8 + 1;
      } while (iStack_d8 < 4);
    }
  }
  return;
}



// 0090b890  sr::HUDHit::ctor_dtor

void sr::HUDHit::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0x42ce0000;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0x42ce0000;
  return;
}



// 0090b900  sr::HUDHit::vf15

undefined4 sr::HUDHit::vf15(void)

{
  return 8;
}



// 0090b940  sr::HUDHit::ctor_dtor

void sr::HUDHit::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67834;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  if ((int *)in_ECX[0x34] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x34] + 0x1c))(uVar1);
  }
  if ((int *)in_ECX[0x35] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x35] + 0x1c))();
  }
  if ((int *)in_ECX[0x36] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x36] + 0x1c))();
  }
  if ((int *)in_ECX[0x37] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x37] + 0x1c))();
  }
  FUN_004b5090();
  local_4 = CONCAT31(local_4._1_3_,1);
  TableRef_ReleaseEntry();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0090ba00  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67874;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105c48,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDHit");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x204,7,&DAT_00f5ee24);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0090b910;
  DAT_0195a184 = puVar1;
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



// 0090bb00  sr::HUDHit::vf00

void sr::HUDHit::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0090bb40  Global_ReleaseSingletonI

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonI(void)

{
  if (DAT_0195a188 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a188)(1);
  }
  DAT_0195a188 = (undefined4 *)0x0;
  return;
}



// 0090bb80  FUN_0090bb80

/* AI guess (low): Cond_IsNotDefaultPair - compares two fields against global pair */

undefined4 FUN_0090bb80(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x18) == DAT_01277b08) && (*(int *)(in_ECX + 0x1c) == DAT_01277b0c)) {
    return 0;
  }
  return 1;
}



// 0090c1a0  sr::HUDReticle::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDReticle::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0195a188);
  HUDElement::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x200000) {
      if ((_DAT_0195a1a0 & 1) == 0) {
        _DAT_0195a1a0 = _DAT_0195a1a0 | 1;
        DAT_0195a190 = 0;
        DAT_0195a194 = 0;
        DAT_0195a198 = 0x3f800000;
        DAT_0195a19c = 0x3f800000;
      }
      *(undefined4 *)(in_ECX + 0xb0) = DAT_0195a190;
      *(undefined4 *)(in_ECX + 0xb4) = DAT_0195a194;
      *(undefined4 *)(in_ECX + 0xb8) = DAT_0195a198;
      *(undefined4 *)(in_ECX + 0xbc) = DAT_0195a19c;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,0x10);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,4);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      if ((_DAT_01279a84 & 1) == 0) {
        _DAT_01279a84 = _DAT_01279a84 | 1;
        DAT_01279a7c = 0;
        DAT_01279a80 = 0;
      }
      *(undefined4 *)(in_ECX + 0xe8) = DAT_01279a7c;
      uVar1 = DAT_01279a80;
      *(undefined4 *)(in_ECX + 0xf4) = 0;
      *(undefined4 *)(in_ECX + 0xf8) = 0x3e800000;
      *(undefined4 *)(in_ECX + 0xec) = uVar1;
      *(undefined4 *)(in_ECX + 0xf0) = 10;
      *(undefined4 *)(in_ECX + 0xfc) = 0x3f000000;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,8);
    if ((*param_2 & 0xfff00000) < 0x600000) {
      uVar1 = HUDBitmap::ctor_dtor(4);
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,8);
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    }
    *(undefined4 *)(in_ECX + 0x100) = uVar1;
    if ((*param_2 & 0xfff00000) < 0x700000) {
      uVar1 = HUDBitmap::ctor_dtor(4);
      *(undefined4 *)(in_ECX + 0x10c) = uVar1;
      uVar1 = HUDBitmap::ctor_dtor(4);
      *(undefined4 *)(in_ECX + 0x110) = uVar1;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,8);
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0x10c) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      *(undefined4 *)(in_ECX + 0x110) = uVar1;
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x170,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x174,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x178,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x17c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x180,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x184,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 400,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1cc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1e0,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1f0,0x10);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x200,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1a0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1b0,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x160,0x10);
      Stream_ReadWString(param_1,in_ECX + 0x220);
      Stream_ReadWString(param_1,in_ECX + 0x224);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x210,0x10);
    }
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1a4,4);
    }
    FUN_0049ce70(in_ECX + 0x130,0);
    if ((*(int *)(in_ECX + 0x118) != DAT_01277b08) || (*(int *)(in_ECX + 0x11c) != DAT_01277b0c)) {
      FUN_0049ce70(in_ECX + 0x118,0);
    }
  }
  return;
}



// 0090c690  sr::HUDReticle::vf02

void sr::HUDReticle::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  HUDElement::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,8);
    Serialize_WriteRange(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,8);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x174,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x178,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x17c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x180,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x184,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1cc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1e0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1f0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x200,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,0x10);
    Archive_WriteWString(param_1,in_ECX + 0x220);
    Archive_WriteWString(param_1,in_ECX + 0x224);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x210,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a4,4);
  }
  return;
}



// 0090c970  FUN_0090c970

/* AI guess (low): Unk_Leaf_0090c970 - Small leaf, no callees or strings */

float10 FUN_0090c970(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x490) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x48c) & *(uint *)(in_ECX + 0x4a0) |
                           ~*(uint *)(in_ECX + 0x4a0) & *(uint *)(in_ECX + 0x48c));
  }
  fVar1 = *(float *)(in_ECX + 0x498);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x49c),local_4);
  return (float10)fVar1;
}



// 0090c9c0  sr::HUDReticle::vf0F

void sr::HUDReticle::vf0F(void)

{
  float fVar1;
  double dVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fStack_b4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  char cStack_85;
  undefined4 local_84;
  undefined8 uStack_80;
  float afStack_78 [4];
  double local_68;
  float fStack_5c;
  float fStack_58;
  float local_54;
  double local_50;
  float fStack_44;
  float fStack_40;
  int local_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 local_18;
  undefined4 local_14;
  
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return;
  }
  iVar5 = Table_LookupByHandle_C();
  if (iVar5 == 0) {
    return;
  }
  iVar5 = HandleTable_ResolvePtr();
  if (iVar5 == 0) {
    return;
  }
  iVar6 = Slots_GetCurrentPtr();
  if (iVar6 == 0) {
    return;
  }
  iVar6 = HandleTable_Lookup();
  local_68 = (double)CONCAT44(local_68._4_4_,iVar6);
  if (iVar6 == 0) {
    return;
  }
  cVar4 = Check_ValueAboveThreshold();
  if (cVar4 != '\0') {
    return;
  }
  local_18 = DAT_01102150;
  local_14 = DAT_01102154;
  uVar7 = Table_LookupIdValue_5();
  local_50 = (double)CONCAT44(local_50._4_4_,uVar7);
  local_3c = Table_LookupIdValue_4();
  Handle_ResolveSlotE();
  local_54 = *(float *)((int)local_50._0_4_ + 0x3ac);
  local_84 = DAT_01942c18;
  bVar3 = false;
  cStack_85 = FUN_007982c0();
  iVar6 = FUN_007d5e30(0x10);
  cVar4 = FUN_0088d5e0();
  if ((cVar4 == '\0') || (iVar8 = FUN_00890b90(), 4 < iVar8)) {
    iVar5 = local_3c;
    if ((*(char *)(local_3c + 0x105) != '\0') ||
       (((*(char *)(local_3c + 0xf4) != '\0' && (*(char *)(local_3c + 0x106) != '\0')) &&
        ((*(char *)((int)local_50._0_4_ + 0x344) == '\0' ||
         (0.0 < *(float *)((int)local_50._0_4_ + 0x394))))))) {
      if (((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) && (DAT_0194352c != 0)) {
        FUN_00734d50(*(undefined1 *)(local_3c + 0x104));
      }
      if (*(char *)(iVar5 + 0x104) != '\0') {
        uStack_a0 = *(undefined4 *)(in_ECX + 0xd0);
        uStack_9c = *(undefined4 *)(in_ECX + 0xd4);
        uStack_98 = *(undefined4 *)(in_ECX + 0xd8);
        fStack_94 = *(float *)(in_ECX + 0xdc);
        if (((*(char *)(in_ECX + 0x128) == '\0') && (iVar6 != 0)) &&
           (*(char *)(iVar6 + 0x2c) != '\0')) {
          if (DAT_01279030 != 0) {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x220),0);
          }
          *(undefined1 *)(in_ECX + 0x128) = 1;
          *(undefined1 *)(in_ECX + 0x129) = 0;
          *(undefined8 *)(in_ECX + 0x120) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        goto LAB_0090cde3;
      }
      uStack_a0 = *(undefined4 *)(in_ECX + 0xb0);
      uStack_9c = *(undefined4 *)(in_ECX + 0xb4);
      uStack_98 = *(undefined4 *)(in_ECX + 0xb8);
      fStack_94 = *(float *)(in_ECX + 0xbc);
      bVar3 = true;
    }
    else {
      if (((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) && (DAT_0194352c != 0)) {
        FUN_00734d50(0);
      }
      uStack_a0 = *(undefined4 *)(in_ECX + 0xc0);
      uStack_9c = *(undefined4 *)(in_ECX + 0xc4);
      uStack_98 = *(undefined4 *)(in_ECX + 200);
      fStack_94 = *(float *)(in_ECX + 0xcc);
    }
    if (*(char *)(in_ECX + 0x128) != '\0') {
      if (DAT_01279030 != 0) {
        Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x224),0);
      }
      *(undefined1 *)(in_ECX + 0x129) = 1;
      *(undefined8 *)(in_ECX + 0x120) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined1 *)(in_ECX + 0x128) = 0;
  }
  else {
    iVar8 = FUN_008994e0();
    if (((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) && (DAT_0194352c != 0)) {
      if ((iVar8 == 0) || (cVar4 = FUN_004e9f30(iVar5 + 0x80), cVar4 == '\0')) {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      FUN_00734d50(uVar7);
    }
    if (iVar8 == 0) {
      uStack_a0 = *(undefined4 *)(in_ECX + 0xc0);
      uStack_9c = *(undefined4 *)(in_ECX + 0xc4);
      uStack_98 = *(undefined4 *)(in_ECX + 200);
      fStack_94 = *(float *)(in_ECX + 0xcc);
    }
    else {
      cVar4 = FUN_004e9f30(iVar5 + 0x80);
      if (cVar4 == '\0') {
        uStack_a0 = *(undefined4 *)(in_ECX + 0xb0);
        uStack_9c = *(undefined4 *)(in_ECX + 0xb4);
        uStack_98 = *(undefined4 *)(in_ECX + 0xb8);
        fStack_94 = *(float *)(in_ECX + 0xbc);
      }
      else {
        uStack_a0 = *(undefined4 *)(in_ECX + 0xd0);
        uStack_9c = *(undefined4 *)(in_ECX + 0xd4);
        uStack_98 = *(undefined4 *)(in_ECX + 0xd8);
        fStack_94 = *(float *)(in_ECX + 0xdc);
      }
    }
  }
LAB_0090cde3:
  cVar4 = FUN_0090bb80();
  if (((cVar4 == '\0') || (cVar4 = FUN_0088d5e0(), cVar4 == '\0')) ||
     (iVar5 = FUN_00890b90(), 4 < iVar5)) {
    iVar5 = (int)local_50._0_4_;
    uStack_30 = uStack_a0;
    uStack_2c = uStack_9c;
    uStack_28 = uStack_98;
    fStack_24 = fStack_94;
    if (*(int *)((int)local_50._0_4_ + 0x428) != 0) {
      fVar12 = (float10)FUN_0090c970();
      fVar15 = (float)fVar12;
      if (0.0 <= fVar15) {
        if (100.0 < fVar15) {
          fVar15 = 100.0;
        }
      }
      else {
        fVar15 = 0.0;
      }
      fVar12 = (float10)(**(code **)(**(int **)(iVar5 + 0x428) + 0x2c))(1.0 - fVar15 / 100.0);
      fStack_24 = (1.0 - (float)fVar12) * 0.0 + (float)fVar12 * fStack_24;
    }
    iVar5 = *(int *)(in_ECX + 0x18);
    dVar2 = *(double *)(iVar5 + 0x474);
    fStack_38 = (*(float *)(iVar5 + 0x474) * 0.5 + *(float *)(iVar5 + 0x46c)) - 0.5;
    uStack_80._4_4_ = (float)((ulonglong)dVar2 >> 0x20);
    fStack_34 = (uStack_80._4_4_ * 0.5 + *(float *)(iVar5 + 0x470)) - 0.5;
    uStack_80 = dVar2;
    fVar12 = (float10)_CItan();
    fVar1 = (float)fVar12 * 0.57537836 * (float)uStack_80;
    uVar7 = std::bad_alloc::ctor_dtor();
    fVar15 = *(float *)(in_ECX + 0xe0);
    if ((bVar3) && (0.1 < fVar15 * 2.0 + fVar1)) {
      fVar15 = fVar15 * 2.0;
    }
    iVar5 = in_ECX + 0x14c;
    Anim_InitRotationParams
              (&fStack_38,0,0x3f800000,fVar1,fVar15 + fVar1,&uStack_30,iVar5,
               *(undefined4 *)(in_ECX + 0x18));
    Queue_PushLocked(uVar7);
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x2c) != '\0')) {
      uVar7 = std::bad_alloc::ctor_dtor();
      Anim_InitRotationParams
                (&fStack_38,0,0x3f800000,fVar1 / 3.0,*(float *)(in_ECX + 0xe0) + fVar1 / 3.0,
                 &uStack_30,iVar5,*(undefined4 *)(in_ECX + 0x18));
      Queue_PushLocked(uVar7);
    }
    if (cStack_85 != '\0') {
      uVar7 = std::bad_alloc::ctor_dtor();
      Anim_InitRotationParams
                (&fStack_38,0,0x3f800000,0,0x40000000,&uStack_30,iVar5,
                 *(undefined4 *)(in_ECX + 0x18));
      Queue_PushLocked(uVar7);
    }
    fStack_44 = 0.0;
    fStack_40 = 0.0;
    fStack_5c = 0.0;
    fStack_58 = 0.0;
    afStack_78[0] = 0.0;
    afStack_78[1] = 0.0;
    afStack_78[2] = 0.0;
    afStack_78[3] = 0.0;
    FUN_0088d440(&fStack_44,&fStack_5c);
    FUN_0088d5b0(afStack_78,afStack_78 + 2);
    pfVar11 = &fStack_40;
    if (fStack_40 <= fStack_44) {
      pfVar11 = &fStack_44;
    }
    pfVar10 = &fStack_58;
    if (fStack_58 <= fStack_5c) {
      pfVar10 = &fStack_5c;
    }
    fVar15 = (*(float *)((int)local_50._0_4_ + 0x434) * *pfVar10 +
             *(float *)((int)local_50._0_4_ + 0x430) * *pfVar11) * 0.5;
    if (local_54 < fVar15) {
      fVar12 = (float10)_CItan();
      local_50 = (double)CONCAT44(local_50._4_4_,(float)fVar12);
      fVar12 = (float10)_CItan();
      fVar13 = (float10)_CItan();
      local_68 = (double)(fVar15 - local_54);
      local_50 = (double)((local_50._0_4_ - (float)fVar12) + (float)fVar13);
      fVar12 = (float10)_CItan();
      fVar12 = (float10)Math_Lerp(0x3e800000,0x3d800000,
                                  (float)local_68 /
                                  (((float)local_50 - (float)fVar12) * 0.25 - local_54));
      fVar15 = (float)fVar12;
      if (0.0 < fVar15) {
        fVar12 = (float10)_CItan();
        iVar5 = 0;
        fVar1 = (float)fVar12 * 0.57537836 * (float)uStack_80;
        uStack_80 = (double)fVar15 * 0.5;
        do {
          fVar14 = (float)(((double)iVar5 * 0.25 + 0.125) - uStack_80);
          uVar7 = std::bad_alloc::ctor_dtor();
          Anim_InitRotationParams
                    (&fStack_38,fVar14,fVar14 + fVar15,fVar1,*(float *)(in_ECX + 0xe4) + fVar1,
                     &uStack_a0,in_ECX + 0x14c,*(undefined4 *)(in_ECX + 0x18));
          Queue_PushLocked(uVar7);
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
      }
    }
  }
  else {
    FUN_0078cdd0(in_ECX + 0x104,0,0,&uStack_80);
    FUN_00789fc0(&uStack_80,&local_18,&uStack_a0,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  }
  if (*(double *)(in_ECX + 0x230) == 0.0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x230));
  }
  *(undefined8 *)(in_ECX + 0x230) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (0.0 < *(float *)(in_ECX + 0x22c)) {
    fVar15 = *(float *)(in_ECX + 0x22c) - fVar15;
    *(float *)(in_ECX + 0x22c) = fVar15;
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    *(float *)(in_ECX + 0x22c) = fVar15;
  }
  iVar6 = local_3c + 0xf8;
  cVar4 = Ustr_Compare(iVar6,*(undefined4 *)(in_ECX + 0x238));
  iVar5 = *(int *)(in_ECX + 0x228);
  if (cVar4 == '\0') {
    if (iVar5 == 1) {
      if (*(float *)(in_ECX + 0x22c) == 0.0) {
        *(undefined4 *)(in_ECX + 0x22c) = *(undefined4 *)(in_ECX + 0xf8);
LAB_0090d6b6:
        *(undefined4 *)(in_ECX + 0x228) = 2;
      }
    }
    else if (iVar5 == 2) {
      if (*(float *)(in_ECX + 0x22c) == 0.0) {
        *(undefined4 *)(in_ECX + 0x228) = 3;
      }
    }
    else if (iVar5 == 4) {
      *(float *)(in_ECX + 0x22c) =
           (*(float *)(in_ECX + 0x22c) / *(float *)(in_ECX + 0xfc)) * *(float *)(in_ECX + 0xf8);
      goto LAB_0090d6b6;
    }
  }
  else {
    switch(iVar5) {
    case 0:
LAB_0090d548:
      *(undefined4 *)(in_ECX + 0x228) = 1;
LAB_0090d552:
      *(undefined4 *)(in_ECX + 0x22c) = *(undefined4 *)(in_ECX + 0xf4);
      SmartPtr_AssignRefcounted(iVar6);
      break;
    case 1:
      cVar4 = Ustr_Compare(iVar6,&DAT_00f0d35c);
      if (cVar4 != '\0') goto LAB_0090d552;
      *(undefined4 *)(in_ECX + 0x228) = 0;
      SmartPtr_AssignRefcounted(iVar6);
      break;
    case 2:
    case 3:
      *(undefined4 *)(in_ECX + 0x228) = 4;
      *(float *)(in_ECX + 0x22c) =
           (1.0 - *(float *)(in_ECX + 0x22c) / *(float *)(in_ECX + 0xf8)) *
           *(float *)(in_ECX + 0xfc);
      break;
    case 4:
      if (*(float *)(in_ECX + 0x22c) == 0.0) {
        cVar4 = Ustr_Compare(iVar6,&DAT_00f0d35c);
        if (cVar4 != '\0') goto LAB_0090d548;
        *(undefined4 *)(in_ECX + 0x228) = 0;
        SmartPtr_AssignRefcounted(iVar6);
      }
    }
  }
  switch(*(undefined4 *)(in_ECX + 0x228)) {
  default:
    goto LAB_0090d833;
  case 2:
    fStack_b4 = *(float *)(in_ECX + 0x22c) / *(float *)(in_ECX + 0xf8);
    fVar15 = fStack_b4 * 0.0;
    fStack_b4 = 1.0 - fStack_b4;
    break;
  case 3:
    fStack_b4 = 1.0;
    goto LAB_0090d77b;
  case 4:
    fVar15 = *(float *)(in_ECX + 0x22c) / *(float *)(in_ECX + 0xfc);
    fStack_b4 = (1.0 - fVar15) * 0.0;
  }
  fStack_b4 = fStack_b4 + fVar15;
  if (fStack_b4 != 0.0) {
LAB_0090d77b:
    FUN_0079d120(&uStack_80);
    fStack_5c = (float)uStack_80 + *(float *)(in_ECX + 0xe8);
    fStack_58 = *(float *)(in_ECX + 0xec) + uStack_80._4_4_;
    puVar9 = (undefined4 *)Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xf0));
    uStack_a0 = *puVar9;
    uStack_9c = puVar9[1];
    uStack_98 = puVar9[2];
    fStack_94 = (float)puVar9[3] * fStack_b4;
    FUN_0078d000(6,&fStack_5c,in_ECX + 0x238,&uStack_a0,2,0x3f800000);
  }
LAB_0090d833:
  return;
}



// 0090d870  sr::HUDReticle::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDReticle::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8e] = 0;
  *(undefined8 *)(in_ECX + 0x8c) = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x40] = 0;
  if ((_DAT_0195a160 & 1) == 0) {
    _DAT_0195a160 = _DAT_0195a160 | 1;
    DAT_0195a150 = 0;
    DAT_0195a154 = 0;
    DAT_0195a158 = 0x3f800000;
    DAT_0195a15c = 0x3f800000;
  }
  in_ECX[0x58] = DAT_0195a150;
  in_ECX[0x59] = DAT_0195a154;
  in_ECX[0x5a] = DAT_0195a158;
  in_ECX[0x5b] = DAT_0195a15c;
  in_ECX[0x70] = 0x42000000;
  in_ECX[0x71] = 0x43000000;
  in_ECX[0x72] = 0x40c00000;
  in_ECX[0x73] = 0x40400000;
  in_ECX[0x74] = 0x420c0000;
  in_ECX[0x75] = 0x42700000;
  in_ECX[0x76] = 0x3f800000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x78] = DAT_019420d0;
  in_ECX[0x79] = DAT_019420d4;
  in_ECX[0x7a] = DAT_019420d8;
  in_ECX[0x7b] = 0;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x7c] = DAT_019420d0;
  in_ECX[0x7d] = DAT_019420d4;
  in_ECX[0x7e] = DAT_019420d8;
  in_ECX[0x7f] = DAT_019420dc;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x80] = DAT_019420d0;
  in_ECX[0x81] = DAT_019420d4;
  in_ECX[0x82] = DAT_019420d8;
  in_ECX[0x83] = 0x3e99999a;
  in_ECX[0x5c] = 0x40a00000;
  in_ECX[0x5d] = 0x40800000;
  in_ECX[0x5e] = 0x40000000;
  in_ECX[0x5f] = 0x41a00000;
  in_ECX[0x60] = 0x42480000;
  in_ECX[0x61] = 0x42960000;
  if ((_DAT_0195a160 & 1) == 0) {
    _DAT_0195a160 = _DAT_0195a160 | 1;
    DAT_0195a150 = 0;
    DAT_0195a154 = 0;
    DAT_0195a158 = 0x3f800000;
    DAT_0195a15c = 0x3f800000;
  }
  in_ECX[100] = DAT_0195a150;
  in_ECX[0x65] = DAT_0195a154;
  in_ECX[0x66] = DAT_0195a158;
  in_ECX[0x67] = DAT_0195a15c;
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  *(undefined1 *)((int)in_ECX + 0x129) = 0;
  if ((_DAT_0195a160 & 1) == 0) {
    _DAT_0195a160 = _DAT_0195a160 | 1;
    DAT_0195a150 = 0;
    DAT_0195a154 = 0;
    DAT_0195a158 = 0x3f800000;
    DAT_0195a15c = 0x3f800000;
  }
  in_ECX[0x6c] = DAT_0195a150;
  in_ECX[0x6d] = DAT_0195a154;
  in_ECX[0x6e] = DAT_0195a158;
  in_ECX[0x6f] = 0x3f000000;
  in_ECX[0x68] = 0x43160000;
  in_ECX[0x69] = 0x43160000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x84] = DAT_019420d0;
  in_ECX[0x85] = DAT_019420d4;
  in_ECX[0x86] = DAT_019420d8;
  in_ECX[0x87] = DAT_019420dc;
  return;
}



// 0090dcf0  sr::HUDReticle::vf15

undefined4 sr::HUDReticle::vf15(void)

{
  return 0xc;
}



// 0090dd30  sr::HUDReticle::ctor_dtor

void sr::HUDReticle::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e678ec;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 6;
  FUN_004b5090(uVar1);
  (**(code **)(*(int *)in_ECX[0x40] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0x43] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0x44] + 0x1c))();
  if (in_ECX[0x8e] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x8e] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x8e] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x89] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x89] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x89] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x88] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x88] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x88] + -4,DAT_011e86d8);
    }
  }
  local_4._0_1_ = 2;
  TableRef_ReleaseEntry();
  local_4 = CONCAT31(local_4._1_3_,1);
  TableRef_ReleaseEntry();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0090de70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67934;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105c64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDReticle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1bf,10,&DAT_00f5eeb4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0090dd00;
  DAT_0195a188 = puVar1;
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



// 0090df70  sr::HUDReticle::vf00

void sr::HUDReticle::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0090dfc0  Cleanup_ResetPoolsAndRelease

/* AI name (med): Frees three pools, deletes global object */

void Cleanup_ResetPoolsAndRelease(void)

{
  int iVar1;
  
  iVar1 = 0x12;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 7;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 7;
  do {
    std::bad_alloc::ctor_dtor(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (DAT_0195a1a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1a4)(1);
  }
  DAT_0195a1a4 = (undefined4 *)0x0;
  return;
}



// 0090e060  FUN_0090e060

/* AI guess (low): Check_EntryValidFlag - Looks up table entry and tests valid marker */

uint FUN_0090e060(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x24
                          ) != -1);
}



// 0090e0a0  FUN_0090e0a0

/* AI guess (low): Obj_HasValidSlot - Checks flag and slot value, returns whether slot is valid */

uint FUN_0090e0a0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x20
                          ) != -1);
}



// 0090e0e0  FUN_0090e0e0

/* AI guess (low): Obj_HasValidTarget - checks index and returns valid-target flag */

uint FUN_0090e0e0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x28
                          ) != -1);
}



// 0090e120  FUN_0090e120

/* AI guess (low): Obj_GetTargetValue - returns dword from target table at offset 0x24 */

undefined4 FUN_0090e120(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24);
}



// 0090e160  Handle_GetPageId

/* AI name (med): Returns page id or -1 when invalid */

undefined4 Handle_GetPageId(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x20);
}



// 0090e1a0  FUN_0090e1a0

/* AI guess (low): Slot_GetValueOrNeg1 - Returns table value or -1 when slot invalid */

undefined4 FUN_0090e1a0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(int *)(in_ECX + 0xb4) == -1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)
          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
          *(int *)(in_ECX + 0xb4) * 0x30 + 0x28);
}



// 0090e1e0  Obj_SetByteAt0xC3

/* AI name (med): stores byte into field at offset 0xc3 */

void Obj_SetByteAt0xC3(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc3) = param_1;
  return;
}



// 0090e1f0  FUN_0090e1f0

/* AI guess (low): Unk_IsZeroField0xB0 - true when field at 0xB0 is zero */

bool FUN_0090e1f0(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xb0) == 0;
}



// 0090e250  FUN_0090e250

/* AI guess (low): Dispatch_SelectSlotCall - selects slot by flag, calls FUN_004e1d30 */

void FUN_0090e250(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    if (((*(char *)(in_ECX + 0xc) != '\0') && (*(int *)(in_ECX + 0xb4) != -1)) &&
       (*(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                *(int *)(in_ECX + 0xb4) * 0x30 + 0x24) != -1)) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x280),0);
      return;
    }
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x284),0);
  }
  return;
}



// 0090e2c0  Obj_NotifyIfEnabled

/* AI name (med): Calls notify helper when flag set */

void Obj_NotifyIfEnabled(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x288),0);
  }
  return;
}



// 0090e2e0  sr::HUDBinding::vf11

undefined4 sr::HUDBinding::vf11(float param_1,float param_2,char param_3)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return 0;
  }
  if (((param_3 == '\0') && (*(char *)(in_ECX + 0xc1) == '\0')) &&
     (*(char *)(in_ECX + 0xc2) == '\0')) {
    iVar2 = *(int *)(in_ECX + 0xb0);
    dVar1 = *(double *)(DAT_0126deec + 0x30);
    iVar3 = *(int *)(in_ECX + 0xb4);
    iVar7 = iVar2 * 0x30;
    fVar5 = 6.2831855 / (float)*(int *)(&DAT_011062c0 + iVar7);
    if (*(char *)(in_ECX + 0xc3) == '\0') {
      *(float *)(in_ECX + 0xc4) =
           (float)*(double *)(DAT_0126deec + 0x40) + *(float *)(in_ECX + 0xc4);
    }
    else {
      *(undefined4 *)(in_ECX + 0xc4) = 0;
    }
    if (((0.0001 < ABS((float)*(double *)(in_ECX + 0xb8))) &&
        (0.1666666716337204 < dVar1 - *(double *)(in_ECX + 0xb8))) && (iVar3 == -1)) {
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined8 *)(in_ECX + 0xb8) = 0;
      param_1 = 0.0;
      param_2 = 0.0;
    }
    if ((0.1 < ABS(param_1)) || (0.1 < ABS(param_2))) {
      fVar8 = (float10)_CIatan2();
      for (fVar4 = fVar5 * 0.5 + (float)fVar8 + *(float *)(&DAT_011062c8 + iVar7); 6.2831855 < fVar4
          ; fVar4 = fVar4 - 6.2831855) {
      }
      for (; fVar4 < 0.0; fVar4 = fVar4 + 6.2831855) {
      }
      iVar7 = 0;
      for (; fVar5 < fVar4; fVar4 = fVar4 - fVar5) {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 != iVar3) {
        if (*(int *)((&PTR_DAT_011062c4)[iVar2 * 0xc] + iVar7 * 0x30) != -1) {
          *(int *)(in_ECX + 0xb0) = *(int *)((&PTR_DAT_011062c4)[iVar2 * 0xc] + iVar7 * 0x30);
          *(undefined8 *)(in_ECX + 0xb8) = 0;
          *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
          return 1;
        }
        *(double *)(in_ECX + 0xb8) = dVar1;
        *(int *)(in_ECX + 0xb4) = iVar7;
        if (DAT_01279030 != 0) {
          cVar6 = FUN_0090e060();
          if (cVar6 != '\0') {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x278),0);
            return 1;
          }
          Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x27c),0);
        }
      }
    }
    else if (-1 < iVar3) {
      *(double *)(in_ECX + 0xb8) = dVar1;
      *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
      return 1;
    }
  }
  return 1;
}



// 0090e5d0  Math_Rotate2DScaled

/* AI name (high): rotates 2D vector with cos and sin, scales */

void Math_Rotate2DScaled(float param_1,float param_2,float *param_3)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_CIcos();
  fVar2 = (float10)_CIsin();
  *param_3 = (param_1 * (float)fVar1 - param_2 * (float)fVar2) * *(float *)(in_ECX + 0x10);
  param_3[1] = ((float)fVar1 * param_2 + (float)fVar2 * param_1) * *(float *)(in_ECX + 0x14);
  return;
}



// 0090e640  Calc_ScreenPosFromOffset

/* AI name (med): computes screen position from viewport and offset */

void Calc_ScreenPosFromOffset(float *param_1)

{
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = *(float *)(in_ECX + 0x10);
  local_4 = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_10);
  if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
    local_8 = *(float *)(in_ECX + 0x180);
    local_4 = *(float *)(in_ECX + 0x184);
    local_10 = *(float *)(*(int *)(in_ECX + 0x18) + 0x474) * 0.5 - (640.0 - local_10);
    local_c = *(float *)(*(int *)(in_ECX + 0x18) + 0x478) * 0.5 - (360.0 - local_c);
  }
  else {
    local_8 = *(float *)(in_ECX + 0x180) * local_8;
    local_4 = *(float *)(in_ECX + 0x184) * local_4;
  }
  *param_1 = local_8 + local_10;
  param_1[1] = local_4 + local_c;
  return;
}



// 0090e7b0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0090e7c0  FUN_0090e7c0

/* AI guess (low): Unk_ReturnZero_0090e7c0 - Tiny body returns value */

undefined4 FUN_0090e7c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0090e820  Ptr_ReleaseField4

/* AI name (med): releases refcounted pointer at +4 */

void Ptr_ReleaseField4(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0090e850  sr::HUDBinding::vf02

void sr::HUDBinding::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int unaff_EBP;
  int iVar1;
  int *piVar2;
  int *piStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int aiStack_130 [3];
  undefined4 uStack_124;
  int aiStack_120 [3];
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int iStack_b4;
  int **ppiStack_b0;
  int iStack_ac;
  int ****ppppiStack_a8;
  undefined4 uStack_a4;
  int aiStack_a0 [3];
  undefined4 uStack_94;
  int *piStack_90;
  int iStack_8c;
  int ***pppiStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int iStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  piStack_14 = param_1;
  iStack_18 = 0x90e864;
  HUDElement::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_10 = 4;
    piStack_14 = (int *)(in_ECX + 0xd8);
    iStack_18 = 0x90e880;
    (**(code **)(*param_1 + 0x1c))();
    iStack_18 = 8;
    iStack_1c = in_ECX + 0xdc;
    iStack_20 = 0x90e892;
    (**(code **)(*param_1 + 0x1c))();
    iStack_20 = 8;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0xf0) == 0) {
      iStack_10 = 0;
    }
    else {
      iStack_10 = *(int *)(in_ECX + 0xf4) - *(int *)(in_ECX + 0xf0) >> 2;
    }
    iStack_2c = 4;
    piStack_30 = &iStack_10;
    iStack_34 = 0x90e8d4;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_18) {
      do {
        iStack_34 = param_2;
        piStack_38 = param_1;
        uStack_3c = 0x90e8f0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_18);
    }
    iStack_34 = 8;
    piStack_38 = (int *)(in_ECX + 0xfc);
    uStack_3c = 0x90e90b;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x108) == 0) {
      iStack_20 = 0;
    }
    else {
      iStack_20 = *(int *)(in_ECX + 0x10c) - *(int *)(in_ECX + 0x108) >> 2;
    }
    uStack_3c = 4;
    piStack_40 = &iStack_20;
    iStack_44 = 0x90e93c;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < unaff_EBP) {
      do {
        iStack_44 = param_2;
        piStack_48 = param_1;
        iStack_4c = 0x90e953;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_EBP);
    }
    iStack_44 = 4;
    piStack_48 = aiStack_a0 + 0x1e;
    iStack_4c = 0x90e98b;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_30) {
      do {
        iStack_4c = param_2;
        piStack_50 = param_1;
        uStack_54 = 0x90e9a3;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_30);
    }
    iStack_4c = 8;
    piStack_50 = (int *)(in_ECX + 0x124);
    uStack_54 = 0x90e9be;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x130) == 0) {
      piStack_38 = (int *)0x0;
    }
    else {
      piStack_38 = (int *)(*(int *)(in_ECX + 0x134) - *(int *)(in_ECX + 0x130) >> 2);
    }
    uStack_54 = 4;
    ppiStack_58 = &piStack_38;
    iStack_5c = 0x90e9ed;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_40) {
      do {
        iStack_5c = param_2;
        piStack_60 = param_1;
        uStack_64 = 0x90ea05;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_40);
    }
    iStack_5c = 8;
    piStack_60 = (int *)(in_ECX + 0x13c);
    uStack_64 = 0x90ea20;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x148) == 0) {
      piStack_48 = (int *)0x0;
    }
    else {
      piStack_48 = (int *)(*(int *)(in_ECX + 0x14c) - *(int *)(in_ECX + 0x148) >> 2);
    }
    uStack_64 = 4;
    ppiStack_68 = &piStack_48;
    iStack_6c = 0x90ea4f;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_50) {
      do {
        iStack_6c = param_2;
        piStack_70 = param_1;
        uStack_74 = 0x90ea70;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_50);
    }
    iStack_6c = 4;
    piStack_70 = (int *)(in_ECX + 0x154);
    uStack_74 = 0x90ea8b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_74 = 8;
    iStack_78 = in_ECX + 0x158;
    uStack_7c = 0x90ea9d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7c = 8;
    iStack_80 = in_ECX + 0x160;
    uStack_84 = 0x90eaaf;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x16c) == 0) {
      ppiStack_68 = (int **)0x0;
    }
    else {
      ppiStack_68 = (int **)(*(int *)(in_ECX + 0x170) - *(int *)(in_ECX + 0x16c) >> 2);
    }
    uStack_84 = 4;
    pppiStack_88 = &ppiStack_68;
    iStack_8c = 0x90eade;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_70) {
      do {
        iStack_8c = param_2;
        piStack_90 = param_1;
        uStack_94 = 0x90eaf6;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_70);
    }
    iStack_8c = 8;
    piStack_90 = (int *)(in_ECX + 0x178);
    uStack_94 = 0x90eb11;
    (**(code **)(*param_1 + 0x1c))();
    uStack_94 = 8;
    aiStack_a0[2] = in_ECX + 0x180;
    aiStack_a0[1] = 0x90eb23;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_a0[1] = 4;
    aiStack_a0[0] = in_ECX + 0x188;
    uStack_a4 = 0x90eb35;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 400) == 0) {
      pppiStack_88 = (int ***)0x0;
    }
    else {
      pppiStack_88 = (int ***)(*(int *)(in_ECX + 0x194) - *(int *)(in_ECX + 400) >> 2);
    }
    uStack_a4 = 4;
    ppppiStack_a8 = &pppiStack_88;
    iStack_ac = 0x90eb64;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_90) {
      do {
        iStack_ac = param_2;
        ppiStack_b0 = (int **)param_1;
        iStack_b4 = 0x90eb80;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_90);
    }
    if (*(int *)(in_ECX + 0x1a0) == 0) {
      piStack_90 = (int *)0x0;
    }
    else {
      piStack_90 = (int *)(*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0) >> 2);
    }
    iStack_ac = 4;
    ppiStack_b0 = &piStack_90;
    iStack_b4 = 0x90ebb8;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_a0[2]) {
      do {
        iStack_b4 = param_2;
        piStack_b8 = param_1;
        iStack_bc = 0x90ebd0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_a0[2]);
    }
    if (*(int *)(in_ECX + 0x1b0) == 0) {
      aiStack_a0[2] = 0;
    }
    else {
      aiStack_a0[2] = *(int *)(in_ECX + 0x1b4) - *(int *)(in_ECX + 0x1b0) >> 2;
    }
    iStack_b4 = 4;
    piStack_b8 = aiStack_a0 + 2;
    iStack_bc = 0x90ec08;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_a0[0]) {
      do {
        iStack_bc = param_2;
        piStack_c0 = param_1;
        iStack_c4 = 0x90ec20;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_a0[0]);
    }
    if (*(int *)(in_ECX + 0x1c0) == 0) {
      aiStack_a0[0] = 0;
    }
    else {
      aiStack_a0[0] = *(int *)(in_ECX + 0x1c4) - *(int *)(in_ECX + 0x1c0) >> 2;
    }
    iStack_bc = 4;
    piStack_c0 = aiStack_a0;
    iStack_c4 = 0x90ec58;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)ppppiStack_a8) {
      do {
        iStack_c4 = param_2;
        piStack_c8 = param_1;
        uStack_cc = 0x90ec70;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)ppppiStack_a8);
    }
    iStack_c4 = 4;
    piStack_c8 = (int *)(in_ECX + 0x1cc);
    uStack_cc = 0x90ec8b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_cc = 4;
    iStack_d0 = in_ECX + 0x1d0;
    uStack_d4 = 0x90ec9d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_d4 = 4;
    iStack_d8 = in_ECX + 0x1d4;
    uStack_dc = 0x90ecaf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_dc = 4;
    iStack_e0 = in_ECX + 0x1d8;
    uStack_e4 = 0x90ecc1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_e4 = 4;
    iStack_e8 = in_ECX + 0x1dc;
    uStack_ec = 0x90ecd3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_ec = 4;
    iStack_f0 = in_ECX + 0x1e0;
    uStack_f4 = 0x90ece5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_f4 = 4;
    iStack_f8 = in_ECX + 0x1e4;
    uStack_fc = 0x90ecf7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_fc = 4;
    iStack_100 = in_ECX + 0x1e8;
    uStack_104 = 0x90ed09;
    (**(code **)(*param_1 + 0x1c))();
    uStack_104 = 4;
    iStack_108 = in_ECX + 0x1ec;
    uStack_10c = 0x90ed1b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_10c = 8;
    iStack_110 = in_ECX + 0x1f0;
    uStack_114 = 0x90ed2d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_114 = 8;
    aiStack_120[2] = in_ECX + 0x1f8;
    aiStack_120[1] = 0x90ed3f;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_120[1] = 8;
    aiStack_120[0] = in_ECX + 0x200;
    uStack_124 = 0x90ed51;
    (**(code **)(*param_1 + 0x1c))();
    uStack_124 = 8;
    aiStack_130[2] = in_ECX + 0x208;
    aiStack_130[1] = 0x90ed63;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_130[1] = 4;
    aiStack_130[0] = in_ECX + 0x210;
    uStack_134 = 0x90ed75;
    (**(code **)(*param_1 + 0x1c))();
    uStack_134 = 4;
    iStack_138 = in_ECX + 0x214;
    uStack_13c = 0x90ed87;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x21c) == 0) {
      aiStack_120[0] = 0;
    }
    else {
      aiStack_120[0] = *(int *)(in_ECX + 0x220) - *(int *)(in_ECX + 0x21c) >> 2;
    }
    uStack_13c = 4;
    piStack_140 = aiStack_120;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_130[2]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_130[2]);
    }
    if (*(int *)(in_ECX + 0x22c) == 0) {
      aiStack_130[2] = 0;
    }
    else {
      aiStack_130[2] = *(int *)(in_ECX + 0x230) - *(int *)(in_ECX + 0x22c) >> 2;
    }
    piVar2 = aiStack_130 + 2;
    (**(code **)(*param_1 + 0x1c))(piVar2,4);
    iVar1 = 0;
    if (0 < aiStack_130[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_130[0]);
    }
    if (*(int *)(in_ECX + 0x23c) == 0) {
      aiStack_130[0] = 0;
    }
    else {
      aiStack_130[0] = *(int *)(in_ECX + 0x240) - *(int *)(in_ECX + 0x23c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_130,4);
    iVar1 = 0;
    if (0 < iStack_138) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_138);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x248,8);
    if (*(int *)(in_ECX + 0x254) == 0) {
      piStack_140 = (int *)0x0;
    }
    else {
      piStack_140 = (int *)(*(int *)(in_ECX + 600) - *(int *)(in_ECX + 0x254) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_140,4);
    iVar1 = 0;
    if (0 < (int)piVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piVar2);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x260,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x268,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x26c,4);
    Archive_WriteWString(param_1,in_ECX + 0x270);
    Archive_WriteWString(param_1,in_ECX + 0x274);
    Archive_WriteWString(param_1,in_ECX + 0x278);
    Archive_WriteWString(param_1,in_ECX + 0x27c);
    Archive_WriteWString(param_1,in_ECX + 0x280);
    Archive_WriteWString(param_1,in_ECX + 0x284);
    Archive_WriteWString(param_1,in_ECX + 0x288);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x290,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x298,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2a0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2b0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c0,0x10);
  }
  return;
}



// 0090efd0  sr::HUDBinding::vf13

undefined4 sr::HUDBinding::vf13(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0')) {
    return 0;
  }
  Table_LookupByHandle_C();
  switch(param_1) {
  case 7:
  case 8:
    break;
  default:
    return 0;
  case 0x13:
    if ((*(int *)(in_ECX + 0xb4) != -1) && (*(int *)(in_ECX + 0xb0) != 0)) {
      return 0;
    }
    break;
  case 0x41:
  case 0x42:
  case 0x43:
    iVar3 = HandleTable_ResolvePtr();
    if (param_1 == 0x41) {
      if (iVar3 != 0) {
        cVar1 = Flags_TestBitClear0xB88(0xc);
        if (cVar1 == '\0') {
          return 1;
        }
        cVar1 = Flags_TestBitClear0xB88(0xb);
        if (cVar1 == '\0') {
          return 1;
        }
      }
      uVar4 = 0;
    }
    else if (param_1 == 0x42) {
      if (iVar3 != 0) {
        cVar1 = Flags_TestBitClear0xB88(0xd);
        if (cVar1 == '\0') {
          return 1;
        }
        cVar1 = Flags_TestBitClear0xB88(0xb);
        if (cVar1 == '\0') {
          return 1;
        }
      }
      uVar4 = 1;
    }
    else {
      if (param_1 != 0x43) {
        return 1;
      }
      if (iVar3 != 0) {
        cVar1 = Flags_TestBitClear0xB88(0xe);
        if (cVar1 == '\0') {
          return 1;
        }
        cVar1 = Flags_TestBitClear0xB88(0xb);
        if (cVar1 == '\0') {
          return 1;
        }
      }
      uVar4 = 2;
    }
    if (*(int *)(in_ECX + 0xb4) == -1) {
      FUN_0077bf20(uVar4,0xffffffff,0xffffffff,0xffffffff);
    }
    else {
      FUN_007c4fb0(uVar4);
    }
    piVar2 = (int *)Handle_ResolveSlotE();
    (**(code **)(*piVar2 + 0x48))(0x50,0,0,2,0,0);
    return 1;
  case 0x50:
    FUN_007c4db0(0);
    break;
  case 0x51:
    iVar3 = *(int *)(in_ECX + 0xb4);
    if (iVar3 == -1) {
      if (*(int *)(in_ECX + 0xb0) == 0) {
        piVar2 = (int *)Handle_ResolveSlotE();
        (**(code **)(*piVar2 + 0x48))(0x4f,0,0,2,0,0);
        goto code_r0x0090f0a0;
      }
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    else {
      if (*(int *)(in_ECX + 0xb0) == 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + iVar3 * 0x30);
        if (iVar3 == -1) goto code_r0x0090f0a0;
      }
      *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
      *(int *)(in_ECX + 0xb0) = iVar3;
    }
    *(undefined8 *)(in_ECX + 0xb8) = 0;
code_r0x0090f0a0:
    *(undefined4 *)(in_ECX + 0xd0) = 0xc0000000;
    *(undefined4 *)(in_ECX + 0xd4) = 0xc0000000;
    return 1;
  }
  return 1;
}



// 0090f240  sr::HUDBinding::vf12

undefined4 sr::HUDBinding::vf12(float param_1,float param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined *puVar3;
  float fVar4;
  char cVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uVar10;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (param_3 == '\0')) {
    return 0;
  }
  iVar7 = *(int *)(in_ECX + 0xb0);
  uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
  iVar2 = *(int *)(in_ECX + 0xb4);
  iVar6 = iVar7 * 0x30;
  fVar4 = 6.2831855 / (float)*(int *)(&DAT_011062c0 + iVar6);
  if (*(char *)(in_ECX + 0xc3) == '\0') {
    fVar9 = (float)*(double *)(DAT_0126deec + 0x40) + *(float *)(in_ECX + 0xc4);
  }
  else {
    fVar9 = 0.0;
  }
  *(float *)(in_ECX + 0xc4) = fVar9;
  if ((0.05 < ABS(*(float *)(in_ECX + 0xd0) - param_1)) ||
     (0.05 < ABS(*(float *)(in_ECX + 0xd4) - param_2))) {
    *(float *)(in_ECX + 0xd0) = param_1;
    *(undefined1 *)(in_ECX + 0xc1) = 0;
    *(undefined1 *)(in_ECX + 0xc2) = 0;
    *(float *)(in_ECX + 0xd4) = param_2;
    if ((0.1 < ABS(param_1)) || (0.1 < ABS(param_2))) {
      Table_LookupByHandle_C();
      Handle_ResolveSlotE();
      Handle_ResolveAtOffset0B();
      fVar8 = (float10)_CIatan2();
      for (fVar9 = fVar4 * 0.5 + (float)fVar8 + *(float *)(&DAT_011062c8 + iVar6); 6.2831855 < fVar9
          ; fVar9 = fVar9 - 6.2831855) {
      }
      for (; fVar9 < 0.0; fVar9 = fVar9 + 6.2831855) {
      }
      iVar6 = 0;
      for (; fVar4 < fVar9; fVar9 = fVar9 - fVar4) {
        iVar6 = iVar6 + 1;
      }
      if (((iVar6 != iVar2) &&
          (iVar7 = *(int *)((&PTR_DAT_011062c4)[iVar7 * 0xc] + iVar6 * 0x30),
          *(int *)(in_ECX + 0xb4) = iVar6, iVar7 == -1)) &&
         (*(undefined8 *)(in_ECX + 0xb8) = uVar1, DAT_01279030 != 0)) {
        cVar5 = FUN_0090e060();
        if (cVar5 == '\0') {
          uVar10 = *(undefined4 *)(in_ECX + 0x27c);
        }
        else {
          uVar10 = *(undefined4 *)(in_ECX + 0x278);
        }
        Audio_PostPlayEventName(uVar10,0);
      }
    }
    else if (-1 < iVar2) {
      *(undefined8 *)(in_ECX + 0xb8) = uVar1;
      *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
    }
    if (*(int *)(in_ECX + 0xb4) != -1) {
      if (*(int *)(in_ECX + 0xb0) == 0) {
        *(int *)(in_ECX + 0xb4) = *(int *)(PTR_DAT_011062c4 + *(int *)(in_ECX + 0xb4) * 0x30) + -1;
      }
      else {
        Table_LookupByHandle_C();
        puVar3 = (&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc];
        iVar7 = *(int *)(in_ECX + 0xb4) * 0x30;
        if (*(int *)(puVar3 + iVar7) != -1) {
          *(int *)(in_ECX + 0xb0) = *(int *)(puVar3 + iVar7);
          *(undefined8 *)(in_ECX + 0xb8) = 0;
          *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
          return 1;
        }
        if (*(int *)(in_ECX + 0xb0) == 1) {
          if (*(int *)(puVar3 + iVar7 + 0x20) == -1) {
            if (*(int *)(puVar3 + iVar7 + 0x28) != -1) {
              *(undefined1 *)(in_ECX + 0xc1) = 1;
              return 0xffffff01;
            }
          }
          else {
            cVar5 = FUN_0077d040(*(int *)(puVar3 + iVar7 + 0x20));
            if (cVar5 != '\0') {
              *(undefined1 *)(in_ECX + 0xc1) = 1;
              return 1;
            }
          }
        }
        else {
          cVar5 = FUN_0077d060(*(undefined4 *)(puVar3 + iVar7 + 0x24));
          if (cVar5 != '\0') {
            *(undefined1 *)(in_ECX + 0xc2) = 1;
            return 1;
          }
        }
      }
    }
  }
  return 1;
}



// 0090f600  FUN_0090f600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Collision_TestSweep - Tests sweep against geometry, large float math */

void FUN_0090f600(float *param_1,undefined4 param_2,char param_3,char param_4,int param_5)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 auStack_d2 [2];
  int local_c0;
  char local_b9;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char local_9d;
  float local_9c;
  undefined1 *local_98;
  float local_94;
  undefined1 *local_90;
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
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  double local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6795b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar8 = 0;
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      local_98 = (undefined1 *)(in_ECX + 0x1ac);
    }
    else {
      local_98 = (undefined1 *)(in_ECX + 0x18c);
    }
  }
  else if (param_4 == '\0') {
    local_98 = (undefined1 *)(in_ECX + 0x1bc);
  }
  else {
    local_98 = (undefined1 *)(in_ECX + 0x19c);
  }
  local_90 = auStack_d2 + -6;
  Math_Rotate2DScaled(*(undefined4 *)(in_ECX + 0x188),(-0.0 - *(float *)(in_ECX + 0x17c)) * 0.5,
                      &local_44);
  local_44 = *param_1 + local_44;
  local_90 = auStack_d2 + -6;
  local_40 = param_1[1] + local_40;
  Math_Rotate2DScaled(*(float *)(in_ECX + 0x188) + *(float *)(in_ECX + 0x178),
                      (-0.0 - *(float *)(in_ECX + 0x17c)) * 0.5,&local_4c);
  local_4c = *param_1 + local_4c;
  local_90 = auStack_d2 + -6;
  local_48 = param_1[1] + local_48;
  Math_Rotate2DScaled(*(float *)(in_ECX + 0x188) + *(float *)(in_ECX + 0x178),
                      *(float *)(in_ECX + 0x17c) * 0.5,&local_34);
  local_34 = *param_1 + local_34;
  local_90 = auStack_d2 + -6;
  local_30 = param_1[1] + local_30;
  Math_Rotate2DScaled(*(undefined4 *)(in_ECX + 0x188),*(float *)(in_ECX + 0x17c) * 0.5,&local_3c);
  local_3c = *param_1 + local_3c;
  local_38 = param_1[1] + local_38;
  local_64 = *(float *)(in_ECX + 0x10);
  local_60 = *(float *)(in_ECX + 0x14);
  if (param_5 == 0) {
    uVar10 = 0;
    iVar8 = Vec4_Count();
    if (iVar8 != 0) {
      do {
        FUN_0078ad60(&local_44,&local_4c,&local_34,&local_3c,*(undefined4 *)(in_ECX + 0x18));
        uVar10 = uVar10 + 1;
        uVar6 = Vec4_Count();
      } while (uVar10 < uVar6);
    }
  }
  else {
    local_b9 = '\0';
    local_9c = 1.0;
    bVar11 = true;
    local_50 = 0;
    local_54 = 0;
    local_2c = 0;
    local_90 = (undefined1 *)0x0;
    local_c0 = 0;
    local_14 = 0;
    local_9d = '\0';
    if ((_DAT_01942100 & 1) == 0) {
      _DAT_01942100 = _DAT_01942100 | 1;
      DAT_019420f0 = 0x3f800000;
      DAT_019420f4 = 0;
      DAT_019420f8 = 0;
      DAT_019420fc = 0x3f800000;
    }
    local_b0 = DAT_019420f0;
    local_ac = DAT_019420f4;
    local_a8 = DAT_019420f8;
    local_a4 = DAT_019420fc;
    iVar2 = Table_LookupByHandle_C();
    if (iVar2 == 0) {
      bVar11 = local_c0 == 0;
    }
    else {
      piVar4 = (int *)HandleTable_ResolvePtr();
      if (piVar4 == (int *)0x0) {
        if (local_c0 == 0) {
          ExceptionList = local_1c;
          return;
        }
        LVar3 = InterlockedDecrement((LONG *)(local_c0 + -4));
        if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_c0 + -4);
        }
        ExceptionList = local_1c;
        return;
      }
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        SmartPtr_AssignRefcounted();
      }
      if (*(int *)(param_5 + 0x20) == -1) {
        if (*(int *)(param_5 + 0x24) == -1) {
          if (*(int *)(param_5 + 0x28) == -1) {
            puVar5 = (undefined4 *)Get_IndexedEntryAddr();
            local_b0 = *puVar5;
            local_ac = puVar5[1];
            local_a8 = puVar5[2];
            local_a4 = puVar5[3];
            local_9d = '\x01';
          }
          else {
            local_2c = Slots_CountValidEntries();
            if (local_2c == 0) {
              SmartPtr_AssignRefcounted();
              if (param_3 == '\0') {
                local_b0 = *(undefined4 *)(in_ECX + 0x2c0);
                local_ac = *(undefined4 *)(in_ECX + 0x2c4);
                local_a8 = *(undefined4 *)(in_ECX + 0x2c8);
                local_a4 = *(undefined4 *)(in_ECX + 0x2cc);
              }
              else {
                local_b0 = *(undefined4 *)(in_ECX + 0x2b0);
                local_ac = *(undefined4 *)(in_ECX + 0x2b4);
                local_a8 = *(undefined4 *)(in_ECX + 0x2b8);
                local_a4 = *(undefined4 *)(in_ECX + 700);
              }
              bVar11 = false;
            }
            else {
              FormatWideStringAlloc(&local_c0,L"%s: %d",*(undefined4 *)(param_5 + 4));
              if (param_3 == '\0') {
                local_b0 = *(undefined4 *)(in_ECX + 0x2a0);
                local_ac = *(undefined4 *)(in_ECX + 0x2a4);
                local_a8 = *(undefined4 *)(in_ECX + 0x2a8);
                local_a4 = *(undefined4 *)(in_ECX + 0x2ac);
              }
              else {
                puVar5 = (undefined4 *)Get_IndexedEntryAddr();
                local_b0 = *puVar5;
                local_ac = puVar5[1];
                local_a8 = puVar5[2];
                local_a4 = puVar5[3];
              }
            }
            iVar8 = Map_FindValueByByteB();
          }
        }
        else {
          iVar8 = FUN_007d5fb0();
          if (iVar8 == 0) {
            if (param_3 == '\0') {
              local_b0 = *(undefined4 *)(in_ECX + 0x2c0);
              local_ac = *(undefined4 *)(in_ECX + 0x2c4);
              local_a8 = *(undefined4 *)(in_ECX + 0x2c8);
              local_a4 = *(undefined4 *)(in_ECX + 0x2cc);
            }
            else {
              local_b0 = *(undefined4 *)(in_ECX + 0x2b0);
              local_ac = *(undefined4 *)(in_ECX + 0x2b4);
              local_a8 = *(undefined4 *)(in_ECX + 0x2b8);
              local_a4 = *(undefined4 *)(in_ECX + 700);
            }
            bVar11 = false;
          }
          else {
            (**(code **)(*piVar4 + 0x210))();
            iVar2 = Math_RoundDoubleToInt64();
            iVar8 = *(int *)(iVar8 + 0x28);
            if ((-1 < iVar8) && ((iVar8 < 3 || (iVar8 == 4)))) {
              local_b9 = '\x01';
            }
            fVar12 = (float10)FUN_0087cdd0();
            local_9c = (float)fVar12;
            bVar11 = 1.0 <= local_9c;
            FUN_0087d020();
            iVar8 = Math_RoundDoubleToInt64();
            local_54 = iVar8;
            if (iVar2 < iVar8) {
              local_90 = (undefined1 *)(iVar8 - iVar2);
              local_54 = iVar2;
            }
            bVar11 = iVar2 >= iVar8 && bVar11;
            FUN_0087cd20();
            std::bad_alloc::ctor_dtor();
            if (param_3 == '\0') {
              local_b0 = *(undefined4 *)(in_ECX + 0x2a0);
              local_ac = *(undefined4 *)(in_ECX + 0x2a4);
              local_a8 = *(undefined4 *)(in_ECX + 0x2a8);
              local_a4 = *(undefined4 *)(in_ECX + 0x2ac);
            }
            else {
              puVar5 = (undefined4 *)Get_IndexedEntryAddr();
              local_b0 = *puVar5;
              local_ac = puVar5[1];
              local_a8 = puVar5[2];
              local_a4 = puVar5[3];
            }
          }
          iVar8 = Map_GetValueOrZero();
        }
      }
      else {
        iVar8 = FUN_007d5e30();
        if (iVar8 == 0) {
          if (param_3 == '\0') {
            local_b0 = *(undefined4 *)(in_ECX + 0x2c0);
            local_ac = *(undefined4 *)(in_ECX + 0x2c4);
            local_a8 = *(undefined4 *)(in_ECX + 0x2c8);
            local_a4 = *(undefined4 *)(in_ECX + 0x2cc);
          }
          else {
            local_b0 = *(undefined4 *)(in_ECX + 0x2b0);
            local_ac = *(undefined4 *)(in_ECX + 0x2b4);
            local_a8 = *(undefined4 *)(in_ECX + 0x2b8);
            local_a4 = *(undefined4 *)(in_ECX + 700);
          }
          bVar11 = false;
        }
        else {
          local_b9 = *(char *)(iVar8 + 0x2c);
          local_50 = FUN_00880dc0();
          Handle_InvokeIfValid();
          std::bad_alloc::ctor_dtor();
          fVar12 = (float10)FUN_00880a10();
          local_9c = (float)fVar12;
          bVar11 = 1.0 <= local_9c;
          if (param_3 == '\0') {
            local_b0 = *(undefined4 *)(in_ECX + 0x2a0);
            local_ac = *(undefined4 *)(in_ECX + 0x2a4);
            local_a8 = *(undefined4 *)(in_ECX + 0x2a8);
            local_a4 = *(undefined4 *)(in_ECX + 0x2ac);
          }
          else {
            puVar5 = (undefined4 *)Get_IndexedEntryAddr();
            local_b0 = *puVar5;
            local_ac = puVar5[1];
            local_a8 = puVar5[2];
            local_a4 = puVar5[3];
          }
        }
        iVar8 = Map_FindValueByByte();
      }
      uVar10 = 0;
      iVar2 = Vec4_Count();
      if (iVar2 != 0) {
        do {
          FUN_0078ad60(&local_44,&local_4c,&local_34,&local_3c,*(undefined4 *)(in_ECX + 0x18));
          uVar10 = uVar10 + 1;
          uVar6 = Vec4_Count();
        } while (uVar10 < uVar6);
      }
      if (local_9d == '\0') {
        if (param_3 == '\0') {
          local_8c = *(float *)(in_ECX + 0x1f0);
          local_88 = *(float *)(in_ECX + 500);
          local_9c = *(float *)(in_ECX + 0x1e8);
          local_58 = 1.0;
          local_5c = 1.0;
        }
        else {
          local_8c = *(float *)(in_ECX + 0x1f8);
          local_88 = *(float *)(in_ECX + 0x1fc);
          local_9c = *(float *)(in_ECX + 0x1ec);
          if (*(float *)(in_ECX + 0x1f0) == 0.0) {
            local_5c = 1.0;
          }
          else {
            local_5c = *(float *)(in_ECX + 0x1f8) / *(float *)(in_ECX + 0x1f0);
          }
          if (*(float *)(in_ECX + 500) == 0.0) {
            local_58 = 1.0;
          }
          else {
            local_58 = *(float *)(in_ECX + 0x1fc) / *(float *)(in_ECX + 500);
          }
        }
        if (local_9c != 0.0) {
          local_98 = auStack_d2 + -6;
          Math_Rotate2DScaled(local_9c,0,&local_98);
          local_98 = (undefined1 *)(*param_1 + (float)local_98);
          local_94 = param_1[1] + local_94;
          local_b8 = (float)local_98 -
                     ((*(float *)(in_ECX + 0x208) + *(float *)(in_ECX + 0x200)) * local_5c +
                     local_8c) * 0.5 * local_64;
          local_28 = (double)local_88 * 0.5;
          local_b4 = (float)((double)local_94 - (double)local_60 * local_28);
          local_9c = local_b4;
          if (iVar8 != 0) {
            local_7c = local_64 * local_8c + local_b8;
            local_70 = local_60 * local_88 + local_b4;
            local_84 = local_b8;
            local_80 = local_b4;
            local_78 = local_b4;
            local_74 = local_7c;
            local_6c = local_b8;
            local_68 = local_70;
            if (local_b9 == '\0') {
              if (bVar11) {
                if (param_3 == '\0') {
                  uVar7 = Get_IndexedEntryAddr();
                }
                else {
                  uVar7 = Get_IndexedEntryAddr();
                }
              }
              else {
                uVar7 = Get_IndexedEntryAddr();
              }
              uVar15 = *(undefined4 *)(in_ECX + 0x18);
            }
            else {
              uVar7 = Get_IndexedEntryAddr();
              uVar15 = *(undefined4 *)(in_ECX + 0x18);
            }
            FUN_00789d50(&local_84,&local_7c,&local_74,&local_6c,uVar7,uVar15);
          }
          fVar14 = *(float *)(in_ECX + 0x20c);
          local_b8 = (*(float *)(in_ECX + 0x200) * local_5c + local_8c) * local_64 + local_b8;
          local_b4 = ((local_88 - fVar14 * local_58) + *(float *)(in_ECX + 0x204) * local_58) *
                     local_60 + local_b4;
          local_7c = *(float *)(in_ECX + 0x208) * local_5c * local_64 + local_b8;
          fVar13 = local_58;
          local_84 = local_b8;
          local_74 = local_7c;
          local_6c = local_b8;
          if (0 < local_50) {
            iVar8 = local_50;
            do {
              local_70 = fVar14 * fVar13 * local_60 + local_b4;
              local_80 = local_b4;
              local_78 = local_b4;
              local_68 = local_70;
              for (uVar10 = 0;
                  (*(int *)(in_ECX + 0x21c) != 0 &&
                  (uVar10 < (uint)(*(int *)(in_ECX + 0x220) - *(int *)(in_ECX + 0x21c) >> 2)));
                  uVar10 = uVar10 + 1) {
                FUN_0078ad60(&local_84,&local_7c,&local_74,&local_6c,*(undefined4 *)(in_ECX + 0x18))
                ;
                fVar13 = local_58;
              }
              iVar8 = iVar8 + -1;
              fVar14 = *(float *)(in_ECX + 0x20c);
              local_b4 = local_b4 - (fVar14 + *(float *)(in_ECX + 0x210)) * fVar13 * local_60;
            } while (iVar8 != 0);
          }
          if (0 < local_54) {
            iVar8 = local_54;
            do {
              local_70 = fVar13 * *(float *)(in_ECX + 0x20c) * local_60 + local_b4;
              local_80 = local_b4;
              local_78 = local_b4;
              local_68 = local_70;
              for (uVar10 = 0;
                  (*(int *)(in_ECX + 0x22c) != 0 &&
                  (uVar10 < (uint)(*(int *)(in_ECX + 0x230) - *(int *)(in_ECX + 0x22c) >> 2)));
                  uVar10 = uVar10 + 1) {
                uVar7 = Get_IndexedEntryAddr();
                FUN_00789d50(&local_84,&local_7c,&local_74,&local_6c,uVar7,
                             *(undefined4 *)(in_ECX + 0x18));
                fVar13 = local_58;
              }
              iVar8 = iVar8 + -1;
              local_b4 = local_b4 -
                         (*(float *)(in_ECX + 0x210) + *(float *)(in_ECX + 0x20c)) * fVar13 *
                         local_60;
            } while (iVar8 != 0);
          }
          if (0 < local_2c) {
            iVar8 = local_2c;
            do {
              local_70 = fVar13 * *(float *)(in_ECX + 0x20c) * local_60 + local_b4;
              local_80 = local_b4;
              local_78 = local_b4;
              local_68 = local_70;
              for (uVar10 = 0;
                  (*(int *)(in_ECX + 0x23c) != 0 &&
                  (uVar10 < (uint)(*(int *)(in_ECX + 0x240) - *(int *)(in_ECX + 0x23c) >> 2)));
                  uVar10 = uVar10 + 1) {
                uVar7 = Get_IndexedEntryAddr();
                FUN_00789d50(&local_84,&local_7c,&local_74,&local_6c,uVar7,
                             *(undefined4 *)(in_ECX + 0x18));
                fVar13 = local_58;
              }
              iVar8 = iVar8 + -1;
              local_b4 = local_b4 -
                         (*(float *)(in_ECX + 0x210) + *(float *)(in_ECX + 0x20c)) * fVar13 *
                         local_60;
            } while (iVar8 != 0);
          }
          if (0 < (int)local_90) {
            puVar9 = local_90;
            do {
              local_70 = fVar13 * *(float *)(in_ECX + 0x20c) * local_60 + local_b4;
              local_80 = local_b4;
              local_78 = local_b4;
              local_68 = local_70;
              for (uVar10 = 0;
                  (*(int *)(in_ECX + 0x22c) != 0 &&
                  (uVar10 < (uint)(*(int *)(in_ECX + 0x230) - *(int *)(in_ECX + 0x22c) >> 2)));
                  uVar10 = uVar10 + 1) {
                uVar7 = Get_IndexedEntryAddr();
                FUN_00789d50(&local_84,&local_7c,&local_74,&local_6c,uVar7,
                             *(undefined4 *)(in_ECX + 0x18));
                fVar13 = local_58;
              }
              puVar9 = puVar9 + -1;
              local_b4 = local_b4 -
                         (*(float *)(in_ECX + 0x210) + *(float *)(in_ECX + 0x20c)) * fVar13 *
                         local_60;
            } while (puVar9 != (undefined1 *)0x0);
          }
          cVar1 = Str_IsBlankWide();
          if (cVar1 == '\0') {
            if (*param_1 <= (float)local_98) {
              local_b8 = (((*(float *)(in_ECX + 0x208) + *(float *)(in_ECX + 0x200)) * local_5c +
                          local_8c) * 0.5 + *(float *)(in_ECX + 0x214)) * local_60 + (float)local_98
              ;
            }
            else {
              local_b8 = (float)local_98 -
                         (*(float *)(in_ECX + 0x214) -
                         ((*(float *)(in_ECX + 0x208) + *(float *)(in_ECX + 0x200)) * local_5c +
                         local_8c) * 0.5) * local_64;
            }
            if (param_1[1] <= local_94) {
              Motion_GetScaledVelocity(0,&local_c0,&local_8c);
              local_b4 = (float)((local_28 - (double)local_88) * (double)local_60 + (double)local_94
                                );
            }
            else {
              local_b4 = local_9c;
            }
            FUN_0078d000(0,&local_b8,&local_c0,&local_b0,local_b8 < *param_1);
          }
          if (local_c0 == 0) {
            ExceptionList = local_1c;
            return;
          }
          LVar3 = InterlockedDecrement((LONG *)(local_c0 + -4));
          if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_c0 + -4);
          }
          ExceptionList = local_1c;
          return;
        }
        bVar11 = local_c0 == 0;
      }
      else {
        cVar1 = Str_IsBlankWide();
        if (cVar1 == '\0') {
          local_90 = auStack_d2 + -6;
          Math_Rotate2DScaled(*(float *)(in_ECX + 0x178) / 5.0 + *(float *)(in_ECX + 0x188),0,
                              &local_b8);
          local_b8 = *param_1 + local_b8;
          local_b4 = param_1[1] + local_b4;
          Motion_GetScaledVelocity(0,&local_c0,&local_8c);
          local_b4 = local_b4 - local_88 * 0.5;
          FUN_0078d000(0,&local_b8,&local_c0,&local_b0,local_b8 < *param_1);
        }
        bVar11 = local_c0 == 0;
      }
    }
    if ((!bVar11) && (LVar3 = InterlockedDecrement((LONG *)(local_c0 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_c0 + -4);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00910af0  Obj_QueryHandleFlags

/* AI name (med): Resolves two handles, writes status flags to output */

void Obj_QueryHandleFlags(int param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    iVar2 = 0;
  }
  uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar2 + 0x11c)) {
    iVar4 = 0;
  }
  *param_2 = 0;
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x20) == -1) {
      if (*(int *)(param_1 + 0x28) == -1) {
        iVar2 = FUN_007d5fb0(*(undefined4 *)(param_1 + 0x24));
        if (iVar2 != 0) {
          *(undefined1 *)param_2 = 1;
          cVar1 = FUN_0077ea20(*(undefined4 *)(param_1 + 0x24));
          if (cVar1 == '\0') {
            *(undefined1 *)((int)param_2 + 1) = 1;
          }
          if (*(int *)(iVar2 + 0x28) != 6) {
            *(undefined1 *)((int)param_2 + 2) = 1;
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x28) == 1) {
          iVar2 = FUN_007d5e30(0x12);
          *(bool *)param_2 = iVar2 != 0;
        }
        else {
          *(undefined1 *)param_2 = 1;
        }
        iVar2 = Slots_CountValidEntries(*(undefined4 *)(param_1 + 0x28));
        *(int *)((int)param_2 + 4) = iVar2;
        if (iVar2 < 1) {
          *(undefined1 *)((int)param_2 + 3) = 1;
          return;
        }
      }
    }
    else {
      iVar2 = FUN_007d5e30(*(int *)(param_1 + 0x20));
      if (iVar2 != 0) {
        *(undefined1 *)param_2 = 1;
        cVar1 = Class_IsEntityInRange(*(undefined4 *)(param_1 + 0x20));
        if (cVar1 == '\0') {
          *(undefined1 *)((int)param_2 + 1) = 1;
          return;
        }
      }
    }
  }
  return;
}



// 00910c50  FUN_00910c50

/* AI guess (low): HUD_LayoutAndDrawElement - computes element layout offsets, draws element */

void FUN_00910c50(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67998;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_14;
  local_30 = *(float *)(in_ECX + 0x10);
  local_2c = *(float *)(in_ECX + 0x14);
  if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
    local_38 = *(float *)(in_ECX + 0x248) + 640.0;
    local_34 = *(float *)(in_ECX + 0x24c) + 360.0;
  }
  else {
    FUN_0078cdd0(in_ECX + 0x248,1,1,&local_38);
  }
  iVar3 = *(int *)(in_ECX + 600);
  for (iVar5 = *(int *)(in_ECX + 0x254); iVar5 != iVar3; iVar5 = iVar5 + 4) {
    FUN_0078ad20(&local_38,&local_30,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
  }
  local_28 = *(float *)(in_ECX + 0x260) * local_30 + local_38;
  local_24 = *(float *)(in_ECX + 0x264) * local_2c + local_34;
  if (*(char *)(in_ECX + 0xc1) == '\0') {
    uVar4 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
    iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
    if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
      iVar3 = 0;
    }
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    local_20 = (&DAT_011e8cf0)[uVar4 * 2];
    local_1c = (&DAT_011e8cf4)[uVar4 * 2];
    iVar3 = FUN_007d5fb0(*(undefined4 *)
                          ((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] +
                          *(int *)(in_ECX + 0xb4) * 0x30 + 0x24));
    if ((iVar3 == 0) || (iVar3 = Actor_GetInteractionState(), iVar3 != 0)) {
      uVar2 = Obf_DecodeFieldValue(uVar1);
      WString_Assign(uVar2);
      local_c = 2;
      uVar2 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_3c,uVar2,2,0x3f800000);
      if (local_3c == 0) {
        ExceptionList = local_14;
        return;
      }
      iVar3 = InterlockedDecrement((LONG *)(local_3c + -4));
      local_40 = local_3c;
    }
    else {
      uVar2 = Obf_DecodeFieldValue(uVar1);
      WString_Assign(uVar2);
      local_c = 1;
      uVar2 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x26c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_40,uVar2,2,0x3f800000);
      if (local_40 == 0) {
        ExceptionList = local_14;
        return;
      }
      iVar3 = InterlockedDecrement((LONG *)(local_40 + -4));
    }
  }
  else {
    uVar2 = Obf_DecodeFieldValue(uVar1);
    WString_Assign(uVar2);
    local_c = 0;
    uVar2 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x26c));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x268),&local_28,&local_44,uVar2,2,0x3f800000);
    if (local_44 == 0) {
      ExceptionList = local_14;
      return;
    }
    iVar3 = InterlockedDecrement((LONG *)(local_44 + -4));
    local_40 = local_44;
  }
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_40 + -4,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 00910ff0  sr::HUDBinding::ctor_dtor

void sr::HUDBinding::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67aee;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0x15;
  for (uVar4 = 0; (iVar1 = in_ECX[0x3c], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x3d] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x42], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x43] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x46], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x47] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x4c], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x4d] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))(uVar2);
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x52], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x53] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x5b], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x5c] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[100], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x65] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x68], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x69] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x6c], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x6d] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x70], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x71] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x87], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x88] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x8b], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x8c] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x8f], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x90] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x95], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x96] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  if (in_ECX[0xa2] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0xa2] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa2] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0xa1] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0xa1] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa1] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0xa0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0xa0] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa0] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x9f] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x9f] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x9f] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x9e] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x9e] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x9e] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x9d] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x9d] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x9d] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x9c] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x9c] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x9c] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x95] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x95],DAT_011e86d8);
  }
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  if (in_ECX[0x8f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x8f],DAT_011e86d8);
  }
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  if (in_ECX[0x8b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x8b],DAT_011e86d8);
  }
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  if (in_ECX[0x87] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x87],DAT_011e86d8);
  }
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  if (in_ECX[0x70] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x70],DAT_011e86d8);
  }
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  if (in_ECX[0x6c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x6c],DAT_011e86d8);
  }
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  if (in_ECX[0x68] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x68],DAT_011e86d8);
  }
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  if (in_ECX[100] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[100],DAT_011e86d8);
  }
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  if (in_ECX[0x5b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5b],DAT_011e86d8);
  }
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  if (in_ECX[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x52],DAT_011e86d8);
  }
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
  }
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  if (in_ECX[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x46],DAT_011e86d8);
  }
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  if (in_ECX[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x42],DAT_011e86d8);
  }
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  if (in_ECX[0x3c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3c],DAT_011e86d8);
  }
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00911660  sr::HUDBinding::vf16

undefined4 sr::HUDBinding::vf16(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xd8);
}



// 00911670  sr::HUDBinding::vf15

undefined4 sr::HUDBinding::vf15(void)

{
  return 1;
}



// 00911680  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_6674;
  undefined4 local_6670;
  uint local_666c;
  int local_6668;
  int local_6664;
  int local_6660;
  int local_665c;
  int local_6658;
  int local_6654;
  undefined4 local_6650;
  undefined4 local_664c;
  int local_6648;
  int local_6644;
  undefined4 local_6640;
  undefined4 local_663c;
  undefined **local_6638;
  void *local_6634;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67b52;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_6674;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x6680U;
  ExceptionList = &local_14;
  *(undefined1 *)(in_ECX + 0xc0) = 1;
  ctor_dtor(uVar1);
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  local_6668 = (&DAT_011e8cf0)[uVar1 * 2];
  local_6664 = (&DAT_011e8cf4)[uVar1 * 2];
  local_c = 0;
  if (((local_6664 == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) && (local_6668 != 0)) &&
     (iVar2 = HandleTable_ResolvePtr(), iVar2 != 0)) {
    local_6668 = HandleTable_ResolveE();
    if (local_6668 == 0) {
      local_c = 0xffffffff;
      ctor_dtor();
    }
    else {
      puVar4 = &DAT_01106004;
      do {
        if (*(int *)(puVar4 + 0x1c) == -1) {
          if (*(int *)(puVar4 + 0x24) == 0) {
            local_6660 = *(int *)(in_ECX + 0x290);
            local_665c = *(int *)(in_ECX + 0x294);
          }
          else {
            local_6660 = *(int *)(in_ECX + 0x298);
            local_665c = *(int *)(in_ECX + 0x29c);
          }
          if ((local_6660 == DAT_01277b08) && (local_665c == DAT_01277b0c)) {
            std::bad_alloc::ctor_dtor(L"grenade ID not set in hud");
          }
          else {
            iVar2 = Resource_LoadAndPublish(&local_6660,&local_6638);
            if (iVar2 == 0) {
              local_6670 = 0;
            }
            else {
              local_6670 = *(undefined4 *)(iVar2 + 4);
              InterlockedIncrement((LONG *)(iVar2 + 0xc));
            }
            local_c._0_1_ = 1;
            HandleTable_GetPtrD();
            uVar3 = Obf_DecodeFieldValue();
            std::bad_alloc::ctor_dtor(uVar3);
            local_c = (uint)local_c._1_3_ << 8;
            TableRef_ReleaseEntry();
          }
        }
        else {
          FUN_007ecb60(&local_6658,*(int *)(puVar4 + 0x1c));
          if ((local_6658 != DAT_01277b08) || (local_6654 != DAT_01277b0c)) {
            local_663c = 0;
            local_c = CONCAT31(local_c._1_3_,2);
            iVar2 = Resource_LoadAndPublish(&local_6658,&local_6638);
            if (iVar2 == 0) {
              local_6674 = 0;
            }
            else {
              local_6674 = *(undefined4 *)(iVar2 + 4);
              InterlockedIncrement((LONG *)(iVar2 + 0xc));
            }
            local_c._0_1_ = 3;
            Handle_ResolveObjectB();
            uVar3 = Obf_DecodeFieldValue();
            std::bad_alloc::ctor_dtor(uVar3);
            local_c._0_1_ = 2;
            TableRef_ReleaseEntry();
            local_c = (uint)local_c._1_3_ << 8;
          }
        }
        puVar4 = puVar4 + 0x30;
      } while ((int)puVar4 < 0x1106154);
      puVar4 = &DAT_01106154;
      do {
        FUN_007ecbb0(&local_6648,*(undefined4 *)(puVar4 + 0x20));
        if ((local_6648 != DAT_01277b08) || (local_6644 != DAT_01277b0c)) {
          uVar1 = 0;
          local_6640 = 0;
          local_c = CONCAT31(local_c._1_3_,4);
          iVar2 = Resource_LoadAndPublish(&local_6648,&local_6638);
          if (iVar2 == 0) {
            local_666c = 0;
          }
          else {
            uVar1 = *(uint *)(iVar2 + 4);
            local_666c = uVar1;
            InterlockedIncrement((LONG *)(iVar2 + 0xc));
          }
          local_6650 = (&DAT_011e8cf0)[(uVar1 & 0xffff) * 2];
          local_664c = (&DAT_011e8cf4)[(uVar1 & 0xffff) * 2];
          local_c._0_1_ = 5;
          uVar3 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar3);
          local_c._0_1_ = 4;
          TableRef_ReleaseEntry();
          local_c = (uint)local_c._1_3_ << 8;
        }
        puVar4 = puVar4 + 0x30;
      } while ((int)puVar4 < 0x11062a4);
      local_c = 0xffffffff;
      local_6638 = vftable;
      if (local_6634 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
        goto LAB_00911a41;
      }
    }
  }
  else {
    local_c = 0xffffffff;
    local_6638 = vftable;
    if (local_6634 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
LAB_00911a41:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6634 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_6674);
  return;
}



// 00911a70  sr::HUDBinding::vf0F

void sr::HUDBinding::vf0F(void)

{
  LONG LVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 **local_6c;
  undefined *puStack_68;
  undefined1 *puStack_64;
  undefined1 *local_44;
  undefined1 *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  char local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67b88;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar4 = 0;
  puStack_64 = (undefined1 *)0x0;
  puStack_68 = (undefined *)0x911aa9;
  HUDElement::vf10();
  if (*(char *)(in_ECX + 0xc) != '\0') {
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) != '\0') {
      puStack_64 = (undefined1 *)0x911ac1;
      Cursor_SetVisibleState();
    }
    puStack_64 = (undefined1 *)0x911ad0;
    FUN_0079d120();
    if (*(char *)(DAT_01942c18 + 0x24) == '\0') {
      local_40 = *(undefined1 **)(*(int *)(in_ECX + 0x18) + 0x474);
      local_3c = *(float *)(*(int *)(in_ECX + 0x18) + 0x478);
      local_28 = (float)local_40 * 0.5 - (640.0 - local_28);
      local_24 = local_3c * 0.5 - (360.0 - local_24);
    }
    local_30 = *(float *)(in_ECX + 0x10);
    local_2c = *(float *)(in_ECX + 0x14);
    *(undefined8 *)(in_ECX + 200) = *(undefined8 *)(DAT_0126deec + 0x30);
    local_38 = *(float *)(in_ECX + 0xdc) * local_30 + local_28;
    local_34 = *(float *)(in_ECX + 0xe0) * local_2c + local_24;
    for (uVar5 = 0;
        (*(int *)(in_ECX + 0xf0) != 0 &&
        (uVar5 < (uint)(*(int *)(in_ECX + 0xf4) - *(int *)(in_ECX + 0xf0) >> 2))); uVar5 = uVar5 + 1
        ) {
      local_6c = *(undefined1 ***)(in_ECX + 0x18);
      puStack_64 = (undefined1 *)0x1;
      puStack_68 = (undefined *)0x1;
      FUN_0078ad20(&local_38,&local_30);
    }
    if (*(int *)(&DAT_011062a0 + *(int *)(in_ECX + 0xb0) * 0x30) != 0) {
      local_38 = *(float *)(in_ECX + 0xe4) * local_30 + local_28;
      local_34 = *(float *)(in_ECX + 0xe8) * local_2c + local_24;
      puStack_64 = (undefined1 *)0x911cbd;
      WString_Assign();
      puStack_64 = (undefined1 *)0x0;
      puStack_68 = &DAT_011062b0 + *(int *)(in_ECX + 0xb0) * 0x30;
      local_6c = &local_44;
      local_c = 0;
      FUN_0078d000(0,&local_38);
      local_c = 0xffffffff;
      if (local_44 != (undefined1 *)0x0) {
        puStack_64 = (undefined1 *)0x911d03;
        LVar1 = InterlockedDecrement((LONG *)(local_44 + -4));
        if (LVar1 == 0) {
          puStack_64 = local_44 + -4;
                    /* WARNING: Subroutine does not return */
          puStack_68 = (undefined *)0x911d1b;
          Mem_FreeOrRelease();
        }
      }
    }
    local_38 = *(float *)(in_ECX + 0xfc) * local_30 + local_28;
    local_34 = *(float *)(in_ECX + 0x100) * local_2c + local_24;
    if (*(int *)(in_ECX + 0xb4) == -1) {
      for (uVar5 = 0;
          (*(int *)(in_ECX + 0x118) != 0 &&
          (uVar5 < (uint)(*(int *)(in_ECX + 0x11c) - *(int *)(in_ECX + 0x118) >> 2)));
          uVar5 = uVar5 + 1) {
        puStack_64 = *(undefined1 **)(in_ECX + 0x30);
        puStack_68 = *(undefined **)(in_ECX + 0x2c);
        local_6c = *(undefined1 ***)(in_ECX + 0x18);
        FUN_0078ad20(&local_38,&local_30);
      }
    }
    else {
      for (uVar5 = 0;
          (*(int *)(in_ECX + 0x108) != 0 &&
          (uVar5 < (uint)(*(int *)(in_ECX + 0x10c) - *(int *)(in_ECX + 0x108) >> 2)));
          uVar5 = uVar5 + 1) {
        puStack_64 = *(undefined1 **)(in_ECX + 0x30);
        puStack_68 = *(undefined **)(in_ECX + 0x2c);
        local_6c = *(undefined1 ***)(in_ECX + 0x18);
        FUN_0078ad20(&local_38,&local_30);
      }
    }
    if (*(int *)(in_ECX + 0xb0) == 0) {
      local_38 = local_30 * *(float *)(in_ECX + 0x124) + local_28;
      local_34 = *(float *)(in_ECX + 0x128) * local_2c + local_24;
      uVar5 = 0;
      for (uVar6 = 0;
          (*(int *)(in_ECX + 0x130) != 0 &&
          (uVar5 = *(int *)(in_ECX + 0x134) - *(int *)(in_ECX + 0x130) >> 2, uVar6 < uVar5));
          uVar6 = uVar6 + 1) {
        puStack_64 = *(undefined1 **)(in_ECX + 0x30);
        puStack_68 = *(undefined **)(in_ECX + 0x2c);
        local_6c = *(undefined1 ***)(in_ECX + 0x18);
        uVar5 = FUN_0078ad20(&local_38,&local_30);
      }
      local_38 = *(float *)(in_ECX + 0x13c) * local_30 + local_28;
      local_34 = *(float *)(in_ECX + 0x140) * local_2c + local_24;
      for (uVar6 = 0;
          (*(int *)(in_ECX + 0x148) != 0 &&
          (uVar5 = *(int *)(in_ECX + 0x14c) - *(int *)(in_ECX + 0x148) >> 2, uVar6 < uVar5));
          uVar6 = uVar6 + 1) {
        puStack_64 = *(undefined1 **)(in_ECX + 0x30);
        puStack_68 = *(undefined **)(in_ECX + 0x2c);
        local_6c = *(undefined1 ***)(in_ECX + 0x18);
        uVar5 = FUN_0078ad20(&local_38,&local_30);
      }
      puStack_68 = (undefined *)CONCAT31((int3)(uVar5 >> 8),*(int *)(in_ECX + 0xb4) == 0);
      local_38 = *(float *)(in_ECX + 0x180) * local_30 + local_28;
      puStack_64 = (undefined1 *)0x1;
      local_44 = (undefined1 *)&local_6c;
      local_34 = *(float *)(in_ECX + 0x184) * local_2c + local_24;
      local_6c = (undefined1 **)0x0;
      uVar2 = FUN_0090f600(&local_38);
      puStack_68 = (undefined *)CONCAT31((int3)((uint)uVar2 >> 8),*(int *)(in_ECX + 0xb4) == 1);
      puStack_64 = (undefined1 *)0x1;
      local_44 = (undefined1 *)&local_6c;
      local_6c = (undefined1 **)0x40490fdb;
      FUN_0090f600(&local_38);
    }
    else {
      iVar3 = *(int *)(in_ECX + 0xb0) * 0x30;
      local_44 = *(undefined1 **)(&DAT_011062c8 + iVar3);
      iVar3 = *(int *)(&DAT_011062c0 + iVar3);
      local_38 = *(float *)(in_ECX + 0x180) * local_30 + local_28;
      local_34 = *(float *)(in_ECX + 0x184) * local_2c + local_24;
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          puStack_64 = (&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + iVar4;
          puStack_68 = (undefined *)0x912171;
          Obj_QueryHandleFlags();
          local_6c = (undefined1 **)((float)iVar7 * (6.2831855 / (float)iVar3) + (float)local_44);
          if (*(int *)(in_ECX + 0xb4) == iVar7) {
            if (local_20 == '\0') {
              puStack_64 = (undefined1 *)0x0;
              puStack_68 = (undefined *)0x1;
            }
            else {
              puStack_64 = (undefined1 *)0x1;
              puStack_68 = (undefined *)0x1;
            }
          }
          else {
            puStack_64 = (undefined1 *)(uint)(local_20 != '\0');
            puStack_68 = (undefined *)0x0;
          }
          local_40 = (undefined1 *)&local_6c;
          FUN_0090f600(&local_38);
          iVar7 = iVar7 + 1;
          iVar4 = iVar4 + 0x30;
        } while (iVar7 < iVar3);
      }
    }
    if ((*(char *)(in_ECX + 0xc1) != '\0') || (*(char *)(in_ECX + 0xc2) != '\0')) {
      FUN_00910c50();
    }
  }
  ExceptionList = local_14;
  return;
}



// 00912230  sr::HUDBinding::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDBinding::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e67c6e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa4] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  *(undefined8 *)(in_ECX + 0x2e) = 0;
  *(undefined8 *)(in_ECX + 0x32) = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0xffffffff;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xc3) = 0;
  in_ECX[0x31] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x92] = DAT_01279a7c;
  in_ECX[0x93] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x98] = DAT_01279a7c;
  in_ECX[0x99] = DAT_01279a80;
  in_ECX[0x9a] = 0;
  in_ECX[0x9b] = 0;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0xa8] = DAT_01279af0;
  in_ECX[0xa9] = DAT_01279af4;
  in_ECX[0xaa] = DAT_01279af8;
  in_ECX[0xab] = DAT_01279afc;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0xac] = DAT_01279af0;
  in_ECX[0xad] = DAT_01279af4;
  in_ECX[0xae] = DAT_01279af8;
  in_ECX[0xaf] = DAT_01279afc;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0xb0] = DAT_01279af0;
  in_ECX[0xb1] = DAT_01279af4;
  in_ECX[0xb2] = DAT_01279af8;
  in_ECX[0xb3] = DAT_01279afc;
  ExceptionList = local_c;
  return;
}



// 009125e0  sr::HUDBinding::vf00

void sr::HUDBinding::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00912640  sr::HUDBinding::vf0E

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDBinding::vf0E(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = DAT_01279030;
  Dispatch_HandleVirtual38((char)param_1 == '\0');
  if (*(char *)(in_ECX + 0xc) == '\0') {
    if ((char)param_1 != '\0') {
      if (*(char *)(in_ECX + 0xc0) == '\0') {
        Connect::ParamErrorBase::ctor_dtor();
      }
      *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined8 *)(in_ECX + 0xb8) = 0;
      *(undefined1 *)(in_ECX + 0xc1) = 0;
      *(undefined1 *)(in_ECX + 0xc2) = 0;
      uVar2 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar2);
      uVar2 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar2);
      _DAT_011062a0 = Obf_DecodeFieldValue();
      _DAT_011062d0 = Obf_DecodeFieldValue();
      _DAT_01106300 = Obf_DecodeFieldValue();
      if (iVar1 != 0) {
        Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x270),0);
      }
    }
    if ((char)param_1 != '\0') goto LAB_00912732;
LAB_0091275e:
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0') goto LAB_00912771;
    uVar2 = 0xffffffff;
  }
  else {
    if ((char)param_1 == '\0') {
      if (iVar1 != 0) {
        Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x274),0);
      }
      goto LAB_0091275e;
    }
LAB_00912732:
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0') goto LAB_00912771;
    uVar2 = 1;
  }
  Cursor_SetVisibleState(uVar2);
LAB_00912771:
  HUDElement::vf0E(param_1);
  return;
}



// 00912790  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e67cb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105c90,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDBinding");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x1a0,0xc,&DAT_00f5ef58);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00912610;
  DAT_0195a1a4 = puVar1;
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



// 00912890  sr::HUDBinding::vf01

void sr::HUDBinding::vf01(int ***param_1,int ***param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int ***pppiVar4;
  int ****ppppiVar5;
  undefined4 uVar6;
  int in_ECX;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int iStack_138;
  int aiStack_134 [3];
  uint *puStack_128;
  int aiStack_124 [3];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int ***pppiStack_dc;
  int ***pppiStack_d8;
  int ***pppiStack_d4;
  int ****ppppiStack_d0;
  int ***pppiStack_cc;
  uint *puStack_c8;
  int ***pppiStack_c4;
  int *piStack_c0;
  int ****ppppiStack_bc;
  int ***pppiStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  int iStack_9c;
  int ****ppppiStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int ***pppiStack_84;
  int ***pppiStack_80;
  int iStack_7c;
  int *****pppppiStack_78;
  int ****ppppiStack_74;
  int ****ppppiStack_70;
  int iStack_6c;
  int ****ppppiStack_68;
  int ****ppppiStack_64;
  int iStack_60;
  int ***pppiStack_5c;
  int ****ppppiStack_58;
  int ****ppppiStack_54;
  int ****ppppiStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int ****ppppiStack_3c;
  undefined4 uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int ***pppiStack_24;
  undefined4 uStack_20;
  
  uStack_20 = DAT_0195a1a4;
  pppiStack_24 = param_2;
  iStack_28 = 0x9128b5;
  uStack_20 = FUN_0048dec0();
  pppiStack_24 = param_1;
  iStack_28 = 0x9128c2;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_20 = 4;
    pppiStack_24 = (int ***)(in_ECX + 0xd8);
    iStack_28 = 0x9128df;
    (*(code *)(*param_1)[6])();
    iStack_28 = 8;
    iStack_2c = in_ECX + 0xdc;
    uStack_30 = 0x9128f1;
    (*(code *)(*param_1)[6])();
    uStack_30 = 8;
    ppiStack_34 = (int **)(in_ECX + 0xe4);
    uStack_38 = 0x912903;
    (*(code *)(*param_1)[6])();
    uStack_38 = 4;
    ppppiStack_3c = &pppiStack_24;
    iStack_40 = 0x912913;
    (*(code *)(*param_1)[6])();
    iStack_40 = iStack_2c;
    iStack_44 = 0x912925;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < iStack_2c) {
      do {
        iStack_40 = DAT_01957920;
        iStack_44 = 4;
        pppiStack_4c = param_1;
        ppppiStack_50 = (int ****)0x912944;
        uVar6 = Serial_CreateObjectFromClass();
        iVar9 = *(int *)(in_ECX + 0xf0);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xf8) - iVar9 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xf4) - iVar9 >> 2))) {
          uStack_48 = *(undefined4 *)(in_ECX + 0xf4);
          iStack_40 = (int)register0x00000010 + -0x1c;
          iStack_44 = 1;
          pppiStack_4c = (int ***)0x91298d;
          Vec_InsertCountDwords();
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0xf4);
          *puVar1 = uVar6;
          *(undefined4 **)(in_ECX + 0xf4) = puVar1 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_2c);
    }
    iVar8 = iStack_28;
    iStack_40 = 8;
    iStack_44 = iStack_28 + 0xfc;
    uStack_48 = 0x9129ac;
    (*(code *)(*param_1)[6])();
    uStack_48 = 4;
    pppiStack_4c = &ppiStack_34;
    ppppiStack_50 = (int ****)0x9129bc;
    (*(code *)(*param_1)[6])();
    ppppiStack_50 = ppppiStack_3c;
    ppppiStack_54 = (int ****)0x9129ce;
    Vec_ReserveDwords();
    iVar9 = 0;
    if (0 < (int)ppppiStack_3c) {
      do {
        ppppiStack_50 = (int ****)DAT_01957920;
        ppppiStack_54 = (int ****)0x4;
        ppppiStack_58 = (int ****)pppiStack_24;
        pppiStack_5c = param_1;
        iStack_60 = 0x9129f4;
        iStack_2c = Serial_CreateObjectFromClass();
        iVar11 = *(int *)(iVar8 + 0x108);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x110) - iVar11 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x10c) - iVar11 >> 2))) {
          ppppiStack_58 = *(int *****)(iVar8 + 0x10c);
          ppppiStack_50 = (int ****)&iStack_2c;
          ppppiStack_54 = (int ****)0x1;
          pppiStack_5c = (int ***)0x912a3d;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)(iVar8 + 0x10c);
          *piVar10 = iStack_2c;
          *(int **)(iVar8 + 0x10c) = piVar10 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)ppppiStack_3c);
    }
    ppppiStack_50 = (int ****)0x4;
    ppppiStack_54 = (int ****)&ppppiStack_3c;
    ppppiStack_58 = (int ****)0x912a56;
    (*(code *)(*param_1)[6])();
    iVar8 = iStack_40;
    ppppiStack_58 = (int ****)iStack_44;
    pppiStack_5c = (int ***)0x912a6c;
    Vec_ReserveDwords();
    ppiStack_34 = (int **)0x0;
    if (0 < iStack_44) {
      do {
        ppppiStack_58 = (int ****)DAT_01957920;
        pppiStack_5c = (int ***)0x4;
        iStack_60 = iStack_2c;
        ppppiStack_64 = (int ****)param_1;
        ppppiStack_68 = (int ****)0x912a94;
        ppppiStack_3c = (int ****)Serial_CreateObjectFromClass();
        iVar9 = *(int *)(iVar8 + 0x118);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x120) - iVar9 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x11c) - iVar9 >> 2))) {
          iStack_60 = *(undefined4 *)(iVar8 + 0x11c);
          ppppiStack_58 = (int ****)&ppppiStack_3c;
          pppiStack_5c = (int ***)0x1;
          ppppiStack_64 = (int ****)0x912add;
          Vec_InsertCountDwords();
        }
        else {
          puVar1 = *(undefined4 **)(iVar8 + 0x11c);
          *puVar1 = ppppiStack_3c;
          *(undefined4 **)(iVar8 + 0x11c) = puVar1 + 1;
        }
        ppiStack_34 = (int **)((int)ppiStack_34 + 1);
      } while ((int)ppiStack_34 < iStack_44);
    }
    ppppiStack_58 = (int ****)0x8;
    pppiStack_5c = (int ***)(iVar8 + 0x124);
    iStack_60 = 0x912b00;
    (*(code *)(*param_1)[6])();
    iStack_60 = 4;
    ppppiStack_64 = &pppiStack_4c;
    ppppiStack_68 = (int ****)0x912b10;
    (*(code *)(*param_1)[6])();
    ppppiStack_68 = ppppiStack_54;
    iStack_6c = 0x912b22;
    Vec_ReserveDwords();
    iVar9 = 0;
    if (0 < (int)ppppiStack_54) {
      do {
        ppppiStack_68 = (int ****)DAT_01957920;
        iStack_6c = 4;
        ppppiStack_70 = ppppiStack_3c;
        ppppiStack_74 = (int ****)param_1;
        pppppiStack_78 = (int *****)0x912b44;
        iStack_44 = Serial_CreateObjectFromClass();
        iVar11 = *(int *)(iVar8 + 0x130);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x138) - iVar11 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x134) - iVar11 >> 2))) {
          ppppiStack_70 = *(int *****)(iVar8 + 0x134);
          ppppiStack_68 = (int ****)&iStack_44;
          iStack_6c = 1;
          ppppiStack_74 = (int ****)0x912b8d;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)(iVar8 + 0x134);
          *piVar10 = iStack_44;
          *(int **)(iVar8 + 0x134) = piVar10 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)ppppiStack_54);
    }
    ppppiVar5 = ppppiStack_50;
    ppppiStack_68 = (int ****)0x8;
    iStack_6c = (int)ppppiStack_50 + 0x13c;
    ppppiStack_70 = (int ****)0x912bac;
    (*(code *)(*param_1)[6])();
    ppppiStack_70 = (int ****)0x4;
    ppppiStack_74 = &pppiStack_5c;
    pppppiStack_78 = (int *****)0x912bbc;
    (*(code *)(*param_1)[6])();
    pppppiStack_78 = (int *****)ppppiStack_64;
    iStack_7c = 0x912bce;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)ppppiStack_64) {
      do {
        pppppiStack_78 = (int *****)DAT_01957920;
        iStack_7c = 4;
        pppiStack_80 = pppiStack_4c;
        pppiStack_84 = param_1;
        uStack_88 = 0x912bf4;
        ppppiStack_54 = (int ****)Serial_CreateObjectFromClass();
        iVar9 = *(int *)((int)ppppiVar5 + 0x148);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)((int)ppppiVar5 + 0x150) - iVar9 >> 2) <=
            (uint)(*(int *)((int)ppppiVar5 + 0x14c) - iVar9 >> 2))) {
          pppiStack_80 = *(int ****)((int)ppppiVar5 + 0x14c);
          pppppiStack_78 = &ppppiStack_54;
          iStack_7c = 1;
          pppiStack_84 = (int ***)0x912c3d;
          Vec_InsertCountDwords();
        }
        else {
          puVar1 = *(undefined4 **)((int)ppppiVar5 + 0x14c);
          *puVar1 = ppppiStack_54;
          *(undefined4 **)((int)ppppiVar5 + 0x14c) = puVar1 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)ppppiStack_64);
    }
    iVar8 = iStack_60;
    pppppiStack_78 = (int *****)0x4;
    iStack_7c = iStack_60 + 0x154;
    pppiStack_80 = (int ***)0x912c5c;
    (*(code *)(*param_1)[6])();
    pppiStack_80 = (int ***)0x8;
    pppiStack_84 = (int ***)(iVar8 + 0x158);
    uStack_88 = 0x912c6e;
    (*(code *)(*param_1)[6])();
    uStack_88 = 8;
    iStack_8c = iVar8 + 0x160;
    uStack_90 = 0x912c80;
    (*(code *)(*param_1)[6])();
    uStack_90 = 4;
    piStack_94 = &iStack_7c;
    ppppiStack_98 = (int ****)0x912c90;
    (*(code *)(*param_1)[6])();
    ppppiStack_98 = (int ****)pppiStack_84;
    iStack_9c = 0x912ca2;
    Vec_ReserveDwords();
    iVar9 = 0;
    if (0 < (int)pppiStack_84) {
      do {
        ppppiStack_98 = (int ****)DAT_01957920;
        iStack_9c = 4;
        iStack_a0 = iStack_6c;
        pppiStack_a4 = param_1;
        iStack_a8 = 0x912cc4;
        ppppiStack_74 = (int ****)Serial_CreateObjectFromClass();
        iVar11 = *(int *)(iVar8 + 0x16c);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x174) - iVar11 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x170) - iVar11 >> 2))) {
          iStack_a0 = *(undefined4 *)(iVar8 + 0x170);
          ppppiStack_98 = (int ****)&ppppiStack_74;
          iStack_9c = 1;
          pppiStack_a4 = (int ***)0x912d0d;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)(iVar8 + 0x170);
          *piVar10 = (int)ppppiStack_74;
          *(int **)(iVar8 + 0x170) = piVar10 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)pppiStack_84);
    }
    pppiVar4 = pppiStack_80;
    ppppiStack_98 = (int ****)0x8;
    iStack_9c = (int)pppiStack_80 + 0x178;
    iStack_a0 = 0x912d2c;
    (*(code *)(*param_1)[6])();
    iStack_a0 = 8;
    pppiStack_a4 = (int ***)((int)pppiVar4 + 0x180);
    iStack_a8 = 0x912d3e;
    (*(code *)(*param_1)[6])();
    iStack_a8 = 4;
    iStack_ac = (int)pppiVar4 + 0x188;
    iStack_b0 = 0x912d50;
    (*(code *)(*param_1)[6])();
    iStack_b0 = 4;
    piStack_b4 = &iStack_9c;
    pppiStack_b8 = (int ***)0x912d60;
    (*(code *)(*param_1)[6])();
    pppiStack_b8 = pppiStack_a4;
    ppppiStack_bc = (int ****)0x912d72;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)pppiStack_a4) {
      do {
        pppiStack_b8 = (int ***)DAT_01957920;
        ppppiStack_bc = (int ****)0x4;
        piStack_c0 = (int *)iStack_8c;
        pppiStack_c4 = param_1;
        puStack_c8 = (uint *)0x912d94;
        piStack_94 = (int *)Serial_CreateObjectFromClass();
        iVar9 = *(int *)((int)pppiVar4 + 400);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)((int)pppiVar4 + 0x198) - iVar9 >> 2) <=
            (uint)(*(int *)((int)pppiVar4 + 0x194) - iVar9 >> 2))) {
          piStack_c0 = *(int **)((int)pppiVar4 + 0x194);
          pppiStack_b8 = (int ***)&piStack_94;
          ppppiStack_bc = (int ****)0x1;
          pppiStack_c4 = (int ***)0x912ddd;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)((int)pppiVar4 + 0x194);
          *piVar10 = (int)piStack_94;
          *(int **)((int)pppiVar4 + 0x194) = piVar10 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pppiStack_a4);
    }
    pppiStack_b8 = (int ***)0x4;
    ppppiStack_bc = &pppiStack_a4;
    piStack_c0 = (int *)0x912df6;
    (*(code *)(*param_1)[6])();
    iVar8 = iStack_a8;
    piStack_c0 = (int *)iStack_ac;
    pppiStack_c4 = (int ***)0x912e0c;
    Vec_ReserveDwords();
    iVar9 = 0;
    if (0 < iStack_ac) {
      do {
        piStack_c0 = (int *)DAT_01957920;
        pppiStack_c4 = (int ***)0x4;
        puStack_c8 = (uint *)piStack_94;
        pppiStack_cc = param_1;
        ppppiStack_d0 = (int ****)0x912e28;
        iStack_9c = Serial_CreateObjectFromClass();
        iVar11 = *(int *)(iVar8 + 0x1a0);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x1a8) - iVar11 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x1a4) - iVar11 >> 2))) {
          puStack_c8 = *(uint **)(iVar8 + 0x1a4);
          piStack_c0 = &iStack_9c;
          pppiStack_c4 = (int ***)0x1;
          pppiStack_cc = (int ***)0x912e71;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)(iVar8 + 0x1a4);
          *piVar10 = iStack_9c;
          *(int **)(iVar8 + 0x1a4) = piVar10 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_ac);
    }
    piStack_c0 = (int *)0x4;
    pppiStack_c4 = (int ***)&iStack_ac;
    puStack_c8 = (uint *)0x912e8a;
    (*(code *)(*param_1)[6])();
    iVar8 = iStack_b0;
    puStack_c8 = (uint *)piStack_b4;
    pppiStack_cc = (int ***)0x912ea0;
    Vec_ReserveDwords();
    iVar9 = iStack_9c;
    pppiStack_a4 = (int ***)0x0;
    if (0 < (int)piStack_b4) {
      do {
        puStack_c8 = (uint *)DAT_01957920;
        pppiStack_cc = (int ***)0x4;
        ppppiStack_d0 = (int ****)iVar9;
        pppiStack_d4 = param_1;
        pppiStack_d8 = (int ***)0x912ec3;
        iStack_ac = Serial_CreateObjectFromClass();
        iVar11 = *(int *)(iVar8 + 0x1b0);
        if ((iVar11 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x1b8) - iVar11 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x1b4) - iVar11 >> 2))) {
          ppppiStack_d0 = *(int *****)(iVar8 + 0x1b4);
          puStack_c8 = (uint *)&iStack_ac;
          pppiStack_cc = (int ***)0x1;
          pppiStack_d4 = (int ***)0x912f0c;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)(iVar8 + 0x1b4);
          *piVar10 = iStack_ac;
          *(int **)(iVar8 + 0x1b4) = piVar10 + 1;
        }
        pppiStack_a4 = (int ***)((int)pppiStack_a4 + 1);
      } while ((int)pppiStack_a4 < (int)piStack_b4);
    }
    puStack_c8 = (uint *)0x4;
    pppiStack_cc = (int ***)&piStack_b4;
    ppppiStack_d0 = (int ****)0x912f2d;
    (*(code *)(*param_1)[6])();
    pppiVar4 = pppiStack_b8;
    ppppiStack_d0 = ppppiStack_bc;
    pppiStack_d4 = (int ***)0x912f43;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)ppppiStack_bc) {
      do {
        ppppiStack_d0 = (int ****)DAT_01957920;
        pppiStack_d4 = (int ***)0x4;
        pppiStack_d8 = pppiStack_a4;
        pppiStack_dc = param_1;
        uStack_e0 = 0x912f64;
        iStack_ac = Serial_CreateObjectFromClass();
        iVar9 = *(int *)((int)pppiVar4 + 0x1c0);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)((int)pppiVar4 + 0x1c8) - iVar9 >> 2) <=
            (uint)(*(int *)((int)pppiVar4 + 0x1c4) - iVar9 >> 2))) {
          pppiStack_d8 = *(int ****)((int)pppiVar4 + 0x1c4);
          ppppiStack_d0 = (int ****)&iStack_ac;
          pppiStack_d4 = (int ***)0x1;
          pppiStack_dc = (int ***)0x912fad;
          Vec_InsertCountDwords();
        }
        else {
          piVar10 = *(int **)((int)pppiVar4 + 0x1c4);
          *piVar10 = iStack_ac;
          *(int **)((int)pppiVar4 + 0x1c4) = piVar10 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)ppppiStack_bc);
    }
    pppiVar4 = pppiStack_b8;
    ppppiStack_d0 = (int ****)0x4;
    pppiStack_d4 = (int ***)((int)pppiStack_b8 + 0x1cc);
    pppiStack_d8 = (int ***)0x912fcc;
    (*(code *)(*param_1)[6])();
    pppiStack_d8 = (int ***)0x4;
    pppiStack_dc = (int ***)((int)pppiVar4 + 0x1d0);
    uStack_e0 = 0x912fde;
    (*(code *)(*param_1)[6])();
    uStack_e0 = 4;
    iStack_e4 = (int)pppiVar4 + 0x1d4;
    uStack_e8 = 0x912ff0;
    (*(code *)(*param_1)[6])();
    uStack_e8 = 4;
    uStack_f0 = 0x913002;
    puStack_ec = (undefined4 *)((int)pppiVar4 + 0x1d8);
    (*(code *)(*param_1)[6])();
    if ((*puStack_c8 & 0xfff00000) < 0x400000) {
      *(undefined4 *)((int)pppiVar4 + 0x1dc) = *(undefined4 *)((int)pppiVar4 + 0x1d8);
    }
    else {
      uStack_f0 = 4;
      iStack_f4 = (int)pppiVar4 + 0x1dc;
      uStack_f8 = 0x913028;
      (*(code *)(*param_1)[6])();
    }
    pppiVar4 = pppiStack_d8;
    uStack_f0 = 4;
    iStack_f4 = (int)pppiStack_d8 + 0x1e0;
    uStack_f8 = 0x913048;
    (*(code *)(*param_1)[6])();
    uStack_f8 = 4;
    iStack_fc = (int)pppiVar4 + 0x1e4;
    uStack_100 = 0x91305a;
    (*(code *)(*param_1)[6])();
    uStack_100 = 4;
    iStack_104 = (int)pppiVar4 + 0x1e8;
    uStack_108 = 0x91306c;
    (*(code *)(*param_1)[6])();
    uStack_108 = 4;
    iStack_10c = (int)pppiVar4 + 0x1ec;
    uStack_110 = 0x91307e;
    (*(code *)(*param_1)[6])();
    uStack_110 = 8;
    iStack_114 = (int)pppiVar4 + 0x1f0;
    uStack_118 = 0x913090;
    (*(code *)(*param_1)[6])();
    uStack_118 = 8;
    aiStack_124[2] = (int)pppiVar4 + 0x1f8;
    aiStack_124[1] = 0x9130a2;
    (*(code *)(*param_1)[6])();
    aiStack_124[1] = 8;
    aiStack_124[0] = (int)pppiVar4 + 0x200;
    puStack_128 = (uint *)0x9130b4;
    (*(code *)(*param_1)[6])();
    puStack_128 = (uint *)0x8;
    aiStack_134[2] = (int)pppiVar4 + 0x208;
    aiStack_134[1] = 0x9130c6;
    (*(code *)(*param_1)[6])();
    aiStack_134[1] = 4;
    aiStack_134[0] = (int)pppiVar4 + 0x210;
    iStack_138 = 0x9130d8;
    (*(code *)(*param_1)[6])();
    iStack_138 = 4;
    iStack_13c = (int)pppiVar4 + 0x214;
    uStack_140 = 0x9130ea;
    (*(code *)(*param_1)[6])();
    uStack_140 = 4;
    piStack_144 = aiStack_134 + 2;
    (*(code *)(*param_1)[6])();
    Vec_ReserveDwords(aiStack_134[0]);
    iVar8 = 0;
    if (0 < aiStack_134[0]) {
      do {
        aiStack_124[0] = Serial_CreateObjectFromClass(param_1,aiStack_124[2],4,DAT_01957920);
        iVar9 = *(int *)((int)pppiVar4 + 0x21c);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)((int)pppiVar4 + 0x224) - iVar9 >> 2) <=
            (uint)(*(int *)((int)pppiVar4 + 0x220) - iVar9 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)((int)pppiVar4 + 0x220),1,aiStack_124);
        }
        else {
          piVar10 = *(int **)((int)pppiVar4 + 0x220);
          *piVar10 = aiStack_124[0];
          *(int **)((int)pppiVar4 + 0x220) = piVar10 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < aiStack_134[0]);
    }
    iVar11 = 4;
    piVar10 = aiStack_134;
    (*(code *)(*param_1)[6])(piVar10,4);
    iVar8 = iStack_138;
    Vec_ReserveDwords(iStack_13c);
    iVar9 = 0;
    if (0 < iStack_13c) {
      do {
        aiStack_134[2] = Serial_CreateObjectFromClass(param_1,aiStack_124[0],4,DAT_01957920);
        iVar2 = *(int *)(iVar8 + 0x22c);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(iVar8 + 0x234) - iVar2 >> 2) <=
            (uint)(*(int *)(iVar8 + 0x230) - iVar2 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(iVar8 + 0x230),1,aiStack_134 + 2);
        }
        else {
          piVar3 = *(int **)(iVar8 + 0x230);
          *piVar3 = aiStack_134[2];
          *(int **)(iVar8 + 0x230) = piVar3 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_13c);
    }
    puVar7 = puStack_128;
    if ((*puStack_128 & 0xfff00000) < 0x500000) {
      iVar8 = iStack_138;
    }
    else {
      (*(code *)(*param_1)[6])(&iStack_13c,4);
      iVar8 = iStack_138;
      Vec_ReserveDwords(iStack_13c);
      aiStack_134[2] = 0;
      if (0 < iStack_13c) {
        do {
          aiStack_134[0] = Serial_CreateObjectFromClass(param_1,aiStack_124[0],4,DAT_01957920);
          iVar9 = *(int *)(iVar8 + 0x23c);
          if ((iVar9 == 0) ||
             ((uint)(*(int *)(iVar8 + 0x244) - iVar9 >> 2) <=
              (uint)(*(int *)(iVar8 + 0x240) - iVar9 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(iVar8 + 0x240),1,aiStack_134);
          }
          else {
            piVar3 = *(int **)(iVar8 + 0x240);
            *piVar3 = aiStack_134[0];
            *(int **)(iVar8 + 0x240) = piVar3 + 1;
          }
          aiStack_134[2] = aiStack_134[2] + 1;
        } while (aiStack_134[2] < iStack_13c);
        puVar7 = puStack_128;
      }
    }
    iVar9 = iStack_138;
    if (0x7fffff < (*puVar7 & 0xfff00000)) {
      (*(code *)(*param_1)[6])(iStack_138 + 0x248,8);
      (*(code *)(*param_1)[6])(&piStack_144,4);
      Vec_ReserveDwords(piVar10);
      iVar8 = 0;
      if (0 < (int)piVar10) {
        do {
          iStack_13c = Serial_CreateObjectFromClass(param_1,aiStack_134[0],4,DAT_01957920);
          iVar2 = *(int *)(iVar9 + 0x254);
          if ((iVar2 == 0) ||
             ((uint)(*(int *)(iVar9 + 0x25c) - iVar2 >> 2) <=
              (uint)(*(int *)(iVar9 + 600) - iVar2 >> 2))) {
            Vec_InsertCountDwords(*(undefined4 *)(iVar9 + 600),1,&iStack_13c);
          }
          else {
            piVar3 = *(int **)(iVar9 + 600);
            *piVar3 = iStack_13c;
            *(int **)(iVar9 + 600) = piVar3 + 1;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)piVar10);
      }
      (*(code *)(*param_1)[6])(iVar11 + 0x260,8);
      (*(code *)(*param_1)[6])(iVar11 + 0x268,4);
      (*(code *)(*param_1)[6])(iVar11 + 0x26c,4);
      puVar7 = puStack_128;
      iVar8 = iStack_138;
    }
    if (0x8fffff < (*puVar7 & 0xfff00000)) {
      Stream_ReadWString(param_1,iVar8 + 0x270);
      Stream_ReadWString(param_1,iVar8 + 0x274);
      Stream_ReadWString(param_1,iVar8 + 0x278);
      Stream_ReadWString(param_1,iVar8 + 0x27c);
      Stream_ReadWString(param_1,iVar8 + 0x280);
      Stream_ReadWString(param_1,iVar8 + 0x284);
    }
    if (0x9fffff < (*puVar7 & 0xfff00000)) {
      Stream_ReadWString(param_1,iVar8 + 0x288);
    }
    if (0xafffff < (*puVar7 & 0xfff00000)) {
      (*(code *)(*param_1)[6])(iVar8 + 0x290,8);
      (*(code *)(*param_1)[6])(iVar8 + 0x298,8);
      (*(code *)(*param_1)[6])(iVar8 + 0x2a0,0x10);
      (*(code *)(*param_1)[6])(iVar8 + 0x2b0,0x10);
      (*(code *)(*param_1)[6])(iVar8 + 0x2c0,0x10);
    }
  }
  return;
}



// 009134d0  Singleton_Release_0195a1a8

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_0195a1a8(void)

{
  if (DAT_0195a1a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1a8)(1);
  }
  DAT_0195a1a8 = (undefined4 *)0x0;
  return;
}



// 009134f0  Vec_CountElements44

/* AI name (med): returns element count for 0x44-byte records */

int Vec_CountElements44(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x44;
}



// 00913720  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e67e69;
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



// 009137e0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x44) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x44,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110634c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00913870  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 009138b0  sr::HUDControl::vf02

void sr::HUDControl::vf02(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int **ppiStack_f0;
  int iStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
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
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  iStack_1c = param_2;
  piStack_20 = param_1;
  uStack_24 = 0x9138c8;
  HUDElement::vf02();
  iVar2 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_1c = 4;
    piStack_20 = (int *)(in_ECX + 0xb0);
    uStack_24 = 0x9138e5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 0xbc;
    uStack_2c = 0x9138f7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 200;
    uStack_34 = 0x913909;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0xcc;
    uStack_3c = 0x91391b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0xb4;
    uStack_44 = 0x91392d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0xb8;
    uStack_4c = 0x91393f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4c = 8;
    iStack_50 = in_ECX + 0xc0;
    uStack_54 = 0x913951;
    (**(code **)(*param_1 + 0x1c))();
    uStack_54 = 4;
    iStack_58 = in_ECX + 0xd0;
    uStack_5c = 0x913963;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5c = 4;
    iStack_60 = in_ECX + 0xd4;
    uStack_64 = 0x913975;
    (**(code **)(*param_1 + 0x1c))();
    uStack_64 = 4;
    iStack_68 = in_ECX + 0xd8;
    uStack_6c = 0x913987;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6c = 4;
    iStack_70 = in_ECX + 0xdc;
    uStack_74 = 0x913999;
    (**(code **)(*param_1 + 0x1c))();
    uStack_74 = 4;
    iStack_78 = in_ECX + 0xe0;
    uStack_7c = 0x9139ab;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7c = 4;
    iStack_80 = in_ECX + 0xe4;
    uStack_84 = 0x9139bd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_84 = 8;
    iStack_88 = in_ECX + 0xe8;
    uStack_8c = 0x9139cf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_8c = 8;
    iStack_90 = in_ECX + 0xf0;
    uStack_94 = 0x9139e1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_94 = 8;
    iStack_98 = in_ECX + 0xf8;
    uStack_9c = 0x9139f3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_9c = 8;
    iStack_a0 = in_ECX + 0x100;
    uStack_a4 = 0x913a05;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a4 = 8;
    iStack_a8 = in_ECX + 0x108;
    uStack_ac = 0x913a17;
    (**(code **)(*param_1 + 0x1c))();
    uStack_ac = 8;
    iStack_b0 = in_ECX + 0x110;
    iStack_b4 = 0x913a29;
    (**(code **)(*param_1 + 0x1c))();
    iStack_b4 = 4;
    iStack_b8 = in_ECX + 0x118;
    iStack_bc = 0x913a3b;
    (**(code **)(*param_1 + 0x1c))();
    iStack_bc = 8;
    iStack_c0 = in_ECX + 0x11c;
    iStack_c4 = 0x913a4d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_c4 = 4;
    iStack_c8 = in_ECX + 0x124;
    iStack_cc = 0x913a5f;
    (**(code **)(*param_1 + 0x1c))();
    iStack_cc = 4;
    iStack_d0 = in_ECX + 0x128;
    iStack_d4 = 0x913a71;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x130) == 0) {
      iStack_b4 = 0;
    }
    else {
      iStack_b4 = *(int *)(in_ECX + 0x134) - *(int *)(in_ECX + 0x130) >> 2;
    }
    iStack_d4 = 4;
    piStack_d8 = &iStack_b4;
    iStack_dc = 0x913aa0;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < iStack_bc) {
      do {
        iStack_dc = param_2;
        piStack_e0 = param_1;
        iStack_e4 = 0x913ab6;
        Serialize_WriteRange();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_bc);
    }
    if (*(int *)(in_ECX + 0x140) == 0) {
      iStack_bc = 0;
    }
    else {
      iStack_bc = *(int *)(in_ECX + 0x144) - *(int *)(in_ECX + 0x140) >> 2;
    }
    iStack_dc = 4;
    piStack_e0 = &iStack_bc;
    iStack_e4 = 0x913aee;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = 0;
    if (0 < iStack_c4) {
      do {
        iStack_e4 = param_2;
        piStack_e8 = param_1;
        iStack_ec = 0x913b06;
        Serialize_WriteRange();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_c4);
    }
    if (*(int *)(in_ECX + 0x150) == 0) {
      iStack_c4 = 0;
    }
    else {
      iStack_c4 = *(int *)(in_ECX + 0x154) - *(int *)(in_ECX + 0x150) >> 2;
    }
    iStack_e4 = 4;
    piStack_e8 = &iStack_c4;
    iStack_ec = 0x913b3e;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = 0;
    if (0 < iStack_cc) {
      do {
        iStack_ec = param_2;
        ppiStack_f0 = (int **)param_1;
        iStack_f4 = 0x913b56;
        Serialize_WriteRange();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_cc);
    }
    if (*(int *)(in_ECX + 0x160) == 0) {
      piStack_d8 = (int *)0x0;
    }
    else {
      piStack_d8 = (int *)((*(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160)) / 0x44);
    }
    iStack_ec = 4;
    ppiStack_f0 = &piStack_d8;
    iStack_f4 = 0x913b9c;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = 0;
    iStack_dc = 0;
    if (0 < (int)piStack_e0) {
      do {
        piStack_f8 = (int *)(*(int *)(in_ECX + 0x160) + iVar2);
        iStack_f4 = 8;
        uStack_fc = 0x913bc4;
        (**(code **)(*param_1 + 0x1c))();
        iStack_100 = iVar2 + 8 + *(int *)(in_ECX + 0x160);
        uStack_fc = 8;
        uStack_104 = 0x913bda;
        (**(code **)(*param_1 + 0x1c))();
        iStack_108 = iVar2 + 0x10 + *(int *)(in_ECX + 0x160);
        uStack_104 = 1;
        uStack_10c = 0x913bf0;
        (**(code **)(*param_1 + 0x1c))();
        iStack_110 = iVar2 + 0x11 + *(int *)(in_ECX + 0x160);
        uStack_10c = 1;
        uStack_114 = 0x913c06;
        (**(code **)(*param_1 + 0x1c))();
        iStack_118 = iVar2 + 0x12 + *(int *)(in_ECX + 0x160);
        uStack_114 = 1;
        uStack_11c = 0x913c1c;
        (**(code **)(*param_1 + 0x1c))();
        iStack_120 = iVar2 + 0x14 + *(int *)(in_ECX + 0x160);
        uStack_11c = 4;
        uStack_124 = 0x913c32;
        (**(code **)(*param_1 + 0x1c))();
        iStack_128 = iVar2 + 0x1c + *(int *)(in_ECX + 0x160);
        uStack_124 = 4;
        uStack_12c = 0x913c48;
        (**(code **)(*param_1 + 0x1c))();
        iStack_130 = iVar2 + 0x18 + *(int *)(in_ECX + 0x160);
        uStack_12c = 4;
        uStack_134 = 0x913c5e;
        (**(code **)(*param_1 + 0x1c))();
        iStack_138 = iVar2 + 0x20 + *(int *)(in_ECX + 0x160);
        uStack_134 = 4;
        iStack_13c = 0x913c74;
        (**(code **)(*param_1 + 0x1c))();
        iStack_13c = 4;
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x24 + *(int *)(in_ECX + 0x160));
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x2c + *(int *)(in_ECX + 0x160),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x28 + *(int *)(in_ECX + 0x160),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x30 + *(int *)(in_ECX + 0x160),4);
        iVar1 = *(int *)(iVar2 + 0x38 + *(int *)(in_ECX + 0x160));
        iVar3 = 0;
        if (iVar1 == 0) {
          iStack_13c = 0;
        }
        else {
          iStack_13c = *(int *)(iVar2 + *(int *)(in_ECX + 0x160) + 0x3c) - iVar1 >> 2;
        }
        (**(code **)(*param_1 + 0x1c))(&iStack_13c,4);
        if (0 < iStack_d4) {
          do {
            iStack_f4 = iStack_d0;
            piStack_f8 = param_1;
            uStack_fc = 0x913d28;
            Serialize_WriteRange();
            iVar3 = iVar3 + 1;
          } while (iVar3 < iStack_d4);
        }
        iStack_dc = iStack_dc + 1;
        iVar2 = iVar2 + 0x44;
      } while (iStack_dc < (int)piStack_e0);
    }
  }
  return;
}



// 00913d60  sr::HUDControl::vf0F

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDControl::vf0F(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
  undefined1 auStack_ae [2];
  bool local_a2;
  char local_a1;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  float local_8c;
  int local_88;
  int *local_84;
  int local_80;
  float local_7c;
  float local_78;
  uint local_74;
  int local_70;
  float local_6c;
  float local_68;
  int local_64;
  float *local_60;
  int local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e67e9b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(auStack_ae + -10));
  if (*(char *)(in_ECX + 0xc) == '\0') {
    ExceptionList = local_14;
    return;
  }
  if (*(int *)(in_ECX + 0xb0) == 3) {
    ExceptionList = local_14;
    return;
  }
  local_80 = Table_LookupByHandle_C();
  if (local_80 == 0) {
    ExceptionList = local_14;
    return;
  }
  local_84 = (int *)HandleTable_ResolvePtr();
  if (local_84 == (int *)0x0) {
    ExceptionList = local_14;
    return;
  }
  local_98 = *(float *)(in_ECX + 0x10);
  local_94 = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_28);
  if (*(double *)(in_ECX + 0x170) == 0.0) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x170));
  }
  *(undefined8 *)(in_ECX + 0x170) = *(undefined8 *)(DAT_0126deec + 0x30);
  if (0.0 < *(float *)(in_ECX + 0x178)) {
    fVar12 = *(float *)(in_ECX + 0x178) - fVar12;
    *(float *)(in_ECX + 0x178) = fVar12;
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    *(float *)(in_ECX + 0x178) = fVar12;
  }
  switch(*(undefined4 *)(in_ECX + 0x16c)) {
  case 0:
    cVar1 = FUN_0078cd70();
    if ((cVar1 == '\0') && (cVar1 = func_0x0078e570(), cVar1 == '\0')) break;
    *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(in_ECX + 0xb4);
    goto code_r0x00913f6b;
  case 1:
    cVar1 = FUN_0078cd70();
    if ((cVar1 == '\0') && (cVar1 = func_0x0078e570(), cVar1 == '\0')) {
      if (*(float *)(in_ECX + 0x178) == 0.0) {
        *(undefined4 *)(in_ECX + 0x16c) = 0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x16c) = 3;
    }
    break;
  case 2:
    cVar1 = FUN_0078cd70();
    if ((cVar1 == '\0') && (cVar1 = func_0x0078e570(), cVar1 == '\0')) {
      *(undefined4 *)(in_ECX + 0x16c) = 0;
      *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(in_ECX + 0xb8);
    }
    break;
  case 3:
    cVar1 = FUN_0078cd70();
    if ((cVar1 == '\0') && (cVar1 = func_0x0078e570(), cVar1 == '\0')) {
      *(undefined4 *)(in_ECX + 0x16c) = 1;
      break;
    }
    if (*(float *)(in_ECX + 0x178) != 0.0) break;
code_r0x00913f6b:
    *(undefined4 *)(in_ECX + 0x16c) = 2;
  }
  local_74 = 0;
  local_70 = 0;
  while ((*(int *)(in_ECX + 0x160) != 0 &&
         (local_74 < (uint)((*(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160)) / 0x44)))) {
    pfVar10 = (float *)(*(int *)(in_ECX + 0x160) + local_70);
    switch(*(undefined4 *)(in_ECX + 0x16c)) {
    case 0:
      if (*(char *)(pfVar10 + 4) == '\0') {
        local_7c = *pfVar10;
        local_78 = pfVar10[1];
        goto LAB_00913ffc;
      }
      goto LAB_00914926;
    case 1:
    case 3:
      goto LAB_00914935;
    case 2:
      local_7c = pfVar10[2];
      local_78 = pfVar10[3];
    default:
LAB_00913ffc:
      local_7c = local_7c * local_98;
      local_78 = local_78 * local_94;
      local_a0 = local_7c + local_28;
      local_9c = local_24 + local_78;
      local_60 = pfVar10;
      for (uVar7 = 0;
          (pfVar10[0xe] != 0.0 && (uVar7 < (uint)((int)pfVar10[0xf] - (int)pfVar10[0xe] >> 2)));
          uVar7 = uVar7 + 1) {
        FUN_0078ad20(&local_a0,&local_98,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
      }
      if (*(char *)((int)pfVar10 + 0x12) != '\0') {
        local_6c = local_a0;
        uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) * 0x10 + 0x338 + local_80);
        iVar8 = 0;
        local_68 = local_9c;
        local_a1 = '\0';
        local_8c = 0.0;
        local_a2 = true;
        local_58 = 0;
        local_88 = 0;
        local_5c = 0;
        local_64 = 0;
        iVar2 = FUN_007d5e30(uVar4);
        local_34 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) * 0x10 + 0x33c + local_80);
        iVar3 = FUN_007d5fb0(local_34);
        iVar9 = *(int *)((*(int *)(in_ECX + 0xb0) + 0x34) * 0x10 + local_80);
        local_2c = iVar3;
        if (iVar2 == 0) {
          if (iVar3 == 0) {
            if (iVar9 != -1) {
              local_8c = 1.0;
              local_5c = Slots_CountValidEntries(iVar9);
              local_a2 = local_5c == 0;
              iVar8 = Map_FindValueByByteB(iVar9);
              goto LAB_0091424d;
            }
            goto LAB_0091424f;
          }
          (**(code **)(*local_84 + 0x210))();
          iVar2 = Math_RoundDoubleToInt64();
          iVar9 = *(int *)(iVar3 + 0x28);
          if ((-1 < iVar9) && ((iVar9 < 3 || (iVar9 == 4)))) {
            local_a1 = '\x01';
          }
          fVar11 = (float10)FUN_0087cdd0();
          local_8c = (float)fVar11;
          local_a2 = 1.0 <= local_8c;
          FUN_0087d020();
          iVar3 = Math_RoundDoubleToInt64();
          iVar9 = iVar3;
          if (iVar2 < iVar3) {
            local_64 = iVar3 - iVar2;
            iVar9 = iVar2;
          }
          local_a2 = iVar2 >= iVar3 && local_a2;
          iVar8 = Map_GetValueOrZero(local_34);
        }
        else {
          local_a1 = *(char *)(iVar2 + 0x2c);
          fVar11 = (float10)FUN_00880a10();
          local_8c = (float)fVar11;
          local_a2 = local_8c < 1.0;
          local_58 = FUN_00880dc0();
          iVar8 = Map_FindValueByByte(uVar4);
LAB_0091424d:
          local_a2 = !local_a2;
LAB_0091424f:
          iVar9 = local_88;
        }
        local_20 = *(float *)(in_ECX + 0xf0) * local_98;
        local_1c = *(float *)(in_ECX + 0xf4) * local_8c * local_94;
        local_a0 = local_6c + *(float *)(in_ECX + 0xe8) * local_98;
        local_9c = (1.0 - local_8c) * *(float *)(in_ECX + 0xf4) * local_94 +
                   local_68 + *(float *)(in_ECX + 0xec) * local_94;
        uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xd0));
        FUN_0078bf50(&local_a0,&local_20,uVar4);
        if (iVar8 != 0) {
          local_54 = local_6c + *(float *)(in_ECX + 0xf8) * local_98;
          local_50 = local_68 + *(float *)(in_ECX + 0xfc) * local_94;
          local_4c = *(float *)(in_ECX + 0x100) * local_98 + local_54;
          local_40 = *(float *)(in_ECX + 0x104) * local_94 + local_50;
          local_48 = local_50;
          local_44 = local_4c;
          local_3c = local_54;
          local_38 = local_40;
          if (local_a1 == '\0') {
            if (local_a2) {
              uVar5 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xdc));
              uVar4 = 0x3f800000;
            }
            else {
              uVar5 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xe4));
              uVar4 = 0;
            }
          }
          else {
            uVar5 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xe0));
            uVar4 = 0x3f800000;
          }
          FUN_00789d50(&local_54,&local_4c,&local_44,&local_3c,uVar5,*(undefined4 *)(in_ECX + 0x18),
                       uVar4);
        }
        local_7c = *(float *)(in_ECX + 0x108) * local_98;
        local_78 = *(float *)(in_ECX + 0x10c) * local_94;
        local_a0 = local_6c + local_7c;
        local_9c = (*(float *)(in_ECX + 0x118) + *(float *)(in_ECX + 0x114)) * 3.0 * local_94 +
                   local_68 + local_78;
        if (0 < local_58) {
          iVar2 = local_58;
          do {
            for (uVar7 = 0;
                (*(int *)(in_ECX + 0x130) != 0 &&
                (uVar7 < (uint)(*(int *)(in_ECX + 0x134) - *(int *)(in_ECX + 0x130) >> 2)));
                uVar7 = uVar7 + 1) {
              FUN_0078ad20(&local_a0,&local_98,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
            }
            iVar2 = iVar2 + -1;
            local_9c = local_9c -
                       (*(float *)(in_ECX + 0x118) + *(float *)(in_ECX + 0x114)) * local_94;
          } while (iVar2 != 0);
        }
        if (0 < iVar9) {
          do {
            for (uVar7 = 0;
                (*(int *)(in_ECX + 0x140) != 0 &&
                (uVar7 < (uint)(*(int *)(in_ECX + 0x144) - *(int *)(in_ECX + 0x140) >> 2)));
                uVar7 = uVar7 + 1) {
              uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xd8));
              FUN_00789fc0(&local_a0,&local_98,uVar4,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
            }
            iVar9 = iVar9 + -1;
            local_9c = local_9c -
                       (*(float *)(in_ECX + 0x118) + *(float *)(in_ECX + 0x114)) * local_94;
          } while (iVar9 != 0);
        }
        if (0 < local_5c) {
          iVar9 = local_5c;
          do {
            for (uVar7 = 0;
                (*(int *)(in_ECX + 0x150) != 0 &&
                (uVar7 < (uint)(*(int *)(in_ECX + 0x154) - *(int *)(in_ECX + 0x150) >> 2)));
                uVar7 = uVar7 + 1) {
              uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xd8));
              FUN_00789fc0(&local_a0,&local_98,uVar4,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
            }
            iVar9 = iVar9 + -1;
            local_9c = local_9c -
                       (*(float *)(in_ECX + 0x118) + *(float *)(in_ECX + 0x114)) * local_94;
          } while (iVar9 != 0);
        }
        if (0 < local_64) {
          iVar9 = local_64;
          do {
            for (uVar7 = 0;
                (*(int *)(in_ECX + 0x140) != 0 &&
                (uVar7 < (uint)(*(int *)(in_ECX + 0x144) - *(int *)(in_ECX + 0x140) >> 2)));
                uVar7 = uVar7 + 1) {
              uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0xd4));
              FUN_00789fc0(&local_a0,&local_98,uVar4,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
            }
            iVar9 = iVar9 + -1;
            local_9c = local_9c -
                       (*(float *)(in_ECX + 0x118) + *(float *)(in_ECX + 0x114)) * local_94;
          } while (iVar9 != 0);
        }
      }
      iVar9 = local_80;
      if (*(char *)((int)local_60 + 0x11) != '\0') {
        iVar2 = FUN_007d5e30(*(undefined4 *)(*(int *)(in_ECX + 0xb0) * 0x10 + 0x338 + local_80));
        iVar3 = FUN_007d5fb0(*(undefined4 *)(*(int *)(in_ECX + 0xb0) * 0x10 + 0x33c + iVar9));
        iVar9 = *(int *)((*(int *)(in_ECX + 0xb0) + 0x34) * 0x10 + iVar9);
        local_90 = 0;
        local_c = 0;
        if (iVar2 == 0) {
          if (iVar3 != 0) {
            iVar9 = FUN_0087cd20();
            goto LAB_0091487d;
          }
          if ((iVar9 != -1) && (iVar9 = FUN_00940e80(iVar9), iVar9 != 0)) goto LAB_0091487d;
        }
        else {
          iVar9 = Handle_InvokeIfValid();
LAB_0091487d:
          std::bad_alloc::ctor_dtor(iVar9);
        }
        cVar1 = Str_IsBlankWide();
        if (cVar1 == '\0') {
          if ((_DAT_01279310 & 1) == 0) {
            _DAT_01279310 = _DAT_01279310 | 1;
            DAT_01279300 = 0x3f800000;
            DAT_01279304 = 0x3f800000;
            DAT_01279308 = 0x3f800000;
            DAT_0127930c = 0x3f800000;
          }
          FUN_0078d000(0,&local_a0,&local_90,&DAT_01279300,*(undefined4 *)(in_ECX + 0xbc),0x3f800000
                      );
        }
        local_c = 0xffffffff;
        if ((local_90 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_90 + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_90 + -4,DAT_011e86d8);
        }
      }
LAB_00914926:
      local_74 = local_74 + 1;
      local_70 = local_70 + 0x44;
    }
  }
LAB_00914935:
  ExceptionList = local_14;
  return;
}



// 00914a20  Array_CopyDwordRangeD

/* AI name (med): Copies dword range to destination when non-null */

void Array_CopyDwordRangeD(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00914a50  w_memmove_s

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



// 00914a90  FUN_00914a90

/* AI guess (low): Class_FreeMemberIfSet7 - Frees member via FUN_00466680 */

void FUN_00914a90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return;
}



// 00914b40  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00914b64) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00914b80  Class_ResetBufferDtor

/* AI name (med): frees buffer, zeroes fields, optional scalar delete */

void Class_ResetBufferDtor(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00914c20  Vector_CopyAssign

/* AI name (high): vector copy-assignment with reallocation */

void Vector_CopyAssign(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (in_ECX == param_1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        w_memmove_s(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 2;
        }
        iVar6 = iVar4 + iVar6 * 4;
        w_memmove_s(iVar4,iVar6,iVar1);
        uVar3 = w_memmove_s(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        return;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = Vector_AllocateInts(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = w_memmove_s(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  w_memmove_s();
  return;
}



// 00914d80  Vec_AssignFromRange

/* AI name (med): Assigns vector from source range */

void Vec_AssignFromRange(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e67ec0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = Array_CopyDwordRangeD(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 00914e33  Catch_All@00914e33

void Catch_All_00914e33(void)

{
  Vector_ResetStorageG();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00914e50  Obj_CopyStateStruct

/* AI name (med): copies 0x34-byte state struct from source */

void Obj_CopyStateStruct(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  Vector_CopyAssign(param_1 + 0xd);
  return;
}



// 00914ed0  FUN_00914ed0

/* AI guess (low): Obj_ReleaseFail2 - Releases object, fails on error */

void FUN_00914ed0(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 0x38),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// 00914f50  Obj_CopyFromRecord_00914f50

/* AI name (med): copies record fields and nested sub-record */

void Obj_CopyFromRecord_00914f50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  Vec_AssignFromRange(param_1 + 0xd);
  return;
}



// 00915010  Array_ClearRecordRange

/* AI name (med): frees and zeroes 0x44-stride records in range */

void Array_ClearRecordRange(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x38);
    do {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      param_1 = param_1 + 0x44;
      piVar1 = piVar1 + 0x11;
    } while (param_1 != param_2);
  }
  return;
}



// 009150b0  FUN_009150b0

/* AI guess (low): Class_ConditionalFlush - calls helper when flag parameter is set */

void FUN_009150b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e67ef1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Obj_CopyFromRecord_00914f50(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00915160  FUN_00915160

/* AI guess (low): Array44_ForEachApply - loops 0x44-stride entries calling helper */

void FUN_00915160(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    Obj_CopyStateStruct(param_3);
  }
  return;
}



// 00915190  Array44_DestroyRange

/* AI name (high): destroys 0x44-byte elements in reverse order */

int Array44_DestroyRange(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x44;
    param_3 = param_3 + -0x44;
    Obj_CopyStateStruct(param_2);
  }
  return param_3;
}



// 009151e0  Array_DestroyRange0x44

/* AI name (med): Destroys range of 0x44-byte records under exception guard */

int Array_DestroyRange0x44(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e67f21;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    local_8 = 1;
    if (param_3 != 0) {
      Obj_CopyFromRecord_00914f50(param_1);
    }
    param_3 = param_3 + 0x44;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 00915249  Catch_All@00915249

void Catch_All_00915249(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x44) {
    FUN_00914ed0(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00915290  FUN_00915290

/* AI guess (low): Thunk_ForwardJ - single tail call to FUN_00915010 */

void FUN_00915290(undefined4 param_1,undefined4 param_2)

{
  Array_ClearRecordRange(param_1,param_2);
  return;
}



// 009152b0  FUN_009152b0

/* AI guess (low): Loop_ProcessRecords44 - Loops 0x44-byte records calling per-record helper */

void FUN_009152b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e67f51;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Obj_CopyFromRecord_00914f50(param_3);
    }
    param_1 = param_1 + 0x44;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 0091531b  Catch_All@0091531b

void Catch_All_0091531b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x44) {
    FUN_00914ed0(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 009153e0  Array_AssignRange0x44

/* AI name (med): copies 0x44-byte records, destroying old range */

void Array_AssignRange0x44(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  for (; param_3 != iVar1; param_3 = param_3 + 0x44) {
    Obj_CopyStateStruct(param_3);
    iVar2 = iVar2 + 0x44;
  }
  Array_ClearRecordRange(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// 009154a0  Array_ClearAndFree

/* AI name (med): Destroys elements through helper then frees buffer */

void Array_ClearAndFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ClearRecordRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 009154f0  Array_GetElementStride44

/* AI name (med): forwards to helper then returns 0x44-stride element */

int Array_GetElementStride44(int param_1,int param_2,undefined4 param_3)

{
  FUN_009152b0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x44;
}



// 00915560  sr::HUDControl::ctor_dtor

void sr::HUDControl::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e67fa2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  in_ECX[0x5e] = 0;
  *(undefined8 *)(in_ECX + 0x5c) = 0;
  in_ECX[0x5f] = 0;
  ExceptionList = local_c;
  return;
}



// 00915620  sr::HUDControl::vf15

undefined4 sr::HUDControl::vf15(void)

{
  return 3;
}



// 00915660  sr::HUDControl::ctor_dtor

void sr::HUDControl::ctor_dtor(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68000;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  for (uVar6 = 0; (iVar5 = in_ECX[0x4c], iVar5 != 0 && (uVar6 < (uint)(in_ECX[0x4d] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar6 * 4) + 0x1c))();
  }
  for (uVar6 = 0; (iVar5 = in_ECX[0x50], iVar5 != 0 && (uVar6 < (uint)(in_ECX[0x51] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar6 * 4) + 0x1c))();
  }
  for (uVar6 = 0; (iVar5 = in_ECX[0x54], iVar5 != 0 && (uVar6 < (uint)(in_ECX[0x55] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar6 * 4) + 0x1c))();
  }
  uVar6 = 0;
  iVar5 = 0;
  while( true ) {
    uVar7 = 0;
    if ((in_ECX[0x58] == 0) || ((uint)((int)(in_ECX[0x59] - in_ECX[0x58]) / 0x44) <= uVar6)) break;
    while( true ) {
      iVar2 = *(int *)(in_ECX[0x58] + 0x38 + iVar5);
      if ((iVar2 == 0) || ((uint)(*(int *)(in_ECX[0x58] + iVar5 + 0x3c) - iVar2 >> 2) <= uVar7))
      break;
      (**(code **)(**(int **)(iVar2 + uVar7 * 4) + 0x1c))();
      uVar7 = uVar7 + 1;
    }
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 0x44;
  }
  piVar8 = (int *)in_ECX[0x58];
  if (piVar8 != (int *)0x0) {
    piVar3 = (int *)in_ECX[0x59];
    if (piVar8 != piVar3) {
      piVar8 = piVar8 + 0xe;
      do {
        if (*piVar8 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        }
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piVar1 = piVar8 + 3;
        piVar8 = piVar8 + 0x11;
      } while (piVar1 != piVar3);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x58],DAT_011e86d8);
  }
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  if (in_ECX[0x54] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x54],DAT_011e86d8);
  }
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  if (in_ECX[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x50],DAT_011e86d8);
  }
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
  }
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor(uVar4);
  ExceptionList = local_c;
  return;
}



// 009158a0  FUN_009158a0

/* AI guess (low): Thunk_ForwardK - single tail call to FUN_009151e0 */

void FUN_009158a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_DestroyRange0x44(param_1,param_2,param_3);
  return;
}



// 009158d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e68044;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110634c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDControl");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x19e,9,&DAT_00f5f03c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00915630;
  DAT_0195a1a8 = puVar1;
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



// 009159d0  sr::HUDControl::vf00

void sr::HUDControl::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00915a00  Vector_InsertRange44

/* AI name (med): reserves and moves 0x44-byte records for insert */

void Vector_InsertRange44(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_70;
  undefined1 local_60 [56];
  int local_28;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68068;
  local_10 = ExceptionList;
  uStack_70 = DAT_01106d90 ^ (uint)(local_60 + 0x5c);
  local_14 = (undefined1 *)&uStack_70;
  ExceptionList = &local_10;
  Obj_CopyFromRecord_00914f50(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x44;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    if (0x3c3c3c3U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3c3c3c3 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec_CountElements44();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Array_DestroyRange0x44(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_GetElementStride44(uVar3,param_2,local_60);
      local_1c = local_1c & 0xffffff00;
      Array_DestroyRange0x44(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
      }
      if (iVar2 != 0) {
        Array_ClearRecordRange(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 0x44;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 0x44;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(in_ECX + 8);
      if ((uint)((int)(local_1c - param_1) / 0x44) < param_2) {
        FUN_009158a0(param_1,local_1c,param_2 * 0x44 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_GetElementStride44
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x44,local_60);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x44;
        local_8 = 0;
        FUN_00915160(param_1,*(int *)(in_ECX + 8) + param_2 * -0x44,local_60);
      }
      else {
        iVar2 = local_1c + param_2 * -0x44;
        uVar3 = FUN_009158a0(iVar2,local_1c,local_1c);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Array44_DestroyRange(param_1,iVar2,local_1c);
        FUN_00915160(param_1,param_2 * 0x44 + param_1,local_60);
      }
    }
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return;
}



// 00915bd2  Catch_All@00915bd2

void Catch_All_00915bd2(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_00915290(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 00915c85  Catch_All@00915c85

void Catch_All_00915c85(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x44;
  FUN_00915290(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00915d20  Vec_ResizeRecord68

/* AI name (med): Grows vector of 0x44-byte records to requested size */

void Vec_ResizeRecord68(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_stack_00000040;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x44;
    }
    Vector_InsertRange44(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if (iVar2 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x44)) {
      Array_AssignRange0x44(&param_1,iVar2 + param_1 * 0x44,*(int *)(in_ECX + 8));
    }
  }
  if (in_stack_00000040 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_stack_00000040,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00915e40  sr::HUDControl::vf01

void sr::HUDControl::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int aiStack_12c [3];
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  undefined1 **ppuStack_d8;
  int *piStack_d4;
  uint **ppuStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int aiStack_bc [3];
  undefined1 *puStack_b0;
  int iStack_ac;
  uint *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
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
  uint *puStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_3;
  iStack_24 = DAT_0195a1a8;
  puStack_28 = param_2;
  iStack_2c = 0x915e62;
  iStack_24 = FUN_0048dec0();
  puStack_28 = (uint *)param_1;
  iStack_2c = 0x915e6f;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_20 = 4;
    iStack_24 = in_ECX + 0xb0;
    puStack_28 = (uint *)0x915e8b;
    (**(code **)(*param_1 + 0x18))();
    puStack_28 = (uint *)0x4;
    iStack_2c = in_ECX + 0xbc;
    uStack_30 = 0x915e9d;
    (**(code **)(*param_1 + 0x18))();
    uStack_30 = 4;
    iStack_34 = in_ECX + 200;
    uStack_38 = 0x915eaf;
    (**(code **)(*param_1 + 0x18))();
    uStack_38 = 4;
    iStack_3c = in_ECX + 0xcc;
    uStack_40 = 0x915ec1;
    (**(code **)(*param_1 + 0x18))();
    uStack_40 = 4;
    iStack_44 = in_ECX + 0xb4;
    uStack_48 = 0x915ed3;
    (**(code **)(*param_1 + 0x18))();
    uStack_48 = 4;
    iStack_4c = in_ECX + 0xb8;
    uStack_50 = 0x915ee5;
    (**(code **)(*param_1 + 0x18))();
    uStack_50 = 8;
    iStack_54 = in_ECX + 0xc0;
    uStack_58 = 0x915ef7;
    (**(code **)(*param_1 + 0x18))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0xd0;
    uStack_60 = 0x915f09;
    (**(code **)(*param_1 + 0x18))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0xd4;
    uStack_68 = 0x915f1b;
    (**(code **)(*param_1 + 0x18))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0xd8;
    uStack_70 = 0x915f2d;
    (**(code **)(*param_1 + 0x18))();
    uStack_70 = 4;
    iStack_74 = in_ECX + 0xdc;
    uStack_78 = 0x915f3f;
    (**(code **)(*param_1 + 0x18))();
    uStack_78 = 4;
    iStack_7c = in_ECX + 0xe0;
    uStack_80 = 0x915f51;
    (**(code **)(*param_1 + 0x18))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0xe4;
    uStack_88 = 0x915f63;
    (**(code **)(*param_1 + 0x18))();
    uStack_88 = 8;
    iStack_8c = in_ECX + 0xe8;
    uStack_90 = 0x915f75;
    (**(code **)(*param_1 + 0x18))();
    uStack_90 = 8;
    iStack_94 = in_ECX + 0xf0;
    uStack_98 = 0x915f87;
    (**(code **)(*param_1 + 0x18))();
    uStack_98 = 8;
    iStack_9c = in_ECX + 0xf8;
    uStack_a0 = 0x915f99;
    (**(code **)(*param_1 + 0x18))();
    uStack_a0 = 8;
    iStack_a4 = in_ECX + 0x100;
    puStack_a8 = (uint *)0x915fab;
    (**(code **)(*param_1 + 0x18))();
    puStack_a8 = (uint *)0x8;
    iStack_ac = in_ECX + 0x108;
    puStack_b0 = (undefined1 *)0x915fbd;
    (**(code **)(*param_1 + 0x18))();
    puStack_b0 = (undefined1 *)0x8;
    aiStack_bc[2] = in_ECX + 0x110;
    aiStack_bc[1] = 0x915fcf;
    (**(code **)(*param_1 + 0x18))();
    aiStack_bc[1] = 4;
    aiStack_bc[0] = in_ECX + 0x118;
    iStack_c0 = 0x915fe1;
    (**(code **)(*param_1 + 0x18))();
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      iStack_c0 = 8;
      piStack_c4 = (int *)(in_ECX + 0x11c);
      piStack_c8 = (int *)0x916001;
      (**(code **)(*param_1 + 0x18))();
      piStack_c8 = (int *)0x4;
      piStack_cc = (int *)(in_ECX + 0x124);
      ppuStack_d0 = (uint **)0x916013;
      (**(code **)(*param_1 + 0x18))();
      ppuStack_d0 = (uint **)0x4;
      piStack_d4 = (int *)(in_ECX + 0x128);
      ppuStack_d8 = (undefined1 **)0x916025;
      (**(code **)(*param_1 + 0x18))();
    }
    iStack_c0 = 4;
    piStack_c4 = &iStack_ac;
    piStack_c8 = (int *)0x916035;
    (**(code **)(*param_1 + 0x18))();
    piStack_c8 = (int *)aiStack_bc[2];
    piStack_cc = (int *)0x916047;
    Vec_ReserveDwords();
    iStack_a4 = 0;
    if (0 < aiStack_bc[2]) {
      do {
        piStack_c8 = (int *)DAT_01957920;
        piStack_cc = (int *)0x4;
        ppuStack_d0 = (uint **)param_3;
        piStack_d4 = param_1;
        ppuStack_d8 = (undefined1 **)0x916066;
        iStack_ac = Serial_CreateObjectFromClass();
        iVar5 = *(int *)(in_ECX + 0x130);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x138) - iVar5 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x134) - iVar5 >> 2))) {
          ppuStack_d0 = *(uint ***)(in_ECX + 0x134);
          piStack_c8 = &iStack_ac;
          piStack_cc = (int *)0x1;
          piStack_d4 = (int *)0x9160b3;
          Vec_InsertCountDwords();
        }
        else {
          piVar2 = *(int **)(in_ECX + 0x134);
          *piVar2 = iStack_ac;
          *(int **)(in_ECX + 0x134) = piVar2 + 1;
        }
        iStack_a4 = iStack_a4 + 1;
      } while (iStack_a4 < aiStack_bc[2]);
    }
    piStack_c8 = (int *)0x4;
    piStack_cc = aiStack_bc + 2;
    ppuStack_d0 = (uint **)0x9160d4;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_d0 = (uint **)aiStack_bc[0];
    piStack_d4 = (int *)0x9160e6;
    Vec_ReserveDwords();
    iStack_ac = 0;
    if (0 < aiStack_bc[0]) {
      do {
        ppuStack_d0 = (uint **)DAT_01957920;
        piStack_d4 = (int *)0x4;
        ppuStack_d8 = (undefined1 **)param_3;
        piStack_dc = param_1;
        iStack_e0 = 0x916105;
        aiStack_bc[2] = Serial_CreateObjectFromClass();
        iVar5 = *(int *)(in_ECX + 0x140);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x148) - iVar5 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x144) - iVar5 >> 2))) {
          ppuStack_d8 = *(undefined1 ***)(in_ECX + 0x144);
          ppuStack_d0 = (uint **)(aiStack_bc + 2);
          piStack_d4 = (int *)0x1;
          piStack_dc = (int *)0x916152;
          Vec_InsertCountDwords();
        }
        else {
          piVar2 = *(int **)(in_ECX + 0x144);
          *piVar2 = aiStack_bc[2];
          *(int **)(in_ECX + 0x144) = piVar2 + 1;
        }
        iStack_ac = iStack_ac + 1;
      } while (iStack_ac < aiStack_bc[0]);
    }
    if (0x4fffff < (*puStack_a8 & 0xfff00000)) {
      ppuStack_d0 = (uint **)0x4;
      piStack_d4 = aiStack_bc;
      ppuStack_d8 = (undefined1 **)0x916189;
      (**(code **)(*param_1 + 0x18))();
      ppuStack_d0 = (uint **)aiStack_bc[0];
      piStack_d4 = (int *)0x91619b;
      Vec_ReserveDwords();
      iStack_ac = 0;
      ppuStack_d8 = (undefined1 **)param_3;
      if (0 < aiStack_bc[0]) {
        do {
          ppuStack_d0 = (uint **)DAT_01957920;
          piStack_d4 = (int *)0x4;
          piStack_dc = param_1;
          iStack_e0 = 0x9161c0;
          puStack_a8 = (uint *)Serial_CreateObjectFromClass();
          iVar5 = *(int *)(in_ECX + 0x150);
          if ((iVar5 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x158) - iVar5 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x154) - iVar5 >> 2))) {
            ppuStack_d8 = *(undefined1 ***)(in_ECX + 0x154);
            ppuStack_d0 = &puStack_a8;
            piStack_d4 = (int *)0x1;
            piStack_dc = (int *)0x91620b;
            Vec_InsertCountDwords();
          }
          else {
            puVar3 = *(undefined4 **)(in_ECX + 0x154);
            *puVar3 = puStack_a8;
            *(undefined4 **)(in_ECX + 0x154) = puVar3 + 1;
          }
          iStack_ac = iStack_ac + 1;
          param_3 = iStack_a4;
          ppuStack_d8 = (undefined1 **)iStack_a4;
        } while (iStack_ac < aiStack_bc[0]);
      }
    }
    ppuStack_d0 = (uint **)0x4;
    piStack_d4 = aiStack_bc + 1;
    ppuStack_d8 = (undefined1 **)0x916230;
    (**(code **)(*param_1 + 0x18))();
    puStack_b0 = (undefined1 *)&uStack_118;
    iVar5 = 0;
    iStack_11c = iStack_c0;
    iStack_e0 = 0;
    piStack_dc = (int *)0x0;
    ppuStack_d8 = (undefined1 **)0x0;
    uStack_120 = 0x916254;
    Vec_ResizeRecord68();
    aiStack_bc[0] = 0;
    if (0 < iStack_c0) {
      do {
        piStack_dc = (int *)(*(int *)(in_ECX + 0x160) + iVar5);
        ppuStack_d8 = (undefined1 **)0x8;
        iStack_e0 = 0x916276;
        (**(code **)(*param_1 + 0x18))();
        piStack_e4 = (int *)(*(int *)(in_ECX + 0x160) + 8 + iVar5);
        iStack_e0 = 8;
        uStack_e8 = 0x91628c;
        (**(code **)(*param_1 + 0x18))();
        iStack_ec = *(int *)(in_ECX + 0x160) + 0x10 + iVar5;
        uStack_e8 = 1;
        uStack_f0 = 0x9162a2;
        (**(code **)(*param_1 + 0x18))();
        iStack_f4 = *(int *)(in_ECX + 0x160) + 0x11 + iVar5;
        uStack_f0 = 1;
        uStack_f8 = 0x9162b8;
        (**(code **)(*param_1 + 0x18))();
        iStack_fc = *(int *)(in_ECX + 0x160) + 0x12 + iVar5;
        uStack_f8 = 1;
        uStack_100 = 0x9162ce;
        (**(code **)(*param_1 + 0x18))();
        iStack_104 = *(int *)(in_ECX + 0x160) + 0x14 + iVar5;
        uStack_100 = 4;
        uStack_108 = 0x9162e4;
        (**(code **)(*param_1 + 0x18))();
        iStack_10c = *(int *)(in_ECX + 0x160) + 0x1c + iVar5;
        uStack_108 = 4;
        uStack_110 = 0x9162fa;
        (**(code **)(*param_1 + 0x18))();
        iStack_114 = *(int *)(in_ECX + 0x160) + 0x18 + iVar5;
        uStack_110 = 4;
        uStack_118 = 0x916310;
        (**(code **)(*param_1 + 0x18))();
        iStack_11c = *(int *)(in_ECX + 0x160) + 0x20 + iVar5;
        uStack_118 = 4;
        uStack_120 = 0x916326;
        (**(code **)(*param_1 + 0x18))();
        aiStack_12c[2] = *(int *)(in_ECX + 0x160) + 0x24 + iVar5;
        uStack_120 = 4;
        aiStack_12c[1] = 0x91633c;
        (**(code **)(*param_1 + 0x18))();
        aiStack_12c[0] = *(int *)(in_ECX + 0x160) + 0x2c + iVar5;
        aiStack_12c[1] = 4;
        (**(code **)(*param_1 + 0x18))();
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x160) + 0x28 + iVar5,4);
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x160) + 0x30 + iVar5,4);
        (**(code **)(*param_1 + 0x18))(aiStack_12c,4);
        ppuStack_d8 = (undefined1 **)piStack_c4;
        piStack_dc = (int *)0x9163a2;
        Vec_ReserveDwords();
        aiStack_bc[2] = 0;
        iStack_e0 = param_3;
        if (0 < (int)piStack_c4) {
          do {
            ppuStack_d8 = (undefined1 **)DAT_01957920;
            piStack_dc = (int *)0x4;
            piStack_e4 = param_1;
            uStack_e8 = 0x9163c1;
            puStack_b0 = (undefined1 *)Serial_CreateObjectFromClass();
            iVar4 = *(int *)(*(int *)(in_ECX + 0x160) + 0x38 + iVar5);
            iVar1 = *(int *)(in_ECX + 0x160) + 0x34 + iVar5;
            if ((iVar4 == 0) ||
               ((uint)(*(int *)(iVar1 + 0xc) - iVar4 >> 2) <=
                (uint)(*(int *)(iVar1 + 8) - iVar4 >> 2))) {
              iStack_e0 = *(undefined4 *)(iVar1 + 8);
              ppuStack_d8 = &puStack_b0;
              piStack_dc = (int *)0x1;
              piStack_e4 = (int *)0x916417;
              Vec_InsertCountDwords();
            }
            else {
              puVar3 = *(undefined4 **)(iVar1 + 8);
              *puVar3 = puStack_b0;
              *(undefined4 **)(iVar1 + 8) = puVar3 + 1;
            }
            aiStack_bc[2] = aiStack_bc[2] + 1;
            iStack_e0 = iStack_ac;
            param_3 = iStack_ac;
          } while (aiStack_bc[2] < (int)piStack_c4);
        }
        aiStack_bc[0] = aiStack_bc[0] + 1;
        iVar5 = iVar5 + 0x44;
      } while (aiStack_bc[0] < iStack_c0);
    }
  }
  return;
}



// 00916490  ReleaseGlobalPtr_00916490

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_00916490(void)

{
  if (DAT_0195a1ac != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1ac)(1);
  }
  DAT_0195a1ac = (undefined4 *)0x0;
  return;
}



// 00916930  FUN_00916930

/* AI guess (low): Obj_FieldSetTo - Sets field from parameter */

void FUN_00916930(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 00916960  FUN_00916960

/* AI guess (low): Tree_ReplaceNode - unlinks and reinserts node in tree */

void FUN_00916960(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// 009169d0  FUN_009169d0

/* AI guess (low): Tree_WalkToMarkedNode - Walks left links to marked sentinel */

void FUN_009169d0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 00916a00  FUN_00916a00

/* AI guess (low): Tree_RelinkNode_00916a00 - relinks tree node with sentinel flag at +0x15 */

void FUN_00916a00(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// 00916a70  RBTree_WalkLeftmost

/* AI name (med): Walks left links until sentinel flag */

void RBTree_WalkLeftmost(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 00916aa0  FUN_00916aa0

/* AI guess (low): Tree_ReplaceNodeB - unlinks and reinserts node in tree */

void FUN_00916aa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// 00916bc0  FUN_00916bc0

/* AI guess (low): Obj_FieldSetNullify - Clears field after helper call */

void FUN_00916bc0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 00916c20  Tree_NextNodeInOrder_00916c20

/* AI name (med): Walks child links to find next in-order node */

void Tree_NextNodeInOrder_00916c20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 00916c80  List_FindNextFlaggedNodeD

/* AI name (med): Walks list until node flag at +0x15 set */

void List_FindNextFlaggedNodeD(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 00916ce0  RbTree_IteratorStepNextD

/* AI name (med): Red-black tree iterator increment, flag 0x15 */

void RbTree_IteratorStepNextD(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 00916d40  Tree_IteratorIncrement

/* AI name (med): Advances tree iterator to in-order successor */

void Tree_IteratorIncrement(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 00916da0  RbTree_DecrementIter

/* AI name (med): red-black tree in-order iterator decrement */

void RbTree_DecrementIter(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 00917200  RbTree_IteratorPrev

/* AI name (med): Advances tree iterator to predecessor */

void RbTree_IteratorPrev(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 00917250  RbTree_IteratorNext

/* AI name (med): Advances tree iterator to successor */

void RbTree_IteratorNext(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 009172a0  Tree_IteratorIncrement2

/* AI name (high): red-black tree in-order successor step */

void Tree_IteratorIncrement2(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 00917300  FUN_00917300

/* AI guess (low): Unk_RecurseStateAdvance - Recursive state advance */

void FUN_00917300(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_1;
  }
  piVar1[1] = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_1 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}



// 00917360  List_MoveNodeBefore2

/* AI name (med): relinks list node ahead of neighbor */

void List_MoveNodeBefore2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_1;
  }
  piVar1[1] = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_1 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}



// 009173c0  Map_RelinkNodeToHead2

/* AI name (med): Relinks tree node into head position, similar to neighbors */

void Map_RelinkNodeToHead2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_1;
  }
  piVar1[1] = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_1 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}



// 00917410  FUN_00917410

/* AI guess (low): Wrap_Unk_00916ce0 - single call wrapper */

void FUN_00917410(void)

{
  RbTree_IteratorStepNextD();
  return;
}



// 00917420  FUN_00917420

/* AI guess (low): Wrap_Unk_916d40 - calls one unnamed function */

void FUN_00917420(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00917430  Wrap_00916da0

/* AI name (med): forwards to FUN_00916da0 */

void Wrap_00916da0(void)

{
  RbTree_DecrementIter();
  return;
}



// 00917440  Tree_DestroyRecursive

/* AI name (med): recursive node destruction */

void Tree_DestroyRecursive(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    Tree_DestroyRecursive(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 00917490  RbTree_DestroySubtreeB

/* AI name (high): Recursively destroys tree nodes and frees them */

void RbTree_DestroySubtreeB(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    RbTree_DestroySubtreeB(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 009174e0  Tree_FreeSubtreeNodes

/* AI name (med): Recursive tree node free */

void Tree_FreeSubtreeNodes(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    Tree_FreeSubtreeNodes(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 009177a0  Wrap_ForwardTo917200

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo917200(void)

{
  RbTree_IteratorPrev();
  return;
}



// 009177b0  FUN_009177b0

/* AI guess (low): Wrap_ReleaseSubsystemA - Thin wrapper calling subsystem release helper */

void FUN_009177b0(void)

{
  RbTree_IteratorNext();
  return;
}



// 009177c0  FUN_009177c0

/* AI guess (low): Wrap_ReleaseSubsystemB - Thin wrapper calling subsystem release helper */

void FUN_009177c0(void)

{
  Tree_IteratorIncrement2();
  return;
}



// 009177d0  FUN_009177d0

/* AI guess (low): Wrap_Forward_916ce0 - Forwards to FUN_00916ce0 */

void FUN_009177d0(void)

{
  RbTree_IteratorStepNextD();
  return;
}



// 009177e0  Wrap_TreeIteratorIncrement

/* AI name (med): Forwards to tree iterator increment */

void Wrap_TreeIteratorIncrement(void)

{
  Tree_IteratorIncrement();
  return;
}



// 009177f0  FUN_009177f0

/* AI guess (low): Wrap_Forward_009177f0 - Single call forwarding to helper, no other work */

void FUN_009177f0(void)

{
  RbTree_DecrementIter();
  return;
}



// 00917800  List_ClearAndRelink

/* AI name (med): clears list and resets sentinel links */

void List_ClearAndRelink(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00917840  List_ClearAndReset_00917840

/* AI name (med): Frees list head node, resets sentinel links and count */

void List_ClearAndReset_00917840(void)

{
  int in_ECX;
  
  RbTree_DestroySubtreeB(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00917880  Tree_ResetSentinel

/* AI name (med): resets tree sentinel links after helper call */

void Tree_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_FreeSubtreeNodes(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00917a70  FUN_00917a70

/* AI guess (low): Wrap_ResetSceneCache - thin wrapper around cache reset helper */

void FUN_00917a70(void)

{
  RbTree_IteratorPrev();
  return;
}



// 00917ab0  Wrap_Forward00917250

/* AI name (med): forwards to FUN_00917250 */

void Wrap_Forward00917250(void)

{
  RbTree_IteratorNext();
  return;
}



// 00917af0  FUN_00917af0

/* AI guess (low): Wrap_ForwardNoArgsC - Single call forward to FUN_009172a0 */

void FUN_00917af0(void)

{
  Tree_IteratorIncrement2();
  return;
}



// 00917b30  Tree_LowerBoundSearch

/* AI name (med): finds first node not less than key */

void Tree_LowerBoundSearch(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00917ba0  Tree_LowerBoundIntKey

/* AI name (med): Ordered tree lower-bound search on integer key */

void Tree_LowerBoundIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00917c10  Tree_LowerBoundInt

/* AI name (med): tree lower-bound search by integer key */

void Tree_LowerBoundInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00917cb0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00917dbe) */
/* WARNING: Removing unreachable block (ram,0x00917dce) */
/* WARNING: Removing unreachable block (ram,0x00917dd7) */
/* WARNING: Removing unreachable block (ram,0x00917dda) */
/* WARNING: Removing unreachable block (ram,0x00917dca) */
/* WARNING: Removing unreachable block (ram,0x00917de8) */
/* WARNING: Removing unreachable block (ram,0x00917df5) */
/* WARNING: Removing unreachable block (ram,0x00917e00) */
/* WARNING: Removing unreachable block (ram,0x00917dfc) */
/* WARNING: Removing unreachable block (ram,0x00917df0) */
/* WARNING: Removing unreachable block (ram,0x00917e03) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e680c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IteratorPrev(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00916930(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_00916bc0(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00917300(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_00917ece;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00916960(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_00917300(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00916960(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00917300(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_00916960(piVar3);
              break;
            }
LAB_00917ece:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 00917f60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 00917fd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 00918040  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0091814e) */
/* WARNING: Removing unreachable block (ram,0x0091815e) */
/* WARNING: Removing unreachable block (ram,0x00918167) */
/* WARNING: Removing unreachable block (ram,0x0091816a) */
/* WARNING: Removing unreachable block (ram,0x0091815a) */
/* WARNING: Removing unreachable block (ram,0x00918178) */
/* WARNING: Removing unreachable block (ram,0x00918185) */
/* WARNING: Removing unreachable block (ram,0x00918190) */
/* WARNING: Removing unreachable block (ram,0x0091818c) */
/* WARNING: Removing unreachable block (ram,0x00918180) */
/* WARNING: Removing unreachable block (ram,0x00918193) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e680f9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IteratorNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_009169d0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_NextNodeInOrder_00916c20(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_MoveNodeBefore2(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0091825e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00916a00(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_MoveNodeBefore2(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00916a00(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_MoveNodeBefore2(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_00916a00(piVar3);
              break;
            }
LAB_0091825e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 009182f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 00918360  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 009183d0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x009184de) */
/* WARNING: Removing unreachable block (ram,0x009184ee) */
/* WARNING: Removing unreachable block (ram,0x009184f7) */
/* WARNING: Removing unreachable block (ram,0x009184fa) */
/* WARNING: Removing unreachable block (ram,0x009184ea) */
/* WARNING: Removing unreachable block (ram,0x00918508) */
/* WARNING: Removing unreachable block (ram,0x00918515) */
/* WARNING: Removing unreachable block (ram,0x00918520) */
/* WARNING: Removing unreachable block (ram,0x0091851c) */
/* WARNING: Removing unreachable block (ram,0x00918510) */
/* WARNING: Removing unreachable block (ram,0x00918523) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68129;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IteratorIncrement2(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)RBTree_WalkLeftmost(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_FindNextFlaggedNodeD(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Map_RelinkNodeToHead2(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_009185ee;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00916aa0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Map_RelinkNodeToHead2(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_00916aa0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Map_RelinkNodeToHead2(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_00916aa0(piVar3);
              break;
            }
LAB_009185ee:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 00918680  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 009186f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110636c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 009187c0  Vector_ResetStorageH

/* AI name (med): frees buffer at +0x0C then zeroes three fields */

void Vector_ResetStorageH(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// 009187f0  Buf_FreeAndReset

/* AI name (med): frees buffer and zeroes three fields */

void Buf_FreeAndReset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00918820  Iter_InitFromTree

/* AI name (med): initializes iterator from tree head */

void Iter_InitFromTree(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 00918840  Iter_InitFromListBegin

/* AI name (med): initializes iterator from first list node */

void Iter_InitFromListBegin(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 00918860  FUN_00918860

/* AI guess (low): List_InitRangeFromHead - sets pair from list head and tail */

void FUN_00918860(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 00918880  FUN_00918880

/* AI guess (low): Wrap_ForwardFrom17200 - Single forwarding call to helper */

void FUN_00918880(void)

{
  RbTree_IteratorPrev();
  return;
}



// 00918890  FUN_00918890

/* AI guess (low): Wrap_Forward_917250 - Forwards to FUN_00917250 */

void FUN_00918890(void)

{
  RbTree_IteratorNext();
  return;
}



// 009188a0  Thunk_FUN_009172a0

/* AI name (med): single tail call wrapper to FUN_009172a0 */

void Thunk_FUN_009172a0(void)

{
  Tree_IteratorIncrement2();
  return;
}



// 009188b0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundSearch(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 009188f0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundIntKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00918930  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundInt(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00918970  List_EraseRange

/* AI name (med): Erases node range from list, relinks sentinel */

void List_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    Tree_DestroyRecursive(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// 00918a30  Ctor_TreeHeaderC

/* AI name (med): tree sentinel constructor, flag set to 1 */

void Ctor_TreeHeaderC(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00918a60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68159;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00917300(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00916960(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00916960(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00918c50  Map_EraseRange

/* AI name (med): Erases tree range, reports out-of-range */

void Map_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    RbTree_DestroySubtreeB(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// 00918d10  List_InitSentinelD

/* AI name (med): allocs sentinel, self-links */

void List_InitSentinelD(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00918d40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68189;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_MoveNodeBefore2(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00916a00(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00916a00(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00918f30  RBTree_EraseRange2

/* AI name (med): Erases tree range, throws out_of_range on invalid node */

void RBTree_EraseRange2(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    Tree_FreeSubtreeNodes(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// 00918ff0  List_InitSentinelB

/* AI name (med): allocates sentinel node and zeroes list counters */

void List_InitSentinelB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00919020  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e681b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Map_RelinkNodeToHead2(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00916aa0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00916aa0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00919230  sr::HUDWeapon::vf02

void sr::HUDWeapon::vf02(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int **in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  int **ppiVar8;
  int iStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  int **ppiStack_68;
  int *piStack_64;
  int **ppiStack_60;
  int *piStack_5c;
  int **ppiStack_58;
  int *piStack_54;
  int **ppiStack_50;
  int iStack_4c;
  int **ppiStack_48;
  int iStack_44;
  int **ppiStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int **ppiStack_30;
  int iStack_2c;
  
  iStack_2c = param_2;
  ppiStack_30 = (int **)param_1;
  uStack_34 = 0x91924c;
  HUDElement::vf02();
  iVar5 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_2c = 8;
    ppiStack_30 = in_ECX + 0x2c;
    uStack_34 = 0x919269;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 8;
    ppiStack_38 = in_ECX + 0x2e;
    piStack_3c = (int *)0x91927b;
    (**(code **)(*param_1 + 0x1c))();
    piStack_3c = (int *)0x8;
    ppiStack_40 = in_ECX + 0x30;
    iStack_44 = 0x91928d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_44 = 4;
    ppiStack_48 = in_ECX + 0x32;
    iStack_4c = 0x91929f;
    (**(code **)(*param_1 + 0x1c))();
    iStack_4c = 0x10;
    ppiStack_50 = in_ECX + 0x38;
    piStack_54 = (int *)0x9192b1;
    (**(code **)(*param_1 + 0x1c))();
    piStack_54 = (int *)0x10;
    ppiStack_58 = in_ECX + 0x3c;
    piStack_5c = (int *)0x9192c3;
    (**(code **)(*param_1 + 0x1c))();
    piStack_5c = (int *)0x10;
    ppiStack_60 = in_ECX + 0x40;
    piStack_64 = (int *)0x9192d5;
    (**(code **)(*param_1 + 0x1c))();
    piStack_64 = (int *)0x4;
    ppiStack_68 = in_ECX + 0x44;
    uStack_6c = 0x9192e7;
    (**(code **)(*param_1 + 0x1c))();
    if (in_ECX[0x46] == (int *)0x0) {
      piStack_3c = (int *)0x0;
    }
    else {
      piStack_3c = (int *)((int)in_ECX[0x47] - (int)in_ECX[0x46] >> 2);
    }
    uStack_6c = 4;
    ppiStack_70 = &piStack_3c;
    iStack_74 = 0x919316;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < iStack_44) {
      do {
        iStack_74 = param_2;
        Serialize_WriteRange(param_1);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_44);
    }
    piStack_5c = in_ECX[0x4b];
    iStack_74 = 4;
    ppiVar8 = &piStack_5c;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)Iter_InitFromTree(&piStack_5c);
    if (*piVar4 != 0) {
      piVar6 = (int *)piVar4[1];
      piStack_54 = *(int **)(*piVar4 + 4);
      if (piVar6 != piStack_54) {
        do {
          iVar5 = piVar6[4];
          (**(code **)(*param_1 + 0x1c))(piVar6 + 3,4);
          (**(code **)(*param_1 + 0x1c))(iVar5,8);
          iVar7 = 0;
          if (*(int *)(iVar5 + 0xc) == 0) {
            piStack_5c = (int *)0x0;
          }
          else {
            piStack_5c = (int *)(*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2);
          }
          (**(code **)(*param_1 + 0x1c))(&piStack_5c,4);
          if (0 < iStack_4c) {
            do {
              Serialize_WriteRange(param_1,ppiStack_48);
              iVar7 = iVar7 + 1;
            } while (iVar7 < iStack_4c);
          }
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            piVar4 = (int *)piVar6[2];
            if (*(char *)((int)piVar4 + 0x15) == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar6 = piVar4;
              piVar4 = (int *)*piVar4;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar4 + 0x15);
                piVar6 = piVar4;
                piVar4 = (int *)*piVar4;
              }
            }
            else {
              cVar1 = *(char *)(piVar6[1] + 0x15);
              piVar2 = (int *)piVar6[1];
              piVar4 = piVar6;
              while ((piVar6 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar6[2]))) {
                cVar1 = *(char *)(piVar6[1] + 0x15);
                piVar2 = (int *)piVar6[1];
                piVar4 = piVar6;
              }
            }
          }
        } while (piVar6 != piStack_54);
        in_ECX = ppiStack_68;
      }
    }
    piStack_64 = in_ECX[0x50];
    (**(code **)(*param_1 + 0x1c))(&piStack_64,4);
    piVar4 = (int *)Iter_InitFromListBegin(&piStack_64);
    if (*piVar4 != 0) {
      piVar6 = (int *)piVar4[1];
      piStack_5c = *(int **)(*piVar4 + 4);
      if (piVar6 != piStack_5c) {
        do {
          iVar5 = piVar6[4];
          (**(code **)(*param_1 + 0x1c))(piVar6 + 3,4);
          (**(code **)(*param_1 + 0x1c))(iVar5,4);
          iVar7 = 0;
          if (*(int *)(iVar5 + 8) == 0) {
            piStack_64 = (int *)0x0;
          }
          else {
            piStack_64 = (int *)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2);
          }
          (**(code **)(*param_1 + 0x1c))(&piStack_64,4);
          if (0 < (int)piStack_54) {
            do {
              Serialize_WriteRange(param_1,ppiStack_50);
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)piStack_54);
          }
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            piVar4 = (int *)piVar6[2];
            if (*(char *)((int)piVar4 + 0x15) == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar6 = piVar4;
              piVar4 = (int *)*piVar4;
              while (cVar1 == '\0') {
                cVar1 = *(char *)(*piVar4 + 0x15);
                piVar6 = piVar4;
                piVar4 = (int *)*piVar4;
              }
            }
            else {
              cVar1 = *(char *)(piVar6[1] + 0x15);
              piVar2 = (int *)piVar6[1];
              piVar4 = piVar6;
              while ((piVar6 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar6[2]))) {
                cVar1 = *(char *)(piVar6[1] + 0x15);
                piVar2 = (int *)piVar6[1];
                piVar4 = piVar6;
              }
            }
          }
        } while (piVar6 != piStack_5c);
        in_ECX = ppiStack_70;
      }
    }
    ppiStack_68 = (int **)in_ECX[0x55];
    (**(code **)(*param_1 + 0x1c))(&ppiStack_68,4);
    piVar4 = (int *)FUN_00918860(&uStack_6c);
    if (*piVar4 != 0) {
      piVar6 = (int *)piVar4[1];
      piVar4 = *(int **)(*piVar4 + 4);
      in_ECX = ppiVar8;
      while (piVar6 != piVar4) {
        (**(code **)(*param_1 + 0x1c))(piVar6 + 3,4);
        Serialize_WriteRange(param_1,ppiStack_58);
        if (*(char *)((int)piVar6 + 0x15) == '\0') {
          piVar2 = (int *)piVar6[2];
          if (*(char *)((int)piVar2 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x15);
              piVar6 = piVar2;
              piVar2 = (int *)*piVar2;
            }
          }
          else {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar3 = (int *)piVar6[1];
            piVar2 = piVar6;
            while ((piVar6 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
              cVar1 = *(char *)(piVar6[1] + 0x15);
              piVar3 = (int *)piVar6[1];
              piVar2 = piVar6;
            }
          }
        }
      }
    }
    ppiStack_70 = (int **)in_ECX[0x5a];
    (**(code **)(*param_1 + 0x1c))(&ppiStack_70,4);
    piVar4 = (int *)FUN_00918860(&iStack_74);
    if (*piVar4 != 0) {
      piVar6 = (int *)piVar4[1];
      piVar4 = *(int **)(*piVar4 + 4);
      while (piVar6 != piVar4) {
        (**(code **)(*param_1 + 0x1c))(piVar6 + 3,4);
        Serialize_WriteRange(param_1,ppiStack_60);
        if (*(char *)((int)piVar6 + 0x15) == '\0') {
          piVar2 = (int *)piVar6[2];
          if (*(char *)((int)piVar2 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x15);
              piVar6 = piVar2;
              piVar2 = (int *)*piVar2;
            }
          }
          else {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar3 = (int *)piVar6[1];
            piVar2 = piVar6;
            while ((piVar6 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
              cVar1 = *(char *)(piVar6[1] + 0x15);
              piVar3 = (int *)piVar6[1];
              piVar2 = piVar6;
            }
          }
        }
      }
    }
  }
  return;
}



// 009196a0  Vec_FreeAndZeroThreeDelete

/* AI name (med): frees buffer, zeroes fields, optional delete */

void Vec_FreeAndZeroThreeDelete(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 009196f0  Buf_FreeAndResetDelete

/* AI name (med): frees buffer, zeroes fields, conditional free */

void Buf_FreeAndResetDelete(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00919740  FUN_00919740

/* AI guess (low): Iter_InitFromLookup - initializes iterator from unnamed lookup result */

int * FUN_00919740(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundSearch(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 00919780  FUN_00919780

/* AI guess (low): Pair_ConstructFromLookup - builds pair from FUN_00917ba0 lookup */

int * FUN_00919780(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 009197c0  Iterator_ConstructFromNode

/* AI name (med): initializes iterator from node */

int * Iterator_ConstructFromNode(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundInt(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 00919800  List_InitEmptyHeadNode0x15C

/* AI name (med): self-linked sentinel node init with flag 0x15 */

void List_InitEmptyHeadNode0x15C(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00919870  FUN_00919870

/* AI guess (low): Unk_Alloc_00919870 - bad_alloc check, no other evidence */

void FUN_00919870(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 009198e0  List_InitSentinelE

/* AI name (med): Initializes list sentinel node with flag 0x15 */

void List_InitSentinelE(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00919950  Tree_LowerBoundInt2

/* AI name (high): map lower_bound search on int key with length check */

void Tree_LowerBoundInt2(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    RbTree_IteratorStepNextD();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00919a10  Tree_FindLowerBound2

/* AI name (med): tree lower bound search by key */

void Tree_FindLowerBound2(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorIncrement();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00919ad0  Map_InsertIfAbsent

/* AI name (med): tree search by int key, inserts if absent */

void Map_InsertIfAbsent(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    RbTree_DecrementIter();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00919b90  FUN_00919b90

/* AI guess (low): Map_LookupValueB - finds entry, returns value at +0x10 */

undefined4 FUN_00919b90(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Iterator_ConstructFromNode(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00919bd0  Map_FindFirstValue

/* AI name (med): Looks up map entry, returns first value or zero */

undefined4 Map_FindFirstValue(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_00919780(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return **(undefined4 **)(*(int *)(piVar1[1] + 0x10) + 8);
}



// 00919c10  Map_GetValueOrZero

/* AI name (med): Looks up map node, returns value at offset 0x10 */

undefined4 Map_GetValueOrZero(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)Iterator_ConstructFromNode(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// 00919c50  sr::HUDWeapon::vf0F

void sr::HUDWeapon::vf0F(void)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  LONG LVar8;
  int in_ECX;
  uint uVar9;
  float fVar10;
  double dVar11;
  undefined1 auStack_72 [10];
  int local_68;
  int local_64;
  int local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e681e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  if (*(char *)(in_ECX + 0xc) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = Table_LookupByHandle_C();
  if (iVar4 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_64 = HandleTable_ResolvePtr();
  if (local_64 == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = Slots_GetCurrentPtr();
  if (iVar4 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_60 = HandleTable_Lookup();
  if (local_60 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_58 = Table_LookupIdValue_5();
  local_4c = *(float *)(in_ECX + 0x10);
  local_48 = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_44);
  local_54 = *(float *)(in_ECX + 0xb0) + local_44;
  local_50 = *(float *)(in_ECX + 0xb4) + local_40;
  for (uVar9 = 0;
      (*(int *)(in_ECX + 0x118) != 0 &&
      (uVar9 < (uint)(*(int *)(in_ECX + 0x11c) - *(int *)(in_ECX + 0x118) >> 2))); uVar9 = uVar9 + 1
      ) {
    FUN_0078ad20(&local_54,&local_4c,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
  }
  local_68 = Class_GetHandleSlotField0x438();
  piVar5 = (int *)FUN_00919780(local_3c,&local_68);
  if (*piVar5 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar5[1] == *(int *)(*piVar5 + 4)) {
    ExceptionList = local_1c;
    return;
  }
  local_68 = *(int *)(piVar5[1] + 0x10);
  piVar5 = (int *)FUN_00919740(local_3c,local_68);
  if (*piVar5 == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar5[1] == *(int *)(*piVar5 + 4)) {
    ExceptionList = local_1c;
    return;
  }
  pfVar2 = *(float **)(piVar5[1] + 0x10);
  local_50 = *(float *)(in_ECX + 0xbc) * local_48 + local_40;
  local_54 = (*(float *)(in_ECX + 0xb8) * local_4c + local_44) - *pfVar2 * local_4c;
  for (uVar9 = 0; (pfVar2[3] != 0.0 && (uVar9 < (uint)((int)pfVar2[4] - (int)pfVar2[3] >> 2)));
      uVar9 = uVar9 + 1) {
    FUN_0078ad20(&local_54,&local_4c,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
  }
  for (uVar9 = 0;
      (*(int *)(local_68 + 8) != 0 &&
      (uVar9 < (uint)(*(int *)(local_68 + 0xc) - *(int *)(local_68 + 8) >> 2))); uVar9 = uVar9 + 1)
  {
    FUN_0078ad20(&local_54,&local_4c,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
  }
  cVar3 = FUN_0088d6d0();
  if (cVar3 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_68 = 0;
  local_14 = 0;
  pfVar6 = (float *)Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 200));
  local_30 = *pfVar6;
  local_2c = pfVar6[1];
  local_28 = pfVar6[2];
  local_24 = pfVar6[3];
  uVar7 = FUN_00890d70();
  uVar7 = FUN_00890cb0(uVar7);
  FormatWideStringAlloc(&local_68,L"%d/%d",uVar7);
  Motion_GetScaledVelocity(0,&local_68,&local_60,0x3f800000);
  local_54 = local_4c * *(float *)(in_ECX + 0xc0) + local_54;
  local_50 = (pfVar2[1] - local_5c) * local_48 + *(float *)(in_ECX + 0xc4) * local_48 + local_50;
  iVar4 = FUN_00890c50();
  if (((iVar4 == 0) && (cVar3 = Obj_IsStateSevenOrEight(), cVar3 == '\0')) &&
     (cVar3 = FUN_0093f050(), cVar3 == '\0')) {
    local_30 = *(float *)(in_ECX + 0x100);
    local_2c = *(float *)(in_ECX + 0x104);
    local_28 = *(float *)(in_ECX + 0x108);
    local_24 = *(float *)(in_ECX + 0x10c);
  }
  else {
    iVar4 = FUN_00890cb0();
    if (((iVar4 <= *(int *)(local_58 + 0x368)) && (cVar3 = Obj_IsStateSevenOrEight(), cVar3 == '\0')
        ) && (cVar3 = FUN_0093f050(), cVar3 == '\0')) {
      if (*(double *)(in_ECX + 0xd0) <= 0.0 && *(double *)(in_ECX + 0xd0) != 0.0) {
        *(undefined8 *)(in_ECX + 0xd0) = *(undefined8 *)(DAT_0126deec + 0x30);
      }
      fVar1 = *(float *)(in_ECX + 0x110);
      dVar11 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xd0);
      if ((double)fVar1 < dVar11) {
        dVar11 = dVar11 - (double)fVar1;
        *(double *)(in_ECX + 0xd0) = (double)fVar1 + *(double *)(in_ECX + 0xd0);
      }
      dVar11 = (dVar11 / (double)fVar1) * 2.0;
      if (1.0 < dVar11) {
        dVar11 = 2.0 - dVar11;
      }
      fVar10 = (float)dVar11;
      fVar1 = 1.0 - fVar10;
      local_30 = *(float *)(in_ECX + 0xe0) * fVar1 + *(float *)(in_ECX + 0xf0) * fVar10;
      local_2c = *(float *)(in_ECX + 0xe4) * fVar1 + *(float *)(in_ECX + 0xf4) * fVar10;
      local_28 = *(float *)(in_ECX + 0xe8) * fVar1 + *(float *)(in_ECX + 0xf8) * fVar10;
      local_24 = *(float *)(in_ECX + 0xec) * fVar1 + *(float *)(in_ECX + 0xfc) * fVar10;
      goto LAB_0091a0ba;
    }
  }
  *(undefined8 *)(in_ECX + 0xd0) = 0xbff0000000000000;
LAB_0091a0ba:
  FUN_0078d000(5,&local_54,&local_68,&local_30,0,0x3f800000);
  if ((local_68 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_68 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_68 + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 0091a380  FUN_0091a380

/* AI guess (low): Map_FindRange2 - tree lookup returning range result */

undefined4 * FUN_0091a380(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RbTree_IteratorStepNextD();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      RbTree_IteratorPrev();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundInt2(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 0091a4f0  FUN_0091a4f0

/* AI guess (low): Map_FindRangeInsert - Range-based map lookup with insert fallback */

undefined4 * FUN_0091a4f0(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorIncrement();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      RbTree_IteratorNext();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_FindLowerBound2(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 0091a660  FUN_0091a660

/* AI guess (low): Unk_LengthCheckedAdd - Length check then helper calls */

undefined4 * FUN_0091a660(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RbTree_DecrementIter();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IteratorIncrement2();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_InsertIfAbsent(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 0091a890  Tree_InitSentinel_B

/* AI name (med): allocates sentinel node and self-links, duplicate */

void Tree_InitSentinel_B(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0091a8c0  Map_FindOrInsertIntKey

/* AI name (med): Finds int-keyed map node, inserts if missing */

undefined4 * Map_FindOrInsertIntKey(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_0091a380(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 0091a930  Tree_InitSentinelD

/* AI name (med): allocates head node, self-links, flag at +0x15 */

void Tree_InitSentinelD(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0091a960  Tree_FindOrCreateSlot

/* AI name (med): finds node by key or inserts it */

undefined4 * Tree_FindOrCreateSlot(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_0091a4f0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 0091a9d0  Tree_InitSentinel

/* AI name (med): allocates sentinel node, empty tree */

void Tree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0091aa00  Map_FindOrInsertValue

/* AI name (med): finds or inserts key, returns value slot */

undefined4 * Map_FindOrInsertValue(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_0091a660(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 0091aa70  FUN_0091aa70

/* AI guess (low): Vector_AllocOnly - Allocates buffer, bad_alloc on failure */

void FUN_0091aa70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0091aaa0  Class_DestroyWithFree2

/* AI name (med): Helper call then frees member at +4 */

void Class_DestroyWithFree2(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0091ab00  List_InitSentinelEmpty

/* AI name (med): allocates empty list sentinel with flag */

void List_InitSentinelEmpty(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0091ab30  Obj_DtorAndFreeStorage2

/* AI name (med): Calls destructor helper then frees owned storage */

void Obj_DtorAndFreeStorage2(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Map_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0091ab90  Map_InitHeadNode

/* AI name (med): Sets sentinel node self-links and flag */

void Map_InitHeadNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0091abc0  FUN_0091abc0

/* AI guess (low): Unk_CallsCheck_0091abc0 - Helper call with fatal check */

void FUN_0091abc0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RBTree_EraseRange2(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0091ac20  sr::HUDWeapon::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDWeapon::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68250;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  local_4 = 1;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x4a] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x4a] + 4) = in_ECX[0x4a];
  *(undefined4 *)in_ECX[0x4a] = in_ECX[0x4a];
  *(undefined4 *)(in_ECX[0x4a] + 8) = in_ECX[0x4a];
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  local_4._0_1_ = 2;
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x4f] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x4f] + 4) = in_ECX[0x4f];
  *(undefined4 *)in_ECX[0x4f] = in_ECX[0x4f];
  *(undefined4 *)(in_ECX[0x4f] + 8) = in_ECX[0x4f];
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  local_4._0_1_ = 3;
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x54] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x54] + 4) = in_ECX[0x54];
  *(undefined4 *)in_ECX[0x54] = in_ECX[0x54];
  *(undefined4 *)(in_ECX[0x54] + 8) = in_ECX[0x54];
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x59] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x59] + 4) = in_ECX[0x59];
  *(undefined4 *)in_ECX[0x59] = in_ECX[0x59];
  *(undefined4 *)(in_ECX[0x59] + 8) = in_ECX[0x59];
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x38] = DAT_019420d0;
  in_ECX[0x39] = DAT_019420d4;
  in_ECX[0x3a] = DAT_019420d8;
  in_ECX[0x3b] = DAT_019420dc;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0x3c] = DAT_01279af0;
  in_ECX[0x3d] = DAT_01279af4;
  in_ECX[0x3e] = DAT_01279af8;
  in_ECX[0x3f] = DAT_01279afc;
  if ((_DAT_0195a1c0 & 1) == 0) {
    _DAT_0195a1c0 = _DAT_0195a1c0 | 1;
    DAT_0195a1b0 = 0x3f000000;
    DAT_0195a1b4 = 0x3f000000;
    DAT_0195a1b8 = 0x3f000000;
    DAT_0195a1bc = 0x3f800000;
  }
  in_ECX[0x40] = DAT_0195a1b0;
  in_ECX[0x41] = DAT_0195a1b4;
  in_ECX[0x42] = DAT_0195a1b8;
  in_ECX[0x43] = DAT_0195a1bc;
  ExceptionList = local_c;
  return;
}



// 0091aec0  sr::HUDWeapon::vf15

undefined4 sr::HUDWeapon::vf15(void)

{
  return 0xf;
}



// 0091af00  sr::HUDWeapon::vf01

void sr::HUDWeapon::vf01(undefined ***param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined ***pppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int in_ECX;
  int unaff_retaddr;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined ***pppuStack_64;
  undefined ***pppuStack_60;
  undefined **ppuStack_58;
  undefined4 uStack_4c;
  undefined **ppuStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_1c;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pppuVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e68286;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (uint)(appuStack_18 + -0xc);
  ExceptionList = &local_c;
  FUN_0048dec0();
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    (*(code *)(*param_1)[6])();
    pppuStack_60 = (undefined ***)0x91af81;
    (*(code *)(*param_1)[6])();
    pppuStack_60 = (undefined ***)0x8;
    pppuStack_64 = (undefined ***)(in_ECX + 0xc0);
    uStack_68 = 0x91af93;
    (*(code *)(*param_1)[6])();
    uStack_68 = 4;
    iStack_6c = in_ECX + 200;
    uStack_70 = 0x91afa5;
    (*(code *)(*param_1)[6])();
    if (0x5fffff < (*param_2 & 0xfff00000)) {
      uStack_70 = 0x10;
      (*(code *)(*param_1)[6])(in_ECX + 0xe0);
      (*(code *)(*param_1)[6])(in_ECX + 0xf0,0x10);
      (*(code *)(*param_1)[6])(in_ECX + 0x100,0x10);
      (*(code *)(*param_1)[6])(in_ECX + 0x110,4);
    }
    uStack_70 = 4;
    (*(code *)(*param_1)[6])(appuStack_18 + -0xe);
    Vec_ReserveDwords(8);
    iStack_24 = 0;
    while( true ) {
      iVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
      iVar4 = *(int *)(in_ECX + 0x118);
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x120) - iVar4 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x11c) - iVar4 >> 2))) {
        Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x11c),1,appuStack_18 + -0xf);
      }
      else {
        piVar6 = *(int **)(in_ECX + 0x11c);
        *piVar6 = iVar3;
        *(int **)(in_ECX + 0x11c) = piVar6 + 1;
      }
      iStack_24 = iStack_24 + 1;
      if (7 < iStack_24) break;
      param_3 = local_1c;
    }
    (*(code *)(*param_1)[6])(&uStack_4c,4);
    ppuStack_58 = (undefined **)0x0;
    if (0 < iVar3) {
      do {
        iVar4 = Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
        if (iVar4 == 0) {
          std::exception::exception
                    ((exception *)(appuStack_18 + -0xc),&PTR_s_bad_allocation_0110636c,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18 + -0xc,(ThrowInfo *)&DAT_01050758);
        }
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        (*(code *)(*param_1)[6])(&uStack_4c,4);
        (*(code *)(*param_1)[6])(iVar4,8);
        (*(code *)(*param_1)[6])(&uStack_70,4);
        Vec_ReserveDwords(pppuStack_60);
        iStack_2c = 0;
        if (0 < (int)pppuStack_60) {
          do {
            uVar5 = Serial_CreateObjectFromClass(param_1,iStack_24,4,DAT_01957920);
            iVar1 = *(int *)(iVar4 + 0xc);
            if ((iVar1 == 0) ||
               ((uint)(*(int *)(iVar4 + 0x14) - iVar1 >> 2) <=
                (uint)(*(int *)(iVar4 + 0x10) - iVar1 >> 2))) {
              Vec_InsertCountDwords(*(undefined4 *)(iVar4 + 0x10),1,appuStack_18 + -0x11);
            }
            else {
              puVar7 = *(undefined4 **)(iVar4 + 0x10);
              *puVar7 = uVar5;
              *(undefined4 **)(iVar4 + 0x10) = puVar7 + 1;
            }
            iStack_2c = iStack_2c + 1;
          } while (iStack_2c < (int)pppuStack_60);
        }
        piVar6 = (int *)Map_FindOrInsertIntKey(&uStack_4c);
        *piVar6 = iVar4;
        ppuStack_58 = (undefined **)((int)ppuStack_58 + 1);
      } while ((int)ppuStack_58 < iVar3);
    }
    (*(code *)(*param_1)[6])(appuStack_18 + -0xf,4);
    iStack_28 = 0;
    if (0 < iStack_24) {
      do {
        iVar4 = Mem_AllocWithTlsHeap();
        if (iVar4 == 0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_0110636c,1);
          appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        uStack_4 = 0xffffffff;
        (*(code *)(*pppuVar2)[6])();
        pppuStack_60 = (undefined ***)0x91b23e;
        (*(code *)(*pppuVar2)[6])();
        pppuStack_60 = (undefined ***)0x4;
        pppuStack_64 = appuStack_18 + -10;
        uStack_68 = 0x91b24e;
        (*(code *)(*pppuVar2)[6])();
        Vec_ReserveDwords();
        param_1 = (undefined ***)0x0;
        if (0 < iStack_30) {
          do {
            pppuStack_60 = (undefined ***)0x91b281;
            uVar5 = Serial_CreateObjectFromClass();
            iVar3 = *(int *)(iVar4 + 8);
            if ((iVar3 == 0) ||
               ((uint)(*(int *)(iVar4 + 0x10) - iVar3 >> 2) <=
                (uint)(*(int *)(iVar4 + 0xc) - iVar3 >> 2))) {
              Vec_InsertCountDwords();
            }
            else {
              puVar7 = *(undefined4 **)(iVar4 + 0xc);
              *puVar7 = uVar5;
              *(undefined4 **)(iVar4 + 0xc) = puVar7 + 1;
            }
            param_1 = (undefined ***)((int)param_1 + 1);
          } while ((int)param_1 < iStack_30);
        }
        piVar6 = (int *)Tree_FindOrCreateSlot();
        *piVar6 = iVar4;
        iStack_28 = iStack_28 + 1;
      } while (iStack_28 < iStack_24);
    }
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (*(code *)(*pppuVar2)[6])();
      iVar4 = 0;
      if (0 < unaff_retaddr) {
        do {
          pppuStack_60 = (undefined ***)0x91b378;
          (*(code *)(*pppuVar2)[6])();
          pppuStack_60 = param_1;
          pppuStack_64 = pppuVar2;
          uStack_68 = 0x91b38b;
          uVar5 = Serial_CreateObjectFromClass();
          puVar7 = (undefined4 *)Map_FindOrInsertValue();
          iVar4 = iVar4 + 1;
          *puVar7 = uVar5;
        } while (iVar4 < unaff_retaddr);
      }
      pppuStack_60 = (undefined ***)0x91b3bb;
      (*(code *)(*pppuVar2)[6])();
      iVar4 = 0;
      if (0 < (int)param_2) {
        do {
          (*(code *)(*pppuVar2)[6])();
          pppuStack_60 = (undefined ***)0x91b3f3;
          uVar5 = Serial_CreateObjectFromClass();
          puVar7 = (undefined4 *)Map_FindOrInsertValue();
          iVar4 = iVar4 + 1;
          *puVar7 = uVar5;
        } while (iVar4 < (int)param_2);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0091b450  sr::HUDWeapon::ctor_dtor

void sr::HUDWeapon::ctor_dtor(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *in_ECX;
  uint uVar8;
  undefined1 auStack_1e [2];
  int *piStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e682fe;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  for (uVar8 = 0; (iVar2 = in_ECX[0x46], iVar2 != 0 && (uVar8 < (uint)(in_ECX[0x47] - iVar2 >> 2)));
      uVar8 = uVar8 + 1) {
    (**(code **)(**(int **)(iVar2 + uVar8 * 4) + 0x1c))(uVar6);
  }
  piVar7 = (int *)Iter_InitFromTree(auStack_18);
  if (*piVar7 != 0) {
    piStack_1c = *(int **)(*piVar7 + 4);
    piVar7 = (int *)piVar7[1];
    if (piVar7 != piStack_1c) {
      do {
        iVar2 = piVar7[4];
        for (uVar6 = 0;
            (iVar3 = *(int *)(iVar2 + 0xc), iVar3 != 0 &&
            (uVar6 < (uint)(*(int *)(iVar2 + 0x10) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
          (**(code **)(**(int **)(iVar3 + uVar6 * 4) + 0x1c))();
        }
        if (iVar2 != 0) {
          if (iVar3 == 0) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
            *(undefined4 *)(iVar2 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iVar2,DAT_011e86d8);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar4 = (int *)piVar7[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar7 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar7 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar4 = piVar7;
            while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar5 = (int *)piVar7[1];
              piVar4 = piVar7;
            }
          }
        }
      } while (piVar7 != piStack_1c);
    }
  }
  piVar7 = (int *)Iter_InitFromListBegin(auStack_18);
  if (*piVar7 != 0) {
    piStack_1c = *(int **)(*piVar7 + 4);
    piVar7 = (int *)piVar7[1];
    if (piVar7 != piStack_1c) {
      do {
        iVar2 = piVar7[4];
        for (uVar6 = 0;
            (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
            (uVar6 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
          (**(code **)(**(int **)(iVar3 + uVar6 * 4) + 0x1c))();
        }
        if (iVar2 != 0) {
          if (iVar3 == 0) {
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iVar2,DAT_011e86d8);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar4 = (int *)piVar7[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar7 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar7 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar4 = piVar7;
            while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar5 = (int *)piVar7[1];
              piVar4 = piVar7;
            }
          }
        }
      } while (piVar7 != piStack_1c);
    }
  }
  piVar7 = (int *)FUN_00918860(auStack_18);
  if (*piVar7 != 0) {
    piStack_1c = *(int **)(*piVar7 + 4);
    piVar7 = (int *)piVar7[1];
    if (piVar7 != piStack_1c) {
      do {
        (**(code **)(*(int *)piVar7[4] + 0x1c))();
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar4 = (int *)piVar7[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar7 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar7 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar4 = piVar7;
            while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar5 = (int *)piVar7[1];
              piVar4 = piVar7;
            }
          }
        }
      } while (piVar7 != piStack_1c);
    }
  }
  piVar7 = (int *)FUN_00918860(auStack_18);
  if (*piVar7 != 0) {
    piStack_1c = *(int **)(*piVar7 + 4);
    piVar7 = (int *)piVar7[1];
    if (piVar7 != piStack_1c) {
      do {
        (**(code **)(*(int *)piVar7[4] + 0x1c))();
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar4 = (int *)piVar7[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar7 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar7 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar4 = piVar7;
            while ((piVar7 = piVar5, cVar1 == '\0' && (piVar4 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar5 = (int *)piVar7[1];
              piVar4 = piVar7;
            }
          }
        }
      } while (piVar7 != piStack_1c);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  RBTree_EraseRange2(&piStack_1c,*(undefined4 *)in_ECX[0x59],(undefined4 *)in_ECX[0x59]);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x59],DAT_011e86d8);
}



// 0091b860  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e68344;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110636c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDWeapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x19c,7,&DAT_00f5f0c8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0091aed0;
  DAT_0195a1ac = puVar1;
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



// 0091b960  sr::HUDWeapon::vf00

void sr::HUDWeapon::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0091b990  Shutdown_ReleaseGlobalObj

/* AI name (med): Releases global object via vtable, nulls pointer */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_0195a1c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1c4)(1);
  }
  DAT_0195a1c4 = (undefined4 *)0x0;
  return;
}



// 0091b9b0  sr::HUDSitAware::ctor_dtor

void sr::HUDSitAware::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68368;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x70] + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[0x71] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0x72] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0x73] + 0x1c))();
  (**(code **)(*(int *)in_ECX[0x74] + 0x1c))();
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0091ba50  sr::HUDSitAware::vf15

undefined4 sr::HUDSitAware::vf15(void)

{
  return 0x13;
}



// 0091ba60  sr::HUDSitAware::vf00

void sr::HUDSitAware::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0091baa0  Obj_InitStateWithTime

/* AI name (med): Initializes state fields and timestamp from double */

void Obj_InitStateWithTime(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1d4);
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(float *)(in_ECX + 0xb8) = (float)*(double *)(DAT_0126deec + 0x30);
  *(undefined4 *)(in_ECX + 0xb0) = param_1;
  return;
}



// 0091bae0  sr::HUDSitAware::vf01

void sr::HUDSitAware::vf01(int *param_1,uint *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = param_3;
  uVar3 = FUN_0048dec0(param_2,DAT_0195a1c4);
  HUDElement::vf01(param_1,uVar3,iVar4);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    *(undefined4 *)(in_ECX + 0x1c0) = uVar3;
    uVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    *(undefined4 *)(in_ECX + 0x1c4) = uVar3;
    uVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    *(undefined4 *)(in_ECX + 0x1c8) = uVar3;
    uVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    *(undefined4 *)(in_ECX + 0x1cc) = uVar3;
    uVar3 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
    *(undefined4 *)(in_ECX + 0x1d0) = uVar3;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x180,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 400,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1a0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1b0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1dc,4);
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 200,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,8);
    }
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,4);
      pfVar1 = (float *)(in_ECX + 0x108);
      (**(code **)(*param_1 + 0x18))(pfVar1,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x114,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x11c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x148,4);
      pfVar2 = (float *)(in_ECX + 0x140);
      (**(code **)(*param_1 + 0x18))(pfVar2,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x14c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x150,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x154,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x160,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x158,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x164,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x168,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x16c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x170,0x10);
      *(float *)(in_ECX + 0xf4) = *(float *)(in_ECX + 0xf4) - 60.0;
      *pfVar1 = *pfVar1 + 35.0;
      *(float *)(in_ECX + 0x10c) = *(float *)(in_ECX + 0x10c) - 10.0;
      *pfVar2 = *pfVar2 - 40.0;
      *(float *)(in_ECX + 0x144) = *(float *)(in_ECX + 0x144) - 10.0;
      *(float *)(in_ECX + 0x15c) = *(float *)(in_ECX + 0x15c) + 25.0;
    }
  }
  return;
}



// 0091bee0  sr::HUDSitAware::vf02

void sr::HUDSitAware::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  HUDElement::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    Serialize_WriteRange(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x180,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1a0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1b0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1dc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x114,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x11c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x148,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x154,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x158,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x164,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x168,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x16c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,0x10);
  }
  return;
}



// 0091c1c0  Anim_ComputeFadeAlpha

/* AI name (med): Three-phase timed fade alpha computation */

void Anim_ComputeFadeAlpha(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  double dVar3;
  
  if ((double)*(float *)(in_ECX + 0xbc) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xb8)) {
    *(int *)(in_ECX + 0xb4) = *(int *)(in_ECX + 0xb4) + 1;
    iVar1 = *(int *)(in_ECX + 0xb4);
    if (2 < iVar1) {
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1dc);
      dVar3 = *(double *)(DAT_0126deec + 0x30);
    }
    else {
      if (iVar1 != 2) goto LAB_0091c251;
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x1d8);
      dVar3 = *(double *)(DAT_0126deec + 0x30);
    }
    *(float *)(in_ECX + 0xb8) = (float)dVar3;
  }
LAB_0091c251:
  fVar2 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0xbc))) &&
     (fVar2 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0xb8)) /
              *(float *)(in_ECX + 0xbc), 1.0 < fVar2)) {
    fVar2 = 1.0;
  }
  iVar1 = *(int *)(in_ECX + 0xb4);
  if (iVar1 == 1) {
    fVar2 = 1.0;
  }
  else if (iVar1 == 2) {
    fVar2 = 1.0 - fVar2;
  }
  else if (iVar1 == 3) {
    fVar2 = 0.0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[3] = (float)param_2[3] * fVar2 + (1.0 - fVar2) * 0.0;
  return;
}



// 0091c350  Vec4_LerpTimed

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): blends two vec4 values by timed interpolation factor */

void Vec4_LerpTimed(float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  
  if ((double)*(float *)(in_ECX + 0xbc) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xb8)) {
    *(int *)(in_ECX + 0xb4) = *(int *)(in_ECX + 0xb4) + 1;
    iVar2 = *(int *)(in_ECX + 0xb4);
    if (2 < iVar2) {
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x1dc);
    }
    else {
      if (iVar2 != 2) goto LAB_0091c3d2;
      uVar1 = *(undefined4 *)(in_ECX + 0x1d8);
    }
    *(undefined4 *)(in_ECX + 0xbc) = uVar1;
    *(float *)(in_ECX + 0xb8) = (float)*(double *)(DAT_0126deec + 0x30);
  }
LAB_0091c3d2:
  fVar4 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0xbc))) &&
     (fVar4 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0xb8)) /
              *(float *)(in_ECX + 0xbc), 1.0 < fVar4)) {
    fVar4 = 1.0;
  }
  iVar2 = *(int *)(in_ECX + 0xb4);
  if (iVar2 == 1) {
    fVar4 = 1.0;
  }
  else if (iVar2 == 2) {
    fVar4 = 1.0 - fVar4;
  }
  else if (iVar2 == 3) {
    fVar4 = 0.0;
  }
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0.0;
    DAT_01279ab4 = 0.0;
    DAT_01279ab8 = 0.0;
    DAT_01279abc = 1.0;
  }
  *param_1 = DAT_01279ab0;
  param_1[1] = DAT_01279ab4;
  param_1[2] = DAT_01279ab8;
  param_1[3] = DAT_01279abc;
  fVar3 = 1.0 - fVar4;
  *param_1 = *param_2 * fVar3 + *param_3 * fVar4;
  param_1[1] = param_2[1] * fVar3 + param_3[1] * fVar4;
  param_1[2] = param_2[2] * fVar3 + param_3[2] * fVar4;
  param_1[3] = param_2[3] * fVar3 + param_3[3] * fVar4;
  return;
}



// 0091c5b0  sr::HUDSitAware::vf0F

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDSitAware::vf0F(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_76 [2];
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e68398;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  HUDElement::vf0F(DAT_01106d90 ^ (uint)(auStack_76 + -10));
  if (*(char *)(in_ECX + 0xc) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_70 = *(float *)(in_ECX + 0x10);
  local_6c = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_68);
  if (*(int *)(in_ECX + 0xb0) == 0) {
    local_50 = *(undefined4 *)(in_ECX + 0x180);
    local_4c = *(undefined4 *)(in_ECX + 0x184);
    local_48 = *(undefined4 *)(in_ECX + 0x188);
    local_44 = *(undefined4 *)(in_ECX + 0x18c);
  }
  else {
    puVar2 = (undefined4 *)Vec4_LerpTimed(&local_40,in_ECX + 0x180,in_ECX + 400);
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_44 = puVar2[3];
  }
  FUN_00789fc0(&local_68,&local_70,&local_50,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  puVar2 = (undefined4 *)(in_ECX + 0x1a0);
  if (*(int *)(in_ECX + 0xb0) == 1) {
    puVar3 = (undefined4 *)Vec4_LerpTimed(&local_40,puVar2,in_ECX + 0x1b0);
    local_50 = *puVar3;
    local_4c = puVar3[1];
    local_48 = puVar3[2];
    local_44 = puVar3[3];
  }
  else {
    local_50 = *puVar2;
    local_4c = *(undefined4 *)(in_ECX + 0x1a4);
    local_48 = *(undefined4 *)(in_ECX + 0x1a8);
    local_44 = *(undefined4 *)(in_ECX + 0x1ac);
  }
  local_60 = local_68 + *(float *)(in_ECX + 0xd0) * local_70;
  local_5c = local_64 + *(float *)(in_ECX + 0xd4) * local_6c;
  FUN_00789fc0(&local_60,&local_70,&local_50,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  if (*(int *)(in_ECX + 0xb0) == 2) {
    puVar3 = (undefined4 *)Vec4_LerpTimed(&local_40,puVar2,in_ECX + 0x1b0);
    local_50 = *puVar3;
    local_4c = puVar3[1];
    local_48 = puVar3[2];
    local_44 = puVar3[3];
  }
  else {
    local_50 = *puVar2;
    local_4c = *(undefined4 *)(in_ECX + 0x1a4);
    local_48 = *(undefined4 *)(in_ECX + 0x1a8);
    local_44 = *(undefined4 *)(in_ECX + 0x1ac);
  }
  local_60 = local_68 + *(float *)(in_ECX + 0xc0) * local_70;
  local_5c = local_64 + *(float *)(in_ECX + 0xc4) * local_6c;
  FUN_00789fc0(&local_60,&local_70,&local_50,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  if (*(int *)(in_ECX + 0xb0) == 4) {
    puVar3 = (undefined4 *)Vec4_LerpTimed(&local_40,puVar2,in_ECX + 0x1b0);
    local_50 = *puVar3;
    local_4c = puVar3[1];
    local_48 = puVar3[2];
    local_44 = puVar3[3];
  }
  else {
    local_50 = *puVar2;
    local_4c = *(undefined4 *)(in_ECX + 0x1a4);
    local_48 = *(undefined4 *)(in_ECX + 0x1a8);
    local_44 = *(undefined4 *)(in_ECX + 0x1ac);
  }
  local_60 = local_68 + *(float *)(in_ECX + 0xd8) * local_70;
  local_5c = local_64 + *(float *)(in_ECX + 0xdc) * local_6c;
  FUN_00789fc0(&local_60,&local_70,&local_50,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  local_50 = *puVar2;
  local_4c = *(undefined4 *)(in_ECX + 0x1a4);
  local_48 = *(undefined4 *)(in_ECX + 0x1a8);
  local_44 = *(undefined4 *)(in_ECX + 0x1ac);
  local_60 = local_68 + *(float *)(in_ECX + 200) * local_70;
  local_5c = local_64 + *(float *)(in_ECX + 0xcc) * local_6c;
  FUN_00789fc0(&local_60,&local_70,&local_50,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  local_74 = 0;
  local_14 = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  local_58 = DAT_01279a7c;
  uVar6 = 0;
  local_54 = DAT_01279a80;
  switch(*(undefined4 *)(in_ECX + 0xb0)) {
  case 1:
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x154);
    local_58 = local_68 + local_70 * *(float *)(in_ECX + 0x140);
    local_54 = local_64 + *(float *)(in_ECX + 0x144) * local_6c;
    local_40 = *(undefined4 *)(in_ECX + 0x130);
    uStack_3c = *(undefined4 *)(in_ECX + 0x134);
    uStack_38 = *(undefined4 *)(in_ECX + 0x138);
    uStack_34 = *(undefined4 *)(in_ECX + 0x13c);
    break;
  case 2:
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x104);
    local_58 = local_68 + local_70 * *(float *)(in_ECX + 0xf0);
    local_54 = local_64 + *(float *)(in_ECX + 0xf4) * local_6c;
    local_40 = *(undefined4 *)(in_ECX + 0xe0);
    uStack_3c = *(undefined4 *)(in_ECX + 0xe4);
    uStack_38 = *(undefined4 *)(in_ECX + 0xe8);
    uStack_34 = *(undefined4 *)(in_ECX + 0xec);
    break;
  case 3:
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x16c);
    local_58 = local_68 + *(float *)(in_ECX + 0x158) * local_70;
    local_54 = local_64 + *(float *)(in_ECX + 0x15c) * local_6c;
    local_40 = *(undefined4 *)(in_ECX + 0x170);
    uStack_3c = *(undefined4 *)(in_ECX + 0x174);
    uStack_38 = *(undefined4 *)(in_ECX + 0x178);
    uStack_34 = *(undefined4 *)(in_ECX + 0x17c);
    break;
  case 4:
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x11c);
    local_58 = local_68 + *(float *)(in_ECX + 0x108) * local_70;
    local_54 = local_64 + *(float *)(in_ECX + 0x10c) * local_6c;
    local_40 = *(undefined4 *)(in_ECX + 0x120);
    uStack_3c = *(undefined4 *)(in_ECX + 0x124);
    uStack_38 = *(undefined4 *)(in_ECX + 0x128);
    uStack_34 = *(undefined4 *)(in_ECX + 300);
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar8 = 0x3f800000;
    uVar7 = 2;
    uVar4 = Anim_ComputeFadeAlpha(local_30,&local_40);
    FUN_0078d000(uVar6,&local_58,&local_74,uVar4,uVar7,uVar8);
  }
  if ((local_74 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_74 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_74 + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 0091cee0  sr::HUDSitAware::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDSitAware::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  if ((_DAT_0195a1d0 & 1) == 0) {
    _DAT_0195a1d0 = _DAT_0195a1d0 | 1;
    DAT_0195a1c8 = 0;
    DAT_0195a1cc = 0;
  }
  in_ECX[0x30] = DAT_0195a1c8;
  in_ECX[0x31] = DAT_0195a1cc;
  if ((_DAT_0195a1d0 & 1) == 0) {
    _DAT_0195a1d0 = _DAT_0195a1d0 | 1;
    DAT_0195a1c8 = 0;
    DAT_0195a1cc = 0;
  }
  in_ECX[0x32] = DAT_0195a1c8;
  in_ECX[0x33] = DAT_0195a1cc;
  if ((_DAT_0195a1d0 & 1) == 0) {
    _DAT_0195a1d0 = _DAT_0195a1d0 | 1;
    DAT_0195a1c8 = 0;
    DAT_0195a1cc = 0;
  }
  in_ECX[0x34] = DAT_0195a1c8;
  in_ECX[0x35] = DAT_0195a1cc;
  if ((_DAT_0195a1d0 & 1) == 0) {
    _DAT_0195a1d0 = _DAT_0195a1d0 | 1;
    DAT_0195a1c8 = 0;
    DAT_0195a1cc = 0;
  }
  in_ECX[0x36] = DAT_0195a1c8;
  in_ECX[0x37] = DAT_0195a1cc;
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  in_ECX[0x60] = DAT_01942c40;
  in_ECX[0x61] = DAT_01942c44;
  in_ECX[0x62] = DAT_01942c48;
  in_ECX[99] = DAT_01942c4c;
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  in_ECX[100] = DAT_01942c40;
  in_ECX[0x65] = DAT_01942c44;
  in_ECX[0x66] = DAT_01942c48;
  in_ECX[0x67] = DAT_01942c4c;
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  in_ECX[0x68] = DAT_01942c40;
  in_ECX[0x69] = DAT_01942c44;
  in_ECX[0x6a] = DAT_01942c48;
  in_ECX[0x6b] = DAT_01942c4c;
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  in_ECX[0x6c] = DAT_01942c40;
  in_ECX[0x6d] = DAT_01942c44;
  in_ECX[0x6e] = DAT_01942c48;
  in_ECX[0x6f] = DAT_01942c4c;
  in_ECX[0x2c] = 0;
  in_ECX[0x3e] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x3c] = DAT_01279a7c;
  in_ECX[0x3d] = DAT_01279a80;
  in_ECX[0x3d] = (float)in_ECX[0x3d] - 25.0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x38] = DAT_01279300;
  in_ECX[0x39] = DAT_01279304;
  in_ECX[0x3a] = DAT_01279308;
  in_ECX[0x3b] = DAT_0127930c;
  in_ECX[0x44] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x42] = DAT_01279a7c;
  in_ECX[0x43] = DAT_01279a80;
  in_ECX[0x42] = (float)in_ECX[0x42] + 25.0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x48] = DAT_01279300;
  in_ECX[0x49] = DAT_01279304;
  in_ECX[0x4a] = DAT_01279308;
  in_ECX[0x4b] = DAT_0127930c;
  in_ECX[0x52] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x50] = DAT_01279a7c;
  in_ECX[0x51] = DAT_01279a80;
  in_ECX[0x50] = (float)in_ECX[0x50] - 25.0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x4c] = DAT_01279300;
  in_ECX[0x4d] = DAT_01279304;
  in_ECX[0x4e] = DAT_01279308;
  in_ECX[0x4f] = DAT_0127930c;
  in_ECX[0x58] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x56] = DAT_01279a7c;
  in_ECX[0x57] = DAT_01279a80;
  in_ECX[0x57] = (float)in_ECX[0x57] + 25.0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  in_ECX[0x5c] = DAT_01279300;
  in_ECX[0x5d] = DAT_01279304;
  in_ECX[0x5e] = DAT_01279308;
  in_ECX[0x5f] = DAT_0127930c;
  return;
}



// 0091d590  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e683e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110638c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDSitAware");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x283,6,&DAT_00f5f15c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0091d560;
  DAT_0195a1c4 = puVar1;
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



// 0091d690  Global_ReleaseInstance_0091d690

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_0091d690(void)

{
  if (DAT_0195a1d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1d4)(1);
  }
  DAT_0195a1d4 = (undefined4 *)0x0;
  return;
}



// 0091d6b0  sr::HUDElement::vf0E
// (thunk/external - skipped)

// 0091d6c0  sr::HUDPause::vf13

undefined4 sr::HUDPause::vf13(int param_1)

{
  int *in_ECX;
  
  if ((char)in_ECX[3] == '\0') {
    return 0;
  }
  if (((param_1 == 0x1d) || (param_1 == 0x50)) || (param_1 == 0x56)) {
    (**(code **)(*in_ECX + 0x38))(0);
  }
  return 1;
}



// 0091d6f0  sr::HUDPause::vf11

bool sr::HUDPause::vf11(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0xc) != '\0';
}



// 0091d700  sr::HUDPause::vf12

bool sr::HUDPause::vf12(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0xc) != '\0';
}



// 0091d980  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68409;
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



// 0091dad0  Array_CopyRangeDwords

/* AI name (med): Copies dword range from source to destination */

void Array_CopyRangeDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0091db00  sr::HUDPause::vf02

void sr::HUDPause::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 4;
    piStack_18 = (int *)(in_ECX + 0xb0);
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = in_ECX + 0xb4;
    (**(code **)(*param_1 + 0x1c))(iVar2,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    if (*(int *)(in_ECX + 200) == 0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)(*(int *)(in_ECX + 0xcc) - *(int *)(in_ECX + 200) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_18,4);
    if (0 < iVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}



// 0091dc20  Array_FreeBuffer

/* AI name (med): Frees buffer and zeroes container fields */

void Array_FreeBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0091dc50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063b0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0091dd40  FUN_0091dd40

/* AI guess (low): Buf_FreeAndResetE - Frees pointer at +4 and zeroes fields */

void FUN_0091dd40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0091de60  Vec_FreeAndClear

/* AI name (med): frees buffer, zeroes begin/end/capacity (same as 005a5570) */

void Vec_FreeAndClear(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0091de90  FUN_0091de90

/* AI guess (low): Unk_ClearFieldsC - Field clearing, no callees */

void FUN_0091de90(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 0091def0  w_memmove_s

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



// 0091df60  sr::HUDPause::ctor_dtor

void sr::HUDPause::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68446;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  for (uVar3 = 0; (iVar1 = in_ECX[0x32], iVar1 != 0 && (uVar3 < (uint)(in_ECX[0x33] - iVar1 >> 2)));
      uVar3 = uVar3 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar3 * 4) + 0x1c))();
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor(uVar2);
  ExceptionList = local_c;
  return;
}



// 0091e020  sr::HUDPause::vf15

undefined4 sr::HUDPause::vf15(void)

{
  return 0x12;
}



// 0091e030  sr::HUDPause::vf16

undefined4 sr::HUDPause::vf16(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xb0);
}



// 0091e040  FUN_0091e040

/* AI guess (low): Obj_ForEachApplyEffect - Iterates list and applies effect helper per entry */

void FUN_0091e040(float param_1,float param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_0078cdd0(in_ECX + 0xb4,*(undefined4 *)(in_ECX + 0xbc),*(undefined4 *)(in_ECX + 0xc0),&local_14
              );
  local_14 = param_1 + local_14;
  local_10 = local_10 + param_2;
  piVar2 = (int *)FUN_0091de90(local_c);
  if (*piVar2 != 0) {
    piVar1 = *(int **)(*piVar2 + 8);
    for (piVar2 = (int *)piVar2[1]; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      uVar3 = Get_IndexedEntryAddr(*(undefined4 *)(*piVar2 + 0x48));
      FUN_00789fc0(&local_14,&DAT_01102150,uVar3,*(undefined4 *)(in_ECX + 0xbc),
                   *(undefined4 *)(in_ECX + 0xc0),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
    }
  }
  return;
}



// 0091e140  Array_CopyDwordCount

/* AI name (med): copies count dwords from source */

undefined4 * Array_CopyDwordCount(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0091e170  Vector_InsertCopies4

/* AI name (med): vector insert with growth for 4-byte elements */

void Vector_InsertCopies4(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_CopyDwordCount(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Array_CopyDwordCount
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Mem_FillPtrRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Mem_FillPtrRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 0091e360  sr::HUDPause::ctor_dtor

void sr::HUDPause::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e68478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  ExceptionList = local_c;
  return;
}



// 0091e3d0  sr::HUDPause::vf00

void sr::HUDPause::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0091e430  sr::HUDPause::vf0F

void sr::HUDPause::vf0F(void)

{
  int in_ECX;
  
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) != '\0') {
    FUN_0091e040(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
  }
  return;
}



// 0091e480  Vector_Reserve4

/* AI name (high): reserves capacity for 4-byte elements */

void Vector_Reserve4(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e684a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    Array_CopyRangeDwords(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0091e54a  Catch_All@0091e54a

void Catch_All_0091e54a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0091e570  FUN_0091e570

/* AI guess (low): Vector_InsertAtIndex - Inserts element at position and returns iterator */

void FUN_0091e570(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies4(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0091e5c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e684e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011063b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDPause");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x280,4,&DAT_00f5f1f8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0091e400;
  DAT_0195a1d4 = puVar1;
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



// 0091e720  FUN_0091e720

/* AI guess (low): Wrap_Call_0091e170 - Thin wrapper around one helper */

void FUN_0091e720(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertCopies4(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 0091e770  sr::HUDPause::vf01

void sr::HUDPause::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack_10 = param_3;
  iStack_14 = DAT_0195a1d4;
  piStack_18 = (int *)param_2;
  iStack_1c = 0x91e78e;
  iStack_14 = FUN_0048dec0();
  piStack_18 = param_1;
  iStack_1c = 0x91e79b;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 4;
    iStack_14 = in_ECX + 0xb0;
    piStack_18 = (int *)0x91e7b7;
    (**(code **)(*param_1 + 0x18))();
    piStack_18 = (int *)0x8;
    iStack_1c = in_ECX + 0xb4;
    iStack_20 = 0x91e7c9;
    (**(code **)(*param_1 + 0x18))();
    iStack_20 = 4;
    iStack_24 = in_ECX + 0xbc;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(&iStack_14,4);
    Vector_Reserve4(iStack_1c);
    iStack_20 = 0;
    if (0 < iStack_1c) {
      do {
        iStack_24 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 200);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xd0) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xcc) - iVar1 >> 2))) {
          Vector_InsertCopies4(*(undefined4 *)(in_ECX + 0xcc),1,&iStack_24);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0xcc);
          *piVar2 = iStack_24;
          *(int **)(in_ECX + 0xcc) = piVar2 + 1;
        }
        iStack_20 = iStack_20 + 1;
      } while (iStack_20 < iStack_1c);
    }
  }
  return;
}



// 0091e8f0  Global_ReleaseAndClearN

/* AI name (med): releases global interface */

void Global_ReleaseAndClearN(void)

{
  if (DAT_0195a1d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1d8)(1);
  }
  DAT_0195a1d8 = (undefined4 *)0x0;
  return;
}



// 0091e960  Vec48_Count

/* AI name (med): Returns element count of 0x30-byte vector */

int Vec48_Count(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// 0091e990  Getter_CountStride56

/* AI name (med): returns count from size/0x38 */

int Getter_CountStride56(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// 0091ec40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68509;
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



// 0091ecb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68539;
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



// 0091ed20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68569;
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



// 0091ed90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68599;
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



// 0091ee00  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e685c9;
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



// 0091f210  Array_CopyRange_0091f210

/* AI name (high): copies 8-byte element range to destination */

void Array_CopyRange_0091f210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 0091f290  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0091f2a0  Handle_ResolveThis2

/* AI name (med): resolves this-held tagged handle, returns value */

undefined4 Handle_ResolveThis2(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0091f300  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0091f310  HandleTable_ResolveSlotB

/* AI name (med): Resolves handle to slot value when generation matches */

undefined4 HandleTable_ResolveSlotB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0091f370  Vector_GetCount48

/* AI name (med): returns element count with 0x30 stride */

int Vector_GetCount48(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// 0091f3b0  Vector_CountElements56B

/* AI name (med): returns element count (56-byte stride) */

int Vector_CountElements56B(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// 0091f7d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x38,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063d0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0091f940  Util_FillPairRange

/* AI name (med): fills range of 8-byte pairs from source */

void Util_FillPairRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 0091f9c0  Fill_QwordCopyCount

/* AI name (med): copies count of 8-byte pairs from source to destination */

void Fill_QwordCopyCount(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0091fa60  SharedStr_Assign

/* AI name (high): refcounted string assign with two members */

void SharedStr_Assign(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0;
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[6] = param_2;
  in_ECX[4] = *param_3;
  in_ECX[5] = param_3[1];
  *(undefined1 *)(in_ECX + 0xd) = 1;
  in_ECX[7] = param_4;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_5;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  return;
}



// 0091fb50  sr::HUDBuy::vf02

void sr::HUDBuy::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int *piStack_8c0;
  int iStack_8bc;
  int *piStack_8b8;
  undefined4 uStack_8b4;
  int aiStack_8b0 [3];
  undefined4 uStack_8a4;
  int aiStack_8a0 [3];
  undefined4 uStack_894;
  int iStack_890;
  undefined4 uStack_88c;
  int iStack_888;
  undefined4 uStack_884;
  int iStack_880;
  undefined4 uStack_87c;
  int iStack_878;
  undefined4 uStack_874;
  int iStack_870;
  undefined4 uStack_86c;
  int iStack_868;
  undefined4 uStack_864;
  int iStack_860;
  undefined4 uStack_85c;
  int iStack_858;
  undefined4 uStack_854;
  int iStack_850;
  undefined4 uStack_84c;
  int iStack_848;
  undefined4 uStack_844;
  int *piStack_840;
  int iStack_83c;
  int *piStack_838;
  undefined4 uStack_834;
  int iStack_830;
  undefined4 uStack_82c;
  int iStack_828;
  undefined4 uStack_824;
  int iStack_820;
  undefined4 uStack_81c;
  int aiStack_818 [3];
  undefined4 uStack_80c;
  int iStack_808;
  undefined4 uStack_804;
  int iStack_800;
  undefined4 uStack_7fc;
  int iStack_7f8;
  undefined4 uStack_7f4;
  int iStack_7f0;
  undefined4 uStack_7ec;
  int iStack_7e8;
  undefined4 uStack_7e4;
  int *piStack_7e0;
  int iStack_7dc;
  int *piStack_7d8;
  undefined4 uStack_7d4;
  int iStack_7d0;
  undefined4 uStack_7cc;
  int iStack_7c8;
  undefined4 uStack_7c4;
  int iStack_7c0;
  undefined4 uStack_7bc;
  int aiStack_7b8 [3];
  undefined4 uStack_7ac;
  int iStack_7a8;
  undefined4 uStack_7a4;
  int iStack_7a0;
  undefined4 uStack_79c;
  int iStack_798;
  undefined4 uStack_794;
  int iStack_790;
  undefined4 uStack_78c;
  int iStack_788;
  undefined4 uStack_784;
  int iStack_780;
  undefined4 uStack_77c;
  int iStack_778;
  undefined4 uStack_774;
  int iStack_770;
  undefined4 uStack_76c;
  int iStack_768;
  undefined4 uStack_764;
  int iStack_760;
  undefined4 uStack_75c;
  int iStack_758;
  undefined4 uStack_754;
  int iStack_750;
  undefined4 uStack_74c;
  int iStack_748;
  undefined4 uStack_744;
  int iStack_740;
  undefined4 uStack_73c;
  int iStack_738;
  undefined4 uStack_734;
  int iStack_730;
  undefined4 uStack_72c;
  int iStack_728;
  undefined4 uStack_724;
  int iStack_720;
  undefined4 uStack_71c;
  int iStack_718;
  undefined4 uStack_714;
  int iStack_710;
  undefined4 uStack_70c;
  int iStack_708;
  undefined4 uStack_704;
  int *piStack_700;
  int iStack_6fc;
  int **ppiStack_6f8;
  int iStack_6f4;
  int **ppiStack_6f0;
  int iStack_6ec;
  int *piStack_6e8;
  int iStack_6e4;
  int *piStack_6e0;
  int iStack_6dc;
  int *piStack_6d8;
  int iStack_6d4;
  int *piStack_6d0;
  undefined4 uStack_6cc;
  int aiStack_6c8 [3];
  undefined4 uStack_6bc;
  int aiStack_6b8 [3];
  undefined4 uStack_6ac;
  int iStack_6a8;
  undefined4 uStack_6a4;
  int iStack_6a0;
  undefined4 uStack_69c;
  int iStack_698;
  undefined4 uStack_694;
  int iStack_690;
  undefined4 uStack_68c;
  int iStack_688;
  undefined4 uStack_684;
  int iStack_680;
  undefined4 uStack_67c;
  int iStack_678;
  undefined4 uStack_674;
  int iStack_670;
  undefined4 uStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  int iStack_660;
  undefined4 uStack_65c;
  int *piStack_658;
  int iStack_654;
  int *piStack_650;
  undefined4 uStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  int iStack_640;
  undefined4 uStack_63c;
  int iStack_638;
  undefined4 uStack_634;
  int aiStack_630 [3];
  undefined4 uStack_624;
  int iStack_620;
  undefined4 uStack_61c;
  int iStack_618;
  undefined4 uStack_614;
  int iStack_610;
  undefined4 uStack_60c;
  int iStack_608;
  undefined4 uStack_604;
  int iStack_600;
  undefined4 uStack_5fc;
  int iStack_5f8;
  undefined4 uStack_5f4;
  int *piStack_5f0;
  int iStack_5ec;
  int *piStack_5e8;
  undefined4 uStack_5e4;
  int iStack_5e0;
  undefined4 uStack_5dc;
  int iStack_5d8;
  undefined4 uStack_5d4;
  int iStack_5d0;
  undefined4 uStack_5cc;
  int aiStack_5c8 [3];
  undefined4 uStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  int iStack_5b0;
  undefined4 uStack_5ac;
  int iStack_5a8;
  undefined4 uStack_5a4;
  int iStack_5a0;
  undefined4 uStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  int iStack_590;
  undefined4 uStack_58c;
  int iStack_588;
  undefined4 uStack_584;
  int iStack_580;
  undefined4 uStack_57c;
  int iStack_578;
  undefined4 uStack_574;
  int iStack_570;
  undefined4 uStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  int iStack_560;
  undefined4 uStack_55c;
  int iStack_558;
  undefined4 uStack_554;
  int iStack_550;
  undefined4 uStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  int iStack_540;
  undefined4 uStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  int iStack_530;
  undefined4 uStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  int iStack_520;
  undefined4 uStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  int *piStack_510;
  int iStack_50c;
  int **ppiStack_508;
  int iStack_504;
  int **ppiStack_500;
  int iStack_4fc;
  int *piStack_4f8;
  int iStack_4f4;
  int *piStack_4f0;
  int iStack_4ec;
  int *piStack_4e8;
  int iStack_4e4;
  int *piStack_4e0;
  undefined4 uStack_4dc;
  int aiStack_4d8 [3];
  undefined4 uStack_4cc;
  int aiStack_4c8 [3];
  undefined4 uStack_4bc;
  int iStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  undefined4 uStack_4ac;
  int iStack_4a8;
  undefined4 uStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  int iStack_490;
  undefined4 uStack_48c;
  int iStack_488;
  undefined4 uStack_484;
  int iStack_480;
  undefined4 uStack_47c;
  int iStack_478;
  undefined4 uStack_474;
  int iStack_470;
  undefined4 uStack_46c;
  int *piStack_468;
  int iStack_464;
  int *piStack_460;
  undefined4 uStack_45c;
  int iStack_458;
  undefined4 uStack_454;
  int iStack_450;
  undefined4 uStack_44c;
  int iStack_448;
  undefined4 uStack_444;
  int aiStack_440 [3];
  undefined4 uStack_434;
  int iStack_430;
  undefined4 uStack_42c;
  int iStack_428;
  undefined4 uStack_424;
  int iStack_420;
  undefined4 uStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  int iStack_410;
  undefined4 uStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  int *piStack_400;
  int iStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  int aiStack_3d8 [3];
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined4 uStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  int iStack_398;
  undefined4 uStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  int iStack_388;
  undefined4 uStack_384;
  int iStack_380;
  undefined4 uStack_37c;
  int iStack_378;
  undefined4 uStack_374;
  int iStack_370;
  undefined4 uStack_36c;
  int iStack_368;
  undefined4 uStack_364;
  int iStack_360;
  undefined4 uStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  int iStack_350;
  undefined4 uStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  int iStack_340;
  undefined4 uStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  int *piStack_320;
  int iStack_31c;
  int *piStack_318;
  int iStack_314;
  int *piStack_310;
  int iStack_30c;
  int *piStack_308;
  int iStack_304;
  int *piStack_300;
  undefined4 uStack_2fc;
  int aiStack_2f8 [3];
  undefined4 uStack_2ec;
  int aiStack_2e8 [3];
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  int iStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  undefined4 uStack_2bc;
  int iStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  int iStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  int *piStack_208;
  int iStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  int aiStack_1e0 [3];
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int aiStack_d0 [3];
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int aiStack_b8 [3];
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  int iStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int iStack_48;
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
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  piStack_14 = param_1;
  uStack_18 = 0x91fb64;
  HUDElement::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_10 = 4;
    piStack_14 = (int *)(in_ECX + 0x210);
    uStack_18 = 0x91fb80;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18 = 4;
    iStack_1c = in_ECX + 0x1fc;
    uStack_20 = 0x91fb92;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20 = 4;
    iStack_24 = in_ECX + 0x200;
    uStack_28 = 0x91fba4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 4;
    iStack_2c = in_ECX + 0x204;
    uStack_30 = 0x91fbb6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30 = 4;
    iStack_34 = in_ECX + 0x208;
    uStack_38 = 0x91fbc8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 4;
    iStack_3c = in_ECX + 0x20c;
    uStack_40 = 0x91fbda;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 1;
    iStack_44 = in_ECX + 0xb3;
    iStack_48 = 0x91fbec;
    (**(code **)(*param_1 + 0x1c))();
    iStack_48 = 4;
    (**(code **)(*param_1 + 0x1c))();
    (**(code **)(*param_1 + 0x1c))();
    Archive_WriteWString();
    piStack_64 = param_1;
    piStack_68 = (int *)0x91fc2a;
    Archive_WriteWString();
    piStack_68 = (int *)(in_ECX + 0xc4);
    piStack_6c = param_1;
    piStack_70 = (int *)0x91fc37;
    Archive_WriteWString();
    piStack_70 = (int *)(in_ECX + 200);
    piStack_74 = param_1;
    iStack_78 = 0x91fc44;
    Archive_WriteWString();
    iStack_78 = in_ECX + 0xcc;
    piStack_7c = param_1;
    iStack_80 = 0x91fc51;
    Archive_WriteWString();
    iStack_80 = in_ECX + 0xd0;
    piStack_84 = param_1;
    iStack_88 = 0x91fc5e;
    Archive_WriteWString();
    iStack_88 = in_ECX + 0xd4;
    piStack_8c = param_1;
    iStack_90 = 0x91fc6b;
    Archive_WriteWString();
    iStack_90 = in_ECX + 0xd8;
    piStack_94 = param_1;
    iStack_98 = 0x91fc78;
    Archive_WriteWString();
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x220) == 0) {
      iStack_48 = 0;
    }
    else {
      iStack_48 = *(int *)(in_ECX + 0x224) - *(int *)(in_ECX + 0x220) >> 2;
    }
    piStack_64 = (int *)0x4;
    piStack_68 = &iStack_48;
    piStack_6c = (int *)0x91fcbd;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    do {
      piStack_6c = (int *)param_2;
      piStack_70 = param_1;
      piStack_74 = (int *)0x91fcd5;
      Serialize_WriteRange();
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    piStack_6c = (int *)0x8;
    piStack_70 = (int *)(in_ECX + 0x234);
    piStack_74 = (int *)0x91fcf0;
    (**(code **)(*param_1 + 0x1c))();
    piStack_74 = (int *)0x4;
    iStack_78 = in_ECX + 0x23c;
    piStack_7c = (int *)0x91fd02;
    (**(code **)(*param_1 + 0x1c))();
    piStack_7c = (int *)0x4;
    iStack_80 = in_ECX + 0x240;
    piStack_84 = (int *)0x91fd14;
    (**(code **)(*param_1 + 0x1c))();
    piStack_84 = (int *)0x8;
    iStack_88 = in_ECX + 0x244;
    piStack_8c = (int *)0x91fd26;
    (**(code **)(*param_1 + 0x1c))();
    piStack_8c = (int *)0x4;
    iStack_90 = in_ECX + 0x24c;
    piStack_94 = (int *)0x91fd38;
    (**(code **)(*param_1 + 0x1c))();
    piStack_94 = (int *)0x4;
    iStack_98 = in_ECX + 0x250;
    uStack_9c = 0x91fd4a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_9c = 8;
    iStack_a0 = in_ECX + 0x26c;
    uStack_a4 = 0x91fd5c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a4 = 4;
    iStack_a8 = in_ECX + 0x274;
    uStack_ac = 0x91fd6e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_ac = 4;
    aiStack_b8[2] = in_ECX + 0x278;
    aiStack_b8[1] = 0x91fd80;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_b8[1] = 4;
    aiStack_b8[0] = in_ECX + 0x27c;
    uStack_bc = 0x91fd92;
    (**(code **)(*param_1 + 0x1c))();
    uStack_bc = 8;
    iStack_c0 = in_ECX + 0x280;
    uStack_c4 = 0x91fda4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_c4 = 8;
    aiStack_d0[2] = in_ECX + 0x2a8;
    aiStack_d0[1] = 0x91fdb6;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_d0[1] = 8;
    aiStack_d0[0] = in_ECX + 0x2b0;
    uStack_d4 = 0x91fdc8;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 600) == 0) {
      aiStack_b8[0] = 0;
    }
    else {
      aiStack_b8[0] = *(int *)(in_ECX + 0x25c) - *(int *)(in_ECX + 600) >> 2;
    }
    uStack_d4 = 4;
    piStack_d8 = aiStack_b8;
    iStack_dc = 0x91fdf7;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_c0) {
      do {
        iStack_dc = param_2;
        piStack_e0 = param_1;
        uStack_e4 = 0x91fe10;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_c0);
    }
    iStack_dc = 4;
    piStack_e0 = (int *)(in_ECX + 0x288);
    uStack_e4 = 0x91fe2b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_e4 = 4;
    iStack_e8 = in_ECX + 0x28c;
    uStack_ec = 0x91fe3d;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x294) == 0) {
      aiStack_d0[0] = 0;
    }
    else {
      aiStack_d0[0] = *(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x294) >> 2;
    }
    uStack_ec = 4;
    piStack_f0 = aiStack_d0;
    iStack_f4 = 0x91fe6c;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_d8) {
      do {
        iStack_f4 = param_2;
        piStack_f8 = param_1;
        uStack_fc = 0x91fe84;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_d8);
    }
    iStack_f4 = 8;
    piStack_f8 = (int *)(in_ECX + 0x2b8);
    uStack_fc = 0x91fe9f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_fc = 4;
    iStack_100 = in_ECX + 0x2c0;
    uStack_104 = 0x91feb1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_104 = 4;
    iStack_108 = in_ECX + 0x2c4;
    uStack_10c = 0x91fec3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_10c = 8;
    iStack_110 = in_ECX + 0x2c8;
    uStack_114 = 0x91fed5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_114 = 4;
    iStack_118 = in_ECX + 0x2d0;
    uStack_11c = 0x91fee7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_11c = 4;
    iStack_120 = in_ECX + 0x2d4;
    uStack_124 = 0x91fef9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_124 = 8;
    iStack_128 = in_ECX + 0x2d8;
    uStack_12c = 0x91ff0b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_12c = 4;
    iStack_130 = in_ECX + 0x2e0;
    uStack_134 = 0x91ff1d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_134 = 4;
    iStack_138 = in_ECX + 0x2e4;
    uStack_13c = 0x91ff2f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_13c = 8;
    iStack_140 = in_ECX + 0x300;
    uStack_144 = 0x91ff41;
    (**(code **)(*param_1 + 0x1c))();
    uStack_144 = 4;
    iStack_148 = in_ECX + 0x308;
    uStack_14c = 0x91ff53;
    (**(code **)(*param_1 + 0x1c))();
    uStack_14c = 4;
    iStack_150 = in_ECX + 0x30c;
    uStack_154 = 0x91ff65;
    (**(code **)(*param_1 + 0x1c))();
    uStack_154 = 8;
    iStack_158 = in_ECX + 0x310;
    uStack_15c = 0x91ff77;
    (**(code **)(*param_1 + 0x1c))();
    uStack_15c = 4;
    iStack_160 = in_ECX + 0x318;
    uStack_164 = 0x91ff89;
    (**(code **)(*param_1 + 0x1c))();
    uStack_164 = 4;
    iStack_168 = in_ECX + 0x31c;
    uStack_16c = 0x91ff9b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_16c = 8;
    iStack_170 = in_ECX + 800;
    uStack_174 = 0x91ffad;
    (**(code **)(*param_1 + 0x1c))();
    uStack_174 = 4;
    iStack_178 = in_ECX + 0x328;
    uStack_17c = 0x91ffbf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_17c = 4;
    iStack_180 = in_ECX + 0x32c;
    uStack_184 = 0x91ffd1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_184 = 8;
    iStack_188 = in_ECX + 0x330;
    uStack_18c = 0x91ffe3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18c = 4;
    iStack_190 = in_ECX + 0x338;
    uStack_194 = 0x91fff5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_194 = 4;
    iStack_198 = in_ECX + 0x33c;
    uStack_19c = 0x920007;
    (**(code **)(*param_1 + 0x1c))();
    uStack_19c = 8;
    iStack_1a0 = in_ECX + 0x340;
    uStack_1a4 = 0x920019;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1a4 = 4;
    iStack_1a8 = in_ECX + 0x348;
    uStack_1ac = 0x92002b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1ac = 4;
    iStack_1b0 = in_ECX + 0x34c;
    uStack_1b4 = 0x92003d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1b4 = 8;
    iStack_1b8 = in_ECX + 0x350;
    uStack_1bc = 0x92004f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1bc = 4;
    iStack_1c0 = in_ECX + 0x358;
    uStack_1c4 = 0x920061;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c4 = 4;
    iStack_1c8 = in_ECX + 0x35c;
    uStack_1cc = 0x920073;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1cc = 8;
    iStack_1d0 = in_ECX + 0x360;
    uStack_1d4 = 0x920085;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1d4 = 8;
    aiStack_1e0[2] = in_ECX + 0x368;
    aiStack_1e0[1] = 0x920097;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_1e0[1] = 8;
    aiStack_1e0[0] = in_ECX + 0x370;
    uStack_1e4 = 0x9200a9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1e4 = 8;
    iStack_1e8 = in_ECX + 0x378;
    uStack_1ec = 0x9200bb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1ec = 8;
    iStack_1f0 = in_ECX + 0x380;
    uStack_1f4 = 0x9200cd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1f4 = 8;
    iStack_1f8 = in_ECX + 0x388;
    uStack_1fc = 0x9200df;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x2ec) == 0) {
      aiStack_1e0[0] = 0;
    }
    else {
      aiStack_1e0[0] = *(int *)(in_ECX + 0x2f0) - *(int *)(in_ECX + 0x2ec) >> 2;
    }
    uStack_1fc = 4;
    piStack_200 = aiStack_1e0;
    iStack_204 = 0x92010e;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_1e8) {
      do {
        iStack_204 = param_2;
        piStack_208 = param_1;
        uStack_20c = 0x920126;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_1e8);
    }
    iStack_204 = 4;
    piStack_208 = (int *)(in_ECX + 0x390);
    uStack_20c = 0x920141;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20c = 4;
    iStack_210 = in_ECX + 0x394;
    uStack_214 = 0x920153;
    (**(code **)(*param_1 + 0x1c))();
    uStack_214 = 4;
    iStack_218 = in_ECX + 0x398;
    uStack_21c = 0x920165;
    (**(code **)(*param_1 + 0x1c))();
    uStack_21c = 4;
    iStack_220 = in_ECX + 0x39c;
    uStack_224 = 0x920177;
    (**(code **)(*param_1 + 0x1c))();
    uStack_224 = 4;
    iStack_228 = in_ECX + 0x3a0;
    uStack_22c = 0x920189;
    (**(code **)(*param_1 + 0x1c))();
    uStack_22c = 4;
    iStack_230 = in_ECX + 0x3a4;
    uStack_234 = 0x92019b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_234 = 4;
    iStack_238 = in_ECX + 0x3a8;
    uStack_23c = 0x9201ad;
    (**(code **)(*param_1 + 0x1c))();
    uStack_23c = 4;
    iStack_240 = in_ECX + 0x3ac;
    uStack_244 = 0x9201bf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_244 = 4;
    iStack_248 = in_ECX + 0x3b0;
    uStack_24c = 0x9201d1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24c = 8;
    iStack_250 = in_ECX + 0x3b4;
    uStack_254 = 0x9201e3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_254 = 4;
    iStack_258 = in_ECX + 0x3bc;
    uStack_25c = 0x9201f5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_25c = 4;
    iStack_260 = in_ECX + 0x3c0;
    uStack_264 = 0x920207;
    (**(code **)(*param_1 + 0x1c))();
    uStack_264 = 8;
    iStack_268 = in_ECX + 0x3c4;
    uStack_26c = 0x920219;
    (**(code **)(*param_1 + 0x1c))();
    uStack_26c = 4;
    iStack_270 = in_ECX + 0x3cc;
    uStack_274 = 0x92022b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_274 = 4;
    iStack_278 = in_ECX + 0x3d0;
    uStack_27c = 0x92023d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_27c = 8;
    iStack_280 = in_ECX + 0x3d4;
    uStack_284 = 0x92024f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_284 = 4;
    iStack_288 = in_ECX + 0x3dc;
    uStack_28c = 0x920261;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28c = 4;
    iStack_290 = in_ECX + 0x3e0;
    uStack_294 = 0x920273;
    (**(code **)(*param_1 + 0x1c))();
    uStack_294 = 8;
    iStack_298 = in_ECX + 0x3e4;
    uStack_29c = 0x920285;
    (**(code **)(*param_1 + 0x1c))();
    uStack_29c = 4;
    iStack_2a0 = in_ECX + 0x3ec;
    uStack_2a4 = 0x920297;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2a4 = 4;
    iStack_2a8 = in_ECX + 0x3f0;
    uStack_2ac = 0x9202a9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ac = 8;
    iStack_2b0 = in_ECX + 0x3f4;
    uStack_2b4 = 0x9202bb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2b4 = 4;
    iStack_2b8 = in_ECX + 0x3fc;
    uStack_2bc = 0x9202cd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2bc = 4;
    iStack_2c0 = in_ECX + 0x400;
    uStack_2c4 = 0x9202df;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c4 = 4;
    iStack_2c8 = in_ECX + 0x404;
    uStack_2cc = 0x9202f1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2cc = 8;
    iStack_2d0 = in_ECX + 0x408;
    uStack_2d4 = 0x920303;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2d4 = 8;
    iStack_2d8 = in_ECX + 0x410;
    uStack_2dc = 0x920315;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2dc = 8;
    aiStack_2e8[2] = in_ECX + 0x418;
    aiStack_2e8[1] = 0x920327;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_2e8[1] = 8;
    aiStack_2e8[0] = in_ECX + 0x420;
    uStack_2ec = 0x920339;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ec = 8;
    aiStack_2f8[2] = in_ECX + 0x428;
    aiStack_2f8[1] = 0x92034b;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_2f8[1] = 8;
    aiStack_2f8[0] = in_ECX + 0x430;
    uStack_2fc = 0x92035d;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x43c) == 0) {
      aiStack_2e8[2] = 0;
    }
    else {
      aiStack_2e8[2] = *(int *)(in_ECX + 0x440) - *(int *)(in_ECX + 0x43c) >> 2;
    }
    uStack_2fc = 4;
    piStack_300 = aiStack_2e8 + 2;
    iStack_304 = 0x92038c;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_2e8[0]) {
      do {
        iStack_304 = param_2;
        piStack_308 = param_1;
        iStack_30c = 0x9203a4;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_2e8[0]);
    }
    if (*(int *)(in_ECX + 0x454) == 0) {
      aiStack_2e8[0] = 0;
    }
    else {
      aiStack_2e8[0] = *(int *)(in_ECX + 0x458) - *(int *)(in_ECX + 0x454) >> 2;
    }
    iStack_304 = 4;
    piStack_308 = aiStack_2e8;
    iStack_30c = 0x9203dc;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_2f8[2]) {
      do {
        iStack_30c = param_2;
        piStack_310 = param_1;
        iStack_314 = 0x9203f4;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_2f8[2]);
    }
    if (*(int *)(in_ECX + 0x46c) == 0) {
      aiStack_2f8[2] = 0;
    }
    else {
      aiStack_2f8[2] = *(int *)(in_ECX + 0x470) - *(int *)(in_ECX + 0x46c) >> 2;
    }
    iStack_30c = 4;
    piStack_310 = aiStack_2f8 + 2;
    iStack_314 = 0x92042c;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_2f8[0]) {
      do {
        iStack_314 = param_2;
        piStack_318 = param_1;
        iStack_31c = 0x920444;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_2f8[0]);
    }
    if (*(int *)(in_ECX + 0x484) == 0) {
      aiStack_2f8[0] = 0;
    }
    else {
      aiStack_2f8[0] = *(int *)(in_ECX + 0x488) - *(int *)(in_ECX + 0x484) >> 2;
    }
    iStack_314 = 4;
    piStack_318 = aiStack_2f8;
    iStack_31c = 0x92047c;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_300) {
      do {
        iStack_31c = param_2;
        piStack_320 = param_1;
        uStack_324 = 0x920494;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_300);
    }
    iStack_31c = 8;
    piStack_320 = (int *)(in_ECX + 0x498);
    uStack_324 = 0x9204af;
    (**(code **)(*param_1 + 0x1c))();
    uStack_324 = 8;
    iStack_328 = in_ECX + 0x4a0;
    uStack_32c = 0x9204c1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_32c = 8;
    iStack_330 = in_ECX + 0x4a8;
    uStack_334 = 0x9204d3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_334 = 4;
    iStack_338 = in_ECX + 0x4b0;
    uStack_33c = 0x9204e5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_33c = 4;
    iStack_340 = in_ECX + 0x4b4;
    uStack_344 = 0x9204f7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_344 = 8;
    iStack_348 = in_ECX + 0x4d0;
    uStack_34c = 0x920509;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34c = 4;
    iStack_350 = in_ECX + 0x4d8;
    uStack_354 = 0x92051b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_354 = 4;
    iStack_358 = in_ECX + 0x4dc;
    uStack_35c = 0x92052d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_35c = 8;
    iStack_360 = in_ECX + 0x4e0;
    uStack_364 = 0x92053f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_364 = 4;
    iStack_368 = in_ECX + 0x4e8;
    uStack_36c = 0x920551;
    (**(code **)(*param_1 + 0x1c))();
    uStack_36c = 4;
    iStack_370 = in_ECX + 0x4ec;
    uStack_374 = 0x920563;
    (**(code **)(*param_1 + 0x1c))();
    uStack_374 = 8;
    iStack_378 = in_ECX + 0x4f0;
    uStack_37c = 0x920575;
    (**(code **)(*param_1 + 0x1c))();
    uStack_37c = 4;
    iStack_380 = in_ECX + 0x4f8;
    uStack_384 = 0x920587;
    (**(code **)(*param_1 + 0x1c))();
    uStack_384 = 4;
    iStack_388 = in_ECX + 0x4fc;
    uStack_38c = 0x920599;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38c = 8;
    iStack_390 = in_ECX + 0x500;
    uStack_394 = 0x9205ab;
    (**(code **)(*param_1 + 0x1c))();
    uStack_394 = 4;
    iStack_398 = in_ECX + 0x508;
    uStack_39c = 0x9205bd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_39c = 4;
    iStack_3a0 = in_ECX + 0x50c;
    uStack_3a4 = 0x9205cf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3a4 = 8;
    iStack_3a8 = in_ECX + 0x510;
    uStack_3ac = 0x9205e1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ac = 4;
    iStack_3b0 = in_ECX + 0x518;
    uStack_3b4 = 0x9205f3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3b4 = 4;
    iStack_3b8 = in_ECX + 0x51c;
    uStack_3bc = 0x920605;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3bc = 8;
    iStack_3c0 = in_ECX + 0x520;
    uStack_3c4 = 0x920617;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c4 = 4;
    iStack_3c8 = in_ECX + 0x528;
    uStack_3cc = 0x920629;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3cc = 4;
    aiStack_3d8[2] = in_ECX + 0x52c;
    aiStack_3d8[1] = 0x92063b;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_3d8[1] = 8;
    aiStack_3d8[0] = in_ECX + 0x530;
    uStack_3dc = 0x92064d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3dc = 8;
    iStack_3e0 = in_ECX + 0x538;
    uStack_3e4 = 0x92065f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3e4 = 8;
    iStack_3e8 = in_ECX + 0x540;
    uStack_3ec = 0x920671;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ec = 8;
    iStack_3f0 = in_ECX + 0x548;
    uStack_3f4 = 0x920683;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x4bc) == 0) {
      aiStack_3d8[0] = 0;
    }
    else {
      aiStack_3d8[0] = *(int *)(in_ECX + 0x4c0) - *(int *)(in_ECX + 0x4bc) >> 2;
    }
    uStack_3f4 = 4;
    piStack_3f8 = aiStack_3d8;
    iStack_3fc = 0x9206b2;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_3e0) {
      do {
        iStack_3fc = param_2;
        piStack_400 = param_1;
        uStack_404 = 0x9206d0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_3e0);
    }
    iStack_3fc = 4;
    piStack_400 = (int *)(in_ECX + 0x550);
    uStack_404 = 0x9206eb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_404 = 4;
    iStack_408 = in_ECX + 0x554;
    uStack_40c = 0x9206fd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40c = 4;
    iStack_410 = in_ECX + 0x558;
    uStack_414 = 0x92070f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_414 = 8;
    iStack_418 = in_ECX + 0x55c;
    uStack_41c = 0x920721;
    (**(code **)(*param_1 + 0x1c))();
    uStack_41c = 8;
    iStack_420 = in_ECX + 0x564;
    uStack_424 = 0x920733;
    (**(code **)(*param_1 + 0x1c))();
    uStack_424 = 4;
    iStack_428 = in_ECX + 0x56c;
    uStack_42c = 0x920745;
    (**(code **)(*param_1 + 0x1c))();
    uStack_42c = 4;
    iStack_430 = in_ECX + 0x570;
    uStack_434 = 0x920757;
    (**(code **)(*param_1 + 0x1c))();
    uStack_434 = 8;
    aiStack_440[2] = in_ECX + 0x574;
    aiStack_440[1] = 0x920769;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_440[1] = 8;
    aiStack_440[0] = in_ECX + 0x57c;
    uStack_444 = 0x92077b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_444 = 8;
    iStack_448 = in_ECX + 0x584;
    uStack_44c = 0x92078d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44c = 8;
    iStack_450 = in_ECX + 0x58c;
    uStack_454 = 0x92079f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_454 = 8;
    iStack_458 = in_ECX + 0x594;
    uStack_45c = 0x9207b1;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x5a0) == 0) {
      aiStack_440[0] = 0;
    }
    else {
      aiStack_440[0] = *(int *)(in_ECX + 0x5a4) - *(int *)(in_ECX + 0x5a0) >> 2;
    }
    uStack_45c = 4;
    piStack_460 = aiStack_440;
    iStack_464 = 0x9207e0;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_448) {
      do {
        iStack_464 = param_2;
        piStack_468 = param_1;
        uStack_46c = 0x920800;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_448);
    }
    iStack_464 = 4;
    piStack_468 = (int *)(in_ECX + 0x5b4);
    uStack_46c = 0x92081b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_46c = 4;
    iStack_470 = in_ECX + 0x5b8;
    uStack_474 = 0x92082d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_474 = 8;
    iStack_478 = in_ECX + 0x5bc;
    uStack_47c = 0x92083f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_47c = 8;
    iStack_480 = in_ECX + 0x5c4;
    uStack_484 = 0x920851;
    (**(code **)(*param_1 + 0x1c))();
    uStack_484 = 8;
    iStack_488 = in_ECX + 0x5cc;
    uStack_48c = 0x920863;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48c = 8;
    iStack_490 = in_ECX + 0x5d4;
    uStack_494 = 0x920875;
    (**(code **)(*param_1 + 0x1c))();
    uStack_494 = 8;
    iStack_498 = in_ECX + 0x5dc;
    uStack_49c = 0x920887;
    (**(code **)(*param_1 + 0x1c))();
    uStack_49c = 8;
    iStack_4a0 = in_ECX + 0x5e4;
    uStack_4a4 = 0x920899;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4a4 = 4;
    iStack_4a8 = in_ECX + 0x5ec;
    uStack_4ac = 0x9208ab;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4ac = 8;
    iStack_4b0 = in_ECX + 0x5f0;
    uStack_4b4 = 0x9208bd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4b4 = 8;
    iStack_4b8 = in_ECX + 0x5f8;
    uStack_4bc = 0x9208cf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4bc = 8;
    aiStack_4c8[2] = in_ECX + 0x600;
    aiStack_4c8[1] = 0x9208e1;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_4c8[1] = 8;
    aiStack_4c8[0] = in_ECX + 0x608;
    uStack_4cc = 0x9208f3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4cc = 8;
    aiStack_4d8[2] = in_ECX + 0x610;
    aiStack_4d8[1] = 0x920905;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_4d8[1] = 8;
    aiStack_4d8[0] = in_ECX + 0x618;
    uStack_4dc = 0x920917;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x624) == 0) {
      aiStack_4c8[2] = 0;
    }
    else {
      aiStack_4c8[2] = *(int *)(in_ECX + 0x628) - *(int *)(in_ECX + 0x624) >> 2;
    }
    uStack_4dc = 4;
    piStack_4e0 = aiStack_4c8 + 2;
    iStack_4e4 = 0x920946;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_4c8[0]) {
      do {
        iStack_4e4 = param_2;
        piStack_4e8 = param_1;
        iStack_4ec = 0x920960;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_4c8[0]);
    }
    if (*(int *)(in_ECX + 0x63c) == 0) {
      aiStack_4c8[0] = 0;
    }
    else {
      aiStack_4c8[0] = *(int *)(in_ECX + 0x640) - *(int *)(in_ECX + 0x63c) >> 2;
    }
    iStack_4e4 = 4;
    piStack_4e8 = aiStack_4c8;
    iStack_4ec = 0x920998;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_4d8[2]) {
      do {
        iStack_4ec = param_2;
        piStack_4f0 = param_1;
        iStack_4f4 = 0x9209b0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_4d8[2]);
    }
    if (*(int *)(in_ECX + 0x654) == 0) {
      aiStack_4d8[2] = 0;
    }
    else {
      aiStack_4d8[2] = *(int *)(in_ECX + 0x658) - *(int *)(in_ECX + 0x654) >> 2;
    }
    iStack_4ec = 4;
    piStack_4f0 = aiStack_4d8 + 2;
    iStack_4f4 = 0x9209e8;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_4d8[0]) {
      do {
        iStack_4f4 = param_2;
        piStack_4f8 = param_1;
        iStack_4fc = 0x920a00;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_4d8[0]);
    }
    if (*(int *)(in_ECX + 0x66c) == 0) {
      aiStack_4d8[0] = 0;
    }
    else {
      aiStack_4d8[0] = *(int *)(in_ECX + 0x670) - *(int *)(in_ECX + 0x66c) >> 2;
    }
    iStack_4f4 = 4;
    piStack_4f8 = aiStack_4d8;
    iStack_4fc = 0x920a38;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_4e0) {
      do {
        iStack_4fc = param_2;
        ppiStack_500 = (int **)param_1;
        iStack_504 = 0x920a50;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_4e0);
    }
    if (*(int *)(in_ECX + 0x684) == 0) {
      piStack_4e0 = (int *)0x0;
    }
    else {
      piStack_4e0 = (int *)(*(int *)(in_ECX + 0x688) - *(int *)(in_ECX + 0x684) >> 2);
    }
    iStack_4fc = 4;
    ppiStack_500 = &piStack_4e0;
    iStack_504 = 0x920a88;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_4e8) {
      do {
        iStack_504 = param_2;
        ppiStack_508 = (int **)param_1;
        iStack_50c = 0x920aa0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_4e8);
    }
    if (*(int *)(in_ECX + 0x69c) == 0) {
      piStack_4e8 = (int *)0x0;
    }
    else {
      piStack_4e8 = (int *)(*(int *)(in_ECX + 0x6a0) - *(int *)(in_ECX + 0x69c) >> 2);
    }
    iStack_504 = 4;
    ppiStack_508 = &piStack_4e8;
    iStack_50c = 0x920ad8;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_4f0) {
      do {
        iStack_50c = param_2;
        piStack_510 = param_1;
        uStack_514 = 0x920af0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_4f0);
    }
    iStack_50c = 8;
    piStack_510 = (int *)(in_ECX + 0x6b0);
    uStack_514 = 0x920b0b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_514 = 8;
    iStack_518 = in_ECX + 0x6b8;
    uStack_51c = 0x920b1d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_51c = 8;
    iStack_520 = in_ECX + 0x6c0;
    uStack_524 = 0x920b2f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_524 = 4;
    iStack_528 = in_ECX + 0x6c8;
    uStack_52c = 0x920b41;
    (**(code **)(*param_1 + 0x1c))();
    uStack_52c = 4;
    iStack_530 = in_ECX + 0x6cc;
    uStack_534 = 0x920b53;
    (**(code **)(*param_1 + 0x1c))();
    uStack_534 = 8;
    iStack_538 = in_ECX + 0x6e8;
    uStack_53c = 0x920b65;
    (**(code **)(*param_1 + 0x1c))();
    uStack_53c = 4;
    iStack_540 = in_ECX + 0x6f0;
    uStack_544 = 0x920b77;
    (**(code **)(*param_1 + 0x1c))();
    uStack_544 = 4;
    iStack_548 = in_ECX + 0x6f4;
    uStack_54c = 0x920b89;
    (**(code **)(*param_1 + 0x1c))();
    uStack_54c = 8;
    iStack_550 = in_ECX + 0x6f8;
    uStack_554 = 0x920b9b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_554 = 4;
    iStack_558 = in_ECX + 0x700;
    uStack_55c = 0x920bad;
    (**(code **)(*param_1 + 0x1c))();
    uStack_55c = 4;
    iStack_560 = in_ECX + 0x704;
    uStack_564 = 0x920bbf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_564 = 8;
    iStack_568 = in_ECX + 0x708;
    uStack_56c = 0x920bd1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_56c = 4;
    iStack_570 = in_ECX + 0x710;
    uStack_574 = 0x920be3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_574 = 4;
    iStack_578 = in_ECX + 0x714;
    uStack_57c = 0x920bf5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_57c = 8;
    iStack_580 = in_ECX + 0x718;
    uStack_584 = 0x920c07;
    (**(code **)(*param_1 + 0x1c))();
    uStack_584 = 4;
    iStack_588 = in_ECX + 0x720;
    uStack_58c = 0x920c19;
    (**(code **)(*param_1 + 0x1c))();
    uStack_58c = 4;
    iStack_590 = in_ECX + 0x724;
    uStack_594 = 0x920c2b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_594 = 8;
    iStack_598 = in_ECX + 0x728;
    uStack_59c = 0x920c3d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_59c = 4;
    iStack_5a0 = in_ECX + 0x730;
    uStack_5a4 = 0x920c4f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5a4 = 4;
    iStack_5a8 = in_ECX + 0x734;
    uStack_5ac = 0x920c61;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5ac = 8;
    iStack_5b0 = in_ECX + 0x738;
    uStack_5b4 = 0x920c73;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5b4 = 4;
    iStack_5b8 = in_ECX + 0x740;
    uStack_5bc = 0x920c85;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5bc = 4;
    aiStack_5c8[2] = in_ECX + 0x744;
    aiStack_5c8[1] = 0x920c97;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_5c8[1] = 8;
    aiStack_5c8[0] = in_ECX + 0x748;
    uStack_5cc = 0x920ca9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5cc = 8;
    iStack_5d0 = in_ECX + 0x750;
    uStack_5d4 = 0x920cbb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5d4 = 8;
    iStack_5d8 = in_ECX + 0x758;
    uStack_5dc = 0x920ccd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5dc = 8;
    iStack_5e0 = in_ECX + 0x760;
    uStack_5e4 = 0x920cdf;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x6d4) == 0) {
      aiStack_5c8[0] = 0;
    }
    else {
      aiStack_5c8[0] = *(int *)(in_ECX + 0x6d8) - *(int *)(in_ECX + 0x6d4) >> 2;
    }
    uStack_5e4 = 4;
    piStack_5e8 = aiStack_5c8;
    iStack_5ec = 0x920d0e;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_5d0) {
      do {
        iStack_5ec = param_2;
        piStack_5f0 = param_1;
        uStack_5f4 = 0x920d26;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_5d0);
    }
    iStack_5ec = 4;
    piStack_5f0 = (int *)(in_ECX + 0x768);
    uStack_5f4 = 0x920d41;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5f4 = 4;
    iStack_5f8 = in_ECX + 0x76c;
    uStack_5fc = 0x920d53;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5fc = 4;
    iStack_600 = in_ECX + 0x770;
    uStack_604 = 0x920d65;
    (**(code **)(*param_1 + 0x1c))();
    uStack_604 = 8;
    iStack_608 = in_ECX + 0x774;
    uStack_60c = 0x920d77;
    (**(code **)(*param_1 + 0x1c))();
    uStack_60c = 8;
    iStack_610 = in_ECX + 0x77c;
    uStack_614 = 0x920d89;
    (**(code **)(*param_1 + 0x1c))();
    uStack_614 = 4;
    iStack_618 = in_ECX + 0x784;
    uStack_61c = 0x920d9b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_61c = 4;
    iStack_620 = in_ECX + 0x788;
    uStack_624 = 0x920dad;
    (**(code **)(*param_1 + 0x1c))();
    uStack_624 = 8;
    aiStack_630[2] = in_ECX + 0x78c;
    aiStack_630[1] = 0x920dbf;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_630[1] = 8;
    aiStack_630[0] = in_ECX + 0x794;
    uStack_634 = 0x920dd1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_634 = 8;
    iStack_638 = in_ECX + 0x79c;
    uStack_63c = 0x920de3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_63c = 8;
    iStack_640 = in_ECX + 0x7a4;
    uStack_644 = 0x920df5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_644 = 8;
    iStack_648 = in_ECX + 0x7ac;
    uStack_64c = 0x920e07;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x7b8) == 0) {
      aiStack_630[0] = 0;
    }
    else {
      aiStack_630[0] = *(int *)(in_ECX + 0x7bc) - *(int *)(in_ECX + 0x7b8) >> 2;
    }
    uStack_64c = 4;
    piStack_650 = aiStack_630;
    iStack_654 = 0x920e36;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_638) {
      do {
        iStack_654 = param_2;
        piStack_658 = param_1;
        uStack_65c = 0x920e50;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_638);
    }
    iStack_654 = 4;
    piStack_658 = (int *)(in_ECX + 0x7cc);
    uStack_65c = 0x920e6b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_65c = 4;
    iStack_660 = in_ECX + 2000;
    uStack_664 = 0x920e7d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_664 = 8;
    iStack_668 = in_ECX + 0x7d4;
    uStack_66c = 0x920e8f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_66c = 8;
    iStack_670 = in_ECX + 0x7dc;
    uStack_674 = 0x920ea1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_674 = 8;
    iStack_678 = in_ECX + 0x7e4;
    uStack_67c = 0x920eb3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_67c = 8;
    iStack_680 = in_ECX + 0x7ec;
    uStack_684 = 0x920ec5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_684 = 8;
    iStack_688 = in_ECX + 0x7f4;
    uStack_68c = 0x920ed7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68c = 8;
    iStack_690 = in_ECX + 0x7fc;
    uStack_694 = 0x920ee9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_694 = 4;
    iStack_698 = in_ECX + 0x804;
    uStack_69c = 0x920efb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_69c = 8;
    iStack_6a0 = in_ECX + 0x808;
    uStack_6a4 = 0x920f0d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6a4 = 8;
    iStack_6a8 = in_ECX + 0x810;
    uStack_6ac = 0x920f1f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6ac = 8;
    aiStack_6b8[2] = in_ECX + 0x818;
    aiStack_6b8[1] = 0x920f31;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_6b8[1] = 8;
    aiStack_6b8[0] = in_ECX + 0x820;
    uStack_6bc = 0x920f43;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6bc = 8;
    aiStack_6c8[2] = in_ECX + 0x828;
    aiStack_6c8[1] = 0x920f55;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_6c8[1] = 8;
    aiStack_6c8[0] = in_ECX + 0x830;
    uStack_6cc = 0x920f67;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x83c) == 0) {
      aiStack_6b8[2] = 0;
    }
    else {
      aiStack_6b8[2] = *(int *)(in_ECX + 0x840) - *(int *)(in_ECX + 0x83c) >> 2;
    }
    uStack_6cc = 4;
    piStack_6d0 = aiStack_6b8 + 2;
    iStack_6d4 = 0x920f96;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_6b8[0]) {
      do {
        iStack_6d4 = param_2;
        piStack_6d8 = param_1;
        iStack_6dc = 0x920fb0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_6b8[0]);
    }
    if (*(int *)(in_ECX + 0x854) == 0) {
      aiStack_6b8[0] = 0;
    }
    else {
      aiStack_6b8[0] = *(int *)(in_ECX + 0x858) - *(int *)(in_ECX + 0x854) >> 2;
    }
    iStack_6d4 = 4;
    piStack_6d8 = aiStack_6b8;
    iStack_6dc = 0x920fe8;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_6c8[2]) {
      do {
        iStack_6dc = param_2;
        piStack_6e0 = param_1;
        iStack_6e4 = 0x921000;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_6c8[2]);
    }
    if (*(int *)(in_ECX + 0x86c) == 0) {
      aiStack_6c8[2] = 0;
    }
    else {
      aiStack_6c8[2] = *(int *)(in_ECX + 0x870) - *(int *)(in_ECX + 0x86c) >> 2;
    }
    iStack_6dc = 4;
    piStack_6e0 = aiStack_6c8 + 2;
    iStack_6e4 = 0x921038;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_6c8[0]) {
      do {
        iStack_6e4 = param_2;
        piStack_6e8 = param_1;
        iStack_6ec = 0x921050;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_6c8[0]);
    }
    if (*(int *)(in_ECX + 0x884) == 0) {
      aiStack_6c8[0] = 0;
    }
    else {
      aiStack_6c8[0] = *(int *)(in_ECX + 0x888) - *(int *)(in_ECX + 0x884) >> 2;
    }
    iStack_6e4 = 4;
    piStack_6e8 = aiStack_6c8;
    iStack_6ec = 0x921088;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_6d0) {
      do {
        iStack_6ec = param_2;
        ppiStack_6f0 = (int **)param_1;
        iStack_6f4 = 0x9210a0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_6d0);
    }
    if (*(int *)(in_ECX + 0x89c) == 0) {
      piStack_6d0 = (int *)0x0;
    }
    else {
      piStack_6d0 = (int *)(*(int *)(in_ECX + 0x8a0) - *(int *)(in_ECX + 0x89c) >> 2);
    }
    iStack_6ec = 4;
    ppiStack_6f0 = &piStack_6d0;
    iStack_6f4 = 0x9210d8;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_6d8) {
      do {
        iStack_6f4 = param_2;
        ppiStack_6f8 = (int **)param_1;
        iStack_6fc = 0x9210f0;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_6d8);
    }
    if (*(int *)(in_ECX + 0x8b4) == 0) {
      piStack_6d8 = (int *)0x0;
    }
    else {
      piStack_6d8 = (int *)(*(int *)(in_ECX + 0x8b8) - *(int *)(in_ECX + 0x8b4) >> 2);
    }
    iStack_6f4 = 4;
    ppiStack_6f8 = &piStack_6d8;
    iStack_6fc = 0x921128;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_6e0) {
      do {
        iStack_6fc = param_2;
        piStack_700 = param_1;
        uStack_704 = 0x921140;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_6e0);
    }
    iStack_6fc = 8;
    piStack_700 = (int *)(in_ECX + 0x8c8);
    uStack_704 = 0x92115b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_704 = 8;
    iStack_708 = in_ECX + 0x8d0;
    uStack_70c = 0x92116d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70c = 8;
    iStack_710 = in_ECX + 0x8d8;
    uStack_714 = 0x92117f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_714 = 4;
    iStack_718 = in_ECX + 0x8e0;
    uStack_71c = 0x921191;
    (**(code **)(*param_1 + 0x1c))();
    uStack_71c = 4;
    iStack_720 = in_ECX + 0x8e4;
    uStack_724 = 0x9211a3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_724 = 8;
    iStack_728 = in_ECX + 0x900;
    uStack_72c = 0x9211b5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_72c = 4;
    iStack_730 = in_ECX + 0x908;
    uStack_734 = 0x9211c7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_734 = 4;
    iStack_738 = in_ECX + 0x90c;
    uStack_73c = 0x9211d9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_73c = 8;
    iStack_740 = in_ECX + 0x910;
    uStack_744 = 0x9211eb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_744 = 4;
    iStack_748 = in_ECX + 0x918;
    uStack_74c = 0x9211fd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_74c = 4;
    iStack_750 = in_ECX + 0x91c;
    uStack_754 = 0x92120f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_754 = 8;
    iStack_758 = in_ECX + 0x920;
    uStack_75c = 0x921221;
    (**(code **)(*param_1 + 0x1c))();
    uStack_75c = 4;
    iStack_760 = in_ECX + 0x928;
    uStack_764 = 0x921233;
    (**(code **)(*param_1 + 0x1c))();
    uStack_764 = 4;
    iStack_768 = in_ECX + 0x92c;
    uStack_76c = 0x921245;
    (**(code **)(*param_1 + 0x1c))();
    uStack_76c = 8;
    iStack_770 = in_ECX + 0x930;
    uStack_774 = 0x921257;
    (**(code **)(*param_1 + 0x1c))();
    uStack_774 = 4;
    iStack_778 = in_ECX + 0x938;
    uStack_77c = 0x921269;
    (**(code **)(*param_1 + 0x1c))();
    uStack_77c = 4;
    iStack_780 = in_ECX + 0x93c;
    uStack_784 = 0x92127b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_784 = 8;
    iStack_788 = in_ECX + 0x940;
    uStack_78c = 0x92128d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_78c = 4;
    iStack_790 = in_ECX + 0x948;
    uStack_794 = 0x92129f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_794 = 4;
    iStack_798 = in_ECX + 0x94c;
    uStack_79c = 0x9212b1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_79c = 8;
    iStack_7a0 = in_ECX + 0x950;
    uStack_7a4 = 0x9212c3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7a4 = 4;
    iStack_7a8 = in_ECX + 0x958;
    uStack_7ac = 0x9212d5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7ac = 4;
    aiStack_7b8[2] = in_ECX + 0x95c;
    aiStack_7b8[1] = 0x9212e7;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_7b8[1] = 8;
    aiStack_7b8[0] = in_ECX + 0x960;
    uStack_7bc = 0x9212f9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7bc = 8;
    iStack_7c0 = in_ECX + 0x968;
    uStack_7c4 = 0x92130b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7c4 = 8;
    iStack_7c8 = in_ECX + 0x970;
    uStack_7cc = 0x92131d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7cc = 8;
    iStack_7d0 = in_ECX + 0x978;
    uStack_7d4 = 0x92132f;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x8ec) == 0) {
      aiStack_7b8[0] = 0;
    }
    else {
      aiStack_7b8[0] = *(int *)(in_ECX + 0x8f0) - *(int *)(in_ECX + 0x8ec) >> 2;
    }
    uStack_7d4 = 4;
    piStack_7d8 = aiStack_7b8;
    iStack_7dc = 0x92135e;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_7c0) {
      do {
        iStack_7dc = param_2;
        piStack_7e0 = param_1;
        uStack_7e4 = 0x921376;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_7c0);
    }
    iStack_7dc = 4;
    piStack_7e0 = (int *)(in_ECX + 0x980);
    uStack_7e4 = 0x921391;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7e4 = 4;
    iStack_7e8 = in_ECX + 0x984;
    uStack_7ec = 0x9213a3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7ec = 4;
    iStack_7f0 = in_ECX + 0x988;
    uStack_7f4 = 0x9213b5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7f4 = 8;
    iStack_7f8 = in_ECX + 0x98c;
    uStack_7fc = 0x9213c7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7fc = 8;
    iStack_800 = in_ECX + 0x994;
    uStack_804 = 0x9213d9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_804 = 4;
    iStack_808 = in_ECX + 0x99c;
    uStack_80c = 0x9213eb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80c = 8;
    aiStack_818[2] = in_ECX + 0x9a0;
    aiStack_818[1] = 0x9213fd;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_818[1] = 8;
    aiStack_818[0] = in_ECX + 0x9a8;
    uStack_81c = 0x92140f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_81c = 8;
    iStack_820 = in_ECX + 0x9b0;
    uStack_824 = 0x921421;
    (**(code **)(*param_1 + 0x1c))();
    uStack_824 = 8;
    iStack_828 = in_ECX + 0x9b8;
    uStack_82c = 0x921433;
    (**(code **)(*param_1 + 0x1c))();
    uStack_82c = 8;
    iStack_830 = in_ECX + 0x9c0;
    uStack_834 = 0x921445;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x9cc) == 0) {
      aiStack_818[0] = 0;
    }
    else {
      aiStack_818[0] = *(int *)(in_ECX + 0x9d0) - *(int *)(in_ECX + 0x9cc) >> 2;
    }
    uStack_834 = 4;
    piStack_838 = aiStack_818;
    iStack_83c = 0x921474;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < iStack_820) {
      do {
        iStack_83c = param_2;
        piStack_840 = param_1;
        uStack_844 = 0x921490;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_820);
    }
    iStack_83c = 4;
    piStack_840 = (int *)(in_ECX + 0x9e0);
    uStack_844 = 0x9214ab;
    (**(code **)(*param_1 + 0x1c))();
    uStack_844 = 4;
    iStack_848 = in_ECX + 0x9e4;
    uStack_84c = 0x9214bd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_84c = 8;
    iStack_850 = in_ECX + 0x9e8;
    uStack_854 = 0x9214cf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_854 = 8;
    iStack_858 = in_ECX + 0x9f0;
    uStack_85c = 0x9214e1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_85c = 8;
    iStack_860 = in_ECX + 0x9f8;
    uStack_864 = 0x9214f3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_864 = 8;
    iStack_868 = in_ECX + 0xa00;
    uStack_86c = 0x921505;
    (**(code **)(*param_1 + 0x1c))();
    uStack_86c = 8;
    iStack_870 = in_ECX + 0xa08;
    uStack_874 = 0x921517;
    (**(code **)(*param_1 + 0x1c))();
    uStack_874 = 8;
    iStack_878 = in_ECX + 0xa10;
    uStack_87c = 0x921529;
    (**(code **)(*param_1 + 0x1c))();
    uStack_87c = 4;
    iStack_880 = in_ECX + 0xa18;
    uStack_884 = 0x92153b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_884 = 8;
    iStack_888 = in_ECX + 0xa1c;
    uStack_88c = 0x92154d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_88c = 8;
    iStack_890 = in_ECX + 0xa24;
    uStack_894 = 0x92155f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_894 = 8;
    aiStack_8a0[2] = in_ECX + 0xa2c;
    aiStack_8a0[1] = 0x921571;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_8a0[1] = 8;
    aiStack_8a0[0] = in_ECX + 0xa34;
    uStack_8a4 = 0x921583;
    (**(code **)(*param_1 + 0x1c))();
    uStack_8a4 = 8;
    aiStack_8b0[2] = in_ECX + 0xa3c;
    aiStack_8b0[1] = 0x921595;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_8b0[1] = 8;
    aiStack_8b0[0] = in_ECX + 0xa44;
    uStack_8b4 = 0x9215a7;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0xa50) == 0) {
      aiStack_8a0[2] = 0;
    }
    else {
      aiStack_8a0[2] = *(int *)(in_ECX + 0xa54) - *(int *)(in_ECX + 0xa50) >> 2;
    }
    uStack_8b4 = 4;
    piStack_8b8 = aiStack_8a0 + 2;
    iStack_8bc = 0x9215d6;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_8a0[0]) {
      do {
        iStack_8bc = param_2;
        piStack_8c0 = param_1;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_8a0[0]);
    }
    if (*(int *)(in_ECX + 0xa68) == 0) {
      aiStack_8a0[0] = 0;
    }
    else {
      aiStack_8a0[0] = *(int *)(in_ECX + 0xa6c) - *(int *)(in_ECX + 0xa68) >> 2;
    }
    iStack_8bc = 4;
    piStack_8c0 = aiStack_8a0;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_8b0[2]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_8b0[2]);
    }
    if (*(int *)(in_ECX + 0xa80) == 0) {
      aiStack_8b0[2] = 0;
    }
    else {
      aiStack_8b0[2] = *(int *)(in_ECX + 0xa84) - *(int *)(in_ECX + 0xa80) >> 2;
    }
    piVar2 = aiStack_8b0 + 2;
    (**(code **)(*param_1 + 0x1c))(piVar2,4);
    iVar1 = 0;
    if (0 < aiStack_8b0[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_8b0[0]);
    }
    if (*(int *)(in_ECX + 0xa98) == 0) {
      aiStack_8b0[0] = 0;
    }
    else {
      aiStack_8b0[0] = *(int *)(in_ECX + 0xa9c) - *(int *)(in_ECX + 0xa98) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_8b0,4);
    iVar1 = 0;
    if (0 < (int)piStack_8b8) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_8b8);
    }
    if (*(int *)(in_ECX + 0xab0) == 0) {
      piStack_8b8 = (int *)0x0;
    }
    else {
      piStack_8b8 = (int *)(*(int *)(in_ECX + 0xab4) - *(int *)(in_ECX + 0xab0) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_8b8,4);
    iVar1 = 0;
    if (0 < (int)piStack_8c0) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_8c0);
    }
    if (*(int *)(in_ECX + 0xac8) == 0) {
      piStack_8c0 = (int *)0x0;
    }
    else {
      piStack_8c0 = (int *)(*(int *)(in_ECX + 0xacc) - *(int *)(in_ECX + 0xac8) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_8c0,4);
    iVar1 = 0;
    if (0 < (int)piVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piVar2);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xadc,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xae4,8);
  }
  return;
}



// 009217c0  sr::HUDBuy::vf0E

void sr::HUDBuy::vf0E(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    if ((char)param_1 == '\0') goto LAB_0092193b;
    if (DAT_01279030 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xc0),0);
    }
    *(undefined8 *)(in_ECX + 0x100) = 0;
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    *(undefined8 *)(in_ECX + 0xf0) = 0;
    *(undefined1 *)(in_ECX + 0xb0) = 0;
    *(undefined1 *)(in_ECX + 0xb1) = 0;
    *(undefined1 *)(in_ECX + 0xb2) = 0;
    *(undefined8 *)(in_ECX + 0xe8) = *(undefined8 *)(DAT_0126deec + 0x30);
    if (*(char *)(in_ECX + 0xb3) != '\0') {
      piVar1 = (int *)Find_ObjectByKey(5);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(0);
      }
      piVar1 = (int *)Find_ObjectByKey(7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(0);
      }
      piVar1 = (int *)Find_ObjectByKey(0x13);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(0);
      }
    }
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0') goto LAB_0092193b;
    uVar2 = 1;
  }
  else {
    if ((char)param_1 != '\0') goto LAB_0092193b;
    if (DAT_01279030 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xc4),0);
    }
    piVar1 = (int *)Find_ObjectByKey(5);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(1);
    }
    piVar1 = (int *)Find_ObjectByKey(7);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(1);
    }
    piVar1 = (int *)Find_ObjectByKey(0x13);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(1);
    }
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0') goto LAB_0092193b;
    uVar2 = 0xffffffff;
  }
  Cursor_SetVisibleState(uVar2);
LAB_0092193b:
  HUDElement::vf0E(param_1);
  return;
}



// 00921950  Timer_StepState

/* AI name (med): steps countdown by state and clamps */

bool Timer_StepState(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  iVar1 = *(int *)(in_ECX + 0xe0);
  switch(*(undefined4 *)(in_ECX + 0xe4)) {
  case 0:
    if (iVar1 < 0) {
      *(undefined4 *)(in_ECX + 0xe0) = 3;
    }
    bVar4 = SBORROW4(*(int *)(in_ECX + 0xe0),4);
    iVar3 = *(int *)(in_ECX + 0xe0) + -4;
    goto LAB_00921a1c;
  case 1:
    iVar3 = 0;
    if (*(int *)(in_ECX + 0x188) != 0) {
      iVar3 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
    }
    goto LAB_00921a09;
  case 2:
    iVar3 = Vector_CountElements56B();
    if (iVar1 < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  case 3:
    iVar3 = Vector_CountElements56B();
LAB_00921a09:
    if (iVar1 < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  case 4:
    uVar2 = FUN_004e7010(param_1 + 0x128);
    iVar3 = List_CountInactiveEntries(uVar2);
    if (*(int *)(in_ECX + 0xe0) < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  default:
    goto switchD_00921969_default;
  }
  bVar4 = SBORROW4(*(int *)(in_ECX + 0xe0),iVar3);
  iVar3 = *(int *)(in_ECX + 0xe0) - iVar3;
LAB_00921a1c:
  if (bVar4 == iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
switchD_00921969_default:
  return iVar1 == *(int *)(in_ECX + 0xe0);
}



// 00921a50  FUN_00921a50

/* AI guess (low): Trigger_CheckRegionHit - Switch on mode testing position against bounds */

undefined4 FUN_00921a50(undefined4 param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *in_ECX;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX[6] + 0x58) == '\0') {
    return 0;
  }
  param_1 = in_ECX[0x3e];
  param_2 = in_ECX[0x3f];
  Table_LookupByHandle_C();
  Handle_ResolveSlotE();
  Handle_ResolveAtOffset0B();
  fVar1 = (float)in_ECX[0x3e];
  fVar2 = (float)in_ECX[0x3f];
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)((int)in_ECX + 0xb1) = 0;
  *(undefined1 *)((int)in_ECX + 0xb2) = 0;
  switch(in_ECX[0x39] + -1) {
  case 0:
    FUN_0078cdd0(in_ECX + 0x236,in_ECX[0x238],in_ECX[0x239],&fStack_8);
    fStack_8 = fStack_8 + (float)in_ECX[9];
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[600] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[0x259] * (float)in_ECX[5] + fStack_4;
    if ((((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
        (fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x25a] + fVar6)) &&
       ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x25b] + fVar7 &&
        (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))) {
code_r0x00921c54:
      (**(code **)(*in_ECX + 0x4c))(0x52,param_1,param_2,1);
      return 1;
    }
    fVar6 = (float)in_ECX[0x25c] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x25d] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar3 = (float)in_ECX[0x25e];
    fVar4 = (float)in_ECX[0x25f];
    break;
  case 1:
    FUN_0078cdd0(in_ECX + 0x12a,in_ECX[300],in_ECX[0x12d],&fStack_8);
    fStack_8 = (float)in_ECX[9] + fStack_8;
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x14c] + fStack_8;
    fVar7 = (float)in_ECX[0x14d] * (float)in_ECX[5] + fStack_4;
    if (((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
       ((fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x14e] + fVar6 &&
        ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x14f] + fVar7 &&
         (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))))) goto code_r0x00921c54;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x150] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x151] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar5 = (float)in_ECX[0x152];
    fVar3 = (float)in_ECX[4];
    fVar4 = (float)in_ECX[0x153];
    goto code_r0x009224c7;
  case 2:
    FUN_0078cdd0(in_ECX + 0x1b0,in_ECX[0x1b2],in_ECX[0x1b3],&fStack_8);
    fStack_8 = fStack_8 + (float)in_ECX[9];
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[0x1d2] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[0x1d3] * (float)in_ECX[5] + fStack_4;
    if ((((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
        (fVar1 <= (float)in_ECX[0x1d4] * (float)in_ECX[4] + fVar6)) &&
       ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x1d5] + fVar7 &&
        (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))) {
      (**(code **)(*in_ECX + 0x4c))(0x52,param_1,param_2,1);
      return 1;
    }
    fVar6 = (float)in_ECX[0x1d6] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x1d7] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar3 = (float)in_ECX[0x1d8];
    fVar4 = (float)in_ECX[0x1d9];
    break;
  case 3:
    FUN_0078cdd0(in_ECX + 0xb6,in_ECX[0xb8],in_ECX[0xb9],&fStack_8);
    fStack_8 = (float)in_ECX[9] + fStack_8;
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0xd8] + fStack_8;
    fVar7 = (float)in_ECX[0xd9] * (float)in_ECX[5] + fStack_4;
    if ((((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
        (fVar1 <= (float)in_ECX[0xda] * (float)in_ECX[4] + fVar6)) &&
       ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0xdb] + fVar7 &&
        (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))) goto code_r0x00921c54;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0xdc] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0xdd] + fStack_4;
    if ((((fVar1 < fVar6) ||
         ((fVar2 < fVar7 || ((float)in_ECX[0xde] * (float)in_ECX[4] + fVar6 < fVar1)))) ||
        ((float)in_ECX[5] * (float)in_ECX[0xdf] + fVar7 < fVar2)) ||
       (*(undefined1 *)(in_ECX + 0x2c) = 1, param_3 == '\0')) {
      fVar6 = (float)in_ECX[4] * (float)in_ECX[0xe0] + fStack_8;
      fVar7 = (float)in_ECX[5] * (float)in_ECX[0xe1] + fStack_4;
      if (fVar1 < fVar6) {
        return 0;
      }
      if (fVar2 < fVar7) {
        return 0;
      }
      if ((float)in_ECX[4] * (float)in_ECX[0xe2] + fVar6 < fVar1) {
        return 0;
      }
      if ((float)in_ECX[5] * (float)in_ECX[0xe3] + fVar7 < fVar2) {
        return 0;
      }
      *(undefined1 *)((int)in_ECX + 0xb2) = 1;
      if (param_3 == '\0') {
        return 0;
      }
      (**(code **)(*in_ECX + 0x4c))(0x53,param_1,param_2,1);
      return 1;
    }
    goto code_r0x0092252c;
  default:
    goto LAB_00922554;
  }
  fVar5 = (float)in_ECX[4];
code_r0x009224c7:
  if (((fVar1 <= fVar5 * fVar3 + fVar6) && (fVar2 <= (float)in_ECX[5] * fVar4 + fVar7)) &&
     (*(undefined1 *)(in_ECX + 0x2c) = 1, param_3 != '\0')) {
code_r0x0092252c:
    (**(code **)(*in_ECX + 0x4c))(0x1d,param_1,param_2,1);
    return 1;
  }
LAB_00922554:
  return 0;
}



// 00922570  Table_SetEntryFlagInverted_00922570

/* AI name (med): stores inverted bool into entry at index */

void Table_SetEntryFlagInverted_00922570(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x188) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x188) + 0x28 + param_2 * 0x30) = param_1 == '\0';
  }
  return;
}



// 009225c0  Class_SetEntryFlagByIndex

/* AI name (med): sets flag byte in 0x38-stride entry array */

void Class_SetEntryFlagByIndex(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x1a0) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0)) / 0x38;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x1a0) + 0x35 + param_2 * 0x38) = param_1 == '\0';
  }
  return;
}



// 00922610  Array_SetFlagAt0x35

/* AI name (med): sets flag byte in 56-byte element */

void Array_SetFlagAt0x35(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x1b8) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x1bc) - *(int *)(in_ECX + 0x1b8)) / 0x38;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x1b8) + 0x35 + param_2 * 0x38) = param_1 == '\0';
  }
  return;
}



// 00922660  Obj_ReleaseRefPair

/* AI name (med): Releases two refcounted members and base object */

void Obj_ReleaseRefPair(void)

{
  uint uVar1;
  LONG LVar2;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e685f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  TableRef_ReleaseEntry(uVar1);
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00922700  Dtor_ReleaseTwoStrings

/* AI name (high): Releases two refcounted string members */

void Dtor_ReleaseTwoStrings(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68636;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  TableRef_ReleaseEntry(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 009228b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063d0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00922900  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063d0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00922960  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x30,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063d0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 009229c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011063d0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00922ac0  Obj_CopyWithRefs

/* AI name (med): copies fields, takes refcounts on two pointer members */

void Obj_CopyWithRefs(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar1 = param_1[2];
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar1 = param_1[3];
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  HandleTable_AddRef(param_1 + 7);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  return;
}



// 00922b40  Obj_CopyStructAddRef

/* AI name (med): Copy-assigns struct members, adds references */

void Obj_CopyStructAddRef(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  HandleTable_AddRef(param_1 + 8);
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(char *)(in_ECX + 0xd) = (char)param_1[0xd];
  *(undefined1 *)((int)in_ECX + 0x35) = *(undefined1 *)((int)param_1 + 0x35);
  return;
}



// 00922bf0  Array_CopyBackward16

/* AI name (med): Copies 16-byte records backward into destination */

void Array_CopyBackward16(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 00922d10  FUN_00922d10

/* AI guess (low): Obj_CloseAndMaybeFreeD - Calls helper then frees pointer if flag set */

void FUN_00922d10(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseTwoStrings();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00922d40  Class_DestroyAndFree

/* AI name (med): Helper calls then frees via allocator */

void Class_DestroyAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseRefPair();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00922dc0  Array_CopyDwords

/* AI name (med): copies dwords */

void Array_CopyDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00922df0  FUN_00922df0

/* AI guess (low): Class_SwapRefCounted - Refcount swap then FUN_0047c770 call */

void FUN_00922df0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68681;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  local_4 = 2;
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_3;
  *in_ECX = *param_4;
  in_ECX[1] = param_4[1];
  in_ECX[6] = param_6;
  in_ECX[5] = param_5;
  Handle_AssignNodeRef(param_7);
  in_ECX[8] = param_8;
  in_ECX[9] = param_9;
  *(undefined1 *)(in_ECX + 10) = 0;
  ExceptionList = local_c;
  return;
}



// 00922f10  RefObj_Reassign

/* AI name (med): Reassigns refcounted members with interlocked counts */

void RefObj_Reassign(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6
                    ,int param_7,int param_8,int *param_9)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e686be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0;
  local_4 = 2;
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[7] = param_4;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  Handle_AssignNodeRef(param_5);
  in_ECX[9] = param_6;
  in_ECX[10] = param_7;
  in_ECX[0xb] = param_8;
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_9;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  ExceptionList = local_c;
  return;
}



// 00923030  sr::HUDBuy::vf11

undefined4 sr::HUDBuy::vf11(undefined4 param_1,float param_2,char param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return 0;
  }
  if ((0.15000000596046448 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xe8)) &&
     (param_3 == '\0')) {
    if (param_2 <= 0.25) {
      if (-0.25 <= param_2) {
        return 1;
      }
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + -1;
      uVar2 = Table_LookupByHandle_C();
      Timer_StepState(uVar2);
      uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    else {
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
      uVar2 = Table_LookupByHandle_C();
      Timer_StepState(uVar2);
      uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined8 *)(in_ECX + 0xe8) = uVar1;
    if (DAT_01279030 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xbc),0);
    }
  }
  return 1;
}



// 00923100  FUN_00923100

/* AI guess (low): Obj_DispatchOnMessage53 - checks state, dispatches vtable 0x158 on message 0x53
    */

void FUN_00923100(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
      (piVar1 != (int *)0x0)) && (*(int *)(in_ECX + 0xe0) != -1)) {
    iVar3 = HandleTable_ResolvePtr();
    iVar4 = HandleTable_LookupB();
    if ((iVar4 != 0) && (param_1 == 0x53)) {
      iVar5 = w_Ordinal_5020();
      if (*(int *)(iVar4 + 0x58) <= iVar5) {
        uVar6 = Table_GetEntryIfValidB();
        cVar2 = Obj_IsSameKey0x48(piVar1 + 4);
        if (cVar2 == '\0') {
          (**(code **)(*piVar1 + 0x158))(uVar6,*(undefined4 *)(iVar4 + 0x58));
          if (iVar3 == 0) {
            return;
          }
          std::bad_alloc::ctor_dtor(iVar4 + 0xf0);
          return;
        }
      }
      if (iVar3 != 0) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
      }
    }
  }
  return;
}



// 00923210  FUN_00923210

/* AI guess (low): Ai_ApplyPathHits - checks state, invokes callback per entry */

void FUN_00923210(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iStack_10;
  
  uVar9 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if (((((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       (piVar1 != (int *)0x0)) && (piVar4 = (int *)HandleTable_ResolvePtr(), piVar4 != (int *)0x0))
     && (iVar5 = HandleTable_LookupB(), iVar5 != 0)) {
    uVar2 = (**(code **)(*piVar4 + 0x268))();
    cVar3 = FUN_009403f0(uVar2);
    if (cVar3 != '\0') {
      Table_GetSlotPtr(uVar2);
      HandleTable_Lookup();
      iVar6 = Table_LookupIdValue_5();
      iStack_10 = Vector_GetCount48();
      if (0 < iStack_10) {
        iVar10 = 0;
        do {
          iVar7 = *(int *)(in_ECX + 0x188) + iVar10;
          if ((*(int *)(*(int *)(in_ECX + 0x188) + iVar10) == *(int *)(iVar6 + 0x10)) &&
             (*(int *)(iVar7 + 4) == *(int *)(iVar6 + 0x14))) {
            iVar7 = *(int *)(iVar7 + 0x18);
            iVar8 = w_Ordinal_5020();
            if (((iVar8 < iVar7) ||
                ((iVar7 < 0 ||
                 (cVar3 = Obj_FindSlotByPair(*(undefined4 *)(iVar10 + *(int *)(in_ECX + 0x188)),
                                             *(undefined4 *)(iVar10 + 4 + *(int *)(in_ECX + 0x188)))
                 , cVar3 == '\0')))) ||
               (*(char *)(*(int *)(in_ECX + 0x188) + 0x28 + iVar10) != '\0')) {
              std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
            }
            else {
              (**(code **)(*piVar1 + 0x13c))(*(int *)(in_ECX + 0x188) + iVar10,iVar7);
              if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
                  *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
                std::bad_alloc::ctor_dtor(iVar5 + 0xd8);
                *(double *)(in_ECX + 0xf0) =
                     (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
              }
            }
          }
          iVar10 = iVar10 + 0x30;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
        return;
      }
    }
  }
  return;
}



// 009233f0  FUN_009233f0

/* AI guess (low): Class_HandleEvent0x51 - dispatches event code 0x51 through vtable calls */

void FUN_009233f0(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
        (piVar1 != (int *)0x0)) && (piVar3 = (int *)HandleTable_ResolvePtr(), piVar3 != (int *)0x0))
      && ((*(int *)(in_ECX + 0xe0) != -1 && (iVar4 = HandleTable_LookupB(), iVar4 != 0)))) &&
     (param_1 == 0x51)) {
    cVar2 = (**(code **)(*piVar3 + 0x29c))
                      (*(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188));
    if (cVar2 == '\0') {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x14 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar4) ||
         (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
         *(char *)(iVar5 + 0x28) != '\0')) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
        return;
      }
      (**(code **)(*piVar1 + 0x138))(iVar5,iVar4,7);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(unaff_EDI + 0xd0);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(unaff_EDI + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x18 + *(int *)(in_ECX + 0x188));
      iVar5 = w_Ordinal_5020();
      if (((iVar5 < iVar4) || (iVar4 < 0)) ||
         ((iVar5 = *(int *)(in_ECX + 0xe0) * 0x30,
          cVar2 = Obj_FindSlotByPair(*(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x188)),
                                     *(undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x188))),
          cVar2 == '\0' ||
          (iVar5 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188),
          *(char *)(iVar5 + 0x28) != '\0')))) {
        std::bad_alloc::ctor_dtor(unaff_EBX + 0xf8);
      }
      else {
        (**(code **)(*piVar1 + 0x13c))(iVar5,iVar4);
        if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
            *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
          std::bad_alloc::ctor_dtor(unaff_ESI + 0xd8);
          *(double *)(in_ECX + 0xf0) =
               (double)*(float *)(unaff_ESI + 200) + *(double *)(DAT_0126deec + 0x30);
          return;
        }
      }
    }
  }
  return;
}



// 00923670  FUN_00923670

/* AI guess (low): Unk_Dispatch_00923670 - Many helper calls, sets state index */

void FUN_00923670(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) && (iVar3 = HandleTable_ResolvePtr(), iVar3 != 0)) &&
     ((iVar3 = -1, *(int *)(in_ECX + 0xe0) != -1 && (iVar4 = HandleTable_LookupB(), iVar4 != 0)))) {
    if (param_1 == 0x41) {
      cVar2 = Flags_TestBitClear0xB88(0xc);
      if (cVar2 != '\0') {
        iVar3 = 0;
      }
    }
    else if (param_1 == 0x42) {
      cVar2 = Flags_TestBitClear0xB88(0xd);
      if (cVar2 != '\0') {
        iVar3 = 1;
      }
    }
    else if ((param_1 == 0x43) && (cVar2 = Flags_TestBitClear0xB88(0xe), cVar2 != '\0')) {
      iVar3 = 2;
    }
    cVar2 = FUN_0077d060(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4));
    if (cVar2 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1a0) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar5 = w_Ordinal_5020();
      if ((iVar5 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1a0) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
        return;
      }
      FUN_0077bef0(*(undefined4 *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar3);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
    else if (iVar3 == -1) {
      std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
    }
    else {
      FUN_0077bf20(iVar3,0xffffffff,
                   *(undefined4 *)(*(int *)(in_ECX + 0x1a0) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),
                   0xffffffff);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xe8);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar4 + 200) + *(double *)(DAT_0126deec + 0x30);
        return;
      }
    }
  }
  return;
}



// 009238f0  FUN_009238f0

/* AI guess (low): Input_HandleSlotHotkey - maps hotkeys 0x41 to 0x43 to slot index */

void FUN_009238f0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar4 = HandleTable_ResolvePtr();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = -1;
  if (*(int *)(in_ECX + 0xe0) == -1) {
    return;
  }
  iVar5 = HandleTable_LookupB();
  if (iVar5 == 0) {
    return;
  }
  if (param_1 == 0x41) {
    cVar3 = Flags_TestBitClear0xB88(0xc);
    if (cVar3 != '\0') {
      iVar4 = 0;
    }
  }
  else if (param_1 == 0x42) {
    cVar3 = Flags_TestBitClear0xB88(0xd);
    if (cVar3 != '\0') {
      iVar4 = 1;
    }
  }
  else if ((param_1 == 0x43) && (cVar3 = Flags_TestBitClear0xB88(0xe), cVar3 != '\0')) {
    iVar4 = 2;
  }
  iVar1 = *(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38;
  if (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x34 + *(int *)(in_ECX + 0xe0) * 0x38) == '\0') {
    cVar3 = FUN_0077d040(*(undefined4 *)(iVar1 + 4));
    if (cVar3 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar6 = w_Ordinal_5020();
      if ((iVar6 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
        return;
      }
      FUN_0077bec0(*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar4);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
      std::bad_alloc::ctor_dtor(iVar5 + 0xe0);
      *(double *)(in_ECX + 0xf0) =
           (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
      return;
    }
    if (iVar4 != -1) {
      FUN_0077bf20(iVar4,*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b8) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),0xffffffff
                   ,0xffffffff);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
      std::bad_alloc::ctor_dtor(iVar5 + 0xe8);
      *(double *)(in_ECX + 0xf0) =
           (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
      return;
    }
LAB_00923b04:
    std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
    return;
  }
  cVar3 = FUN_00942ba0(*(undefined4 *)(iVar1 + 0x18));
  if (cVar3 == '\0') {
    if (iVar4 == -1) goto LAB_00923b04;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
    iVar6 = w_Ordinal_5020();
    if ((iVar6 < iVar1) ||
       (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
      std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
    }
    else {
      (**(code **)(*piVar2 + 0x138))
                (*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x10,iVar1,7);
      if (*(double *)(in_ECX + 0xf0) <= *(double *)(DAT_0126deec + 0x30) &&
          *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0xf0)) {
        std::bad_alloc::ctor_dtor(iVar5 + 0xd0);
        *(double *)(in_ECX + 0xf0) =
             (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
      }
    }
    if (iVar4 == -1) {
      return;
    }
  }
  FUN_0077bf20(iVar4,0xffffffff,0xffffffff,
               *(undefined4 *)(*(int *)(in_ECX + 0x1b8) + 0x18 + *(int *)(in_ECX + 0xe0) * 0x38));
  return;
}



// 00923eb0  Grid_ComputeIndex16

/* AI name (med): Calls init helper, returns y*16 plus x index */

int Grid_ComputeIndex16(int param_1,int param_2,undefined4 param_3)

{
  Fill_QwordCopyCount(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00923f20  Array_FillFromValue

/* AI name (med): copies value into count dwords */

void Array_FillFromValue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 00923fd0  CopyAssign_RefCountedFields

/* AI name (med): Copies fields with interlocked refcount adjust */

void CopyAssign_RefCountedFields(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[2];
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (in_ECX[3] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[3];
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  FUN_0049b540(param_1 + 7);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  return;
}



// 009240a0  Class_CopyAssignRef

/* AI name (med): copy-assigns struct with refcounted members */

void Class_CopyAssignRef(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  FUN_0049b540(param_1 + 8);
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(char *)(in_ECX + 0xd) = (char)param_1[0xd];
  *(undefined1 *)((int)in_ECX + 0x35) = *(undefined1 *)((int)param_1 + 0x35);
  return;
}



// 00924170  Class_ReleaseStringRef

/* AI name (high): releases refcounted string reference */

void Class_ReleaseStringRef(int *param_1)

{
  LONG LVar1;
  
  if (*param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00924270  Array_ResetRange0x30

/* AI name (med): Calls per-element reset over 0x30-stride range */

int Array_ResetRange0x30(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      Obj_CopyWithRefs(param_1);
    }
    param_1 = param_1 + 0x30;
    param_3 = param_3 + 0x30;
  } while (param_1 != param_2);
  return param_3;
}



// 009242b0  Array_CopyRange56

/* AI name (med): Copies 56-byte elements over range */

int Array_CopyRange56(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      Obj_CopyStructAddRef(param_1);
    }
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}



// 009242f0  RefArray_CopyRetain

/* AI name (med): copies pointers and increments refcounts */

int * RefArray_CopyRetain(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 00924340  sr::HUDBuy::vf14

uint sr::HUDBuy::vf14(int param_1)

{
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    iVar1 = *(int *)(in_ECX + 0xe0);
    *(int *)(in_ECX + 0xe0) = param_1 + -1;
    piVar2 = (int *)Table_LookupByHandle_C();
    in_EAX = Timer_StepState(piVar2);
    if ((char)in_EAX != '\0') {
      in_EAX = *(uint *)(in_ECX + 0xe4);
      switch(in_EAX) {
      case 0:
        uVar3 = *(uint *)(in_ECX + 0xe0);
        switch(uVar3) {
        case 0:
          bVar4 = DAT_01279030 != 0;
          *(undefined4 *)(in_ECX + 0xe4) = 1;
          if (bVar4) {
            uVar3 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xcc),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return uVar3 & 0xffffff00;
          }
          break;
        case 1:
          bVar4 = DAT_01279030 != 0;
          *(undefined4 *)(in_ECX + 0xe4) = 2;
          if (bVar4) {
            uVar3 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd0),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return uVar3 & 0xffffff00;
          }
          break;
        case 2:
          bVar4 = DAT_01279030 != 0;
          *(undefined4 *)(in_ECX + 0xe4) = 3;
          if (bVar4) {
            uVar3 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd4),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return uVar3 & 0xffffff00;
          }
          break;
        case 3:
          bVar4 = DAT_01279030 != 0;
          *(undefined4 *)(in_ECX + 0xe4) = 4;
          if (bVar4) {
            uVar3 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd8),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return uVar3 & 0xffffff00;
          }
          break;
        case 4:
          uVar3 = (**(code **)(*piVar2 + 0xe8))();
        }
        *(undefined4 *)(in_ECX + 0xe0) = 0;
        return uVar3 & 0xffffff00;
      case 1:
        uVar3 = FUN_009233f0(0x51);
        return uVar3 & 0xffffff00;
      case 2:
        if (iVar1 == *(int *)(in_ECX + 0xe0)) {
          uVar3 = FUN_00923670(0x51);
          return uVar3 & 0xffffff00;
        }
        break;
      case 3:
        if (iVar1 == *(int *)(in_ECX + 0xe0)) {
          in_EAX = FUN_009238f0(0x51);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// 00924500  FUN_00924500

/* AI guess (low): Obj_CopyBasicFields - copies three fields from source */

void FUN_00924500(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 00924520  FUN_00924520

/* AI guess (low): Struct_CopyRangeFields - Copies two fields from owner, sets first word */

void FUN_00924520(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 00924590  Vec_ClearAndFree5

/* AI name (med): frees buffer and zeroes begin end capacity */

void Vec_ClearAndFree5(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 009245c0  FUN_009245c0

/* AI guess (low): Buf_FreeAndResetF - Frees pointer at +4 and zeroes fields */

void FUN_009245c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 009245f0  Copy_PairAppend

/* AI name (med): copies 16-byte pairs and advances end pointer */

void Copy_PairAppend(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// 009246a0  FUN_009246a0

/* AI guess (low): Wrap_ForwardThreeArgsB - Single call forward to FUN_0091f210 */

void FUN_009246a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange_0091f210(param_1,param_2,param_3);
  return;
}



// 009246d0  Array_FillRangeFromRef

/* AI name (high): fills dword range with value from reference */

void Array_FillRangeFromRef(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 009246f0  Copy_DwordRangeReverse

/* AI name (med): copies dwords backward between two pointers */

void Copy_DwordRangeReverse(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 00924720  FUN_00924720

/* AI guess (low): Array_ForEachCall0x30 - loops 0x30-stride entries calling helper */

void FUN_00924720(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Obj_CopyWithRefs(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x30;
    } while (param_2 != 0);
  }
  return;
}



// 00924750  Array_ReleaseStrideBlocks

/* AI name (med): loop calls helper on 0x38-byte items */

void Array_ReleaseStrideBlocks(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Obj_CopyStructAddRef(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x38;
    } while (param_2 != 0);
  }
  return;
}



// 00924780  Array_CopyRefCountedN

/* AI name (med): copies pointers and increments refcounts */

void Array_CopyRefCountedN(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 009248f0  Array_ReleaseRangeRefs

/* AI name (med): Releases refcounted pointers across a range */

void Array_ReleaseRangeRefs(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
}



// 009249f0  Grid_FindRectContaining

/* AI name (med): finds rectangle containing point, returns its index */

uint Grid_FindRectContaining(float param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_c [12];
  
  iVar5 = 0;
  pfVar2 = (float *)FUN_00924500(local_c);
  fVar1 = *pfVar2;
  if (fVar1 != 0.0) {
    for (pfVar2 = (float *)pfVar2[1]; pfVar2 != *(float **)((int)fVar1 + 8); pfVar2 = pfVar2 + 4) {
      if ((((*pfVar2 <= param_1) && (param_1 <= pfVar2[2])) && (pfVar2[1] <= param_2)) &&
         (param_2 <= pfVar2[3])) {
        *(int *)(in_ECX + 0xe0) = iVar5;
        uVar3 = Table_LookupByHandle_C();
        uVar4 = Timer_StepState(uVar3);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
    }
  }
  return (uint)pfVar2 & 0xffffff00;
}



// 00924ab0  Hitbox_FindContainingRect

/* AI name (med): Finds rect containing point, notifies on hit */

void Hitbox_FindContainingRect(float param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_c [12];
  
  iVar5 = 0;
  piVar2 = (int *)FUN_00924500(local_c);
  if (*piVar2 != 0) {
    pfVar3 = (float *)piVar2[1];
    pfVar1 = *(float **)(*piVar2 + 8);
    if (pfVar3 != pfVar1) {
      while ((((param_1 < *pfVar3 || (pfVar3[2] < param_1)) || (param_2 < pfVar3[1])) ||
             (pfVar3[3] < param_2))) {
        pfVar3 = pfVar3 + 4;
        iVar5 = iVar5 + 1;
        if (pfVar3 == pfVar1) {
          return;
        }
      }
      *(int *)(in_ECX + 0xe0) = iVar5;
      uVar4 = Table_LookupByHandle_C();
      Timer_StepState(uVar4);
    }
  }
  return;
}



// 00924b70  Obj_ResetThreeFields4

/* AI name (med): Frees owned pointer then zeroes three fields */

void Obj_ResetThreeFields4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00924ba0  Obj_FreeAndResetPtrE

/* AI name (med): Frees pointer at +4 and zeroes fields */

void Obj_FreeAndResetPtrE(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00924c10  FUN_00924c10

/* AI guess (low): Wrap_ForwardAdvance - forwards to FUN_00923f20, returns advanced pointer */

int FUN_00924c10(int param_1,int param_2,undefined4 param_3)

{
  Array_FillFromValue(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00924c50  Vec16_InsertRange

/* AI name (med): inserts elements into 16-byte vector with growth */

void Vec16_InsertRange(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e686e0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    puVar1 = &uStack_34;
    if (0xfffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Array_CopyRange_0091f210(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Grid_ComputeIndex16(uVar3,param_2,&local_24);
      Array_CopyRange_0091f210(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      FUN_009246a0(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Grid_ComputeIndex16(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                          &local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Util_FillPairRange(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_009246a0(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyBackward16(param_1,iVar5,iVar2);
    Util_FillPairRange(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 00924dd4  Catch_All@00924dd4

void Catch_All_00924dd4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00924de3  Catch_All@00924de3

void Catch_All_00924de3(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00924f70  Array_DestroyRange48

/* AI name (med): Destroys 0x30-stride elements over a range */

void Array_DestroyRange48(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    CopyAssign_RefCountedFields(param_3);
  }
  return;
}



// 00924fa0  Array_DestroyRange0x30

/* AI name (med): destroys 0x30-byte elements backward */

int Array_DestroyRange0x30(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x30;
    param_3 = param_3 + -0x30;
    CopyAssign_RefCountedFields(param_2);
  }
  return param_3;
}



// 00925000  Loop_Stride56Apply

/* AI name (med): calls per-element function over 0x38-byte range */

void Loop_Stride56Apply(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    Class_CopyAssignRef(param_3);
  }
  return;
}



// 00925030  Array_DestroyRangeBackward

/* AI name (med): destroys 56-byte elements backward */

int Array_DestroyRangeBackward(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x38;
    param_3 = param_3 + -0x38;
    Class_CopyAssignRef(param_2);
  }
  return param_3;
}



// 00925110  sr::HUDBuy::vf13

undefined4 sr::HUDBuy::vf13(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  
  iVar3 = DAT_01279030;
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return 0;
  }
  piVar5 = (int *)Table_LookupByHandle_C();
  switch(param_1) {
  case 0x16:
  case 0x44:
  case 0x46:
  case 0x47:
  case 0x4e:
    return 0;
  case 0x1d:
  case 0x56:
LAB_0092544c:
    (**(code **)(*piVar5 + 0xe8))();
    return 1;
  case 0x26:
  case 0x54:
    *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + -1;
    Timer_StepState(piVar5);
    if (iVar3 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xbc),0);
      return 1;
    }
    break;
  case 0x28:
  case 0x55:
    *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
    Timer_StepState(piVar5);
    if (iVar3 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xbc),0);
      return 1;
    }
    break;
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x51:
    if (((param_1 != 0x51) || (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0')) ||
       (param_4 == '\0')) goto switchD_009251f0_default;
    Table_LookupByHandle_C();
    Handle_ResolveSlotE();
    Handle_ResolveAtOffset0B();
    uVar1 = *(undefined4 *)(in_ECX + 0xf8);
    uVar2 = *(undefined4 *)(in_ECX + 0xfc);
    cVar4 = FUN_00921a50(uVar1,uVar2,1);
    if (cVar4 != '\0') {
      return 1;
    }
    switch(*(undefined4 *)(in_ECX + 0xe4)) {
    case 0:
      iVar6 = in_ECX + 0x108;
      break;
    case 1:
      iVar6 = in_ECX + 0x120;
      break;
    case 2:
      iVar6 = in_ECX + 0x150;
      break;
    case 3:
      cVar4 = Grid_FindRectContaining(uVar1,uVar2,in_ECX + 0x138);
      if (cVar4 == '\0') {
        return 1;
      }
      goto switchD_009251f0_default;
    case 4:
      iVar6 = in_ECX + 0x168;
      break;
    default:
      goto switchD_009251f0_default;
    }
    cVar4 = Grid_FindRectContaining(uVar1,uVar2,iVar6);
    if (cVar4 == '\0') {
      return 1;
    }
switchD_009251f0_default:
    switch(*(undefined4 *)(in_ECX + 0xe4)) {
    case 0:
      if ((*(char *)(*(int *)(in_ECX + 0x18) + 0x58) == '\0') || (param_1 == 0x51)) {
        switch(*(undefined4 *)(in_ECX + 0xe0)) {
        case 0:
          *(undefined4 *)(in_ECX + 0xe4) = 1;
          if (iVar3 != 0) {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xcc),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return 1;
          }
          break;
        case 1:
          *(undefined4 *)(in_ECX + 0xe4) = 2;
          if (iVar3 != 0) {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd0),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return 1;
          }
          break;
        case 2:
          *(undefined4 *)(in_ECX + 0xe4) = 3;
          if (iVar3 != 0) {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd4),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return 1;
          }
          break;
        case 3:
          *(undefined4 *)(in_ECX + 0xe4) = 4;
          if (iVar3 != 0) {
            Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xd8),0);
            *(undefined4 *)(in_ECX + 0xe0) = 0;
            return 1;
          }
          break;
        case 4:
          (**(code **)(*piVar5 + 0xe8))();
        }
        *(undefined4 *)(in_ECX + 0xe0) = 0;
        return 1;
      }
      break;
    case 1:
      FUN_009233f0(param_1);
      return 1;
    case 2:
      FUN_00923670(param_1);
      return 1;
    case 3:
      FUN_009238f0(param_1);
      return 1;
    }
    break;
  case 0x52:
    if (*(int *)(in_ECX + 0xe4) == 0) goto LAB_0092544c;
    switch(*(int *)(in_ECX + 0xe4) + -1) {
    case 0:
      *(undefined4 *)(in_ECX + 0xe0) = 0;
      break;
    case 1:
      *(undefined4 *)(in_ECX + 0xe0) = 1;
      break;
    case 2:
      *(undefined4 *)(in_ECX + 0xe0) = 2;
      break;
    case 3:
      *(undefined4 *)(in_ECX + 0xe0) = 3;
    }
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    if (iVar3 != 0) {
      Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 200),0);
    }
    break;
  case 0x53:
    if (*(int *)(in_ECX + 0xe4) == 4) {
      FUN_00923100(param_1);
      return 1;
    }
    break;
  case 0x5c:
    FUN_00923210();
    return 1;
  }
  return 1;
}



// 00925590  sr::HUDBuy::vf12

undefined4 sr::HUDBuy::vf12(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return 0;
  }
  Table_LookupByHandle_C();
  if (param_3 == '\0') {
    uVar2 = FUN_007c3200();
    return uVar2;
  }
  Handle_ResolveSlotE();
  iVar3 = Handle_ResolveAtOffset0B();
  uVar2 = *(undefined4 *)(iVar3 + 0x28);
  uVar1 = *(undefined4 *)(iVar3 + 0x2c);
  iVar3 = *(int *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xf8) = uVar2;
  *(undefined4 *)(in_ECX + 0xfc) = uVar1;
  FUN_00921a50(param_1,param_2,0);
  switch(*(undefined4 *)(in_ECX + 0xe4)) {
  case 0:
    iVar4 = in_ECX + 0x108;
    break;
  case 1:
    iVar4 = in_ECX + 0x120;
    break;
  case 2:
    iVar4 = in_ECX + 0x150;
    break;
  case 3:
    iVar4 = in_ECX + 0x138;
    break;
  case 4:
    iVar4 = in_ECX + 0x168;
    break;
  default:
    goto switchD_00925628_default;
  }
  Hitbox_FindContainingRect(uVar2,uVar1,iVar4);
switchD_00925628_default:
  if ((*(int *)(in_ECX + 0xe0) != iVar3) && (DAT_01279030 != 0)) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xbc),0);
  }
  return 1;
}



// 009256d0  Obj_FreeAndReset2

/* AI name (med): frees owned buffer, zeroes three fields */

void Obj_FreeAndReset2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00925720  Vec_FreeAndClearJ

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearJ(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00925780  Vec0x10_Resize

/* AI name (med): Resizes vector of 0x10-byte elements */

void Vec0x10_Resize(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    Vec16_InsertRange(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Copy_PairAppend(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 009257f0  Wrap_00924720

/* AI name (med): Calls FUN_00924720 only */

int Wrap_00924720(int param_1,int param_2,undefined4 param_3)

{
  FUN_00924720(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// 00925830  FUN_00925830

/* AI guess (low): Range_Stride56CopyEnd - copies 0x38-byte range, returns end */

int FUN_00925830(int param_1,int param_2,undefined4 param_3)

{
  Array_ReleaseStrideBlocks(param_1,param_2,param_3);
  return param_1 + param_2 * 0x38;
}



// 00925870  FUN_00925870

/* AI guess (low): Array_ElemAddr4C - Base plus index times four */

int FUN_00925870(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyRefCountedN(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 009258b0  FUN_009258b0

/* AI guess (low): Array_ForEachCallRecord30 - loops 0x30-byte records calling helper */

void FUN_009258b0(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    Dtor_ReleaseTwoStrings();
  }
  return;
}



// 009258e0  Array_DestroyRange0x38

/* AI name (med): destroys range of 0x38-byte elements */

void Array_DestroyRange0x38(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    Obj_ReleaseRefPair();
  }
  return;
}



// 00925910  Wrap_Forward009248f0

/* AI name (high): forwards two arguments to helper */

void Wrap_Forward009248f0(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRangeRefs(param_1,param_2);
  return;
}



// 00925930  Wrap_Forward00922dc0

/* AI name (med): forwards to FUN_00922dc0 */

void Wrap_Forward00922dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyDwords(param_1,param_2,param_3);
  return;
}



// 00925a20  FUN_00925a20

/* AI guess (low): Wrap_Forward00925780 - Thin wrapper forwarding with zero flags */

void FUN_00925a20(undefined4 param_1)

{
  Vec0x10_Resize(param_1,0,0);
  return;
}



// 00925a70  Array_DestroyFree48

/* AI name (med): Destroys 0x30-stride elements then frees buffer */

void Array_DestroyFree48(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    Dtor_ReleaseTwoStrings();
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00925ac0  Vector_DestroyStride38

/* AI name (med): destroys 0x38 element range and frees */

void Vector_DestroyStride38(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x38) {
    Obj_ReleaseRefPair();
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00925b60  Vec_InsertRangeAtPosB

/* AI name (med): Same vector insert as Vec_InsertRangeAtPos */

void Vec_InsertRangeAtPosB(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68700;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Array_CopyDwords(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00924c10(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Array_CopyDwords(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      Wrap_Forward00922dc0(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      FUN_00924c10(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Array_FillRangeFromRef(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Wrap_Forward00922dc0(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Copy_DwordRangeReverse(param_1,iVar1,iVar2);
    Array_FillRangeFromRef(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 00925cd8  Catch_All@00925cd8

void Catch_All_00925cd8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 00925ce7  Catch_All@00925ce7

void Catch_All_00925ce7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00925dc0  FUN_00925dc0

/* AI guess (low): Wrap_Forward924270 - Forwards to FUN_00924270 */

void FUN_00925dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_ResetRange0x30(param_1,param_2,param_3);
  return;
}



// 00925df0  FUN_00925df0

/* AI guess (low): Wrap_Unk_009242b0 - Forwards three args to unnamed routine */

void FUN_00925df0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange56(param_1,param_2,param_3);
  return;
}



// 00925e20  Thunk_FUN_009242f0

/* AI name (med): single tail call wrapper to FUN_009242f0 */

void Thunk_FUN_009242f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  RefArray_CopyRetain(param_1,param_2,param_3);
  return;
}



// 00925e50  Vec0x10_ResizeZero

/* AI name (med): Resizes 0x10-byte vector with default fill */

void Vec0x10_ResizeZero(undefined4 param_1)

{
  Vec0x10_Resize(param_1,0,0);
  return;
}



// 00925f10  Wrap_00925b60

/* AI name (med): Calls FUN_00925b60 only */

void Wrap_00925b60(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeAtPosB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00925f60  FUN_00925f60

/* AI guess (low): Unk_Calls_922ac0 - Long body, multiple helper calls */

void FUN_00925f60(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_5c;
  undefined1 local_4c [48];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68728;
  local_10 = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_4c + 0x48);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  Obj_CopyWithRefs(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x30;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (0x5555555U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x5555555 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec48_Count();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = Array_ResetRange0x30(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = Wrap_00924720(uVar4,param_2,local_4c);
      local_1c = local_1c & 0xffffff00;
      Array_ResetRange0x30(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x30;
      }
      if (iVar2 != 0) {
        FUN_009258b0(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x30 + iVar3;
      *(uint *)(in_ECX + 8) = (param_2 + iVar1) * 0x30 + iVar3;
      *(int *)(in_ECX + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x30) < param_2) {
        FUN_00925dc0(param_1,iVar2,param_2 * 0x30 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Wrap_00924720(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x30,
                      local_4c);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x30;
        local_8 = 0;
        Array_DestroyRange48(param_1,*(int *)(in_ECX + 8) + param_2 * -0x30,local_4c);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x30;
        uVar4 = FUN_00925dc0(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar4;
        Array_DestroyRange0x30(param_1,iVar1,iVar2);
        Array_DestroyRange48(param_1,param_2 * 0x30 + param_1,local_4c);
      }
    }
  }
  local_8 = 0xffffffff;
  Dtor_ReleaseTwoStrings();
  ExceptionList = local_10;
  return;
}



// 00926129  Catch_All@00926129

void Catch_All_00926129(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_009258b0(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 009261d6  Catch_All@009261d6

void Catch_All_009261d6(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x30;
  FUN_009258b0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00926260  Vec56_Insert

/* AI name (med): inserts 0x38-byte elements with growth */

void Vec56_Insert(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uStack_64;
  undefined1 local_54 [56];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68758;
  local_10 = ExceptionList;
  uStack_64 = DAT_01106d90 ^ (uint)(local_54 + 0x50);
  local_14 = (undefined1 *)&uStack_64;
  ExceptionList = &local_10;
  Obj_CopyStructAddRef(param_3);
  uVar4 = 0;
  local_8 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar4 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x38;
  }
  if (param_2 != 0) {
    iVar1 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (0x4924924U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
    }
    iVar1 = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x4924924 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (uVar4 < iVar1 + param_2) {
        iVar1 = Getter_CountStride56();
        uVar4 = iVar1 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Array_CopyRange56(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_00925830(uVar3,param_2,local_54);
      local_1c = local_1c & 0xffffff00;
      Array_CopyRange56(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      local_8 = 0;
      iVar1 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (*(int *)(in_ECX + 4) != 0) {
        Array_DestroyRange0x38(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar4 * 0x38;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar1) * 0x38;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      local_1c = *(uint *)(in_ECX + 8);
      if ((uint)((int)(local_1c - param_1) / 0x38) < param_2) {
        FUN_00925df0(param_1,local_1c,param_2 * 0x38 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00925830(*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x38,
                     local_54);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x38;
        local_8 = 0;
        Loop_Stride56Apply(param_1,*(int *)(in_ECX + 8) + param_2 * -0x38,local_54);
      }
      else {
        iVar1 = local_1c + param_2 * -0x38;
        uVar3 = FUN_00925df0(iVar1,local_1c,local_1c);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Array_DestroyRangeBackward(param_1,iVar1,local_1c);
        Loop_Stride56Apply(param_1,param_2 * 0x38 + param_1,local_54);
      }
    }
  }
  local_8 = 0xffffffff;
  Obj_ReleaseRefPair();
  ExceptionList = local_10;
  return;
}



// 0092643f  Catch_All@0092643f

void Catch_All_0092643f(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Array_DestroyRange0x38(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 009264ff  Catch_All@009264ff

void Catch_All_009264ff(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x38;
  Array_DestroyRange0x38
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00926590  Vec_InsertRangeRefCountedB

/* AI name (med): grows refcounted pointer vector and inserts range */

void Vec_InsertRangeRefCountedB(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68788;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = RefArray_CopyRetain(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_00925870(uVar3,param_2,&param_3);
      RefArray_CopyRetain(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        Array_ReleaseRangeRefs(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        Thunk_FUN_009242f0(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00925870(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        RefStrArray_CopyRange(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = Thunk_FUN_009242f0(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Fill3WithScalar(param_1,iVar2,iVar1);
        RefStrArray_CopyRange(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 00926726  Catch_All@00926726

void Catch_All_00926726(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Wrap_Forward009248f0(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 009267ae  Catch_All@009267ae

void Catch_All_009267ae(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  Wrap_Forward009248f0
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00926850  sr::HUDBuy::vf01

void sr::HUDBuy::vf01(int **param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int **ppiVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  int *piStack_57c;
  int *piStack_578;
  int *piStack_574;
  uint *puStack_570;
  int aiStack_56c [3];
  undefined4 uStack_560;
  int aiStack_55c [3];
  undefined4 uStack_550;
  int aiStack_54c [3];
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  undefined4 uStack_530;
  int iStack_52c;
  undefined4 uStack_528;
  int iStack_524;
  undefined4 uStack_520;
  int iStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined4 uStack_508;
  int **ppiStack_504;
  int iStack_500;
  int iStack_4fc;
  int *piStack_4f8;
  int *piStack_4f4;
  undefined4 uStack_4f0;
  int iStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int aiStack_4dc [3];
  undefined4 uStack_4d0;
  int aiStack_4cc [3];
  undefined4 uStack_4c0;
  int iStack_4bc;
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  int **ppiStack_4a4;
  int iStack_4a0;
  int iStack_49c;
  int ***pppiStack_498;
  int ***pppiStack_494;
  undefined4 uStack_490;
  int iStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  undefined4 uStack_480;
  int **ppiStack_47c;
  int iStack_478;
  int **ppiStack_474;
  int **ppiStack_470;
  int **ppiStack_46c;
  int **ppiStack_468;
  int **ppiStack_464;
  int **ppiStack_460;
  int **ppiStack_45c;
  int *piStack_458;
  int *piStack_454;
  int *piStack_450;
  int *piStack_44c;
  uint *puStack_448;
  int *piStack_444;
  undefined4 uStack_440;
  int aiStack_43c [3];
  undefined4 uStack_430;
  int aiStack_42c [3];
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  int iStack_414;
  undefined4 uStack_410;
  int iStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  int iStack_3ec;
  undefined4 uStack_3e8;
  int iStack_3e4;
  undefined4 uStack_3e0;
  int **ppiStack_3dc;
  int iStack_3d8;
  int iStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  undefined4 uStack_3c0;
  int iStack_3bc;
  undefined4 uStack_3b8;
  int aiStack_3b4 [3];
  undefined4 uStack_3a8;
  int aiStack_3a4 [3];
  undefined4 uStack_398;
  int iStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  int **ppiStack_374;
  int iStack_370;
  int iStack_36c;
  int ***pppiStack_368;
  int ***pppiStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  int **ppiStack_34c;
  int iStack_348;
  int **ppiStack_344;
  int **ppiStack_340;
  int **ppiStack_33c;
  int **ppiStack_338;
  int **ppiStack_334;
  int **ppiStack_330;
  int **ppiStack_32c;
  int *piStack_328;
  int *piStack_324;
  int *piStack_320;
  int *piStack_31c;
  uint *puStack_318;
  int *piStack_314;
  undefined4 uStack_310;
  int aiStack_30c [3];
  undefined4 uStack_300;
  int aiStack_2fc [3];
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  int **ppiStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int aiStack_284 [3];
  undefined4 uStack_278;
  int aiStack_274 [3];
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int **ppiStack_244;
  int iStack_240;
  int iStack_23c;
  int *piStack_238;
  int ***pppiStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  int aiStack_21c [2];
  int **ppiStack_214;
  uint *puStack_210;
  int **ppiStack_20c;
  int **ppiStack_208;
  int **ppiStack_204;
  int *piStack_200;
  int **ppiStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int aiStack_1e4 [5];
  undefined4 uStack_1d0;
  int aiStack_1cc [3];
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int **ppiStack_fc;
  int iStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int ***pppiStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int **ppiStack_dc;
  int iStack_d8;
  int iStack_d4;
  int **ppiStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int **ppiStack_c4;
  int iStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  uint *puStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int aiStack_a4 [3];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int aiStack_8c [3];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int **ppiStack_74;
  int iStack_70;
  int **ppiStack_6c;
  int iStack_68;
  int **ppiStack_64;
  int iStack_60;
  int **ppiStack_5c;
  int iStack_58;
  int **ppiStack_54;
  int iStack_50;
  int **ppiStack_4c;
  int *piStack_48;
  int **ppiStack_44;
  int iStack_40;
  int **ppiStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int aiStack_2c [3];
  int **ppiStack_20;
  int iStack_1c;
  int iStack_18;
  
  iStack_18 = param_3;
  iStack_1c = DAT_0195a1d8;
  ppiStack_20 = (int **)param_2;
  aiStack_2c[2] = 0x926870;
  iStack_1c = FUN_0048dec0();
  ppiStack_20 = param_1;
  aiStack_2c[2] = 0x92687d;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_18 = 4;
    iStack_1c = in_ECX + 0x210;
    ppiStack_20 = (int **)0x926899;
    (*(code *)(*param_1)[6])();
    ppiStack_20 = (int **)0x4;
    aiStack_2c[2] = in_ECX + 0x1fc;
    aiStack_2c[1] = 0x9268ab;
    (*(code *)(*param_1)[6])();
    aiStack_2c[1] = 4;
    aiStack_2c[0] = in_ECX + 0x200;
    uStack_30 = 0x9268bd;
    (*(code *)(*param_1)[6])();
    uStack_30 = 4;
    iStack_34 = in_ECX + 0x204;
    iStack_38 = 0x9268cf;
    (*(code *)(*param_1)[6])();
    if (0x5fffff < (*param_2 & 0xfff00000)) {
      iStack_38 = 4;
      ppiStack_3c = (int **)(in_ECX + 0x208);
      iStack_40 = 0x9268f0;
      (*(code *)(*param_1)[6])();
      iStack_40 = 4;
      ppiStack_44 = (int **)(in_ECX + 0x20c);
      piStack_48 = (int *)0x926902;
      (*(code *)(*param_1)[6])();
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      iStack_38 = 1;
      ppiStack_3c = (int **)(in_ECX + 0xb3);
      iStack_40 = 0x926923;
      (*(code *)(*param_1)[6])();
    }
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      iStack_38 = 4;
      ppiStack_3c = (int **)(in_ECX + 0xb4);
      iStack_40 = 0x926944;
      (*(code *)(*param_1)[6])();
      iStack_40 = 4;
      ppiStack_44 = (int **)(in_ECX + 0xb8);
      piStack_48 = (int *)0x926956;
      (*(code *)(*param_1)[6])();
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      iStack_38 = in_ECX + 0xbc;
      ppiStack_3c = param_1;
      iStack_40 = 0x926972;
      Stream_ReadWString();
      iStack_40 = in_ECX + 0xc0;
      ppiStack_44 = param_1;
      piStack_48 = (int *)0x92697f;
      Stream_ReadWString();
      piStack_48 = (int *)(in_ECX + 0xc4);
      ppiStack_4c = param_1;
      iStack_50 = 0x92698c;
      Stream_ReadWString();
      iStack_50 = in_ECX + 200;
      ppiStack_54 = param_1;
      iStack_58 = 0x926999;
      Stream_ReadWString();
      iStack_58 = in_ECX + 0xcc;
      ppiStack_5c = param_1;
      iStack_60 = 0x9269a6;
      Stream_ReadWString();
      iStack_60 = in_ECX + 0xd0;
      ppiStack_64 = param_1;
      iStack_68 = 0x9269b3;
      Stream_ReadWString();
      iStack_68 = in_ECX + 0xd4;
      ppiStack_6c = param_1;
      iStack_70 = 0x9269c0;
      Stream_ReadWString();
      iStack_70 = in_ECX + 0xd8;
      ppiStack_74 = param_1;
      uStack_78 = 0x9269cd;
      Stream_ReadWString();
    }
    iStack_38 = 8;
    ppiStack_3c = (int **)(in_ECX + 0x214);
    iStack_40 = 0x9269e2;
    (*(code *)(*param_1)[6])();
    iStack_40 = 4;
    ppiStack_44 = (int **)&iStack_1c;
    piStack_48 = (int *)0x9269f2;
    (*(code *)(*param_1)[6])();
    piStack_48 = (int *)aiStack_2c[2];
    ppiStack_4c = (int **)0x926a04;
    Vector_Reserve4();
    iStack_34 = 0;
    if (0 < aiStack_2c[2]) {
      do {
        piStack_48 = (int *)DAT_01957920;
        ppiStack_4c = (int **)0x4;
        iStack_50 = param_3;
        ppiStack_54 = param_1;
        iStack_58 = 0x926a23;
        aiStack_2c[0] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x220);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x228) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x224) - iVar4 >> 2))) {
          iStack_50 = *(undefined4 *)(in_ECX + 0x224);
          piStack_48 = aiStack_2c;
          ppiStack_4c = (int **)0x1;
          ppiStack_54 = (int **)0x926a70;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x224);
          *piVar1 = aiStack_2c[0];
          *(int **)(in_ECX + 0x224) = piVar1 + 1;
        }
        iStack_34 = iStack_34 + 1;
      } while (iStack_34 < aiStack_2c[2]);
    }
    piStack_48 = (int *)0x8;
    ppiStack_4c = (int **)(in_ECX + 0x234);
    iStack_50 = 0x926a93;
    (*(code *)(*param_1)[6])();
    iStack_50 = 4;
    ppiStack_54 = (int **)(in_ECX + 0x23c);
    iStack_58 = 0x926aa5;
    (*(code *)(*param_1)[6])();
    iStack_58 = 4;
    ppiStack_5c = (int **)(in_ECX + 0x240);
    iStack_60 = 0x926ab7;
    (*(code *)(*param_1)[6])();
    iStack_60 = 8;
    ppiStack_64 = (int **)(in_ECX + 0x244);
    iStack_68 = 0x926ac9;
    (*(code *)(*param_1)[6])();
    iStack_68 = 4;
    ppiStack_6c = (int **)(in_ECX + 0x24c);
    iStack_70 = 0x926adb;
    (*(code *)(*param_1)[6])();
    iStack_70 = 4;
    ppiStack_74 = (int **)(in_ECX + 0x250);
    uStack_78 = 0x926aed;
    (*(code *)(*param_1)[6])();
    uStack_78 = 8;
    iStack_7c = in_ECX + 0x26c;
    uStack_80 = 0x926aff;
    (*(code *)(*param_1)[6])();
    uStack_80 = 4;
    aiStack_8c[2] = in_ECX + 0x274;
    aiStack_8c[1] = 0x926b11;
    (*(code *)(*param_1)[6])();
    aiStack_8c[1] = 4;
    aiStack_8c[0] = in_ECX + 0x278;
    uStack_90 = 0x926b23;
    (*(code *)(*param_1)[6])();
    uStack_90 = 4;
    iStack_94 = in_ECX + 0x27c;
    uStack_98 = 0x926b35;
    (*(code *)(*param_1)[6])();
    uStack_98 = 8;
    aiStack_a4[2] = in_ECX + 0x280;
    aiStack_a4[1] = 0x926b47;
    (*(code *)(*param_1)[6])();
    aiStack_a4[1] = 8;
    aiStack_a4[0] = in_ECX + 0x2a8;
    uStack_a8 = 0x926b59;
    (*(code *)(*param_1)[6])();
    uStack_a8 = 8;
    iStack_ac = in_ECX + 0x2b0;
    puStack_b0 = (uint *)0x926b6b;
    (*(code *)(*param_1)[6])();
    puStack_b0 = (uint *)0x4;
    piStack_b4 = aiStack_8c;
    piStack_b8 = (int *)0x926b7b;
    (*(code *)(*param_1)[6])();
    piStack_b8 = (int *)iStack_94;
    iStack_bc = 0x926b8d;
    Vector_Reserve4();
    aiStack_a4[0] = 0;
    if (0 < iStack_94) {
      do {
        piStack_b8 = (int *)DAT_01957920;
        iStack_bc = 4;
        iStack_c0 = param_3;
        ppiStack_c4 = param_1;
        uStack_c8 = 0x926bb0;
        aiStack_a4[2] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 600);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x260) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x25c) - iVar4 >> 2))) {
          iStack_c0 = *(undefined4 *)(in_ECX + 0x25c);
          piStack_b8 = aiStack_a4 + 2;
          iStack_bc = 1;
          ppiStack_c4 = (int **)0x926bfd;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x25c);
          *piVar1 = aiStack_a4[2];
          *(int **)(in_ECX + 0x25c) = piVar1 + 1;
        }
        aiStack_a4[0] = aiStack_a4[0] + 1;
      } while (aiStack_a4[0] < iStack_94);
    }
    piStack_b8 = (int *)0x4;
    iStack_bc = in_ECX + 0x288;
    iStack_c0 = 0x926c20;
    (*(code *)(*param_1)[6])();
    iStack_c0 = 4;
    ppiStack_c4 = (int **)(in_ECX + 0x28c);
    uStack_c8 = 0x926c32;
    (*(code *)(*param_1)[6])();
    uStack_c8 = 4;
    piStack_cc = aiStack_a4;
    ppiStack_d0 = (int **)0x926c42;
    (*(code *)(*param_1)[6])();
    ppiStack_d0 = (int **)iStack_ac;
    iStack_d4 = 0x926c54;
    Vector_Reserve4();
    iStack_bc = 0;
    if (0 < iStack_ac) {
      do {
        ppiStack_d0 = (int **)DAT_01957920;
        iStack_d4 = 4;
        iStack_d8 = param_3;
        ppiStack_dc = param_1;
        uStack_e0 = 0x926c73;
        piStack_b4 = (int *)Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x294);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x29c) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x298) - iVar4 >> 2))) {
          iStack_d8 = *(undefined4 *)(in_ECX + 0x298);
          ppiStack_d0 = &piStack_b4;
          iStack_d4 = 1;
          ppiStack_dc = (int **)0x926cc0;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x298);
          *piVar1 = (int)piStack_b4;
          *(int **)(in_ECX + 0x298) = piVar1 + 1;
        }
        iStack_bc = iStack_bc + 1;
      } while (iStack_bc < iStack_ac);
    }
    puVar3 = puStack_b0;
    if (0x6fffff < (*puStack_b0 & 0xfff00000)) {
      ppiStack_d0 = (int **)0x8;
      iStack_d4 = in_ECX + 0x2b8;
      iStack_d8 = 0x926cf8;
      (*(code *)(*param_1)[6])();
      iStack_d8 = 4;
      ppiStack_dc = (int **)(in_ECX + 0x2c0);
      uStack_e0 = 0x926d0a;
      (*(code *)(*param_1)[6])();
      uStack_e0 = 4;
      iStack_e4 = in_ECX + 0x2c4;
      uStack_e8 = 0x926d1c;
      (*(code *)(*param_1)[6])();
      uStack_e8 = 8;
      pppiStack_ec = (int ***)(in_ECX + 0x2c8);
      piStack_f0 = (int *)0x926d2e;
      (*(code *)(*param_1)[6])();
      piStack_f0 = (int *)0x4;
      iStack_f4 = in_ECX + 0x2d0;
      iStack_f8 = 0x926d40;
      (*(code *)(*param_1)[6])();
      iStack_f8 = 4;
      ppiStack_fc = (int **)(in_ECX + 0x2d4);
      uStack_100 = 0x926d52;
      (*(code *)(*param_1)[6])();
    }
    ppiStack_d0 = (int **)0x8;
    iStack_d4 = in_ECX + 0x2d8;
    iStack_d8 = 0x926d64;
    (*(code *)(*param_1)[6])();
    iStack_d8 = 4;
    ppiStack_dc = (int **)(in_ECX + 0x2e0);
    uStack_e0 = 0x926d76;
    (*(code *)(*param_1)[6])();
    uStack_e0 = 4;
    iStack_e4 = in_ECX + 0x2e4;
    uStack_e8 = 0x926d88;
    (*(code *)(*param_1)[6])();
    if (0x3fffff < (*puVar3 & 0xfff00000)) {
      uStack_e8 = 8;
      pppiStack_ec = (int ***)(in_ECX + 0x300);
      piStack_f0 = (int *)0x926dad;
      (*(code *)(*param_1)[6])();
      piStack_f0 = (int *)0x4;
      iStack_f4 = in_ECX + 0x308;
      iStack_f8 = 0x926dbf;
      (*(code *)(*param_1)[6])();
      iStack_f8 = 4;
      ppiStack_fc = (int **)(in_ECX + 0x30c);
      uStack_100 = 0x926dd1;
      (*(code *)(*param_1)[6])();
      uStack_100 = 8;
      iStack_104 = in_ECX + 0x310;
      uStack_108 = 0x926de3;
      (*(code *)(*param_1)[6])();
      uStack_108 = 4;
      iStack_10c = in_ECX + 0x318;
      uStack_110 = 0x926df5;
      (*(code *)(*param_1)[6])();
      uStack_110 = 4;
      iStack_114 = in_ECX + 0x31c;
      uStack_118 = 0x926e07;
      (*(code *)(*param_1)[6])();
      uStack_118 = 8;
      iStack_11c = in_ECX + 800;
      uStack_120 = 0x926e19;
      (*(code *)(*param_1)[6])();
      uStack_120 = 4;
      iStack_124 = in_ECX + 0x328;
      uStack_128 = 0x926e2b;
      (*(code *)(*param_1)[6])();
      uStack_128 = 4;
      iStack_12c = in_ECX + 0x32c;
      uStack_130 = 0x926e3d;
      (*(code *)(*param_1)[6])();
      uStack_130 = 8;
      iStack_134 = in_ECX + 0x330;
      uStack_138 = 0x926e4f;
      (*(code *)(*param_1)[6])();
      uStack_138 = 4;
      iStack_13c = in_ECX + 0x338;
      uStack_140 = 0x926e61;
      (*(code *)(*param_1)[6])();
      uStack_140 = 4;
      iStack_144 = in_ECX + 0x33c;
      uStack_148 = 0x926e73;
      (*(code *)(*param_1)[6])();
      uStack_148 = 8;
      iStack_14c = in_ECX + 0x340;
      uStack_150 = 0x926e85;
      (*(code *)(*param_1)[6])();
      uStack_150 = 4;
      iStack_154 = in_ECX + 0x348;
      uStack_158 = 0x926e97;
      (*(code *)(*param_1)[6])();
      uStack_158 = 4;
      iStack_15c = in_ECX + 0x34c;
      uStack_160 = 0x926ea9;
      (*(code *)(*param_1)[6])();
      uStack_160 = 8;
      iStack_164 = in_ECX + 0x350;
      uStack_168 = 0x926ebb;
      (*(code *)(*param_1)[6])();
      uStack_168 = 4;
      iStack_16c = in_ECX + 0x358;
      uStack_170 = 0x926ecd;
      (*(code *)(*param_1)[6])();
      uStack_170 = 4;
      iStack_174 = in_ECX + 0x35c;
      uStack_178 = 0x926edf;
      (*(code *)(*param_1)[6])();
    }
    if (0x4fffff < (*puVar3 & 0xfff00000)) {
      uStack_e8 = 8;
      pppiStack_ec = (int ***)(in_ECX + 0x360);
      piStack_f0 = (int *)0x926f00;
      (*(code *)(*param_1)[6])();
      piStack_f0 = (int *)0x8;
      iStack_f4 = in_ECX + 0x368;
      iStack_f8 = 0x926f12;
      (*(code *)(*param_1)[6])();
      iStack_f8 = 8;
      ppiStack_fc = (int **)(in_ECX + 0x370);
      uStack_100 = 0x926f24;
      (*(code *)(*param_1)[6])();
      uStack_100 = 8;
      iStack_104 = in_ECX + 0x378;
      uStack_108 = 0x926f36;
      (*(code *)(*param_1)[6])();
      uStack_108 = 8;
      iStack_10c = in_ECX + 0x380;
      uStack_110 = 0x926f48;
      (*(code *)(*param_1)[6])();
      uStack_110 = 8;
      iStack_114 = in_ECX + 0x388;
      uStack_118 = 0x926f5a;
      (*(code *)(*param_1)[6])();
    }
    uStack_e8 = 4;
    pppiStack_ec = &ppiStack_c4;
    piStack_f0 = (int *)0x926f6a;
    (*(code *)(*param_1)[6])();
    piStack_f0 = piStack_cc;
    iStack_f4 = 0x926f7c;
    Vector_Reserve4();
    ppiStack_dc = (int **)0x0;
    if (0 < (int)piStack_cc) {
      do {
        piStack_f0 = (int *)DAT_01957920;
        iStack_f4 = 4;
        iStack_f8 = param_3;
        ppiStack_fc = param_1;
        uStack_100 = 0x926fa0;
        iStack_d4 = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x2ec);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x2f4) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x2f0) - iVar4 >> 2))) {
          iStack_f8 = *(undefined4 *)(in_ECX + 0x2f0);
          piStack_f0 = &iStack_d4;
          iStack_f4 = 1;
          ppiStack_fc = (int **)0x926fed;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x2f0);
          *piVar1 = iStack_d4;
          *(int **)(in_ECX + 0x2f0) = piVar1 + 1;
        }
        ppiStack_dc = (int **)((int)ppiStack_dc + 1);
      } while ((int)ppiStack_dc < (int)piStack_cc);
    }
    piStack_f0 = (int *)0x4;
    iStack_f4 = in_ECX + 0x390;
    iStack_f8 = 0x927010;
    (*(code *)(*param_1)[6])();
    iStack_f8 = 4;
    ppiStack_fc = (int **)(in_ECX + 0x394);
    uStack_100 = 0x927022;
    (*(code *)(*param_1)[6])();
    uStack_100 = 4;
    iStack_104 = in_ECX + 0x398;
    uStack_108 = 0x927034;
    (*(code *)(*param_1)[6])();
    uStack_108 = 4;
    iStack_10c = in_ECX + 0x39c;
    uStack_110 = 0x927046;
    (*(code *)(*param_1)[6])();
    uStack_110 = 4;
    iStack_114 = in_ECX + 0x3a0;
    uStack_118 = 0x927058;
    (*(code *)(*param_1)[6])();
    uStack_118 = 4;
    iStack_11c = in_ECX + 0x3a4;
    uStack_120 = 0x92706a;
    (*(code *)(*param_1)[6])();
    uStack_120 = 4;
    iStack_124 = in_ECX + 0x3a8;
    uStack_128 = 0x92707c;
    (*(code *)(*param_1)[6])();
    uStack_128 = 4;
    iStack_12c = in_ECX + 0x3ac;
    uStack_130 = 0x92708e;
    (*(code *)(*param_1)[6])();
    uStack_130 = 4;
    iStack_134 = in_ECX + 0x3b0;
    uStack_138 = 0x9270a0;
    (*(code *)(*param_1)[6])();
    uStack_138 = 8;
    iStack_13c = in_ECX + 0x3b4;
    uStack_140 = 0x9270b2;
    (*(code *)(*param_1)[6])();
    uStack_140 = 4;
    iStack_144 = in_ECX + 0x3bc;
    uStack_148 = 0x9270c4;
    (*(code *)(*param_1)[6])();
    uStack_148 = 4;
    iStack_14c = in_ECX + 0x3c0;
    uStack_150 = 0x9270d6;
    (*(code *)(*param_1)[6])();
    uStack_150 = 8;
    iStack_154 = in_ECX + 0x3c4;
    uStack_158 = 0x9270e8;
    (*(code *)(*param_1)[6])();
    uStack_158 = 4;
    iStack_15c = in_ECX + 0x3cc;
    uStack_160 = 0x9270fa;
    (*(code *)(*param_1)[6])();
    uStack_160 = 4;
    iStack_164 = in_ECX + 0x3d0;
    uStack_168 = 0x92710c;
    (*(code *)(*param_1)[6])();
    uStack_168 = 8;
    iStack_16c = in_ECX + 0x3d4;
    uStack_170 = 0x92711e;
    (*(code *)(*param_1)[6])();
    uStack_170 = 4;
    iStack_174 = in_ECX + 0x3dc;
    uStack_178 = 0x927130;
    (*(code *)(*param_1)[6])();
    uStack_178 = 4;
    iStack_17c = in_ECX + 0x3e0;
    uStack_180 = 0x927142;
    (*(code *)(*param_1)[6])();
    uStack_180 = 8;
    iStack_184 = in_ECX + 0x3e4;
    uStack_188 = 0x927154;
    (*(code *)(*param_1)[6])();
    uStack_188 = 4;
    iStack_18c = in_ECX + 0x3ec;
    uStack_190 = 0x927166;
    (*(code *)(*param_1)[6])();
    uStack_190 = 4;
    iStack_194 = in_ECX + 0x3f0;
    uStack_198 = 0x927178;
    (*(code *)(*param_1)[6])();
    uStack_198 = 8;
    iStack_19c = in_ECX + 0x3f4;
    uStack_1a0 = 0x92718a;
    (*(code *)(*param_1)[6])();
    uStack_1a0 = 4;
    iStack_1a4 = in_ECX + 0x3fc;
    uStack_1a8 = 0x92719c;
    (*(code *)(*param_1)[6])();
    uStack_1a8 = 4;
    iStack_1ac = in_ECX + 0x400;
    uStack_1b0 = 0x9271ae;
    (*(code *)(*param_1)[6])();
    uStack_1b0 = 4;
    iStack_1b4 = in_ECX + 0x404;
    uStack_1b8 = 0x9271c0;
    (*(code *)(*param_1)[6])();
    uStack_1b8 = 8;
    iStack_1bc = in_ECX + 0x408;
    uStack_1c0 = 0x9271d2;
    (*(code *)(*param_1)[6])();
    uStack_1c0 = 8;
    aiStack_1cc[2] = in_ECX + 0x410;
    aiStack_1cc[1] = 0x9271e4;
    (*(code *)(*param_1)[6])();
    aiStack_1cc[1] = 8;
    aiStack_1cc[0] = in_ECX + 0x418;
    uStack_1d0 = 0x9271f6;
    (*(code *)(*param_1)[6])();
    uStack_1d0 = 8;
    aiStack_1e4[4] = in_ECX + 0x420;
    aiStack_1e4[3] = 0x927208;
    (*(code *)(*param_1)[6])();
    aiStack_1e4[3] = 8;
    aiStack_1e4[2] = in_ECX + 0x428;
    aiStack_1e4[1] = 0x92721a;
    (*(code *)(*param_1)[6])();
    aiStack_1e4[1] = 8;
    aiStack_1e4[0] = in_ECX + 0x430;
    uStack_1e8 = 0x92722c;
    (*(code *)(*param_1)[6])();
    uStack_1e8 = 4;
    piStack_1ec = aiStack_1cc + 2;
    piStack_1f0 = (int *)0x92723c;
    (*(code *)(*param_1)[6])();
    piStack_1f0 = (int *)aiStack_1cc[0];
    piStack_1f4 = (int *)0x92724e;
    Vector_Reserve4();
    aiStack_1e4[2] = 0;
    if (0 < aiStack_1cc[0]) {
      do {
        piStack_1f0 = (int *)DAT_01957920;
        piStack_1f4 = (int *)0x4;
        piStack_1f8 = (int *)param_3;
        ppiStack_1fc = param_1;
        piStack_200 = (int *)0x927270;
        aiStack_1e4[4] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x43c);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x444) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x440) - iVar4 >> 2))) {
          piStack_1f8 = *(int **)(in_ECX + 0x440);
          piStack_1f0 = aiStack_1e4 + 4;
          piStack_1f4 = (int *)0x1;
          ppiStack_1fc = (int **)0x9272bd;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x440);
          *piVar1 = aiStack_1e4[4];
          *(int **)(in_ECX + 0x440) = piVar1 + 1;
        }
        aiStack_1e4[2] = aiStack_1e4[2] + 1;
      } while (aiStack_1e4[2] < aiStack_1cc[0]);
    }
    piStack_1f0 = (int *)0x4;
    piStack_1f4 = aiStack_1cc;
    piStack_1f8 = (int *)0x9272de;
    (*(code *)(*param_1)[6])();
    piStack_1f8 = (int *)aiStack_1e4[4];
    ppiStack_1fc = (int **)0x9272f0;
    Vector_Reserve4();
    aiStack_1e4[0] = 0;
    if (0 < aiStack_1e4[4]) {
      do {
        piStack_1f8 = (int *)DAT_01957920;
        ppiStack_1fc = (int **)0x4;
        piStack_200 = (int *)param_3;
        ppiStack_204 = param_1;
        ppiStack_208 = (int **)0x927310;
        aiStack_1e4[2] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x454);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x45c) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x458) - iVar4 >> 2))) {
          piStack_200 = *(int **)(in_ECX + 0x458);
          piStack_1f8 = aiStack_1e4 + 2;
          ppiStack_1fc = (int **)0x1;
          ppiStack_204 = (int **)0x92735d;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x458);
          *piVar1 = aiStack_1e4[2];
          *(int **)(in_ECX + 0x458) = piVar1 + 1;
        }
        aiStack_1e4[0] = aiStack_1e4[0] + 1;
      } while (aiStack_1e4[0] < aiStack_1e4[4]);
    }
    piStack_1f8 = (int *)0x4;
    ppiStack_1fc = (int **)(aiStack_1e4 + 4);
    piStack_200 = (int *)0x92737e;
    (*(code *)(*param_1)[6])();
    piStack_200 = (int *)aiStack_1e4[2];
    ppiStack_204 = (int **)0x927390;
    Vector_Reserve4();
    piStack_1ec = (int *)0x0;
    if (0 < aiStack_1e4[2]) {
      do {
        piStack_200 = (int *)DAT_01957920;
        ppiStack_204 = (int **)0x4;
        ppiStack_208 = (int **)param_3;
        ppiStack_20c = param_1;
        puStack_210 = (uint *)0x9273b0;
        aiStack_1e4[0] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x46c);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x474) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x470) - iVar4 >> 2))) {
          ppiStack_208 = *(int ***)(in_ECX + 0x470);
          piStack_200 = aiStack_1e4;
          ppiStack_204 = (int **)0x1;
          ppiStack_20c = (int **)0x9273fd;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x470);
          *piVar1 = aiStack_1e4[0];
          *(int **)(in_ECX + 0x470) = piVar1 + 1;
        }
        piStack_1ec = (int *)((int)piStack_1ec + 1);
      } while ((int)piStack_1ec < aiStack_1e4[2]);
    }
    piStack_200 = (int *)0x4;
    ppiStack_204 = (int **)(aiStack_1e4 + 2);
    ppiStack_208 = (int **)0x92741e;
    (*(code *)(*param_1)[6])();
    ppiStack_208 = (int **)aiStack_1e4[0];
    ppiStack_20c = (int **)0x927430;
    Vector_Reserve4();
    piStack_1f4 = (int *)0x0;
    if (0 < aiStack_1e4[0]) {
      do {
        ppiStack_208 = (int **)DAT_01957920;
        ppiStack_20c = (int **)0x4;
        puStack_210 = (uint *)param_3;
        ppiStack_214 = param_1;
        aiStack_21c[1] = 0x927450;
        piStack_1ec = (int *)Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x484);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x48c) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x488) - iVar4 >> 2))) {
          puStack_210 = *(uint **)(in_ECX + 0x488);
          ppiStack_208 = &piStack_1ec;
          ppiStack_20c = (int **)0x1;
          ppiStack_214 = (int **)0x92749d;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x488);
          *piVar1 = (int)piStack_1ec;
          *(int **)(in_ECX + 0x488) = piVar1 + 1;
        }
        piStack_1f4 = (int *)((int)piStack_1f4 + 1);
      } while ((int)piStack_1f4 < aiStack_1e4[0]);
    }
    ppiStack_208 = (int **)0x8;
    ppiStack_20c = (int **)(in_ECX + 0x498);
    puStack_210 = (uint *)0x9274c0;
    (*(code *)(*param_1)[6])();
    puStack_210 = (uint *)0x8;
    ppiStack_214 = (int **)(in_ECX + 0x4a0);
    aiStack_21c[1] = 0x9274d2;
    (*(code *)(*param_1)[6])();
    aiStack_21c[1] = 8;
    aiStack_21c[0] = in_ECX + 0x4a8;
    uStack_220 = 0x9274e4;
    (*(code *)(*param_1)[6])();
    uStack_220 = 4;
    iStack_224 = in_ECX + 0x4b0;
    uStack_228 = 0x9274f6;
    (*(code *)(*param_1)[6])();
    uStack_228 = 4;
    iStack_22c = in_ECX + 0x4b4;
    uStack_230 = 0x927508;
    (*(code *)(*param_1)[6])();
    puVar3 = puStack_210;
    if (0x3fffff < (*puStack_210 & 0xfff00000)) {
      uStack_230 = 8;
      pppiStack_234 = (int ***)(in_ECX + 0x4d0);
      piStack_238 = (int *)0x927531;
      (*(code *)(*param_1)[6])();
      piStack_238 = (int *)0x4;
      iStack_23c = in_ECX + 0x4d8;
      iStack_240 = 0x927543;
      (*(code *)(*param_1)[6])();
      iStack_240 = 4;
      ppiStack_244 = (int **)(in_ECX + 0x4dc);
      uStack_248 = 0x927555;
      (*(code *)(*param_1)[6])();
      uStack_248 = 8;
      iStack_24c = in_ECX + 0x4e0;
      uStack_250 = 0x927567;
      (*(code *)(*param_1)[6])();
      uStack_250 = 4;
      iStack_254 = in_ECX + 0x4e8;
      uStack_258 = 0x927579;
      (*(code *)(*param_1)[6])();
      uStack_258 = 4;
      iStack_25c = in_ECX + 0x4ec;
      uStack_260 = 0x92758b;
      (*(code *)(*param_1)[6])();
      uStack_260 = 8;
      iStack_264 = in_ECX + 0x4f0;
      uStack_268 = 0x92759d;
      (*(code *)(*param_1)[6])();
      uStack_268 = 4;
      aiStack_274[2] = in_ECX + 0x4f8;
      aiStack_274[1] = 0x9275af;
      (*(code *)(*param_1)[6])();
      aiStack_274[1] = 4;
      aiStack_274[0] = in_ECX + 0x4fc;
      uStack_278 = 0x9275c1;
      (*(code *)(*param_1)[6])();
      uStack_278 = 8;
      aiStack_284[2] = in_ECX + 0x500;
      aiStack_284[1] = 0x9275d3;
      (*(code *)(*param_1)[6])();
      aiStack_284[1] = 4;
      aiStack_284[0] = in_ECX + 0x508;
      uStack_288 = 0x9275e5;
      (*(code *)(*param_1)[6])();
      uStack_288 = 4;
      iStack_28c = in_ECX + 0x50c;
      uStack_290 = 0x9275f7;
      (*(code *)(*param_1)[6])();
      uStack_290 = 8;
      iStack_294 = in_ECX + 0x510;
      uStack_298 = 0x927609;
      (*(code *)(*param_1)[6])();
      uStack_298 = 4;
      piStack_29c = (int *)(in_ECX + 0x518);
      piStack_2a0 = (int *)0x92761b;
      (*(code *)(*param_1)[6])();
      piStack_2a0 = (int *)0x4;
      iStack_2a4 = in_ECX + 0x51c;
      iStack_2a8 = 0x92762d;
      (*(code *)(*param_1)[6])();
      iStack_2a8 = 8;
      ppiStack_2ac = (int **)(in_ECX + 0x520);
      uStack_2b0 = 0x92763f;
      (*(code *)(*param_1)[6])();
      uStack_2b0 = 4;
      iStack_2b4 = in_ECX + 0x528;
      uStack_2b8 = 0x927651;
      (*(code *)(*param_1)[6])();
      uStack_2b8 = 4;
      iStack_2bc = in_ECX + 0x52c;
      uStack_2c0 = 0x927663;
      (*(code *)(*param_1)[6])();
    }
    if (0x4fffff < (*puVar3 & 0xfff00000)) {
      uStack_230 = 8;
      pppiStack_234 = (int ***)(in_ECX + 0x530);
      piStack_238 = (int *)0x927684;
      (*(code *)(*param_1)[6])();
      piStack_238 = (int *)0x8;
      iStack_23c = in_ECX + 0x538;
      iStack_240 = 0x927696;
      (*(code *)(*param_1)[6])();
      iStack_240 = 8;
      ppiStack_244 = (int **)(in_ECX + 0x540);
      uStack_248 = 0x9276a8;
      (*(code *)(*param_1)[6])();
      uStack_248 = 8;
      iStack_24c = in_ECX + 0x548;
      uStack_250 = 0x9276ba;
      (*(code *)(*param_1)[6])();
    }
    uStack_230 = 4;
    pppiStack_234 = &ppiStack_20c;
    piStack_238 = (int *)0x9276ca;
    (*(code *)(*param_1)[6])();
    piStack_238 = (int *)ppiStack_214;
    iStack_23c = 0x9276dc;
    Vector_Reserve4();
    iStack_224 = 0;
    if (0 < (int)ppiStack_214) {
      do {
        piStack_238 = (int *)DAT_01957920;
        iStack_23c = 4;
        iStack_240 = param_3;
        ppiStack_244 = param_1;
        uStack_248 = 0x927700;
        aiStack_21c[0] = Serial_CreateObjectFromClass();
        iVar4 = *(int *)(in_ECX + 0x4bc);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x4c4) - iVar4 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x4c0) - iVar4 >> 2))) {
          iStack_240 = *(undefined4 *)(in_ECX + 0x4c0);
          piStack_238 = aiStack_21c;
          iStack_23c = 1;
          ppiStack_244 = (int **)0x92774d;
          Vector_InsertCopies4();
        }
        else {
          piVar1 = *(int **)(in_ECX + 0x4c0);
          *piVar1 = aiStack_21c[0];
          *(int **)(in_ECX + 0x4c0) = piVar1 + 1;
        }
        iStack_224 = iStack_224 + 1;
      } while (iStack_224 < (int)ppiStack_214);
    }
    piStack_238 = (int *)0x4;
    iStack_23c = in_ECX + 0x550;
    iStack_240 = 0x927770;
    (*(code *)(*param_1)[6])();
    iStack_240 = 4;
    ppiStack_244 = (int **)(in_ECX + 0x554);
    uStack_248 = 0x927782;
    (*(code *)(*param_1)[6])();
    uStack_248 = 4;
    iStack_24c = in_ECX + 0x558;
    uStack_250 = 0x927794;
    (*(code *)(*param_1)[6])();
    uStack_250 = 8;
    iStack_254 = in_ECX + 0x55c;
    uStack_258 = 0x9277a6;
    (*(code *)(*param_1)[6])();
    uStack_258 = 8;
    iStack_25c = in_ECX + 0x564;
    uStack_260 = 0x9277b8;
    (*(code *)(*param_1)[6])();
    uStack_260 = 4;
    iStack_264 = in_ECX + 0x56c;
    uStack_268 = 0x9277ca;
    (*(code *)(*param_1)[6])();
    uStack_268 = 4;
    aiStack_274[2] = in_ECX + 0x570;
    aiStack_274[1] = 0x9277dc;
    (*(code *)(*param_1)[6])();
    aiStack_274[1] = 8;
    aiStack_274[0] = in_ECX + 0x574;
    uStack_278 = 0x9277ee;
    (*(code *)(*param_1)[6])();
    uStack_278 = 8;
    aiStack_284[2] = in_ECX + 0x57c;
    aiStack_284[1] = 0x927800;
    (*(code *)(*param_1)[6])();
    aiStack_284[1] = 8;
    aiStack_284[0] = in_ECX + 0x584;
    uStack_288 = 0x927812;
    (*(code *)(*param_1)[6])();
    uStack_288 = 8;
    iStack_28c = in_ECX + 0x58c;
    uStack_290 = 0x927824;
    (*(code *)(*param_1)[6])();
    uStack_290 = 8;
    iStack_294 = in_ECX + 0x594;
    uStack_298 = 0x927836;
    (*(code *)(*param_1)[6])();
    uStack_298 = 4;
    piStack_29c = aiStack_274;
    piStack_2a0 = (int *)0x927846;
    (*(code *)(*param_1)[6])();
    piStack_2a0 = (int *)aiStack_284[2];
    iStack_2a4 = 0x927856;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_284[2]) {
      do {
        piStack_2a0 = (int *)DAT_01957920;
        iStack_2a4 = 4;
        iStack_2a8 = param_3;
        ppiStack_2ac = param_1;
        uStack_2b0 = 0x927870;
        aiStack_284[0] = Serial_CreateObjectFromClass();
        piStack_2a0 = aiStack_284;
        iStack_2a4 = 0x927887;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_284[2]);
    }
    piStack_2a0 = (int *)0x4;
    iStack_2a4 = in_ECX + 0x5b4;
    iStack_2a8 = 0x9278a2;
    (*(code *)(*param_1)[6])();
    iStack_2a8 = 4;
    ppiStack_2ac = (int **)(in_ECX + 0x5b8);
    uStack_2b0 = 0x9278b4;
    (*(code *)(*param_1)[6])();
    uStack_2b0 = 8;
    iStack_2b4 = in_ECX + 0x5bc;
    uStack_2b8 = 0x9278c6;
    (*(code *)(*param_1)[6])();
    uStack_2b8 = 8;
    iStack_2bc = in_ECX + 0x5c4;
    uStack_2c0 = 0x9278d8;
    (*(code *)(*param_1)[6])();
    uStack_2c0 = 8;
    iStack_2c4 = in_ECX + 0x5cc;
    uStack_2c8 = 0x9278ea;
    (*(code *)(*param_1)[6])();
    uStack_2c8 = 8;
    iStack_2cc = in_ECX + 0x5d4;
    uStack_2d0 = 0x9278fc;
    (*(code *)(*param_1)[6])();
    uStack_2d0 = 8;
    iStack_2d4 = in_ECX + 0x5dc;
    uStack_2d8 = 0x92790e;
    (*(code *)(*param_1)[6])();
    uStack_2d8 = 8;
    iStack_2dc = in_ECX + 0x5e4;
    uStack_2e0 = 0x927920;
    (*(code *)(*param_1)[6])();
    uStack_2e0 = 4;
    iStack_2e4 = in_ECX + 0x5ec;
    uStack_2e8 = 0x927932;
    (*(code *)(*param_1)[6])();
    uStack_2e8 = 8;
    iStack_2ec = in_ECX + 0x5f0;
    uStack_2f0 = 0x927944;
    (*(code *)(*param_1)[6])();
    uStack_2f0 = 8;
    aiStack_2fc[2] = in_ECX + 0x5f8;
    aiStack_2fc[1] = 0x927956;
    (*(code *)(*param_1)[6])();
    aiStack_2fc[1] = 8;
    aiStack_2fc[0] = in_ECX + 0x600;
    uStack_300 = 0x927968;
    (*(code *)(*param_1)[6])();
    uStack_300 = 8;
    aiStack_30c[2] = in_ECX + 0x608;
    aiStack_30c[1] = 0x92797a;
    (*(code *)(*param_1)[6])();
    aiStack_30c[1] = 8;
    aiStack_30c[0] = in_ECX + 0x610;
    uStack_310 = 0x92798c;
    (*(code *)(*param_1)[6])();
    uStack_310 = 8;
    piStack_314 = (int *)(in_ECX + 0x618);
    puStack_318 = (uint *)0x92799e;
    (*(code *)(*param_1)[6])();
    puStack_318 = (uint *)0x4;
    piStack_31c = aiStack_2fc + 2;
    piStack_320 = (int *)0x9279ae;
    (*(code *)(*param_1)[6])();
    piStack_320 = (int *)aiStack_2fc[0];
    piStack_324 = (int *)0x9279be;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_2fc[0]) {
      do {
        piStack_320 = (int *)DAT_01957920;
        piStack_324 = (int *)0x4;
        piStack_328 = (int *)param_3;
        ppiStack_32c = param_1;
        ppiStack_330 = (int **)0x9279d6;
        aiStack_30c[2] = Serial_CreateObjectFromClass();
        piStack_320 = aiStack_30c + 2;
        piStack_324 = (int *)0x9279ed;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_2fc[0]);
    }
    piStack_320 = (int *)0x4;
    piStack_324 = aiStack_2fc;
    piStack_328 = (int *)0x927a06;
    (*(code *)(*param_1)[6])();
    piStack_328 = (int *)aiStack_30c[2];
    ppiStack_32c = (int **)0x927a16;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_30c[2]) {
      do {
        piStack_328 = (int *)DAT_01957920;
        ppiStack_32c = (int **)0x4;
        ppiStack_330 = (int **)param_3;
        ppiStack_334 = param_1;
        ppiStack_338 = (int **)0x927a30;
        aiStack_30c[0] = Serial_CreateObjectFromClass();
        piStack_328 = aiStack_30c;
        ppiStack_32c = (int **)0x927a47;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_30c[2]);
    }
    piStack_328 = (int *)0x4;
    ppiStack_32c = (int **)(aiStack_30c + 2);
    ppiStack_330 = (int **)0x927a60;
    (*(code *)(*param_1)[6])();
    ppiStack_330 = (int **)aiStack_30c[0];
    ppiStack_334 = (int **)0x927a70;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_30c[0]) {
      do {
        ppiStack_330 = (int **)DAT_01957920;
        ppiStack_334 = (int **)0x4;
        ppiStack_338 = (int **)param_3;
        ppiStack_33c = param_1;
        ppiStack_340 = (int **)0x927a90;
        piStack_314 = (int *)Serial_CreateObjectFromClass();
        ppiStack_330 = &piStack_314;
        ppiStack_334 = (int **)0x927aa7;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_30c[0]);
    }
    ppiStack_330 = (int **)0x4;
    ppiStack_334 = (int **)aiStack_30c;
    ppiStack_338 = (int **)0x927ac0;
    (*(code *)(*param_1)[6])();
    ppiStack_338 = (int **)piStack_314;
    ppiStack_33c = (int **)0x927ad0;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < (int)piStack_314) {
      do {
        ppiStack_338 = (int **)DAT_01957920;
        ppiStack_33c = (int **)0x4;
        ppiStack_340 = (int **)param_3;
        ppiStack_344 = param_1;
        iStack_348 = 0x927af0;
        piStack_31c = (int *)Serial_CreateObjectFromClass();
        ppiStack_338 = &piStack_31c;
        ppiStack_33c = (int **)0x927b07;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)piStack_314);
    }
    if (0x5fffff < (*puStack_318 & 0xfff00000)) {
      ppiStack_338 = (int **)0x4;
      ppiStack_33c = &piStack_314;
      ppiStack_340 = (int **)0x927b38;
      (*(code *)(*param_1)[6])();
      ppiStack_340 = (int **)piStack_31c;
      ppiStack_344 = (int **)0x927b48;
      Vector_Reserve4();
      iVar4 = 0;
      if (0 < (int)piStack_31c) {
        do {
          ppiStack_340 = (int **)DAT_01957920;
          ppiStack_344 = (int **)0x4;
          iStack_348 = param_3;
          ppiStack_34c = param_1;
          uStack_350 = 0x927b60;
          piStack_324 = (int *)Serial_CreateObjectFromClass();
          ppiStack_340 = &piStack_324;
          ppiStack_344 = (int **)0x927b77;
          FUN_0091e720();
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piStack_31c);
      }
      ppiStack_340 = (int **)0x4;
      ppiStack_344 = &piStack_31c;
      iStack_348 = 0x927b90;
      (*(code *)(*param_1)[6])();
      ppiStack_338 = (int **)piStack_314;
      ppiStack_33c = (int **)0x927ba0;
      Vector_Reserve4();
      iVar4 = 0;
      if (0 < (int)piStack_314) {
        do {
          ppiStack_338 = (int **)DAT_01957920;
          ppiStack_33c = (int **)0x4;
          ppiStack_340 = (int **)param_3;
          ppiStack_344 = param_1;
          iStack_348 = 0x927bc0;
          piStack_31c = (int *)Serial_CreateObjectFromClass();
          ppiStack_338 = &piStack_31c;
          ppiStack_33c = (int **)0x927bd7;
          FUN_0091e720();
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piStack_314);
      }
    }
    ppiStack_338 = (int **)0x8;
    ppiStack_33c = (int **)(in_ECX + 0x6b0);
    ppiStack_340 = (int **)0x927bf2;
    (*(code *)(*param_1)[6])();
    ppiStack_340 = (int **)0x8;
    ppiStack_344 = (int **)(in_ECX + 0x6b8);
    iStack_348 = 0x927c04;
    (*(code *)(*param_1)[6])();
    iStack_348 = 8;
    ppiStack_34c = (int **)(in_ECX + 0x6c0);
    uStack_350 = 0x927c16;
    (*(code *)(*param_1)[6])();
    uStack_350 = 4;
    iStack_354 = in_ECX + 0x6c8;
    uStack_358 = 0x927c28;
    (*(code *)(*param_1)[6])();
    uStack_358 = 4;
    iStack_35c = in_ECX + 0x6cc;
    uStack_360 = 0x927c3a;
    (*(code *)(*param_1)[6])();
    ppiVar2 = ppiStack_340;
    if (0x3fffff < ((uint)*ppiStack_340 & 0xfff00000)) {
      uStack_360 = 8;
      pppiStack_364 = (int ***)(in_ECX + 0x6e8);
      pppiStack_368 = (int ***)0x927c63;
      (*(code *)(*param_1)[6])();
      pppiStack_368 = (int ***)0x4;
      iStack_36c = in_ECX + 0x6f0;
      iStack_370 = 0x927c75;
      (*(code *)(*param_1)[6])();
      iStack_370 = 4;
      ppiStack_374 = (int **)(in_ECX + 0x6f4);
      uStack_378 = 0x927c87;
      (*(code *)(*param_1)[6])();
      uStack_378 = 8;
      iStack_37c = in_ECX + 0x6f8;
      uStack_380 = 0x927c99;
      (*(code *)(*param_1)[6])();
      uStack_380 = 4;
      iStack_384 = in_ECX + 0x700;
      uStack_388 = 0x927cab;
      (*(code *)(*param_1)[6])();
      uStack_388 = 4;
      iStack_38c = in_ECX + 0x704;
      uStack_390 = 0x927cbd;
      (*(code *)(*param_1)[6])();
      uStack_390 = 8;
      iStack_394 = in_ECX + 0x708;
      uStack_398 = 0x927ccf;
      (*(code *)(*param_1)[6])();
      uStack_398 = 4;
      aiStack_3a4[2] = in_ECX + 0x710;
      aiStack_3a4[1] = 0x927ce1;
      (*(code *)(*param_1)[6])();
      aiStack_3a4[1] = 4;
      aiStack_3a4[0] = in_ECX + 0x714;
      uStack_3a8 = 0x927cf3;
      (*(code *)(*param_1)[6])();
      uStack_3a8 = 8;
      aiStack_3b4[2] = in_ECX + 0x718;
      aiStack_3b4[1] = 0x927d05;
      (*(code *)(*param_1)[6])();
      aiStack_3b4[1] = 4;
      aiStack_3b4[0] = in_ECX + 0x720;
      uStack_3b8 = 0x927d17;
      (*(code *)(*param_1)[6])();
      uStack_3b8 = 4;
      iStack_3bc = in_ECX + 0x724;
      uStack_3c0 = 0x927d29;
      (*(code *)(*param_1)[6])();
      uStack_3c0 = 8;
      iStack_3c4 = in_ECX + 0x728;
      uStack_3c8 = 0x927d3b;
      (*(code *)(*param_1)[6])();
      uStack_3c8 = 4;
      piStack_3cc = (int *)(in_ECX + 0x730);
      piStack_3d0 = (int *)0x927d4d;
      (*(code *)(*param_1)[6])();
      piStack_3d0 = (int *)0x4;
      iStack_3d4 = in_ECX + 0x734;
      iStack_3d8 = 0x927d5f;
      (*(code *)(*param_1)[6])();
      iStack_3d8 = 8;
      ppiStack_3dc = (int **)(in_ECX + 0x738);
      uStack_3e0 = 0x927d71;
      (*(code *)(*param_1)[6])();
      uStack_3e0 = 4;
      iStack_3e4 = in_ECX + 0x740;
      uStack_3e8 = 0x927d83;
      (*(code *)(*param_1)[6])();
      uStack_3e8 = 4;
      iStack_3ec = in_ECX + 0x744;
      uStack_3f0 = 0x927d95;
      (*(code *)(*param_1)[6])();
    }
    if (0x4fffff < ((uint)*ppiVar2 & 0xfff00000)) {
      uStack_360 = 8;
      pppiStack_364 = (int ***)(in_ECX + 0x748);
      pppiStack_368 = (int ***)0x927db6;
      (*(code *)(*param_1)[6])();
      pppiStack_368 = (int ***)0x8;
      iStack_36c = in_ECX + 0x750;
      iStack_370 = 0x927dc8;
      (*(code *)(*param_1)[6])();
      iStack_370 = 8;
      ppiStack_374 = (int **)(in_ECX + 0x758);
      uStack_378 = 0x927dda;
      (*(code *)(*param_1)[6])();
      uStack_378 = 8;
      iStack_37c = in_ECX + 0x760;
      uStack_380 = 0x927dec;
      (*(code *)(*param_1)[6])();
    }
    uStack_360 = 4;
    pppiStack_364 = &ppiStack_33c;
    pppiStack_368 = (int ***)0x927dfc;
    (*(code *)(*param_1)[6])();
    pppiStack_368 = (int ***)ppiStack_344;
    iStack_36c = 0x927e0c;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < (int)ppiStack_344) {
      do {
        pppiStack_368 = (int ***)DAT_01957920;
        iStack_36c = 4;
        iStack_370 = param_3;
        ppiStack_374 = param_1;
        uStack_378 = 0x927e24;
        ppiStack_34c = (int **)Serial_CreateObjectFromClass();
        pppiStack_368 = &ppiStack_34c;
        iStack_36c = 0x927e3b;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)ppiStack_344);
    }
    pppiStack_368 = (int ***)0x4;
    iStack_36c = in_ECX + 0x768;
    iStack_370 = 0x927e56;
    (*(code *)(*param_1)[6])();
    iStack_370 = 4;
    ppiStack_374 = (int **)(in_ECX + 0x76c);
    uStack_378 = 0x927e68;
    (*(code *)(*param_1)[6])();
    uStack_378 = 4;
    iStack_37c = in_ECX + 0x770;
    uStack_380 = 0x927e7a;
    (*(code *)(*param_1)[6])();
    uStack_380 = 8;
    iStack_384 = in_ECX + 0x774;
    uStack_388 = 0x927e8c;
    (*(code *)(*param_1)[6])();
    uStack_388 = 8;
    iStack_38c = in_ECX + 0x77c;
    uStack_390 = 0x927e9e;
    (*(code *)(*param_1)[6])();
    uStack_390 = 4;
    iStack_394 = in_ECX + 0x784;
    uStack_398 = 0x927eb0;
    (*(code *)(*param_1)[6])();
    uStack_398 = 4;
    aiStack_3a4[2] = in_ECX + 0x788;
    aiStack_3a4[1] = 0x927ec2;
    (*(code *)(*param_1)[6])();
    aiStack_3a4[1] = 8;
    aiStack_3a4[0] = in_ECX + 0x78c;
    uStack_3a8 = 0x927ed4;
    (*(code *)(*param_1)[6])();
    uStack_3a8 = 8;
    aiStack_3b4[2] = in_ECX + 0x794;
    aiStack_3b4[1] = 0x927ee6;
    (*(code *)(*param_1)[6])();
    aiStack_3b4[1] = 8;
    aiStack_3b4[0] = in_ECX + 0x79c;
    uStack_3b8 = 0x927ef8;
    (*(code *)(*param_1)[6])();
    uStack_3b8 = 8;
    iStack_3bc = in_ECX + 0x7a4;
    uStack_3c0 = 0x927f0a;
    (*(code *)(*param_1)[6])();
    uStack_3c0 = 8;
    iStack_3c4 = in_ECX + 0x7ac;
    uStack_3c8 = 0x927f1c;
    (*(code *)(*param_1)[6])();
    uStack_3c8 = 4;
    piStack_3cc = aiStack_3a4;
    piStack_3d0 = (int *)0x927f2c;
    (*(code *)(*param_1)[6])();
    piStack_3d0 = (int *)aiStack_3b4[2];
    iStack_3d4 = 0x927f3c;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_3b4[2]) {
      do {
        piStack_3d0 = (int *)DAT_01957920;
        iStack_3d4 = 4;
        iStack_3d8 = param_3;
        ppiStack_3dc = param_1;
        uStack_3e0 = 0x927f54;
        aiStack_3b4[0] = Serial_CreateObjectFromClass();
        piStack_3d0 = aiStack_3b4;
        iStack_3d4 = 0x927f6b;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_3b4[2]);
    }
    piStack_3d0 = (int *)0x4;
    iStack_3d4 = in_ECX + 0x7cc;
    iStack_3d8 = 0x927f86;
    (*(code *)(*param_1)[6])();
    iStack_3d8 = 4;
    ppiStack_3dc = (int **)(in_ECX + 2000);
    uStack_3e0 = 0x927f98;
    (*(code *)(*param_1)[6])();
    uStack_3e0 = 8;
    iStack_3e4 = in_ECX + 0x7d4;
    uStack_3e8 = 0x927faa;
    (*(code *)(*param_1)[6])();
    uStack_3e8 = 8;
    iStack_3ec = in_ECX + 0x7dc;
    uStack_3f0 = 0x927fbc;
    (*(code *)(*param_1)[6])();
    uStack_3f0 = 8;
    iStack_3f4 = in_ECX + 0x7e4;
    uStack_3f8 = 0x927fce;
    (*(code *)(*param_1)[6])();
    uStack_3f8 = 8;
    iStack_3fc = in_ECX + 0x7ec;
    uStack_400 = 0x927fe0;
    (*(code *)(*param_1)[6])();
    uStack_400 = 8;
    iStack_404 = in_ECX + 0x7f4;
    uStack_408 = 0x927ff2;
    (*(code *)(*param_1)[6])();
    uStack_408 = 8;
    iStack_40c = in_ECX + 0x7fc;
    uStack_410 = 0x928004;
    (*(code *)(*param_1)[6])();
    uStack_410 = 4;
    iStack_414 = in_ECX + 0x804;
    uStack_418 = 0x928016;
    (*(code *)(*param_1)[6])();
    uStack_418 = 8;
    iStack_41c = in_ECX + 0x808;
    uStack_420 = 0x928028;
    (*(code *)(*param_1)[6])();
    uStack_420 = 8;
    aiStack_42c[2] = in_ECX + 0x810;
    aiStack_42c[1] = 0x92803a;
    (*(code *)(*param_1)[6])();
    aiStack_42c[1] = 8;
    aiStack_42c[0] = in_ECX + 0x818;
    uStack_430 = 0x92804c;
    (*(code *)(*param_1)[6])();
    uStack_430 = 8;
    aiStack_43c[2] = in_ECX + 0x820;
    aiStack_43c[1] = 0x92805e;
    (*(code *)(*param_1)[6])();
    aiStack_43c[1] = 8;
    aiStack_43c[0] = in_ECX + 0x828;
    uStack_440 = 0x928070;
    (*(code *)(*param_1)[6])();
    uStack_440 = 8;
    piStack_444 = (int *)(in_ECX + 0x830);
    puStack_448 = (uint *)0x928082;
    (*(code *)(*param_1)[6])();
    puStack_448 = (uint *)0x4;
    piStack_44c = aiStack_42c + 2;
    piStack_450 = (int *)0x928092;
    (*(code *)(*param_1)[6])();
    piStack_450 = (int *)aiStack_42c[0];
    piStack_454 = (int *)0x9280a2;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_42c[0]) {
      do {
        piStack_450 = (int *)DAT_01957920;
        piStack_454 = (int *)0x4;
        piStack_458 = (int *)param_3;
        ppiStack_45c = param_1;
        ppiStack_460 = (int **)0x9280c0;
        aiStack_43c[2] = Serial_CreateObjectFromClass();
        piStack_450 = aiStack_43c + 2;
        piStack_454 = (int *)0x9280d7;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_42c[0]);
    }
    piStack_450 = (int *)0x4;
    piStack_454 = aiStack_42c;
    piStack_458 = (int *)0x9280f0;
    (*(code *)(*param_1)[6])();
    piStack_458 = (int *)aiStack_43c[2];
    ppiStack_45c = (int **)0x928100;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_43c[2]) {
      do {
        piStack_458 = (int *)DAT_01957920;
        ppiStack_45c = (int **)0x4;
        ppiStack_460 = (int **)param_3;
        ppiStack_464 = param_1;
        ppiStack_468 = (int **)0x928120;
        aiStack_43c[0] = Serial_CreateObjectFromClass();
        piStack_458 = aiStack_43c;
        ppiStack_45c = (int **)0x928137;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_43c[2]);
    }
    piStack_458 = (int *)0x4;
    ppiStack_45c = (int **)(aiStack_43c + 2);
    ppiStack_460 = (int **)0x928150;
    (*(code *)(*param_1)[6])();
    ppiStack_460 = (int **)aiStack_43c[0];
    ppiStack_464 = (int **)0x928160;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_43c[0]) {
      do {
        ppiStack_460 = (int **)DAT_01957920;
        ppiStack_464 = (int **)0x4;
        ppiStack_468 = (int **)param_3;
        ppiStack_46c = param_1;
        ppiStack_470 = (int **)0x928180;
        piStack_444 = (int *)Serial_CreateObjectFromClass();
        ppiStack_460 = &piStack_444;
        ppiStack_464 = (int **)0x928197;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_43c[0]);
    }
    ppiStack_460 = (int **)0x4;
    ppiStack_464 = (int **)aiStack_43c;
    ppiStack_468 = (int **)0x9281b0;
    (*(code *)(*param_1)[6])();
    ppiStack_468 = (int **)piStack_444;
    ppiStack_46c = (int **)0x9281c0;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < (int)piStack_444) {
      do {
        ppiStack_468 = (int **)DAT_01957920;
        ppiStack_46c = (int **)0x4;
        ppiStack_470 = (int **)param_3;
        ppiStack_474 = param_1;
        iStack_478 = 0x9281e0;
        piStack_44c = (int *)Serial_CreateObjectFromClass();
        ppiStack_468 = &piStack_44c;
        ppiStack_46c = (int **)0x9281f7;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)piStack_444);
    }
    if (0x5fffff < (*puStack_448 & 0xfff00000)) {
      ppiStack_468 = (int **)0x4;
      ppiStack_46c = &piStack_444;
      ppiStack_470 = (int **)0x928228;
      (*(code *)(*param_1)[6])();
      ppiStack_470 = (int **)piStack_44c;
      ppiStack_474 = (int **)0x928238;
      Vector_Reserve4();
      iVar4 = 0;
      if (0 < (int)piStack_44c) {
        do {
          ppiStack_470 = (int **)DAT_01957920;
          ppiStack_474 = (int **)0x4;
          iStack_478 = param_3;
          ppiStack_47c = param_1;
          uStack_480 = 0x928250;
          piStack_454 = (int *)Serial_CreateObjectFromClass();
          ppiStack_470 = &piStack_454;
          ppiStack_474 = (int **)0x928267;
          FUN_0091e720();
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piStack_44c);
      }
      ppiStack_470 = (int **)0x4;
      ppiStack_474 = &piStack_44c;
      iStack_478 = 0x928280;
      (*(code *)(*param_1)[6])();
      ppiStack_468 = (int **)piStack_444;
      ppiStack_46c = (int **)0x928290;
      Vector_Reserve4();
      iVar4 = 0;
      if (0 < (int)piStack_444) {
        do {
          ppiStack_468 = (int **)DAT_01957920;
          ppiStack_46c = (int **)0x4;
          ppiStack_470 = (int **)param_3;
          ppiStack_474 = param_1;
          iStack_478 = 0x9282b0;
          piStack_44c = (int *)Serial_CreateObjectFromClass();
          ppiStack_468 = &piStack_44c;
          ppiStack_46c = (int **)0x9282c7;
          FUN_0091e720();
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piStack_444);
      }
    }
    ppiStack_468 = (int **)0x8;
    ppiStack_46c = (int **)(in_ECX + 0x8c8);
    ppiStack_470 = (int **)0x9282e2;
    (*(code *)(*param_1)[6])();
    ppiStack_470 = (int **)0x8;
    ppiStack_474 = (int **)(in_ECX + 0x8d0);
    iStack_478 = 0x9282f4;
    (*(code *)(*param_1)[6])();
    iStack_478 = 8;
    ppiStack_47c = (int **)(in_ECX + 0x8d8);
    uStack_480 = 0x928306;
    (*(code *)(*param_1)[6])();
    uStack_480 = 4;
    iStack_484 = in_ECX + 0x8e0;
    uStack_488 = 0x928318;
    (*(code *)(*param_1)[6])();
    uStack_488 = 4;
    iStack_48c = in_ECX + 0x8e4;
    uStack_490 = 0x92832a;
    (*(code *)(*param_1)[6])();
    ppiVar2 = ppiStack_470;
    if (0x3fffff < ((uint)*ppiStack_470 & 0xfff00000)) {
      uStack_490 = 8;
      pppiStack_494 = (int ***)(in_ECX + 0x900);
      pppiStack_498 = (int ***)0x928353;
      (*(code *)(*param_1)[6])();
      pppiStack_498 = (int ***)0x4;
      iStack_49c = in_ECX + 0x908;
      iStack_4a0 = 0x928365;
      (*(code *)(*param_1)[6])();
      iStack_4a0 = 4;
      ppiStack_4a4 = (int **)(in_ECX + 0x90c);
      uStack_4a8 = 0x928377;
      (*(code *)(*param_1)[6])();
      uStack_4a8 = 8;
      iStack_4ac = in_ECX + 0x910;
      uStack_4b0 = 0x928389;
      (*(code *)(*param_1)[6])();
      uStack_4b0 = 4;
      iStack_4b4 = in_ECX + 0x918;
      uStack_4b8 = 0x92839b;
      (*(code *)(*param_1)[6])();
      uStack_4b8 = 4;
      iStack_4bc = in_ECX + 0x91c;
      uStack_4c0 = 0x9283ad;
      (*(code *)(*param_1)[6])();
      uStack_4c0 = 8;
      aiStack_4cc[2] = in_ECX + 0x920;
      aiStack_4cc[1] = 0x9283bf;
      (*(code *)(*param_1)[6])();
      aiStack_4cc[1] = 4;
      aiStack_4cc[0] = in_ECX + 0x928;
      uStack_4d0 = 0x9283d1;
      (*(code *)(*param_1)[6])();
      uStack_4d0 = 4;
      aiStack_4dc[2] = in_ECX + 0x92c;
      aiStack_4dc[1] = 0x9283e3;
      (*(code *)(*param_1)[6])();
      aiStack_4dc[1] = 8;
      aiStack_4dc[0] = in_ECX + 0x930;
      uStack_4e0 = 0x9283f5;
      (*(code *)(*param_1)[6])();
      uStack_4e0 = 4;
      iStack_4e4 = in_ECX + 0x938;
      uStack_4e8 = 0x928407;
      (*(code *)(*param_1)[6])();
      uStack_4e8 = 4;
      iStack_4ec = in_ECX + 0x93c;
      uStack_4f0 = 0x928419;
      (*(code *)(*param_1)[6])();
      uStack_4f0 = 8;
      piStack_4f4 = (int *)(in_ECX + 0x940);
      piStack_4f8 = (int *)0x92842b;
      (*(code *)(*param_1)[6])();
      piStack_4f8 = (int *)0x4;
      iStack_4fc = in_ECX + 0x948;
      iStack_500 = 0x92843d;
      (*(code *)(*param_1)[6])();
      iStack_500 = 4;
      ppiStack_504 = (int **)(in_ECX + 0x94c);
      uStack_508 = 0x92844f;
      (*(code *)(*param_1)[6])();
      uStack_508 = 8;
      iStack_50c = in_ECX + 0x950;
      uStack_510 = 0x928461;
      (*(code *)(*param_1)[6])();
      uStack_510 = 4;
      iStack_514 = in_ECX + 0x958;
      uStack_518 = 0x928473;
      (*(code *)(*param_1)[6])();
      uStack_518 = 4;
      iStack_51c = in_ECX + 0x95c;
      uStack_520 = 0x928485;
      (*(code *)(*param_1)[6])();
    }
    if (0x4fffff < ((uint)*ppiVar2 & 0xfff00000)) {
      uStack_490 = 8;
      pppiStack_494 = (int ***)(in_ECX + 0x960);
      pppiStack_498 = (int ***)0x9284a6;
      (*(code *)(*param_1)[6])();
      pppiStack_498 = (int ***)0x8;
      iStack_49c = in_ECX + 0x968;
      iStack_4a0 = 0x9284b8;
      (*(code *)(*param_1)[6])();
      iStack_4a0 = 8;
      ppiStack_4a4 = (int **)(in_ECX + 0x970);
      uStack_4a8 = 0x9284ca;
      (*(code *)(*param_1)[6])();
      uStack_4a8 = 8;
      iStack_4ac = in_ECX + 0x978;
      uStack_4b0 = 0x9284dc;
      (*(code *)(*param_1)[6])();
    }
    uStack_490 = 4;
    pppiStack_494 = &ppiStack_46c;
    pppiStack_498 = (int ***)0x9284ec;
    (*(code *)(*param_1)[6])();
    pppiStack_498 = (int ***)ppiStack_474;
    iStack_49c = 0x9284fc;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < (int)ppiStack_474) {
      do {
        pppiStack_498 = (int ***)DAT_01957920;
        iStack_49c = 4;
        iStack_4a0 = param_3;
        ppiStack_4a4 = param_1;
        uStack_4a8 = 0x928514;
        ppiStack_47c = (int **)Serial_CreateObjectFromClass();
        pppiStack_498 = &ppiStack_47c;
        iStack_49c = 0x92852b;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)ppiStack_474);
    }
    pppiStack_498 = (int ***)0x4;
    iStack_49c = in_ECX + 0x980;
    iStack_4a0 = 0x928546;
    (*(code *)(*param_1)[6])();
    iStack_4a0 = 4;
    ppiStack_4a4 = (int **)(in_ECX + 0x984);
    uStack_4a8 = 0x928558;
    (*(code *)(*param_1)[6])();
    uStack_4a8 = 4;
    iStack_4ac = in_ECX + 0x988;
    uStack_4b0 = 0x92856a;
    (*(code *)(*param_1)[6])();
    uStack_4b0 = 8;
    iStack_4b4 = in_ECX + 0x98c;
    uStack_4b8 = 0x92857c;
    (*(code *)(*param_1)[6])();
    uStack_4b8 = 8;
    iStack_4bc = in_ECX + 0x994;
    uStack_4c0 = 0x92858e;
    (*(code *)(*param_1)[6])();
    uStack_4c0 = 4;
    aiStack_4cc[2] = in_ECX + 0x99c;
    aiStack_4cc[1] = 0x9285a0;
    (*(code *)(*param_1)[6])();
    aiStack_4cc[1] = 8;
    aiStack_4cc[0] = in_ECX + 0x9a0;
    uStack_4d0 = 0x9285b2;
    (*(code *)(*param_1)[6])();
    uStack_4d0 = 8;
    aiStack_4dc[2] = in_ECX + 0x9a8;
    aiStack_4dc[1] = 0x9285c4;
    (*(code *)(*param_1)[6])();
    aiStack_4dc[1] = 8;
    aiStack_4dc[0] = in_ECX + 0x9b0;
    uStack_4e0 = 0x9285d6;
    (*(code *)(*param_1)[6])();
    uStack_4e0 = 8;
    iStack_4e4 = in_ECX + 0x9b8;
    uStack_4e8 = 0x9285e8;
    (*(code *)(*param_1)[6])();
    uStack_4e8 = 8;
    iStack_4ec = in_ECX + 0x9c0;
    uStack_4f0 = 0x9285fa;
    (*(code *)(*param_1)[6])();
    uStack_4f0 = 4;
    piStack_4f4 = aiStack_4cc;
    piStack_4f8 = (int *)0x92860a;
    (*(code *)(*param_1)[6])();
    piStack_4f8 = (int *)aiStack_4dc[2];
    iStack_4fc = 0x92861a;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_4dc[2]) {
      do {
        piStack_4f8 = (int *)DAT_01957920;
        iStack_4fc = 4;
        iStack_500 = param_3;
        ppiStack_504 = param_1;
        uStack_508 = 0x928632;
        aiStack_4dc[0] = Serial_CreateObjectFromClass();
        piStack_4f8 = aiStack_4dc;
        iStack_4fc = 0x928649;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_4dc[2]);
    }
    piStack_4f8 = (int *)0x4;
    iStack_4fc = in_ECX + 0x9e0;
    iStack_500 = 0x928664;
    (*(code *)(*param_1)[6])();
    iStack_500 = 4;
    ppiStack_504 = (int **)(in_ECX + 0x9e4);
    uStack_508 = 0x928676;
    (*(code *)(*param_1)[6])();
    uStack_508 = 8;
    iStack_50c = in_ECX + 0x9e8;
    uStack_510 = 0x928688;
    (*(code *)(*param_1)[6])();
    uStack_510 = 8;
    iStack_514 = in_ECX + 0x9f0;
    uStack_518 = 0x92869a;
    (*(code *)(*param_1)[6])();
    uStack_518 = 8;
    iStack_51c = in_ECX + 0x9f8;
    uStack_520 = 0x9286ac;
    (*(code *)(*param_1)[6])();
    uStack_520 = 8;
    iStack_524 = in_ECX + 0xa00;
    uStack_528 = 0x9286be;
    (*(code *)(*param_1)[6])();
    uStack_528 = 8;
    iStack_52c = in_ECX + 0xa08;
    uStack_530 = 0x9286d0;
    (*(code *)(*param_1)[6])();
    uStack_530 = 8;
    iStack_534 = in_ECX + 0xa10;
    uStack_538 = 0x9286e2;
    (*(code *)(*param_1)[6])();
    uStack_538 = 4;
    iStack_53c = in_ECX + 0xa18;
    uStack_540 = 0x9286f4;
    (*(code *)(*param_1)[6])();
    uStack_540 = 8;
    aiStack_54c[2] = in_ECX + 0xa1c;
    aiStack_54c[1] = 0x928706;
    (*(code *)(*param_1)[6])();
    aiStack_54c[1] = 8;
    aiStack_54c[0] = in_ECX + 0xa24;
    uStack_550 = 0x928718;
    (*(code *)(*param_1)[6])();
    uStack_550 = 8;
    aiStack_55c[2] = in_ECX + 0xa2c;
    aiStack_55c[1] = 0x92872a;
    (*(code *)(*param_1)[6])();
    aiStack_55c[1] = 8;
    aiStack_55c[0] = in_ECX + 0xa34;
    uStack_560 = 0x92873c;
    (*(code *)(*param_1)[6])();
    uStack_560 = 8;
    aiStack_56c[2] = in_ECX + 0xa3c;
    aiStack_56c[1] = 0x92874e;
    (*(code *)(*param_1)[6])();
    aiStack_56c[1] = 8;
    aiStack_56c[0] = in_ECX + 0xa44;
    puStack_570 = (uint *)0x928760;
    (*(code *)(*param_1)[6])();
    puStack_570 = (uint *)0x4;
    piStack_574 = aiStack_54c;
    piStack_578 = (int *)0x928770;
    (*(code *)(*param_1)[6])();
    piStack_578 = (int *)aiStack_55c[2];
    piStack_57c = (int *)0x928780;
    Vector_Reserve4();
    iVar4 = 0;
    if (0 < aiStack_55c[2]) {
      do {
        piStack_578 = (int *)DAT_01957920;
        piStack_57c = (int *)0x4;
        aiStack_55c[0] = Serial_CreateObjectFromClass(param_1,param_3);
        piStack_578 = aiStack_55c;
        piStack_57c = (int *)0x9287b7;
        FUN_0091e720();
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_55c[2]);
    }
    piStack_578 = (int *)0x4;
    piStack_57c = aiStack_55c + 2;
    (*(code *)(*param_1)[6])();
    Vector_Reserve4(aiStack_55c[0]);
    iVar4 = 0;
    if (0 < aiStack_55c[0]) {
      do {
        aiStack_56c[2] = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        FUN_0091e720(aiStack_56c + 2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_55c[0]);
    }
    (*(code *)(*param_1)[6])(aiStack_55c,4);
    Vector_Reserve4(aiStack_56c[2]);
    iVar4 = 0;
    if (0 < aiStack_56c[2]) {
      do {
        aiStack_56c[0] = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        FUN_0091e720(aiStack_56c);
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_56c[2]);
    }
    (*(code *)(*param_1)[6])(aiStack_56c + 2,4);
    Vector_Reserve4(aiStack_56c[0]);
    iVar4 = 0;
    if (0 < aiStack_56c[0]) {
      do {
        piStack_574 = (int *)Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        FUN_0091e720(&piStack_574);
        iVar4 = iVar4 + 1;
      } while (iVar4 < aiStack_56c[0]);
    }
    if (0x5fffff < (*puStack_570 & 0xfff00000)) {
      (*(code *)(*param_1)[6])(aiStack_56c,4);
      Vector_Reserve4(piStack_574);
      iVar4 = 0;
      if (0 < (int)piStack_574) {
        do {
          piStack_57c = (int *)Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
          FUN_0091e720(&piStack_57c);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piStack_574);
      }
      (*(code *)(*param_1)[6])(&piStack_574,4);
      Vector_Reserve4(aiStack_56c[0]);
      iVar4 = 0;
      if (0 < aiStack_56c[0]) {
        do {
          piStack_574 = (int *)Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
          FUN_0091e720(&piStack_574);
          iVar4 = iVar4 + 1;
        } while (iVar4 < aiStack_56c[0]);
      }
    }
    (*(code *)(*param_1)[6])(in_ECX + 0xadc,8);
    (*(code *)(*param_1)[6])(in_ECX + 0xae4,8);
  }
  return;
}



// 00928a00  Array_DestroyFree48
// (thunk/external - skipped)

// 00928a30  Vector_DestroyStride38
// (thunk/external - skipped)

// 00928a60  Class_ReleaseArrayAndFree

/* AI name (med): destroys array contents then frees buffer */

void Class_ReleaseArrayAndFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ReleaseRangeRefs(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00928b20  Vec_EmplaceAtStride48

/* AI name (med): emplace helper, 0x30 stride */

void Vec_EmplaceAtStride48(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  FUN_00925f60(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// 00928b90  Vec56_EmplaceIndex

/* AI name (med): Computes element index for 0x38-stride insert */

void Vec56_EmplaceIndex(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x38 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x38;
  }
  Vec56_Insert(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x38;
  return;
}



// 00928c00  Wrap_00926590

/* AI name (med): Calls FUN_00926590 only */

void Wrap_00926590(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeRefCountedB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00928c50  sr::HUDBuy::ctor_dtor

void sr::HUDBuy::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e68a82;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  in_ECX[0xbd] = 0;
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0x10f] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x113] = 0;
  in_ECX[0x115] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x117] = 0;
  in_ECX[0x118] = 0;
  in_ECX[0x119] = 0;
  in_ECX[0x11b] = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x11d] = 0;
  in_ECX[0x11e] = 0;
  in_ECX[0x11f] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  in_ECX[0x123] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x12f] = 0;
  in_ECX[0x130] = 0;
  in_ECX[0x131] = 0;
  in_ECX[0x132] = 0;
  in_ECX[0x133] = 0;
  in_ECX[0x168] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 0;
  in_ECX[0x16b] = 0;
  in_ECX[0x16c] = 0;
  in_ECX[0x189] = 0;
  in_ECX[0x18a] = 0;
  in_ECX[0x18b] = 0;
  in_ECX[0x18c] = 0;
  in_ECX[0x18d] = 0;
  in_ECX[399] = 0;
  in_ECX[400] = 0;
  in_ECX[0x191] = 0;
  in_ECX[0x192] = 0;
  in_ECX[0x193] = 0;
  in_ECX[0x195] = 0;
  in_ECX[0x196] = 0;
  in_ECX[0x197] = 0;
  in_ECX[0x198] = 0;
  in_ECX[0x199] = 0;
  in_ECX[0x19b] = 0;
  in_ECX[0x19c] = 0;
  in_ECX[0x19d] = 0;
  in_ECX[0x19e] = 0;
  in_ECX[0x19f] = 0;
  in_ECX[0x1a1] = 0;
  in_ECX[0x1a2] = 0;
  in_ECX[0x1a3] = 0;
  in_ECX[0x1a4] = 0;
  in_ECX[0x1a5] = 0;
  in_ECX[0x1a7] = 0;
  in_ECX[0x1a8] = 0;
  in_ECX[0x1a9] = 0;
  in_ECX[0x1aa] = 0;
  in_ECX[0x1ab] = 0;
  in_ECX[0x1b5] = 0;
  in_ECX[0x1b6] = 0;
  in_ECX[0x1b7] = 0;
  in_ECX[0x1b8] = 0;
  in_ECX[0x1b9] = 0;
  in_ECX[0x1ee] = 0;
  in_ECX[0x1ef] = 0;
  in_ECX[0x1f0] = 0;
  in_ECX[0x1f1] = 0;
  in_ECX[0x1f2] = 0;
  in_ECX[0x20f] = 0;
  in_ECX[0x210] = 0;
  in_ECX[0x211] = 0;
  in_ECX[0x212] = 0;
  in_ECX[0x213] = 0;
  in_ECX[0x215] = 0;
  in_ECX[0x216] = 0;
  in_ECX[0x217] = 0;
  in_ECX[0x218] = 0;
  in_ECX[0x219] = 0;
  in_ECX[0x21b] = 0;
  in_ECX[0x21c] = 0;
  in_ECX[0x21d] = 0;
  in_ECX[0x21e] = 0;
  in_ECX[0x21f] = 0;
  in_ECX[0x221] = 0;
  in_ECX[0x222] = 0;
  in_ECX[0x223] = 0;
  in_ECX[0x224] = 0;
  in_ECX[0x225] = 0;
  in_ECX[0x227] = 0;
  in_ECX[0x228] = 0;
  in_ECX[0x229] = 0;
  in_ECX[0x22a] = 0;
  in_ECX[0x22b] = 0;
  in_ECX[0x22d] = 0;
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0;
  in_ECX[0x230] = 0;
  in_ECX[0x231] = 0;
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x23d] = 0;
  in_ECX[0x23e] = 0;
  in_ECX[0x23f] = 0;
  in_ECX[0x273] = 0;
  in_ECX[0x274] = 0;
  in_ECX[0x275] = 0;
  in_ECX[0x276] = 0;
  in_ECX[0x277] = 0;
  in_ECX[0x294] = 0;
  in_ECX[0x295] = 0;
  in_ECX[0x296] = 0;
  in_ECX[0x297] = 0;
  in_ECX[0x298] = 0;
  in_ECX[0x29a] = 0;
  in_ECX[0x29b] = 0;
  in_ECX[0x29c] = 0;
  in_ECX[0x29d] = 0;
  in_ECX[0x29e] = 0;
  in_ECX[0x2a0] = 0;
  in_ECX[0x2a1] = 0;
  in_ECX[0x2a2] = 0;
  in_ECX[0x2a3] = 0;
  in_ECX[0x2a4] = 0;
  in_ECX[0x2a6] = 0;
  in_ECX[0x2a7] = 0;
  in_ECX[0x2a8] = 0;
  in_ECX[0x2a9] = 0;
  in_ECX[0x2aa] = 0;
  in_ECX[0x2ac] = 0;
  in_ECX[0x2ad] = 0;
  in_ECX[0x2ae] = 0;
  in_ECX[0x2af] = 0;
  in_ECX[0x2b0] = 0;
  in_ECX[0x2b2] = 0;
  in_ECX[0x2b3] = 0;
  in_ECX[0x2b4] = 0;
  in_ECX[0x2b5] = 0;
  in_ECX[0x2b6] = 0;
  *(undefined8 *)(in_ECX + 0x3c) = 0;
  local_4 = 0x33;
  in_ECX[0x39] = 0;
  in_ECX[0x38] = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xb3) = 1;
  in_ECX[0x2d] = 0x3ecccccd;
  in_ECX[0x2e] = 0x3ecccccd;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0xb0] = 0;
  in_ECX[0xb1] = 0;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 0;
  std::bad_alloc::ctor_dtor(L"Invulnerable to damage,%[n]less visible to Vision");
  ExceptionList = local_c;
  return;
}



// 00929240  sr::HUDBuy::vf15

undefined4 sr::HUDBuy::vf15(void)

{
  return 0x11;
}



// 00929250  sr::HUDBuy::vf16

undefined4 sr::HUDBuy::vf16(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x210);
}



// 00929290  sr::HUDBuy::ctor_dtor

void sr::HUDBuy::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e68d72;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0x33;
  for (uVar4 = 0; (iVar5 = in_ECX[0x88], iVar5 != 0 && (uVar4 < (uint)(in_ECX[0x89] - iVar5 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0;
      (iVar5 = in_ECX[0x10f], iVar5 != 0 && (uVar4 < (uint)(in_ECX[0x110] - iVar5 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0;
      (iVar5 = in_ECX[0x115], iVar5 != 0 && (uVar4 < (uint)(in_ECX[0x116] - iVar5 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0;
      (iVar5 = in_ECX[0x11b], iVar5 != 0 && (uVar4 < (uint)(in_ECX[0x11c] - iVar5 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar4 * 4) + 0x1c))(uVar2);
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x121], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x122] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar5 = in_ECX[0x96], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x97] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar5 = in_ECX[0xa5], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0xa6] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar5 = in_ECX[0xbb], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0xbc] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x12f], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x130] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x168], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x169] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x189], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x18a] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar5 = in_ECX[399], iVar5 != 0 && (uVar2 < (uint)(in_ECX[400] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x195], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x196] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x19b], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x19c] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x1a1], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x1a2] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x1a7], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x1a8] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x1b5], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x1b6] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x1ee], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x1ef] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x20f], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x210] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x215], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x216] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x21b], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x21c] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x221], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x222] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x227], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x228] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x22d], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x22e] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x23b], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x23c] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x273], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x274] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x294], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x295] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x29a], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x29b] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x2a0], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x2a1] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x2a6], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x2a7] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x2ac], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x2ad] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0;
      (iVar5 = in_ECX[0x2b2], iVar5 != 0 && (uVar2 < (uint)(in_ECX[0x2b3] - iVar5 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar5 + uVar2 * 4) + 0x1c))();
  }
  if (in_ECX[0x2b2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2b2],DAT_011e86d8);
  }
  in_ECX[0x2b2] = 0;
  in_ECX[0x2b3] = 0;
  in_ECX[0x2b4] = 0;
  if (in_ECX[0x2ac] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2ac],DAT_011e86d8);
  }
  in_ECX[0x2ac] = 0;
  in_ECX[0x2ad] = 0;
  in_ECX[0x2ae] = 0;
  if (in_ECX[0x2a6] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2a6],DAT_011e86d8);
  }
  in_ECX[0x2a6] = 0;
  in_ECX[0x2a7] = 0;
  in_ECX[0x2a8] = 0;
  if (in_ECX[0x2a0] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2a0],DAT_011e86d8);
  }
  in_ECX[0x2a0] = 0;
  in_ECX[0x2a1] = 0;
  in_ECX[0x2a2] = 0;
  if (in_ECX[0x29a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x29a],DAT_011e86d8);
  }
  in_ECX[0x29a] = 0;
  in_ECX[0x29b] = 0;
  in_ECX[0x29c] = 0;
  if (in_ECX[0x294] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x294],DAT_011e86d8);
  }
  in_ECX[0x294] = 0;
  in_ECX[0x295] = 0;
  in_ECX[0x296] = 0;
  if (in_ECX[0x273] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x273],DAT_011e86d8);
  }
  in_ECX[0x273] = 0;
  in_ECX[0x274] = 0;
  in_ECX[0x275] = 0;
  if (in_ECX[0x23b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x23b],DAT_011e86d8);
  }
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x23d] = 0;
  if (in_ECX[0x22d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x22d],DAT_011e86d8);
  }
  in_ECX[0x22d] = 0;
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0;
  if (in_ECX[0x227] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x227],DAT_011e86d8);
  }
  in_ECX[0x227] = 0;
  in_ECX[0x228] = 0;
  in_ECX[0x229] = 0;
  if (in_ECX[0x221] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x221],DAT_011e86d8);
  }
  in_ECX[0x221] = 0;
  in_ECX[0x222] = 0;
  in_ECX[0x223] = 0;
  if (in_ECX[0x21b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x21b],DAT_011e86d8);
  }
  in_ECX[0x21b] = 0;
  in_ECX[0x21c] = 0;
  in_ECX[0x21d] = 0;
  if (in_ECX[0x215] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x215],DAT_011e86d8);
  }
  in_ECX[0x215] = 0;
  in_ECX[0x216] = 0;
  in_ECX[0x217] = 0;
  if (in_ECX[0x20f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x20f],DAT_011e86d8);
  }
  in_ECX[0x20f] = 0;
  in_ECX[0x210] = 0;
  in_ECX[0x211] = 0;
  if (in_ECX[0x1ee] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1ee],DAT_011e86d8);
  }
  in_ECX[0x1ee] = 0;
  in_ECX[0x1ef] = 0;
  in_ECX[0x1f0] = 0;
  if (in_ECX[0x1b5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1b5],DAT_011e86d8);
  }
  in_ECX[0x1b5] = 0;
  in_ECX[0x1b6] = 0;
  in_ECX[0x1b7] = 0;
  if (in_ECX[0x1a7] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1a7],DAT_011e86d8);
  }
  in_ECX[0x1a7] = 0;
  in_ECX[0x1a8] = 0;
  in_ECX[0x1a9] = 0;
  if (in_ECX[0x1a1] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1a1],DAT_011e86d8);
  }
  in_ECX[0x1a1] = 0;
  in_ECX[0x1a2] = 0;
  in_ECX[0x1a3] = 0;
  if (in_ECX[0x19b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x19b],DAT_011e86d8);
  }
  in_ECX[0x19b] = 0;
  in_ECX[0x19c] = 0;
  in_ECX[0x19d] = 0;
  if (in_ECX[0x195] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x195],DAT_011e86d8);
  }
  in_ECX[0x195] = 0;
  in_ECX[0x196] = 0;
  in_ECX[0x197] = 0;
  if (in_ECX[399] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[399],DAT_011e86d8);
  }
  in_ECX[399] = 0;
  in_ECX[400] = 0;
  in_ECX[0x191] = 0;
  if (in_ECX[0x189] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x189],DAT_011e86d8);
  }
  in_ECX[0x189] = 0;
  in_ECX[0x18a] = 0;
  in_ECX[0x18b] = 0;
  if (in_ECX[0x168] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x168],DAT_011e86d8);
  }
  in_ECX[0x168] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 0;
  if (in_ECX[0x12f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12f],DAT_011e86d8);
  }
  in_ECX[0x12f] = 0;
  in_ECX[0x130] = 0;
  in_ECX[0x131] = 0;
  if (in_ECX[0x121] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x121],DAT_011e86d8);
  }
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  in_ECX[0x123] = 0;
  if (in_ECX[0x11b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x11b],DAT_011e86d8);
  }
  in_ECX[0x11b] = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x11d] = 0;
  if (in_ECX[0x115] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x115],DAT_011e86d8);
  }
  in_ECX[0x115] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x117] = 0;
  if (in_ECX[0x10f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x10f],DAT_011e86d8);
  }
  in_ECX[0x10f] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  if (in_ECX[0xbb] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xbb],DAT_011e86d8);
  }
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  in_ECX[0xbd] = 0;
  if (in_ECX[0xa5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa5],DAT_011e86d8);
  }
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  if (in_ECX[0x96] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x96],DAT_011e86d8);
  }
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  if (in_ECX[0x88] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x88],DAT_011e86d8);
  }
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  if (in_ECX[0x7a] != 0) {
    Array_ReleaseRangeRefs(in_ECX[0x7a],in_ECX[0x7b],in_ECX + 0x79,in_ECX);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x7a],DAT_011e86d8);
  }
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  if (in_ECX[0x74] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x74],DAT_011e86d8);
  }
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  iVar5 = in_ECX[0x6e];
  local_4 = CONCAT31(local_4._1_3_,0x10);
  if (iVar5 != 0) {
    iVar1 = in_ECX[0x6f];
    for (; iVar5 != iVar1; iVar5 = iVar5 + 0x38) {
      Obj_ReleaseRefPair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x6e],DAT_011e86d8);
  }
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  iVar5 = in_ECX[0x68];
  local_4 = CONCAT31(local_4._1_3_,0xf);
  if (iVar5 != 0) {
    iVar1 = in_ECX[0x69];
    for (; iVar5 != iVar1; iVar5 = iVar5 + 0x38) {
      Obj_ReleaseRefPair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x68],DAT_011e86d8);
  }
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  iVar5 = in_ECX[0x62];
  local_4 = CONCAT31(local_4._1_3_,0xe);
  if (iVar5 != 0) {
    iVar1 = in_ECX[99];
    for (; iVar5 != iVar1; iVar5 = iVar5 + 0x30) {
      Dtor_ReleaseTwoStrings();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x62],DAT_011e86d8);
  }
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  if (in_ECX[0x5b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5b],DAT_011e86d8);
  }
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  if (in_ECX[0x55] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x55],DAT_011e86d8);
  }
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  if (in_ECX[0x4f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4f],DAT_011e86d8);
  }
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  if (in_ECX[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x49],DAT_011e86d8);
  }
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  if (in_ECX[0x43] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x43],DAT_011e86d8);
  }
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  if ((in_ECX[0x37] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x37] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x37] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x36] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x36] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x36] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x35] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x35] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x35] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x34] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x34] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x34] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x33] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x33] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x33] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x32] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x32] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x32] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x31] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x31] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x31] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x30] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x30] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x30] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x2f] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x2f] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2f] + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0092a1b0  FUN_0092a1b0

/* AI guess (low): Anim_UpdateRigPositions - updates position vectors from offsets and transform */

void FUN_0092a1b0(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint local_90;
  int iStack_8c;
  uint local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined8 local_64;
  undefined8 local_5c;
  float local_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e68dc1;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x294) == 0) {
    local_90 = 0;
  }
  else {
    local_90 = *(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x294) >> 2;
  }
  uVar5 = local_90;
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 3;
  }
  if (3 < *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  local_84 = *(float *)(in_ECX + 0x10);
  local_80 = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x244,*(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),
                   &local_7c,&local_84);
  local_7c = param_1 + local_7c;
  local_78 = param_2 + local_78;
  piVar3 = (int *)FUN_0091de90(&local_64);
  if (*piVar3 != 0) {
    iVar10 = *(int *)(*piVar3 + 8);
    uVar5 = local_90;
    for (iVar9 = piVar3[1]; local_90 = uVar5, iVar9 != iVar10; iVar9 = iVar9 + 4) {
      FUN_0078ad20(&local_7c,&local_84,*(undefined4 *)(in_ECX + 0x18),
                   *(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),0xbf800000);
      uVar5 = local_90;
    }
  }
  HUD_LayoutX_Calc(in_ECX + 0x26c,*(undefined4 *)(in_ECX + 0x274),*(undefined4 *)(in_ECX + 0x278),
                   &local_74,&local_84);
  iVar9 = *(int *)(in_ECX + 0x10c);
  local_74 = param_1 + local_74;
  local_70 = param_2 + local_70;
  fStack_48 = 0.0;
  local_4c = 0.0;
  fStack_50 = 0.0;
  local_54 = 0.0;
  local_64 = 0;
  local_5c = 0;
  if (iVar9 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(in_ECX + 0x110) - iVar9 >> 4;
  }
  if (uVar8 < uVar5) {
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(in_ECX + 0x110) - iVar9 >> 4;
    }
    Vec16_InsertRange(*(undefined4 *)(in_ECX + 0x110),uVar5 - iVar9,&local_64);
  }
  else if ((iVar9 != 0) && (uVar5 < (uint)(*(int *)(in_ECX + 0x110) - iVar9 >> 4))) {
    Copy_PairAppend(&local_88,uVar5 * 0x10 + iVar9,*(int *)(in_ECX + 0x110));
  }
  iVar9 = 0;
  if (0 < (int)uVar5) {
    do {
      iVar10 = iVar9 / 2;
      if (iVar10 == *(int *)(in_ECX + 0xe0)) {
        uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x28c));
        FUN_00789fc0(&local_7c,&local_84,uVar4,*(undefined4 *)(in_ECX + 0x24c),
                     *(undefined4 *)(in_ECX + 0x250),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
        uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x288));
        FUN_00789fc0(&local_7c,&local_84,uVar4,*(undefined4 *)(in_ECX + 0x24c),
                     *(undefined4 *)(in_ECX + 0x250),*(undefined4 *)(in_ECX + 0x18),0xbf800000);
        uVar4 = *(undefined4 *)(in_ECX + 0x200);
      }
      else {
        FUN_0078ad20(&local_7c,&local_84,*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),0xbf800000);
        FUN_0078ad20(&local_7c,&local_84,*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),0xbf800000);
        uVar4 = *(undefined4 *)(in_ECX + 0x1fc);
      }
      uVar4 = Get_IndexedEntryAddr(uVar4);
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x27c),&local_74,*(int *)(in_ECX + 0x1e8) + iVar10 * 4,
                   uVar4,2,0x3f800000);
      local_54 = *(float *)(in_ECX + 0x2a8) * local_84 + local_74;
      fStack_50 = *(float *)(in_ECX + 0x2ac) * local_80 + local_70;
      local_4c = *(float *)(in_ECX + 0x2b0) * local_84 + local_54;
      puVar11 = (undefined8 *)(iVar10 * 0x10 + *(int *)(in_ECX + 0x10c));
      fStack_48 = *(float *)(in_ECX + 0x2b4) * local_80 + fStack_50;
      *puVar11 = CONCAT44(fStack_50,local_54);
      puVar11[1] = CONCAT44(fStack_48,local_4c);
      local_74 = *(float *)(in_ECX + 0x280) * local_84 + local_74;
      iVar9 = iVar9 + 2;
      local_70 = local_80 * *(float *)(in_ECX + 0x284) + local_70;
    } while (iVar9 < (int)local_90);
  }
  local_90 = 0;
  local_6c = *(float *)(in_ECX + 0x2b8);
  local_68 = *(float *)(in_ECX + 700);
  local_64 = CONCAT44(local_68 * local_80 + local_78,local_6c * local_84 + local_7c);
  fStack_50 = 0.0;
  local_4c = 0.0;
  fStack_48 = 0.0;
  local_c = 1;
  uVar4 = FUN_00586510();
  local_c._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar4);
  local_c = CONCAT31(local_c._1_3_,1);
  StrRef_ReleasePair();
  if (*(char *)(param_4 + 0x444) == '\0') {
    uVar5 = ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440) |
            ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454);
  }
  else {
    Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),&local_88);
    uVar5 = local_88;
  }
  FUN_00585950((float)(int)uVar5);
  uVar4 = Obf_DecodeFieldValue();
  WString_Assign(uVar4);
  local_c = CONCAT31(local_c._1_3_,3);
  puVar6 = (uint *)Text_ExpandTimeTokens(&local_88,&iStack_8c,&local_54,0);
  if ((local_90 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_90 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_90 - 4,DAT_011e86d8);
  }
  local_90 = *puVar6;
  if (local_90 != 0) {
    InterlockedIncrement((LONG *)(local_90 - 4));
  }
  if ((local_88 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_88 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_88 - 4,DAT_011e86d8);
  }
  local_c._0_1_ = 1;
  if ((iStack_8c != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_8c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_8c + -4,DAT_011e86d8);
  }
  uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x2c0));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x2c4),&local_64,&local_90,uVar4,1,0x3f800000);
  local_6c = *(float *)(in_ECX + 0x2c8);
  local_68 = *(float *)(in_ECX + 0x2cc);
  local_64 = CONCAT44(local_68 * local_80 + local_78,local_6c * local_84 + local_7c);
  uVar4 = Obf_DecodeFieldValue();
  WString_Assign(uVar4);
  local_c = CONCAT31(local_c._1_3_,4);
  uVar4 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x2d0));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x2d4),&local_64,&iStack_8c,uVar4,0,0x3f800000);
  if ((iStack_8c != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_8c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_8c + -4,DAT_011e86d8);
  }
  fVar2 = local_4c;
  local_c = local_c & 0xffffff00;
  fVar1 = fStack_50;
  if (fStack_50 != 0.0) {
    for (; fVar1 != fVar2; fVar1 = (float)((int)fVar1 + 0x2c)) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(fStack_50,DAT_011e86d8);
  }
  fStack_50 = 0.0;
  local_4c = 0.0;
  fStack_48 = 0.0;
  if ((local_90 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_90 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_90 - 4,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0092aa20  FUN_0092aa20

/* AI guess (low): Class_UpdateMotionStep - large float motion update, 0x200 stack frame */

void FUN_0092aa20(float param_1,float param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined1 **ppuStack_228;
  undefined1 **ppuStack_224;
  float fStack_204;
  float local_200;
  float local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  undefined1 *puStack_1e0;
  int iStack_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 *puStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_184;
  undefined1 *puStack_180;
  undefined1 *puStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined1 auStack_154 [4];
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined1 local_144 [4];
  int local_140;
  int local_13c;
  float local_138;
  float afStack_134 [3];
  uint local_128;
  uint auStack_124 [2];
  uint uStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int iStack_d4;
  int iStack_d0;
  int iStack_c8;
  int iStack_c4;
  int iStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_ac;
  undefined1 *puStack_a8;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e68ee7;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x188) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
  }
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(int *)(in_ECX + 0xe0) = iVar3 + -1;
  }
  if (iVar3 <= *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  ppuStack_228 = *(undefined1 ***)(in_ECX + 0x8e4);
  local_200 = *(float *)(in_ECX + 0x10);
  ppuStack_224 = (undefined1 **)&local_1e8;
  local_1fc = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x8d8,*(undefined4 *)(in_ECX + 0x8e0));
  local_1e8 = param_1 + local_1e8;
  local_1e4 = local_1e4 + param_2;
  local_1b4 = 0;
  local_1b0 = 0;
  ppuStack_224 = (undefined1 **)0x92ab32;
  piVar4 = (int *)FUN_0091de90();
  local_1b8 = *piVar4;
  if (local_1b8 != 0) {
    iVar3 = piVar4[1];
    iVar9 = *(int *)(local_1b8 + 8);
    local_1b4 = iVar3;
    local_1b0 = iVar9;
    if (iVar3 != iVar9) {
      do {
        ppuStack_224 = *(undefined1 ***)(in_ECX + 0x8e4);
        ppuStack_228 = *(undefined1 ***)(in_ECX + 0x8e0);
        FUN_0078ad20(&local_1e8,&local_200,*(undefined4 *)(in_ECX + 0x18));
        iVar3 = iVar3 + 4;
      } while (iVar3 != iVar9);
      local_1b4 = iVar3;
    }
  }
  local_1d8 = *(float *)(in_ECX + 0x900) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x904) * local_1fc + local_1e4;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0.0;
  local_c = 0;
  FUN_00586510();
  local_c._0_1_ = 1;
  ppuStack_224 = (undefined1 **)0x92ac43;
  Vec_EmplaceBack0x2c();
  local_c = (uint)local_c._1_3_ << 8;
  StrRef_ReleasePair();
  if ((char)param_4[0x111] != '\0') {
    ppuStack_224 = (undefined1 **)param_4[0x114];
    ppuStack_228 = (undefined1 **)param_4[0x113];
    Ordinal_5020();
  }
  ppuStack_224 = (undefined1 **)0x92acb3;
  FUN_00585950();
  Obf_DecodeFieldValue();
  ppuStack_224 = (undefined1 **)0x92acce;
  WString_Assign();
  ppuStack_224 = (undefined1 **)local_144;
  ppuStack_228 = &puStack_180;
  local_c._0_1_ = 2;
  Text_ExpandTimeTokens(&iStack_184);
  local_c = CONCAT31(local_c._1_3_,4);
  if (puStack_180 != (undefined1 *)0x0) {
    ppuStack_224 = (undefined1 **)0x92ad16;
    LVar5 = InterlockedDecrement((LONG *)(puStack_180 + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(puStack_180 + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92ad31;
      Mem_FreeOrRelease();
    }
  }
  ppuStack_224 = (undefined1 **)0x92ad40;
  ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
  ppuStack_224 = (undefined1 **)0x1;
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x90c),&local_1d8,&iStack_184);
  if (iStack_184 != 0) {
    ppuStack_224 = (undefined1 **)0x92ad76;
    LVar5 = InterlockedDecrement((LONG *)(iStack_184 + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(iStack_184 + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92ad91;
      Mem_FreeOrRelease();
    }
  }
  iVar9 = local_13c;
  local_c = 0xffffffff;
  iVar3 = local_140;
  if (local_140 != 0) {
    for (; iVar3 != iVar9; iVar3 = iVar3 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    ppuStack_228 = (undefined1 **)&UNK_0092add4;
    ppuStack_224 = (undefined1 **)local_140;
    Mem_FreeOrRelease();
  }
  local_140 = 0;
  local_13c = 0;
  local_138 = 0.0;
  iStack_150 = 0;
  iStack_14c = 0;
  uStack_148 = 0;
  local_c = 5;
  FUN_00586510();
  local_c._0_1_ = 6;
  ppuStack_224 = (undefined1 **)0x92ae2c;
  Vec_EmplaceBack0x2c();
  local_c._0_1_ = 5;
  StrRef_ReleasePair();
  ppuStack_224 = (undefined1 **)0x92ae62;
  Buf_SetSharedStorage();
  local_1d8 = *(float *)(in_ECX + 0x950) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x954) * local_1fc + local_1e4;
  Obf_DecodeFieldValue();
  ppuStack_224 = (undefined1 **)0x92aefb;
  WString_Assign();
  ppuStack_224 = (undefined1 **)auStack_154;
  ppuStack_228 = &puStack_198;
  local_c._0_1_ = 7;
  Text_ExpandTimeTokens(&iStack_178);
  local_c = CONCAT31(local_c._1_3_,9);
  if (puStack_198 != (undefined1 *)0x0) {
    ppuStack_224 = (undefined1 **)0x92af41;
    LVar5 = InterlockedDecrement((LONG *)(puStack_198 + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(puStack_198 + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92af5c;
      Mem_FreeOrRelease();
    }
  }
  ppuStack_224 = (undefined1 **)0x92af6b;
  ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
  ppuStack_224 = (undefined1 **)0x2;
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x95c),&local_1d8,&iStack_178);
  if (iStack_178 != 0) {
    ppuStack_224 = (undefined1 **)0x92afa5;
    LVar5 = InterlockedDecrement((LONG *)(iStack_178 + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(iStack_178 + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92afc0;
      Mem_FreeOrRelease();
    }
  }
  iVar9 = iStack_14c;
  local_c = 0xffffffff;
  iVar3 = iStack_150;
  if (iStack_150 != 0) {
    for (; iVar3 != iVar9; iVar3 = iVar3 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    ppuStack_228 = (undefined1 **)&UNK_0092b003;
    ppuStack_224 = (undefined1 **)iStack_150;
    Mem_FreeOrRelease();
  }
  local_1d8 = *(float *)(in_ECX + 0x940) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x944) * local_1fc + local_1e4;
  iStack_150 = 0;
  iStack_14c = 0;
  uStack_148 = 0;
  Obf_DecodeFieldValue();
  ppuStack_224 = (undefined1 **)0x92b0b3;
  WString_Assign();
  local_c = 10;
  ppuStack_224 = (undefined1 **)0x92b0cd;
  ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
  ppuStack_224 = (undefined1 **)0x0;
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x94c),&local_1d8,&iStack_194);
  local_c = 0xffffffff;
  if (iStack_194 != 0) {
    ppuStack_224 = (undefined1 **)0x92b110;
    LVar5 = InterlockedDecrement((LONG *)(iStack_194 + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(iStack_194 + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92b12b;
      Mem_FreeOrRelease();
    }
  }
  local_1d8 = *(float *)(in_ECX + 0x910) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x914) * local_1fc + local_1e4;
  Obf_DecodeFieldValue();
  ppuStack_224 = (undefined1 **)0x92b1c1;
  WString_Assign();
  local_c = 0xb;
  ppuStack_224 = (undefined1 **)0x92b1db;
  ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
  ppuStack_224 = (undefined1 **)0x0;
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x91c),&local_1d8,&iStack_1ac);
  local_c = 0xffffffff;
  if (iStack_1ac != 0) {
    ppuStack_224 = (undefined1 **)0x92b215;
    LVar5 = InterlockedDecrement((LONG *)(iStack_1ac + -4));
    if (LVar5 == 0) {
      ppuStack_224 = (undefined1 **)(iStack_1ac + -4);
                    /* WARNING: Subroutine does not return */
      ppuStack_228 = (undefined1 **)0x92b22d;
      Mem_FreeOrRelease();
    }
  }
  local_1d8 = *(float *)(in_ECX + 0x920) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x924) * local_1fc + local_1e4;
  if (*(char *)(in_ECX + 0xb1) == '\0') {
    Obf_DecodeFieldValue();
    ppuStack_224 = (undefined1 **)0x92b347;
    WString_Assign();
    local_c = 0xd;
    ppuStack_224 = (undefined1 **)0x92b361;
    ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
    ppuStack_224 = (undefined1 **)0x0;
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x92c),&local_1d8,&iStack_1a0);
    local_c = 0xffffffff;
    if (iStack_1a0 != 0) {
      ppuStack_224 = (undefined1 **)0x92b39e;
      LVar5 = InterlockedDecrement((LONG *)(iStack_1a0 + -4));
      if (LVar5 == 0) {
        iStack_1a8 = iStack_1a0;
        goto LAB_0092b3a6;
      }
    }
  }
  else {
    Obf_DecodeFieldValue();
    ppuStack_224 = (undefined1 **)0x92b2cc;
    WString_Assign();
    local_c = 0xc;
    ppuStack_224 = (undefined1 **)0x92b2e6;
    ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
    ppuStack_224 = (undefined1 **)0x0;
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x92c),&local_1d8,&iStack_1a8);
    local_c = 0xffffffff;
    if (iStack_1a8 != 0) {
      ppuStack_224 = (undefined1 **)0x92b327;
      LVar5 = InterlockedDecrement((LONG *)(iStack_1a8 + -4));
      if (LVar5 == 0) {
LAB_0092b3a6:
        ppuStack_224 = (undefined1 **)(iStack_1a8 + -4);
                    /* WARNING: Subroutine does not return */
        ppuStack_228 = (undefined1 **)0x92b3b6;
        Mem_FreeOrRelease();
      }
    }
  }
  local_1d8 = *(float *)(in_ECX + 0x930) * local_200 + local_1e8;
  local_1d4 = *(float *)(in_ECX + 0x934) * local_1fc + local_1e4;
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    Obf_DecodeFieldValue();
    ppuStack_224 = (undefined1 **)0x92b4e5;
    WString_Assign();
    local_c = 0xf;
    ppuStack_224 = (undefined1 **)0x92b4ff;
    ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
    ppuStack_224 = (undefined1 **)0x1;
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x93c),&local_1d8,&iStack_170);
    local_c = -1;
    if (iStack_170 != 0) {
      ppuStack_224 = (undefined1 **)0x92b540;
      LVar5 = InterlockedDecrement((LONG *)(iStack_170 + -4));
      if (LVar5 == 0) {
        iStack_174 = iStack_170;
        goto LAB_0092b552;
      }
    }
  }
  else {
    Obf_DecodeFieldValue();
    ppuStack_224 = (undefined1 **)0x92b45c;
    WString_Assign();
    local_c = 0xe;
    ppuStack_224 = (undefined1 **)0x92b476;
    ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
    ppuStack_224 = (undefined1 **)0x1;
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x93c),&local_1d8,&iStack_174);
    local_c = -1;
    if (iStack_174 != 0) {
      ppuStack_224 = (undefined1 **)0x92b4bb;
      LVar5 = InterlockedDecrement((LONG *)(iStack_174 + -4));
      if (LVar5 == 0) {
LAB_0092b552:
        ppuStack_224 = (undefined1 **)(iStack_174 + -4);
                    /* WARNING: Subroutine does not return */
        ppuStack_228 = (undefined1 **)0x92b55b;
        Mem_FreeOrRelease();
      }
    }
  }
  iVar3 = *(int *)(in_ECX + 0x124);
  fStack_1c0 = *(float *)(in_ECX + 0x9a0) * local_200 + local_1e8;
  fStack_1bc = *(float *)(in_ECX + 0x9a4) * local_1fc + local_1e4;
  fStack_160 = 0.0;
  fStack_164 = 0.0;
  fStack_168 = 0.0;
  fStack_16c = 0.0;
  uStack_a4 = 0;
  uStack_9c = 0;
  if (iVar3 == 0) {
LAB_0092b641:
    iVar3 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0x128) - iVar3 >> 4;
    if (7 < uVar6) {
      if (8 < uVar6) {
        ppuStack_224 = (undefined1 **)(iVar3 + 0x80);
        ppuStack_228 = &puStack_a8;
        Copy_PairAppend();
      }
      goto LAB_0092b67f;
    }
    if (iVar3 == 0) goto LAB_0092b641;
    iVar3 = *(int *)(in_ECX + 0x128) - iVar3 >> 4;
  }
  ppuStack_228 = *(undefined1 ***)(in_ECX + 0x128);
  ppuStack_224 = (undefined1 **)(8 - iVar3);
  Vec16_InsertRange();
LAB_0092b67f:
  iStack_1ec = -1;
  do {
    iVar3 = iStack_1ec;
    if (iStack_1ec == -1) {
      fStack_108 = fStack_1c0 + *(float *)(in_ECX + 0x98c) * local_200;
      fStack_104 = fStack_1bc + *(float *)(in_ECX + 0x990) * local_1fc;
      fStack_100 = fStack_1c0 + *(float *)(in_ECX + 0x994) * local_200;
      fStack_fc = fStack_1bc + *(float *)(in_ECX + 0x998) * local_1fc;
      Obf_DecodeFieldValue();
      ppuStack_224 = (undefined1 **)0x92b79a;
      WString_Assign();
      local_c = 0x10;
      ppuStack_224 = (undefined1 **)0x92b7b4;
      ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
      ppuStack_224 = (undefined1 **)0x0;
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x980),&fStack_108,&iStack_1a4);
      local_c = iVar3;
      if (iStack_1a4 != 0) {
        ppuStack_224 = (undefined1 **)0x92b7f7;
        LVar5 = InterlockedDecrement((LONG *)(iStack_1a4 + -4));
        if (LVar5 == 0) {
          ppuStack_224 = (undefined1 **)(iStack_1a4 + -4);
                    /* WARNING: Subroutine does not return */
          ppuStack_228 = (undefined1 **)0x92b80f;
          Mem_FreeOrRelease();
        }
      }
      Obf_DecodeFieldValue();
      ppuStack_224 = (undefined1 **)0x92b827;
      WString_Assign();
      local_c = 0x11;
      ppuStack_224 = (undefined1 **)0x92b841;
      ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
      ppuStack_224 = (undefined1 **)0x1;
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x980),&fStack_100,&puStack_17c);
      local_c = iVar3;
      if (puStack_17c != (undefined1 *)0x0) {
        ppuStack_224 = (undefined1 **)0x92b889;
        LVar5 = InterlockedDecrement((LONG *)(puStack_17c + -4));
        if (LVar5 == 0) {
LAB_0092c1a4:
          ppuStack_224 = (undefined1 **)(puStack_17c + -4);
                    /* WARNING: Subroutine does not return */
          ppuStack_228 = (undefined1 **)0x92c1b4;
          Mem_FreeOrRelease();
        }
      }
    }
    else {
      if (iStack_1ec == *(int *)(in_ECX + 0xe0)) {
        iVar3 = iStack_1ec * 0x30;
        ppuStack_224 = (undefined1 **)0x92b8c7;
        cVar2 = (**(code **)(*param_4 + 0x15c))();
        if (cVar2 == '\0') {
          if ((char)param_4[0x111] == '\0') {
            uVar6 = ~param_4[0x115] & param_4[0x110] | ~param_4[0x110] & param_4[0x115];
          }
          else {
            ppuStack_224 = (undefined1 **)param_4[0x114];
            ppuStack_228 = (undefined1 **)param_4[0x113];
            Ordinal_5020();
            uVar6 = uStack_11c;
          }
          iVar3 = iVar3 + *(int *)(in_ECX + 0x188);
          if (((int)uVar6 < *(int *)(iVar3 + 0x14)) || (*(char *)(iVar3 + 0x28) != '\0')) {
            ppuStack_224 = (undefined1 **)0x92ba49;
            FUN_0091de90();
            iVar3 = iStack_ac;
            iVar9 = iStack_b0;
            if (iStack_b0 != iStack_ac) {
              do {
                ppuStack_224 = (undefined1 **)0x1;
                ppuStack_228 = (undefined1 **)0x1;
                FUN_0078ad20(&fStack_1c0,&local_200,*(undefined4 *)(in_ECX + 0x18));
                iVar9 = iVar9 + 4;
              } while (iVar9 != iVar3);
              iStack_b0 = iVar9;
            }
          }
          else {
            ppuStack_224 = (undefined1 **)0x92b9e6;
            FUN_0091de90();
            iVar3 = iStack_b8;
            iVar9 = iStack_bc;
            if (iStack_bc != iStack_b8) {
              do {
                ppuStack_224 = (undefined1 **)0x1;
                ppuStack_228 = (undefined1 **)0x1;
                FUN_0078ad20(&fStack_1c0,&local_200,*(undefined4 *)(in_ECX + 0x18));
                iVar9 = iVar9 + 4;
              } while (iVar9 != iVar3);
              iStack_bc = iVar9;
            }
          }
        }
        else {
          if ((char)param_4[0x111] != '\0') {
            ppuStack_224 = (undefined1 **)param_4[0x114];
            ppuStack_228 = (undefined1 **)param_4[0x113];
            Ordinal_5020();
          }
          ppuStack_224 = (undefined1 **)0x92b92f;
          FUN_0091de90();
          iVar3 = iStack_d0;
          iVar9 = iStack_d4;
          if (iStack_d4 != iStack_d0) {
            do {
              ppuStack_224 = (undefined1 **)0x1;
              ppuStack_228 = (undefined1 **)0x1;
              FUN_0078ad20(&fStack_1c0,&local_200,*(undefined4 *)(in_ECX + 0x18));
              iVar9 = iVar9 + 4;
            } while (iVar9 != iVar3);
            iStack_d4 = iVar9;
          }
        }
      }
      else {
        iVar3 = 0;
        if (*(int *)(in_ECX + 0x188) != 0) {
          iVar3 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
        }
        if (iStack_1ec < iVar3) {
          ppuStack_224 = (undefined1 **)0x92bad9;
          cVar2 = (**(code **)(*param_4 + 0x15c))();
          if (cVar2 != '\0') {
            ppuStack_224 = (undefined1 **)0x92baf0;
            FUN_0091de90();
            iVar3 = iStack_c4;
            iVar9 = iStack_c8;
            if (iStack_c8 != iStack_c4) {
              do {
                ppuStack_224 = (undefined1 **)0x1;
                ppuStack_228 = (undefined1 **)0x1;
                FUN_0078ad20(&fStack_1c0,&local_200,*(undefined4 *)(in_ECX + 0x18));
                iVar9 = iVar9 + 4;
              } while (iVar9 != iVar3);
              iStack_c8 = iVar9;
            }
          }
        }
      }
      iVar3 = 0;
      if (*(int *)(in_ECX + 0x188) != 0) {
        iVar3 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
      }
      if (iStack_1ec < iVar3) {
        iVar3 = iStack_1ec * 0x30;
        uStack_1f4 = uStack_1f4 & 0xffffff;
        ppuStack_224 = (undefined1 **)0x92bb87;
        cVar2 = (**(code **)(*param_4 + 0x15c))();
        if (cVar2 == '\0') {
          if ((char)param_4[0x111] == '\0') {
            uVar6 = ~param_4[0x115] & param_4[0x110] | ~param_4[0x110] & param_4[0x115];
          }
          else {
            ppuStack_228 = (undefined1 **)param_4[0x114];
            ppuStack_224 = (undefined1 **)&local_128;
            Ordinal_5020(param_4[0x113]);
            uVar6 = local_128;
          }
          iVar9 = *(int *)(in_ECX + 0x188) + iVar3;
          if (((int)uVar6 < *(int *)(iVar9 + 0x14)) || (*(char *)(iVar9 + 0x28) != '\0')) {
            uStack_1f4 = *(uint *)(in_ECX + 0x204);
          }
          else if (iStack_1f0 == *(int *)(in_ECX + 0xe0)) {
            uStack_1f4 = *(uint *)(in_ECX + 0x200);
          }
          else {
            uStack_1f4 = *(uint *)(in_ECX + 0x1fc);
          }
        }
        else {
          if (iStack_1f0 == *(int *)(in_ECX + 0xe0)) {
            uStack_1f4 = *(uint *)(in_ECX + 0x208);
          }
          else {
            uStack_1f4 = *(uint *)(in_ECX + 0x20c);
          }
          puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x188) + iVar3);
          if ((int)puVar7[6] < 0) {
            uStack_1f8 = (float)CONCAT13(1,(undefined3)uStack_1f8);
          }
          else {
            ppuStack_228 = (undefined1 **)*puVar7;
            puStack_1e0 = (undefined1 *)&ppuStack_228;
            ppuStack_224 = (undefined1 **)puVar7[1];
            cVar2 = Obj_FindSlotByPair();
            if (cVar2 == '\0') {
              uStack_1f8 = (float)CONCAT13(1,(undefined3)uStack_1f8);
            }
            else {
              if ((char)param_4[0x111] == '\0') {
                uVar6 = ~param_4[0x115] & param_4[0x110] | ~param_4[0x110] & param_4[0x115];
              }
              else {
                ppuStack_228 = (undefined1 **)param_4[0x114];
                ppuStack_224 = (undefined1 **)auStack_124;
                Ordinal_5020(param_4[0x113]);
                uVar6 = auStack_124[0];
              }
              if ((*(int *)(iVar3 + 0x18 + *(int *)(in_ECX + 0x188)) <= (int)uVar6) &&
                 (*(char *)(iVar3 + *(int *)(in_ECX + 0x188) + 0x28) != '\x01')) {
              }
            }
          }
        }
        local_1e4 = 0.0;
        local_1fc = 0.0;
        fStack_160 = fStack_1c4 + *(float *)(in_ECX + 0x9b0) * fStack_204;
        fStack_15c = fStack_1c0 + *(float *)(in_ECX + 0x9b4) * local_200;
        local_138 = fStack_1c4 + *(float *)(in_ECX + 0x9b8) * fStack_204;
        ppuStack_224 = (undefined1 **)(*(int *)(in_ECX + 0x188) + iVar3);
        afStack_134[0] = fStack_1c0 + *(float *)(in_ECX + 0x9bc) * local_200;
        puStack_10 = (undefined1 *)0x13;
        ppuStack_228 = (undefined1 **)0x92be43;
        cVar2 = (**(code **)(*param_4 + 0x15c))();
        if ((cVar2 == '\0') ||
           (iStack_1dc = iVar3 + *(int *)(in_ECX + 0x188),
           *(int *)(iVar3 + 0x18 + *(int *)(in_ECX + 0x188)) < 0)) {
          iVar9 = *(int *)(in_ECX + 0x188);
          if (uStack_1f8 != 0.0) {
            ppuStack_224 = (undefined1 **)0x92bf89;
            LVar5 = InterlockedDecrement((LONG *)((int)uStack_1f8 + -4));
            if (LVar5 == 0) {
              ppuStack_224 = (undefined1 **)((int)uStack_1f8 + -4);
                    /* WARNING: Subroutine does not return */
              ppuStack_228 = (undefined1 **)0x92bfa1;
              Mem_FreeOrRelease();
            }
          }
          uStack_1f8 = *(float *)(iVar9 + iVar3 + 8);
          if (uStack_1f8 != 0.0) {
            ppuStack_224 = (undefined1 **)0x92bfb6;
            InterlockedIncrement((LONG *)((int)uStack_1f8 + -4));
          }
          if (*(char *)(iVar3 + 0x28 + *(int *)(in_ECX + 0x188)) == '\0') {
            if (uStack_1f4._3_1_ == '\0') {
              ppuStack_228 = &puStack_1e0;
              ppuStack_224 = (undefined1 **)&DAT_00f5f358;
              FormatWideStringAlloc();
            }
            else {
              ppuStack_224 = &puStack_1e0;
              ppuStack_228 = (undefined1 **)0x92bff6;
              FormatWideStringAlloc();
            }
          }
          else {
            Obf_DecodeFieldValue();
            ppuStack_224 = (undefined1 **)0x92bfde;
            std::bad_alloc::ctor_dtor();
          }
          ppuStack_224 = (undefined1 **)0x92c01e;
          ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
          ppuStack_224 = (undefined1 **)0x0;
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_15c,&uStack_1f8);
          ppuStack_224 = (undefined1 **)0x92c050;
          ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
          uVar16 = *(undefined4 *)(in_ECX + 0x404);
        }
        else {
          if (uStack_1f8 != 0.0) {
            ppuStack_224 = (undefined1 **)0x92be75;
            LVar5 = InterlockedDecrement((LONG *)((int)uStack_1f8 + -4));
            if (LVar5 == 0) {
              ppuStack_224 = (undefined1 **)((int)uStack_1f8 + -4);
                    /* WARNING: Subroutine does not return */
              ppuStack_228 = (undefined1 **)0x92be8d;
              Mem_FreeOrRelease();
            }
          }
          uStack_1f8 = *(float *)(iStack_1dc + 8);
          if (uStack_1f8 != 0.0) {
            ppuStack_224 = (undefined1 **)0x92bea6;
            InterlockedIncrement((LONG *)((int)uStack_1f8 + -4));
          }
          if (*(char *)(iVar3 + *(int *)(in_ECX + 0x188) + 0x28) == '\0') {
            if (uStack_1f4._3_1_ == '\0') {
              ppuStack_224 = (undefined1 **)0x92beff;
              ppuStack_224 = (undefined1 **)Obf_DecodeFieldValue();
              ppuStack_228 = (undefined1 **)0xf5f360;
              FormatWideStringAlloc(&puStack_1e0);
            }
            else {
              Obf_DecodeFieldValue();
              ppuStack_224 = &puStack_1e0;
              ppuStack_228 = (undefined1 **)0x92beeb;
              FormatWideStringAlloc();
            }
          }
          else {
            Obf_DecodeFieldValue();
            ppuStack_224 = (undefined1 **)0x92becc;
            std::bad_alloc::ctor_dtor();
          }
          ppuStack_224 = (undefined1 **)0x92bf1f;
          ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
          ppuStack_224 = (undefined1 **)0x0;
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_15c,&uStack_1f8);
          ppuStack_224 = (undefined1 **)0x92bf4d;
          ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
          uVar16 = *(undefined4 *)(in_ECX + 0x404);
        }
        ppuStack_224 = (undefined1 **)0x1;
        FUN_0078d000(uVar16,afStack_134,&puStack_1e0);
        fStack_16c = *(float *)(in_ECX + 0xadc) * local_200 + fStack_15c;
        fStack_168 = *(float *)(in_ECX + 0xae0) * local_1fc + fStack_158;
        fStack_164 = *(float *)(in_ECX + 0xae4) * local_200 + fStack_16c;
        puVar8 = (undefined8 *)(iStack_1ec * 0x10 + *(int *)(in_ECX + 0x124));
        fStack_160 = *(float *)(in_ECX + 0xae8) * local_1fc + fStack_168;
        *puVar8 = CONCAT44(fStack_168,fStack_16c);
        puVar8[1] = CONCAT44(fStack_160,fStack_164);
        if (uStack_1f8 != 0.0) {
          ppuStack_224 = (undefined1 **)0x92c167;
          LVar5 = InterlockedDecrement((LONG *)((int)uStack_1f8 + -4));
          if (LVar5 == 0) {
            ppuStack_224 = (undefined1 **)((int)uStack_1f8 + -4);
                    /* WARNING: Subroutine does not return */
            ppuStack_228 = (undefined1 **)0x92c17f;
            Mem_FreeOrRelease();
          }
        }
        local_c = -1;
        if (puStack_1e0 != (undefined1 *)0x0) {
          ppuStack_224 = (undefined1 **)0x92c19c;
          LVar5 = InterlockedDecrement((LONG *)(puStack_1e0 + -4));
          if (LVar5 == 0) {
            puStack_17c = puStack_1e0;
            goto LAB_0092c1a4;
          }
        }
      }
    }
    fStack_1c0 = fStack_1c0 + *(float *)(in_ECX + 0x9a8) * local_200;
    iStack_1ec = iStack_1ec + 1;
    fStack_1bc = fStack_1bc + *(float *)(in_ECX + 0x9ac) * local_1fc;
    if (7 < iStack_1ec) {
      iVar3 = *(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188);
      uVar6 = *(uint *)(iVar3 + 0x1c) & 0xffff;
      iStack_190 = (&DAT_011e8cf0)[uVar6 * 2];
      iStack_18c = (&DAT_011e8cf4)[uVar6 * 2];
      if ((iStack_18c == *(int *)(iVar3 + 0x1c)) && (iStack_190 != 0)) {
        fStack_1d0 = *(float *)(in_ECX + 0x9c0) * local_200 + local_1e8;
        fStack_1cc = *(float *)(in_ECX + 0x9c4) * local_1fc + local_1e4;
        ppuStack_224 = (undefined1 **)0x92c339;
        piVar4 = (int *)FUN_0091de90();
        iVar3 = local_1b4;
        iVar9 = local_1b0;
        if (*piVar4 != 0) {
          local_1b0 = *(int *)(*piVar4 + 8);
          iVar3 = piVar4[1];
          iVar9 = local_1b0;
        }
        for (; iVar11 = local_1b0, iVar3 != local_1b0; iVar3 = iVar3 + 4) {
          ppuStack_224 = (undefined1 **)0x1;
          ppuStack_228 = (undefined1 **)0x1;
          local_1b0 = iVar9;
          FUN_0078ad20(&fStack_1d0,&local_200,*(undefined4 *)(in_ECX + 0x18));
          iVar9 = local_1b0;
          local_1b0 = iVar11;
        }
        fStack_f0 = *(float *)(in_ECX + 0x9e8) * local_200 + fStack_1d0;
        fStack_ec = fStack_1cc + *(float *)(in_ECX + 0x9ec) * local_1fc;
        ppuStack_224 = (undefined1 **)0x92c418;
        local_1b0 = iVar9;
        Find_ObjectByKey();
        ppuStack_224 = (undefined1 **)0x92c435;
        iVar9 = Map_GetValueOrZero();
        if (iVar9 != 0) {
          ppuStack_224 = (undefined1 **)0x0;
          ppuStack_228 = (undefined1 **)0x0;
          FUN_0078ad20(&fStack_f0,&local_200,*(undefined4 *)(in_ECX + 0x18));
        }
        fStack_e0 = *(float *)(in_ECX + 0x9f0) * local_200 + fStack_1d0;
        fStack_dc = fStack_1cc + *(float *)(in_ECX + 0x9f4) * local_1fc;
        fStack_118 = *(float *)(in_ECX + 0x9f8) * local_200 + fStack_1d0;
        fStack_114 = fStack_1cc + *(float *)(in_ECX + 0x9fc) * local_1fc;
        fStack_e8 = *(float *)(in_ECX + 0xa00) * local_200 + fStack_1d0;
        fStack_e4 = fStack_1cc + *(float *)(in_ECX + 0xa04) * local_1fc;
        fStack_f8 = *(float *)(in_ECX + 0xa08) * local_200 + fStack_1d0;
        fStack_f4 = fStack_1cc + *(float *)(in_ECX + 0xa0c) * local_1fc;
        fStack_110 = *(float *)(in_ECX + 0xa10) * local_200 + fStack_1d0;
        fStack_10c = fStack_1cc + *(float *)(in_ECX + 0xa14) * local_1fc;
        Obf_DecodeFieldValue();
        ppuStack_224 = (undefined1 **)0x92c6ab;
        WString_Assign();
        local_c = 0x14;
        ppuStack_224 = (undefined1 **)0x92c6c5;
        ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
        ppuStack_224 = (undefined1 **)0x0;
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x9e4),&fStack_e0,&iStack_1f0);
        local_c = 0xffffffff;
        if (iStack_1f0 != 0) {
          ppuStack_224 = (undefined1 **)0x92c707;
          LVar5 = InterlockedDecrement((LONG *)(iStack_1f0 + -4));
          if (LVar5 == 0) {
            ppuStack_224 = (undefined1 **)(iStack_1f0 + -4);
                    /* WARNING: Subroutine does not return */
            ppuStack_228 = (undefined1 **)0x92c71f;
            Mem_FreeOrRelease();
          }
        }
        Obf_DecodeFieldValue();
        ppuStack_224 = (undefined1 **)0x92c734;
        WString_Assign();
        local_c = 0x15;
        ppuStack_224 = (undefined1 **)0x92c74e;
        ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
        ppuStack_224 = (undefined1 **)0x0;
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x9e4),&fStack_118,&iStack_1ec);
        local_c = 0xffffffff;
        if (iStack_1ec != 0) {
          ppuStack_224 = (undefined1 **)0x92c790;
          LVar5 = InterlockedDecrement((LONG *)(iStack_1ec + -4));
          if (LVar5 == 0) {
            ppuStack_224 = (undefined1 **)(iStack_1ec + -4);
                    /* WARNING: Subroutine does not return */
            ppuStack_228 = (undefined1 **)0x92c7a8;
            Mem_FreeOrRelease();
          }
        }
        Obf_DecodeFieldValue();
        ppuStack_224 = (undefined1 **)0x92c7bd;
        WString_Assign();
        local_c = 0x16;
        ppuStack_224 = (undefined1 **)0x92c7d7;
        ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
        ppuStack_224 = (undefined1 **)0x0;
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x9e4),&fStack_e8,&fStack_204);
        local_c = 0xffffffff;
        if (fStack_204 != 0.0) {
          ppuStack_224 = (undefined1 **)0x92c819;
          LVar5 = InterlockedDecrement((LONG *)((int)fStack_204 + -4));
          if (LVar5 == 0) {
            ppuStack_224 = (undefined1 **)((int)fStack_204 + -4);
                    /* WARNING: Subroutine does not return */
            ppuStack_228 = (undefined1 **)0x92c831;
            Mem_FreeOrRelease();
          }
        }
        Obf_DecodeFieldValue();
        ppuStack_224 = (undefined1 **)0x92c849;
        WString_Assign();
        local_c = 0x17;
        ppuStack_224 = (undefined1 **)0x92c863;
        ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
        ppuStack_224 = (undefined1 **)0x0;
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x9e4),&fStack_f8,&iStack_19c);
        local_c = 0xffffffff;
        if (iStack_19c != 0) {
          ppuStack_224 = (undefined1 **)0x92c8ab;
          LVar5 = InterlockedDecrement((LONG *)(iStack_19c + -4));
          if (LVar5 == 0) {
            ppuStack_224 = (undefined1 **)(iStack_19c + -4);
                    /* WARNING: Subroutine does not return */
            ppuStack_228 = (undefined1 **)0x92c8c6;
            Mem_FreeOrRelease();
          }
        }
        if (0 < *(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188) + 0x20)) {
          Obf_DecodeFieldValue();
          ppuStack_224 = (undefined1 **)0x92c8f7;
          WString_Assign();
          local_c = 0x18;
          ppuStack_224 = (undefined1 **)0x92c911;
          ppuStack_228 = (undefined1 **)Get_IndexedEntryAddr();
          ppuStack_224 = (undefined1 **)0x0;
          FUN_0078d000(*(undefined4 *)(in_ECX + 0x9e4),&fStack_110,&iStack_1dc);
          local_c = 0xffffffff;
          if (iStack_1dc != 0) {
            ppuStack_224 = (undefined1 **)0x92c953;
            LVar5 = InterlockedDecrement((LONG *)(iStack_1dc + -4));
            if (LVar5 == 0) {
              ppuStack_224 = (undefined1 **)(iStack_1dc + -4);
                    /* WARNING: Subroutine does not return */
              ppuStack_228 = (undefined1 **)0x92c96a;
              Mem_FreeOrRelease();
            }
          }
        }
        iStack_1f0 = 0;
        fVar13 = local_1fc;
        fVar15 = fStack_1d0;
        fVar14 = fStack_1cc;
        fVar12 = local_200;
        do {
          uStack_1f8 = 0.0;
          fStack_204 = 0.0;
          switch(iStack_1f0) {
          case 0:
            uStack_1f8 = *(float *)(iStack_190 + 0x354);
            fStack_204 = *(float *)(in_ECX + 0xa18);
            fStack_1c8 = *(float *)(in_ECX + 0xa24) * fVar12 + fVar15;
            fStack_1c4 = fVar14 + *(float *)(in_ECX + 0xa28) * fVar13;
            break;
          case 1:
            uStack_1f8 = *(float *)(iStack_190 + 0x358);
            fStack_204 = *(float *)(in_ECX + 0xa18);
            fStack_1c8 = *(float *)(in_ECX + 0xa2c) * fVar12 + fVar15;
            fStack_1c4 = fVar14 + *(float *)(in_ECX + 0xa30) * fVar13;
            break;
          case 2:
            uStack_1f8 = *(float *)(iStack_190 + 0x35c);
            fStack_204 = *(float *)(in_ECX + 0xa18);
            fStack_1c8 = *(float *)(in_ECX + 0xa34) * fVar12 + fVar15;
            fStack_1c4 = fVar14 + *(float *)(in_ECX + 0xa38) * fVar13;
            break;
          case 3:
            uStack_1f8 = *(float *)(iStack_190 + 0x360);
            fStack_204 = *(float *)(in_ECX + 0xa18);
            fStack_1c8 = *(float *)(in_ECX + 0xa3c) * fVar12 + fVar15;
            fStack_1c4 = fVar14 + *(float *)(in_ECX + 0xa40) * fVar13;
            break;
          case 4:
            fStack_1c8 = *(float *)(in_ECX + 0xa44) * fVar12 + fVar15;
            fStack_1c4 = fVar14 + *(float *)(in_ECX + 0xa48) * fVar13;
            if (*(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + *(int *)(in_ECX + 0x188) + 0x20) == -1) {
              fStack_204 = 0.0;
              uStack_1f8 = 0.0;
            }
            else {
              fStack_204 = *(float *)(in_ECX + 0xa18);
              ppuStack_224 = (undefined1 **)0x92cc84;
              cVar2 = (**(code **)(*param_4 + 0x15c))();
              if (cVar2 == '\0') {
                uStack_1f8 = 0.0;
              }
              else {
                iVar11 = *(int *)(in_ECX + 0xe0) * 0x30;
                iVar9 = *(int *)(iVar11 + 0x24 + *(int *)(in_ECX + 0x188));
                iVar11 = *(int *)(iVar11 + 0x20 + *(int *)(in_ECX + 0x188));
                ppuStack_224 = (undefined1 **)0x92ccb2;
                iVar10 = FUN_0077e050();
                uStack_1f8 = (float)(int)(((float)iVar10 /
                                          (float)*(int *)(*(int *)(in_ECX + 0xe0) * 0x30 + 0x20 +
                                                         *(int *)(in_ECX + 0x188))) *
                                         (float)(int)fStack_204);
                if ((int)fStack_204 < (int)uStack_1f8) {
                  uStack_1f8 = fStack_204;
                }
                if ((0.0 < (float)iVar10) && (uStack_1f8 == 0.0)) {
                  uStack_1f8 = 1.4013e-45;
                }
                if (((double)iVar10 != (double)(iVar9 + iVar11)) && (uStack_1f8 == fStack_204)) {
                  uStack_1f8 = (float)((int)fStack_204 + -1);
                }
              }
              fVar13 = local_1fc;
              fVar15 = fStack_1d0;
              fVar14 = fStack_1cc;
              fVar12 = local_200;
            }
          }
          iStack_1dc = 0;
          if (0 < (int)fStack_204) {
            do {
              if (iStack_1dc < (int)uStack_1f8) {
                ppuStack_224 = (undefined1 **)0x92cdef;
                piVar4 = (int *)FUN_0091de90();
                iVar9 = local_1b0;
                if (*piVar4 != 0) {
                  local_1b0 = *(int *)(*piVar4 + 8);
                  iVar3 = piVar4[1];
                  iVar9 = local_1b0;
                }
                while( true ) {
                  iVar11 = local_1b0;
                  bVar1 = iVar3 == local_1b0;
                  local_1b0 = iVar9;
                  if (bVar1) break;
                  ppuStack_224 = (undefined1 **)0x1;
                  ppuStack_228 = (undefined1 **)0x1;
                  FUN_0078ad20(&fStack_1c8,&local_200,*(undefined4 *)(in_ECX + 0x18));
                  iVar3 = iVar3 + 4;
                  iVar9 = local_1b0;
                  local_1b0 = iVar11;
                }
              }
              else {
                ppuStack_224 = (undefined1 **)0x92cd89;
                piVar4 = (int *)FUN_0091de90();
                iVar9 = local_1b0;
                if (*piVar4 != 0) {
                  iVar3 = piVar4[1];
                  iVar9 = *(int *)(*piVar4 + 8);
                  local_1b0 = iVar9;
                }
                while( true ) {
                  iVar11 = local_1b0;
                  bVar1 = iVar3 == local_1b0;
                  local_1b0 = iVar9;
                  if (bVar1) break;
                  ppuStack_224 = (undefined1 **)0x1;
                  ppuStack_228 = (undefined1 **)0x1;
                  FUN_0078ad20(&fStack_1c8,&local_200,*(undefined4 *)(in_ECX + 0x18));
                  iVar3 = iVar3 + 4;
                  iVar9 = local_1b0;
                  local_1b0 = iVar11;
                }
              }
              fStack_1c8 = *(float *)(in_ECX + 0xa1c) * local_200 + fStack_1c8;
              iStack_1dc = iStack_1dc + 1;
              fStack_1c4 = fStack_1c4 + *(float *)(in_ECX + 0xa20) * local_1fc;
            } while (iStack_1dc < (int)fStack_204);
            fVar13 = local_1fc;
            fVar15 = fStack_1d0;
            fVar14 = fStack_1cc;
            fVar12 = local_200;
          }
          iStack_1f0 = iStack_1f0 + 1;
        } while (iStack_1f0 < 5);
      }
      ExceptionList = local_14;
      return;
    }
  } while( true );
}



// 0092cf20  FUN_0092cf20

/* AI guess (low): Geom_ProcessSegment - Large float geometry routine; body cut */

void FUN_0092cf20(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_202 [14];
  float local_1f4;
  float local_1f0;
  int iStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  int iStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  int iStack_1cc;
  int local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 local_160 [4];
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined1 auStack_150 [4];
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int local_140;
  int local_13c;
  int local_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint local_124;
  float fStack_120;
  float fStack_11c;
  int iStack_118;
  int iStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  int iStack_d0;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [4];
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined1 local_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [104];
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69012;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_202 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0)) / 0x38;
  }
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(int *)(in_ECX + 0xe0) = iVar5 + -1;
  }
  if (iVar5 <= *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  local_1f4 = *(float *)(in_ECX + 0x10);
  local_1f0 = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x4a8,*(undefined4 *)(in_ECX + 0x4b0),*(undefined4 *)(in_ECX + 0x4b4),
                   &local_1e8,&local_1f4);
  local_1e8 = param_1 + local_1e8;
  local_1e4 = param_2 + local_1e4;
  local_13c = 0;
  local_138 = 0;
  piVar6 = (int *)FUN_0091de90(local_94);
  local_140 = *piVar6;
  if (local_140 != 0) {
    iVar5 = piVar6[1];
    iVar13 = *(int *)(local_140 + 8);
    local_13c = iVar5;
    local_138 = iVar13;
    if (iVar5 != iVar13) {
      do {
        FUN_0078ad20(&local_1e8,&local_1f4,*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x4b0),*(undefined4 *)(in_ECX + 0x4b4),0xbf800000);
        iVar5 = iVar5 + 4;
      } while (iVar5 != iVar13);
      local_13c = iVar5;
    }
  }
  local_1c8 = 0;
  local_1e0 = *(float *)(in_ECX + 0x4d0) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x4d4) * local_1f0 + local_1e4;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_c = 1;
  uVar7 = FUN_00586510(uVar4);
  local_c._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar7);
  local_c = CONCAT31(local_c._1_3_,1);
  StrRef_ReleasePair();
  if (*(char *)(param_4 + 0x444) == '\0') {
    local_124 = ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
                ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440);
  }
  else {
    Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),&local_124);
  }
  FUN_00585950((float)(int)local_124);
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c = CONCAT31(local_c._1_3_,3);
  piVar6 = (int *)Text_ExpandTimeTokens(&iStack_1b4,&iStack_194,local_160,0);
  if ((local_1c8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1c8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c8 + -4,DAT_011e86d8);
  }
  local_1c8 = *piVar6;
  if (local_1c8 != 0) {
    InterlockedIncrement((LONG *)(local_1c8 + -4));
  }
  if ((iStack_1b4 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1b4 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_1b4 + -4,DAT_011e86d8);
  }
  local_c._0_1_ = 1;
  if ((iStack_194 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_194 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_194 + -4,DAT_011e86d8);
  }
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x4d8));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x4dc),&local_1e0,&local_1c8,uVar7,1,0x3f800000);
  iStack_14c = 0;
  iStack_148 = 0;
  uStack_144 = 0;
  local_c._0_1_ = 4;
  uVar7 = FUN_00586510();
  local_c._0_1_ = 5;
  Vec_EmplaceBack0x2c(uVar7);
  local_c._0_1_ = 4;
  StrRef_ReleasePair();
  Buf_SetSharedStorage(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38);
  local_1e0 = *(float *)(in_ECX + 0x520) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x524) * local_1f0 + local_1e4;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 6;
  Text_ExpandTimeTokens(&iStack_19c,&iStack_178,auStack_150,0);
  local_c = CONCAT31(local_c._1_3_,8);
  if ((iStack_178 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_178 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_178 + -4,DAT_011e86d8);
  }
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x528));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x52c),&local_1e0,&iStack_19c,uVar7,2,0x3f800000);
  if ((iStack_19c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_19c + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_19c + -4,DAT_011e86d8);
  }
  iVar13 = iStack_148;
  local_c._0_1_ = 1;
  iVar5 = iStack_14c;
  if (iStack_14c != 0) {
    for (; iVar5 != iVar13; iVar5 = iVar5 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_14c,DAT_011e86d8);
  }
  local_1e0 = *(float *)(in_ECX + 0x510) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x514) * local_1f0 + local_1e4;
  iStack_14c = 0;
  iStack_148 = 0;
  uStack_144 = 0;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 9;
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x518));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x51c),&local_1e0,&iStack_184,uVar7,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_184 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_184 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_184 + -4,DAT_011e86d8);
  }
  local_1e0 = *(float *)(in_ECX + 0x4e0) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x4e4) * local_1f0 + local_1e4;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 10;
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x4e8));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x4ec),&local_1e0,&iStack_1ac,uVar7,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_1ac != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1ac + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_1ac + -4,DAT_011e86d8);
  }
  local_1e0 = *(float *)(in_ECX + 0x4f0) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x4f4) * local_1f0 + local_1e4;
  if (*(char *)(in_ECX + 0xb1) == '\0') {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c._0_1_ = 0xc;
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x4f8));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x4fc),&local_1e0,&iStack_17c,uVar7,0,0x3f800000);
    local_c._0_1_ = 1;
    if ((iStack_17c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_17c + -4)), LVar8 == 0))
    {
      iStack_1a8 = iStack_17c;
      goto LAB_0092d883;
    }
  }
  else {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c._0_1_ = 0xb;
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x4fc),&local_1e0,&iStack_1a8,uVar7,0,0x3f800000);
    local_c._0_1_ = 1;
    if ((iStack_1a8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1a8 + -4)), LVar8 == 0))
    {
LAB_0092d883:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_1a8 + -4,DAT_011e86d8);
    }
  }
  local_1e0 = *(float *)(in_ECX + 0x500) * local_1f4 + local_1e8;
  local_1dc = *(float *)(in_ECX + 0x504) * local_1f0 + local_1e4;
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c = CONCAT31(local_c._1_3_,0xe);
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x508));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x50c),&local_1e0,&iStack_188,uVar7,1,0x3f800000);
    if ((iStack_188 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_188 + -4)), LVar8 == 0))
    {
      iStack_18c = iStack_188;
      goto LAB_0092da0f;
    }
  }
  else {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c = CONCAT31(local_c._1_3_,0xd);
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x50c),&local_1e0,&iStack_18c,uVar7,1,0x3f800000);
    if ((iStack_18c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_18c + -4)), LVar8 == 0))
    {
LAB_0092da0f:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_18c + -4,DAT_011e86d8);
    }
  }
  iVar13 = local_158;
  local_c = local_c & 0xffffff00;
  iVar5 = local_15c;
  if (local_15c != 0) {
    for (; iVar5 != iVar13; iVar5 = iVar5 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_15c,DAT_011e86d8);
  }
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  local_c = -1;
  if ((local_1c8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1c8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c8 + -4,DAT_011e86d8);
  }
  iVar5 = *(int *)(in_ECX + 0x154);
  fStack_1d4 = *(float *)(in_ECX + 0x574) * local_1f4 + local_1e8;
  fStack_1d0 = *(float *)(in_ECX + 0x578) * local_1f0 + local_1e4;
  fStack_164 = 0.0;
  fStack_168 = 0.0;
  fStack_16c = 0.0;
  fStack_170 = 0.0;
  uStack_a4 = 0;
  uStack_9c = 0;
  if (iVar5 == 0) {
LAB_0092db8a:
    iVar5 = 0;
LAB_0092db96:
    Vec16_InsertRange(*(undefined4 *)(in_ECX + 0x158),8 - iVar5,&uStack_a4);
  }
  else {
    uVar4 = *(int *)(in_ECX + 0x158) - iVar5 >> 4;
    if (uVar4 < 8) {
      if (iVar5 == 0) goto LAB_0092db8a;
      iVar5 = *(int *)(in_ECX + 0x158) - iVar5 >> 4;
      goto LAB_0092db96;
    }
    if (8 < uVar4) {
      Copy_PairAppend(auStack_a8,iVar5 + 0x80,*(int *)(in_ECX + 0x158));
    }
  }
  iStack_1ec = -1;
  do {
    iVar5 = iStack_1ec;
    if (iStack_1ec == -1) {
      fStack_e0 = fStack_1d4 + *(float *)(in_ECX + 0x55c) * local_1f4;
      fStack_dc = fStack_1d0 + *(float *)(in_ECX + 0x560) * local_1f0;
      fStack_100 = fStack_1d4 + *(float *)(in_ECX + 0x564) * local_1f4;
      fStack_fc = fStack_1d0 + *(float *)(in_ECX + 0x568) * local_1f0;
      uVar7 = Obf_DecodeFieldValue();
      WString_Assign(uVar7);
      local_c = 0xf;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x554));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x550),&fStack_e0,&iStack_1a4,uVar7,0,0x3f800000);
      local_c = iVar5;
      if ((iStack_1a4 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1a4 + -4)), LVar8 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_1a4 + -4,DAT_011e86d8);
      }
      uVar7 = Obf_DecodeFieldValue();
      WString_Assign(uVar7);
      local_c = 0x10;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x554));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x550),&fStack_100,&iStack_174,uVar7,1,0x3f800000);
      local_c = iVar5;
      if (iStack_174 != 0) {
        LVar8 = InterlockedDecrement((LONG *)(iStack_174 + -4));
        if (LVar8 == 0) goto LAB_0092e46c;
      }
    }
    else {
      if (iStack_1ec == *(int *)(in_ECX + 0xe0)) {
        bVar2 = false;
        if (*(char *)(param_4 + 0x444) == '\0') {
          uVar4 = ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
                  ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440);
        }
        else {
          Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),&uStack_128
                      );
          uVar4 = uStack_128;
        }
        iVar13 = *(int *)(in_ECX + 0x1a0) + iVar5 * 0x38;
        if (((int)uVar4 < *(int *)(*(int *)(in_ECX + 0x1a0) + 0x1c + iVar5 * 0x38)) ||
           (*(char *)(iVar13 + 0x35) != '\0')) {
          bVar2 = true;
        }
        cVar3 = FUN_0077d060(*(undefined4 *)(iVar13 + 4));
        if (cVar3 == '\0') {
          if (bVar2) {
            FUN_0091de90(auStack_d8);
            iVar5 = iStack_d0;
            iVar13 = iStack_d4;
            if (iStack_d4 != iStack_d0) {
              do {
                FUN_0078ad20(&fStack_1d4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
                iVar13 = iVar13 + 4;
              } while (iVar13 != iVar5);
              iStack_d4 = iVar13;
            }
          }
          else {
            FUN_0091de90(auStack_c0);
            iVar5 = iStack_b8;
            iVar13 = iStack_bc;
            if (iStack_bc != iStack_b8) {
              do {
                FUN_0078ad20(&fStack_1d4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
                iVar13 = iVar13 + 4;
              } while (iVar13 != iVar5);
              iStack_bc = iVar13;
            }
          }
        }
        else {
          FUN_0091de90(auStack_cc);
          iVar5 = iStack_c4;
          iVar13 = iStack_c8;
          if (iStack_c8 != iStack_c4) {
            do {
              FUN_0078ad20(&fStack_1d4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
              iVar13 = iVar13 + 4;
            } while (iVar13 != iVar5);
            iStack_c8 = iVar13;
          }
        }
      }
      else {
        iVar5 = 0;
        if (*(int *)(in_ECX + 0x1a0) != 0) {
          iVar5 = (*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0)) / 0x38;
        }
        if (iStack_1ec < iVar5) {
          cVar3 = FUN_0077d060(*(undefined4 *)(*(int *)(in_ECX + 0x1a0) + iStack_1ec * 0x38 + 4));
          if (cVar3 != '\0') {
            FUN_0091de90(auStack_b4);
            iVar5 = iStack_ac;
            iVar13 = iStack_b0;
            if (iStack_b0 != iStack_ac) {
              do {
                FUN_0078ad20(&fStack_1d4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
                iVar13 = iVar13 + 4;
              } while (iVar13 != iVar5);
              iStack_b0 = iVar13;
            }
          }
        }
      }
      iVar5 = 0;
      if (*(int *)(in_ECX + 0x1a0) != 0) {
        iVar5 = (*(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0)) / 0x38;
      }
      if (iStack_1ec < iVar5) {
        iVar5 = iStack_1ec * 0x38;
        bVar2 = false;
        cVar3 = FUN_0077d060(*(undefined4 *)(*(int *)(in_ECX + 0x1a0) + 4 + iVar5));
        if (cVar3 == '\0') {
          if (*(char *)(param_4 + 0x444) == '\0') {
            uVar4 = ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
                    ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440);
          }
          else {
            Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),
                         &uStack_12c);
            uVar4 = uStack_12c;
          }
          iVar13 = *(int *)(in_ECX + 0x1a0) + iVar5;
          if (((int)uVar4 < *(int *)(iVar13 + 0x1c)) || (*(char *)(iVar13 + 0x35) != '\0')) {
            uVar7 = *(undefined4 *)(in_ECX + 0x204);
          }
          else if (iStack_1ec == *(int *)(in_ECX + 0xe0)) {
            uVar7 = *(undefined4 *)(in_ECX + 0x200);
          }
          else {
            uVar7 = *(undefined4 *)(in_ECX + 0x1fc);
          }
        }
        else if (iStack_1ec == *(int *)(in_ECX + 0xe0)) {
          uVar7 = *(undefined4 *)(in_ECX + 0x208);
          bVar2 = true;
        }
        else {
          uVar7 = *(undefined4 *)(in_ECX + 0x20c);
          bVar2 = true;
        }
        iStack_1cc = 0;
        fStack_134 = fStack_1d4 + *(float *)(in_ECX + 0x584) * local_1f4;
        fStack_130 = fStack_1d0 + *(float *)(in_ECX + 0x588) * local_1f0;
        fStack_f0 = fStack_1d4 + *(float *)(in_ECX + 0x58c) * local_1f4;
        fStack_ec = fStack_1d0 + *(float *)(in_ECX + 0x590) * local_1f0;
        iStack_1b0 = *(int *)(*(int *)(in_ECX + 0x1a0) + iVar5);
        local_c = 0x12;
        if (iStack_1b0 != 0) {
          InterlockedIncrement((LONG *)(iStack_1b0 + -4));
        }
        iVar5 = iVar5 + *(int *)(in_ECX + 0x1a0);
        if (*(char *)(iVar5 + 0x35) == '\0') {
          if (bVar2) {
            uVar9 = *(undefined4 *)(iVar5 + 0x1c);
            puVar10 = (undefined *)Obf_DecodeFieldValue(uVar9);
          }
          else {
            uVar9 = *(undefined4 *)(iVar5 + 0x1c);
            puVar10 = &DAT_00f5f358;
          }
          FormatWideStringAlloc(&iStack_1cc,puVar10,uVar9);
        }
        else {
          uVar9 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar9);
        }
        uVar9 = Get_IndexedEntryAddr(uVar7);
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_134,&iStack_1b0,uVar9,0,0x3f800000);
        uVar7 = Get_IndexedEntryAddr(uVar7);
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_f0,&iStack_1cc,uVar7,1,0x3f800000);
        fStack_170 = *(float *)(in_ECX + 0x6b0) * local_1f4 + fStack_134;
        fStack_16c = *(float *)(in_ECX + 0x6b4) * local_1f0 + fStack_130;
        fStack_168 = *(float *)(in_ECX + 0x6b8) * local_1f4 + fStack_170;
        puVar11 = (undefined8 *)(iStack_1ec * 0x10 + *(int *)(in_ECX + 0x154));
        fStack_164 = *(float *)(in_ECX + 0x6bc) * local_1f0 + fStack_16c;
        *puVar11 = CONCAT44(fStack_16c,fStack_170);
        puVar11[1] = CONCAT44(fStack_164,fStack_168);
        if ((iStack_1b0 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_1b0 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_1b0 + -4,DAT_011e86d8);
        }
        local_c = -1;
        if ((iStack_1cc != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_1cc + -4)), LVar8 == 0)) {
          iStack_174 = iStack_1cc;
LAB_0092e46c:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_174 + -4,DAT_011e86d8);
        }
      }
    }
    fStack_1d4 = fStack_1d4 + *(float *)(in_ECX + 0x57c) * local_1f4;
    iStack_1ec = iStack_1ec + 1;
    fStack_1d0 = fStack_1d0 + *(float *)(in_ECX + 0x580) * local_1f0;
  } while (iStack_1ec < 8);
  iVar5 = *(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38;
  uVar4 = *(uint *)(iVar5 + 0x20) & 0xffff;
  iStack_118 = (&DAT_011e8cf0)[uVar4 * 2];
  iStack_114 = (&DAT_011e8cf4)[uVar4 * 2];
  if ((iStack_114 == *(int *)(iVar5 + 0x20)) && (iStack_118 != 0)) {
    fStack_1bc = *(float *)(in_ECX + 0x594) * local_1f4 + local_1e8;
    fStack_1b8 = *(float *)(in_ECX + 0x598) * local_1f0 + local_1e4;
    piVar6 = (int *)FUN_0091de90(auStack_88);
    iVar5 = local_13c;
    iVar13 = local_138;
    if (*piVar6 != 0) {
      iVar5 = piVar6[1];
      iVar13 = *(int *)(*piVar6 + 8);
    }
    for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
      FUN_0078ad20(&fStack_1bc,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
    }
    fStack_110 = *(float *)(in_ECX + 0x5bc) * local_1f4 + fStack_1bc;
    fStack_10c = fStack_1b8 + *(float *)(in_ECX + 0x5c0) * local_1f0;
    iVar12 = FUN_00790b40(*(undefined4 *)
                           (*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 4));
    if (iVar12 != 0) {
      FUN_0078ad20(&fStack_110,&local_1f4,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
    }
    fStack_120 = *(float *)(in_ECX + 0x5c4) * local_1f4 + fStack_1bc;
    fStack_11c = fStack_1b8 + *(float *)(in_ECX + 0x5c8) * local_1f0;
    fStack_f8 = *(float *)(in_ECX + 0x5cc) * local_1f4 + fStack_1bc;
    fStack_f4 = fStack_1b8 + *(float *)(in_ECX + 0x5d0) * local_1f0;
    fStack_e8 = *(float *)(in_ECX + 0x5d4) * local_1f4 + fStack_1bc;
    fStack_e4 = fStack_1b8 + *(float *)(in_ECX + 0x5d8) * local_1f0;
    fStack_108 = *(float *)(in_ECX + 0x5dc) * local_1f4 + fStack_1bc;
    fStack_104 = fStack_1b8 + *(float *)(in_ECX + 0x5e0) * local_1f0;
    iVar12 = *(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38;
    if (*(int *)(iVar12 + 4) == 4) {
      if (DAT_01268cf8 == '\0') {
        WString_Assign(*(undefined4 *)(in_ECX + 0xdc));
        local_c = 0x13;
        uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_120,&iStack_1ec,uVar7,0,0x3f800000);
        local_c = -1;
        if ((iStack_1ec != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_1ec + -4)), LVar8 == 0)) {
          iStack_1a0 = iStack_1ec;
          goto LAB_0092ea26;
        }
      }
    }
    else {
      WString_Assign(*(undefined4 *)(iVar12 + 0x30));
      local_c = 0x14;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_120,&iStack_1a0,uVar7,0,0x3f800000);
      local_c = -1;
      if ((iStack_1a0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1a0 + -4)), LVar8 == 0)
         ) {
LAB_0092ea26:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_1a0 + -4,DAT_011e86d8);
      }
    }
    if (*(float *)(*(int *)(in_ECX + 0x1a0) + 0x28 + *(int *)(in_ECX + 0xe0) * 0x38) == 0.0) {
      if (*(int *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x24) != 0) {
        uVar7 = Obf_DecodeFieldValue();
        WString_Assign(uVar7);
        local_c = 0x16;
        uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_f8,&iStack_198,uVar7,0,0x3f800000);
        local_c = -1;
        if ((iStack_198 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_198 + -4)), LVar8 == 0)) {
          iStack_180 = iStack_198;
          goto LAB_0092eb8d;
        }
      }
    }
    else {
      uVar7 = Obf_DecodeFieldValue();
      WString_Assign(uVar7);
      local_c = 0x15;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_e8,&iStack_180,uVar7,0,0x3f800000);
      local_c = -1;
      if ((iStack_180 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_180 + -4)), LVar8 == 0)
         ) {
LAB_0092eb8d:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_180 + -4,DAT_011e86d8);
      }
    }
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c = 0x17;
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_108,&iStack_1d8,uVar7,0,0x3f800000);
    local_c = 0xffffffff;
    if ((iStack_1d8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1d8 + -4)), LVar8 == 0))
    {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_1d8 + -4,DAT_011e86d8);
    }
    iStack_1d8 = 1;
    fVar15 = local_1f4;
    fVar14 = local_1f0;
    do {
      bVar2 = true;
      if (iStack_1d8 == 1) {
        if (0 < *(int *)(*(int *)(in_ECX + 0x1a0) + 0x24 + *(int *)(in_ECX + 0xe0) * 0x38)) {
          fStack_1c4 = *(float *)(in_ECX + 0x600) * fVar15 + fStack_1bc;
          fStack_1c0 = fStack_1b8 + *(float *)(in_ECX + 0x604) * fVar14;
          iVar12 = *(int *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x24);
          goto LAB_0092ee24;
        }
      }
      else {
        if (iStack_1d8 == 2) {
          pfVar1 = (float *)(*(int *)(in_ECX + 0x1a0) + 0x28 + *(int *)(in_ECX + 0xe0) * 0x38);
          if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) goto LAB_0092f00c;
          fStack_1c4 = *(float *)(in_ECX + 0x608) * fVar15 + fStack_1bc;
          fStack_1c0 = fStack_1b8 + *(float *)(in_ECX + 0x60c) * fVar14;
          iVar12 = (int)*(float *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x28)
          ;
LAB_0092ee24:
          if (iVar12 != 0) {
            if (0 < iVar12) {
              iStack_1b4 = iVar12;
              do {
                if (bVar2) {
                  piVar6 = (int *)FUN_0091de90(auStack_7c);
                  if (*piVar6 != 0) {
                    iVar5 = piVar6[1];
                    iVar13 = *(int *)(*piVar6 + 8);
                  }
                  for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
                    FUN_0078ad20(&fStack_1c4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,
                                 0xbf800000);
                  }
                }
                else {
                  piVar6 = (int *)FUN_0091de90(&fStack_170);
                  if (*piVar6 != 0) {
                    iVar5 = piVar6[1];
                    iVar13 = *(int *)(*piVar6 + 8);
                  }
                  for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
                    FUN_0078ad20(&fStack_1c4,&local_1f4,*(undefined4 *)(in_ECX + 0x18),1,1,
                                 0xbf800000);
                  }
                }
                iStack_1b4 = iStack_1b4 + -1;
                fStack_1c4 = *(float *)(in_ECX + 0x5f0) * local_1f4 + fStack_1c4;
                fStack_1c0 = fStack_1c0 + *(float *)(in_ECX + 0x5f4) * local_1f0;
              } while (iStack_1b4 != 0);
              iStack_1b4 = 0;
              fVar15 = local_1f4;
              fVar14 = local_1f0;
            }
            goto LAB_0092f00c;
          }
        }
        else if (iStack_1d8 == 3) {
          fStack_1c4 = *(float *)(in_ECX + 0x610) * fVar15 + fStack_1bc;
          fStack_1c0 = fStack_1b8 + *(float *)(in_ECX + 0x614) * fVar14;
          iVar12 = *(int *)(*(int *)(in_ECX + 0x1a0) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x2c);
          bVar2 = false;
          goto LAB_0092ee24;
        }
        uVar7 = Obf_DecodeFieldValue();
        WString_Assign(uVar7);
        local_c = 0x18;
        uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x5b4));
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x5b8),&fStack_1c4,&iStack_190,uVar7,0,0x3f800000);
        local_c = 0xffffffff;
        if ((iStack_190 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_190 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_190 + -4,DAT_011e86d8);
        }
        fVar15 = local_1f4;
        fVar14 = local_1f0;
      }
LAB_0092f00c:
      iStack_1d8 = iStack_1d8 + 1;
    } while (iStack_1d8 < 4);
  }
  ExceptionList = local_14;
  return;
}



// 0092f040  FUN_0092f040

/* AI guess (low): Geom_ComputeLargeTransform - Large float transform, body cut at 80 lines */

int * FUN_0092f040(float param_1,float param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  bool bVar14;
  undefined1 auStack_232 [2];
  float local_230;
  float local_22c;
  char cStack_225;
  float local_224;
  float local_220;
  int iStack_21c;
  float local_218;
  float local_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  int *piStack_1ec;
  int local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int local_18c;
  int local_188;
  int local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 local_170 [4];
  int local_16c;
  int local_168;
  undefined4 local_164;
  undefined1 auStack_160 [4];
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  float fStack_150;
  float fStack_14c;
  int iStack_148;
  int iStack_144;
  uint local_140;
  uint uStack_13c;
  uint uStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined1 auStack_ec [4];
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [4];
  int iStack_c4;
  int iStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined1 local_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [104];
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69137;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_232 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x1b8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(int *)(in_ECX + 0x1bc) - *(int *)(in_ECX + 0x1b8)) / 0x38;
  }
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(int *)(in_ECX + 0xe0) = iVar5 + -1;
  }
  if (iVar5 <= *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  local_230 = *(float *)(in_ECX + 0x10);
  local_22c = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x6c0,*(undefined4 *)(in_ECX + 0x6c8),*(undefined4 *)(in_ECX + 0x6cc),
                   &local_208,&local_230);
  local_208 = param_1 + local_208;
  local_204 = local_204 + param_2;
  local_188 = 0;
  local_184 = 0;
  piVar6 = (int *)FUN_0091de90(local_ac);
  local_18c = *piVar6;
  if (local_18c != 0) {
    iVar5 = piVar6[1];
    iVar13 = *(int *)(local_18c + 8);
    local_188 = iVar5;
    local_184 = iVar13;
    if (iVar5 != iVar13) {
      do {
        FUN_0078ad20(&local_208,&local_230,*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x6c8),*(undefined4 *)(in_ECX + 0x6cc),0xbf800000);
        iVar5 = iVar5 + 4;
      } while (iVar5 != iVar13);
      local_188 = iVar5;
    }
  }
  local_1e8 = 0;
  local_218 = *(float *)(in_ECX + 0x6e8);
  local_214 = *(float *)(in_ECX + 0x6ec);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_c = 1;
  uVar7 = FUN_00586510(uVar4);
  local_c._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar7);
  local_c = CONCAT31(local_c._1_3_,1);
  StrRef_ReleasePair();
  if (*(char *)(param_4 + 0x444) == '\0') {
    local_140 = ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
                ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440);
  }
  else {
    Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),&local_140);
  }
  FUN_00585950((float)(int)local_140);
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c = CONCAT31(local_c._1_3_,3);
  piVar6 = (int *)Text_ExpandTimeTokens(&piStack_1dc,&iStack_194,local_170,0);
  if ((local_1e8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1e8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1e8 + -4,DAT_011e86d8);
  }
  local_1e8 = *piVar6;
  if (local_1e8 != 0) {
    InterlockedIncrement((LONG *)(local_1e8 + -4));
  }
  if ((piStack_1dc != (int *)0x0) && (LVar8 = InterlockedDecrement(piStack_1dc + -1), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piStack_1dc + -1,DAT_011e86d8);
  }
  local_c._0_1_ = 1;
  if ((iStack_194 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_194 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_194 + -4,DAT_011e86d8);
  }
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x6f0));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x6f4),&local_224,&local_1e8,uVar7,1,0x3f800000);
  iStack_15c = 0;
  iStack_158 = 0;
  uStack_154 = 0;
  local_c._0_1_ = 4;
  uVar7 = FUN_00586510();
  local_c._0_1_ = 5;
  Vec_EmplaceBack0x2c(uVar7);
  local_c._0_1_ = 4;
  StrRef_ReleasePair();
  Buf_SetSharedStorage(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38);
  local_218 = *(float *)(in_ECX + 0x738);
  local_214 = *(float *)(in_ECX + 0x73c);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 6;
  Text_ExpandTimeTokens(&iStack_1cc,&iStack_1d0,auStack_160,0);
  local_c = CONCAT31(local_c._1_3_,8);
  if ((iStack_1d0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1d0 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_1d0 + -4,DAT_011e86d8);
  }
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x740));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x744),&local_224,&iStack_1cc,uVar7,2,0x3f800000);
  if ((iStack_1cc != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1cc + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_1cc + -4,DAT_011e86d8);
  }
  iVar13 = iStack_158;
  local_c._0_1_ = 1;
  iVar5 = iStack_15c;
  if (iStack_15c != 0) {
    for (; iVar5 != iVar13; iVar5 = iVar5 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_15c,DAT_011e86d8);
  }
  local_218 = *(float *)(in_ECX + 0x728);
  local_214 = *(float *)(in_ECX + 0x72c);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  iStack_15c = 0;
  iStack_158 = 0;
  uStack_154 = 0;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 9;
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x730));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x734),&local_224,&iStack_1c4,uVar7,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_1c4 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1c4 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_1c4 + -4,DAT_011e86d8);
  }
  local_218 = *(float *)(in_ECX + 0x6f8);
  local_214 = *(float *)(in_ECX + 0x6fc);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  uVar7 = Obf_DecodeFieldValue();
  WString_Assign(uVar7);
  local_c._0_1_ = 10;
  uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x700));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x704),&local_224,&iStack_198,uVar7,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_198 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_198 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_198 + -4,DAT_011e86d8);
  }
  local_218 = *(float *)(in_ECX + 0x708);
  local_214 = *(float *)(in_ECX + 0x70c);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  if (*(char *)(in_ECX + 0xb1) == '\0') {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c._0_1_ = 0xc;
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x710));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x714),&local_224,&iStack_19c,uVar7,0,0x3f800000);
    local_c._0_1_ = 1;
    if ((iStack_19c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_19c + -4)), LVar8 == 0))
    {
      iStack_1c0 = iStack_19c;
      goto LAB_0092f9ab;
    }
  }
  else {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c._0_1_ = 0xb;
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x714),&local_224,&iStack_1c0,uVar7,0,0x3f800000);
    local_c._0_1_ = 1;
    if ((iStack_1c0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1c0 + -4)), LVar8 == 0))
    {
LAB_0092f9ab:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_1c0 + -4,DAT_011e86d8);
    }
  }
  local_218 = *(float *)(in_ECX + 0x718);
  local_214 = *(float *)(in_ECX + 0x71c);
  local_224 = local_218 * local_230 + local_208;
  local_220 = local_214 * local_22c + local_204;
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c = CONCAT31(local_c._1_3_,0xe);
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x720));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x724),&local_224,&iStack_1bc,uVar7,1,0x3f800000);
    if ((iStack_1bc != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1bc + -4)), LVar8 == 0))
    {
      iStack_1b0 = iStack_1bc;
      goto LAB_0092fb37;
    }
  }
  else {
    uVar7 = Obf_DecodeFieldValue();
    WString_Assign(uVar7);
    local_c = CONCAT31(local_c._1_3_,0xd);
    uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x724),&local_224,&iStack_1b0,uVar7,1,0x3f800000);
    if ((iStack_1b0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1b0 + -4)), LVar8 == 0))
    {
LAB_0092fb37:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_1b0 + -4,DAT_011e86d8);
    }
  }
  iVar13 = local_168;
  local_c = local_c & 0xffffff00;
  iVar5 = local_16c;
  if (local_16c != 0) {
    for (; iVar5 != iVar13; iVar5 = iVar5 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_16c,DAT_011e86d8);
  }
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  local_c = -1;
  if ((local_1e8 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1e8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1e8 + -4,DAT_011e86d8);
  }
  fStack_210 = *(float *)(in_ECX + 0x78c);
  fStack_20c = *(float *)(in_ECX + 0x790);
  iVar5 = *(int *)(in_ECX + 0x13c);
  fStack_1e4 = local_208 + local_230 * fStack_210;
  fStack_1e0 = fStack_20c * local_22c + local_204;
  fStack_174 = 0.0;
  fStack_178 = 0.0;
  fStack_17c = 0.0;
  fStack_180 = 0.0;
  uStack_bc = 0;
  uStack_b4 = 0;
  if (iVar5 == 0) {
LAB_0092fcb4:
    iVar5 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0x140) - iVar5 >> 4;
    if (7 < uVar4) {
      if (8 < uVar4) {
        Copy_PairAppend(&local_218,iVar5 + 0x80,*(int *)(in_ECX + 0x140));
      }
      goto LAB_0092fcef;
    }
    if (iVar5 == 0) goto LAB_0092fcb4;
    iVar5 = *(int *)(in_ECX + 0x140) - iVar5 >> 4;
  }
  Vec16_InsertRange(*(undefined4 *)(in_ECX + 0x140),8 - iVar5,&uStack_bc);
LAB_0092fcef:
  iStack_21c = -1;
  do {
    iVar5 = iStack_21c;
    if (iStack_21c == -1) {
      fStack_1fc = *(float *)(in_ECX + 0x77c);
      fStack_1f8 = *(float *)(in_ECX + 0x780);
      fStack_114 = local_230 * *(float *)(in_ECX + 0x774) + fStack_1e4;
      fStack_110 = *(float *)(in_ECX + 0x778) * local_22c + fStack_1e0;
      fStack_11c = local_230 * fStack_1fc + fStack_1e4;
      fStack_118 = fStack_1f8 * local_22c + fStack_1e0;
      uVar7 = Obf_DecodeFieldValue();
      WString_Assign(uVar7);
      local_c = 0xf;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x76c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x768),&fStack_114,&iStack_1b4,uVar7,0,0x3f800000);
      local_c = iVar5;
      if ((iStack_1b4 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1b4 + -4)), LVar8 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_1b4 + -4,DAT_011e86d8);
      }
      uVar7 = Obf_DecodeFieldValue();
      WString_Assign(uVar7);
      local_c = 0x10;
      uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x76c));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x768),&fStack_11c,&iStack_1ac,uVar7,1,0x3f800000);
      local_c = iVar5;
      if (iStack_1ac != 0) {
        LVar8 = InterlockedDecrement((LONG *)(iStack_1ac + -4));
        if (LVar8 == 0) goto LAB_009307b7;
      }
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x1b8);
      if (iStack_21c == *(int *)(in_ECX + 0xe0)) {
        iVar13 = iStack_21c * 0x38;
        bVar1 = false;
        cStack_225 = '\0';
        if (*(char *)(iVar5 + iVar13 + 0x34) == '\0') {
          if (*(char *)(param_4 + 0x444) == '\0') {
            uVar4 = ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440) |
                    ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454);
          }
          else {
            Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),
                         &uStack_13c);
            uVar4 = uStack_13c;
          }
          iVar13 = iVar13 + *(int *)(in_ECX + 0x1b8);
          if (((int)uVar4 < *(int *)(iVar13 + 0x1c)) || (*(char *)(iVar13 + 0x35) != '\0')) {
            bVar1 = true;
          }
          cVar2 = FUN_0077d040(*(undefined4 *)(iVar13 + 4));
LAB_0092ffe7:
          if (cVar2 == '\0') {
            if (bVar1) {
              FUN_0091de90(auStack_e0);
              iVar5 = iStack_d8;
              iVar13 = iStack_dc;
              if (iStack_dc != iStack_d8) {
                do {
                  FUN_0078ad20(&fStack_1e4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000)
                  ;
                  iVar13 = iVar13 + 4;
                } while (iVar13 != iVar5);
                iStack_dc = iVar13;
              }
            }
            else {
              FUN_0091de90(auStack_ec);
              iVar5 = iStack_e4;
              iVar13 = iStack_e8;
              if (iStack_e8 != iStack_e4) {
                do {
                  FUN_0078ad20(&fStack_1e4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000)
                  ;
                  iVar13 = iVar13 + 4;
                } while (iVar13 != iVar5);
                iStack_e8 = iVar13;
              }
            }
            goto LAB_00930261;
          }
        }
        else {
          if (*(char *)(param_4 + 0x444) == '\0') {
            uVar4 = ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440) |
                    ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454);
          }
          else {
            Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),
                         &uStack_138);
            uVar4 = uStack_138;
          }
          iVar5 = *(int *)(in_ECX + 0x1b8) + iVar13;
          if (((int)uVar4 < *(int *)(iVar5 + 0x1c)) || (*(char *)(iVar5 + 0x35) != '\0')) {
            bVar1 = true;
          }
          iVar5 = Slots_CountValidEntries(*(undefined4 *)(iVar5 + 0x18));
          if (0 < iVar5) {
            cStack_225 = '\x01';
          }
          cVar2 = FUN_00942ba0(*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + iVar13 + 0x18));
          if (cVar2 != '\0') {
            cVar2 = cStack_225;
            goto LAB_0092ffe7;
          }
        }
        FUN_0091de90(auStack_d4);
        iVar5 = iStack_cc;
        iVar13 = iStack_d0;
        if (iStack_d0 != iStack_cc) {
          do {
            FUN_0078ad20(&fStack_1e4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
            iVar13 = iVar13 + 4;
          } while (iVar13 != iVar5);
          iStack_d0 = iVar13;
        }
      }
      else {
        iVar13 = 0;
        if (iVar5 != 0) {
          iVar13 = (*(int *)(in_ECX + 0x1bc) - iVar5) / 0x38;
        }
        if (iStack_21c < iVar13) {
          iVar5 = iStack_21c * 0x38;
          iVar13 = *(int *)(in_ECX + 0x1b8) + iVar5;
          if (*(char *)(iVar13 + 0x34) == '\0') {
            cVar2 = FUN_0077d040(*(undefined4 *)(iVar13 + 4));
LAB_00930200:
            if (cVar2 == '\0') goto LAB_00930261;
          }
          else {
            iVar13 = Slots_CountValidEntries(*(undefined4 *)(iVar13 + 0x18));
            cVar2 = 0 < iVar13;
            cVar3 = FUN_00942ba0(*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + 0x18 + iVar5));
            if (cVar3 != '\0') goto LAB_00930200;
          }
          FUN_0091de90(auStack_c8);
          iVar5 = iStack_c0;
          iVar13 = iStack_c4;
          if (iStack_c4 != iStack_c0) {
            do {
              FUN_0078ad20(&fStack_1e4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
              iVar13 = iVar13 + 4;
            } while (iVar13 != iVar5);
            iStack_c4 = iVar13;
          }
        }
      }
LAB_00930261:
      if (*(int *)(in_ECX + 0x1b8) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 0x1bc) - *(int *)(in_ECX + 0x1b8)) / 0x38;
      }
      if (iStack_21c < iVar5) {
        iVar13 = iStack_21c * 0x38;
        iVar5 = iVar13 + *(int *)(in_ECX + 0x1b8);
        bVar1 = false;
        cStack_225 = '\0';
        if (*(char *)(iVar13 + 0x34 + *(int *)(in_ECX + 0x1b8)) == '\0') {
          cVar2 = FUN_0077d040(*(undefined4 *)(iVar5 + 4));
          if (cVar2 == '\0') {
            if (*(char *)(param_4 + 0x444) == '\0') {
              uVar4 = ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440) |
                      ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454);
            }
            else {
              Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),
                           &uStack_1d4);
              uVar4 = uStack_1d4;
            }
            if ((*(int *)(iVar13 + 0x1c + *(int *)(in_ECX + 0x1b8)) <= (int)uVar4) &&
               (*(char *)(iVar13 + *(int *)(in_ECX + 0x1b8) + 0x35) == '\0')) {
              bVar14 = iStack_21c == *(int *)(in_ECX + 0xe0);
              goto LAB_0093044d;
            }
LAB_0093045f:
            uVar7 = *(undefined4 *)(in_ECX + 0x204);
          }
          else {
            bVar1 = true;
            if (iStack_21c == *(int *)(in_ECX + 0xe0)) {
              uVar7 = *(undefined4 *)(in_ECX + 0x208);
            }
            else {
LAB_009303e4:
              uVar7 = *(undefined4 *)(in_ECX + 0x20c);
            }
          }
        }
        else {
          cVar2 = FUN_00942ba0(*(undefined4 *)(iVar5 + 0x18));
          if (cVar2 == '\0') {
            if (iStack_21c == *(int *)(in_ECX + 0xe0)) {
              uVar7 = *(undefined4 *)(in_ECX + 0x208);
              cStack_225 = '\x01';
            }
            else {
              uVar7 = *(undefined4 *)(in_ECX + 0x20c);
              cStack_225 = '\x01';
            }
          }
          else {
            iVar5 = Slots_CountValidEntries
                              (*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + 0x18 + iVar13));
            if (iVar5 < 1) {
              if (*(char *)(param_4 + 0x444) == '\0') {
                piVar6 = (int *)(~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
                                ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440));
              }
              else {
                Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),
                             &piStack_1b8);
                piVar6 = piStack_1b8;
              }
              iVar5 = *(int *)(in_ECX + 0x1b8) + iVar13;
              if (((int)piVar6 < *(int *)(iVar5 + 0x1c)) || (*(char *)(iVar5 + 0x35) != '\0'))
              goto LAB_0093045f;
              bVar14 = iStack_21c == *(int *)(in_ECX + 0xe0);
LAB_0093044d:
              if (bVar14) {
                uVar7 = *(undefined4 *)(in_ECX + 0x200);
              }
              else {
                uVar7 = *(undefined4 *)(in_ECX + 0x1fc);
              }
            }
            else {
              if (iStack_21c != *(int *)(in_ECX + 0xe0)) goto LAB_009303e4;
              uVar7 = *(undefined4 *)(in_ECX + 0x208);
            }
          }
        }
        iStack_200 = 0;
        fStack_1f4 = *(float *)(in_ECX + 0x7a4);
        fStack_1f0 = *(float *)(in_ECX + 0x7a8);
        fStack_150 = local_230 * *(float *)(in_ECX + 0x79c) + fStack_1e4;
        fStack_14c = *(float *)(in_ECX + 0x7a0) * local_22c + fStack_1e0;
        fStack_124 = local_230 * fStack_1f4 + fStack_1e4;
        fStack_120 = fStack_1f0 * local_22c + fStack_1e0;
        iStack_1d8 = *(int *)(*(int *)(in_ECX + 0x1b8) + iVar13);
        local_c = 0x12;
        if (iStack_1d8 != 0) {
          InterlockedIncrement((LONG *)(iStack_1d8 + -4));
        }
        iVar13 = iVar13 + *(int *)(in_ECX + 0x1b8);
        if (*(char *)(iVar13 + 0x34) == '\0') {
          if (*(char *)(iVar13 + 0x35) != '\0') goto LAB_009305d4;
          if (!bVar1) {
            uVar10 = *(undefined4 *)(iVar13 + 0x1c);
            puVar9 = &DAT_00f5f358;
          }
          else {
            uVar10 = *(undefined4 *)(iVar13 + 0x1c);
            puVar9 = (undefined *)Obf_DecodeFieldValue(uVar10);
          }
LAB_0093061d:
          FormatWideStringAlloc(&iStack_200,puVar9,uVar10);
        }
        else {
          if (*(char *)(iVar13 + 0x35) == '\0') {
            if (cStack_225 == '\0') {
              uVar10 = *(undefined4 *)(iVar13 + 0x1c);
              puVar9 = &DAT_00f5f358;
            }
            else {
              uVar10 = *(undefined4 *)(iVar13 + 0x1c);
              puVar9 = (undefined *)Obf_DecodeFieldValue(uVar10);
            }
            goto LAB_0093061d;
          }
LAB_009305d4:
          uVar10 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar10);
        }
        uVar10 = Get_IndexedEntryAddr(uVar7);
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_150,&iStack_1d8,uVar10,0,0x3f800000);
        uVar7 = Get_IndexedEntryAddr(uVar7);
        FUN_0078d000(*(undefined4 *)(in_ECX + 0x404),&fStack_124,&iStack_200,uVar7,1,0x3f800000);
        fStack_180 = *(float *)(in_ECX + 0x8c8) * local_230 + fStack_150;
        fStack_17c = *(float *)(in_ECX + 0x8cc) * local_22c + fStack_14c;
        fStack_178 = *(float *)(in_ECX + 0x8d0) * local_230 + fStack_180;
        puVar11 = (undefined8 *)(iStack_21c * 0x10 + *(int *)(in_ECX + 0x13c));
        fStack_174 = *(float *)(in_ECX + 0x8d4) * local_22c + fStack_17c;
        *puVar11 = CONCAT44(fStack_17c,fStack_180);
        puVar11[1] = CONCAT44(fStack_174,fStack_178);
        if ((iStack_1d8 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_1d8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_1d8 + -4,DAT_011e86d8);
        }
        local_c = -1;
        if ((iStack_200 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_200 + -4)), LVar8 == 0)) {
          iStack_1ac = iStack_200;
LAB_009307b7:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_1ac + -4,DAT_011e86d8);
        }
      }
    }
    fStack_210 = *(float *)(in_ECX + 0x794);
    fStack_20c = *(float *)(in_ECX + 0x798);
    fStack_1e4 = fStack_1e4 + local_230 * fStack_210;
    iStack_21c = iStack_21c + 1;
    fStack_1e0 = fStack_1e0 + fStack_20c * local_22c;
    if (7 < iStack_21c) {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0x1b8) + 0x20 + *(int *)(in_ECX + 0xe0) * 0x38) & 0xffff;
      iStack_148 = (&DAT_011e8cf0)[uVar4 * 2];
      iStack_144 = (&DAT_011e8cf4)[uVar4 * 2];
      if ((iStack_144 == *(int *)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x20))
         && (iStack_148 != 0)) {
        local_224 = *(float *)(in_ECX + 0x7ac);
        local_220 = *(float *)(in_ECX + 0x7b0);
        fStack_1fc = local_208 + local_230 * local_224;
        fStack_1f8 = local_220 * local_22c + local_204;
        piVar6 = (int *)FUN_0091de90(auStack_7c);
        iVar5 = local_188;
        iVar13 = local_184;
        if (*piVar6 != 0) {
          iVar5 = piVar6[1];
          iVar13 = *(int *)(*piVar6 + 8);
        }
        for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
          FUN_0078ad20(&fStack_1fc,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
        }
        local_224 = *(float *)(in_ECX + 0x7d4);
        local_220 = *(float *)(in_ECX + 0x7d8);
        fStack_104 = local_230 * local_224 + fStack_1fc;
        fStack_100 = fStack_1f8 + local_220 * local_22c;
        iVar12 = Map_LookupByByte(*(undefined4 *)
                                   (*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 4));
        if (iVar12 != 0) {
          FUN_0078ad20(&fStack_104,&local_230,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
        }
        local_224 = *(float *)(in_ECX + 0x7e4);
        local_220 = *(float *)(in_ECX + 0x7e8);
        fStack_f4 = local_230 * *(float *)(in_ECX + 0x7dc) + fStack_1fc;
        fStack_f0 = fStack_1f8 + *(float *)(in_ECX + 0x7e0) * local_22c;
        fStack_10c = local_230 * local_224 + fStack_1fc;
        fStack_108 = fStack_1f8 + local_220 * local_22c;
        WString_Assign(*(undefined4 *)
                        (*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x30));
        local_c = 0x13;
        uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x7cc));
        FUN_0078d000(*(undefined4 *)(in_ECX + 2000),&fStack_f4,&iStack_21c,uVar7,0,0x3f800000);
        local_c = 0xffffffff;
        if ((iStack_21c != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_21c + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_21c + -4,DAT_011e86d8);
        }
        uVar7 = Obf_DecodeFieldValue();
        WString_Assign(uVar7);
        local_c = 0x14;
        uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x7cc));
        FUN_0078d000(*(undefined4 *)(in_ECX + 2000),&fStack_10c,&iStack_1a8,uVar7,0,0x3f800000);
        local_c = 0xffffffff;
        if ((iStack_1a8 != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(iStack_1a8 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_1a8 + -4,DAT_011e86d8);
        }
        local_224 = *(float *)(in_ECX + 0x818);
        local_220 = *(float *)(in_ECX + 0x81c);
        fStack_1a4 = local_230 * local_224 + fStack_1fc;
        fStack_1a0 = fStack_1f8 + local_220 * local_22c;
        piStack_1dc = *(int **)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x24);
        if (piStack_1dc == (int *)0x0) {
          uVar7 = Obf_DecodeFieldValue();
          WString_Assign(uVar7);
          local_c = 0x15;
          uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x7cc));
          FUN_0078d000(*(undefined4 *)(in_ECX + 2000),&fStack_1a4,&iStack_1c8,uVar7,0,0x3f800000);
          piStack_1dc = (int *)0x0;
          if ((iStack_1c8 != 0) &&
             (piStack_1dc = (int *)InterlockedDecrement((LONG *)(iStack_1c8 + -4)),
             piStack_1dc == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iStack_1c8 + -4,DAT_011e86d8);
          }
        }
        else if (0 < (int)piStack_1dc) {
          do {
            piVar6 = (int *)FUN_0091de90(auStack_88);
            if (*piVar6 != 0) {
              iVar5 = piVar6[1];
              iVar13 = *(int *)(*piVar6 + 8);
            }
            for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
              piVar6 = (int *)FUN_0078ad20(&fStack_1a4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1
                                           ,0xbf800000);
            }
            piStack_1dc = (int *)((int)piStack_1dc + -1);
            fStack_1a4 = fStack_1a4 + *(float *)(in_ECX + 0x808);
            fStack_1a0 = fStack_1a0 + *(float *)(in_ECX + 0x80c);
          } while (piStack_1dc != (int *)0x0);
          ExceptionList = local_14;
          return piVar6;
        }
      }
      else {
        piStack_1dc = (int *)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38);
        if (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x34 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0') {
          fStack_210 = *(float *)(in_ECX + 0x7ac);
          fStack_20c = *(float *)(in_ECX + 0x7b0);
          fStack_1f4 = local_208 + local_230 * fStack_210;
          fStack_1f0 = fStack_20c * local_22c + local_204;
          piVar6 = (int *)FUN_0091de90(auStack_a0);
          if (*piVar6 == 0) {
            iVar13 = local_184;
            iVar5 = local_188;
          }
          else {
            iVar13 = *(int *)(*piVar6 + 8);
            iVar5 = piVar6[1];
          }
          if (iVar5 != iVar13) {
            do {
              FUN_0078ad20(&fStack_1f4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
              iVar5 = iVar5 + 4;
            } while (iVar5 != iVar13);
          }
          fStack_210 = *(float *)(in_ECX + 0x7d4);
          fStack_20c = *(float *)(in_ECX + 0x7d8);
          fStack_134 = fStack_1f4 + local_230 * fStack_210;
          fStack_130 = fStack_1f0 + fStack_20c * local_22c;
          iVar12 = Map_LookupValueB(*(undefined4 *)
                                     (*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 +
                                     0x18));
          if (iVar12 != 0) {
            FUN_0078ad20(&fStack_134,&local_230,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
          }
          fStack_210 = *(float *)(in_ECX + 0x7fc);
          fStack_20c = *(float *)(in_ECX + 0x800);
          fStack_fc = fStack_1f4 + local_230 * *(float *)(in_ECX + 0x7dc);
          fStack_f8 = fStack_1f0 + *(float *)(in_ECX + 0x7e0) * local_22c;
          fStack_12c = fStack_1f4 + local_230 * fStack_210;
          fStack_128 = fStack_1f0 + fStack_20c * local_22c;
          WString_Assign(*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 0x30));
          local_c = 0x16;
          uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x7cc));
          FUN_0078d000(*(undefined4 *)(in_ECX + 2000),&fStack_fc,&iStack_190,uVar7,0,0x3f800000);
          local_c = 0xffffffff;
          if ((iStack_190 != 0) &&
             (LVar8 = InterlockedDecrement((LONG *)(iStack_190 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iStack_190 + -4,DAT_011e86d8);
          }
          uVar7 = Obf_DecodeFieldValue();
          WString_Assign(uVar7);
          local_c = 0x17;
          uVar7 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x7cc));
          FUN_0078d000(*(undefined4 *)(in_ECX + 2000),&fStack_12c,&piStack_1ec,uVar7,0,0x3f800000);
          local_c = 0xffffffff;
          if ((piStack_1ec != (int *)0x0) &&
             (LVar8 = InterlockedDecrement(piStack_1ec + -1), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(piStack_1ec + -1,DAT_011e86d8);
          }
          uStack_1d4 = Slots_CountValidEntries
                                 (*(undefined4 *)
                                   (*(int *)(in_ECX + 0x1b8) + 0x18 + *(int *)(in_ECX + 0xe0) * 0x38
                                   ));
          piStack_1dc = (int *)Array_GetPairValue(*(undefined4 *)
                                                   (*(int *)(in_ECX + 0x1b8) + 0x18 +
                                                   *(int *)(in_ECX + 0xe0) * 0x38));
          piStack_1ec = (int *)0x0;
          piStack_1b8 = piStack_1dc;
          if (0 < (int)piStack_1dc) {
            do {
              if ((int)piStack_1ec < (int)uStack_1d4) {
                piVar6 = (int *)FUN_0091de90(&fStack_180);
                if (*piVar6 != 0) {
                  iVar5 = piVar6[1];
                  iVar13 = *(int *)(*piVar6 + 8);
                }
                for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
                  FUN_0078ad20(&fStack_1f4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000)
                  ;
                }
              }
              else {
                piVar6 = (int *)FUN_0091de90(auStack_94);
                if (*piVar6 != 0) {
                  iVar5 = piVar6[1];
                  iVar13 = *(int *)(*piVar6 + 8);
                }
                for (; iVar5 != iVar13; iVar5 = iVar5 + 4) {
                  FUN_0078ad20(&fStack_1f4,&local_230,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000)
                  ;
                }
              }
              piStack_1dc = (int *)((int)piStack_1ec + 1);
              piStack_1ec = piStack_1dc;
            } while ((int)piStack_1dc < (int)piStack_1b8);
          }
        }
      }
      ExceptionList = local_14;
      return piStack_1dc;
    }
  } while( true );
}



// 009313f0  Vec_PushBack0x30

/* AI name (med): Push with capacity check, 0x30-byte elements */

void Vec_PushBack0x30(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    Vec_EmplaceAtStride48(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00924720(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// 00931480  Vec_PushBackStride56

/* AI name (med): push_back for 0x38-byte records with growth */

void Vec_PushBackStride56(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x38) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x38))) {
    Vec56_EmplaceIndex(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_ReleaseStrideBlocks(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x38;
  return;
}



// 00931520  Vec_PushBack4

/* AI name (med): Appends 4-byte value, grows if needed */

void Vec_PushBack4(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRangeRefCountedB(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyRefCountedN(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 00931590  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e69184;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011063d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDBuy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x26d,0xb,&DAT_00f5f27c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00929260;
  DAT_0195a1d8 = puVar1;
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



// 00931690  sr::HUDBuy::vf00

void sr::HUDBuy::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 009316c0  FUN_009316c0

/* WARNING: Removing unreachable block (ram,0x0093174e) */
/* WARNING: Removing unreachable block (ram,0x00931750) */
/* WARNING: Removing unreachable block (ram,0x0093175e) */
/* AI guess (low): Geom_ComputeFrameTransform - large float math on inputs with transform outputs */

void FUN_009316c0(float param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LONG LVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  int in_ECX;
  int iStack_138;
  int local_134;
  float local_130;
  float local_12c;
  uint local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 local_84 [8];
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69255;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_98 = FUN_004e7010(param_4 + 0x128);
  iVar4 = List_CountInactiveEntries(local_98);
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(int *)(in_ECX + 0xe0) = iVar4 + -1;
  }
  if (iVar4 <= *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  if (*(int *)(in_ECX + 0x1d0) != *(int *)(in_ECX + 0x1d4)) {
    *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d0);
  }
  local_124 = *(float *)(in_ECX + 0x10);
  local_120 = *(float *)(in_ECX + 0x14);
  HUD_LayoutX_Calc(in_ECX + 0x2d8,*(undefined4 *)(in_ECX + 0x2e0),*(undefined4 *)(in_ECX + 0x2e4),
                   &local_130,&local_124);
  local_130 = param_1 + local_130;
  local_12c = local_12c + param_2;
  local_100 = 0;
  local_fc = 0;
  piVar5 = (int *)FUN_0091de90(local_84);
  if (*piVar5 != 0) {
    iVar4 = piVar5[1];
    iVar10 = *(int *)(*piVar5 + 8);
    local_100 = iVar4;
    local_fc = iVar10;
    if (iVar4 != iVar10) {
      do {
        FUN_0078ad20(&local_130,&local_124,*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x2e0),*(undefined4 *)(in_ECX + 0x2e4),0xbf800000);
        iVar4 = iVar4 + 4;
      } while (iVar4 != iVar10);
      local_100 = iVar4;
    }
  }
  local_134 = 0;
  local_11c = *(float *)(in_ECX + 0x300);
  local_118 = *(float *)(in_ECX + 0x304);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_c = 1;
  uVar6 = FUN_00586510();
  local_c._0_1_ = 2;
  Vec_EmplaceBack0x2c(uVar6);
  local_c = CONCAT31(local_c._1_3_,1);
  StrRef_ReleasePair();
  if (*(char *)(param_4 + 0x444) == '\0') {
    uVar9 = ~*(uint *)(param_4 + 0x440) & *(uint *)(param_4 + 0x454) |
            ~*(uint *)(param_4 + 0x454) & *(uint *)(param_4 + 0x440);
  }
  else {
    Ordinal_5020(*(undefined4 *)(param_4 + 0x44c),*(undefined4 *)(param_4 + 0x450),&local_128);
    uVar9 = local_128;
  }
  FUN_00585950((float)(int)uVar9);
  uVar6 = Obf_DecodeFieldValue();
  WString_Assign(uVar6);
  local_c = CONCAT31(local_c._1_3_,3);
  piVar5 = (int *)Text_ExpandTimeTokens(&local_128,&iStack_138,&local_f8,0);
  if ((local_134 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_134 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_134 + -4,DAT_011e86d8);
  }
  local_134 = *piVar5;
  if (local_134 != 0) {
    InterlockedIncrement((LONG *)(local_134 + -4));
  }
  if ((local_128 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_128 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_128 - 4,DAT_011e86d8);
  }
  local_c._0_1_ = 1;
  if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
  }
  uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x308));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x30c),&local_114,&local_134,uVar6,1,0x3f800000);
  local_11c = *(float *)(in_ECX + 0x350);
  local_118 = *(float *)(in_ECX + 0x354);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  uVar6 = Obf_DecodeFieldValue();
  WString_Assign(uVar6);
  local_c._0_1_ = 4;
  uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x358));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x35c),&local_114,&iStack_138,uVar6,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
  }
  local_11c = *(float *)(in_ECX + 0x310);
  local_118 = *(float *)(in_ECX + 0x314);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  uVar6 = Obf_DecodeFieldValue();
  WString_Assign(uVar6);
  local_c._0_1_ = 5;
  uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x318));
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x31c),&local_114,&iStack_138,uVar6,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
  }
  local_11c = *(float *)(in_ECX + 800);
  local_118 = *(float *)(in_ECX + 0x324);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  if (*(char *)(in_ECX + 0xb1) == '\0') {
    uVar6 = Obf_DecodeFieldValue();
    WString_Assign(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x328);
    local_c._0_1_ = 7;
  }
  else {
    uVar6 = Obf_DecodeFieldValue();
    WString_Assign(uVar6);
    uVar6 = *(undefined4 *)(in_ECX + 0x200);
    local_c._0_1_ = 6;
  }
  uVar6 = Get_IndexedEntryAddr(uVar6);
  FUN_0078d000(*(undefined4 *)(in_ECX + 0x32c),&local_114,&iStack_138,uVar6,0,0x3f800000);
  local_c._0_1_ = 1;
  if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
  }
  local_11c = *(float *)(in_ECX + 0x340);
  local_118 = *(float *)(in_ECX + 0x344);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  if (*(char *)(in_ECX + 0xb0) == '\0') {
    uVar6 = Obf_DecodeFieldValue();
    WString_Assign(uVar6);
    local_c = CONCAT31(local_c._1_3_,9);
    uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x348));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x34c),&local_114,&iStack_138,uVar6,1,0x3f800000);
    if (iStack_138 != 0) {
      iVar4 = InterlockedDecrement((LONG *)(iStack_138 + -4));
      goto joined_r0x00931edd;
    }
  }
  else {
    uVar6 = Obf_DecodeFieldValue();
    WString_Assign(uVar6);
    local_c = CONCAT31(local_c._1_3_,8);
    uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    FUN_0078d000(*(undefined4 *)(in_ECX + 0x34c),&local_114,&iStack_138,uVar6,1,0x3f800000);
    if (iStack_138 != 0) {
      iVar4 = InterlockedDecrement((LONG *)(iStack_138 + -4));
joined_r0x00931edd:
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
      }
    }
  }
  local_11c = *(float *)(in_ECX + 0x330);
  local_118 = *(float *)(in_ECX + 0x334);
  local_114 = local_11c * local_124 + local_130;
  local_110 = local_12c + local_120 * local_118;
  iStack_bc = 0;
  iStack_b8 = 0;
  uStack_b4 = 0;
  local_c._0_1_ = 10;
  uVar6 = FUN_00586510();
  local_c._0_1_ = 0xb;
  Vec_EmplaceBack0x2c(uVar6);
  local_c._0_1_ = 10;
  StrRef_ReleasePair();
  FUN_00585950((float)*(int *)(param_3 + 0x58));
  uVar6 = Obf_DecodeFieldValue();
  WString_Assign(uVar6);
  local_c = CONCAT31(local_c._1_3_,0xc);
  piVar5 = (int *)Text_ExpandTimeTokens(&local_128,&iStack_138,auStack_c0,0);
  if ((local_134 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_134 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_134 + -4,DAT_011e86d8);
  }
  local_134 = *piVar5;
  if (local_134 != 0) {
    InterlockedIncrement((LONG *)(local_134 + -4));
  }
  if ((local_128 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_128 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_128 - 4,DAT_011e86d8);
  }
  local_c = CONCAT31(local_c._1_3_,10);
  if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
  }
  if (*(char *)(in_ECX + 0xb2) == '\0') {
    uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x338));
    uVar6 = *(undefined4 *)(in_ECX + 0x33c);
  }
  else {
    uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
    uVar6 = *(undefined4 *)(in_ECX + 0x33c);
  }
  FUN_0078d000(uVar6,&local_114,&local_134,uVar8,1,0x3f800000);
  iVar2 = iStack_b8;
  iVar10 = local_f0;
  local_c = CONCAT31(local_c._1_3_,1);
  iVar4 = iStack_bc;
  if (iStack_bc != 0) {
    for (; iVar4 != iVar2; iVar4 = iVar4 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_bc,DAT_011e86d8);
  }
  local_c = (uint)local_c._1_3_ << 8;
  if (local_f4 != 0) {
    iStack_bc = 0;
    for (iVar4 = local_f4; iVar4 != iVar10; iVar4 = iVar4 + 0x2c) {
      StrRef_ReleasePair();
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_f4,DAT_011e86d8);
  }
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_c = 0xffffffff;
  if ((local_134 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_134 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_134 + -4,DAT_011e86d8);
  }
  HUD_LayoutX_Calc(in_ECX + 0x3f4,*(undefined4 *)(in_ECX + 0x3fc),*(undefined4 *)(in_ECX + 0x400),
                   &local_130,&local_124);
  iVar4 = *(int *)(in_ECX + 0x16c);
  local_130 = param_1 + local_130;
  local_12c = local_12c + param_2;
  local_ec = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  uStack_a8 = 0;
  fStack_a0 = 0.0;
  fStack_9c = 0.0;
  if (iVar4 == 0) {
LAB_0093228d:
    iVar4 = 0;
  }
  else {
    uVar9 = *(int *)(in_ECX + 0x170) - iVar4 >> 4;
    if (7 < uVar9) {
      if (8 < uVar9) {
        Copy_PairAppend(&local_11c,iVar4 + 0x80,*(int *)(in_ECX + 0x170));
      }
      goto LAB_009322c8;
    }
    if (iVar4 == 0) goto LAB_0093228d;
    iVar4 = *(int *)(in_ECX + 0x170) - iVar4 >> 4;
  }
  Vec16_InsertRange(*(undefined4 *)(in_ECX + 0x170),8 - iVar4,&uStack_a8);
LAB_009322c8:
  iStack_138 = -1;
  do {
    local_134 = 0;
    if (iStack_138 == -1) {
      piVar5 = (int *)FUN_0091de90(auStack_3c);
      if (*piVar5 != 0) {
        local_100 = piVar5[1];
        local_fc = *(int *)(*piVar5 + 8);
      }
      iVar4 = local_fc;
      if (local_100 != local_fc) {
        iVar10 = local_100;
        do {
          FUN_0078ad20(&local_130,&local_124,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
          iVar10 = iVar10 + 4;
        } while (iVar10 != iVar4);
        local_100 = iVar10;
      }
    }
    else {
      iStack_e0 = local_98 + 0x1c;
      iVar4 = 0;
      uStack_dc = 0;
      Cache_ReclaimStaleNodes();
      iVar10 = Cache_FindNextEntry();
      while (iVar10 != 0) {
        Pool_ReleaseNodes();
        if (*(char *)(iVar10 + 0x21a) == '\0') {
          if (iVar4 == iStack_138) {
            local_134 = iVar10;
            break;
          }
          iVar4 = iVar4 + 1;
        }
        iVar10 = Cache_FindNextEntry();
      }
      if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
        piVar5 = (int *)FUN_0091de90(auStack_30);
        if (*piVar5 != 0) {
          local_100 = piVar5[1];
          local_fc = *(int *)(*piVar5 + 8);
        }
        iVar4 = local_fc;
        iVar10 = local_100;
        if (local_100 != local_fc) {
          do {
            FUN_0078ad20(&local_130,&local_124,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
            iVar10 = iVar10 + 4;
          } while (iVar10 != iVar4);
          goto LAB_009324fd;
        }
      }
      else if (local_134 == 0) {
        piVar5 = (int *)FUN_0091de90(auStack_24);
        if (*piVar5 != 0) {
          local_100 = piVar5[1];
          local_fc = *(int *)(*piVar5 + 8);
        }
        iVar4 = local_fc;
        iVar10 = local_100;
        if (local_100 != local_fc) {
          do {
            FUN_0078ad20(&local_130,&local_124,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
            iVar10 = iVar10 + 4;
          } while (iVar10 != iVar4);
          goto LAB_009324fd;
        }
      }
      else {
        piVar5 = (int *)FUN_0091de90(auStack_c0);
        if (*piVar5 != 0) {
          local_100 = piVar5[1];
          local_fc = *(int *)(*piVar5 + 8);
        }
        iVar4 = local_fc;
        iVar10 = local_100;
        if (local_100 != local_fc) {
          do {
            FUN_0078ad20(&local_130,&local_124,*(undefined4 *)(in_ECX + 0x18),0,0,0xbf800000);
            iVar10 = iVar10 + 4;
          } while (iVar10 != iVar4);
LAB_009324fd:
          local_100 = iVar10;
        }
      }
      iVar4 = local_134;
      if (local_134 == 0) {
        local_128 = 0;
      }
      else {
        local_128 = *(uint *)(local_134 + 4);
      }
      iVar10 = *(int *)(in_ECX + 0x1d0);
      if ((iVar10 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x1d8) - iVar10 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x1d4) - iVar10 >> 2))) {
        Vec_InsertRangeAtPosB(*(undefined4 *)(in_ECX + 0x1d4),1,&local_128);
      }
      else {
        iVar4 = *(int *)(in_ECX + 0x1d4);
        local_114 = (float)((uint)local_114 & 0xffffff00);
        Array_FillFromValue(iVar4,1,&local_128,in_ECX + 0x1cc,local_11c,local_114);
        *(int *)(in_ECX + 0x1d4) = iVar4 + 4;
        iVar4 = local_134;
      }
      iVar10 = iStack_138;
      if (iVar4 != 0) {
        fStack_e8 = *(float *)(in_ECX + 0x408) * local_124 + local_130;
        fStack_e4 = local_12c + local_120 * *(float *)(in_ECX + 0x40c);
        fStack_b0 = *(float *)(in_ECX + 0x418) * local_124 + local_130;
        fStack_ac = local_12c + local_120 * *(float *)(in_ECX + 0x41c);
        fStack_c8 = *(float *)(in_ECX + 0x410) * local_124 + local_130;
        fStack_c4 = local_12c + local_120 * *(float *)(in_ECX + 0x414);
        fStack_10c = *(float *)(in_ECX + 0x428);
        fStack_108 = *(float *)(in_ECX + 0x42c);
        fStack_8c = *(float *)(in_ECX + 0x420) * local_124 + local_130;
        fStack_88 = local_12c + local_120 * *(float *)(in_ECX + 0x424);
        fStack_70 = fStack_10c * local_124 + local_130;
        fStack_6c = local_12c + local_120 * fStack_108;
        if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
          uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x200));
          uVar6 = *(undefined4 *)(in_ECX + 0x404);
        }
        else {
          uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x1fc));
          uVar6 = *(undefined4 *)(in_ECX + 0x404);
        }
        FUN_0078d000(uVar6,&fStack_e8,local_134 + 0x224,uVar8,0,0x3f800000);
        fVar1 = *(float *)(in_ECX + 0x498) * local_124 + fStack_e8;
        fVar12 = *(float *)(in_ECX + 0x49c) * local_120 + fStack_e4;
        fStack_a0 = *(float *)(in_ECX + 0x4a0) * local_124 + fVar1;
        puVar11 = (undefined8 *)(iVar10 * 0x10 + *(int *)(in_ECX + 0x16c));
        fStack_9c = *(float *)(in_ECX + 0x4a4) * local_120 + fVar12;
        uStack_a8 = CONCAT44(fVar12,fVar1);
        *puVar11 = uStack_a8;
        puVar11[1] = CONCAT44(fStack_9c,fStack_a0);
        iStack_7c = *(int *)(in_ECX + 0x1a4);
        iVar4 = *(int *)(in_ECX + 0x1a0);
        if (iVar4 != iStack_7c) {
          do {
            fStack_d0 = local_124;
            fStack_cc = local_120;
            iVar10 = FUN_00790a80(*(undefined4 *)(iVar4 + 4));
            if (iVar10 == 0) {
              iVar10 = Map_GetValueOrZero(*(undefined4 *)(iVar4 + 4));
              fStack_d0 = *(float *)(in_ECX + 0xb4) * local_124;
              fStack_cc = *(float *)(in_ECX + 0xb4) * local_120;
              if (iVar10 != 0) goto LAB_009329ac;
            }
            else {
LAB_009329ac:
              if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
                cVar3 = FUN_0077d060(*(undefined4 *)(iVar4 + 4));
                if (cVar3 == '\0') {
                  uVar6 = *(undefined4 *)(in_ECX + 0x3a4);
                }
                else {
                  uVar6 = *(undefined4 *)(in_ECX + 0x3a0);
                }
              }
              else {
                cVar3 = FUN_0077d060(*(undefined4 *)(iVar4 + 4));
                if (cVar3 == '\0') {
                  uVar6 = *(undefined4 *)(in_ECX + 0x39c);
                }
                else {
                  uVar6 = *(undefined4 *)(in_ECX + 0x398);
                }
              }
              uVar6 = Get_IndexedEntryAddr(uVar6);
              FUN_00789fc0(&fStack_c8,&fStack_d0,uVar6,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000
                          );
              fStack_c8 = *(float *)(iVar10 + 0x30) * fStack_d0 + fStack_c8;
            }
            iVar4 = iVar4 + 0x38;
          } while (iVar4 != iStack_7c);
        }
        piVar5 = (int *)FUN_00924520(&local_f8);
        if (*piVar5 != 0) {
          iStack_7c = *(int *)(*piVar5 + 8);
          iVar4 = piVar5[1];
        }
        if (iVar4 != iStack_7c) {
          do {
            fStack_d8 = local_124;
            fStack_d4 = local_120;
            iVar10 = FUN_00790a40(*(undefined4 *)(iVar4 + 4));
            if (iVar10 == 0) {
              iVar10 = Map_FindValueByByte(*(undefined4 *)(iVar4 + 4));
              fStack_d8 = *(float *)(in_ECX + 0xb4) * local_124;
              fStack_d4 = *(float *)(in_ECX + 0xb4) * local_120;
              if (iVar10 != 0) goto LAB_00932b16;
            }
            else {
LAB_00932b16:
              if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
                cVar3 = FUN_0077d040(*(undefined4 *)(iVar4 + 4));
                if (cVar3 == '\0') {
                  uVar6 = *(undefined4 *)(in_ECX + 0x3a4);
                }
                else {
                  uVar6 = *(undefined4 *)(in_ECX + 0x3a0);
                }
              }
              else {
                cVar3 = FUN_0077d040(*(undefined4 *)(iVar4 + 4));
                if (cVar3 == '\0') {
                  uVar6 = *(undefined4 *)(in_ECX + 0x39c);
                }
                else {
                  uVar6 = *(undefined4 *)(in_ECX + 0x398);
                }
              }
              uVar6 = Get_IndexedEntryAddr(uVar6);
              FUN_00789fc0(&fStack_b0,&fStack_d8,uVar6,0,0,*(undefined4 *)(in_ECX + 0x18),0xbf800000
                          );
              fStack_b0 = *(float *)(iVar10 + 0x30) * fStack_d8 + fStack_b0;
            }
            iVar4 = iVar4 + 0x38;
          } while (iVar4 != iStack_7c);
        }
        fVar12 = (float)FUN_0077e0e0();
        local_11c = fVar12;
        local_128 = FUN_0077e180();
        Find_ObjectByKey(0xf);
        iVar4 = FUN_00919b90(fVar12);
        local_134 = FUN_00919b90(local_128);
        if (iVar4 == 0) {
          iVar4 = Map_FindFirstValue(local_11c);
        }
        if (local_134 == 0) {
          local_134 = Map_FindFirstValue(local_128);
        }
        if (iVar4 != 0) {
          fStack_94 = *(float *)(in_ECX + 0xb8) * DAT_01102150;
          fStack_90 = *(float *)(in_ECX + 0xb8) * DAT_01102154;
          if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
            uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x3a0));
            uVar6 = *(undefined4 *)(in_ECX + 0x18);
          }
          else {
            uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x398));
            uVar6 = *(undefined4 *)(in_ECX + 0x18);
          }
          FUN_00789fc0(&fStack_8c,&fStack_94,uVar8,0,0,uVar6,0xbf800000);
        }
        if (local_134 != 0) {
          fStack_78 = *(float *)(in_ECX + 0xb8) * DAT_01102150;
          fStack_74 = *(float *)(in_ECX + 0xb8) * DAT_01102154;
          if (iStack_138 == *(int *)(in_ECX + 0xe0)) {
            uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x3a0));
            uVar6 = *(undefined4 *)(in_ECX + 0x18);
          }
          else {
            uVar8 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x398));
            uVar6 = *(undefined4 *)(in_ECX + 0x18);
          }
          FUN_00789fc0(&fStack_70,&fStack_78,uVar8,0,0,uVar6,0xbf800000);
        }
      }
    }
    local_130 = *(float *)(in_ECX + 0x430) * local_124 + local_130;
    iStack_138 = iStack_138 + 1;
    local_12c = *(float *)(in_ECX + 0x434) * local_120 + local_12c;
    if (7 < iStack_138) {
      HUD_LayoutX_Calc(in_ECX + 0x3b4,*(undefined4 *)(in_ECX + 0x3bc),
                       *(undefined4 *)(in_ECX + 0x3c0),&local_130,&local_124);
      local_130 = param_1 + local_130;
      local_12c = local_12c + param_2;
      uVar6 = Obf_DecodeFieldValue();
      WString_Assign(uVar6);
      local_c = 0xd;
      uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x394));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x390),&local_130,&local_128,uVar6,0,0x3f800000);
      local_c = 0xffffffff;
      if ((local_128 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_128 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_128 - 4,DAT_011e86d8);
      }
      HUD_LayoutX_Calc(in_ECX + 0x3c4,*(undefined4 *)(in_ECX + 0x3cc),
                       *(undefined4 *)(in_ECX + 0x3d0),&local_130,&local_124);
      local_130 = param_1 + local_130;
      local_12c = local_12c + param_2;
      uVar6 = Obf_DecodeFieldValue();
      WString_Assign(uVar6);
      local_c = 0xe;
      uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x394));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x390),&local_130,&local_128,uVar6,0,0x3f800000);
      local_c = 0xffffffff;
      if ((local_128 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_128 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_128 - 4,DAT_011e86d8);
      }
      HUD_LayoutX_Calc(in_ECX + 0x3d4,*(undefined4 *)(in_ECX + 0x3dc),
                       *(undefined4 *)(in_ECX + 0x3e0),&local_130,&local_124);
      local_130 = param_1 + local_130;
      local_12c = local_12c + param_2;
      uVar6 = Obf_DecodeFieldValue();
      WString_Assign(uVar6);
      local_c = 0xf;
      uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x394));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x390),&local_130,&local_128,uVar6,0,0x3f800000);
      local_c = 0xffffffff;
      if ((local_128 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_128 - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_128 - 4,DAT_011e86d8);
      }
      HUD_LayoutX_Calc(in_ECX + 0x3e4,*(undefined4 *)(in_ECX + 0x3ec),
                       *(undefined4 *)(in_ECX + 0x3f0),&local_130,&local_124);
      local_130 = param_1 + local_130;
      local_12c = local_12c + param_2;
      uVar6 = Obf_DecodeFieldValue();
      WString_Assign(uVar6);
      local_c = 0x10;
      uVar6 = Get_IndexedEntryAddr(*(undefined4 *)(in_ECX + 0x394));
      FUN_0078d000(*(undefined4 *)(in_ECX + 0x390),&local_130,&iStack_138,uVar6,0,0x3f800000);
      if ((iStack_138 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_138 + -4)), LVar7 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_138 + -4,DAT_011e86d8);
      }
      ExceptionList = local_14;
      return;
    }
  } while( true );
}



// 00933210  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  LONG *pLVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStack_67ec [2];
  undefined1 auStack_67ea [2];
  uint local_67e8;
  uint local_67e4;
  uint local_67e0;
  uint local_67dc;
  uint local_67d8;
  int *piStack_67d4;
  int iStack_67d0;
  int local_67cc;
  int iStack_67c8;
  int local_67c4;
  undefined4 uStack_67c0;
  int iStack_67bc;
  int iStack_67b8;
  int iStack_67b4;
  undefined4 local_67b0;
  uint uStack_67ac;
  int local_67a8;
  int iStack_67a4;
  int *piStack_67a0;
  uint uStack_679c;
  int local_6794;
  int *local_6790;
  int local_678c;
  undefined1 local_6784 [4];
  uint uStack_6780;
  undefined1 local_677c [4];
  undefined1 local_6778 [4];
  int local_6774;
  undefined4 local_6770;
  undefined4 uStack_676c;
  undefined1 local_6768 [4];
  undefined1 local_6764 [4];
  int iStack_6760;
  int iStack_675c;
  int iStack_6758;
  uint uStack_6754;
  int local_6750;
  int local_674c;
  uint uStack_6748;
  undefined **local_6638;
  void *local_6634;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69372;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_67ec;
  ExceptionList = &local_14;
  local_67c4 = in_ECX;
  ctor_dtor(DAT_01106d90 ^ (uint)(auStack_67ec + -0xc));
  uVar9 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  local_6790 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  local_678c = (&DAT_011e8cf4)[uVar9 * 2];
  local_c = 0;
  if (((local_678c == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) && (local_6790 != (int *)0x0)) &&
     (iVar3 = HandleTable_ResolvePtr(), iVar3 != 0)) {
    local_6774 = HandleTable_ResolveE();
    if ((local_6774 == 0) || (iVar3 = HandleTable_LookupB(), local_67cc = iVar3, iVar3 == 0)) {
      local_c = 0xffffffff;
      ctor_dtor();
    }
    else {
      uVar4 = Obf_DecodeFieldValue();
      WString_Assign(uVar4);
      local_c._0_1_ = 1;
      Vec_PushBack4(local_6768);
      local_c = (uint)local_c._1_3_ << 8;
      StrBuf_Release();
      uVar4 = Obf_DecodeFieldValue();
      WString_Assign(uVar4);
      local_c._0_1_ = 2;
      Vec_PushBack4(local_677c);
      local_c = (uint)local_c._1_3_ << 8;
      StrBuf_Release();
      uVar4 = Obf_DecodeFieldValue();
      WString_Assign(uVar4);
      local_c._0_1_ = 3;
      Vec_PushBack4(local_6784);
      local_c = (uint)local_c._1_3_ << 8;
      StrBuf_Release();
      uVar4 = Obf_DecodeFieldValue();
      WString_Assign(uVar4);
      local_c._0_1_ = 4;
      Vec_PushBack4(local_6778);
      local_c = (uint)local_c._1_3_ << 8;
      StrBuf_Release();
      uVar4 = Obf_DecodeFieldValue();
      WString_Assign(uVar4);
      local_c._0_1_ = 5;
      Vec_PushBack4(local_6764);
      local_c = (uint)local_c._1_3_ << 8;
      StrBuf_Release();
      local_67e4 = *(uint *)(iVar3 + 0x10);
      local_67d8 = 0;
      if (0 < *(int *)(iVar3 + 0x44)) {
        local_67e8 = 0;
        do {
          FUN_007ecb60(&local_6750,*(undefined4 *)(local_67e8 + *(int *)(iVar3 + 0x40)));
          if ((local_6750 != DAT_01277b08) || (local_674c != DAT_01277b0c)) {
            local_67a8 = 0;
            local_c = CONCAT31(local_c._1_3_,6);
            iVar5 = Resource_LoadAndPublish(&local_6750,&local_6638);
            if (iVar5 == 0) {
              local_67b0 = 0;
            }
            else {
              local_67b0 = *(undefined4 *)(iVar5 + 4);
              InterlockedIncrement((LONG *)(iVar5 + 0xc));
            }
            local_c._0_1_ = 7;
            piVar6 = (int *)Handle_ResolveObjectB();
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&local_67a8,&DAT_00f10e58,uVar4);
            uVar4 = Obf_DecodeFieldValue();
            WString_Assign(uVar4);
            uVar9 = piVar6[4];
            uVar12 = *(uint *)(*(int *)(iVar3 + 0x40) + local_67e8 + 4);
            uVar10 = ~piVar6[0x1e] & uVar9 | ~uVar9 & piVar6[0x1e];
            uVar12 = ~local_67e4 & uVar12 | ~uVar12 & local_67e4;
            uVar9 = ~piVar6[0x1e] & uVar9 | ~uVar9 & piVar6[0x1e];
            piVar16 = &local_6794;
            uVar18 = 0;
            uVar17 = 0;
            local_c._0_1_ = 8;
            local_67dc = uVar12;
            uVar4 = (**(code **)(*piVar6 + 0x44))(uVar9,uVar12,piVar6,uVar10,0,0,piVar16);
            uVar4 = RefObj_Reassign(&local_67a8,uVar4,uVar9,uVar12,piVar6,uVar10,uVar17,uVar18,
                                    piVar16);
            in_ECX = local_67c4;
            local_c._0_1_ = 9;
            Vec_PushBackStride56(uVar4);
            local_c = CONCAT31(local_c._1_3_,8);
            Obj_ReleaseRefPair();
            if ((local_6794 != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(local_6794 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(local_6794 + -4,DAT_011e86d8);
            }
            local_c._0_1_ = 6;
            TableRef_ReleaseEntry();
            local_c = (uint)local_c._1_3_ << 8;
            if (local_67a8 != 0) {
              pLVar1 = (LONG *)(local_67a8 + -4);
              LVar7 = InterlockedDecrement(pLVar1);
              if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
              }
            }
          }
          local_67e8 = local_67e8 + 0xc;
          local_67d8 = local_67d8 + 1;
        } while ((int)local_67d8 < *(int *)(iVar3 + 0x44));
      }
      local_67dc = 0;
      if (0 < *(int *)(iVar3 + 0x54)) {
        local_67e0 = ~local_67e4;
        local_67e8 = 0;
        do {
          puVar8 = (undefined4 *)(*(int *)(iVar3 + 0x50) + local_67e8);
          local_6770 = *puVar8;
          uStack_676c = puVar8[1];
          iVar5 = Resource_LoadAndPublish(&local_6770,&local_6638);
          if (iVar5 == 0) {
            uVar9 = 0;
            uStack_67ac = 0;
          }
          else {
            uVar9 = *(uint *)(iVar5 + 4);
            uStack_67ac = uVar9;
            InterlockedIncrement((LONG *)(iVar5 + 0xc));
          }
          piStack_67a0 = (int *)(&DAT_011e8cf0)[(uVar9 & 0xffff) * 2];
          uStack_679c = (&DAT_011e8cf4)[(uVar9 & 0xffff) * 2];
          local_c._0_1_ = 10;
          if (uStack_679c == uStack_67ac) {
            piVar16 = piStack_67a0;
          }
          else {
            piVar16 = (int *)0x0;
          }
          piStack_67d4 = piVar16;
          cVar2 = Tree_IsAncestorOf(DAT_01957cd4);
          if (cVar2 == '\0') {
            iStack_67a4 = 0;
            local_c._0_1_ = 0xf;
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&iStack_67a4,&DAT_00f10e58,uVar4);
            uVar4 = Obf_DecodeFieldValue();
            WString_Assign(uVar4);
            uVar9 = *(uint *)(*(int *)(iVar3 + 0x50) + local_67e8 + 8);
            uVar4 = SharedStr_Assign(&iStack_67a4,piVar16[0xdb],&local_6770,
                                     ~uVar9 & local_67e4 | uVar9 & local_67e0,&iStack_67b4);
            local_c._0_1_ = 0x11;
            Vec_PushBackStride56(uVar4);
            local_c = CONCAT31(local_c._1_3_,0x10);
            Obj_ReleaseRefPair();
            if ((iStack_67b4 != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_67b4 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(iStack_67b4 + -4,DAT_011e86d8);
            }
            if (iStack_67a4 != 0) {
              pLVar1 = (LONG *)(iStack_67a4 + -4);
              iVar5 = InterlockedDecrement(pLVar1);
              goto joined_r0x00933ae4;
            }
          }
          else {
            local_67d8 = 0;
            if ((piVar16[0xe6] != DAT_01277b08) || (piVar16[0xe7] != DAT_01277b0c)) {
              iVar5 = Resource_LoadAndPublish(piVar16 + 0xe6,&local_6638);
              if (iVar5 == 0) {
                uStack_67c0 = 0;
              }
              else {
                uStack_67c0 = *(undefined4 *)(iVar5 + 4);
                InterlockedIncrement((LONG *)(iVar5 + 0xc));
              }
              local_67d8 = Handle_ResolveSelfF();
              TableRef_ReleaseEntry();
            }
            uVar12 = local_67d8;
            iStack_67c8 = 0;
            iStack_67d0 = 0;
            uVar9 = *(uint *)(local_67e8 + 0xc + *(int *)(iVar3 + 0x50));
            local_c = CONCAT31(local_c._1_3_,0xc);
            if ((int)(~uVar9 & local_67e4 | uVar9 & local_67e0) < 0) {
              uVar4 = Obf_DecodeFieldValue();
              FormatWideStringAlloc(&iStack_67d0,&DAT_00f10e58,uVar4);
            }
            else {
              uVar4 = Obf_DecodeFieldValue();
              uVar4 = Obf_DecodeFieldValue(uVar4);
              FormatWideStringAlloc(&iStack_67d0,L"---%s %s",uVar4);
            }
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&iStack_67c8,&DAT_00f10e58,uVar4);
            if (uVar12 == 0) {
              uVar9 = *(uint *)(*(int *)(iVar3 + 0x50) + 0xc + local_67e8);
              uVar12 = *(uint *)(*(int *)(iVar3 + 0x50) + local_67e8 + 8);
              uVar4 = FUN_00922df0(&iStack_67c8,&iStack_67d0,piVar16[0x10e],&local_6770,
                                   ~uVar12 & local_67e4 | uVar12 & local_67e0,
                                   ~uVar9 & local_67e4 | uVar9 & local_67e0,piVar16,0xffffffff,
                                   0xffffffff);
              in_ECX = local_67c4;
              local_c._0_1_ = 0xe;
              Vec_PushBack0x30(uVar4);
              local_c = CONCAT31(local_c._1_3_,0xc);
              Dtor_ReleaseTwoStrings();
            }
            else {
              uVar9 = *(uint *)(uVar12 + 0x10);
              iVar3 = local_67e8 + *(int *)(iVar3 + 0x50);
              uVar12 = *(uint *)(iVar3 + 0xc);
              uVar10 = *(uint *)(iVar3 + 8);
              uVar4 = FUN_00922df0(&iStack_67c8,&iStack_67d0,piStack_67d4[0x10e],&local_6770,
                                   ~uVar10 & local_67e4 | uVar10 & local_67e0,
                                   ~uVar12 & local_67e4 | uVar12 & local_67e0,piStack_67d4,
                                   ~*(uint *)(local_67d8 + 0x5c) & uVar9 |
                                   *(uint *)(local_67d8 + 0x5c) & ~uVar9,
                                   ~*(uint *)(local_67d8 + 0x60) & uVar9 |
                                   *(uint *)(local_67d8 + 0x60) & ~uVar9);
              in_ECX = local_67c4;
              local_c._0_1_ = 0xd;
              Vec_PushBack0x30(uVar4);
              local_c = CONCAT31(local_c._1_3_,0xc);
              Dtor_ReleaseTwoStrings();
              iVar3 = local_67cc;
            }
            if (iStack_67d0 != 0) {
              pLVar1 = (LONG *)(iStack_67d0 + -4);
              LVar7 = InterlockedDecrement(pLVar1);
              if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
              }
            }
            if (iStack_67c8 != 0) {
              pLVar1 = (LONG *)(iStack_67c8 + -4);
              iVar5 = InterlockedDecrement(pLVar1);
joined_r0x00933ae4:
              if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
              }
            }
          }
          local_c = local_c & 0xffffff00;
          TableRef_ReleaseEntry();
          local_67e8 = local_67e8 + 0x18;
          local_67dc = local_67dc + 1;
        } while ((int)local_67dc < *(int *)(iVar3 + 0x54));
      }
      local_67dc = 0;
      if (0 < *(int *)(iVar3 + 0x4c)) {
        local_67e0 = 0;
        do {
          FUN_007ecbb0(&iStack_6760,*(undefined4 *)(local_67e0 + *(int *)(iVar3 + 0x48)));
          if ((iStack_6760 != DAT_01277b08) || (iStack_675c != DAT_01277b0c)) {
            uVar9 = 0;
            iStack_67b8 = 0;
            local_c = CONCAT31(local_c._1_3_,0x12);
            iVar3 = Resource_LoadAndPublish(&iStack_6760,&local_6638);
            if (iVar3 == 0) {
              uStack_6780 = 0;
            }
            else {
              uVar9 = *(uint *)(iVar3 + 4);
              uStack_6780 = uVar9;
              InterlockedIncrement((LONG *)(iVar3 + 0xc));
            }
            uVar9 = uVar9 & 0xffff;
            piStack_67a0 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
            local_6790 = &DAT_011e8cf0 + uVar9 * 2;
            uStack_679c = (&DAT_011e8cf4)[uVar9 * 2];
            local_c._0_1_ = 0x13;
            uStack_6748 = uStack_6780;
            if (uStack_679c == uStack_6780) {
              piVar16 = piStack_67a0;
            }
            else {
              piVar16 = (int *)0x0;
            }
            uVar4 = Obf_DecodeFieldValue();
            FormatWideStringAlloc(&iStack_67b8,&DAT_00f10e58,uVar4);
            uVar9 = piVar16[4];
            uVar4 = Obf_DecodeFieldValue();
            WString_Assign(uVar4);
            uVar10 = ~uVar9;
            uVar11 = ~piVar16[0x21] & uVar9 | uVar10 & piVar16[0x21];
            uVar13 = ~piVar16[0x1f] & uVar9 | piVar16[0x1f] & uVar10;
            uVar14 = ~piVar16[0x1e] & uVar9 | piVar16[0x1e] & uVar10;
            uVar12 = *(uint *)(*(int *)(local_67cc + 0x48) + local_67e0 + 4);
            piVar15 = (int *)(~local_67e4 & uVar12 | ~uVar12 & local_67e4);
            piVar6 = &iStack_67bc;
            uVar9 = ~piVar16[0x1e] & uVar9 | piVar16[0x1e] & uVar10;
            local_c._0_1_ = 0x14;
            local_67e8 = uVar14;
            local_67d8 = uVar13;
            piStack_67d4 = piVar15;
            uVar4 = (**(code **)(*piVar16 + 0x44))
                              (uVar9,piVar15,piVar16,uVar14,uVar13,uVar11,piVar6);
            uVar4 = RefObj_Reassign(&iStack_67b8,uVar4,uVar9,piVar15,piVar16,uVar14,uVar13,uVar11,
                                    piVar6);
            in_ECX = local_67c4;
            local_c._0_1_ = 0x15;
            Vec_PushBackStride56(uVar4);
            local_c = CONCAT31(local_c._1_3_,0x14);
            Obj_ReleaseRefPair();
            if ((iStack_67bc != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_67bc + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(iStack_67bc + -4,DAT_011e86d8);
            }
            iStack_6758 = *local_6790;
            uStack_6754 = local_6790[1];
            local_c._0_1_ = 0x12;
            if (((uStack_6754 == uStack_6748) && (iStack_6758 != 0)) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_6758 + 0xc)), LVar7 == 0)) {
              TestNode::vf07();
            }
            local_c = (uint)local_c._1_3_ << 8;
            if (iStack_67b8 != 0) {
              pLVar1 = (LONG *)(iStack_67b8 + -4);
              LVar7 = InterlockedDecrement(pLVar1);
              if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
              }
            }
            iVar3 = local_67cc;
          }
          local_67e0 = local_67e0 + 0xc;
          local_67dc = local_67dc + 1;
        } while ((int)local_67dc < *(int *)(iVar3 + 0x4c));
      }
      *(undefined1 *)(in_ECX + 0x180) = 1;
      local_c = 0xffffffff;
      local_6638 = vftable;
      if (local_6634 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
        goto LAB_00933e0c;
      }
    }
  }
  else {
    local_c = 0xffffffff;
    local_6638 = vftable;
    if (local_6634 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
LAB_00933e0c:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6634 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_67ec);
  return;
}



// 00933e40  sr::HUDBuy::vf0F

void sr::HUDBuy::vf0F(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  HUDElement::vf0F();
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar7 * 2];
  if ((((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) && (iVar1 != 0)) &&
     (*(char *)(in_ECX + 0xc) != '\0')) {
    if (*(char *)(*(int *)(in_ECX + 0x18) + 0x58) != '\0') {
      Cursor_SetVisibleState(1);
    }
    if ((*(char *)(in_ECX + 0x180) != '\0') ||
       (Connect::ParamErrorBase::ctor_dtor(), *(char *)(in_ECX + 0x180) != '\0')) {
      uVar2 = *(undefined4 *)(in_ECX + 0x24);
      uVar3 = *(undefined4 *)(in_ECX + 0x28);
      iVar5 = HandleTable_ResolvePtr();
      uVar4 = DAT_0127905c;
      if ((iVar5 != 0) && (iVar6 = HandleTable_LookupB(), iVar6 != 0)) {
        switch(*(undefined4 *)(in_ECX + 0xe4)) {
        case 0:
          FUN_0092a1b0(uVar2,uVar3,iVar6,iVar1,iVar5,uVar4);
          return;
        case 1:
          FUN_0092aa20(uVar2,uVar3,iVar6,iVar1,iVar5,uVar4);
          return;
        case 2:
          FUN_0092cf20(uVar2,uVar3,iVar6,iVar1,iVar5,uVar4);
          return;
        case 3:
          FUN_0092f040(uVar2,uVar3,iVar6,iVar1,iVar5,uVar4);
          break;
        case 4:
          FUN_009316c0(uVar2,uVar3,iVar6,iVar1,iVar5,uVar4);
          return;
        }
      }
    }
  }
  return;
}



// 00934020  Global_ReleaseSingletonJ

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonJ(void)

{
  if (DAT_0195a1dc != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1dc)(1);
  }
  DAT_0195a1dc = (undefined4 *)0x0;
  return;
}



// 00934060  Transform_ApplyToChildren

/* AI name (med): Iterates children and applies transform per child */

void Transform_ApplyToChildren
               (float param_1,float param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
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
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  iVar4 = param_6;
  if (0 < param_3) {
    local_50 = *(float *)(in_ECX + 0x10);
    local_4c = *(float *)(in_ECX + 0x14);
    if (param_3 == 1) {
      uVar7 = 0;
      iVar4 = Vec4_Count();
      if (iVar4 != 0) {
        do {
          if (param_4 == 0) {
            FUN_0078ad20(&param_1,&local_50,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
          }
          else {
            FUN_00789fc0(&param_1,&local_50,param_4,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
          }
          uVar7 = uVar7 + 1;
          uVar5 = Vec4_Count();
        } while (uVar7 < uVar5);
        return;
      }
    }
    else {
      local_20 = 0x3f800000;
      local_18 = 0x3f800000;
      local_48 = param_1;
      local_30 = param_1;
      local_28 = 0;
      local_10 = 0;
      fVar2 = (float)(param_3 + -2) * *(float *)(in_ECX + 200) +
              (float)(param_3 + -1) * *(float *)(in_ECX + 0xcc);
      local_24 = 0.0;
      local_1c = 0.0;
      local_44 = param_2;
      local_3c = param_2;
      uVar7 = 0;
      iVar6 = Vec4_Count();
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
          if (*(char *)(iVar6 + 0x40) != '\0') {
            if (*(float *)(iVar6 + 0x34) != 0.0) {
              local_14 = *(float *)(in_ECX + 200) / *(float *)(iVar6 + 0x34);
              local_40 = local_50 * *(float *)(iVar6 + 0x30) + local_48;
              local_34 = *(float *)(in_ECX + 200) * local_4c + param_2;
              local_38 = local_40;
              local_2c = local_34;
              local_c = local_14;
              if (param_4 == 0) {
                FUN_0078ae00(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
              else {
                FUN_0078a5d0(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,param_4,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
            }
          }
          uVar7 = uVar7 + 1;
          uVar5 = Vec4_Count();
        } while (uVar7 < uVar5);
      }
      param_2 = *(float *)(in_ECX + 200) * local_4c + param_2;
      uVar7 = 0;
      local_44 = param_2;
      local_3c = param_2;
      iVar6 = Vec4_Count();
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
          if (*(char *)(iVar6 + 0x40) != '\0') {
            fVar1 = *(float *)(iVar6 + 0x34);
            if (fVar1 != 0.0) {
              local_24 = *(float *)(in_ECX + 200) / fVar1;
              local_14 = (*(float *)(in_ECX + 200) + fVar2) / fVar1;
              local_40 = *(float *)(iVar6 + 0x30) * local_50 + local_48;
              local_34 = local_4c * fVar2 + param_2;
              local_38 = local_40;
              local_2c = local_34;
              local_1c = local_24;
              local_c = local_14;
              if (param_4 == 0) {
                FUN_0078ae00(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
              else {
                FUN_0078a5d0(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,param_4,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
            }
          }
          uVar7 = uVar7 + 1;
          uVar5 = Vec4_Count();
        } while (uVar7 < uVar5);
      }
      param_2 = local_4c * fVar2 + param_2;
      uVar7 = 0;
      local_44 = param_2;
      local_3c = param_2;
      iVar6 = Vec4_Count();
      if (iVar6 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar4 + 4) + uVar7 * 4);
          if (*(char *)(iVar6 + 0x40) != '\0') {
            fVar2 = *(float *)(iVar6 + 0x34);
            if (fVar2 != 0.0) {
              fVar1 = *(float *)(in_ECX + 200);
              fVar3 = (fVar1 + *(float *)(in_ECX + 0xcc)) * (*(float *)(in_ECX + 0xd0) - 1.0);
              local_24 = fVar3 / fVar2;
              local_14 = (fVar1 + fVar3) / fVar2;
              local_40 = *(float *)(iVar6 + 0x30) * local_50 + local_48;
              local_34 = fVar1 * local_4c + param_2;
              local_38 = local_40;
              local_2c = local_34;
              local_1c = local_24;
              local_c = local_14;
              if (param_4 == 0) {
                FUN_0078ae00(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
              else {
                FUN_0078a5d0(&local_48,&local_40,&local_38,&local_30,&local_28,&local_20,&local_18,
                             &local_10,param_4,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
              }
            }
          }
          uVar7 = uVar7 + 1;
          uVar5 = Vec4_Count();
        } while (uVar7 < uVar5);
      }
    }
  }
  return;
}



// 00934640  FUN_00934640

/* AI guess (low): Input_ResetPollState - resets state and timers */

void FUN_00934640(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x120) = param_1;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(float *)(in_ECX + 0x118) = (float)*(double *)(DAT_0126deec + 0x30);
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x110),0);
  }
  return;
}



// 009346a0  sr::HUDEssence::vf02

void sr::HUDEssence::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int **ppiVar2;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int *piStack_98;
  int iStack_94;
  int *piStack_90;
  int iStack_8c;
  int aiStack_88 [3];
  undefined4 uStack_7c;
  int aiStack_78 [5];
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
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x9346b5;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 4;
    piStack_18 = (int *)(in_ECX + 0xb0);
    uStack_1c = 0x9346d2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 4;
    iStack_20 = in_ECX + 0xb4;
    uStack_24 = 0x9346e4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 0xb8;
    uStack_2c = 0x9346f6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0xbc;
    uStack_34 = 0x934708;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0xc0;
    uStack_3c = 0x93471a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 8;
    iStack_40 = in_ECX + 0xc4;
    uStack_44 = 0x93472c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0xcc;
    uStack_4c = 0x93473e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0xd0;
    uStack_54 = 0x934750;
    (**(code **)(*param_1 + 0x1c))();
    uStack_54 = 4;
    iStack_58 = in_ECX + 0xd4;
    uStack_5c = 0x934762;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5c = 8;
    iStack_60 = in_ECX + 0xd8;
    uStack_64 = 0x934774;
    (**(code **)(*param_1 + 0x1c))();
    uStack_64 = 8;
    aiStack_78[4] = in_ECX + 0xe0;
    aiStack_78[3] = 0x934786;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_78[3] = 4;
    aiStack_78[2] = in_ECX + 0xe8;
    aiStack_78[1] = 0x934798;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_78[1] = 4;
    aiStack_78[0] = in_ECX + 0xec;
    uStack_7c = 0x9347aa;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7c = 4;
    aiStack_88[2] = in_ECX + 0xf0;
    aiStack_88[1] = 0x9347bc;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_88[1] = 0x10;
    aiStack_88[0] = in_ECX + 0x100;
    iStack_8c = 0x9347ce;
    (**(code **)(*param_1 + 0x1c))();
    iStack_8c = in_ECX + 0x110;
    piStack_90 = param_1;
    iStack_94 = 0x9347db;
    Archive_WriteWString();
    if (*(int *)(in_ECX + 0x128) == 0) {
      aiStack_78[2] = 0;
    }
    else {
      aiStack_78[2] = *(int *)(in_ECX + 300) - *(int *)(in_ECX + 0x128) >> 2;
    }
    iStack_8c = 4;
    piStack_90 = aiStack_78 + 2;
    iStack_94 = 0x93480d;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < aiStack_78[0]) {
      do {
        iStack_94 = param_2;
        piStack_98 = param_1;
        iStack_9c = 0x934823;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_78[0]);
    }
    if (*(int *)(in_ECX + 0x138) == 0) {
      aiStack_78[0] = 0;
    }
    else {
      aiStack_78[0] = *(int *)(in_ECX + 0x13c) - *(int *)(in_ECX + 0x138) >> 2;
    }
    iStack_94 = 4;
    piStack_98 = aiStack_78;
    iStack_9c = 0x93485b;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_88[2]) {
      do {
        iStack_9c = param_2;
        piStack_a0 = param_1;
        iStack_a4 = 0x934873;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_88[2]);
    }
    if (*(int *)(in_ECX + 0x148) == 0) {
      aiStack_88[2] = 0;
    }
    else {
      aiStack_88[2] = *(int *)(in_ECX + 0x14c) - *(int *)(in_ECX + 0x148) >> 2;
    }
    iStack_9c = 4;
    piStack_a0 = aiStack_88 + 2;
    iStack_a4 = 0x9348ab;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < aiStack_88[0]) {
      do {
        iStack_a4 = param_2;
        piStack_a8 = param_1;
        Serialize_WriteRange();
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_88[0]);
    }
    if (*(int *)(in_ECX + 0x158) == 0) {
      aiStack_88[0] = 0;
    }
    else {
      aiStack_88[0] = *(int *)(in_ECX + 0x15c) - *(int *)(in_ECX + 0x158) >> 2;
    }
    iStack_a4 = 4;
    piStack_a8 = aiStack_88;
    (**(code **)(*param_1 + 0x1c))();
    iVar1 = 0;
    if (0 < (int)piStack_90) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_90);
    }
    if (*(int *)(in_ECX + 0x168) == 0) {
      piStack_90 = (int *)0x0;
    }
    else {
      piStack_90 = (int *)(*(int *)(in_ECX + 0x16c) - *(int *)(in_ECX + 0x168) >> 2);
    }
    ppiVar2 = &piStack_90;
    (**(code **)(*param_1 + 0x1c))(ppiVar2,4);
    iVar1 = 0;
    if (0 < (int)piStack_98) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_98);
    }
    if (*(int *)(in_ECX + 0x178) == 0) {
      piStack_98 = (int *)0x0;
    }
    else {
      piStack_98 = (int *)(*(int *)(in_ECX + 0x17c) - *(int *)(in_ECX + 0x178) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_98,4);
    iVar1 = 0;
    if (0 < (int)piStack_a0) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_a0);
    }
    if (*(int *)(in_ECX + 0x188) == 0) {
      piStack_a0 = (int *)0x0;
    }
    else {
      piStack_a0 = (int *)(*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_a0,4);
    iVar1 = 0;
    if (0 < (int)piStack_a8) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)piStack_a8);
    }
    if (*(int *)(in_ECX + 0x198) == 0) {
      piStack_a8 = (int *)0x0;
    }
    else {
      piStack_a8 = (int *)(*(int *)(in_ECX + 0x19c) - *(int *)(in_ECX + 0x198) >> 2);
    }
    (**(code **)(*param_1 + 0x1c))(&piStack_a8,4);
    iVar1 = 0;
    if (0 < (int)ppiVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)ppiVar2);
    }
  }
  return;
}



// 00934a70  Anim_BlendVec4OverTime

/* AI name (med): three-phase timer blends four floats toward target */

void Anim_BlendVec4OverTime(float *param_1)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    return;
  }
  if ((double)*(float *)(in_ECX + 0x11c) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0x118)) {
    *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 0x114) + 1;
    iVar1 = *(int *)(in_ECX + 0x114);
    if (2 < iVar1) {
      *(undefined4 *)(in_ECX + 0x114) = 0;
      *(undefined4 *)(in_ECX + 0x120) = 0;
      return;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xf0);
      dVar4 = *(double *)(DAT_0126deec + 0x30);
    }
    else {
      if (iVar1 != 2) goto LAB_00934b0e;
      *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xec);
      dVar4 = *(double *)(DAT_0126deec + 0x30);
    }
    *(float *)(in_ECX + 0x118) = (float)dVar4;
  }
LAB_00934b0e:
  fVar3 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x11c))) &&
     (fVar3 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0x118)) /
              *(float *)(in_ECX + 0x11c), 1.0 < fVar3)) {
    fVar3 = 1.0;
  }
  iVar1 = *(int *)(in_ECX + 0x114);
  if (iVar1 == 1) {
    fVar3 = 1.0;
  }
  else if (iVar1 == 2) {
    fVar3 = 1.0 - fVar3;
  }
  else if (iVar1 == 3) {
    fVar3 = 0.0;
  }
  fVar2 = 1.0 - fVar3;
  *param_1 = *(float *)(in_ECX + 0x100) * fVar3 + *param_1 * fVar2;
  param_1[1] = *(float *)(in_ECX + 0x104) * fVar3 + fVar2 * param_1[1];
  param_1[2] = *(float *)(in_ECX + 0x108) * fVar3 + fVar2 * param_1[2];
  param_1[3] = *(float *)(in_ECX + 0x10c) * fVar3 + fVar2 * param_1[3];
  return;
}



// 00934c90  sr::HUDEssence::vf0F

void sr::HUDEssence::vf0F(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int in_ECX;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 ******ppppppuVar11;
  float10 fVar12;
  undefined4 *******pppppppuStack_cc;
  undefined4 *******pppppppuStack_c8;
  undefined1 **ppuStack_c4;
  undefined4 ******ppppppuStack_c0;
  undefined1 *puStack_bc;
  undefined1 *puStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 *puStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *local_78;
  undefined1 *puStack_74;
  undefined4 *******pppppppuStack_70;
  undefined4 ******ppppppuStack_6c;
  undefined4 ******local_68;
  float local_64;
  undefined4 ******ppppppuStack_60;
  undefined4 ******ppppppuStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 ******local_48;
  float fStack_44;
  undefined4 *****pppppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *****pppppuStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e693b0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) != '\0') {
    local_68 = *(undefined4 *******)(in_ECX + 0x10);
    local_64 = *(float *)(in_ECX + 0x14);
    puStack_bc = (undefined1 *)0x934cf5;
    FUN_0079d120();
    iVar2 = Table_LookupByHandle_C();
    if ((iVar2 != 0) && (piVar3 = (int *)HandleTable_ResolvePtr(), piVar3 != (int *)0x0)) {
      local_78 = piVar3;
      fVar12 = (float10)(**(code **)(*piVar3 + 0x210))();
      puStack_84 = (undefined1 *)(float)fVar12;
      (**(code **)(*piVar3 + 0x214))();
      iVar4 = Math_RoundDoubleToInt64();
      puVar5 = (undefined1 *)(**(code **)(*piVar3 + 0x2e0))();
      puVar6 = (undefined1 *)(**(code **)(*piVar3 + 0x2e4))();
      pppppppuStack_70 = (undefined4 *******)local_48;
      iVar2 = *(int *)(in_ECX + 0x120);
      iStack_94 = 0;
      puStack_88 = (undefined1 *)0x0;
      puStack_98 = (undefined1 *)0x0;
      if (0 < iVar2) {
        iStack_94 = (iVar4 - (int)puVar6) - (int)puVar5;
        if (iVar2 < iStack_94) {
          iStack_94 = iVar2;
        }
        puVar9 = (undefined1 *)(iVar2 - iStack_94);
        if (puVar9 != (undefined1 *)0x0) {
          if ((int)puVar9 < (int)puVar5) {
            puStack_88 = puVar9;
          }
          else {
            puStack_88 = puVar5;
          }
          puVar9 = puVar9 + -(int)puStack_88;
          if ((puVar9 != (undefined1 *)0x0) && (puStack_98 = puVar9, (int)puVar6 <= (int)puVar9)) {
            puStack_98 = puVar5;
          }
        }
      }
      ppppppuStack_5c =
           (undefined4 ******)
           (fStack_44 -
           ((float)(iVar4 + -1) * *(float *)(in_ECX + 0xcc) +
           (float)iVar4 * *(float *)(in_ECX + 200)) * local_64);
      ppppppuStack_60 = local_48;
      puStack_74 = (undefined1 *)Handle_ResolveSelfPtr80();
      iStack_80 = -1;
      puStack_7c = (undefined1 *)0xffffffff;
      if (0 < *(int *)(in_ECX + 0x120)) {
        iStack_80 = iVar4 - ((int)puVar6 - (int)puStack_98);
        puStack_7c = (undefined1 *)
                     (iVar4 - (*(int *)(in_ECX + 0x120) + ((int)puVar6 - (int)puStack_98)));
      }
      ppppppuStack_6c = ppppppuStack_5c;
      iStack_90 = 0;
      ppppppuVar11 = pppppppuStack_70;
      if (0 < iVar4) {
        do {
          if ((iStack_90 < iStack_80) && ((int)puStack_7c <= iStack_90)) {
            for (uVar10 = 0;
                (*(int *)(in_ECX + 0x128) != 0 &&
                (uVar10 < (uint)(*(int *)(in_ECX + 300) - *(int *)(in_ECX + 0x128) >> 2)));
                uVar10 = uVar10 + 1) {
              puStack_bc = (undefined1 *)0x934ee0;
              puVar7 = (undefined4 *)Get_IndexedEntryAddr();
              pppppuStack_30 = (undefined4 *****)*puVar7;
              uStack_2c = puVar7[1];
              uStack_28 = puVar7[2];
              uStack_24 = puVar7[3];
              puStack_bc = (undefined1 *)0x934f26;
              Anim_BlendVec4OverTime();
              puStack_bc = *(undefined1 **)(in_ECX + 0x18);
              ppppppuStack_c0 = (undefined4 ******)0x1;
              ppuStack_c4 = (undefined1 **)0x1;
              pppppppuStack_c8 = (undefined4 *******)&pppppuStack_30;
              pppppppuStack_cc = &local_68;
              FUN_00789fc0(&pppppppuStack_70);
            }
          }
          else {
            for (uVar10 = 0;
                (*(int *)(in_ECX + 0x128) != 0 &&
                (uVar10 < (uint)(*(int *)(in_ECX + 300) - *(int *)(in_ECX + 0x128) >> 2)));
                uVar10 = uVar10 + 1) {
              ppuStack_c4 = *(undefined1 ***)(in_ECX + 0x18);
              puStack_bc = (undefined1 *)0x1;
              ppppppuStack_c0 = (undefined4 ******)0x1;
              pppppppuStack_c8 = &local_68;
              pppppppuStack_cc = &pppppppuStack_70;
              FUN_0078ad20();
            }
          }
          iStack_90 = iStack_90 + 1;
          ppppppuStack_6c =
               (undefined4 ******)
               ((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * local_64 +
               (float)ppppppuStack_6c);
        } while (iStack_90 < iVar4);
        ppppppuVar11 = ppppppuStack_60;
      }
      puStack_bc = (undefined1 *)0x0;
      ppppppuStack_c0 = (undefined4 ******)0x0;
      puStack_7c = (undefined1 *)&pppppppuStack_cc;
      ppppppuStack_6c = ppppppuStack_5c;
      pppppppuStack_cc =
           (undefined4 *******)
           ((*(float *)(in_ECX + 0xd4) + *(float *)(in_ECX + 0xc4)) * (float)local_68 +
           (float)ppppppuStack_60);
      pppppppuStack_c8 = (undefined4 *******)ppppppuStack_5c;
      ppuStack_c4 = (undefined1 **)iVar4;
      pppppppuStack_70 = pppppppuStack_cc;
      Transform_ApplyToChildren();
      ppppppuStack_6c = ppppppuStack_5c;
      if (0 < (int)puVar5) {
        puStack_7c = puVar5;
        pppppppuStack_70 = (undefined4 *******)ppppppuVar11;
        do {
          uVar10 = 0;
          if ((int)puStack_88 < (int)puVar5) {
            for (; (*(int *)(in_ECX + 0x158) != 0 &&
                   (uVar10 < (uint)(*(int *)(in_ECX + 0x15c) - *(int *)(in_ECX + 0x158) >> 2)));
                uVar10 = uVar10 + 1) {
              ppuStack_c4 = *(undefined1 ***)(in_ECX + 0x18);
              puStack_bc = (undefined1 *)0x1;
              ppppppuStack_c0 = (undefined4 ******)0x1;
              pppppppuStack_c8 = &local_68;
              pppppppuStack_cc = &pppppppuStack_70;
              FUN_0078ad20();
            }
          }
          else {
            for (uVar10 = 0;
                (*(int *)(in_ECX + 0x158) != 0 &&
                (uVar10 < (uint)(*(int *)(in_ECX + 0x15c) - *(int *)(in_ECX + 0x158) >> 2)));
                uVar10 = uVar10 + 1) {
              puStack_bc = (undefined1 *)0x9350d0;
              puVar7 = (undefined4 *)Get_IndexedEntryAddr();
              pppppuStack_30 = (undefined4 *****)*puVar7;
              uStack_2c = puVar7[1];
              uStack_28 = puVar7[2];
              uStack_24 = puVar7[3];
              puStack_bc = (undefined1 *)0x935116;
              Anim_BlendVec4OverTime();
              puStack_bc = *(undefined1 **)(in_ECX + 0x18);
              ppppppuStack_c0 = (undefined4 ******)0x1;
              ppuStack_c4 = (undefined1 **)0x1;
              pppppppuStack_c8 = (undefined4 *******)&pppppuStack_30;
              pppppppuStack_cc = &local_68;
              FUN_00789fc0(&pppppppuStack_70);
            }
          }
          ppppppuStack_6c =
               (undefined4 ******)
               ((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * local_64 +
               (float)ppppppuStack_6c);
          puVar5 = puVar5 + -1;
          puStack_7c = puStack_7c + -1;
        } while (puStack_7c != (undefined1 *)0x0);
      }
      ppppppuStack_6c = (undefined4 ******)(fStack_44 - *(float *)(in_ECX + 200) * local_64);
      pppppppuStack_70 = (undefined4 *******)local_48;
      if (0 < (int)puVar6) {
        puVar5 = puVar6;
        puStack_7c = puVar6;
        do {
          uVar10 = 0;
          if ((int)puStack_98 < (int)puVar5) {
            for (; (*(int *)(in_ECX + 0x148) != 0 &&
                   (uVar10 < (uint)(*(int *)(in_ECX + 0x14c) - *(int *)(in_ECX + 0x148) >> 2)));
                uVar10 = uVar10 + 1) {
              ppuStack_c4 = *(undefined1 ***)(in_ECX + 0x18);
              puStack_bc = (undefined1 *)0x1;
              ppppppuStack_c0 = (undefined4 ******)0x1;
              pppppppuStack_c8 = &local_68;
              pppppppuStack_cc = &pppppppuStack_70;
              FUN_0078ad20();
            }
          }
          else {
            for (uVar10 = 0;
                (*(int *)(in_ECX + 0x148) != 0 &&
                (uVar10 < (uint)(*(int *)(in_ECX + 0x14c) - *(int *)(in_ECX + 0x148) >> 2)));
                uVar10 = uVar10 + 1) {
              puStack_bc = (undefined1 *)0x935272;
              puVar7 = (undefined4 *)Get_IndexedEntryAddr();
              pppppuStack_30 = (undefined4 *****)*puVar7;
              uStack_2c = puVar7[1];
              uStack_28 = puVar7[2];
              uStack_24 = puVar7[3];
              puStack_bc = (undefined1 *)0x9352b8;
              Anim_BlendVec4OverTime();
              puStack_bc = *(undefined1 **)(in_ECX + 0x18);
              ppppppuStack_c0 = (undefined4 ******)0x1;
              ppuStack_c4 = (undefined1 **)0x1;
              pppppppuStack_c8 = (undefined4 *******)&pppppuStack_30;
              pppppppuStack_cc = &local_68;
              FUN_00789fc0(&pppppppuStack_70);
            }
          }
          ppppppuStack_6c =
               (undefined4 ******)
               ((float)ppppppuStack_6c -
               (*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * local_64);
          puVar5 = puVar5 + -1;
          puStack_7c = puStack_7c + -1;
        } while (puStack_7c != (undefined1 *)0x0);
      }
      iVar2 = (int)(float)puStack_84;
      iVar4 = 0;
      puStack_88 = (undefined1 *)0x0;
      if (0 < iVar2) {
        do {
          uVar10 = 0;
          if (iVar4 < iStack_94) {
            for (; (*(int *)(in_ECX + 0x138) != 0 &&
                   (uVar10 < (uint)(*(int *)(in_ECX + 0x13c) - *(int *)(in_ECX + 0x138) >> 2)));
                uVar10 = uVar10 + 1) {
              puStack_bc = (undefined1 *)0x9353e2;
              puVar7 = (undefined4 *)Get_IndexedEntryAddr();
              pppppuStack_30 = (undefined4 *****)*puVar7;
              uStack_2c = puVar7[1];
              uStack_28 = puVar7[2];
              uStack_24 = puVar7[3];
              puStack_bc = (undefined1 *)0x935428;
              Anim_BlendVec4OverTime();
              puStack_bc = *(undefined1 **)(in_ECX + 0x18);
              ppppppuStack_c0 = (undefined4 ******)0x1;
              ppuStack_c4 = (undefined1 **)0x1;
              pppppppuStack_c8 = (undefined4 *******)&pppppuStack_30;
              pppppppuStack_cc = &local_68;
              FUN_00789fc0(&pppppppuStack_70);
            }
            puStack_88 = puStack_88 + 1;
          }
          else {
            for (; (*(int *)(in_ECX + 0x138) != 0 &&
                   (uVar10 < (uint)(*(int *)(in_ECX + 0x13c) - *(int *)(in_ECX + 0x138) >> 2)));
                uVar10 = uVar10 + 1) {
              ppuStack_c4 = *(undefined1 ***)(in_ECX + 0x18);
              puStack_bc = (undefined1 *)0x1;
              ppppppuStack_c0 = (undefined4 ******)0x1;
              pppppppuStack_c8 = &local_68;
              pppppppuStack_cc = &pppppppuStack_70;
              FUN_0078ad20();
            }
          }
          iVar2 = (int)(float)puStack_84;
          iVar4 = iVar4 + 1;
          ppppppuStack_6c =
               (undefined4 ******)
               ((float)ppppppuStack_6c -
               (*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * local_64);
        } while (iVar4 < iVar2);
      }
      puVar5 = (undefined1 *)((float)puStack_84 - (float)iVar2);
      if (0.0 < (float)puVar5) {
        uVar10 = 0;
        puStack_7c = puVar5;
        if ((int)puStack_88 < iStack_94) {
          for (; (*(int *)(in_ECX + 0x138) != 0 &&
                 (uVar10 < (uint)(*(int *)(in_ECX + 0x13c) - *(int *)(in_ECX + 0x138) >> 2)));
              uVar10 = uVar10 + 1) {
            puStack_bc = (undefined1 *)0x935520;
            puVar7 = (undefined4 *)Get_IndexedEntryAddr();
            pppppuStack_30 = (undefined4 *****)*puVar7;
            uStack_2c = puVar7[1];
            uStack_28 = puVar7[2];
            uStack_24 = puVar7[3];
            puStack_bc = (undefined1 *)0x935566;
            Anim_BlendVec4OverTime();
            puStack_bc = *(undefined1 **)(in_ECX + 0x18);
            ppppppuStack_c0 = (undefined4 ******)0x1;
            ppuStack_c4 = (undefined1 **)0x1;
            pppppppuStack_c8 = (undefined4 *******)&pppppuStack_30;
            pppppppuStack_cc = &local_68;
            FUN_00789fc0(&pppppppuStack_70);
          }
        }
        else {
          for (; (*(int *)(in_ECX + 0x138) != 0 &&
                 (uVar10 < (uint)(*(int *)(in_ECX + 0x13c) - *(int *)(in_ECX + 0x138) >> 2)));
              uVar10 = uVar10 + 1) {
            ppuStack_c4 = *(undefined1 ***)(in_ECX + 0x18);
            puStack_bc = (undefined1 *)0x1;
            ppppppuStack_c0 = (undefined4 ******)0x1;
            pppppppuStack_c8 = &local_68;
            pppppppuStack_cc = &pppppppuStack_70;
            FUN_0078ad20();
          }
        }
      }
      pppppppuStack_70 =
           (undefined4 *******)
           ((*(float *)(in_ECX + 0xd4) + *(float *)(in_ECX + 0xc4)) * (float)local_68 +
           (float)ppppppuStack_60);
      ppppppuStack_6c = ppppppuStack_5c;
      iVar2 = 10;
      do {
        puStack_bc = (undefined1 *)0x935698;
        cVar1 = FUN_007d8ca0();
        if (cVar1 != '\0') {
          puStack_bc = (undefined1 *)0x9356a8;
          iVar4 = FUN_007d5e30();
          if (iVar4 != 0) {
            iVar4 = FUN_00880dc0();
            puStack_bc = (undefined1 *)0x9356c8;
            puVar7 = (undefined4 *)Get_IndexedEntryAddr();
            pppppuStack_30 = (undefined4 *****)*puVar7;
            uStack_2c = puVar7[1];
            uStack_28 = puVar7[2];
            uStack_24 = puVar7[3];
            puStack_bc = (undefined1 *)(in_ECX + 0x174);
            ppppppuStack_c0 = &pppppuStack_30;
            puStack_7c = (undefined1 *)&pppppppuStack_cc;
            pppppppuStack_cc = pppppppuStack_70;
            pppppppuStack_c8 = (undefined4 *******)ppppppuStack_6c;
            ppuStack_c4 = (undefined1 **)iVar4;
            Transform_ApplyToChildren();
            ppppppuStack_6c =
                 (undefined4 ******)
                 ((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * (float)iVar4 * local_64 +
                 (float)ppppppuStack_6c);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x14);
      if (*(char *)((int)puStack_74 + 0xc) != '\0') {
        cVar1 = FUN_0090e060();
        if (cVar1 == '\0') {
          cVar1 = FUN_0090e0a0();
          if (cVar1 == '\0') {
            ExceptionList = local_1c;
            return;
          }
          Handle_GetPageId();
          puStack_bc = (undefined1 *)0x935b11;
          iVar2 = FUN_007d5e30();
          if (iVar2 == 0) {
            ExceptionList = local_1c;
            return;
          }
          iVar2 = FUN_00880dc0();
          if (iVar2 == 0) {
            ExceptionList = local_1c;
            return;
          }
          puStack_bc = (undefined1 *)0x935b39;
          puVar7 = (undefined4 *)Get_IndexedEntryAddr();
          pppppuStack_40 = (undefined4 *****)*puVar7;
          uStack_3c = puVar7[1];
          uStack_38 = puVar7[2];
          uStack_34 = puVar7[3];
          ppppppuStack_6c = ppppppuStack_5c;
          puStack_bc = (undefined1 *)(in_ECX + 0x174);
          ppppppuStack_c0 = &pppppuStack_40;
          puStack_74 = (undefined1 *)&pppppppuStack_cc;
          pppppppuStack_cc =
               (undefined4 *******)
               ((*(float *)(in_ECX + 0xd4) + *(float *)(in_ECX + 0xc4)) * (float)local_68 +
               (float)ppppppuStack_60);
          pppppppuStack_c8 = (undefined4 *******)ppppppuStack_5c;
          ppuStack_c4 = (undefined1 **)iVar2;
          pppppppuStack_70 = pppppppuStack_cc;
          Transform_ApplyToChildren();
          puStack_bc = (undefined1 *)0x935bf4;
          puVar7 = (undefined4 *)Get_IndexedEntryAddr();
          pppppuStack_40 = (undefined4 *****)*puVar7;
          uStack_3c = puVar7[1];
          uStack_38 = puVar7[2];
          uStack_34 = puVar7[3];
          ppppppuStack_6c =
               (undefined4 ******)
               ((((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) * (float)(iVar2 + -1) +
                 *(float *)(in_ECX + 200)) - *(float *)(in_ECX + 0xdc)) * 0.5 * local_64 +
               (float)ppppppuStack_6c);
          for (uVar10 = 0;
              (*(int *)(in_ECX + 0x198) != 0 &&
              (uVar10 < (uint)(*(int *)(in_ECX + 0x19c) - *(int *)(in_ECX + 0x198) >> 2)));
              uVar10 = uVar10 + 1) {
            puStack_bc = *(undefined1 **)(in_ECX + 0x18);
            ppppppuStack_c0 = (undefined4 ******)0x1;
            ppuStack_c4 = (undefined1 **)0x1;
            pppppppuStack_c8 = (undefined4 *******)&pppppuStack_40;
            pppppppuStack_cc = &local_68;
            FUN_00789fc0(&pppppppuStack_70);
          }
          pppppppuStack_70 =
               (undefined4 *******)
               (*(float *)(in_ECX + 0xe0) * (float)local_68 + (float)pppppppuStack_70);
          ppppppuStack_6c =
               (undefined4 ******)(*(float *)(in_ECX + 0xe4) * local_64 + (float)ppppppuStack_6c);
          Obf_DecodeFieldValue();
          puStack_bc = (undefined1 *)0x935d66;
          WString_Assign();
          puStack_bc = (undefined1 *)0x0;
          ppppppuStack_c0 = &pppppuStack_40;
          ppuStack_c4 = &puStack_88;
          pppppppuStack_c8 = &pppppppuStack_70;
          pppppppuStack_cc = (undefined4 *******)0x0;
          uStack_14 = 1;
          FUN_0078d000();
          if (puStack_88 == (undefined1 *)0x0) {
            ExceptionList = local_1c;
            return;
          }
          puStack_bc = (undefined1 *)0x935da4;
          iVar2 = InterlockedDecrement((LONG *)(puStack_88 + -4));
          puStack_bc = puStack_88;
        }
        else {
          FUN_0090e120();
          puStack_bc = (undefined1 *)0x9357c1;
          iVar2 = FUN_007d5fb0();
          if (iVar2 == 0) {
            ExceptionList = local_1c;
            return;
          }
          FUN_0087d020();
          iVar2 = Math_RoundDoubleToInt64();
          if (iVar2 == 0) {
            ExceptionList = local_1c;
            return;
          }
          puStack_bc = (undefined1 *)0x9357ee;
          puVar7 = (undefined4 *)Get_IndexedEntryAddr();
          ppppppuStack_60 = (undefined4 ******)*puVar7;
          ppppppuStack_5c = (undefined4 ******)puVar7[1];
          fStack_58 = (float)puVar7[2];
          fStack_54 = (float)puVar7[3];
          puStack_74 = (undefined1 *)
                       (((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) *
                         (float)(iVar2 + -1) + *(float *)(in_ECX + 200)) * local_64);
          pppppppuStack_cc =
               (undefined4 *******)
               ((*(float *)(in_ECX + 0xd4) + *(float *)(in_ECX + 0xc4)) * (float)local_68 +
               (float)local_48);
          if (puVar6 != (undefined1 *)0x0) {
            fStack_44 = fStack_44 -
                        ((*(float *)(in_ECX + 200) + *(float *)(in_ECX + 0xcc)) *
                         (float)(int)(puVar6 + -1) + *(float *)(in_ECX + 200)) * local_64;
          }
          puStack_bc = (undefined1 *)(in_ECX + 0x174);
          ppppppuStack_c0 = &ppppppuStack_60;
          local_78 = (int *)&pppppppuStack_cc;
          pppppppuStack_c8 = (undefined4 *******)(fStack_44 - (float)puStack_74);
          ppuStack_c4 = (undefined1 **)iVar2;
          pppppppuStack_70 = pppppppuStack_cc;
          ppppppuStack_6c = pppppppuStack_c8;
          Transform_ApplyToChildren();
          puStack_bc = (undefined1 *)0x935956;
          pfVar8 = (float *)Get_IndexedEntryAddr();
          ppppppuStack_60 = (undefined4 ******)*pfVar8;
          ppppppuStack_5c = (undefined4 ******)pfVar8[1];
          fStack_58 = pfVar8[2];
          fStack_54 = pfVar8[3];
          ppppppuStack_6c =
               (undefined4 ******)
               (((float)puStack_74 - *(float *)(in_ECX + 0xdc) * local_64) * 0.5 +
               (float)ppppppuStack_6c);
          for (uVar10 = 0;
              (*(int *)(in_ECX + 0x198) != 0 &&
              (uVar10 < (uint)(*(int *)(in_ECX + 0x19c) - *(int *)(in_ECX + 0x198) >> 2)));
              uVar10 = uVar10 + 1) {
            puStack_bc = *(undefined1 **)(in_ECX + 0x18);
            ppppppuStack_c0 = (undefined4 ******)0x1;
            ppuStack_c4 = (undefined1 **)0x1;
            pppppppuStack_c8 = &ppppppuStack_60;
            pppppppuStack_cc = &local_68;
            FUN_00789fc0(&pppppppuStack_70);
          }
          pppppppuStack_70 =
               (undefined4 *******)
               (*(float *)(in_ECX + 0xe0) * (float)local_68 + (float)pppppppuStack_70);
          ppppppuStack_6c =
               (undefined4 ******)(*(float *)(in_ECX + 0xe4) * local_64 + (float)ppppppuStack_6c);
          Obf_DecodeFieldValue();
          puStack_bc = (undefined1 *)0x935a97;
          WString_Assign();
          puStack_bc = (undefined1 *)0x0;
          ppppppuStack_c0 = &ppppppuStack_60;
          ppuStack_c4 = &puStack_84;
          pppppppuStack_c8 = &pppppppuStack_70;
          pppppppuStack_cc = (undefined4 *******)0x0;
          uStack_14 = 0;
          FUN_0078d000();
          if (puStack_84 == (undefined1 *)0x0) {
            ExceptionList = local_1c;
            return;
          }
          puStack_bc = (undefined1 *)0x935ad9;
          iVar2 = InterlockedDecrement((LONG *)(puStack_84 + -4));
          puStack_bc = puStack_84;
        }
        if (iVar2 == 0) {
          puStack_bc = puStack_bc + -4;
                    /* WARNING: Subroutine does not return */
          ppppppuStack_c0 = (undefined4 ******)0x935dbc;
          Mem_FreeOrRelease();
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00935de0  sr::HUDEssence::ctor_dtor

void sr::HUDEssence::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e69466;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 9;
  for (uVar4 = 0; (iVar1 = in_ECX[0x4a], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x4b] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x4e], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x4f] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x52], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x53] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x56], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x57] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))(uVar2);
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x5a], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x5b] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x5e], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x5f] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x62], iVar1 != 0 && (uVar2 < (uint)(in_ECX[99] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  for (uVar2 = 0; (iVar1 = in_ECX[0x66], iVar1 != 0 && (uVar2 < (uint)(in_ECX[0x67] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x1c))();
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  if (in_ECX[0x62] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x62],DAT_011e86d8);
  }
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  if (in_ECX[0x5e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5e],DAT_011e86d8);
  }
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  if (in_ECX[0x5a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5a],DAT_011e86d8);
  }
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  if (in_ECX[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x56],DAT_011e86d8);
  }
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  if (in_ECX[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x52],DAT_011e86d8);
  }
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  if (in_ECX[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4e],DAT_011e86d8);
  }
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  if (in_ECX[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4a],DAT_011e86d8);
  }
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  if (in_ECX[0x44] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x44] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x44] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00936130  sr::HUDEssence::vf15

undefined4 sr::HUDEssence::vf15(void)

{
  return 5;
}



// 00936140  sr::HUDEssence::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDEssence::ctor_dtor(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x44] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x31] = DAT_01279a7c;
  uVar1 = DAT_01279a80;
  in_ECX[0x3a] = 0x3dcccccd;
  in_ECX[0x3b] = 0x3e800000;
  in_ECX[0x32] = uVar1;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x3c] = 0x3f400000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x40] = DAT_019420d0;
  in_ECX[0x41] = DAT_019420d4;
  in_ECX[0x42] = DAT_019420d8;
  in_ECX[0x43] = DAT_019420dc;
  in_ECX[0x48] = 0;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x36] = DAT_01279a7c;
  in_ECX[0x37] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x38] = DAT_01279a7c;
  in_ECX[0x39] = DAT_01279a80;
  ExceptionList = local_c;
  return;
}



// 009363d0  sr::HUDEssence::vf00

void sr::HUDEssence::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00936430  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e69554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011063ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDEssence");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x19a,6,&DAT_00f5f39c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00936400;
  DAT_0195a1dc = puVar1;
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



// 00936530  sr::HUDEssence::vf01

void sr::HUDEssence::vf01(undefined4 ***param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 **ppuVar5;
  undefined4 ***pppuVar6;
  int ***pppiVar7;
  int in_ECX;
  int iVar8;
  undefined4 ***pppuVar9;
  undefined4 ***pppuVar10;
  int **ppiStack_94;
  undefined4 ***pppuStack_90;
  int **ppiStack_8c;
  int ***pppiStack_88;
  undefined4 ***pppuStack_84;
  int ***pppiStack_80;
  undefined4 ***pppuStack_7c;
  undefined4 ***pppuStack_78;
  int *piStack_74;
  int **ppiStack_70;
  int iStack_6c;
  int **ppiStack_68;
  int **ppiStack_64;
  int **ppiStack_60;
  int **ppiStack_5c;
  int **ppiStack_58;
  int **ppiStack_54;
  undefined4 *puStack_50;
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
  undefined4 ***pppuStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_1c = param_3;
  iStack_20 = DAT_0195a1dc;
  pppuStack_24 = (undefined4 ***)param_2;
  iStack_28 = 0x936556;
  iStack_20 = FUN_0048dec0();
  pppuStack_24 = param_1;
  iStack_28 = 0x936563;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_1c = 4;
    iStack_20 = in_ECX + 0xb0;
    pppuStack_24 = (undefined4 ***)0x93657f;
    (*(code *)(*param_1)[6])();
    pppuStack_24 = (undefined4 ***)0x4;
    iStack_28 = in_ECX + 0xb4;
    uStack_2c = 0x936591;
    (*(code *)(*param_1)[6])();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0xb8;
    uStack_34 = 0x9365a3;
    (*(code *)(*param_1)[6])();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0xbc;
    uStack_3c = 0x9365b5;
    (*(code *)(*param_1)[6])();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0xc0;
    uStack_44 = 0x9365c7;
    (*(code *)(*param_1)[6])();
    uStack_44 = 8;
    iStack_48 = in_ECX + 0xc4;
    uStack_4c = 0x9365d9;
    (*(code *)(*param_1)[6])();
    uStack_4c = 4;
    puStack_50 = (undefined4 *)(in_ECX + 0xcc);
    ppiStack_54 = (int **)0x9365eb;
    (*(code *)(*param_1)[6])();
    ppiStack_54 = (int **)0x4;
    ppiStack_58 = (int **)(in_ECX + 0xd0);
    ppiStack_5c = (undefined4 **)0x9365fd;
    (*(code *)(*param_1)[6])();
    ppiStack_5c = (int **)0x4;
    ppiStack_60 = (int **)(in_ECX + 0xd4);
    ppiStack_64 = (undefined4 **)0x93660f;
    (*(code *)(*param_1)[6])();
    ppiStack_64 = (int **)0x8;
    ppiStack_68 = (int **)(in_ECX + 0xd8);
    iStack_6c = 0x936621;
    (*(code *)(*param_1)[6])();
    iStack_6c = 8;
    ppiStack_70 = (int **)(in_ECX + 0xe0);
    piStack_74 = (undefined4 *)0x936633;
    (*(code *)(*param_1)[6])();
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      piStack_74 = (undefined4 *)0x4;
      pppuStack_78 = (undefined4 ***)(in_ECX + 0xe8);
      pppuStack_7c = (undefined4 ***)0x936653;
      (*(code *)(*param_1)[6])();
      pppuStack_7c = (undefined4 ***)0x4;
      pppiStack_80 = (int ***)(in_ECX + 0xec);
      pppuStack_84 = (undefined4 ***)0x936665;
      (*(code *)(*param_1)[6])();
      pppuStack_84 = (undefined4 ***)0x4;
      pppiStack_88 = (int ***)(in_ECX + 0xf0);
      ppiStack_8c = (int **)0x936677;
      (*(code *)(*param_1)[6])();
      ppiStack_8c = (int **)0x10;
      pppuStack_90 = (undefined4 ***)(in_ECX + 0x100);
      ppiStack_94 = (int **)0x936689;
      (*(code *)(*param_1)[6])();
      piStack_74 = (int *)(in_ECX + 0x110);
      pppuStack_78 = param_1;
      pppuStack_7c = (undefined4 ***)0x936696;
      Stream_ReadWString();
    }
    piStack_74 = (int *)0x4;
    pppuStack_78 = (undefined4 ***)&puStack_50;
    pppuStack_7c = (undefined4 ***)0x9366a9;
    (*(code *)(*param_1)[6])();
    pppuStack_7c = (undefined4 ***)ppiStack_58;
    pppiStack_80 = (undefined4 ***)0x9366bb;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)ppiStack_58) {
      do {
        pppuStack_7c = (undefined4 ***)DAT_01957920;
        pppiStack_80 = (undefined4 ***)0x4;
        pppuStack_84 = (undefined4 ***)ppiStack_54;
        pppiStack_88 = param_1;
        ppiStack_8c = (int **)0x9366d7;
        ppiStack_5c = (int **)Serial_CreateObjectFromClass();
        iVar1 = *(int *)(in_ECX + 0x128);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x130) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 300) - iVar1 >> 2))) {
          pppuStack_84 = *(undefined4 ****)(in_ECX + 300);
          pppuStack_7c = &ppiStack_5c;
          pppiStack_80 = (undefined4 ***)0x1;
          pppiStack_88 = (undefined4 ***)0x936720;
          Vec_InsertCountDwords();
        }
        else {
          puVar2 = *(undefined4 **)(in_ECX + 300);
          *puVar2 = ppiStack_5c;
          *(undefined4 **)(in_ECX + 300) = puVar2 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)ppiStack_58);
    }
    pppuStack_7c = (undefined4 ***)0x4;
    pppiStack_80 = &ppiStack_58;
    pppuStack_84 = (undefined4 ***)0x936739;
    (*(code *)(*param_1)[6])();
    ppiVar4 = ppiStack_70;
    pppuStack_84 = (undefined4 ***)ppiStack_60;
    pppiStack_88 = (undefined4 ***)0x93674f;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)ppiStack_60) {
      do {
        pppuStack_84 = (undefined4 ***)DAT_01957920;
        pppiStack_88 = (undefined4 ***)0x4;
        ppiStack_8c = ppiStack_5c;
        pppuStack_90 = param_1;
        ppiStack_94 = (int **)0x936774;
        ppiStack_64 = (int **)Serial_CreateObjectFromClass();
        piVar3 = ppiVar4[0x4e];
        if ((piVar3 == (int *)0x0) ||
           ((uint)((int)ppiVar4[0x50] - (int)piVar3 >> 2) <=
            (uint)((int)ppiVar4[0x4f] - (int)piVar3 >> 2))) {
          ppiStack_8c = (int **)ppiVar4[0x4f];
          pppuStack_84 = &ppiStack_64;
          pppiStack_88 = (undefined4 ***)0x1;
          pppuStack_90 = (undefined4 ***)0x9367bd;
          Vec_InsertCountDwords();
        }
        else {
          piVar3 = ppiVar4[0x4f];
          *piVar3 = (int)ppiStack_64;
          ppiVar4[0x4f] = piVar3 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)ppiStack_60);
    }
    pppuStack_84 = (undefined4 ***)0x4;
    pppiStack_88 = &ppiStack_60;
    ppiStack_8c = (int **)0x9367d6;
    (*(code *)(*param_1)[6])();
    pppuVar10 = pppuStack_78;
    ppiStack_8c = ppiStack_68;
    pppuStack_90 = (undefined4 ***)0x9367ec;
    Vec_ReserveDwords();
    ppiVar4 = ppiStack_64;
    iStack_6c = 0;
    if (0 < (int)ppiStack_68) {
      do {
        ppiStack_8c = DAT_01957920;
        pppuStack_90 = (undefined4 ***)0x4;
        ppiStack_94 = ppiVar4;
        piStack_74 = (int *)Serial_CreateObjectFromClass(param_1);
        puVar2 = pppuVar10[0x52];
        if ((puVar2 == (undefined4 *)0x0) ||
           ((uint)((int)pppuVar10[0x54] - (int)puVar2 >> 2) <=
            (uint)((int)pppuVar10[0x53] - (int)puVar2 >> 2))) {
          ppiStack_94 = pppuVar10[0x53];
          ppiStack_8c = &piStack_74;
          pppuStack_90 = (undefined4 ***)0x1;
          Vec_InsertCountDwords();
        }
        else {
          puVar2 = pppuVar10[0x53];
          *puVar2 = piStack_74;
          pppuVar10[0x53] = (undefined4 **)(puVar2 + 1);
        }
        iStack_6c = iStack_6c + 1;
      } while (iStack_6c < (int)ppiStack_68);
    }
    ppiStack_8c = (int **)0x4;
    pppuStack_90 = &ppiStack_68;
    ppiStack_94 = (int **)0x93687a;
    (*(code *)(*param_1)[6])();
    pppiVar7 = pppiStack_80;
    ppiStack_94 = ppiStack_70;
    Vec_ReserveDwords();
    iVar8 = 0;
    if (0 < (int)ppiStack_70) {
      do {
        ppiStack_94 = DAT_01957920;
        piStack_74 = (int *)Serial_CreateObjectFromClass(param_1,iStack_6c,4);
        ppiVar4 = pppiVar7[0x56];
        if ((ppiVar4 == (int **)0x0) ||
           ((uint)((int)pppiVar7[0x58] - (int)ppiVar4 >> 2) <=
            (uint)((int)pppiVar7[0x57] - (int)ppiVar4 >> 2))) {
          ppiStack_94 = &piStack_74;
          Vec_InsertCountDwords(pppiVar7[0x57],1);
        }
        else {
          ppiVar4 = pppiVar7[0x57];
          *ppiVar4 = piStack_74;
          pppiVar7[0x57] = ppiVar4 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)ppiStack_70);
    }
    ppiStack_94 = (int **)0x4;
    pppuVar10 = &ppiStack_70;
    (*(code *)(*param_1)[6])();
    pppiVar7 = pppiStack_88;
    Vec_ReserveDwords(pppuStack_78);
    iVar8 = 0;
    if (0 < (int)pppuStack_78) {
      do {
        pppuStack_7c = (undefined4 ***)
                       Serial_CreateObjectFromClass(param_1,piStack_74,4,DAT_01957920);
        ppiVar4 = pppiVar7[0x5a];
        if ((ppiVar4 == (int **)0x0) ||
           ((uint)((int)pppiVar7[0x5c] - (int)ppiVar4 >> 2) <=
            (uint)((int)pppiVar7[0x5b] - (int)ppiVar4 >> 2))) {
          Vec_InsertCountDwords(pppiVar7[0x5b],1,&pppuStack_7c);
        }
        else {
          ppiVar4 = pppiVar7[0x5b];
          *ppiVar4 = (int *)pppuStack_7c;
          pppiVar7[0x5b] = ppiVar4 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pppuStack_78);
    }
    pppuVar9 = &pppuStack_78;
    (*(code *)(*param_1)[6])(pppuVar9,4);
    pppuVar6 = pppuStack_90;
    Vec_ReserveDwords(pppiStack_80);
    iVar8 = 0;
    if (0 < (int)pppiStack_80) {
      do {
        pppuStack_84 = (undefined4 ***)
                       Serial_CreateObjectFromClass(param_1,pppuStack_7c,4,DAT_01957920);
        ppuVar5 = pppuVar6[0x5e];
        if ((ppuVar5 == (undefined4 **)0x0) ||
           ((uint)((int)pppuVar6[0x60] - (int)ppuVar5 >> 2) <=
            (uint)((int)pppuVar6[0x5f] - (int)ppuVar5 >> 2))) {
          Vec_InsertCountDwords(pppuVar6[0x5f],1,&pppuStack_84);
        }
        else {
          ppuVar5 = pppuVar6[0x5f];
          *ppuVar5 = pppuStack_84;
          pppuVar6[0x5f] = ppuVar5 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pppiStack_80);
    }
    (*(code *)(*param_1)[6])(&pppiStack_80,4);
    Vec_ReserveDwords(pppiStack_88);
    iVar8 = 0;
    if (0 < (int)pppiStack_88) {
      do {
        ppiStack_8c = (int **)Serial_CreateObjectFromClass(param_1,pppuStack_84,4,DAT_01957920);
        ppuVar5 = pppuVar10[0x62];
        if ((ppuVar5 == (undefined4 **)0x0) ||
           ((uint)((int)pppuVar10[100] - (int)ppuVar5 >> 2) <=
            (uint)((int)pppuVar10[99] - (int)ppuVar5 >> 2))) {
          Vec_InsertCountDwords(pppuVar10[99],1,&ppiStack_8c);
        }
        else {
          ppuVar5 = pppuVar10[99];
          *ppuVar5 = ppiStack_8c;
          pppuVar10[99] = ppuVar5 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pppiStack_88);
    }
    (*(code *)(*param_1)[6])(&pppiStack_88,4);
    Vec_ReserveDwords(pppuStack_90);
    iVar8 = 0;
    if (0 < (int)pppuStack_90) {
      do {
        ppiStack_94 = (int **)Serial_CreateObjectFromClass(param_1,ppiStack_8c,4,DAT_01957920);
        ppuVar5 = pppuVar9[0x66];
        if ((ppuVar5 == (undefined4 **)0x0) ||
           ((uint)((int)pppuVar9[0x68] - (int)ppuVar5 >> 2) <=
            (uint)((int)pppuVar9[0x67] - (int)ppuVar5 >> 2))) {
          Vec_InsertCountDwords(pppuVar9[0x67],1,&ppiStack_94);
        }
        else {
          ppuVar5 = pppuVar9[0x67];
          *ppuVar5 = ppiStack_94;
          pppuVar9[0x67] = ppuVar5 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pppuStack_90);
    }
  }
  return;
}



// 00936b70  Shutdown_ReleaseGlobalObj8

/* AI name (med): releases global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj8(void)

{
  if (DAT_0195a1e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1e0)(1);
  }
  DAT_0195a1e0 = (undefined4 *)0x0;
  return;
}



// 00936bb0  FUN_00936bb0

/* AI guess (low): Obj_NotifyIfEnabled - Calls helper when global flag set */

void FUN_00936bb0(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x17c),0);
  }
  return;
}



// 00936c20  sr::HUDHealth::vf02

void sr::HUDHealth::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int aiStack_40 [3];
  undefined4 uStack_34;
  int aiStack_30 [3];
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  piStack_18 = param_1;
  uStack_1c = 0x936c35;
  HUDElement::vf02();
  iVar1 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_14 = 0x10;
    piStack_18 = (int *)(in_ECX + 0xb0);
    uStack_1c = 0x936c52;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c = 0x10;
    iStack_20 = in_ECX + 0xc0;
    uStack_24 = 0x936c64;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24 = 0x10;
    aiStack_30[2] = in_ECX + 0xd0;
    aiStack_30[1] = 0x936c76;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_30[1] = 4;
    aiStack_30[0] = in_ECX + 0x19c;
    uStack_34 = 0x936c88;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 4;
    aiStack_40[2] = in_ECX + 0x1a0;
    aiStack_40[1] = 0x936c9a;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_40[1] = 8;
    aiStack_40[0] = in_ECX + 0xf8;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = in_ECX + 0x100;
    (**(code **)(*param_1 + 0x1c))(iVar2,8);
    if (*(int *)(in_ECX + 0x10c) == 0) {
      aiStack_30[0] = 0;
    }
    else {
      aiStack_30[0] = *(int *)(in_ECX + 0x110) - *(int *)(in_ECX + 0x10c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_30,4);
    if (0 < aiStack_40[2]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_40[2]);
    }
    if (*(int *)(in_ECX + 0x11c) == 0) {
      aiStack_40[2] = 0;
    }
    else {
      aiStack_40[2] = *(int *)(in_ECX + 0x120) - *(int *)(in_ECX + 0x11c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_40 + 2,4);
    iVar1 = 0;
    if (0 < aiStack_40[0]) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < aiStack_40[0]);
    }
    if (*(int *)(in_ECX + 300) == 0) {
      aiStack_40[0] = 0;
    }
    else {
      aiStack_40[0] = *(int *)(in_ECX + 0x130) - *(int *)(in_ECX + 300) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_40,4);
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        Serialize_WriteRange(param_1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x154,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x158,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,0x10);
    Archive_WriteWString(param_1,in_ECX + 0x15c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x174,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x178,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,0x10);
    Archive_WriteWString(param_1,in_ECX + 0x17c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x194,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x198,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x180,0x10);
  }
  return;
}



// 00936eb0  FUN_00936eb0

/* AI guess (low): Obj_UpdateAndForward - Updates object and forwards call */

void FUN_00936eb0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xec) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xec)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
     && (DAT_01279030 != 0)) {
    iVar2 = Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0x15c),0);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0xec) = 0;
  }
  return;
}



// 00936f30  FUN_00936f30

/* AI guess (low): Obj_ResetFieldIfActive - calls helper when global set then zeroes field */

void FUN_00936f30(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    iVar1 = Table_LookupValueById();
    if (iVar1 != 0) {
      Audio_PostEventIfValid();
      *(undefined4 *)(in_ECX + 0xec) = 0;
    }
  }
  return;
}



// 00936f60  FUN_00936f60

/* AI guess (low): Anim_UpdatePhaseState - phase state machine with timers, selects values */

void FUN_00936f60(float *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  float fVar5;
  
  if (*(int *)(in_ECX + 0xe8) == 0) {
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      return;
    }
    *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0xe0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(float *)(in_ECX + 0xe4) = (float)*(double *)(DAT_0126deec + 0x30);
    if ((*(int *)(in_ECX + 0xe8) == 2) || (*(int *)(in_ECX + 0xe8) == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
  }
  if (*(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xe4) <
      (double)*(float *)(in_ECX + 0x1a4)) goto LAB_00937138;
  *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
  if (2 < *(int *)(in_ECX + 0xe0)) {
    iVar2 = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    *(int *)(in_ECX + 0xe8) = iVar2;
    if ((iVar2 == 2) || (iVar2 == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 400);
LAB_0093711b:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x150);
        goto LAB_0093711b;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x170);
        goto LAB_0093711b;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
  }
  else if (iVar2 == 1) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x198);
LAB_009370de:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x158);
        goto LAB_009370de;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x178);
        goto LAB_009370de;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
  }
  else {
    if (iVar2 != 2) goto LAB_00937138;
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x194);
LAB_009370a0:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x154);
        goto LAB_009370a0;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x174);
        goto LAB_009370a0;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
  }
  *(float *)(in_ECX + 0xe4) = (float)dVar4;
LAB_00937138:
  fVar3 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x1a4))) &&
     (fVar3 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0xe4)) /
              *(float *)(in_ECX + 0x1a4), 1.0 < fVar3)) {
    fVar3 = 1.0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 == 1) {
    fVar3 = 1.0;
  }
  else if (iVar2 == 2) {
    fVar3 = 1.0 - fVar3;
  }
  else if (iVar2 == 3) {
    fVar3 = 0.0;
  }
  iVar2 = *(int *)(in_ECX + 0xe8);
  if (iVar2 == 1) {
    fVar5 = 1.0 - fVar3;
    *param_1 = *param_1 * fVar5 + fVar3 * *(float *)(in_ECX + 0x180);
    param_1[1] = *(float *)(in_ECX + 0x184) * fVar3 + param_1[1] * fVar5;
    param_1[2] = *(float *)(in_ECX + 0x188) * fVar3 + param_1[2] * fVar5;
    fVar5 = *(float *)(in_ECX + 0x18c);
  }
  else if (iVar2 == 2) {
    fVar5 = 1.0 - fVar3;
    *param_1 = *(float *)(in_ECX + 0x140) * fVar3 + *param_1 * fVar5;
    param_1[1] = *(float *)(in_ECX + 0x144) * fVar3 + param_1[1] * fVar5;
    param_1[2] = *(float *)(in_ECX + 0x148) * fVar3 + param_1[2] * fVar5;
    fVar5 = *(float *)(in_ECX + 0x14c);
  }
  else {
    if (iVar2 != 3) {
      return;
    }
    fVar5 = 1.0 - fVar3;
    *param_1 = *(float *)(in_ECX + 0x160) * fVar3 + *param_1 * fVar5;
    param_1[1] = *(float *)(in_ECX + 0x164) * fVar3 + param_1[1] * fVar5;
    param_1[2] = *(float *)(in_ECX + 0x168) * fVar3 + param_1[2] * fVar5;
    fVar5 = *(float *)(in_ECX + 0x16c);
  }
  param_1[3] = fVar5 * fVar3 + param_1[3] * (1.0 - fVar3);
  return;
}



// 00937430  sr::HUDHealth::vf0F

void sr::HUDHealth::vf0F(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  HUDElement::vf0F();
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return;
  }
  iVar1 = Table_LookupByHandle_C();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = HandleTable_ResolvePtr();
  if (iVar1 == 0) {
    return;
  }
  local_48 = *(float *)(in_ECX + 0x10);
  local_44 = *(float *)(in_ECX + 0x14);
  FUN_0079d120(&local_38);
  fVar4 = (float10)FUN_008dc580();
  fVar5 = (float10)FUN_008dc620();
  fVar6 = (float)((float10)(double)fVar4 / fVar5);
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  if (*(float *)(in_ECX + 0x19c) <= fVar6) {
    if (fVar6 < *(float *)(in_ECX + 0x1a0)) {
      if (*(int *)(in_ECX + 0xf4) != 1) {
        FUN_00936bb0();
      }
      if (*(int *)(in_ECX + 0x1a8) == 0) {
        *(undefined4 *)(in_ECX + 0x1a8) = 3;
      }
      *(undefined1 *)(in_ECX + 0x1ac) = 0;
      local_30 = *(undefined4 *)(in_ECX + 0xd0);
      local_2c = *(undefined4 *)(in_ECX + 0xd4);
      local_28 = *(undefined4 *)(in_ECX + 0xd8);
      local_24 = *(undefined4 *)(in_ECX + 0xdc);
      *(undefined4 *)(in_ECX + 0xf4) = 1;
    }
    else {
      local_30 = *(undefined4 *)(in_ECX + 0xb0);
      local_2c = *(undefined4 *)(in_ECX + 0xb4);
      local_28 = *(undefined4 *)(in_ECX + 0xb8);
      local_24 = *(undefined4 *)(in_ECX + 0xbc);
      *(undefined4 *)(in_ECX + 0xf4) = 0;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      *(undefined4 *)(in_ECX + 0x1a8) = 2;
    }
    *(undefined1 *)(in_ECX + 0x1ac) = 0;
    local_30 = *(undefined4 *)(in_ECX + 0xc0);
    local_2c = *(undefined4 *)(in_ECX + 0xc4);
    local_28 = *(undefined4 *)(in_ECX + 200);
    local_24 = *(undefined4 *)(in_ECX + 0xcc);
    *(undefined4 *)(in_ECX + 0xf4) = 2;
  }
  if ((fVar6 < *(float *)(in_ECX + 0xf0)) && (*(int *)(in_ECX + 0x1a8) != 1)) {
    *(undefined4 *)(in_ECX + 0x1a8) = 1;
  }
  *(float *)(in_ECX + 0xf0) = fVar6;
  local_40 = local_38 + *(float *)(in_ECX + 0x100) * local_48;
  local_3c = local_34 + *(float *)(in_ECX + 0x104) * local_44;
  for (uVar3 = 0;
      (*(int *)(in_ECX + 300) != 0 &&
      (uVar3 < (uint)(*(int *)(in_ECX + 0x130) - *(int *)(in_ECX + 300) >> 2))); uVar3 = uVar3 + 1)
  {
    FUN_0078ad20(&local_40,&local_48,*(undefined4 *)(in_ECX + 0x18),1,1,0xbf800000);
  }
  local_40 = local_38 + *(float *)(in_ECX + 0xf8) * local_48;
  local_3c = local_34 + *(float *)(in_ECX + 0xfc) * local_44;
  for (uVar3 = 0;
      (iVar1 = *(int *)(in_ECX + 0x10c), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(in_ECX + 0x110) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    puVar2 = (undefined4 *)Get_IndexedEntryAddr(*(undefined4 *)(*(int *)(iVar1 + uVar3 * 4) + 0x48))
    ;
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    local_14 = puVar2[3];
    if ((uVar3 != 0) && (uVar3 != 2)) {
      FUN_00936f60(&local_20);
    }
    FUN_00789fc0(&local_40,&local_48,&local_20,1,1,*(undefined4 *)(in_ECX + 0x18),0xbf800000);
  }
  FUN_00936f60(&local_30);
  for (uVar3 = 0;
      (*(int *)(in_ECX + 0x11c) != 0 &&
      (uVar3 < (uint)(*(int *)(in_ECX + 0x120) - *(int *)(in_ECX + 0x11c) >> 2))); uVar3 = uVar3 + 1
      ) {
    FUN_00789fc0(&local_40,&local_48,&local_30,1,1,*(undefined4 *)(in_ECX + 0x18),fVar6);
  }
  return;
}



// 00937880  sr::HUDHealth::vf0E

void sr::HUDHealth::vf0E(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  
  if ((char)param_1 == '\0') {
    if (DAT_01279030 != 0) {
      iVar1 = Table_LookupValueById();
      if (iVar1 != 0) {
        Audio_PostEventIfValid();
        *(undefined4 *)(in_ECX + 0xec) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xe8) = 0;
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(undefined4 *)(in_ECX + 0xf4) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
    iVar1 = Table_LookupByHandle_C();
    if (iVar1 != 0) {
      iVar1 = HandleTable_ResolvePtr();
      if (iVar1 != 0) {
        *(undefined4 *)(in_ECX + 0xe8) = 0;
        *(undefined4 *)(in_ECX + 0x1a8) = 0;
        *(undefined4 *)(in_ECX + 0xf4) = 0;
        fVar2 = (float10)FUN_008dc580();
        fVar3 = (float10)FUN_008dc620();
        fVar4 = (float)((float10)(double)fVar2 / fVar3);
        *(float *)(in_ECX + 0xf0) = fVar4;
        if (fVar4 < 0.0) {
          fVar4 = 0.0;
        }
        *(float *)(in_ECX + 0xf0) = fVar4;
        HUDElement::vf0E(param_1);
        return;
      }
    }
  }
  HUDElement::vf0E(param_1);
  return;
}



// 00937980  sr::HUDHealth::ctor_dtor

void sr::HUDHealth::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e695be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  for (uVar4 = 0; (iVar1 = in_ECX[0x43], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x44] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x47], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x48] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))();
  }
  for (uVar4 = 0; (iVar1 = in_ECX[0x4b], iVar1 != 0 && (uVar4 < (uint)(in_ECX[0x4c] - iVar1 >> 2)));
      uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x1c))(uVar2);
  }
  if (in_ECX[0x5f] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x5f] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x5f] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x57] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x57] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x57] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x4b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4b],DAT_011e86d8);
  }
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  if (in_ECX[0x47] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x47],DAT_011e86d8);
  }
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  if (in_ECX[0x43] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x43],DAT_011e86d8);
  }
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  local_4 = 0xffffffff;
  HUDElement::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00937b40  sr::HUDHealth::vf15

undefined4 sr::HUDHealth::vf15(void)

{
  return 7;
}



// 00937b50  sr::HUDHealth::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::HUDHealth::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69604;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  HUDElement::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3b] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x5f] = 0;
  if ((_DAT_0195a200 & 1) == 0) {
    _DAT_0195a200 = _DAT_0195a200 | 1;
    DAT_0195a1f0 = 0;
    DAT_0195a1f4 = 0x3f800000;
    DAT_0195a1f8 = 0;
    DAT_0195a1fc = 0x3f800000;
  }
  in_ECX[0x2c] = DAT_0195a1f0;
  in_ECX[0x2d] = DAT_0195a1f4;
  in_ECX[0x2e] = DAT_0195a1f8;
  in_ECX[0x2f] = DAT_0195a1fc;
  if ((_DAT_01942100 & 1) == 0) {
    _DAT_01942100 = _DAT_01942100 | 1;
    DAT_019420f0 = 0x3f800000;
    DAT_019420f4 = 0;
    DAT_019420f8 = 0;
    DAT_019420fc = 0x3f800000;
  }
  in_ECX[0x30] = DAT_019420f0;
  in_ECX[0x31] = DAT_019420f4;
  in_ECX[0x32] = DAT_019420f8;
  in_ECX[0x33] = DAT_019420fc;
  if ((_DAT_01957a50 & 1) == 0) {
    _DAT_01957a50 = _DAT_01957a50 | 1;
    DAT_01957a40 = 0x3f800000;
    DAT_01957a44 = 0x3f800000;
    DAT_01957a48 = 0;
    DAT_01957a4c = 0x3f800000;
  }
  in_ECX[0x34] = DAT_01957a40;
  in_ECX[0x35] = DAT_01957a44;
  in_ECX[0x36] = DAT_01957a48;
  in_ECX[0x37] = DAT_01957a4c;
  in_ECX[0x67] = 0x3e800000;
  in_ECX[0x68] = 0x3f000000;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x3e] = DAT_01279a7c;
  in_ECX[0x3f] = DAT_01279a80;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x40] = DAT_01279a7c;
  in_ECX[0x41] = DAT_01279a80;
  in_ECX[0x54] = 0x3f000000;
  in_ECX[0x55] = 0x3f000000;
  in_ECX[0x56] = 0x3f000000;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0x50] = DAT_01279af0;
  in_ECX[0x51] = DAT_01279af4;
  in_ECX[0x52] = DAT_01279af8;
  in_ECX[0x53] = DAT_01279afc;
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[0x5d] = 0x3f800000;
  in_ECX[0x5e] = 0x3f800000;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0x58] = DAT_01279af0;
  in_ECX[0x59] = DAT_01279af4;
  in_ECX[0x5a] = DAT_01279af8;
  in_ECX[0x5b] = DAT_01279afc;
  in_ECX[100] = 0x3e800000;
  in_ECX[0x65] = 0x3e800000;
  in_ECX[0x66] = 0x3e800000;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  in_ECX[0x60] = DAT_019420d0;
  in_ECX[0x61] = DAT_019420d4;
  in_ECX[0x62] = DAT_019420d8;
  in_ECX[99] = DAT_019420dc;
  ExceptionList = local_c;
  return;
}



// 00937f70  sr::HUDHealth::vf00

void sr::HUDHealth::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00937fd0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e69644;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110640c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::HUDHealth");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01957930,0x11,0x198,6,&DAT_00f5f428);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00937fa0;
  DAT_0195a1e0 = puVar1;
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



// 009380d0  sr::HUDHealth::vf01

void sr::HUDHealth::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  uint *puStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = DAT_0195a1e0;
  piStack_20 = (int *)param_2;
  uStack_24 = 0x9380f1;
  uStack_1c = FUN_0048dec0();
  piStack_20 = param_1;
  uStack_24 = 0x9380fe;
  HUDElement::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_1c = 0x10;
    piStack_20 = (int *)(in_ECX + 0xb0);
    uStack_24 = 0x93811b;
    (**(code **)(*param_1 + 0x18))();
    uStack_24 = 0x10;
    iStack_28 = in_ECX + 0xc0;
    uStack_2c = 0x93812d;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 0x10;
    iStack_30 = in_ECX + 0xd0;
    uStack_34 = 0x93813f;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0x19c;
    iStack_3c = 0x938151;
    (**(code **)(*param_1 + 0x18))();
    iStack_3c = 4;
    iStack_40 = in_ECX + 0x1a0;
    iStack_44 = 0x938163;
    (**(code **)(*param_1 + 0x18))();
    iStack_44 = 8;
    puStack_48 = (uint *)(in_ECX + 0xf8);
    iStack_4c = 0x938175;
    (**(code **)(*param_1 + 0x18))();
    iStack_4c = 8;
    iStack_50 = in_ECX + 0x100;
    uStack_54 = 0x938187;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 4;
    (**(code **)(*param_1 + 0x18))();
    Vec_ReserveDwords(puStack_48);
    iStack_3c = 0;
    if (0 < (int)puStack_48) {
      do {
        iStack_44 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0x10c);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x114) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x110) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x110),1,&iStack_44);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0x110);
          *piVar2 = iStack_44;
          *(int **)(in_ECX + 0x110) = piVar2 + 1;
        }
        iStack_3c = iStack_3c + 1;
      } while (iStack_3c < (int)puStack_48);
    }
    (**(code **)(*param_1 + 0x18))(&puStack_48,4);
    Vec_ReserveDwords(iStack_50);
    iStack_44 = 0;
    if (0 < iStack_50) {
      do {
        iStack_4c = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 0x11c);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x124) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x120) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x120),1,&iStack_4c);
        }
        else {
          piVar2 = *(int **)(in_ECX + 0x120);
          *piVar2 = iStack_4c;
          *(int **)(in_ECX + 0x120) = piVar2 + 1;
        }
        iStack_44 = iStack_44 + 1;
        param_3 = iStack_3c;
      } while (iStack_44 < iStack_50);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_50,4);
    Vec_ReserveDwords(&iStack_40);
    iStack_4c = 0;
    if (0 < (int)&iStack_40) {
      while( true ) {
        uStack_54 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01957920);
        iVar1 = *(int *)(in_ECX + 300);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x134) - iVar1 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x130) - iVar1 >> 2))) {
          Vec_InsertCountDwords(*(undefined4 *)(in_ECX + 0x130),1,&uStack_54);
        }
        else {
          puVar3 = *(undefined4 **)(in_ECX + 0x130);
          *puVar3 = uStack_54;
          *(undefined4 **)(in_ECX + 0x130) = puVar3 + 1;
        }
        iStack_4c = iStack_4c + 1;
        if ((int)&iStack_40 <= iStack_4c) break;
        param_3 = iStack_44;
      }
    }
    if (0x4fffff < (*puStack_48 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x150,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x154,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x158,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x140,0x10);
      Stream_ReadWString(param_1,in_ECX + 0x15c);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x170,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x174,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x178,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x160,0x10);
      Stream_ReadWString(param_1,in_ECX + 0x17c);
      (**(code **)(*param_1 + 0x18))(in_ECX + 400,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x194,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x198,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x180,0x10);
    }
  }
  return;
}



// 00938490  FUN_00938490

/* AI guess (low): Unk_ReleaseGlobal0195a204 - Releases global object DAT_0195A204 */

void FUN_00938490(void)

{
  if (DAT_0195a204 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a204)(1);
  }
  DAT_0195a204 = (undefined4 *)0x0;
  return;
}



// 009384c0  Serialize_IndexedVector

/* AI name (med): Writes element count then each indexed element */

void Serialize_IndexedVector(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  
  piVar2 = param_2;
  iVar1 = param_1;
  iVar3 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  (**(code **)(*param_2 + 0x1c))(&param_1,4);
  if (0 < unaff_EBX) {
    do {
      Stream_WriteString(piVar2,*(int *)(iVar1 + 4) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  return;
}



// 00938520  XUIResource::vf02

void XUIResource::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = param_2;
  FUN_0046df80(param_1,param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0x10) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      do {
        Stream_WriteString(param_1,*(int *)(in_ECX + 0x10) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_retaddr);
    }
    Serialize_IndexedVector(in_ECX + 0x1c,param_1);
    Serialize_IndexedVector(in_ECX + 0x2c,param_1);
    Serialize_IndexedVector(in_ECX + 0x3c,param_1);
    Serialize_IndexedVector(in_ECX + 0x4c,param_1);
    Serialize_IndexedVector(in_ECX + 0x5c,param_1);
    Serialize_IndexedVector(in_ECX + 0x6c,param_1);
    Serialize_IndexedVector(in_ECX + 0x7c,param_1);
    Serialize_IndexedVector(in_ECX + 0x8c,param_1);
  }
  return;
}



// 00938600  XUIResource::ctor_dtor

void XUIResource::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e696c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  ExceptionList = local_c;
  return;
}



// 009386b0  XUIResource::ctor_dtor

void XUIResource::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x24] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x24],in_ECX[0x25],in_ECX + 0x23);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x24],DAT_011e86d8);
  }
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  if (in_ECX[0x20] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x20],in_ECX[0x21],in_ECX + 0x1f);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x20],DAT_011e86d8);
  }
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  if (in_ECX[0x1c] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x1c],in_ECX[0x1d],in_ECX + 0x1b);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1c],DAT_011e86d8);
  }
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  if (in_ECX[0x18] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x18],in_ECX[0x19],in_ECX + 0x17);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x18],DAT_011e86d8);
  }
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  if (in_ECX[0x14] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x14],in_ECX[0x15],in_ECX + 0x13);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x14],DAT_011e86d8);
  }
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  if (in_ECX[0x10] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x10],in_ECX[0x11],in_ECX + 0xf);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x10],DAT_011e86d8);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  if (in_ECX[0xc] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0xc],in_ECX[0xd],in_ECX + 0xb);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xc],DAT_011e86d8);
  }
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  if (in_ECX[8] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[8],in_ECX[9],in_ECX + 7);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[8],DAT_011e86d8);
  }
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  if (in_ECX[4] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[4],in_ECX[5],in_ECX + 3);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
  }
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  Pool_ReleaseSlotLocked();
  return;
}



// 009388c0  FUN_009388c0

/* AI guess (low): Unk_Release_009388c0 - Refcount decrement then helper calls */

void FUN_009388c0(uint param_1,int param_2)

{
  LONG *lpAddend;
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e696e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vector_InsertRangeAtEnd(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00449fa0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  if (param_2 != 0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 009389b0  XUIResource::vf00

void XUIResource::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00938a00  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e69734;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106430,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::XUIResource");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x2a6,1,&DAT_0110642c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00938980;
  DAT_0195a204 = puVar1;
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



// 00938b00  StrRefArray_ClearAll

/* WARNING: Removing unreachable block (ram,0x00938bb7) */
/* WARNING: Removing unreachable block (ram,0x00938bd1) */
/* WARNING: Removing unreachable block (ram,0x00938bdf) */
/* AI name (med): releases refcounted string array elements in loop */

void StrRefArray_ClearAll(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int unaff_EBP;
  int iVar5;
  void *local_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e69758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_2 + 0x18))();
  iVar3 = iStack_4;
  FUN_009388c0(unaff_EBP);
  iVar5 = 0;
  if (0 < unaff_EBP) {
    do {
      local_c = (void *)0x0;
      FUN_00490350(param_2);
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + iVar5 * 4);
      piVar1 = (int *)(*(int *)(iVar3 + 4) + iVar5 * 4);
      if ((iVar2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4);
      }
      *piVar1 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < unaff_EBP);
  }
  ExceptionList = local_14;
  return;
}



// 00938c20  XUIResource::vf01

/* WARNING: Removing unreachable block (ram,0x00938d06) */
/* WARNING: Removing unreachable block (ram,0x00938d20) */
/* WARNING: Removing unreachable block (ram,0x00938d2e) */

void XUIResource::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69788;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = FUN_0048dec0(param_2,DAT_0195a204);
  FUN_0046d8a0(param_1,uVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(local_14);
    FUN_009388c0(local_14[0]);
    iVar5 = 0;
    if (0 < local_14[0]) {
      do {
        uStack_4 = 0;
        FUN_00490350(param_1);
        iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4);
        piVar1 = (int *)(*(int *)(in_ECX + 0x10) + iVar5 * 4);
        if ((iVar2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1 + -4);
        }
        *piVar1 = 0;
        uStack_4 = 0xffffffff;
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_14[0]);
    }
    if (0xfffff < (*param_2 & 0xfff00000)) {
      StrRefArray_ClearAll(in_ECX + 0x1c);
      StrRefArray_ClearAll(in_ECX + 0x2c);
      StrRefArray_ClearAll(in_ECX + 0x3c);
      StrRefArray_ClearAll(in_ECX + 0x4c);
      StrRefArray_ClearAll(in_ECX + 0x5c);
      StrRefArray_ClearAll(in_ECX + 0x6c);
      StrRefArray_ClearAll(in_ECX + 0x7c);
      StrRefArray_ClearAll(in_ECX + 0x8c);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00938e00  sr::StateOfTheWorldChange::ctor_dtor

void sr::StateOfTheWorldChange::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_0195a208;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 1) = 0;
  DAT_0195a208 = DAT_0195a208 + 1;
  return;
}


