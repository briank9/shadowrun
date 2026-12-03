// Ghidra decompile of Shadowrun.exe - chunk 27

// 006e4790  PixelStorm::HighCapacityEmitterSphere::vf01

void PixelStorm::HighCapacityEmitterSphere::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019421c0);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x54,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x58,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x5c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x68,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x6c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x44,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x48,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x4c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x70,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x74,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x78,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x7c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x80,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x84,4);
    if ((*param_2 & 0xfff00000) < 0x200000) {
      *(undefined1 *)(in_ECX + 0x40) = 0;
      return;
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
  }
  return;
}



// 006e48e0  PixelStorm::HighCapacityEmitterSphere::vf02

void PixelStorm::HighCapacityEmitterSphere::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x54,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x58,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x5c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x68,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x6c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x44,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x48,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x4c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x70,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x74,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x78,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x7c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x80,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x84,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x40,1);
  }
  return;
}



// 006e4a00  PixelStorm::HighCapacityEmitterSphere::vf0E

void PixelStorm::HighCapacityEmitterSphere::vf0E
               (float *param_1,float param_2,int param_3,float *param_4,int param_5,uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint3 uVar6;
  undefined8 *puVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  undefined1 auStackY_e0 [128];
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4be68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  uVar6 = FUN_006e6090(DAT_01106d90 ^ (uint)(auStackY_e0 + 0x88));
  fVar1 = *(float *)(in_ECX + 0x54);
  fVar5 = (float)uVar6 * DAT_01942798;
  fVar9 = *(float *)(in_ECX + 0x50);
  uVar6 = FUN_006e6090();
  fVar2 = *(float *)(in_ECX + 0x5c);
  fVar4 = (float)uVar6 * DAT_01942798;
  fVar3 = *(float *)(in_ECX + 0x58);
  uVar6 = FUN_006e6090();
  local_20 = (float)uVar6 * DAT_01942798 * 6.2831855;
  local_24 = (fVar2 - fVar3) * fVar4 + fVar3;
  local_1c = (fVar1 - fVar9) * fVar5 + fVar9;
  FUN_005d9200(&local_24);
  fVar2 = *(float *)(in_ECX + 0x44) + local_30;
  fVar1 = *(float *)(in_ECX + 0x48) + local_2c;
  fVar9 = *(float *)(in_ECX + 0x4c) + local_28;
  if (*(char *)(param_3 + 0x15e) == '\0') {
    if (*(char *)(in_ECX + 0x40) == '\0') {
      *param_4 = param_1[9] + fVar2;
      param_4[1] = param_1[10] + fVar1;
      fVar9 = param_1[0xb] + fVar9;
    }
    else {
      local_18 = param_1[3] * fVar1 + fVar2 * *param_1 + param_1[6] * fVar9;
      local_14 = param_1[4] * fVar1 + param_1[1] * fVar2 + param_1[7] * fVar9;
      fVar3 = param_1[5];
      fVar5 = param_1[2];
      fVar4 = param_1[8];
      *param_4 = param_1[9] + local_18;
      local_10 = fVar3 * fVar1 + fVar5 * fVar2 + fVar4 * fVar9;
      param_4[1] = param_1[10] + local_14;
      fVar9 = param_1[0xb] + local_10;
    }
    param_4[2] = fVar9;
  }
  else {
    *param_4 = fVar2;
    param_4[1] = fVar1;
    param_4[2] = fVar9;
  }
  if (*(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 0x68) == 0.0) {
    uVar6 = FUN_006e6090();
    local_3c = (*(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 0x70)) * (float)uVar6 * DAT_01942798
               + *(float *)(in_ECX + 0x70);
    uVar6 = FUN_006e6090();
    local_38 = (*(float *)(in_ECX + 0x7c) - *(float *)(in_ECX + 0x78)) * (float)uVar6 * DAT_01942798
               + *(float *)(in_ECX + 0x78);
    uVar6 = FUN_006e6090();
    fVar1 = (*(float *)(in_ECX + 0x84) - *(float *)(in_ECX + 0x80)) * (float)uVar6 * DAT_01942798 +
            *(float *)(in_ECX + 0x80);
  }
  else {
    uVar6 = FUN_006e6090();
    fVar1 = (*(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 0x68)) * (float)uVar6 * DAT_01942798 +
            *(float *)(in_ECX + 0x68);
    local_3c = local_30 * fVar1;
    local_38 = local_2c * fVar1;
    fVar1 = local_28 * fVar1;
  }
  if (*(char *)(in_ECX + 0x40) == '\0') {
    piVar8 = (int *)(&DAT_011e8cf0)[(param_6 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(param_6 & 0xffff) * 2] != param_6) {
      piVar8 = (int *)0x0;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_30 = DAT_012779f8;
    local_2c = DAT_012779fc;
    fVar9 = DAT_01277a00;
    if (piVar8 != (int *)0x0) {
      puVar7 = (undefined8 *)(**(code **)(*piVar8 + 0x108))();
      fVar9 = *(float *)(param_3 + 0xd0);
      local_30 = (float)*puVar7;
      local_30 = fVar9 * local_30;
      local_2c = (float)((ulonglong)*puVar7 >> 0x20);
      local_2c = fVar9 * local_2c;
      fVar9 = fVar9 * *(float *)(puVar7 + 1);
    }
    fVar9 = fVar9 + fVar1;
    param_4[3] = local_30 + local_3c;
    param_4[4] = local_2c + local_38;
  }
  else {
    fVar2 = param_1[4];
    fVar3 = param_1[1];
    fVar5 = param_1[7];
    fVar9 = param_1[5] * local_38 + param_1[2] * local_3c + param_1[8] * fVar1;
    param_4[3] = param_1[3] * local_38 + local_3c * *param_1 + param_1[6] * fVar1;
    param_4[4] = fVar2 * local_38 + fVar3 * local_3c + fVar5 * fVar1;
  }
  param_4[5] = fVar9;
  param_4[6] = param_2;
  param_4[10] = 0.0;
  uVar6 = FUN_006e6090();
  fVar1 = (*(float *)(param_3 + 0x118) - *(float *)(param_3 + 0x114)) * (float)uVar6 * DAT_01942798
          + *(float *)(param_3 + 0x114);
  *(float *)(param_5 + 4) = 1.0 / fVar1;
  param_4[7] = fVar1;
  uVar6 = FUN_006e6090();
  fVar1 = (*(float *)(param_3 + 0x120) - *(float *)(param_3 + 0x11c)) * (float)uVar6 * DAT_01942798
          + *(float *)(param_3 + 0x11c);
  param_4[8] = fVar1;
  uVar6 = FUN_006e6090();
  param_4[9] = ((*(float *)(param_3 + 0x128) - *(float *)(param_3 + 0x124)) *
                (float)uVar6 * DAT_01942798 + *(float *)(param_3 + 0x124)) - fVar1;
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// 006e5250  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4beb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100c70,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::HighCapacityEmitterSphere");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_019421c8,0xb,0xa6,2,&DAT_00f41454);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e46b0;
  DAT_019421c0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e5350  FUN_006e5350

void FUN_006e5350(void)

{
  if (DAT_019421c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c4)(1);
  }
  DAT_019421c4 = (undefined4 *)0x0;
  return;
}



// 006e5400  PixelStorm::HighCapacityEmitterCube::vf0F

void PixelStorm::HighCapacityEmitterCube::vf0F(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x68);
  fVar2 = *(float *)(param_2 + 0x118);
  fVar3 = *(float *)(in_ECX + 0x78);
  fVar4 = *(float *)(in_ECX + 0x70);
  *param_1 = *(float *)(in_ECX + 0x4c);
  param_1[1] = *(float *)(in_ECX + 0x50);
  fVar5 = *(float *)(in_ECX + 0x54);
  *param_1 = *param_1 + fVar2 * fVar1;
  param_1[1] = param_1[1] + fVar4 * fVar2;
  param_1[2] = fVar5 + fVar3 * fVar2;
  return;
}



// 006e5530  PixelStorm::HighCapacityEmitterCube::vf00

void PixelStorm::HighCapacityEmitterCube::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  thunk_FUN_006eb640();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e5560  PixelStorm::HighCapacityEmitterCube::vf01

void PixelStorm::HighCapacityEmitterCube::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019421c4);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x50,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x54,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x40,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x44,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x48,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 100,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x68,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x6c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x70,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x74,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x78,4);
  }
  return;
}



// 006e5650  PixelStorm::HighCapacityEmitterCube::vf02

void PixelStorm::HighCapacityEmitterCube::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x50,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x54,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x40,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x44,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x48,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 100,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x68,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x6c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x70,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x74,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x78,4);
  }
  return;
}



// 006e5730  PixelStorm::HighCapacityEmitterCube::vf0E

void PixelStorm::HighCapacityEmitterCube::vf0E
               (float *param_1,float param_2,int param_3,float *param_4,int param_5,uint param_6)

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
  uint3 uVar13;
  undefined8 *puVar14;
  int in_ECX;
  undefined1 auStackY_c0 [128];
  int *local_30;
  float local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4bed8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  uVar13 = FUN_006e6090(DAT_01106d90 ^ (uint)(auStackY_c0 + 0x84));
  fVar12 = ((float)uVar13 * DAT_01942798 - 0.5) * *(float *)(in_ECX + 0x4c) +
           *(float *)(in_ECX + 0x40);
  uVar13 = FUN_006e6090();
  fVar11 = ((float)uVar13 * DAT_01942798 - 0.5) * *(float *)(in_ECX + 0x50) +
           *(float *)(in_ECX + 0x44);
  uVar13 = FUN_006e6090();
  fVar8 = ((float)uVar13 * DAT_01942798 - 0.5) * *(float *)(in_ECX + 0x54) +
          *(float *)(in_ECX + 0x48);
  uVar13 = FUN_006e6090();
  fVar9 = (*(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100)) * (float)uVar13 * DAT_01942798 +
          *(float *)(in_ECX + 100);
  uVar13 = FUN_006e6090();
  fVar7 = (*(float *)(in_ECX + 0x70) - *(float *)(in_ECX + 0x6c)) * (float)uVar13 * DAT_01942798 +
          *(float *)(in_ECX + 0x6c);
  uVar13 = FUN_006e6090();
  fVar10 = (*(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x74)) * (float)uVar13 * DAT_01942798 +
           *(float *)(in_ECX + 0x74);
  param_4[6] = param_2;
  param_4[10] = 0.0;
  uVar13 = FUN_006e6090();
  fVar1 = (*(float *)(param_3 + 0x118) - *(float *)(param_3 + 0x114)) * (float)uVar13 * DAT_01942798
          + *(float *)(param_3 + 0x114);
  *(float *)(param_5 + 4) = 1.0 / fVar1;
  param_4[7] = fVar1;
  uVar13 = FUN_006e6090();
  fVar1 = (*(float *)(param_3 + 0x120) - *(float *)(param_3 + 0x11c)) * (float)uVar13 * DAT_01942798
          + *(float *)(param_3 + 0x11c);
  param_4[8] = fVar1;
  uVar13 = FUN_006e6090();
  param_4[9] = ((*(float *)(param_3 + 0x128) - *(float *)(param_3 + 0x124)) *
                (float)uVar13 * DAT_01942798 + *(float *)(param_3 + 0x124)) - fVar1;
  if (*(char *)(param_3 + 0x15e) == '\0') {
    fVar1 = param_1[4];
    fVar2 = param_1[1];
    fVar3 = param_1[7];
    fVar4 = param_1[5];
    fVar5 = param_1[2];
    fVar6 = param_1[8];
    *param_4 = param_1[9] + param_1[3] * fVar11 + fVar12 * *param_1 + param_1[6] * fVar8;
    param_4[1] = param_1[10] + fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar8;
    fVar8 = param_1[0xb] + fVar4 * fVar11 + fVar5 * fVar12 + fVar6 * fVar8;
  }
  else {
    *param_4 = fVar12;
    param_4[1] = fVar11;
  }
  param_4[2] = fVar8;
  fVar1 = param_1[3] * fVar7 + fVar9 * *param_1 + param_1[6] * fVar10;
  fVar8 = param_1[4] * fVar7 + param_1[1] * fVar9 + param_1[7] * fVar10;
  fVar9 = param_1[5] * fVar7 + param_1[2] * fVar9 + param_1[8] * fVar10;
  local_2c = (float)((ulonglong)*(undefined8 *)(&DAT_011e8cf0 + (param_6 & 0xffff) * 2) >> 0x20);
  if (((local_2c == (float)param_6) &&
      (local_30 = (int *)*(undefined8 *)(&DAT_011e8cf0 + (param_6 & 0xffff) * 2),
      local_30 != (int *)0x0)) && (*(char *)(param_3 + 0x15e) == '\0')) {
    puVar14 = (undefined8 *)(**(code **)(*local_30 + 0x108))();
    fVar7 = *(float *)(param_3 + 0xd0);
    local_30 = (int *)*puVar14;
    local_2c = (float)((ulonglong)*puVar14 >> 0x20);
    fVar1 = fVar1 + (float)local_30 * fVar7;
    fVar8 = fVar8 + local_2c * fVar7;
    fVar9 = fVar9 + *(float *)(puVar14 + 1) * fVar7;
  }
  param_4[3] = fVar1;
  param_4[4] = fVar8;
  param_4[5] = fVar9;
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// 006e5df0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bf24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ca8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::HighCapacityEmitterCube");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_019421c8,0xb,0xa4,0,&DAT_00f41514);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e54a0;
  DAT_019421c4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e5ef0  FUN_006e5ef0

void FUN_006e5ef0(void)

{
  if (DAT_019421c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c8)(1);
  }
  DAT_019421c8 = (undefined4 *)0x0;
  return;
}



// 006e5f20  FUN_006e5f20

void FUN_006e5f20(undefined4 param_1)

{
  FUN_006eb620(param_1);
  return;
}



// 006e5f40  thunk_FUN_006eb640
// (thunk/external - skipped)

// 006e5f50  sr::botPlayer::vf01_dup

void sr::botPlayer::vf01_dup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019421c8);
  vf01_dup(param_1,uVar1,param_3);
  return;
}



// 006e5f80  thunk_FUN_0046df80
// (thunk/external - skipped)

// 006e5f90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bf64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ce0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::HighCapacityEmitter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bcc,0xb,0xa3,0,&DAT_00f415c4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_019421c8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e6090  FUN_006e6090

uint FUN_006e6090(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  do {
    uVar3 = DAT_01100ce4;
    iVar4 = DAT_01100ce4 - 0x10b;
    if (DAT_01100ce4 < 0x10b) {
      iVar4 = DAT_01100ce4 + 0x67;
    }
    uVar1 = (&DAT_019421d0)[iVar4];
    uVar2 = (&DAT_019421d0)[DAT_01100ce4];
    uVar5 = DAT_01100ce4 + 1;
    if (0x171 < uVar5) {
      uVar5 = 0;
    }
    uVar5 = InterlockedCompareExchange((LONG *)&DAT_01100ce4,uVar5,DAT_01100ce4);
  } while (uVar5 != uVar3);
  (&DAT_019421d0)[uVar3] = uVar1 ^ uVar2;
  return uVar1 ^ uVar2;
}



// 006e6150  FUN_006e6150

void FUN_006e6150(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_0194279c,DAT_011e86d8);
}



// 006e6180  FUN_006e6180

void FUN_006e6180(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  __time64_t _Var6;
  
  if (DAT_01100ce8 == 1) {
    _Var6 = _time64((__time64_t *)0x0);
    DAT_01100ce8 = (int)_Var6;
  }
  srand(DAT_01100ce8);
  DAT_01100ce4 = 0;
  uVar5 = 0;
  do {
    iVar1 = rand();
    uVar2 = rand();
    uVar3 = rand();
    *(uint *)((int)&DAT_019421d0 + uVar5) = uVar3 & 1 | (uVar2 | iVar1 << 0xf) * 2;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x5c8);
  uVar5 = 0x7fffffff;
  uVar2 = 0x40000000;
  iVar1 = 0x1f;
  puVar4 = &DAT_01942208;
  do {
    *puVar4 = *puVar4 & uVar5;
    *puVar4 = *puVar4 | uVar2;
    iVar1 = iVar1 + -1;
    uVar5 = uVar5 >> 1;
    uVar2 = uVar2 >> 1;
    puVar4 = puVar4 + 0xb;
  } while (iVar1 != 0);
  return;
}



// 006e6220  FUN_006e6220

void FUN_006e6220(void)

{
  FUN_006e6180();
  return;
}



// 006e6230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(1,DAT_01941a10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01100cec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  FUN_006e6180();
  DAT_0194279c = iVar1;
  DAT_01942798 = 0x33800000;
  return;
}



// 006e6290  FUN_006e6290

void FUN_006e6290(void)

{
  if (DAT_019427a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a0)(1);
  }
  DAT_019427a0 = (undefined4 *)0x0;
  return;
}



// 006e6420  PixelStorm::Seeker::vf00

void PixelStorm::Seeker::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006eafd0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e6450  PixelStorm::Seeker::vf0E

void PixelStorm::Seeker::vf0E
               (undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
               undefined4 param_6,float param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar4 = *param_5;
  fVar5 = param_5[1];
  fVar6 = param_5[2];
  if ((*(float *)(in_ECX + 0x60) < *param_3) &&
     (((*param_8 != 0.0 || (param_8[1] != 0.0)) || (param_8[2] != 0.0)))) {
    local_c = *param_8 - *param_4;
    local_8 = param_8[1] - param_4[1];
    local_4 = param_8[2] - param_4[2];
    fVar2 = SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4);
    if (fVar2 < *(float *)(in_ECX + 0x6c)) {
      *param_3 = 1.0;
      return;
    }
    if (0.1 < fVar2) {
      fVar2 = 1.0 / fVar2;
      local_c = fVar2 * local_c;
      local_8 = local_8 * fVar2;
      local_4 = local_4 * fVar2;
    }
    if ((0.0 < *(float *)(in_ECX + 0x68)) &&
       (fVar2 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6), 0.1 < fVar2)) {
      fVar3 = 1.0 / fVar2;
      fVar1 = *(float *)(in_ECX + 0x68);
      fVar4 = fVar1 * local_c + fVar3 * fVar4;
      fVar5 = local_8 * fVar1 + fVar5 * fVar3;
      fVar6 = local_4 * fVar1 + fVar6 * fVar3;
      fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
      fVar4 = fVar1 * fVar4 * fVar2;
      fVar5 = fVar5 * fVar1 * fVar2;
      fVar6 = fVar6 * fVar1 * fVar2;
    }
    fVar2 = *(float *)(in_ECX + 100);
    fVar4 = fVar2 * local_c * param_7 + fVar4;
    fVar5 = local_8 * fVar2 * param_7 + fVar5;
    fVar6 = local_4 * fVar2 * param_7 + fVar6;
  }
  *param_4 = fVar4 * param_7 + *param_4;
  param_4[1] = fVar5 * param_7 + param_4[1];
  param_4[2] = fVar6 * param_7 + param_4[2];
  *param_5 = fVar4;
  param_5[1] = fVar5;
  param_5[2] = fVar6;
  return;
}



// 006e68c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bfa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100cf0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Seeker");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x9d,0,&DAT_00f41608);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e63c0;
  DAT_019427a0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e69c0  PixelStorm::Seeker::vf01

void PixelStorm::Seeker::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427a0);
  FUN_006eb340(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 100,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x6c,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x68,4);
  }
  return;
}



// 006e6a40  PixelStorm::Seeker::vf02

void PixelStorm::Seeker::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 100,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x6c,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x68,4);
  }
  return;
}



// 006e6aa0  FUN_006e6aa0

void FUN_006e6aa0(void)

{
  if (DAT_019427a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a4)(1);
  }
  DAT_019427a4 = (undefined4 *)0x0;
  return;
}



// 006e6b70  PixelStorm::Image::ctor_dtor

void PixelStorm::Image::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x1d],DAT_011e86d8);
}



// 006e6ba0  PixelStorm::Image::vf0E

void PixelStorm::Image::vf0E
               (float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
               undefined4 param_6,float param_7,undefined4 param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  
  if ((char)param_6 != '\0') {
    *(int *)(in_ECX + 0x6c) =
         ((int)param_1[0xe] % *(int *)(in_ECX + 0x68)) * *(int *)(in_ECX + 100) * 4 + 1;
  }
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  param_7 = *(float *)(in_ECX + 0x60) * param_7;
  fVar2 = *(float *)(in_ECX + 0x70);
  iVar1 = *(int *)(in_ECX + 0x6c) + (int)((float)*(int *)(in_ECX + 100) * *param_1) * 4;
  iVar5 = iVar1 + *(int *)(in_ECX + 0x74);
  fVar3 = ((float)*(byte *)(iVar1 + *(int *)(in_ECX + 0x74)) - fVar2) * param_7;
  fVar4 = ((float)*(byte *)(iVar5 + 1) - fVar2) * param_7;
  param_7 = ((float)*(byte *)(iVar5 + 2) - fVar2) * param_7;
  *param_4 = *param_4 + fVar3;
  param_4[1] = param_4[1] + fVar4;
  param_4[2] = param_4[2] + param_7;
  *param_5 = fVar3;
  param_5[1] = fVar4;
  param_5[2] = param_7;
  return;
}



// 006e6cf0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bfe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100d38,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Image");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x9b,0,&DAT_00f41680);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e6b10;
  DAT_019427a4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e6df0  PixelStorm::Image::vf00

void PixelStorm::Image::vf00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x1d],DAT_011e86d8);
}



// 006e6e40  PixelStorm::Image::vf01

void PixelStorm::Image::vf01(undefined **param_1,undefined **param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  undefined **ppuStack_24;
  undefined4 uStack_20;
  int iStack_c;
  
  uStack_20 = DAT_019427a4;
  ppuStack_24 = param_2;
  uStack_20 = FUN_0048dec0();
  ppuStack_24 = param_1;
  FUN_006eb340();
  if (*(int *)(param_3 + 0xc) < 1) {
    ppuStack_24 = (undefined **)(in_ECX + 0x60);
    uStack_20 = 4;
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))();
    piVar1 = (int *)(in_ECX + 100);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x18))(piVar1,4);
    piVar2 = (int *)(in_ECX + 0x68);
    (**(code **)(*piVar3 + 0x18))(piVar2,4);
    fVar5 = (float)*piVar1;
    *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) / fVar5;
    *(float *)(in_ECX + 0x70) = fVar5 * 0.5;
    iVar4 = FUN_004665d0(*piVar2 * *piVar1 * 4,DAT_011e86d8);
    if (iVar4 == 0) {
      std::exception::exception((exception *)&ppuStack_24,&PTR_s_bad_allocation_01100d38,1);
      ppuStack_24 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_24,(ThrowInfo *)&DAT_01050758);
    }
    *(int *)(in_ECX + 0x74) = iVar4;
    *(int *)(in_ECX + 0x78) = iVar4;
    iStack_c = 0;
    if (0 < *piVar2 * *piVar1 * 4) {
      do {
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x74) + iStack_c,1);
        iStack_c = iStack_c + 1;
      } while (iStack_c < *piVar2 * *piVar1 * 4);
    }
  }
  return;
}



// 006e6f80  PixelStorm::Image::vf02

void PixelStorm::Image::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    piVar1 = (int *)(in_ECX + 100);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(piVar1,4);
    (**(code **)(*piVar2 + 0x1c))(in_ECX + 0x68,4);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x68) * *piVar1 * 4) {
      do {
        piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x74) + 3 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x74) + 2 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x74) + 1 + iVar3,1);
        (**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x74) + iVar3,1);
        iVar3 = iVar3 + 4;
      } while (iVar3 < *(int *)(in_ECX + 0x68) * *piVar1 * 4);
    }
  }
  return;
}



// 006e7050  FUN_006e7050

void FUN_006e7050(void)

{
  if (DAT_019427a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a8)(1);
  }
  DAT_019427a8 = (undefined4 *)0x0;
  return;
}



// 006e7170  PixelStorm::Flocking::vf01

void PixelStorm::Flocking::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427a8);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x6c) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x74) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x70) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x78) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x7c) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x80) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x84) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x88) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x8c) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x90) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x94) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x98) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x9c) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0xa0) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0xa8) = uVar1;
  }
  return;
}



// 006e72e0  PixelStorm::Flocking::vf02

void PixelStorm::Flocking::vf02(undefined4 param_1,int param_2)

{
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006e73e0  FUN_006e73e0

void FUN_006e73e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e7460  PixelStorm::Flocking::ctor_dtor

void PixelStorm::Flocking::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c013;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  (**(code **)(*(int *)in_ECX[0x1b] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[0x1d] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1c] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1e] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1f] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x20] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x21] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x22] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x23] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x24] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x25] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x26] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x27] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x28] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x29] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x2a] + 0x10))();
  if (in_ECX[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x19],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006e7650  FUN_006e7650

void FUN_006e7650(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar2;
    in_ECX[1] = uVar1;
    return;
  }
  uVar6 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar6 = uVar1;
  }
  if (uVar6 != 0) {
    puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
    do {
      puVar5 = puVar4 + -3;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-5] = *puVar3;
      puVar4[-4] = puVar3[1];
      *puVar5 = puVar3[2];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 006e7770  PixelStorm::Flocking::vf00

void PixelStorm::Flocking::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e77a0  PixelStorm::Flocking::vf0E

float * PixelStorm::Flocking::vf0E
                  (undefined4 *param_1,int param_2,undefined4 *param_3,float *param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  float unaff_EBX;
  float unaff_EBP;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  undefined4 *puVar20;
  float fVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  float local_94;
  float fStack_74;
  float fStack_68;
  float *pfStack_30;
  float *pfStack_2c;
  char cStack_28;
  float fStack_24;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar4 = (float)param_1[5];
  fVar5 = (float)param_1[6];
  fVar6 = (float)param_1[7];
  if (*(int *)(in_ECX + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 100),DAT_011e86d8);
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (((fVar4 != DAT_012779a8) || (fVar5 != DAT_012779ac)) || (fVar6 != DAT_012779b0)) {
    if ((*(int *)(in_ECX + 0x68) < 1) && (*(int *)(in_ECX + 0x68) != 1)) {
      local_94 = (float)std::bad_alloc::ctor_dtor(0xc,&DAT_011e86e0);
      if (*(int *)(in_ECX + 100) != 0) {
        iVar15 = *(int *)(in_ECX + 0x68);
        if (iVar15 < 2) {
          if (iVar15 == 0) goto LAB_006e798a;
        }
        else {
          iVar15 = 1;
        }
        puVar13 = (undefined4 *)((int)local_94 + 8 + iVar15 * 0xc);
        do {
          puVar22 = puVar13 + -3;
          puVar10 = (undefined4 *)((int)puVar22 + *(int *)(in_ECX + 100) + (-8 - (int)local_94));
          iVar15 = iVar15 + -1;
          puVar13[-5] = *puVar10;
          puVar13[-4] = puVar10[1];
          *puVar22 = puVar10[2];
          puVar13 = puVar22;
        } while (iVar15 != 0);
LAB_006e798a:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 100),DAT_011e86d8);
      }
      *(float *)(in_ECX + 100) = local_94;
      *(undefined4 *)(in_ECX + 0x68) = 1;
    }
    pfVar11 = *(float **)(in_ECX + 100);
    *pfVar11 = fVar4;
    pfVar11[1] = fVar5;
    pfVar11[2] = fVar6;
  }
  if ((char)param_6 != '\0') {
    param_3[3] = 0xbf800000;
  }
  *param_1 = *(undefined4 *)(param_2 + 0x208);
  param_1[1] = *(undefined4 *)(param_2 + 0x210);
  (**(code **)(**(int **)(in_ECX + 0x6c) + 0x2c))(param_1);
  puVar24 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x74) + 0x2c))();
  (**(code **)(**(int **)(in_ECX + 0x70) + 0x2c))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x78) + 0x2c))();
  puVar23 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x7c) + 0x2c))();
  puVar22 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x80) + 0x2c))();
  *param_1 = *param_3;
  param_1[1] = param_3[2];
  puVar10 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x84) + 0x2c))();
  puVar13 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x88) + 0x2c))();
  fVar16 = (float10)(**(code **)(**(int **)(in_ECX + 0x8c) + 0x2c))();
  fVar6 = (float)fVar16;
  (**(code **)(**(int **)(in_ECX + 0x90) + 0x2c))();
  (**(code **)(**(int **)(in_ECX + 0x94) + 0x2c))();
  fVar16 = (float10)(**(code **)(**(int **)(in_ECX + 0x98) + 0x2c))();
  (**(code **)(**(int **)(in_ECX + 0x9c) + 0x2c))(param_1);
  fVar17 = (float10)(**(code **)(**(int **)(in_ECX + 0xa0) + 0x2c))(param_1);
  (**(code **)(**(int **)(in_ECX + 0xa4) + 0x2c))(param_1);
  fVar18 = (float10)(**(code **)(**(int **)(in_ECX + 0xa8) + 0x2c))(param_1);
  pfVar11 = (float *)(*(uint *)(in_ECX + 0x60) / 10);
  if (*(uint *)(in_ECX + 0x60) % 10 == 0) {
    pfVar11 = (float *)0x0;
    if (*(short *)(param_2 + 0x140) != 0) {
      pfVar11 = (float *)0x0;
      do {
        puVar1 = (undefined4 *)
                 (*(int *)(param_2 + 0xe0) +
                 ((uint)*(ushort *)(param_2 + 0x144) * ((uint)pfVar11 & 0xffff) +
                 (uint)*(byte *)(param_2 + 0xfc)) * 4);
        if (puVar1 != param_3) {
          fVar7 = (float)param_3[3];
          if (fVar7 == -1.0) {
            if ((0.0 < (float)puVar1[1]) && ((float)puVar1[3] == -1.0)) {
              fVar7 = (float)puVar1[0xd] - (float)param_1;
              fVar8 = (float)puVar1[0xf] - (float)param_1;
              fVar9 = SQRT(fVar7 * fVar7 +
                           ((float)puVar1[0xe] - (float)param_1) *
                           ((float)puVar1[0xe] - (float)param_1) + fVar8 * fVar8);
              if ((float)param_1 <= fVar9) {
                fVar21 = 0.0;
              }
              else {
                fVar21 = (((float)param_1 - fVar9) / (float)param_1) * fVar4 * -1.0;
              }
              if (unaff_EBP <= fVar9) {
                if (fVar2 <= fVar9) {
                  fVar19 = 0.0;
                }
                else {
                  fVar19 = (1.0 - (fVar9 - unaff_EBP) / (fVar2 - unaff_EBP)) * local_94;
                }
              }
              else {
                fVar19 = local_94;
              }
              fVar21 = (fVar19 + fVar21) * unaff_EBX;
              fVar7 = (1.0 / fVar9) * fVar7 * fVar21;
              fVar21 = fVar8 * (1.0 / fVar9) * fVar21;
              goto LAB_006e8098;
            }
          }
          else if (((0.0 <= fVar7) && (0.0 < (float)puVar1[1])) && ((float)puVar1[3] == fVar7)) {
            fVar7 = (float)puVar1[0xd] - (float)param_1;
            fVar8 = (float)puVar1[0xf] - (float)param_1;
            fVar9 = SQRT(fVar7 * fVar7 +
                         ((float)puVar1[0xe] - (float)param_1) *
                         ((float)puVar1[0xe] - (float)param_1) + fVar8 * fVar8);
            if (fVar6 <= fVar9) {
              fVar21 = 0.0;
            }
            else {
              fVar21 = ((fVar6 - fVar9) / fVar6) * fVar5 * -1.0;
            }
            if (fVar3 <= fVar9) {
              if ((float)fVar18 <= fVar9) {
                puVar20 = (undefined4 *)0x0;
              }
              else {
                puVar20 = (undefined4 *)
                          ((1.0 - (fVar9 - fVar3) / ((float)fVar18 - fVar3)) * (float)puVar24);
              }
            }
            else {
              puVar20 = puVar24;
            }
            fVar21 = ((float)puVar20 + fVar21) * unaff_EBX;
            fVar7 = (1.0 / fVar9) * fVar7 * fVar21;
            fVar21 = fVar8 * (1.0 / fVar9) * fVar21;
LAB_006e8098:
            puVar22 = (undefined4 *)(fVar21 * fStack_24 + (float)puVar22);
            puVar10 = (undefined4 *)(fStack_24 * 0.0 + (float)puVar10);
            puVar13 = (undefined4 *)(fVar7 * fStack_24 + (float)puVar13);
            puVar1[0x11] = (-0.0 - fVar7) * fStack_24 + (float)puVar1[0x11];
            puVar1[0x12] = fStack_24 * -0.0 + (float)puVar1[0x12];
            puVar1[0x13] = (-0.0 - fVar21) * fStack_24 + (float)puVar1[0x13];
          }
        }
        pfVar11 = (float *)((int)pfVar11 + 1);
      } while ((ushort)pfVar11 < *(ushort *)(param_2 + 0x140));
    }
  }
  if ((float)fVar16 <= *(float *)(param_2 + 0x208)) {
    if ((float)param_3[3] == -1.0) {
      pfVar11 = (float *)0x0;
      if (0 < *(int *)(in_ECX + 0x68)) {
        pfVar14 = *(float **)(in_ECX + 100);
        do {
          if (SQRT(((float)param_1 - *pfVar14) * ((float)param_1 - *pfVar14) +
                   ((float)param_1 - pfVar14[1]) * ((float)param_1 - pfVar14[1]) +
                   ((float)param_1 - pfVar14[2]) * ((float)param_1 - pfVar14[2])) < (float)puVar23)
          {
            param_3[3] = (float)(int)pfVar11;
            break;
          }
          pfVar11 = (float *)((int)pfVar11 + 1);
          pfVar14 = pfVar14 + 3;
        } while ((int)pfVar11 < *(int *)(in_ECX + 0x68));
      }
    }
    else {
      iVar15 = *(int *)(in_ECX + 100);
      iVar12 = (int)(float)param_3[3];
      pfVar11 = (float *)(iVar15 + iVar12 * 0xc);
      puVar13 = (undefined4 *)
                ((*(float *)(iVar15 + iVar12 * 0xc) - (float)param_1) * (float)fVar17 * fStack_24 +
                (float)puVar13);
      puVar10 = (undefined4 *)(fStack_24 * 0.0 + (float)puVar10);
      puVar22 = (undefined4 *)
                ((*(float *)(iVar15 + 8 + iVar12 * 0xc) - (float)param_1) * (float)fVar17 *
                 fStack_24 + (float)puVar22);
    }
    if ((cStack_28 == '\0') && (0.0 <= (float)param_3[3])) {
      iVar15 = *(int *)(in_ECX + 100);
      iVar12 = (int)(float)param_3[3];
      fVar2 = (float)param_1 - *(float *)(iVar15 + iVar12 * 0xc);
      pfVar11 = (float *)(iVar15 + iVar12 * 0xc);
      fVar3 = (float)param_1 - *(float *)(iVar15 + 4 + iVar12 * 0xc);
      if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 +
               ((float)param_1 - pfVar11[2]) * ((float)param_1 - pfVar11[2])) <= fStack_74) {
        *param_3 = 0x3f800000;
        param_3[1] = 0xbf800000;
        *param_1 = 0x3f800000;
      }
    }
  }
  if (0.0 <= (float)param_3[1]) {
    fVar2 = (-0.0 - fStack_68) * fStack_24;
    *pfStack_30 = (float)puVar13 * fStack_24 + (float)param_1;
    pfStack_30[1] = (float)puVar10 * fStack_24 + (float)param_1;
    pfStack_30[2] = (float)puVar22 * fStack_24 + (float)param_1;
    *pfStack_2c = fVar2 * (float)puVar13 + (float)puVar13;
    pfStack_2c[1] = fVar2 * (float)puVar10 + (float)puVar10;
    pfStack_2c[2] = (float)puVar22 * fVar2 + (float)puVar22;
    pfVar11 = pfStack_2c;
  }
  *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
  return pfVar11;
}



// 006e84e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100d5c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Flocking");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x7d,0,&DAT_00f416f4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e7720;
  DAT_019427a8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e85e0  FUN_006e85e0

void FUN_006e85e0(void)

{
  if (DAT_019427ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019427ac)(1);
  }
  DAT_019427ac = (undefined4 *)0x0;
  return;
}



// 006e8640  PixelStorm::Wiggler::ctor_dtor

void PixelStorm::Wiggler::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c078;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x18] + 0x10))(uVar1);
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006e86a0  PixelStorm::Wiggler::vf02

void PixelStorm::Wiggler::vf02(undefined4 param_1,undefined4 param_2)

{
  FUN_006eb410(param_1,param_2);
  FUN_006abf30(param_1,param_2);
  return;
}



// 006e8710  PixelStorm::Wiggler::vf00

void PixelStorm::Wiggler::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e8740  PixelStorm::Wiggler::vf01

void PixelStorm::Wiggler::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427ac);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x59) = 0x18;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x60) = uVar1;
  }
  return;
}



// 006e8790  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c0c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100d84,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Wiggler");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x2a,1,&DAT_00f4176c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e86d0;
  DAT_019427ac = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e8890  PixelStorm::Wiggler::vf0E

void PixelStorm::Wiggler::vf0E
               (undefined4 param_1,undefined4 param_2,int param_3,float *param_4,float *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  uint3 uVar2;
  int in_ECX;
  float10 fVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((char)param_6 == '\0') {
    uVar2 = FUN_00487f60();
    fVar1 = (float)uVar2 * DAT_0126e4b8;
    uVar2 = FUN_00487f60();
    local_18 = (float)uVar2 * DAT_0126e4b8 * 3.1415927 - 1.5707964;
    uVar2 = FUN_00487f60();
    local_14 = (float)uVar2 * DAT_0126e4b8 * 6.2831855;
    local_10 = fVar1;
    FUN_005d9200(&local_18);
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))(param_1);
    fVar1 = (float)fVar3;
    *param_4 = *(float *)(param_3 + 0x50) + fVar1 * *param_5 * local_10;
    param_4[1] = param_5[1] * local_c * fVar1 + *(float *)(param_3 + 0x54);
    param_4[2] = param_5[2] * fStack_8 * fVar1 + *(float *)(param_3 + 0x58);
    return;
  }
  *(float *)(param_3 + 0x50) = *param_4;
  *(float *)(param_3 + 0x54) = param_4[1];
  *(float *)(param_3 + 0x58) = param_4[2];
  return;
}



// 006e8a10  FUN_006e8a10

void FUN_006e8a10(void)

{
  if (DAT_019427b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b0)(1);
  }
  DAT_019427b0 = (undefined4 *)0x0;
  return;
}



// 006e8a70  PixelStorm::Offset::ctor_dtor

void PixelStorm::Offset::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c0e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x18] + 0x10))(uVar1);
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006e8b10  PixelStorm::Offset::vf00

void PixelStorm::Offset::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e8b40  PixelStorm::Offset::vf01

void PixelStorm::Offset::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427b0);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x59) = 0x18;
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x60) = uVar1;
  }
  return;
}



// 006e8b90  PixelStorm::Offset::vf02

void PixelStorm::Offset::vf02(undefined4 param_1,int param_2)

{
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006e8bc0  PixelStorm::Offset::vf0E

void PixelStorm::Offset::vf0E
               (undefined4 param_1,undefined4 param_2,int param_3,float *param_4,float *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((char)param_6 == '\0') {
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))(param_1);
    fVar5 = (float)fVar6;
    fVar1 = param_5[1];
    fVar2 = *(float *)(param_3 + 0x54);
    fVar3 = param_5[2];
    fVar4 = *(float *)(param_3 + 0x58);
    *param_4 = *param_5 * fVar5 + *(float *)(param_3 + 0x50);
    param_4[1] = fVar1 * fVar5 + fVar2;
    param_4[2] = fVar3 * fVar5 + fVar4;
    return;
  }
  *(float *)(param_3 + 0x50) = *param_4;
  *(float *)(param_3 + 0x54) = param_4[1];
  *(float *)(param_3 + 0x58) = param_4[2];
  return;
}



// 006e8cb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c134;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100dac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Offset");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x29,0,&DAT_00f417f0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e8ad0;
  DAT_019427b0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e8db0  FUN_006e8db0

void FUN_006e8db0(void)

{
  if (DAT_019427b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b4)(1);
  }
  DAT_019427b4 = (undefined4 *)0x0;
  return;
}



// 006e8e10  PixelStorm::Accelerated::ctor_dtor

void PixelStorm::Accelerated::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c158;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x18] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[0x19] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1a] + 0x10))();
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006e8ee0  PixelStorm::Accelerated::vf00

void PixelStorm::Accelerated::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e8f10  PixelStorm::Accelerated::vf01

void PixelStorm::Accelerated::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427b4);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x60) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 100) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x68) = uVar1;
      }
    }
  }
  return;
}



// 006e8f90  PixelStorm::Accelerated::vf02

void PixelStorm::Accelerated::vf02(undefined4 param_1,int param_2)

{
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006e8fd0  PixelStorm::Accelerated::vf0E

void PixelStorm::Accelerated::vf0E
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
               float *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  (**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))(param_1);
  (**(code **)(**(int **)(in_ECX + 100) + 0x2c))(param_1);
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x68) + 0x2c))(param_1);
  fVar4 = unaff_ESI * (float)param_4 + fStack_24;
  fVar5 = unaff_EBP * (float)param_4 + fStack_20;
  fVar6 = (float)fVar7 * (float)param_4 + fStack_1c;
  *param_4 = fVar4 * (float)param_4 + fVar1;
  param_4[1] = fVar5 * (float)param_4 + fVar2;
  param_4[2] = fVar6 * (float)param_4 + fVar3;
  *param_5 = fVar4;
  param_5[1] = fVar5;
  param_5[2] = fVar6;
  return;
}



// 006e9150  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c1a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100dd0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Accelerated");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0xd,0,&DAT_00f41868);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e8e90;
  DAT_019427b4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e9250  FUN_006e9250

void FUN_006e9250(void)

{
  if (DAT_019427b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b8)(1);
  }
  DAT_019427b8 = (undefined4 *)0x0;
  return;
}



// 006e92b0  PixelStorm::Drag::ctor_dtor

void PixelStorm::Drag::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c1c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x18] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[0x19] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1a] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1b] + 0x10))();
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006e9380  PixelStorm::Drag::vf00

void PixelStorm::Drag::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e93b0  PixelStorm::Drag::vf01

void PixelStorm::Drag::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427b8);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x60) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 100) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x68) = uVar1;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x6c) = uVar1;
        }
      }
    }
  }
  return;
}



// 006e9450  PixelStorm::Drag::vf02

void PixelStorm::Drag::vf02(undefined4 param_1,int param_2)

{
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006e94a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c214;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100dfc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Drag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0xf,0,&DAT_00f418e8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e9330;
  DAT_019427b8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e95a0  PixelStorm::Drag::vf0E

void PixelStorm::Drag::vf0E
               (undefined4 param_1,undefined4 param_2,float param_3,float *param_4,float *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar1 = *param_5;
  fVar2 = param_5[2];
  (**(code **)(**(int **)(in_ECX + 0x6c) + 0x2c))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))(param_1);
  (**(code **)(**(int **)(in_ECX + 100) + 0x2c))(param_1);
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x68) + 0x2c))(param_1);
  fVar3 = (unaff_EDI - unaff_EBX) * (float)param_4 * param_3 + unaff_EDI;
  fVar1 = (unaff_ESI - fVar1) * (float)param_4 * param_3 + unaff_ESI;
  fVar4 = (unaff_EBP - (float)fVar5) * (float)param_4 * param_3 + unaff_EBP;
  *param_4 = fVar3 * param_3 + fVar2;
  param_4[1] = fVar1 * param_3 + fStack_18;
  param_4[2] = fVar4 * param_3 + fStack_14;
  *param_5 = fVar3;
  param_5[1] = fVar1;
  param_5[2] = fVar4;
  return;
}



// 006e97b0  FUN_006e97b0

void FUN_006e97b0(void)

{
  if (DAT_019427bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019427bc)(1);
  }
  DAT_019427bc = (undefined4 *)0x0;
  return;
}



// 006e9850  PixelStorm::Drift::vf00

void PixelStorm::Drift::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006eafd0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e9880  PixelStorm::Drift::vf01

void PixelStorm::Drift::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019427bc);
  FUN_006eb340(param_1,uVar1,param_3);
  return;
}



// 006e98b0  thunk_FUN_006eb410
// (thunk/external - skipped)

// 006e98c0  PixelStorm::Drift::vf0E

void PixelStorm::Drift::vf0E
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
               float *param_5,undefined4 param_6,float param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar1 = param_5[2];
  fVar2 = param_5[1];
  *param_4 = *param_5 * param_7 + *param_4;
  param_4[1] = fVar2 * param_7 + param_4[1];
  param_4[2] = fVar1 * param_7 + param_4[2];
  return;
}



// 006e9970  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c254;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e20,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Drift");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0x10,0,&DAT_00f4195c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e9810;
  DAT_019427bc = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e9aa0  FUN_006e9aa0

void FUN_006e9aa0(void)

{
  if (DAT_019427c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427c0)(1);
  }
  DAT_019427c0 = (undefined4 *)0x0;
  return;
}



// 006e9ad0  PixelStorm::Collider::ctor_dtor

void PixelStorm::Collider::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c278;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x20] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[0x21] + 0x10))();
  local_4 = 0xffffffff;
  Ballistic::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006e9b60  PixelStorm::Collider::vf0F

void PixelStorm::Collider::vf0F
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  Seeker::vf0F(param_1,param_2,param_3,param_4,param_5);
  *(undefined4 *)(param_4 + 0x40) = 0;
  return;
}



// 006e9cc0  PixelStorm::Collider::ctor_dtor

void PixelStorm::Collider::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Ballistic::ctor_dtor(param_1);
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  *in_ECX = vftable;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x27] = 0x3e4ccccd;
  in_ECX[0x26] = 0;
  in_ECX[0x28] = 0x40c00000;
  return;
}



// 006e9d20  PixelStorm::Collider::vf00

void PixelStorm::Collider::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006e9d80  PixelStorm::Collider::vf01

void PixelStorm::Collider::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427c0);
  Ballistic::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x80) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x84) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,4);
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,8);
        if (0x2fffff < (*param_2 & 0xfff00000)) {
          piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x98,4);
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x9c,4);
          (**(code **)(*piVar2 + 0x18))(in_ECX + 0xa0,4);
        }
      }
    }
  }
  return;
}



// 006e9e70  PixelStorm::Collider::vf02

void PixelStorm::Collider::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  Ballistic::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x9c,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa0,4);
  }
  return;
}



// 006e9f10  PixelStorm::Collider::vf0E

void PixelStorm::Collider::vf0E
               (float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
               undefined4 param_6,undefined4 param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint3 uVar6;
  code *pcVar7;
  int in_ECX;
  float10 fVar8;
  float fVar9;
  float fStack_c0;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_4c;
  float fStack_48;
  float afStack_44 [10];
  float fStack_1c;
  float fStack_18;
  
  local_90 = *param_4;
  local_8c = param_4[1];
  local_88 = param_4[2];
  Ballistic::vf0E(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  local_a4 = *param_5;
  local_78 = param_4[2];
  local_a0 = param_5[1];
  local_9c = param_5[2];
  local_b0 = *param_4 - local_90;
  local_ac = param_4[1] - local_8c;
  local_a8 = local_78 - local_88;
  fVar9 = local_ac * local_ac + local_b0 * local_b0 + local_a8 * local_a8;
  if (ABS(fVar9) <= 0.0001) {
    *param_4 = local_90;
    param_4[1] = local_8c;
    param_4[2] = local_88;
    return;
  }
  fVar9 = 1.0 / SQRT(fVar9);
  local_b4 = local_a8 * fVar9;
  local_98 = param_3[0x10];
  fVar1 = ABS(local_98 * *(float *)(in_ECX + 0x88));
  fStack_70 = fVar1 * fVar9 * local_b0 + *param_4;
  fStack_6c = local_ac * fVar9 * fVar1 + param_4[1];
  fVar9 = local_b4 * fVar1 + local_78;
  if (*(int *)(in_ECX + 0x98) != 0) {
    fVar8 = (float10)_CIatan();
    fStack_c0 = (float)fVar8;
    uVar6 = FUN_00487f60();
    fStack_94 = (float)uVar6 * DAT_0126e4b8;
    uVar6 = FUN_00487f60();
    fStack_74 = (float)uVar6 * DAT_0126e4b8;
    uVar6 = FUN_00487f60();
    fVar1 = ((float)uVar6 * DAT_0126e4b8 - 0.5) * fStack_c0 + *param_8;
    fVar3 = (fStack_74 - 0.5) * fStack_c0 + param_8[1];
    fVar2 = (fStack_94 - 0.5) * fStack_c0 + param_8[2];
    fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
    fVar9 = *(float *)(in_ECX + 0xa0);
    fStack_70 = fVar4 * fVar1 * fVar9 + local_90;
    fStack_6c = fVar3 * fVar4 * fVar9 + local_8c;
    fVar9 = fVar2 * fVar4 * fVar9 + local_88;
    *param_3 = 0.999999;
  }
  fStack_70 = fStack_70 - local_90;
  fStack_6c = fStack_6c - local_8c;
  local_b4 = fVar9 - local_88;
  fStack_64 = SQRT(fStack_70 * fStack_70 + fStack_6c * fStack_6c + local_b4 * local_b4);
  fStack_68 = 1.0 / fStack_64;
  fStack_70 = fStack_70 * fStack_68;
  fStack_6c = fStack_6c * fStack_68;
  fStack_68 = local_b4 * fStack_68;
  fStack_60 = local_90;
  fStack_5c = local_8c;
  fStack_58 = local_88;
  pcVar7 = DecodePointer(DAT_01941a08);
  cVar5 = (*pcVar7)(&fStack_70,&fStack_4c);
  if (cVar5 == '\0') {
    return;
  }
  fVar9 = fStack_60 + fStack_64 * fStack_70;
  fVar1 = fStack_5c + fStack_64 * fStack_6c;
  local_b4 = fStack_58 + fStack_64 * fStack_68;
  local_b0 = fStack_4c;
  local_ac = fStack_48;
  local_a8 = afStack_44[0];
  local_90 = fStack_4c;
  local_8c = fStack_48;
  local_88 = afStack_44[0];
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x80) + 0x2c))(param_1);
  local_98 = (float)fVar8;
  fVar2 = -0.0 - (fStack_94 * local_a8 + local_90 * local_a4 + local_8c * local_a0) *
                 (local_98 + 1.0);
  local_a8 = fVar2 * fStack_94 + local_a8;
  local_a4 = local_90 * fVar2 + local_a4;
  local_a0 = local_8c * fVar2 + local_a0;
  fVar2 = local_9c * *(float *)(in_ECX + 0x88) + 0.001;
  fStack_84 = local_b4 * fVar2 + fStack_c0;
  fStack_80 = local_b0 * fVar2 + fVar9;
  local_9c = (float)(in_ECX + 0x90);
  fStack_7c = local_ac * fVar2 + fVar1;
  if (*(int *)(in_ECX + 0x90) == 0 && *(int *)(in_ECX + 0x94) == 0) {
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x84) + 0x2c))(param_1);
    fVar9 = (float)(fVar8 + (float10)*param_3);
    *param_3 = fVar9;
    if (fVar9 <= 0.999999) goto LAB_006ea7ae;
  }
  else {
    afStack_44[0] = 1.0;
    afStack_44[1] = 0.0;
    afStack_44[2] = 0.0;
    afStack_44[3] = 0.0;
    afStack_44[4] = 1.0;
    afStack_44[5] = 0.0;
    afStack_44[6] = 0.0;
    afStack_44[7] = 0.0;
    afStack_44[8] = 1.0;
    afStack_44[9] = fStack_c0;
    fStack_1c = fVar9;
    fStack_18 = fVar1;
    FUN_005294e0(&local_b4,1,2,0);
    if (DAT_012790c4 != 0) {
      FUN_004d9a80(local_9c,afStack_44);
    }
  }
  fVar9 = 0.999999;
LAB_006ea7ae:
  *param_3 = fVar9;
  *param_1 = *param_3;
  *param_4 = fStack_84;
  param_4[1] = fStack_80;
  param_4[2] = fStack_7c;
  *param_5 = local_a8;
  param_5[1] = local_a4;
  param_5[2] = local_a0;
  return;
}



// 006ea810  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c2c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e44,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Collider");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_019427c4,0xb,0x28,3,&DAT_00f419cc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006e9d50;
  DAT_019427c0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ea910  FUN_006ea910

void FUN_006ea910(void)

{
  if (DAT_019427c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427c4)(1);
  }
  DAT_019427c4 = (undefined4 *)0x0;
  return;
}



// 006ea940  PixelStorm::Ballistic::ctor_dtor

void PixelStorm::Ballistic::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_006eaf90(param_1);
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  *in_ECX = vftable;
  return;
}



// 006ea970  PixelStorm::Ballistic::ctor_dtor

void PixelStorm::Ballistic::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c2e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[0x18] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[0x19] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1a] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1b] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1c] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1d] + 0x10))();
  (**(code **)(*(int *)in_ECX[0x1e] + 0x10))();
  local_4 = 0xffffffff;
  FUN_006eafd0();
  ExceptionList = local_c;
  return;
}



// 006eaa60  PixelStorm::Ballistic::vf00

void PixelStorm::Ballistic::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006eaa90  PixelStorm::Ballistic::vf01

void PixelStorm::Ballistic::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_019427c4);
  FUN_006eb340(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x60) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 100) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x68) = uVar1;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x6c) = uVar1;
          if (*(int *)(param_3 + 0xc) < 1) {
            uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
            *(undefined4 *)(in_ECX + 0x70) = uVar1;
            if (*(int *)(param_3 + 0xc) < 1) {
              uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
              *(undefined4 *)(in_ECX + 0x74) = uVar1;
              if (*(int *)(param_3 + 0xc) < 1) {
                uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
                *(undefined4 *)(in_ECX + 0x78) = uVar1;
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006eab80  PixelStorm::Ballistic::vf02

void PixelStorm::Ballistic::vf02(undefined4 param_1,int param_2)

{
  FUN_006eb410(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006eabf0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c334;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e90,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Ballistic");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942bc8,0xb,0xe,0,&DAT_00f41a50);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006eaa10;
  DAT_019427c4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006eacf0  PixelStorm::Ballistic::vf0E

void PixelStorm::Ballistic::vf0E
               (float param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar1;
  float10 fVar2;
  float unaff_retaddr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStack_24;
  float fStack_20;
  
  FUN_006eb040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  fVar5 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x78) + 0x2c))();
  fVar4 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))();
  fVar3 = param_1;
  (**(code **)(**(int **)(in_ECX + 100) + 0x2c))();
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x68) + 0x2c))(param_1);
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x6c) + 0x2c))(param_1);
  fVar5 = (float)(fVar2 + (float10)fVar5);
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x70) + 0x2c))(param_1);
  fVar5 = (float)(fVar2 + (float10)fVar5);
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x74) + 0x2c))(param_1);
  fVar3 = fVar3 * unaff_retaddr + (unaff_EBX - unaff_EDI) * (float)param_4;
  fVar4 = fVar4 * unaff_retaddr + (fStack_24 - unaff_ESI) * (float)param_4;
  fVar5 = (float)(fVar2 + (float10)fVar5) * unaff_retaddr +
          (fStack_20 - (float)fVar1) * (float)param_4;
  *param_4 = fVar3 * unaff_retaddr + unaff_EBX;
  param_4[1] = fVar4 * unaff_retaddr + fStack_24;
  param_4[2] = fVar5 * unaff_retaddr + fStack_20;
  *param_5 = fVar3;
  param_5[1] = fVar4;
  param_5[2] = fVar5;
  return;
}



// 006eaf60  FUN_006eaf60

void FUN_006eaf60(void)

{
  if (DAT_01942bc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bc8)(1);
  }
  DAT_01942bc8 = (undefined4 *)0x0;
  return;
}



// 006eaf90  FUN_006eaf90

void FUN_006eaf90(undefined4 param_1)

{
  int in_ECX;
  
  FUN_006eb620(param_1);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0x14;
  *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 1;
  return;
}



// 006eafd0  FUN_006eafd0

void FUN_006eafd0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 0x40) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  (**(code **)(**(int **)(in_ECX + 0x44) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x48) + 0x10))();
  local_4 = 0xffffffff;
  FUN_006eb640();
  ExceptionList = local_c;
  return;
}



// 006eb040  FUN_006eb040

void FUN_006eb040(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  param_1[1] = param_3[2];
  return;
}



// 006eb060  PixelStorm::Seeker::vf10

undefined4 PixelStorm::Seeker::vf10(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x3f800000;
  return 1;
}



// 006eb080  FUN_006eb080

float10 FUN_006eb080(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float local_14;
  float local_10;
  
  iVar4 = *(int *)(in_ECX + 0x54);
  local_10 = (*param_1 + param_4) * *(float *)(in_ECX + 0x50) + param_1[1];
  local_14 = 0.0;
  param_1 = (float *)0x3f800000;
  param_4 = 0.0;
  if (0 < iVar4) {
    fVar1 = *(float *)(in_ECX + 0x4c);
    do {
      fVar2 = local_10 * 255.0;
      param_4 = param_4 + (float)param_1;
      fVar5 = (float10)_CIcos();
      local_10 = local_10 * 2.0;
      iVar4 = iVar4 + -1;
      fVar3 = (1.0 - (float)fVar5) * 0.5;
      local_14 = (fVar3 * (float)(&DAT_019427c8)[(byte)((char)(int)fVar2 + 1)] +
                 (float)(&DAT_019427c8)[(int)fVar2 & 0xff] * (1.0 - fVar3)) * (float)param_1 +
                 local_14;
      param_1 = (float *)(fVar1 * (float)param_1);
    } while (iVar4 != 0);
  }
  return (float10)((local_14 / param_4) * param_3 + param_2);
}



// 006eb200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  uint uVar5;
  int local_24;
  undefined **local_20;
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c3a4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -5);
  ExceptionList = &local_c;
  uVar5 = 0;
  local_20 = (undefined **)0x0;
  puVar3 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar3;
  FUN_00467320(L"PixelStorm::Physics");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_20 = (undefined **)0x1;
  Connect::ClassData::ctor_dtor(&local_24,DAT_01942bcc,0xb,0xc,0,&DAT_00f41acc);
  *puVar3 = Connect::NodeClassData::vftable;
  puVar3[8] = 0;
  local_4 = 0xffffffff;
  DAT_01942bc8 = puVar3;
  if (local_24 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24 + -4,DAT_011e86d8);
    }
  }
  do {
    uVar1 = FUN_00487f60(uVar2);
    *(float *)((int)&DAT_019427c8 + uVar5) = (float)uVar1 * DAT_0126e4b8;
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x400);
  ExceptionList = local_c;
  return;
}



// 006eb340  FUN_006eb340

void FUN_006eb340(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942bc8);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x59) = 0x14;
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x50,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,1);
    uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x40) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x44) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x48) = uVar1;
      }
    }
  }
  return;
}



// 006eb410  FUN_006eb410

void FUN_006eb410(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x50,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,1);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
  }
  return;
}



// 006eb490  PixelStorm::Seeker::vf0F

void PixelStorm::Seeker::vf0F(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  code *pcVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float unaff_retaddr;
  
  uVar2 = FUN_00487f60();
  *(float *)(param_2 + 8) = (float)uVar2 * DAT_0126e4b8;
  *param_4 = 0;
  uVar3 = *(uint *)(param_3 + 0xf8) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_3 + 0xf8)) {
    iVar4 = 0;
  }
  (**(code **)(**(int **)(iVar4 + 0x70) + 0x2c))(param_1);
  fVar5 = (float10)(**(code **)(**(int **)(iVar4 + 0x74) + 0x2c))(param_1);
  fVar5 = (float10)FUN_006eb080(param_1,unaff_retaddr,(float)(fVar5 - (float10)unaff_retaddr),
                                param_3);
  fVar6 = (float)fVar5;
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  pcVar1 = *(code **)(**(int **)(iVar4 + 0x78) + 0x2c);
  *(float *)(param_2 + 8) = fVar6;
  *(float *)(param_2 + 4) = fVar6;
  fVar5 = (float10)(*pcVar1)(param_2);
  fVar6 = (float)fVar5;
  if (fVar6 < 0.033333335) {
    fVar6 = 0.033333335;
  }
  *(float *)(param_2 + 4) = 1.0 / fVar6;
  return;
}



// 006eb5f0  FUN_006eb5f0

void FUN_006eb5f0(void)

{
  if (DAT_01942bcc != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bcc)(1);
  }
  DAT_01942bcc = (undefined4 *)0x0;
  return;
}



// 006eb620  FUN_006eb620

void FUN_006eb620(undefined4 param_1)

{
  FUN_0049bb60(param_1);
  return;
}



// 006eb640  FUN_006eb640

void FUN_006eb640(void)

{
  undefined1 auStackY_9c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e30f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_4 = 2;
  FUN_004b5090(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  FUN_004756d0();
  FUN_004756d0();
  uStack_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = pvStack_c;
  return;
}



// 006eb650  sr::botPlayer::vf01_dup

void sr::botPlayer::vf01_dup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01942bcc);
  FUN_0049b0e0(param_1,uVar1,param_3);
  return;
}



// 006eb680  thunk_FUN_0046df80
// (thunk/external - skipped)

// 006eb690  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c3e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::Module");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,0xb,4,0,&DAT_00f41afc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01942bcc = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006eb790  FUN_006eb790

void FUN_006eb790(void)

{
  if (DAT_01942bd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bd0)(1);
  }
  DAT_01942bd0 = (undefined4 *)0x0;
  return;
}



// 006eb910  PixelStorm::ColorFunction::ctor_dtor

void PixelStorm::ColorFunction::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c438;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[9] + 0x10))(uVar1);
  (**(code **)(*(int *)in_ECX[10] + 0x10))();
  (**(code **)(*(int *)in_ECX[0xb] + 0x10))();
  (**(code **)(*(int *)in_ECX[0xc] + 0x10))();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[7],DAT_011e86d8);
}



// 006eb9b0  FUN_006eb9b0

void FUN_006eb9b0(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar10 = param_2;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
    pfVar9 = param_2;
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 0x2c))();
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(param_2,pfVar9,pfVar10,(float)fVar8);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(param_2);
    *puStack_c = uStack_8;
    puStack_c[1] = pfVar9;
    puStack_c[2] = pfVar10;
    puStack_c[3] = (float)fVar8;
    return;
  }
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x10) + (int)((float)*(int *)(in_ECX + 8) * fVar2) * 4;
  iVar7 = *(int *)(in_ECX + 0x1c) + iVar1;
  bVar4 = *(byte *)(iVar7 + 1);
  *param_1 = ((float)*(byte *)(*(int *)(in_ECX + 0x1c) + iVar1) - fVar3) * fVar2;
  bVar5 = *(byte *)(iVar7 + 2);
  bVar6 = *(byte *)(iVar7 + 3);
  param_1[1] = ((float)bVar4 - fVar3) * fVar2;
  param_1[2] = ((float)bVar5 - fVar3) * fVar2;
  param_1[3] = ((float)bVar6 - fVar3) * fVar2;
  return;
}



// 006ebae0  FUN_006ebae0

undefined4 * FUN_006ebae0(void)

{
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  return &DAT_01942be0;
}



// 006ebb20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c484;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100e9c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::ColorFunction");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a20,0xb,0x5e,3,&DAT_00f41b28);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = &LAB_006eb850;
  DAT_01942bd0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ebc20  PixelStorm::ColorFunction::vf00

void PixelStorm::ColorFunction::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ebc50  PixelStorm::ColorFunction::vf01

void PixelStorm::ColorFunction::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01942bd0);
  FUN_006abb80(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar2 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x24) = uVar2;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar2 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x28) = uVar2;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar2 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x2c) = uVar2;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar2 = FUN_006abdb0(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x30) = uVar2;
          if ((*(int *)(param_3 + 0xc) < 1) && (0x2fffff < (*param_2 & 0xfff00000))) {
            piVar1 = (int *)(in_ECX + 0xc);
            uVar2 = FUN_0046d960(param_1,(int *)(in_ECX + 8),piVar1,in_ECX + 0x14);
            uVar2 = FUN_0046d960(uVar2);
            FUN_0046d960(uVar2);
            iVar3 = *(int *)(in_ECX + 8);
            *(float *)(in_ECX + 0x18) = (float)iVar3 * 0.5;
            uVar2 = std::bad_alloc::ctor_dtor(*piVar1 * iVar3 * 4);
            iVar3 = 0;
            *(undefined4 *)(in_ECX + 0x1c) = uVar2;
            *(undefined4 *)(in_ECX + 0x20) = uVar2;
            if (0 < *(int *)(in_ECX + 8) * *piVar1 * 4) {
              do {
                (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x1c) + iVar3,1);
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(in_ECX + 8) * *piVar1 * 4);
            }
          }
        }
      }
    }
  }
  return;
}



// 006ebdb0  PixelStorm::ColorFunction::vf02

void PixelStorm::ColorFunction::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  FUN_006abd70(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    FUN_006abf30(param_1,param_2);
    piVar1 = (int *)(in_ECX + 8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(piVar1,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(in_ECX + 0xc,4);
    (**(code **)(*piVar2 + 0x1c))(in_ECX + 0x14,4);
    iVar3 = 0;
    if (0 < *piVar1 * *(int *)(in_ECX + 0xc) * 4) {
      do {
        piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x1c) + 3 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x1c) + 2 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x1c) + 1 + iVar3,1);
        (**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x1c) + iVar3,1);
        iVar3 = iVar3 + 4;
      } while (iVar3 < *piVar1 * *(int *)(in_ECX + 0xc) * 4);
    }
  }
  return;
}



// 006ec010  FUN_006ec010

void FUN_006ec010(void)

{
  if (DAT_01942bf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bf4)(1);
  }
  DAT_01942bf4 = (undefined4 *)0x0;
  return;
}



// 006ec090  PixelStorm::RandomCurve::vf0C

void PixelStorm::RandomCurve::vf0C(void)

{
  return;
}



// 006ec0a0  FUN_006ec0a0

void FUN_006ec0a0(void)

{
  if (DAT_01942bf8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bf8)(1);
  }
  DAT_01942bf8 = (undefined4 *)0x0;
  return;
}



// 006ec0f0  PixelStorm::BinaryCurve::vf0B

float10 PixelStorm::BinaryCurve::vf0B(float param_1)

{
  int in_ECX;
  
  if (param_1 < 0.5) {
    return (float10)*(float *)(in_ECX + 8);
  }
  return (float10)*(float *)(in_ECX + 0xc);
}



// 006ec140  PixelStorm::BinaryCurve::vf0C

void PixelStorm::BinaryCurve::vf0C(float param_1,float param_2)

{
  int in_ECX;
  
  *(float *)(in_ECX + 8) = param_1 * *(float *)(in_ECX + 8) + param_2;
  *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) * param_1 + param_2;
  return;
}



// 006ec190  PixelStorm::RandomCurve::vf0B

float10 PixelStorm::RandomCurve::vf0B(void)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((float)uVar1 * DAT_0126e4b8);
}



// 006ec1c0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c4ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004665d0(8,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ec8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_006ac080(DAT_01942bf4);
  *puVar1 = PixelStorm::RandomCurve::vftable;
  ExceptionList = local_c;
  return puVar1;
}



// 006ec260  PixelStorm::RandomCurve::vf00

void PixelStorm::RandomCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006ac0a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ec290  PixelStorm::RandomCurve::vf01

void PixelStorm::RandomCurve::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01942bf4);
  sr::botPlayer::vf01_dup(param_1,uVar1,param_3);
  return;
}



// 006ec2c0  thunk_FUN_006abd70
// (thunk/external - skipped)

// 006ec2d0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c4db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004665d0(0x10,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ec8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_006ac080(DAT_01942bf8);
  *puVar1 = PixelStorm::BinaryCurve::vftable;
  ExceptionList = local_c;
  return puVar1;
}



// 006ec370  PixelStorm::BinaryCurve::vf00

void PixelStorm::BinaryCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006ac0a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ec3a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ec8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::RandomCurve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a2c,0xb,0x2c,1,&DAT_00f41bb0);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01942bf4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ec4a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ec8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::BinaryCurve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a2c,0xb,0x6f,1,&DAT_00f41bb4);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01942bf8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ec5a0  PixelStorm::BinaryCurve::vf01

void PixelStorm::BinaryCurve::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942bf8);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xc,4);
  }
  return;
}



// 006ec600  PixelStorm::BinaryCurve::vf02

void PixelStorm::BinaryCurve::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_006abd70(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xc,4);
  }
  return;
}



// 006ec660  FUN_006ec660

void FUN_006ec660(void)

{
  if (DAT_01942bfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01942bfc)(1);
  }
  DAT_01942bfc = (undefined4 *)0x0;
  return;
}



// 006ec740  FUN_006ec740

int FUN_006ec740(float param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = 0;
  if (3 < iVar1) {
    pfVar3 = (float *)(*(int *)(in_ECX + 8) + 0x18);
    do {
      if (param_1 < pfVar3[-6]) goto LAB_006ec7eb;
      if (param_1 < pfVar3[-3]) {
        iVar2 = iVar2 + 1;
        goto LAB_006ec7eb;
      }
      if (param_1 < *pfVar3) {
        iVar2 = iVar2 + 2;
        goto LAB_006ec7eb;
      }
      if (param_1 < pfVar3[3]) {
        iVar2 = iVar2 + 3;
        goto LAB_006ec7eb;
      }
      iVar2 = iVar2 + 4;
      pfVar3 = pfVar3 + 0xc;
    } while (iVar2 < iVar1 + -3);
  }
  if (iVar2 < iVar1) {
    pfVar3 = (float *)(*(int *)(in_ECX + 8) + iVar2 * 0xc);
    do {
      if (param_1 < *pfVar3) break;
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar2 < iVar1);
  }
LAB_006ec7eb:
  if (iVar2 < 1) {
    return 0;
  }
  return iVar2 + -1;
}



// 006ec8f0  FUN_006ec8f0

int * FUN_006ec8f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 0xc),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar6 = unaff_EBX;
      }
      if (uVar6 != 0) {
        iVar4 = uVar6 * 0xc;
        do {
          iVar1 = *unaff_retaddr;
          iVar5 = iVar4 + -0xc;
          *(undefined8 *)(iVar5 + iVar3) = *(undefined8 *)(iVar1 + iVar5);
          uVar6 = uVar6 - 1;
          *(undefined4 *)(iVar4 + -4 + iVar3) = *(undefined4 *)(iVar1 + iVar5 + 8);
          iVar4 = iVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0xc);
  }
  return piVar2;
}



// 006ec9d0  FUN_006ec9d0

int * FUN_006ec9d0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0xc);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0xc);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 006ecab0  PixelStorm::KeyedCurve::vf0B

float10 PixelStorm::KeyedCurve::vf0B(float param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_006ec740(param_1);
  iVar1 = *(int *)(in_ECX + 8) + iVar2 * 0xc;
  return (float10)((param_1 - *(float *)(*(int *)(in_ECX + 8) + iVar2 * 0xc)) *
                   *(float *)(iVar1 + 4) + *(float *)(iVar1 + 8));
}



// 006ecb20  PixelStorm::KeyedCurve::ctor_dtor

void PixelStorm::KeyedCurve::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  FUN_006ac0a0();
  return;
}



// 006ecb50  PixelStorm::KeyedCurve::vf0C

void PixelStorm::KeyedCurve::vf0C(float param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int local_8;
  
  iVar5 = 0;
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0xc) + -1) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)(in_ECX + 8);
      fVar2 = *(float *)(iVar4 + iVar7);
      fVar3 = *(float *)(iVar4 + iVar7 + 0xc);
      iVar5 = FUN_006ec740(fVar2);
      pfVar1 = (float *)(iVar4 + iVar5 * 0xc);
      iVar6 = FUN_006ec740(fVar3);
      iVar5 = iVar4 + iVar6 * 0xc;
      FUN_00bc2640(fVar2,((fVar2 - *pfVar1) * pfVar1[1] + pfVar1[2]) * param_1 + param_2,
                   ((fVar3 - *(float *)(iVar4 + iVar6 * 0xc)) * *(float *)(iVar5 + 4) +
                   *(float *)(iVar5 + 8)) * param_1 + param_2,fVar3 - fVar2);
      iVar5 = local_8 + 1;
      iVar7 = iVar7 + 0xc;
      local_8 = iVar5;
    } while (iVar5 < *(int *)(in_ECX + 0xc) + -1);
  }
  iVar7 = *(int *)(in_ECX + 8);
  fVar2 = *(float *)(iVar7 + iVar5 * 0xc);
  iVar5 = FUN_006ec740(fVar2);
  pfVar1 = (float *)(iVar7 + iVar5 * 0xc);
  iVar5 = FUN_006ec740(0x3f800000);
  FUN_00bc2640(fVar2,((fVar2 - *pfVar1) * pfVar1[1] + pfVar1[2]) * param_1 + param_2,
               ((1.0 - *(float *)(iVar7 + iVar5 * 0xc)) * *(float *)(iVar7 + 4 + iVar5 * 0xc) +
               *(float *)(iVar7 + iVar5 * 0xc + 8)) * param_1 + param_2,1.0 - fVar2);
  return;
}



// 006ed460  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c58b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004665d0(0x10,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100f3c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_006ac080(DAT_01942bfc);
  *puVar1 = PixelStorm::KeyedCurve::vftable;
  puVar1[2] = 0;
  puVar1[3] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 006ed500  PixelStorm::KeyedCurve::vf00

void PixelStorm::KeyedCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  FUN_006ac0a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ed540  PixelStorm::KeyedCurve::vf01

void PixelStorm::KeyedCurve::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942bfc);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_006ec8f0(param_1,in_ECX + 8);
  }
  return;
}



// 006ed590  PixelStorm::KeyedCurve::vf02

void PixelStorm::KeyedCurve::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  thunk_FUN_006abd70(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_006ec9d0(param_1,in_ECX + 8);
  }
  return;
}



// 006ed670  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c5d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100f3c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::KeyedCurve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a2c,0xb,3,1,&DAT_00f41c88);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01942bfc = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ed8e0  FUN_006ed8e0

void FUN_006ed8e0(void)

{
  if (DAT_01942c00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c00)(1);
  }
  DAT_01942c00 = (undefined4 *)0x0;
  return;
}



// 006ed940  PixelStorm::SplineCurve::vf0B

float10 PixelStorm::SplineCurve::vf0B(float param_1)

{
  int in_ECX;
  
  return (float10)(param_1 * (*(float *)(in_ECX + 0x14) +
                             param_1 * (*(float *)(in_ECX + 0x10) +
                                       param_1 * *(float *)(in_ECX + 0xc))) + *(float *)(in_ECX + 8)
                  );
}



// 006ed980  PixelStorm::SplineCurve::vf0C

void PixelStorm::SplineCurve::vf0C(float param_1,float param_2)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0xc) = param_1 * *(float *)(in_ECX + 0xc);
  *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x10) * param_1;
  *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) * param_1;
  *(float *)(in_ECX + 8) = *(float *)(in_ECX + 8) * param_1 + param_2;
  return;
}



// 006eda00  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c5fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100f64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  PixelStorm::ConstantCurve::ctor_dtor(DAT_01942c00);
  *puVar1 = PixelStorm::SplineCurve::vftable;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 006edab0  PixelStorm::SplineCurve::vf00

void PixelStorm::SplineCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ConstantCurve::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006edae0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c644;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100f64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::SplineCurve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01942c04,0xb,2,1,&DAT_00f41cf4);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01942c00 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006edbe0  PixelStorm::SplineCurve::vf01

void PixelStorm::SplineCurve::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942c00);
  ConstantCurve::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x10,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xc,4);
  }
  return;
}



// 006edc50  PixelStorm::SplineCurve::vf02

void PixelStorm::SplineCurve::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  ConstantCurve::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x10,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xc,4);
  }
  return;
}



// 006edca0  FUN_006edca0

void FUN_006edca0(void)

{
  if (DAT_01942c04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c04)(1);
  }
  DAT_01942c04 = (undefined4 *)0x0;
  return;
}



// 006edcd0  PixelStorm::ConstantCurve::ctor_dtor

void PixelStorm::ConstantCurve::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_006ac080(param_1);
  *in_ECX = vftable;
  in_ECX[2] = 0;
  return;
}



// 006edd00  PixelStorm::ConstantCurve::vf0B

float10 PixelStorm::ConstantCurve::vf0B(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 8);
}



// 006edd10  PixelStorm::ConstantCurve::ctor_dtor

void PixelStorm::ConstantCurve::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006ac0a0();
  return;
}



// 006edd20  PixelStorm::ConstantCurve::vf0C

void PixelStorm::ConstantCurve::vf0C(float param_1,float param_2)

{
  int in_ECX;
  
  *(float *)(in_ECX + 8) = param_1 * *(float *)(in_ECX + 8) + param_2;
  return;
}



// 006edd50  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c66b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100fb8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_006ac080(DAT_01942c04);
  *puVar1 = PixelStorm::ConstantCurve::vftable;
  puVar1[2] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 006eddf0  PixelStorm::ConstantCurve::vf00

void PixelStorm::ConstantCurve::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_006ac0a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ede20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4c6b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100fb8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"PixelStorm::ConstantCurve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a2c,0xb,1,1,&DAT_00f41d60);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01942c04 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006edf20  PixelStorm::ConstantCurve::vf01

void PixelStorm::ConstantCurve::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942c04);
  sr::botPlayer::vf01_dup(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  }
  return;
}



// 006edf70  PixelStorm::ConstantCurve::vf02

void PixelStorm::ConstantCurve::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  thunk_FUN_006abd70(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  }
  return;
}



// 006edfb0  PixelStorm::PixyClassData::ctor_dtor

void PixelStorm::PixyClassData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Connect::ClassData::ctor_dtor();
  return;
}



// 006ee140  FUN_006ee140

void FUN_006ee140(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006ee2e0  PixelStorm::PixelStormSnapshot::ctor_dtor

void PixelStorm::PixelStormSnapshot::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c6e6;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Adept::SectorMapSnapshot::ctor_dtor(param_1,param_2,param_3,param_4,param_5,0);
  *in_ECX = vftable;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  local_4 = 1;
  if ((int)in_ECX[0xd2] < param_6) {
    in_ECX[0xd2] = param_6;
  }
  if ((int)in_ECX[0xd4] < param_6) {
    uVar1 = in_ECX[0xd2];
    iVar2 = in_ECX[0xd1];
    if (uVar1 != in_ECX[0xd4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279918,uVar4);
      if (in_ECX[0xd3] != 0) {
        iVar3 = in_ECX[0xd4];
        if (iVar2 < (int)in_ECX[0xd4]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar5 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[0xd3] + -4 + iVar3 * 4)
          ;
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
      }
      in_ECX[0xd3] = iVar5;
      in_ECX[0xd4] = uVar1;
    }
  }
  in_ECX[0xd1] = param_6;
  if ((int)in_ECX[0xd2] < 0) {
    in_ECX[0xd2] = 0;
  }
  if ((int)in_ECX[0xd4] < 0) {
    uVar1 = in_ECX[0xd2];
    iVar2 = in_ECX[0xd1];
    if (uVar1 != in_ECX[0xd4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279918,uVar4);
      if (in_ECX[0xd3] != 0) {
        iVar3 = in_ECX[0xd4];
        if (iVar2 < (int)in_ECX[0xd4]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar5 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[0xd3] + -4 + iVar3 * 4)
          ;
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
      }
      in_ECX[0xd3] = iVar5;
      in_ECX[0xd4] = uVar1;
    }
  }
  in_ECX[0xd1] = 0;
  in_ECX[0xd0] = 0;
  ExceptionList = local_c;
  return;
}



// 006ee520  PixelStorm::PixelStormSnapshot::ctor_dtor

void PixelStorm::PixelStormSnapshot::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c726;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  if (0 < (int)in_ECX[0xd1]) {
    in_ECX[0xd1] = 0;
  }
  if (0 < (int)in_ECX[0xd4]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
  }
  in_ECX[0xd2] = 0;
  if (in_ECX[0xd3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd3],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::SectorMapSnapshot::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 006ee5c0  PixelStorm::PixelStormSnapshot::vf01

/* WARNING: Removing unreachable block (ram,0x006ee6aa) */

void PixelStorm::PixelStormSnapshot::vf01(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  Adept::SectorMapSnapshot::vf01();
  if (*(int *)(in_ECX + 0x348) < 0) {
    *(undefined4 *)(in_ECX + 0x348) = 0;
  }
  if (*(int *)(in_ECX + 0x350) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x348);
    iVar2 = *(int *)(in_ECX + 0x344);
    if (uVar1 != *(uint *)(in_ECX + 0x350)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_01279918);
      if (*(int *)(in_ECX + 0x34c) != 0) {
        iVar4 = *(int *)(in_ECX + 0x350);
        if (iVar2 < *(int *)(in_ECX + 0x350)) {
          iVar4 = iVar2;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x34c) + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34c) = iVar3;
      *(uint *)(in_ECX + 0x350) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x344) = 0;
  if (*(int *)(in_ECX + 0x348) <= *(int *)(in_ECX + 0x340)) {
    if (0 < *(int *)(in_ECX + 0x350)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x348) = 0;
    iVar2 = *(int *)(in_ECX + 0x340) * 2 + 2;
    if (*(int *)(in_ECX + 0x348) < iVar2) {
      *(int *)(in_ECX + 0x348) = iVar2;
    }
    if (*(int *)(in_ECX + 0x350) < iVar2) {
      uVar1 = *(uint *)(in_ECX + 0x348);
      iVar3 = *(int *)(in_ECX + 0x344);
      if (uVar1 != *(uint *)(in_ECX + 0x350)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
        }
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_01279918);
        if (*(int *)(in_ECX + 0x34c) != 0) {
          iVar2 = *(int *)(in_ECX + 0x350);
          if (iVar3 < *(int *)(in_ECX + 0x350)) {
            iVar2 = iVar3;
          }
          while (iVar2 != 0) {
            *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34c) + -4 + iVar2 * 4);
            iVar2 = iVar2 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34c) = iVar4;
        *(uint *)(in_ECX + 0x350) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x344) = iVar2;
    if (*(int *)(in_ECX + 0x348) < 0) {
      *(undefined4 *)(in_ECX + 0x348) = 0;
    }
    if (*(int *)(in_ECX + 0x350) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x348);
      iVar2 = *(int *)(in_ECX + 0x344);
      if (uVar1 != *(uint *)(in_ECX + 0x350)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
        }
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_01279918);
        if (*(int *)(in_ECX + 0x34c) != 0) {
          iVar4 = *(int *)(in_ECX + 0x350);
          if (iVar2 < *(int *)(in_ECX + 0x350)) {
            iVar4 = iVar2;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34c) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34c) = iVar3;
        *(uint *)(in_ECX + 0x350) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x344) = 0;
  }
  return;
}



// 006ee8a0  FUN_006ee8a0

int FUN_006ee8a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x344);
  iVar1 = param_1 * param_2 + iVar2;
  if (*(int *)(in_ECX + 0x348) < iVar1) {
    *(int *)(in_ECX + 0x340) = *(int *)(in_ECX + 0x340) + param_1 * param_2;
    return -1;
  }
  iVar4 = iVar1 + -1;
  if (iVar1 + -1 <= *(int *)(in_ECX + 0x340)) {
    iVar4 = *(int *)(in_ECX + 0x340);
  }
  *(int *)(in_ECX + 0x340) = iVar4;
  if (*(int *)(in_ECX + 0x348) < iVar1) {
    *(int *)(in_ECX + 0x348) = iVar1;
  }
  if (*(int *)(in_ECX + 0x350) < iVar1) {
    iVar4 = *(int *)(in_ECX + 0x344);
    uVar3 = *(uint *)(in_ECX + 0x348);
    if (uVar3 != *(uint *)(in_ECX + 0x350)) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_01279918);
      if (*(int *)(in_ECX + 0x34c) != 0) {
        iVar1 = *(int *)(in_ECX + 0x350);
        if (iVar4 < *(int *)(in_ECX + 0x350)) {
          iVar1 = iVar4;
        }
        while (iVar1 != 0) {
          *(undefined4 *)(iVar5 + (iVar1 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x34c) + -4 + iVar1 * 4);
          iVar1 = iVar1 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34c) = iVar5;
      *(uint *)(in_ECX + 0x350) = uVar3;
    }
  }
  *(int *)(in_ECX + 0x344) = iVar1;
  return iVar2;
}



// 006ee9d0  PixelStorm::PixelStormSnapshot::vf00

void PixelStorm::PixelStormSnapshot::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006eea50  w__vswprintf_c_l

void w__vswprintf_c_l(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  size_t in_EDX;
  
  _vswprintf_c_l(param_1,in_EDX,param_2,(_locale_t)0x0,&param_3);
  return;
}



// 006eea90  FUN_006eea90

undefined4 FUN_006eea90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar1 = Ordinal_5231(*(undefined4 *)(in_ECX + 0x68),0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// 006eead0  FUN_006eead0

undefined4 FUN_006eead0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_18 [6];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_18[0] = 0x10008101;
  uVar1 = Ordinal_5233(*(undefined4 *)(in_ECX + 0x68),1,local_18,0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// 006eeb20  FUN_006eeb20

undefined4 FUN_006eeb20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  *(undefined4 *)(in_ECX + 0x334) = 0;
  *(undefined8 *)(in_ECX + 0x2e8) = 0;
  *(undefined8 *)(in_ECX + 0x2f0) = 0;
  *(undefined8 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined1 *)(in_ECX + 0x32b) = 1;
  *(undefined4 *)(in_ECX + 800) = 4;
  uVar1 = Ordinal_5256(*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x330),
                       *(undefined4 *)(in_ECX + 0x5c),0,in_ECX + 0x304);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// 006eec20  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x100,param_2,&param_3);
  return;
}



// 006eec40  FUN_006eec40

bool FUN_006eec40(undefined4 *param_1)

{
  size_t sVar1;
  int in_ECX;
  undefined2 local_8;
  undefined4 local_6;
  
  if (*(char *)(in_ECX + 0x32c) == '\0') {
    sVar1 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    local_8 = (undefined2)sVar1;
    local_6 = *param_1;
    Ordinal_5303(0,"EN_us",1,&local_8,*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x38),
                 0);
    return **(int **)(*(int *)(in_ECX + 0x38) + 2) != 0;
  }
  return false;
}



// 006eecb0  FUN_006eecb0

void FUN_006eecb0(int param_1,wchar_t *param_2,char param_3)

{
  uint uVar1;
  DWORD local_208;
  wchar_t local_204 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_208;
  uVar1 = _vsnwprintf_s(local_204,0x100,0xfc,param_2,&param_3);
  local_208 = 0;
  uVar1 = uVar1 & ((int)uVar1 < 0) - 1;
  local_204[uVar1] = L'\n';
  local_204[uVar1 + 1] = L'\0';
  WriteConsoleW(*(HANDLE *)(param_1 + 0x44),local_204,uVar1 + 2,&local_208,(LPVOID)0x0);
  __security_check_cookie(local_4 ^ (uint)&local_208);
  return;
}



// 006eed50  FUN_006eed50

int FUN_006eed50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// 006eed80  FUN_006eed80

void FUN_006eed80(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006eedd0  FUN_006eedd0

void FUN_006eedd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xcc4) = uRam00000000;
    *(undefined1 *)(in_ECX + 0xc84) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xcc4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0xc84) = 0;
  return;
}



// 006eee10  FUN_006eee10

void FUN_006eee10(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  short *psVar7;
  int in_ECX;
  short *psVar8;
  int iVar9;
  undefined1 *puVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_a4;
  undefined4 *puStack_a0;
  undefined2 uStack_9c;
  undefined4 uStack_9a;
  LPCRITICAL_SECTION local_94;
  short sStack_90;
  undefined2 uStack_8e;
  short asStack_8c [62];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c75b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a4;
  uVar3 = DAT_01106d90 ^ (uint)(asStack_8c + -0x14);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_a4 = lpCriticalSection;
  local_94 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar9 = 0;
  local_4 = 0;
  if (DAT_0193e588 == 7) {
    uVar3 = (**(code **)(DAT_0193e520 + 0x1c))(uVar3);
    *(uint *)(in_ECX + 0x9c) = uVar3;
    if (*(uint *)(in_ECX + 0x2e0) < uVar3) {
      *(uint *)(in_ECX + 0x9c) = *(uint *)(in_ECX + 0x2e0);
    }
    uVar4 = FUN_00641520();
    *(undefined4 *)(in_ECX + 0xa4) = uVar4;
    if (DAT_0127905c != (int *)0x0) {
      iVar5 = (**(code **)(*DAT_0127905c + 0xd0))();
      if (1 < iVar5) {
        iVar5 = FUN_004e70e0(0);
        *(undefined1 *)(in_ECX + 0x118) = *(undefined1 *)(iVar5 + 0x54);
        iVar5 = FUN_004e70e0(1);
        *(undefined1 *)(in_ECX + 0x119) = *(undefined1 *)(iVar5 + 0x54);
      }
    }
    *(undefined4 *)(in_ECX + 0x128) = 0x10008207;
    *(undefined1 *)(in_ECX + 0x130) = 1;
    puVar1 = (undefined4 *)(in_ECX + 0x110);
    *(uint *)(in_ECX + 0x138) =
         (uint)*(ushort *)(in_ECX + 0x118) << 0x10 | (uint)*(byte *)(in_ECX + 0x11a);
    cVar2 = FUN_006eec40(puVar1);
    if (cVar2 != '\0') {
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
    *(undefined4 *)(in_ECX + 0x140) = 0x40008225;
    *(undefined1 *)(in_ECX + 0x148) = 4;
    *(undefined4 *)(in_ECX + 0x154) = *puVar1;
    sVar6 = wcsnlen((wchar_t *)*puVar1,0x7fffffff);
    puVar1 = (undefined4 *)(in_ECX + 0x10c);
    *(size_t *)(in_ECX + 0x150) = sVar6 + 1;
    cVar2 = FUN_006eec40(puVar1);
    if (cVar2 != '\0') {
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
    *(undefined4 *)(in_ECX + 0x158) = 0x40008226;
    *(undefined1 *)(in_ECX + 0x160) = 4;
    *(undefined4 *)(in_ECX + 0x16c) = *puVar1;
    sVar6 = wcsnlen((wchar_t *)*puVar1,0x7fffffff);
    *(size_t *)(in_ECX + 0x168) = sVar6 + 1;
    memset(&sStack_90,0,0x40);
    uStack_8e = *(undefined2 *)(in_ECX + 0x2d8);
    sStack_90 = *(short *)(in_ECX + 0x2dc) + 1;
    psVar7 = asStack_8c;
    if (*(int *)(in_ECX + 0x2d8) != 0) {
      iVar5 = *(int *)(in_ECX + 0x2d8);
      psVar8 = (short *)(in_ECX + 600);
      do {
        *psVar7 = *psVar8 + 1;
        psVar7 = psVar7 + 1;
        psVar8 = psVar8 + 2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    std::bad_alloc::ctor_dtor(&sStack_90);
    *(undefined4 *)(in_ECX + 0x170) = 0x40008227;
    *(undefined1 *)(in_ECX + 0x178) = 4;
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x114);
    sVar6 = wcsnlen(*(wchar_t **)(in_ECX + 0x114),0x7fffffff);
    *(size_t *)(in_ECX + 0x180) = sVar6 + 1;
    puVar10 = (undefined1 *)(in_ECX + 400);
    do {
      iVar5 = iVar9 * 4;
      puStack_a0 = (undefined4 *)(*(int *)(in_ECX + 0x11c) + iVar5);
      if (*(char *)(in_ECX + 0x32c) == '\0') {
        sVar6 = wcsnlen((wchar_t *)*puStack_a0,0x7fffffff);
        uStack_9c = (undefined2)sVar6;
        uStack_9a = *puStack_a0;
        Ordinal_5303(0,"EN_us",1,&uStack_9c,*(undefined4 *)(in_ECX + 0x3c),
                     *(undefined4 *)(in_ECX + 0x38),0);
        if (**(int **)(*(int *)(in_ECX + 0x38) + 2) != 0) {
          std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
        }
      }
      *puVar10 = 4;
      *(int *)(puVar10 + -8) = iVar9 + 0x40008228;
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x11c));
      sVar6 = wcsnlen(*(wchar_t **)(iVar5 + *(int *)(in_ECX + 0x11c)),0x7fffffff);
      *(size_t *)(puVar10 + 8) = sVar6 + 1;
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x18;
    } while (iVar9 < 7);
    *(undefined4 *)(in_ECX + 0x230) = 0x10008208;
    *(undefined1 *)(in_ECX + 0x238) = 1;
    *(uint *)(in_ECX + 0x240) = (uint)*(ushort *)(in_ECX + 0x2e4);
    InterlockedDecrement((LONG *)(local_a4 + 1));
    lpCriticalSection = local_a4;
  }
  else {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a4);
  return;
}



// 006ef190  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpAddend;
  undefined1 auStack_88 [2];
  undefined1 uStack_86;
  char local_85;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  LPCRITICAL_SECTION local_78;
  undefined1 local_71;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  LPCRITICAL_SECTION local_64;
  undefined **local_60;
  undefined1 local_5c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c7a0;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_88;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_88 + -0x10);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_78 = lpCriticalSection;
  local_64 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  lpAddend = (LPCRITICAL_SECTION)(in_ECX + 0x30);
  InterlockedIncrement((LONG *)lpAddend);
  local_4 = 0;
  local_18 = 0;
  local_14 = 0x80000000;
  local_5c = 0;
  local_60 = vftable;
  if (DAT_0193e588 == 7) {
    local_85 = FUN_006414d0(&local_60,&local_71);
    (**(code **)(*DAT_01277b7c + 0x90))(uVar1);
    if (param_2 != '\0') {
      FUN_004ea990();
      FUN_006eecb0();
      FUN_004ea990(*(undefined4 *)(param_1 + 0xa8));
      FUN_006eecb0();
      uVar2 = FUN_004ea990(*(undefined4 *)(param_1 + 0x278));
      FUN_004ea990(*(undefined4 *)(param_1 + 4),uVar2);
      FUN_006eecb0();
      FUN_004ea990(*(undefined4 *)(param_1 + 0xa4));
      FUN_006eecb0();
      FUN_004ea990();
      FUN_006eecb0();
      iVar6 = 0;
      do {
        FUN_006eecb0();
        iVar6 = iVar6 + 4;
      } while (iVar6 < 0x1c);
      FUN_004ea990();
      FUN_006eecb0();
      lpCriticalSection = local_78;
    }
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0xac) + 2);
    uVar1 = 0;
    *(uint *)(param_1 + 0x270) = uVar4;
    if (uVar4 != 0) {
      piVar5 = (int *)(param_1 + 0x1f0);
      iVar6 = *(int *)(param_1 + 0xac);
      do {
        *piVar5 = *(ushort *)(iVar6 + 4) - 1;
        uVar1 = uVar1 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = iVar6 + 2;
      } while (uVar1 < *(uint *)(param_1 + 0x270));
      lpCriticalSection = local_78;
    }
    uStack_7c = 0;
    if (*(int *)(param_1 + 0x270) != 0) {
      piStack_70 = (int *)(param_1 + 0x1f0);
      do {
        iStack_6c = *piStack_70;
        iStack_68 = iStack_6c >> 0x1f;
        FUN_00744dc0(&iStack_6c);
        uVar2 = FUN_004ea990();
        FUN_00467320(uVar2);
        local_4 = CONCAT31(local_4._1_3_,1);
        uVar2 = FUN_004ea990();
        FUN_00467320(uVar2);
        if ((local_85 == '\0') && ((uStack_7c == *(uint *)(param_1 + 0x274) || (param_2 != '\0'))))
        {
          FUN_006eecb0();
        }
        if ((iStack_84 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_84 + -4)), LVar3 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_84 + -4,DAT_011e86d8);
        }
        local_4 = local_4 & 0xffffff00;
        if ((iStack_80 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_80 + -4)), LVar3 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_80 + -4,DAT_011e86d8);
        }
        piStack_70 = piStack_70 + 1;
        uStack_7c = uStack_7c + 1;
      } while (uStack_7c < *(uint *)(param_1 + 0x270));
      lpCriticalSection = local_78;
    }
    if ((local_85 == '\0') && (param_2 != '\0')) {
      FUN_006eecb0();
    }
    lpAddend = lpCriticalSection + 1;
  }
  InterlockedDecrement((LONG *)lpAddend);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_88);
  return;
}



// 006ef500  FUN_006ef500

void FUN_006ef500(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c7d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar1 = 0;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    do {
      Netlib::UserIdentifier::ctor_dtor(*(int *)(in_ECX + 0x50) + iVar1,1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x280;
    } while (iVar2 < *(int *)(in_ECX + 0x54));
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  ExceptionList = local_c;
  return;
}



// 006ef5a0  PCNetwork::RaceIdentifier::ctor_dtor

void PCNetwork::RaceIdentifier::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_d8 [84];
  undefined4 uStack_84;
  undefined ***pppuStack_80;
  undefined4 uStack_64;
  undefined4 uStack_60;
  LPCRITICAL_SECTION local_5c;
  undefined1 *puStack_58;
  undefined **ppuStack_54;
  undefined1 uStack_50;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c808;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  pppuStack_80 = (undefined ***)0x6ef5d7;
  local_5c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  pppuStack_80 = (undefined ***)0x6ef5e1;
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  piVar1 = DAT_01277b7c;
  local_4 = 0;
  iVar3 = (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_0193e588 == 0) {
    cVar2 = FUN_00694b10();
    if (cVar2 != '\0') {
      uStack_10 = *(undefined4 *)(iVar3 + 0x394);
      pppuStack_80 = &ppuStack_54;
      uStack_50 = 0;
      ppuStack_54 = vftable;
      uStack_84 = 0x6ef641;
      FUN_00710190();
      iVar3 = DAT_01279fd8;
      uStack_64 = 4;
      piVar1[0x73] = 1;
      if (3 < *(uint *)(iVar3 + 0x1c)) {
        uStack_60 = 0;
        pppuStack_80 = (undefined ***)0x6ef673;
        Netlib::UserIdentifier::ctor_dtor();
      }
      uStack_64 = *(undefined4 *)(iVar3 + 0x1c);
      puStack_58 = auStack_d8;
      uStack_60 = 2;
      Netlib::Moniker::ctor_dtor(in_ECX + 0xac);
      Netlib::Moniker::ctor_dtor(&uStack_64,piVar1 + 0x73,&uStack_60,0);
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 6;
    }
  }
  pppuStack_80 = (undefined ***)0x6ef6d7;
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  pppuStack_80 = (undefined ***)0x6ef6de;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 006ef700  FUN_006ef700

void FUN_006ef700(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  if (DAT_0193e588 == 7) {
    if (*(int *)(in_ECX + 800) == 9) {
      FUN_00680cd0();
      iVar1 = FUN_0063d950();
      iVar3 = *(int *)(iVar1 + 0x54);
      while (iVar3 != iVar1 + 0x60) {
        iVar2 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar3 = *(int *)(iVar3 + 0x54);
        if (*(int *)(iVar2 + 0x1d4) != -0x80000000) {
          FUN_00680d90(iVar2 + 0xa8);
          FUN_0069ecb0(0);
        }
      }
      for (uVar4 = 0; uVar4 < 0x10; uVar4 = uVar4 + 4) {
        if (*(int *)((int)&DAT_0153cdc0 + uVar4) != 0) {
          iVar3 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar4),0,
                                  &Netlib::LocalUser::RTTI_Type_Descriptor,
                                  &sr::SrLocalUser::RTTI_Type_Descriptor,0);
          *(undefined4 *)(iVar3 + 0xcc4) = 0x80000000;
          *(undefined1 *)(iVar3 + 0xc84) = 0;
          FUN_0072d650(iVar3 + 8,iVar3 + 0xc80);
        }
      }
      *(undefined4 *)(in_ECX + 800) = 6;
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    }
    else if (*(int *)(in_ECX + 800) == 0xc) {
      (**(code **)(DAT_0193e520 + 4))(4);
      return;
    }
  }
  return;
}



// 006ef820  FUN_006ef820

void FUN_006ef820(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_2c;
  int iStack_28;
  LPCRITICAL_SECTION local_24;
  LPCRITICAL_SECTION local_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  piStack_4c = (int *)0x6ef85b;
  local_20 = local_24;
  EnterCriticalSection(local_24);
  piStack_4c = (int *)0x6ef865;
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar6 = 0;
  local_4 = 0;
  (**(code **)(*DAT_01277b7c + 0x90))();
  puStack_1c = *(undefined1 **)(in_ECX + 600 + *(int *)(in_ECX + 0x2dc) * 4);
  iStack_18 = (int)puStack_1c >> 0x1f;
  bVar1 = false;
  do {
    uVar5 = (*(int *)(in_ECX + 0x2dc) + 1U) % *(uint *)(in_ECX + 0x2d8);
    uVar6 = uVar6 + 1;
    *(uint *)(in_ECX + 0x2dc) = uVar5;
    puStack_14 = *(undefined1 **)(in_ECX + 600 + uVar5 * 4);
    iStack_10 = (int)puStack_14 >> 0x1f;
    piStack_4c = (int *)0x6ef8e6;
    iVar2 = FUN_00744dc0();
    uVar5 = *(uint *)(iVar2 + 0x44);
    if (DAT_0193e588 == 7) {
      iVar2 = FUN_0063d950();
      if (*(uint *)(iVar2 + 0xc0) <= uVar5) {
        bVar1 = true;
      }
    }
    if (*(uint *)(in_ECX + 0x2d8) < uVar6) {
      puStack_14 = puStack_1c;
      iStack_10 = iStack_18;
    }
  } while (!bVar1);
  if (DAT_0193e588 == 7) {
    piStack_4c = &iStack_28;
    piStack_50 = (int *)0x6ef94c;
    uVar3 = FUN_007450c0();
    piStack_4c = (int *)puStack_14;
    piStack_50 = &iStack_2c;
    local_4._0_1_ = 1;
    uStack_54 = 0x6ef969;
    uStack_54 = FUN_00746470();
    piStack_4c = (int *)puStack_14;
    puStack_1c = auStack_5c;
    local_4 = CONCAT31(local_4._1_3_,2);
    piStack_50 = (int *)uVar3;
    FUN_00744e10(auStack_5c,puStack_14,iStack_10);
    FUN_0068aff0();
    if (iStack_2c != 0) {
      piStack_4c = (int *)0x6ef9a5;
      LVar4 = InterlockedDecrement((LONG *)(iStack_2c + -4));
      if (LVar4 == 0) {
        piStack_4c = (int *)(iStack_2c + -4);
                    /* WARNING: Subroutine does not return */
        piStack_50 = (int *)0x6ef9bd;
        FUN_00466680();
      }
    }
    local_4 = local_4 & 0xffffff00;
    if (iStack_28 != 0) {
      piStack_4c = (int *)0x6ef9d0;
      LVar4 = InterlockedDecrement((LONG *)(iStack_28 + -4));
      if (LVar4 == 0) {
        piStack_4c = (int *)(iStack_28 + -4);
                    /* WARNING: Subroutine does not return */
        piStack_50 = (int *)0x6ef9e8;
        FUN_00466680();
      }
    }
    uVar6 = (**(code **)(DAT_0193e520 + 0x1c))();
    *(uint *)(in_ECX + 0x9c) = uVar6;
    if (*(uint *)(in_ECX + 0x2e0) < uVar6) {
      *(uint *)(in_ECX + 0x9c) = *(uint *)(in_ECX + 0x2e0);
    }
    *(undefined1 *)(in_ECX + 0x368) = 1;
    *(undefined4 *)(in_ECX + 0x324) = 8;
    *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
    *(undefined4 *)(in_ECX + 800) = 7;
    *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  }
  piStack_4c = (int *)0x6efa4b;
  InterlockedDecrement((LONG *)(local_24 + 1));
  piStack_4c = (int *)0x6efa56;
  LeaveCriticalSection(local_24);
  ExceptionList = local_c;
  return;
}



// 006efa70  FUN_006efa70

void FUN_006efa70(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined1 auStack_1e [10];
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c878;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar7 = 0;
  local_4 = 0;
  if (DAT_0193e588 == 7) {
    FUN_00680cd0(uVar3);
    iVar4 = FUN_0063d950();
    iVar1 = *(int *)(iVar4 + 0x54);
    local_14[0] = 0;
    local_14[1] = 0;
    while (iVar1 != iVar4 + 0x60) {
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      if ((*(int *)(iVar5 + 0x1d4) != -0x80000000) && (*(int *)(iVar5 + 0x18c) != -0x80000000)) {
        uVar7 = uVar7 + 1;
        piVar6 = (int *)FUN_00680d90(iVar5 + 0xa8);
        cVar2 = (**(code **)(*piVar6 + 8))();
        if (cVar2 != '\0') {
          local_14[*(int *)(iVar5 + 0x18c)] = local_14[*(int *)(iVar5 + 0x18c)] + 1;
        }
      }
    }
    *(undefined1 *)(in_ECX + 0x369) = 1;
    if (((uVar7 < 2) && (uVar7 = FUN_00641520(), uVar7 < 2)) ||
       ((local_14[0] != 0 && (local_14[1] != 0)))) {
      FUN_007872f0(1,0xbf800000);
      *(undefined1 *)(in_ECX + 0x368) = 0;
      *(undefined1 *)(in_ECX + 0x36a) = 0;
      *(undefined4 *)(in_ECX + 0x324) = 8;
      *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 2;
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    }
  }
  else {
    *(undefined4 *)(in_ECX + 800) = 5;
    *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  ExceptionList = local_c;
  return;
}



// 006efc20  FUN_006efc20

void FUN_006efc20(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c8ab;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0xc);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  return;
}



// 006efca0  FUN_006efca0

void FUN_006efca0(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4c916;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = *(void **)(in_ECX + 0x1e8);
  local_4 = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x1e0);
  local_4 = 3;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0xb4);
  local_4 = 2;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xac) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xac) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xac) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xa8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa8) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa8) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006efe00  sr::DSManager::vf00

void sr::DSManager::vf00(void)

{
  LPCWSTR lpFileName;
  int *piVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  undefined4 uStack_420;
  int iStack_41c;
  WCHAR aWStack_418 [256];
  undefined1 local_218 [520];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c94b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_420;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    SHGetFolderPathW(0,0x801a,0,0,local_218,DAT_01106d90 ^ (uint)(aWStack_418 + -0xc));
    FUN_00467320(local_218);
    uStack_4 = 0;
    piVar1 = (int *)FUN_005c11f0(&iStack_41c,&uStack_420,L"\\Microsoft\\Shadowrun");
    if (uStack_420 != (LPCWSTR)0x0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_420 + -2));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_420 + -2,DAT_011e86d8);
      }
    }
    uStack_420 = (LPCWSTR)*piVar1;
    if (uStack_420 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(uStack_420 + -2));
    }
    if (iStack_41c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_41c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_41c + -4,DAT_011e86d8);
      }
    }
    CreateDirectoryW(uStack_420,(LPSECURITY_ATTRIBUTES)0x0);
    piVar1 = (int *)FUN_005c11f0(&iStack_41c,&uStack_420,L"\\Players.ini");
    if (uStack_420 != (LPCWSTR)0x0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_420 + -2));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_420 + -2,DAT_011e86d8);
      }
    }
    uStack_420 = (LPCWSTR)*piVar1;
    if (uStack_420 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(uStack_420 + -2));
    }
    if (iStack_41c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_41c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_41c + -4,DAT_011e86d8);
      }
    }
    lpFileName = uStack_420;
    w_vswprintf_s(aWStack_418,&DAT_00f1614c,*(undefined4 *)(in_ECX + 0x14));
    WritePrivateProfileStringW(L"GAMERTAGS",L"Oldest",aWStack_418,lpFileName);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x10)) {
      iStack_41c = 0;
      do {
        w_vswprintf_s(aWStack_418,&DAT_00f1614c,iVar3);
        WritePrivateProfileStringW
                  (L"GAMERTAGS",aWStack_418,(LPCWSTR)(*(int *)(in_ECX + 4) + iStack_41c),lpFileName)
        ;
        WritePrivateProfileStringW
                  (L"USERDATA",aWStack_418,*(LPCWSTR *)(*(int *)(in_ECX + 0xc) + iVar3 * 4),
                   lpFileName);
        iStack_41c = iStack_41c + 0x40;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x10));
    }
    if (uStack_420 != (LPCWSTR)0x0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_420 + -2));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_420 + -2,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_420);
  return;
}



// 006f0060  FUN_006f0060

void FUN_006f0060(void)

{
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 uVar5;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  undefined4 uStack_44c;
  LPCWSTR pWStack_438;
  int iStack_434;
  int iStack_430;
  int iStack_42c;
  LPCWSTR pWStack_428;
  int iStack_424;
  int iStack_420;
  int iStack_41c;
  WCHAR aWStack_418 [246];
  undefined1 auStack_22c [20];
  undefined1 local_218 [512];
  undefined4 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c9a1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&pWStack_438;
  uStack_44c = DAT_01106d90 ^ (uint)(aWStack_418 + -0x18);
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    SHGetFolderPathW(0,0x801a,0,0,local_218);
    FUN_00467320(auStack_22c);
    uStack_18 = 0;
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x16,L"\\Microsoft\\Shadowrun");
    if ((unaff_ESI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
    }
    pWVar1 = (LPCWSTR)*puVar3;
    if (pWVar1 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar1 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    CreateDirectoryW(pWVar1,(LPSECURITY_ATTRIBUTES)0x0);
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x16,L"\\DedicatedServer.ini");
    if ((pWVar1 != (LPCWSTR)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(pWVar1 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWVar1 + -2,DAT_011e86d8);
    }
    pWVar1 = (LPCWSTR)*puVar3;
    if (pWVar1 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar1 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    FUN_00467320(auStack_22c);
    uStack_18 = CONCAT31(uStack_18._1_3_,1);
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x18,L"\\Microsoft\\Shadowrun");
    if ((unaff_EDI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
    }
    pWVar2 = (LPCWSTR)*puVar3;
    if (pWVar2 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar2 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    CreateDirectoryW(pWVar2,(LPSECURITY_ATTRIBUTES)0x0);
    puVar3 = (undefined4 *)FUN_005c11f0(&uStack_44c,aWStack_418 + -0x18,L"\\MapList.ini");
    if ((pWVar2 != (LPCWSTR)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(pWVar2 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWVar2 + -2,DAT_011e86d8);
    }
    pWVar2 = (LPCWSTR)*puVar3;
    if (pWVar2 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWVar2 + -2));
    }
    if ((uStack_44c != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_44c - 4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_44c - 4,DAT_011e86d8);
    }
    iStack_424 = (**(code **)(*DAT_01277b7c + 0x90))();
    if (*(int *)(iStack_424 + 0x94) == 0) {
      iStack_42c = 0;
    }
    else {
      iStack_42c = *(int *)(iStack_424 + 0x98) - *(int *)(iStack_424 + 0x94) >> 2;
    }
    w_vswprintf_s(aWStack_418,&DAT_00f1614c,iStack_42c);
    WritePrivateProfileStringW(L"MAPLIST",L"Count",aWStack_418,pWVar2);
    WritePrivateProfileStringW(L"MAPLIST",L"Count",aWStack_418,pWVar1);
    iVar6 = 0;
    if (0 < iStack_42c) {
      do {
        w_vswprintf_s(aWStack_418,&DAT_00f1614c,iVar6);
        iStack_41c = iVar6 >> 0x1f;
        iStack_420 = iVar6;
        FUN_00744dc0(&iStack_420);
        uVar5 = FUN_004ea990();
        FUN_00467320(uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,2);
        WritePrivateProfileStringW(L"MAPLIST",aWStack_418,pWStack_438,pWVar2);
        uVar5 = FUN_004ea990();
        FUN_00467320(uVar5);
        WritePrivateProfileStringW(L"GAMETYPES",aWStack_418,pWStack_428,pWVar2);
        if ((pWStack_428 != (LPCWSTR)0x0) &&
           (LVar4 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
        }
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        if ((pWStack_438 != (LPCWSTR)0x0) &&
           (LVar4 = InterlockedDecrement((LONG *)(pWStack_438 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(pWStack_438 + -2,DAT_011e86d8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iStack_42c);
    }
    if ((iStack_434 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_434 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_434 + -4,DAT_011e86d8);
    }
    if ((iStack_430 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_430 + -4)), LVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_430 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&pWStack_438);
  return;
}



// 006f04f0  FUN_006f04f0

int FUN_006f04f0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c9d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  if (DAT_01942c0c != '\0') {
    if (*(char *)(in_ECX + 0x329) != '\0') {
      ExceptionList = &local_c;
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      InterlockedIncrement((LONG *)(in_ECX + 0x30));
      *(undefined1 *)(in_ECX + 0x329) = 0;
      puVar1 = (undefined8 *)(in_ECX + 0x2e8);
      *puVar1 = 0;
      *(undefined8 *)(in_ECX + 0x2f0) = 0;
      *(undefined8 *)(in_ECX + 0x2f8) = 0;
      local_4 = 0;
      *(undefined4 *)(in_ECX + 0x300) = 0;
      FUN_006eee10(uVar2);
      if (*(char *)(in_ECX + 0x36a) == '\0') {
        Netlib::UserIdentifier::ctor_dtor(in_ECX + 0x68,*(char *)(in_ECX + 0x328) == '\0');
      }
      uVar5 = *(undefined8 *)(in_ECX + 0x104);
      *(undefined1 *)(in_ECX + 0x36a) = 0;
      *(undefined1 *)(in_ECX + 0x32c) = 1;
      iVar3 = Ordinal_5230(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x6c),
                           *(undefined4 *)(in_ECX + 0xf2),*(undefined4 *)(in_ECX + 0xf6),
                           *(undefined8 *)(in_ECX + 0xfc),uVar5,*(undefined4 *)(in_ECX + 0x9c),
                           *(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),
                           *(undefined4 *)(in_ECX + 0xa8),0xc,in_ECX + 0x128,puVar1);
      pvVar4 = (void *)uVar5;
      *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 0x324) = 10;
      if (iVar3 != 0) {
        Ordinal_1082(puVar1);
      }
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      ExceptionList = pvVar4;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x324) = 10;
    *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  }
  return 0;
}



// 006f06d0  FUN_006f06d0

void FUN_006f06d0(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  ushort *puVar10;
  int in_ECX;
  int *piVar11;
  undefined4 uVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar6 = (int)param_2;
  puVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ca08;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  *(undefined1 *)((int)param_2 + 0x88) = 0;
  *(undefined4 *)((int)param_2 + 0x8a) = param_1[0xc];
  *(undefined4 *)((int)param_2 + 0x8e) = param_1[0xd];
  *(undefined1 *)((int)param_2 + 0x89) = 0;
  *(undefined1 *)((int)param_2 + 0x92) = 0;
  *(undefined8 *)((int)param_2 + 0x94) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)((int)param_2 + 0x9c) = *(undefined8 *)(param_1 + 0x10);
  *(undefined1 *)((int)param_2 + 0x93) = 0;
  *(undefined8 *)((int)param_2 + 0x10) = *(undefined8 *)(param_1 + 3);
  *(undefined8 *)((int)param_2 + 0x18) = *(undefined8 *)(param_1 + 5);
  *(undefined8 *)((int)param_2 + 0x20) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)((int)param_2 + 0x28) = *(undefined8 *)(param_1 + 9);
  *(undefined4 *)((int)param_2 + 0x30) = param_1[0xb];
  *(undefined4 *)((int)param_2 + 4) = param_1[2];
  *(undefined4 *)((int)param_2 + 0x40) = param_1[0x15];
  *(undefined4 *)((int)param_2 + 0x3c) = param_1[0x14];
  *(undefined4 *)((int)param_2 + 0x38) = param_1[0x13];
  *(undefined4 *)((int)param_2 + 0x34) = param_1[0x12];
  *(undefined4 *)((int)param_2 + 8) = *param_1;
  *(undefined4 *)((int)param_2 + 0xc) = param_1[1];
  local_4 = 0;
  if (*(int *)((int)param_2 + 0xb8) == 7) goto LAB_006f0906;
  puVar8 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0,uVar7);
  if (puVar8 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = puVar8 + 1;
    *puVar8 = 7;
    _eh_vector_constructor_iterator_
              (param_2,4,7,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
  }
  if (*(int *)(iVar6 + 0xb4) != 0) {
    param_1 = *(undefined4 **)(iVar6 + 0xb8);
    if ((int)param_1 < 8) {
      if (param_1 != (undefined4 *)0x0) goto LAB_006f0860;
    }
    else {
      param_1 = (undefined4 *)0x7;
LAB_006f0860:
      do {
        iVar3 = *(int *)(iVar6 + 0xb4);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((param_2[(int)param_1] != 0) &&
           (LVar9 = InterlockedDecrement((LONG *)(param_2[(int)param_1] + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_2[(int)param_1] + -4,DAT_011e86d8);
        }
        iVar3 = *(int *)(iVar3 + (int)param_1 * 4);
        param_2[(int)param_1] = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
      } while (param_1 != (undefined4 *)0x0);
    }
    pvVar4 = *(void **)(iVar6 + 0xb4);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
    }
  }
  *(undefined4 **)(iVar6 + 0xb4) = param_2;
  *(undefined4 *)(iVar6 + 0xb8) = 7;
LAB_006f0906:
  *(undefined2 *)(iVar6 + 0x27c) = 0;
  param_2 = (undefined4 *)0x0;
  if (puVar5[0x16] != 0) {
    puVar8 = (undefined4 *)(puVar5[0x17] + 0x14);
    do {
      uVar7 = puVar8[-5];
      if (uVar7 < 0x40008226) {
        if (uVar7 != 0x40008225) {
          if (uVar7 == 0x10008207) {
            *(undefined1 *)(iVar6 + 0xb0) = *(undefined1 *)((int)puVar8 + -2);
            *(undefined1 *)(iVar6 + 0xb1) = *(undefined1 *)((int)puVar8 + -1);
            *(undefined1 *)(iVar6 + 0xb2) = *(undefined1 *)(puVar8 + -1);
          }
          else {
            if (uVar7 != 0x10008208) goto LAB_006f0985;
            *(undefined2 *)(iVar6 + 0x27c) = *(undefined2 *)(puVar8 + -1);
          }
          goto LAB_006f0a06;
        }
LAB_006f09fe:
        uVar12 = *puVar8;
LAB_006f0a01:
        std::bad_alloc::ctor_dtor(uVar12);
      }
      else {
        if (uVar7 == 0x40008226) goto LAB_006f09fe;
        if (uVar7 != 0x40008227) {
LAB_006f0985:
          if ((uVar7 < 0x40008228) || (0x4000822e < uVar7)) goto LAB_006f0a06;
          uVar12 = *puVar8;
          goto LAB_006f0a01;
        }
        std::bad_alloc::ctor_dtor(*puVar8);
        puVar10 = *(ushort **)(iVar6 + 0xac) + 1;
        *(uint *)(iVar6 + 0x274) = **(ushort **)(iVar6 + 0xac) - 1;
        uVar2 = *puVar10;
        uVar7 = 0;
        *(uint *)(iVar6 + 0x270) = (uint)uVar2;
        if (uVar2 != 0) {
          piVar11 = (int *)(iVar6 + 0x1f0);
          do {
            puVar1 = puVar10 + 1;
            puVar10 = puVar10 + 1;
            *piVar11 = *puVar1 - 1;
            uVar7 = uVar7 + 1;
            piVar11 = piVar11 + 1;
          } while (uVar7 < *(uint *)(iVar6 + 0x270));
        }
      }
LAB_006f0a06:
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar8 = puVar8 + 6;
    } while (param_2 < (uint)puVar5[0x16]);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  ExceptionList = local_c;
  return;
}



// 006f0ad0  FUN_006f0ad0

void FUN_006f0ad0(void)

{
  LPCWSTR lpFileName;
  int *piVar1;
  LONG LVar2;
  LPCWSTR pWStack_428;
  LPCWSTR pWStack_424;
  LPCWSTR apWStack_420 [2];
  undefined1 local_418 [520];
  WCHAR aWStack_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ca46;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&pWStack_428;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    SHGetFolderPathW(0,0x801a,0,0,local_418,DAT_01106d90 ^ (uint)(apWStack_420 + -6));
    FUN_00467320(local_418);
    uStack_4 = 0;
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,&pWStack_428,L"\\Microsoft\\Shadowrun");
    if ((pWStack_428 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
    }
    pWStack_428 = (LPCWSTR)*piVar1;
    if (pWStack_428 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWStack_428 + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    CreateDirectoryW(pWStack_428,(LPSECURITY_ATTRIBUTES)0x0);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,&pWStack_428,L"\\DedicatedServer.ini");
    if ((pWStack_428 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
    }
    pWStack_428 = (LPCWSTR)*piVar1;
    if (pWStack_428 != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(pWStack_428 + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    lpFileName = pWStack_428;
    FUN_00467320(local_418);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,apWStack_420,L"\\Microsoft\\Shadowrun");
    if ((apWStack_420[0] != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(apWStack_420[0] + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(apWStack_420[0] + -2,DAT_011e86d8);
    }
    apWStack_420[0] = (LPCWSTR)*piVar1;
    if (apWStack_420[0] != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(apWStack_420[0] + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    CreateDirectoryW(apWStack_420[0],(LPSECURITY_ATTRIBUTES)0x0);
    piVar1 = (int *)FUN_005c11f0(&pWStack_424,apWStack_420,L"\\MapList.ini");
    if ((apWStack_420[0] != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(apWStack_420[0] + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(apWStack_420[0] + -2,DAT_011e86d8);
    }
    apWStack_420[0] = (LPCWSTR)*piVar1;
    if (apWStack_420[0] != (LPCWSTR)0x0) {
      InterlockedIncrement((LONG *)(apWStack_420[0] + -2));
    }
    if ((pWStack_424 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_424 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_424 + -2,DAT_011e86d8);
    }
    WritePrivateProfileStringW(L"Config",L"MaxPlayers",L"16",lpFileName);
    WritePrivateProfileStringW(L"Config",L"Password",L"BOHICA",lpFileName);
    WritePrivateProfileStringW(L"Config",L"Name",L"Shadowrun Dedicated Server",lpFileName);
    WritePrivateProfileStringW(L"Config",L"GoldOnly",L"1",lpFileName);
    w_vswprintf_s(aWStack_210,&DAT_00f1614c,0x1c);
    WritePrivateProfileStringW(L"Config",L"ServerFlags",aWStack_210,lpFileName);
    WritePrivateProfileStringW(L"MOTD",L"Count",L"2",lpFileName);
    WritePrivateProfileStringW(L"MOTD",L"0",L"Welcome to our server.",lpFileName);
    WritePrivateProfileStringW(L"MOTD",L"1",L"Well, not really, because you suck.",lpFileName);
    FUN_006f0060();
    if ((apWStack_420[0] != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(apWStack_420[0] + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(apWStack_420[0] + -2,DAT_011e86d8);
    }
    if ((pWStack_428 != (LPCWSTR)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(pWStack_428 + -2)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(pWStack_428 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&pWStack_428);
  return;
}



// 006f0ea0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(LPCRITICAL_SECTION param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  LONG LVar10;
  DWORD DVar11;
  ushort *puVar12;
  int *piVar13;
  int iVar14;
  undefined *puVar15;
  int in_ECX;
  ushort *puVar16;
  LPCRITICAL_SECTION unaff_EBX;
  code *pcVar17;
  uint *puVar18;
  bool bVar19;
  undefined1 auStack_482 [2];
  undefined *puVar20;
  LPCRITICAL_SECTION lpCriticalSection;
  wchar_t wStack_452;
  int local_440;
  undefined **local_43c;
  int local_438;
  int local_434;
  int local_430;
  LPCRITICAL_SECTION local_42c;
  LPCRITICAL_SECTION local_428;
  undefined **local_424 [3];
  undefined4 local_418;
  LPCRITICAL_SECTION local_414;
  WCHAR local_410 [220];
  WCHAR aWStack_258 [36];
  WCHAR local_210 [220];
  uint uStack_58;
  void *pvStack_54;
  undefined1 uStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4caa1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_440;
  uVar5 = DAT_01106d90 ^ (uint)(local_424 + -0xb);
  ExceptionList = &local_c;
  local_428 = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_42c = param_1;
  local_418 = param_2;
  local_414 = local_428;
  EnterCriticalSection(local_428);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_4 = 0;
  memset(local_410,0,0x200);
  GetPrivateProfileStringW(L"Config",L"Login",L"",local_410,0x40,(LPCWSTR)param_1);
  ctor_dtor();
  GetPrivateProfileStringW(L"Config",L"UseFixedBandwidth",L"0",local_410,0x40,(LPCWSTR)param_1);
  iVar6 = _wtoi(local_410);
  *(int *)(in_ECX + 0x360) = iVar6;
  GetPrivateProfileStringW(L"Config",L"KBPSBandwidthCap",L"384",local_410,0x40,(LPCWSTR)param_1);
  iVar6 = _wtoi(local_410);
  *(int *)(in_ECX + 0x364) = iVar6 << 10;
  GetPrivateProfileStringW(L"Config",L"Password",L"",local_410,0x40,(LPCWSTR)param_1);
  ctor_dtor();
  GetPrivateProfileStringW
            (L"Config",L"Name",L"Shadowrun Dedicated Server",local_410,0x40,(LPCWSTR)param_1);
  ctor_dtor();
  GetPrivateProfileStringW(L"Config",L"ServerFlags",L"28",local_410,0x40,(LPCWSTR)param_1);
  iVar6 = _wtoi(local_410);
  *(char *)(in_ECX + 0x11a) = (char)iVar6;
  GetPrivateProfileStringW(L"Config",L"GoldOnly",L"0",local_410,0x40,(LPCWSTR)param_1);
  uVar7 = _wtoi(local_410);
  *(uint *)(in_ECX + 0x6c) = uVar7;
  if (1 < uVar7) {
    *(undefined4 *)(in_ECX + 0x6c) = 1;
  }
  GetPrivateProfileStringW(L"Config",L"MaxPlayers",L"12",local_410,0x40,(LPCWSTR)param_1);
  uVar7 = _wtoi(local_410);
  *(uint *)(in_ECX + 0x2e0) = uVar7;
  if (0x10 < uVar7) {
    *(undefined4 *)(in_ECX + 0x2e0) = 0x10;
  }
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(in_ECX + 0x2e0);
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  if (*(int *)(in_ECX + 0x120) != 7) {
    puVar8 = (undefined4 *)ctor_dtor();
    if (puVar8 == (undefined4 *)0x0) {
      local_43c = (undefined **)0x0;
    }
    else {
      *puVar8 = 7;
      _eh_vector_constructor_iterator_
                (puVar8 + 1,4,7,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
      local_43c = (undefined **)(puVar8 + 1);
    }
    iVar6 = local_440;
    if (*(int *)(in_ECX + 0x11c) != 0) {
      local_440 = *(int *)(in_ECX + 0x120);
      if (local_440 < 8) goto joined_r0x006f1150;
      local_440 = 7;
      do {
        iVar6 = *(int *)(in_ECX + 0x11c);
        iVar9 = local_440 + -1;
        local_440 = iVar9;
        if ((local_43c[iVar9] != (undefined *)0x0) &&
           (LVar10 = InterlockedDecrement((LONG *)(local_43c[iVar9] + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        puVar20 = *(undefined **)(iVar6 + iVar9 * 4);
        local_43c[iVar9] = puVar20;
        if (puVar20 != (undefined *)0x0) {
          InterlockedIncrement((LONG *)(puVar20 + -4));
        }
joined_r0x006f1150:
      } while (local_440 != 0);
      pvVar3 = *(void **)(in_ECX + 0x11c);
      iVar6 = 0;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
    }
    local_440 = iVar6;
    *(undefined ***)(in_ECX + 0x11c) = local_43c;
    *(undefined4 *)(in_ECX + 0x120) = 7;
  }
  bVar19 = true;
  iVar6 = 0;
  do {
    w_vswprintf_s();
    DVar11 = GetPrivateProfileStringW(L"MOTD",local_210,L"",local_410,0x40,(LPCWSTR)param_1);
    if (DVar11 == 0) {
      ctor_dtor();
    }
    else {
      ctor_dtor();
      bVar19 = false;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 7);
  if (bVar19) {
    puVar12 = *(ushort **)(in_ECX + 0x10c);
    if (puVar12 != (ushort *)0x0) {
      puVar16 = &DAT_00f0d35c;
      do {
        uVar2 = *puVar12;
        bVar19 = uVar2 < *puVar16;
        if (uVar2 != *puVar16) {
LAB_006f12a9:
          iVar6 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
          goto LAB_006f12ae;
        }
        if (uVar2 == 0) break;
        uVar2 = puVar12[1];
        bVar19 = uVar2 < puVar16[1];
        if (uVar2 != puVar16[1]) goto LAB_006f12a9;
        puVar12 = puVar12 + 2;
        puVar16 = puVar16 + 2;
      } while (uVar2 != 0);
      iVar6 = 0;
LAB_006f12ae:
      if (iVar6 == 0) goto LAB_006f12ed;
    }
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
  }
LAB_006f12ed:
  if (*(int *)(in_ECX + 0x24c) != 0) {
    pvVar3 = *(void **)(in_ECX + 0x248);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    *(undefined4 *)(in_ECX + 0x248) = 0;
    *(undefined4 *)(in_ECX + 0x24c) = 0;
  }
  if (*(int *)(in_ECX + 0x254) != 0) {
    pvVar3 = *(void **)(in_ECX + 0x250);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    *(undefined4 *)(in_ECX + 0x250) = 0;
    *(undefined4 *)(in_ECX + 0x254) = 0;
  }
  local_434 = 0;
  pcVar17 = GetPrivateProfileStringW_exref;
  while( true ) {
    w_vswprintf_s();
    iVar6 = (*pcVar17)();
    if (iVar6 == 0) {
      puVar20 = &DAT_00f1bdc8;
      lpCriticalSection = param_1;
      (*pcVar17)();
      _wtoi((wchar_t *)&local_440);
      (*pcVar17)(L"MAPORDER",L"Count",&DAT_00f41fb0,&local_440,0x40);
      uVar5 = _wtoi((wchar_t *)(auStack_482 + 0x2a));
      *(uint *)(in_ECX + 0x2d8) = uVar5;
      if (0x20 < uVar5) {
        *(undefined4 *)(in_ECX + 0x2d8) = 0x20;
      }
      if ((*(int *)(in_ECX + 0x2d8) == 0) && (DAT_01942c0c != '\0')) {
        iVar6 = (**(code **)(*DAT_01277b7c + 0x90))();
        if (iVar6 == 0) {
          *(undefined4 *)(in_ECX + 0x2d8) = 1;
        }
        else {
          if (*(int *)(iVar6 + 0x94) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x98) - *(int *)(iVar6 + 0x94) >> 2;
          }
          *(int *)(in_ECX + 0x2d8) = iVar6;
          w_vswprintf_s(auStack_482 + 0x2a,&DAT_00f1614c,iVar6);
          WritePrivateProfileStringW
                    (L"MAPORDER",L"Count",(LPCWSTR)(auStack_482 + 0x2a),(LPCWSTR)param_1);
          uVar5 = 0;
          if (*(int *)(in_ECX + 0x2d8) != 0) {
            puVar18 = (uint *)(in_ECX + 600);
            do {
              *puVar18 = uVar5;
              w_vswprintf_s(auStack_482 + 0x2a,&DAT_00f1614c,uVar5);
              WritePrivateProfileStringW
                        (L"MAPORDER",(LPCWSTR)(auStack_482 + 0x2a),(LPCWSTR)(auStack_482 + 0x2a),
                         (LPCWSTR)param_1);
              uVar5 = uVar5 + 1;
              puVar18 = puVar18 + 1;
            } while (uVar5 < *(uint *)(in_ECX + 0x2d8));
          }
        }
      }
      puVar8 = (undefined4 *)(in_ECX + 600);
      memset(puVar8,0,0x80);
      if ((*(int *)(in_ECX + 0x2d8) != 0) && (uVar5 = 0, *(int *)(in_ECX + 0x2d8) != 0)) {
        do {
          w_vswprintf_s(aWStack_258,&DAT_00f1614c,uVar5);
          DVar11 = GetPrivateProfileStringW
                             (L"MAPORDER",aWStack_258,L"0",(LPWSTR)(auStack_482 + 0x2a),0x40,
                              (LPCWSTR)param_1);
          if (DVar11 != 0) {
            puVar15 = (undefined *)_wtoi((wchar_t *)(auStack_482 + 0x2a));
            *puVar8 = puVar15;
            if (puVar20 < puVar15) {
              *puVar8 = 0;
            }
          }
          uVar5 = uVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar5 < *(uint *)(in_ECX + 0x2d8));
      }
      InterlockedDecrement((LONG *)(lpCriticalSection + 1));
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = pvStack_54;
      __security_check_cookie(uStack_58 ^ (uint)(auStack_482 + -6));
      return;
    }
    FUN_00467320();
    iVar9 = *(int *)(in_ECX + 0x24c);
    iVar6 = iVar9 + 1;
    uStack_1c = 1;
    if (iVar6 != iVar9) {
      if (iVar6 < 1) {
        pvVar3 = *(void **)(in_ECX + 0x248);
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        *(undefined4 *)(in_ECX + 0x248) = 0;
      }
      else {
        piVar13 = (int *)FUN_004665d0();
        if (piVar13 == (int *)0x0) {
          std::exception::exception((exception *)&local_43c,&PTR_s_bad_allocation_01101018,1);
          local_43c = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_43c,(ThrowInfo *)&DAT_01050758);
        }
        piVar1 = piVar13 + 1;
        *piVar13 = iVar6;
        _eh_vector_constructor_iterator_
                  (piVar1,4,iVar6,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        if (*(int *)(in_ECX + 0x248) != 0) {
          iVar6 = *(int *)(in_ECX + 0x24c);
          if (iVar9 + 1 < iVar6) {
            iVar6 = iVar9 + 1;
          }
          while (iVar6 != 0) {
            iVar4 = *(int *)(in_ECX + 0x248);
            iVar14 = iVar6 + -1;
            iVar6 = iVar14;
            if ((piVar1[iVar14] != 0) &&
               (LVar10 = InterlockedDecrement((LONG *)(piVar1[iVar14] + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680();
            }
            iVar4 = *(int *)(iVar4 + iVar14 * 4);
            piVar1[iVar14] = iVar4;
            if (iVar4 != 0) {
              InterlockedIncrement((LONG *)(iVar4 + -4));
            }
          }
          pvVar3 = *(void **)(in_ECX + 0x248);
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
        }
        *(int **)(in_ECX + 0x248) = piVar1;
      }
      pcVar17 = GetPrivateProfileStringW_exref;
      *(int *)(in_ECX + 0x24c) = iVar9 + 1;
      param_1 = unaff_EBX;
    }
    puVar18 = (uint *)(*(int *)(in_ECX + 0x248) + iVar9 * 4);
    uVar7 = *puVar18;
    if ((uVar7 != 0) && (LVar10 = InterlockedDecrement((LONG *)(uVar7 - 4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    *puVar18 = uVar5;
    if (uVar5 != 0) {
      InterlockedIncrement((LONG *)(uVar5 - 4));
    }
    uStack_1c = 0;
    if ((uVar5 != 0) && (LVar10 = InterlockedDecrement((LONG *)(uVar5 - 4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    (*pcVar17)();
    FUN_00467320();
    local_438 = *(int *)(in_ECX + 0x254);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_438 + 1 != local_438) {
      if (local_438 + 1 < 1) {
        pvVar3 = *(void **)(in_ECX + 0x250);
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        *(undefined4 *)(in_ECX + 0x250) = 0;
      }
      else {
        piVar13 = (int *)FUN_004665d0();
        if (piVar13 == (int *)0x0) {
          std::exception::exception((exception *)local_424,&PTR_s_bad_allocation_01101018,1);
          local_424[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_424,(ThrowInfo *)&DAT_01050758);
        }
        piVar1 = piVar13 + 1;
        *piVar13 = local_438 + 1;
        _eh_vector_constructor_iterator_
                  (piVar1,4,local_438 + 1,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        iVar6 = local_440;
        if (*(int *)(in_ECX + 0x250) != 0) {
          local_440 = *(int *)(in_ECX + 0x254);
          if (local_438 + 1 < local_440) {
            local_440 = local_438 + 1;
          }
          while (local_440 != 0) {
            iVar6 = *(int *)(in_ECX + 0x250);
            iVar9 = local_440 + -1;
            local_440 = iVar9;
            if ((piVar1[iVar9] != 0) &&
               (LVar10 = InterlockedDecrement((LONG *)(piVar1[iVar9] + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680();
            }
            iVar6 = *(int *)(iVar6 + iVar9 * 4);
            piVar1[iVar9] = iVar6;
            if (iVar6 != 0) {
              InterlockedIncrement((LONG *)(iVar6 + -4));
            }
          }
          pvVar3 = *(void **)(in_ECX + 0x250);
          iVar6 = 0;
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
        }
        local_440 = iVar6;
        *(int **)(in_ECX + 0x250) = piVar1;
      }
      pcVar17 = GetPrivateProfileStringW_exref;
      *(int *)(in_ECX + 0x254) = local_438 + 1;
      param_1 = local_42c;
    }
    piVar13 = (int *)(*(int *)(in_ECX + 0x250) + local_438 * 4);
    iVar6 = *piVar13;
    if ((iVar6 != 0) && (LVar10 = InterlockedDecrement((LONG *)(iVar6 + -4)), LVar10 == 0)) break;
    *piVar13 = local_430;
    if (local_430 != 0) {
      InterlockedIncrement((LONG *)(local_430 + -4));
    }
    local_4 = local_4 & 0xffffff00;
    if ((local_430 != 0) && (LVar10 = InterlockedDecrement((LONG *)(local_430 + -4)), LVar10 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_00466680();
    }
    local_434 = local_434 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680();
}



// 006f1a80  FUN_006f1a80

void FUN_006f1a80(LPCWSTR param_1)

{
  int *piVar1;
  undefined4 uVar2;
  DWORD DVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  uint *puVar12;
  undefined4 *puVar13;
  wchar_t *pwVar14;
  LPCWSTR pWVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 local_870;
  void *local_86c;
  LPCWSTR pWStack_868;
  int local_864;
  LPCWSTR local_860;
  void *local_85c;
  wchar_t local_858 [31];
  undefined2 local_81a;
  WCHAR local_818 [256];
  wchar_t local_618 [256];
  undefined1 local_418 [512];
  undefined1 local_218 [520];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cae6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_870;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    if (param_1 == (LPCWSTR)0x0) {
      SHGetFolderPathW(0,0x801a,0,0,local_218,DAT_01106d90 ^ (uint)(local_858 + -0x14));
      FUN_00467320(local_218);
      local_4 = 0;
      uVar2 = FUN_005c11f0(&local_870,&pWStack_868,L"\\Microsoft\\Shadowrun");
      thunk_FUN_00401ff0(uVar2);
      if ((local_870 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_870 + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_870 + -4,DAT_011e86d8);
      }
      CreateDirectoryW(pWStack_868,(LPSECURITY_ATTRIBUTES)0x0);
      uVar2 = FUN_005c11f0(&local_870,&pWStack_868,L"\\Players.ini");
      thunk_FUN_00401ff0(uVar2);
      if ((local_870 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_870 + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_870 + -4,DAT_011e86d8);
      }
      local_860 = pWStack_868;
      local_4 = 0xffffffff;
      if ((pWStack_868 != (LPCWSTR)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(pWStack_868 + -2)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(pWStack_868 + -2,DAT_011e86d8);
      }
    }
    else {
      local_860 = param_1;
    }
    pWVar15 = local_860;
    pcVar11 = GetPrivateProfileStringW_exref;
    DVar3 = GetPrivateProfileStringW(L"GAMERTAGS",L"Oldest",L"0",local_818,0x40,local_860);
    if (DVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
    else {
      iVar4 = _wtoi(local_818);
      *(int *)(in_ECX + 0x14) = iVar4;
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      pvVar5 = *(void **)(in_ECX + 0xc);
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0xc) = 0;
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    local_870 = 0;
    while( true ) {
      w_vswprintf_s(local_818,&DAT_00f1614c,local_870);
      iVar4 = (*pcVar11)(L"GAMERTAGS",local_818,&DAT_00f42114,local_618,0x40,pWVar15);
      if ((iVar4 == 0) ||
         (iVar4 = (*pcVar11)(L"USERDATA",local_818,&DAT_00f42114,local_418,0x40,pWVar15), iVar4 == 0
         )) break;
      memset(local_858,0,0x40);
      wcsncpy_s(local_858,0x20,local_618,0x1f);
      local_85c = *(void **)(in_ECX + 8);
      uVar9 = (int)local_85c + 1;
      local_81a = 0;
      if ((void *)uVar9 != local_85c) {
        if ((int)uVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
        }
        pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar9 * 0x40 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar9 * 0x40),&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          local_86c = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,0x40,uVar9,(_func_void_ptr_void_ptr *)&LAB_00401474);
          local_86c = pvVar5;
        }
        if (*(int *)(in_ECX + 4) != 0) {
          uVar10 = *(uint *)(in_ECX + 8);
          if ((int)uVar9 < (int)*(uint *)(in_ECX + 8)) {
            uVar10 = uVar9;
          }
          if (uVar10 != 0) {
            iVar4 = uVar10 << 6;
            do {
              iVar4 = iVar4 + -0x40;
              uVar10 = uVar10 - 1;
              puVar13 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar4);
              puVar16 = (undefined4 *)(iVar4 + (int)local_86c);
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar16 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar16 = puVar16 + 1;
              }
            } while (uVar10 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
        }
        *(void **)(in_ECX + 4) = local_86c;
        *(uint *)(in_ECX + 8) = uVar9;
      }
      pwVar14 = local_858;
      puVar13 = (undefined4 *)((int)local_85c * 0x40 + *(int *)(in_ECX + 4));
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar13 = *(undefined4 *)pwVar14;
        pwVar14 = pwVar14 + 2;
        puVar13 = puVar13 + 1;
      }
      FUN_00467320(local_418);
      pvVar17 = *(void **)(in_ECX + 0x10);
      pvVar5 = (void *)((int)pvVar17 + 1);
      local_4 = 1;
      local_85c = pvVar17;
      if (pvVar5 != pvVar17) {
        puVar12 = (uint *)0x0;
        if ((int)pvVar5 < 1) {
          pvVar5 = *(void **)(in_ECX + 0xc);
          if (pvVar5 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
LAB_006f1f18:
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar5 + -4,DAT_011e86d8);
          }
        }
        else {
          uVar9 = -(uint)((int)(ZEXT48(pvVar5) * 4 >> 0x20) != 0) | (uint)(ZEXT48(pvVar5) * 4);
          puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
          if (puVar6 != (uint *)0x0) {
            puVar12 = puVar6 + 1;
            *puVar6 = (uint)pvVar5;
            _eh_vector_constructor_iterator_
                      (puVar12,4,(int)pvVar5,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0
                      );
          }
          if (*(int *)(in_ECX + 0xc) != 0) {
            local_86c = pvVar5;
            if ((int)*(void **)(in_ECX + 0x10) <= (int)pvVar5) {
              local_86c = *(void **)(in_ECX + 0x10);
            }
            if (local_86c != (void *)0x0) {
              do {
                iVar4 = *(int *)(in_ECX + 0xc);
                pvVar5 = (void *)((int)local_86c - 1);
                local_86c = pvVar5;
                if ((puVar12[(int)pvVar5] != 0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(puVar12[(int)pvVar5] - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(puVar12[(int)pvVar5] - 4,DAT_011e86d8);
                }
                uVar9 = *(uint *)(iVar4 + (int)pvVar5 * 4);
                puVar12[(int)pvVar5] = uVar9;
                if (uVar9 != 0) {
                  InterlockedIncrement((LONG *)(uVar9 - 4));
                }
              } while (local_86c != (void *)0x0);
              pvVar17 = local_85c;
            }
            pvVar5 = *(void **)(in_ECX + 0xc);
            if (pvVar5 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar5,4,*(int *)((int)pvVar5 + -4),thunk_FUN_004020f0);
              goto LAB_006f1f18;
            }
          }
        }
        *(uint **)(in_ECX + 0xc) = puVar12;
        *(uint *)(in_ECX + 0x10) = (int)pvVar17 + 1;
      }
      piVar1 = (int *)(*(int *)(in_ECX + 0xc) + (int)pvVar17 * 4);
      if ((*piVar1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      *piVar1 = local_864;
      if (local_864 != 0) {
        InterlockedIncrement((LONG *)(local_864 + -4));
      }
      local_4 = 0xffffffff;
      if ((local_864 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_864 + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_864 + -4,DAT_011e86d8);
      }
      local_870 = local_870 + 1;
      pcVar11 = GetPrivateProfileStringW_exref;
      pWVar15 = local_860;
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_870);
  return;
}



// 006f1fe0  FUN_006f1fe0

void FUN_006f1fe0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 006f2010  FUN_006f2010

void FUN_006f2010(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  HANDLE hProcess;
  int in_ECX;
  LONG *lpAddend;
  bool bVar6;
  UINT uExitCode;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  undefined1 local_218 [520];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cb36;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_22c;
  uVar3 = DAT_01106d90 ^ (uint)(local_218 + -0x20);
  ExceptionList = &local_c;
  bVar6 = DAT_01942c0c == '\0';
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  if (bVar6) {
    *(undefined4 *)(in_ECX + 800) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 800) = 1;
  }
  iVar1 = *(int *)(iVar2 + 0x124);
  if (iVar1 == 1) {
    std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar2 + 0x120),*(undefined4 *)(iVar2 + 0x120));
  }
  else {
    if (iVar1 == 2) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar2 + 0x120),*(undefined4 *)(iVar2 + 0x120));
      goto LAB_006f2262;
    }
    if (iVar1 != 3) {
      SHGetFolderPathW(0,0x801a,0,0,local_218,uVar3);
      FUN_00467320(local_218);
      uStack_4 = 0;
      uVar4 = FUN_005c11f0(&iStack_224,&uStack_22c,L"\\Microsoft\\Shadowrun");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_224 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_224 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_224 + -4,DAT_011e86d8);
        }
      }
      iStack_228 = uStack_22c;
      if (uStack_22c != 0) {
        InterlockedIncrement((LONG *)(uStack_22c + -4));
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      uVar4 = FUN_005c11f0(&iStack_21c,&uStack_22c,L"\\DedicatedServer.ini");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_21c != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_21c + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_21c + -4,DAT_011e86d8);
        }
      }
      uVar4 = FUN_005c11f0(&iStack_220,&iStack_228,L"\\Players.ini");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_220 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_220 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_220 + -4,DAT_011e86d8);
        }
      }
      iVar2 = iStack_228;
      std::bad_alloc::ctor_dtor(uStack_22c,iStack_228);
      if (iVar2 != 0) {
        lpAddend = (LONG *)(iVar2 + -4);
        LVar5 = InterlockedDecrement(lpAddend);
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
        }
      }
      uStack_4 = 0xffffffff;
      if (uStack_22c != 0) {
        LVar5 = InterlockedDecrement((LONG *)(uStack_22c + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_22c + -4,DAT_011e86d8);
        }
      }
      goto LAB_006f2262;
    }
    FUN_006f1a80(*(undefined4 *)(iVar2 + 0x120));
  }
  uExitCode = 0;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
LAB_006f2262:
  FUN_006f1a80(0);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_22c);
  return;
}



// 006f22a0  FUN_006f22a0

void FUN_006f22a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined1 auStack_8c [2];
  undefined1 uStack_8a;
  char local_89;
  uint local_88;
  LPCRITICAL_SECTION local_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined8 uStack_66;
  undefined8 uStack_5e;
  undefined8 uStack_56;
  undefined8 uStack_4e;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4cb78;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_84 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar5 = DAT_01279fd8;
  local_c = 0;
  local_88 = 0;
  local_89 = '\0';
  iVar3 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  if (iVar3 == 0) {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    uVar2 = *(uint *)(iVar5 + 0x2d0);
    if (uVar2 < 4) {
      if (*(int *)(iVar5 + 0x24 + uVar2 * 4) == 2) {
LAB_006f2350:
        local_89 = '\x01';
        local_88 = uVar2;
      }
    }
    else {
      piVar6 = (int *)(iVar5 + 0x24);
      for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
        if (*piVar6 == 2) goto LAB_006f2350;
        piVar6 = piVar6 + 1;
      }
    }
    if ((DAT_01942c0c != '\0') &&
       (100.0 < *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x340))) {
      FUN_004ea990();
      FUN_006eecb0();
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 0xc;
    }
    if (local_89 == '\0') {
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      FUN_006f0060();
      FUN_006f2010();
      if ((DAT_01942c0c != '\0') && (*(int *)(in_ECX + 0x360) != 0)) {
        FUN_0067c110(1,*(undefined4 *)(in_ECX + 0x364));
      }
      Ordinal_5238(&uStack_80,&uStack_78);
      *(undefined1 *)(in_ECX + 0xf0) = 0;
      *(uint *)(in_ECX + 0xf2) = local_88;
      *(LPCRITICAL_SECTION *)(in_ECX + 0xf6) = local_84;
      *(undefined1 *)(in_ECX + 0xf1) = 0;
      *(undefined8 *)(in_ECX + 0xfc) = uStack_80;
      *(undefined1 *)(in_ECX + 0xfa) = 0;
      *(undefined8 *)(in_ECX + 0x104) = uStack_78;
      *(undefined1 *)(in_ECX + 0xfb) = 0;
      if (*(char *)(in_ECX + 0xb0) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0xac))();
      }
      uVar1 = FUN_00679e10();
      *(undefined2 *)(in_ECX + 0x2e4) = uVar1;
      *(undefined4 *)(in_ECX + 0x3c) = 0xe;
      uVar4 = FUN_004665d0(0xe,DAT_01942e58);
      *(undefined4 *)(in_ECX + 0x38) = uVar4;
      *(undefined4 *)(in_ECX + 0x330) = 0;
      if (*(int *)(in_ECX + 0x2d8) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = rand();
        uVar2 = uVar2 % *(uint *)(in_ECX + 0x2d8);
      }
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 0x68) = unaff_EBX;
      *(uint *)(in_ECX + 0x2dc) = uVar2;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined1 *)(in_ECX + 0x32a) = 1;
      *(undefined1 *)(in_ECX + 0x329) = 1;
      *(undefined1 *)(in_ECX + 0x32b) = 1;
      *(undefined4 *)(in_ECX + 800) = 2;
      uStack_2b = 0;
      uStack_27 = 0;
      uStack_25 = 0;
      uStack_2c = 0;
      uStack_66 = 0x56726f7461636f4c;
      uStack_70 = 0x4d5307d6;
      uStack_6c = 0x4d530818;
      uStack_68 = 1000;
      uStack_5e = 0x3730333544342e31;
      uStack_56 = 0x2a2e5054522e3644;
      uStack_4e = 0;
      iVar5 = Ordinal_5236(&uStack_70,in_ECX + 0x60);
      if ((iVar5 == 0) && (*(undefined1 *)(in_ECX + 0x34) = 1, DAT_01942c0c != '\0')) {
        *(undefined4 *)(in_ECX + 800) = 5;
        *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
        ShowWindow(DAT_0193da68,0);
      }
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_8c);
  return;
}



// 006f25e0  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = sr::DSManager::vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  in_ECX[0xc] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x2b] = vftable;
  *(undefined1 *)(in_ECX + 0x3c) = 1;
  *(undefined1 *)((int)in_ECX + 0xfa) = 1;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0xce] = 0;
  *(undefined1 *)(in_ECX + 0xda) = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xcc] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)(in_ECX + 0xca) = 0;
  in_ECX[200] = 0;
  *(undefined1 *)(in_ECX + 0xcb) = 0;
  *(undefined1 *)((int)in_ECX + 0x369) = 0;
  *(undefined1 *)((int)in_ECX + 0x36a) = 0;
  *(undefined1 *)((int)in_ECX + 0x36b) = 0;
  *(undefined1 *)(in_ECX + 0xdb) = 0;
  *(undefined8 *)(in_ECX + 0xd0) = 0;
  *(undefined8 *)(in_ECX + 0xd2) = 0;
  *(undefined8 *)(in_ECX + 0xd4) = 0;
  *(undefined8 *)(in_ECX + 0xd6) = 0;
  in_ECX[0xc9] = 8;
  return;
}



// 006f26e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  LONG LVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined8 *puVar9;
  undefined4 *in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int local_18;
  undefined **local_c [3];
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(in_ECX + 6) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(in_ECX + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(in_ECX + 10) = *(undefined8 *)(param_1 + 10);
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  *(undefined1 *)(in_ECX + 0x12) = 0;
  *(undefined8 *)(in_ECX + 0x22) = *(undefined8 *)(param_1 + 0x22);
  *(undefined2 *)(in_ECX + 0x24) = *(undefined2 *)(param_1 + 0x24);
  *(undefined8 *)((int)in_ECX + 0x92) = *(undefined8 *)((int)param_1 + 0x92);
  *(undefined8 *)((int)in_ECX + 0x9a) = *(undefined8 *)((int)param_1 + 0x9a);
  *(undefined2 *)((int)in_ECX + 0xa2) = *(undefined2 *)((int)param_1 + 0xa2);
  if ((in_ECX[0x29] != 0) && (LVar6 = InterlockedDecrement((LONG *)(in_ECX[0x29] + -4)), LVar6 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x29] + -4,DAT_011e86d8);
  }
  iVar10 = param_1[0x29];
  in_ECX[0x29] = iVar10;
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(iVar10 + -4));
  }
  if ((in_ECX[0x2a] != 0) && (LVar6 = InterlockedDecrement((LONG *)(in_ECX[0x2a] + -4)), LVar6 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x2a] + -4,DAT_011e86d8);
  }
  iVar10 = param_1[0x2a];
  in_ECX[0x2a] = iVar10;
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(iVar10 + -4));
  }
  if ((in_ECX[0x2b] != 0) && (LVar6 = InterlockedDecrement((LONG *)(in_ECX[0x2b] + -4)), LVar6 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x2b] + -4,DAT_011e86d8);
  }
  iVar10 = param_1[0x2b];
  in_ECX[0x2b] = iVar10;
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(iVar10 + -4));
  }
  iVar10 = (int)param_1 - (int)in_ECX;
  puVar7 = in_ECX + 0x2c;
  iVar12 = 2;
  do {
    *(undefined1 *)puVar7 = *(undefined1 *)(iVar10 + (int)puVar7);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  *(undefined1 *)((int)in_ECX + 0xb2) = *(undefined1 *)((int)param_1 + 0xb2);
  piVar1 = in_ECX + 0x2d;
  if (piVar1 != param_1 + 0x2d) {
    uVar3 = param_1[0x2e];
    if ((int)uVar3 < 1) {
      pvVar4 = (void *)*piVar1;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar12 = param_1[0x2d];
      if (uVar3 != in_ECX[0x2e]) {
        pvVar4 = (void *)*piVar1;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int *)((int)pvVar4 + -4),DAT_011e86d8);
        }
        in_ECX[0x2e] = uVar3;
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar8 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar11) | uVar11 + 4,&DAT_011e86e0);
        if (puVar8 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
        }
        else {
          *puVar8 = uVar3;
          puVar8 = puVar8 + 1;
          _eh_vector_constructor_iterator_
                    (puVar8,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        *piVar1 = (int)puVar8;
      }
      local_18 = 0;
      if (0 < (int)in_ECX[0x2e]) {
        do {
          iVar2 = local_18 * 4;
          iVar5 = *(int *)(*piVar1 + iVar2);
          piVar13 = (int *)(*piVar1 + iVar2);
          if ((iVar5 != 0) && (LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar13 + -4,DAT_011e86d8);
          }
          iVar2 = *(int *)(iVar2 + iVar12);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -4));
          }
          local_18 = local_18 + 1;
        } while (local_18 < (int)in_ECX[0x2e]);
      }
    }
  }
  puVar9 = (undefined8 *)(in_ECX + 0x30);
  iVar12 = 0xc;
  do {
    *puVar9 = *(undefined8 *)((int)puVar9 + iVar10);
    puVar9[1] = *(undefined8 *)((int)puVar9 + iVar10 + 8);
    puVar9[2] = *(undefined8 *)((int)puVar9 + iVar10 + 0x10);
    puVar9 = puVar9 + 3;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar1 = in_ECX + 0x78;
  if (piVar1 != param_1 + 0x78) {
    uVar3 = param_1[0x79];
    if ((int)uVar3 < 1) {
      pvVar4 = (void *)*piVar1;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar12 = param_1[0x78];
      if (uVar3 != in_ECX[0x79]) {
        pvVar4 = (void *)*piVar1;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int *)((int)pvVar4 + -4),DAT_011e86d8);
        }
        in_ECX[0x79] = uVar3;
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar8 = (uint *)FUN_004665d0(-(uint)(0xfffffffb < uVar11) | uVar11 + 4,DAT_011e86e0);
        if (puVar8 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101018,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        *puVar8 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar8 + 1,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        *piVar1 = (int)(puVar8 + 1);
      }
      local_18 = 0;
      if (0 < (int)in_ECX[0x79]) {
        do {
          iVar2 = local_18 * 4;
          iVar5 = *(int *)(*piVar1 + iVar2);
          piVar13 = (int *)(*piVar1 + iVar2);
          if ((iVar5 != 0) && (LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar13 + -4,DAT_011e86d8);
          }
          iVar2 = *(int *)(iVar2 + iVar12);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -4));
          }
          local_18 = local_18 + 1;
        } while (local_18 < (int)in_ECX[0x79]);
      }
    }
  }
  piVar1 = in_ECX + 0x7a;
  if (piVar1 != param_1 + 0x7a) {
    uVar3 = param_1[0x7b];
    if ((int)uVar3 < 1) {
      pvVar4 = (void *)*piVar1;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar12 = param_1[0x7a];
      if (uVar3 != in_ECX[0x7b]) {
        pvVar4 = (void *)*piVar1;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int *)((int)pvVar4 + -4),DAT_011e86d8);
        }
        in_ECX[0x7b] = uVar3;
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar8 = (uint *)FUN_004665d0(-(uint)(0xfffffffb < uVar11) | uVar11 + 4,DAT_011e86e0);
        if (puVar8 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101018,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        *puVar8 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar8 + 1,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        *piVar1 = (int)(puVar8 + 1);
      }
      local_18 = 0;
      if (0 < (int)in_ECX[0x7b]) {
        do {
          iVar2 = local_18 * 4;
          iVar5 = *(int *)(*piVar1 + iVar2);
          piVar13 = (int *)(*piVar1 + iVar2);
          if ((iVar5 != 0) && (LVar6 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar13 + -4,DAT_011e86d8);
          }
          iVar2 = *(int *)(iVar12 + iVar2);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -4));
          }
          local_18 = local_18 + 1;
        } while (local_18 < (int)in_ECX[0x7b]);
      }
    }
  }
  puVar7 = in_ECX + 0x7c;
  iVar12 = 0x20;
  do {
    *puVar7 = *(undefined4 *)((int)puVar7 + iVar10);
    puVar7 = puVar7 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  in_ECX[0x9c] = param_1[0x9c];
  in_ECX[0x9d] = param_1[0x9d];
  in_ECX[0x9e] = param_1[0x9e];
  *(undefined2 *)(in_ECX + 0x9f) = *(undefined2 *)(param_1 + 0x9f);
  return;
}



// 006f3010  FUN_006f3010

undefined4 FUN_006f3010(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  uint uVar2;
  int in_ECX;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cbb8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_4 = 0;
  if (*(int *)(in_ECX + 0x330) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x330),DAT_01942e58);
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_01942e58);
  }
  if (DAT_01942c0c == '\0') {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_c;
    return 1;
  }
  if (*(char *)(in_ECX + 0x329) != '\0') {
    FUN_006eea90(uVar2);
  }
  local_14 = 0;
  if (*(char *)(in_ECX + 0x34) != '\0') {
    local_14 = Ordinal_5237(*(undefined4 *)(in_ECX + 0x60));
    *(undefined1 *)(in_ECX + 0x34) = 0;
  }
  if (*(int *)(in_ECX + 0x54) != 0) {
    pvVar1 = *(void **)(in_ECX + 0x50);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  FreeConsole();
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return local_14;
}



// 006f3150  FUN_006f3150

undefined4 FUN_006f3150(char param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cbe8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x4cU;
  ExceptionList = &local_c;
  if (param_1 != '\0') {
    *(undefined8 *)(in_ECX + 0x358) = 0xc03e000000000000;
  }
  if (30.0 <= *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x358)) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(in_ECX + 0x30));
    local_4 = 0;
    if ((param_1 != '\0') && (*(int *)(in_ECX + 0x54) != 0)) {
      pvVar1 = *(void **)(in_ECX + 0x50);
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x280,*(int *)((int)pvVar1 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x50) = 0;
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
    if ((*(int *)(in_ECX + 800) != 3) && (*(int *)(in_ECX + 800) != 4)) {
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      local_3c = 0x10008207;
      local_38 = 0x40008225;
      local_34 = 0x40008226;
      local_30 = 0x40008227;
      local_2c = 0x40008228;
      local_28 = 0x40008229;
      local_24 = 0x4000822a;
      local_20 = 0x4000822b;
      local_1c = 0x4000822c;
      local_18 = 0x4000822d;
      local_14 = 0x4000822e;
      local_10 = 0x10008208;
      *(undefined1 *)(in_ECX + 0x32a) = 0;
      *(undefined1 *)(in_ECX + 0x32b) = 0;
      *(undefined4 *)(in_ECX + 800) = 3;
      uVar3 = Ordinal_5234(*(undefined4 *)(in_ECX + 0x68),200,0xc,&local_3c,0,0,0,0,
                           (undefined4 *)(in_ECX + 0x5c),in_ECX + 0x58,uVar2);
      if (*(int *)(in_ECX + 0x330) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(in_ECX + 0x330),DAT_01942e58);
      }
      uVar4 = FUN_004665d0(*(undefined4 *)(in_ECX + 0x5c),DAT_01942e58);
      *(undefined4 *)(in_ECX + 0x330) = uVar4;
      *(undefined8 *)(in_ECX + 0x358) = *(undefined8 *)(in_ECX + 0x348);
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return uVar3;
    }
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return 0;
}



// 006f3490  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int unaff_EBX;
  uint uVar8;
  undefined4 uStack_2dc;
  uint uVar9;
  int iStack_2cc;
  LPCRITICAL_SECTION p_Stack_2c8;
  uint uStack_2c4;
  undefined **ppuStack_2bc;
  LPCRITICAL_SECTION local_2b8;
  LPCRITICAL_SECTION local_2b0 [2];
  int iStack_2a8;
  int iStack_2a4;
  undefined **ppuStack_26c;
  undefined1 uStack_268;
  undefined1 uStack_228;
  undefined1 uStack_21e;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  short sStack_34;
  uint uStack_2c;
  void *pvStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4cc26;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&iStack_2cc;
  uStack_2dc = DAT_01106d90 ^ (uint)(local_2b0 + -10);
  ExceptionList = &local_14;
  local_2b8 = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_2b0[0] = local_2b8;
  EnterCriticalSection(local_2b8);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar4 = in_ECX + 0x304;
  local_c = 0;
  iStack_2cc = Ordinal_1083(iVar4,in_ECX + 0x334,0);
  iVar3 = Ordinal_1082(iVar4);
  (**(code **)(*DAT_01277b7c + 0x90))();
  if (iVar3 == -0x7ff8ffee) {
    *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    *(undefined4 *)(in_ECX + 800) = 2;
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
  }
  else {
    if (unaff_EBX == 0) {
      uVar9 = 0;
      if (*(int *)(in_ECX + 0x334) != 0) {
        iStack_2cc = 0;
        do {
          *(undefined4 *)(in_ECX + 800) = 3;
          *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
          uStack_268 = 0;
          ppuStack_26c = Netlib::KeyPair::vftable;
          uStack_228 = 1;
          uStack_21e = 1;
          uStack_20c = 0;
          uStack_208 = 0;
          uStack_204 = 0;
          uStack_1fc = 0;
          uStack_1f8 = 0;
          uStack_d0 = 0;
          uStack_cc = 0;
          uStack_c8 = 0;
          uStack_c4 = 0;
          local_1c = CONCAT31(local_1c._1_3_,1);
          FUN_006f06d0(*(int *)(in_ECX + 0x330) + iStack_2cc,local_2b0);
          uVar1 = uStack_2dc;
          uStack_2dc = CONCAT13(1,(undefined3)uStack_2dc);
          if (sStack_34 != *(short *)(in_ECX + 0x2e4)) {
            uStack_2dc = uVar1 & 0xffffff;
          }
          iVar4 = 0;
          if (0 < *(int *)(in_ECX + 0x54)) {
            piVar6 = (int *)(*(int *)(in_ECX + 0x50) + 8);
            do {
              if ((*piVar6 == iStack_2a8) && (piVar6[1] == iStack_2a4)) {
                ctor_dtor(local_2b0);
                goto LAB_006f37c9;
              }
              iVar4 = iVar4 + 1;
              piVar6 = piVar6 + 0xa0;
            } while (iVar4 < *(int *)(in_ECX + 0x54));
          }
          if (uStack_2dc._3_1_ != '\0') {
            uVar8 = *(uint *)(in_ECX + 0x54);
            uVar1 = uVar8 + 1;
            uStack_2c4 = uVar8;
            if (uVar1 != uVar8) {
              if ((int)uVar1 < 1) {
                pvVar2 = *(void **)(in_ECX + 0x50);
                if (pvVar2 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar2,0x280,*(int *)((int)pvVar2 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
                  FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
                }
                *(undefined4 *)(in_ECX + 0x50) = 0;
              }
              else {
                uVar7 = -(uint)((int)((ulonglong)uVar1 * 0x280 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 0x280);
                puVar5 = (uint *)FUN_004665d0(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,DAT_011e86e0);
                if (puVar5 == (uint *)0x0) {
                  std::exception::exception
                            ((exception *)&ppuStack_2bc,&PTR_s_bad_allocation_01101018,1);
                  ppuStack_2bc = vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(&ppuStack_2bc,(ThrowInfo *)&DAT_01050758);
                }
                *puVar5 = uVar1;
                _eh_vector_constructor_iterator_
                          (puVar5 + 1,0x280,uVar1,(_func_void_void_ptr *)&LAB_006f0670,FUN_006efca0)
                ;
                if (*(int *)(in_ECX + 0x50) != 0) {
                  uVar8 = *(uint *)(in_ECX + 0x54);
                  if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x54)) {
                    uVar8 = uVar1;
                  }
                  if (uVar8 != 0) {
                    iVar4 = uVar8 * 0x280;
                    do {
                      iVar4 = iVar4 + -0x280;
                      uVar8 = uVar8 - 1;
                      ctor_dtor(*(int *)(in_ECX + 0x50) + iVar4);
                    } while (uVar8 != 0);
                  }
                  pvVar2 = *(void **)(in_ECX + 0x50);
                  if (pvVar2 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar2,0x280,*(int *)((int)pvVar2 + -4),FUN_006efca0);
                    /* WARNING: Subroutine does not return */
                    FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
                  }
                  uVar8 = uStack_2c4;
                }
                *(uint **)(in_ECX + 0x50) = puVar5 + 1;
              }
              *(uint *)(in_ECX + 0x54) = uVar8 + 1;
            }
            ctor_dtor(local_2b0);
          }
LAB_006f37c9:
          local_1c = local_1c & 0xffffff00;
          FUN_006efca0();
          iStack_2cc = iStack_2cc + 0x60;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(in_ECX + 0x334));
      }
    }
    else {
      Ordinal_1082(iVar4);
      if (60.0 < *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x340)) {
        FUN_004ea990();
        FUN_006eecb0();
        *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
        *(undefined4 *)(in_ECX + 800) = 0xc;
      }
    }
    InterlockedDecrement((LONG *)(p_Stack_2c8 + 1));
  }
  LeaveCriticalSection(p_Stack_2c8);
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_2c ^ (uint)&uStack_2dc);
  return;
}



// 006f38c0  FUN_006f38c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f38c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  HANDLE hProcess;
  int in_ECX;
  code *pcVar7;
  UINT uExitCode;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  LPCRITICAL_SECTION local_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cca0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_60 + -0x1c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_4c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  piVar1 = DAT_01277b7c;
  local_4 = 0;
  uStack_54 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  piStack_50 = (int *)(in_ECX + 0x2e8);
  if (*piStack_50 == 0x3e5) goto LAB_006f3bae;
  *(undefined1 *)(in_ECX + 0x328) = 1;
  *(undefined1 *)(in_ECX + 0x329) = 1;
  if (*(char *)(in_ECX + 0x36c) != '\0') {
    FUN_00467320(piVar1[0x4b]);
    iStack_58 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_4._0_1_ = 3;
    uVar3 = FUN_00586510();
    local_4._0_1_ = 4;
    FUN_005a7fd0(uVar3);
    local_4._0_1_ = 3;
    FUN_005865e0();
    if (((char)piVar1[0x4a] == '\0') && (*(char *)((int)piVar1 + 0x129) == '\0')) {
      FUN_00467320(*(undefined4 *)(in_ECX + 0x338));
      local_4._0_1_ = 6;
      FUN_00585fa0(auStack_60);
      local_4 = CONCAT31(local_4._1_3_,3);
      thunk_FUN_004020f0();
LAB_006f39e9:
      pcVar7 = InterlockedDecrement_exref;
    }
    else {
      FUN_00467320(iStack_64);
      local_4._0_1_ = 5;
      FUN_00585fa0(&uStack_6c);
      pcVar7 = InterlockedDecrement_exref;
      local_4 = CONCAT31(local_4._1_3_,3);
      if (uStack_6c == 0) goto LAB_006f39e9;
      LVar6 = InterlockedDecrement((LONG *)(uStack_6c + -4));
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_6c + -4,DAT_011e86d8);
      }
    }
    uVar3 = FUN_004ea990();
    FUN_00467320(uVar3);
    local_4 = CONCAT31(local_4._1_3_,7);
    uVar3 = FUN_00588f90(&iStack_5c,&iStack_68,auStack_48,0);
    thunk_FUN_00401ff0(uVar3);
    if ((iStack_5c != 0) && (iVar4 = (*pcVar7)(iStack_5c + -4), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_5c + -4,DAT_011e86d8);
    }
    if ((iStack_68 != 0) && (iVar4 = (*pcVar7)(iStack_68 + -4), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_68 + -4,DAT_011e86d8);
    }
    iVar4 = iStack_58;
    FUN_006eecb0();
    *(undefined1 *)(in_ECX + 0x36c) = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00446970();
    if (iVar4 != 0) {
      iVar4 = iVar4 + -4;
      iVar5 = (*pcVar7)(iVar4);
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar4,DAT_011e86d8);
      }
    }
    if ((iStack_64 != 0) && (iVar4 = (*pcVar7)(iStack_64 + -4), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_64 + -4,DAT_011e86d8);
    }
  }
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  if (*(char *)(in_ECX + 0x368) == '\0') {
    *(undefined4 *)(in_ECX + 800) = 9;
  }
  else {
    *(undefined4 *)(in_ECX + 800) = 7;
  }
  *(undefined4 *)(in_ECX + 0x324) = 2;
  *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  _DAT_01942c10 = 0;
  if (DAT_01277b7c[0x49] == 2) {
    uExitCode = 0;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
LAB_006f3bae:
  Ordinal_1082(piStack_50);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = pvStack_10;
  return;
}



// 006f3be0  FUN_006f3be0

void FUN_006f3be0(void)

{
  LONG *lpAddend;
  int *piVar1;
  HANDLE pvVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  UINT uExitCode;
  undefined4 uStack_330;
  undefined1 auStack_31c [4];
  undefined4 uStack_318;
  int iStack_314;
  int iStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2f8;
  int aiStack_2f4 [4];
  undefined8 uStack_2e4;
  undefined8 uStack_2dc;
  undefined8 uStack_2d4;
  wchar_t *pwStack_2cc;
  wchar_t *pwStack_2c8;
  undefined *puStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  wchar_t *pwStack_2b4;
  wchar_t *pwStack_2b0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  undefined *puStack_2a4;
  wchar_t *pwStack_2a0;
  wchar_t *pwStack_29c;
  undefined *puStack_298;
  undefined *puStack_294;
  undefined *puStack_290;
  undefined *puStack_28c;
  undefined *puStack_288;
  wchar_t *pwStack_284;
  undefined *puStack_280;
  undefined *puStack_27c;
  undefined *puStack_278;
  wchar_t *pwStack_274;
  wchar_t *pwStack_270;
  undefined *puStack_26c;
  undefined *puStack_268;
  undefined *puStack_264;
  undefined *puStack_260;
  undefined *puStack_25c;
  undefined1 auStack_22c [520];
  uint uStack_24;
  void *pvStack_20;
  undefined1 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cd23;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_31c;
  uStack_330 = (LPCWSTR)(DAT_01106d90 ^ (uint)(auStack_31c + -0x10));
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x40) == '\0') && (DAT_01942c0c != '\0')) {
    FreeConsole();
    AllocConsole();
    SetConsoleTitleA("Shadowrun Dedicated Server");
    SetConsoleCtrlHandler((PHANDLER_ROUTINE)&LAB_006eebc0,1);
    pvVar2 = GetStdHandle(0xfffffff5);
    *(HANDLE *)(in_ECX + 0x44) = pvVar2;
    *(undefined1 *)(in_ECX + 0x40) = 1;
  }
  piVar1 = DAT_01277b7c;
  iStack_314 = (**(code **)(*DAT_01277b7c + 0x90))();
  FUN_00467320(piVar1[0x4b]);
  uStack_4 = 0;
  FUN_00467320(piVar1[0x4c]);
  iStack_300 = 0;
  if (*(char *)((int)piVar1 + 0x12a) != '\0') {
    Ordinal_5257(uStack_318,0,2,0);
    uExitCode = 0;
    pvVar2 = GetCurrentProcess();
    TerminateProcess(pvVar2,uExitCode);
  }
  aiStack_2f4[1] = 0;
  aiStack_2f4[2] = 0;
  aiStack_2f4[3] = 0;
  uStack_4._0_1_ = 3;
  uVar3 = FUN_00586510();
  uStack_4._0_1_ = 4;
  FUN_005a7fd0(uVar3);
  uStack_4._0_1_ = 3;
  FUN_005865e0();
  if (((char)piVar1[0x4a] == '\0') && (*(char *)((int)piVar1 + 0x129) == '\0')) {
    FUN_00467320(*(undefined4 *)(in_ECX + 0x338));
    uStack_4._0_1_ = 6;
    FUN_00585fa0(&iStack_304);
    uStack_4._0_1_ = 3;
    if ((iStack_304 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_304 + -4)), LVar4 == 0))
    goto LAB_006f3dad;
  }
  else {
    FUN_00467320(uStack_318);
    uStack_4._0_1_ = 5;
    FUN_00585fa0(&iStack_308);
    uStack_4._0_1_ = 3;
    if ((iStack_308 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_308 + -4)), LVar4 == 0))
    {
      iStack_304 = iStack_308;
LAB_006f3dad:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_304 + -4,DAT_011e86d8);
    }
  }
  uVar3 = FUN_004ea990();
  FUN_00467320(uVar3);
  uStack_4 = CONCAT31(uStack_4._1_3_,7);
  piVar5 = (int *)FUN_00588f90(&iStack_2f8,&iStack_310,aiStack_2f4,0);
  iStack_300 = *piVar5;
  if (iStack_300 != 0) {
    InterlockedIncrement((LONG *)(iStack_300 + -4));
  }
  if ((iStack_2f8 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_2f8 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_2f8 + -4,DAT_011e86d8);
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  if ((iStack_310 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_310 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iStack_310 + -4,DAT_011e86d8);
  }
  FUN_006eecb0();
  uStack_2e4 = 0;
  uStack_2dc = 0;
  uStack_2d4 = 0;
  pwStack_2cc = (wchar_t *)0x0;
  if ((char)piVar1[0x4a] == '\0') {
    if (*(char *)((int)piVar1 + 0x129) == '\0') {
      uStack_318 = *(undefined4 *)(in_ECX + 0x338);
      uVar3 = 6;
      uStack_30c = 0;
    }
    else {
      uVar3 = 7;
    }
  }
  else {
    uVar3 = 6;
    uStack_30c = 0;
  }
  Ordinal_5259(uStack_318,uStack_30c,uVar3,&uStack_2e4);
  do {
  } while (aiStack_2f4[0] == 0x3e5);
  iVar6 = Ordinal_1082(aiStack_2f4);
  if (iVar6 == 0) {
    if (((char)piVar1[0x4a] != '\0') || (*(char *)((int)piVar1 + 0x129) != '\0')) {
      SHGetFolderPathW(0,0x801a,0,0,auStack_22c);
      FUN_00467320(auStack_22c);
      uStack_18 = 8;
      uVar3 = FUN_005c11f0(&iStack_310,&uStack_330,L"\\Microsoft\\Shadowrun");
      thunk_FUN_00401ff0(uVar3);
      if ((iStack_310 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_310 + -4)), LVar4 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_310 + -4,DAT_011e86d8);
      }
      CreateDirectoryW(uStack_330,(LPSECURITY_ATTRIBUTES)0x0);
      uVar3 = FUN_005c11f0(auStack_31c + -0xc,&uStack_330,L"\\DedicatedServer.ini");
      thunk_FUN_00401ff0(uVar3);
      if ((unaff_ESI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
      }
      WritePrivateProfileStringW(L"Config",L"Login",(LPCWSTR)piVar1[0x4b],uStack_330);
      if ((uStack_330 != (LPCWSTR)0x0) &&
         (LVar4 = InterlockedDecrement((LONG *)(uStack_330 + -2)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_330 + -2,DAT_011e86d8);
      }
    }
  }
  else {
    puStack_2ac = &DAT_00f429d0;
    puStack_288 = &DAT_00f429d0;
    puStack_280 = &DAT_00f42960;
    puStack_25c = &DAT_00f42960;
    pwStack_2b0 = L"Cannot connect to LIVE.  Please verify your connection to the internet.";
    puStack_2a8 = &DAT_00f42770;
    puStack_2a4 = &DAT_00f426c8;
    pwStack_2a0 = L"Impossibile connettersi a LIVE.  Verifica la connessione a Internet.";
    pwStack_29c = L"You must be signed in to a profile to earn achievements.";
    puStack_298 = &DAT_00f425e8;
    puStack_294 = &DAT_00f425a0;
    puStack_290 = &DAT_00f4256c;
    puStack_28c = &DAT_00f4253c;
    pwStack_284 = L"The username and/or password is invalid.";
    puStack_27c = &DAT_00f42470;
    puStack_278 = &DAT_00f42418;
    pwStack_274 = L"Username e/o password non corretti.  ";
    pwStack_270 = L"You must be signed in to a profile to earn achievements.";
    puStack_26c = &DAT_00f423a0;
    puStack_268 = &DAT_00f4236c;
    puStack_264 = &DAT_00f42354;
    puStack_260 = &DAT_00f42330;
    uStack_2dc = 0xf428b000f422fc;
    uStack_2d4 = 0xf4229000f422c4;
    pwStack_2cc = L"Errore sconosciuto su LIVE.";
    pwStack_2c8 = L"You must be signed in to a profile to earn achievements.";
    puStack_2c4 = &DAT_00f4222c;
    puStack_2c0 = &DAT_00f42208;
    puStack_2bc = &DAT_00f421e4;
    puStack_2b8 = &DAT_00f421c8;
    pwStack_2b4 = L"Error desconocido con LIVE.";
    FUN_006eecb0();
    *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
    *(undefined4 *)(in_ECX + 800) = 0xc;
  }
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined4 *)(in_ECX + 800) = 0;
  uStack_18 = 2;
  FUN_00446970();
  if (iStack_314 != 0) {
    lpAddend = (LONG *)(iStack_314 + -4);
    LVar4 = InterlockedDecrement(lpAddend);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  if ((unaff_EBX != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
  }
  if ((unaff_EDI != 0) && (LVar4 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_20;
  __security_check_cookie(uStack_24 ^ (uint)&uStack_330);
  return;
}



// 006f4280  FUN_006f4280

void FUN_006f4280(int param_1,char param_2)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  byte abStack_94 [132];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cd97;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_e4;
  ExceptionList = &local_c;
  iStack_e0 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_d8 + -0x1c));
  *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined4 *)(in_ECX + 0x324) = 8;
  FUN_0063d200(0);
  memset(abStack_94,0,0x82);
  uStack_c8 = *(undefined4 *)(param_1 + 0x48);
  uStack_c4 = *(undefined4 *)(param_1 + 0x4c);
  FUN_00487660(&uStack_c8,8,&uStack_c0);
  w__vswprintf_c_l(abStack_94,L"%08x%08x%08x%08x%08x%08x%08x%08x",uStack_c0,uStack_bc,uStack_b8,
                   uStack_b4,uStack_b0,uStack_ac,uStack_a8,uStack_a4);
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      sVar1 = wcsnlen(*(wchar_t **)(*(int *)(in_ECX + 0xc) + iVar8 * 4),0x7fffffff);
      if (0x40 < (int)sVar1) {
        sVar1 = 0x40;
      }
      pbVar7 = *(byte **)(iVar8 * 4 + *(int *)(in_ECX + 0xc));
      pbVar6 = abStack_94;
      for (uVar2 = sVar1 * 2; 3 < uVar2; uVar2 = uVar2 - 4) {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_006f43c8;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      }
      if (uVar2 == 0) {
LAB_006f4425:
        iVar3 = 0;
      }
      else {
LAB_006f43c8:
        iVar9 = (uint)*pbVar7 - (uint)*pbVar6;
        if (iVar9 == 0) {
          if (uVar2 == 1) goto LAB_006f4425;
          iVar9 = (uint)pbVar7[1] - (uint)pbVar6[1];
          if (iVar9 == 0) {
            if (uVar2 == 2) goto LAB_006f4425;
            iVar9 = (uint)pbVar7[2] - (uint)pbVar6[2];
            if (iVar9 == 0) {
              if ((uVar2 == 3) || (iVar9 = (uint)pbVar7[3] - (uint)pbVar6[3], iVar9 == 0))
              goto LAB_006f4425;
            }
          }
        }
        iVar3 = 1;
        if (iVar9 < 1) {
          iVar3 = -1;
        }
      }
      if (iVar3 == 0) {
        iStack_d4 = 0;
        iStack_d0 = 0;
        uStack_cc = 0;
        iStack_4 = 0;
        uVar4 = FUN_00586510();
        iStack_4._0_1_ = 1;
        FUN_005a7fd0(uVar4);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_005865e0();
        FUN_00467320(iVar8 * 0x40 + *(int *)(in_ECX + 4));
        iStack_4._0_1_ = 2;
        FUN_00585fa0(&uStack_e4);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((uStack_e4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_e4 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_e4 + -4,DAT_011e86d8);
        }
        if (param_2 == '\0') {
          uVar4 = FUN_004ea990();
          FUN_00467320(uVar4);
          iStack_4 = CONCAT31(iStack_4._1_3_,4);
          FUN_00588f90(&iStack_dc,&uStack_e4,auStack_d8,0);
          FUN_006eecb0();
          if ((iStack_dc != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(iStack_dc + -4)), LVar5 == 0)) {
            goto LAB_006f45a9;
          }
        }
        else {
          uVar4 = FUN_004ea990();
          FUN_00467320(uVar4);
          iStack_4 = CONCAT31(iStack_4._1_3_,3);
          FUN_00588f90(&iStack_e0,&uStack_e4,auStack_d8,0);
          FUN_006eecb0();
          if ((iStack_e0 != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(iStack_e0 + -4)), LVar5 == 0)) {
            iStack_dc = iStack_e0;
LAB_006f45a9:
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_dc + -4,DAT_011e86d8);
          }
        }
        if ((uStack_e4 != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_e4 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_e4 + -4,DAT_011e86d8);
        }
        iVar9 = iStack_d0;
        iStack_4 = 0xffffffff;
        iVar8 = iStack_d4;
        if (iStack_d4 != 0) {
          for (; iVar8 != iVar9; iVar8 = iVar8 + 0x2c) {
            FUN_005865e0();
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_d4,DAT_011e86d8);
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x10));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_e4);
  return;
}



// 006f4650  FUN_006f4650

void FUN_006f4650(undefined4 *param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cdf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_48 + -0x14));
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uVar1 = FUN_00586510();
    iStack_4._0_1_ = 1;
    FUN_005a7fd0(uVar1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_005865e0();
    FUN_00467320(*param_1);
    iStack_4._0_1_ = 2;
    FUN_00585fa0(&param_1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
    }
    uVar1 = FUN_004ea990();
    FUN_00467320(uVar1);
    iStack_4 = CONCAT31(iStack_4._1_3_,3);
    FUN_00588f90(&uStack_4c,&param_1,auStack_48,0);
    FUN_006eecb0();
    if (uStack_4c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_4c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_4c + -4,DAT_011e86d8);
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
    }
    iStack_4 = 0xffffffff;
    FUN_00446970();
  }
  ExceptionList = local_c;
  return;
}



// 006f47e0  sr::DSManager::vf01

void sr::DSManager::vf01(void)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 auStack_70 [2];
  undefined1 auStack_6e [2];
  uint uStack_6c;
  double local_68;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ce18;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_70;
  ExceptionList = &local_c;
  local_68 = (double)w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(auStack_70 + -8));
  fVar3 = (float10)FUN_00671bd0(&local_68);
  local_68 = (double)fVar3;
  uVar1 = *(uint *)(in_ECX + 0x4c);
  *(double *)(in_ECX + 0x348) = (double)fVar3;
  *(uint *)(in_ECX + 0x4c) = uVar1 + 1;
  if (9 < uVar1) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    if (*(double *)(in_ECX + 0x340) == 0.0) {
      *(double *)(in_ECX + 0x340) = local_68;
    }
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    switch(*(undefined4 *)(in_ECX + 800)) {
    case 0:
      FUN_006f22a0();
      break;
    case 1:
      FUN_006f3be0();
      break;
    default:
      uStack_18 = 0;
      uStack_14 = 0x80000000;
      uStack_5c = 0;
      ppuStack_60 = Netlib::UserIdentifier::vftable;
      uStack_6c = uStack_6c & 0xffffff00;
      cVar2 = FUN_006414d0(&ppuStack_60,&uStack_6c);
      if (cVar2 != '\0') {
        FUN_006f4280(&ppuStack_60,uStack_6c);
      }
      break;
    case 3:
      FUN_006eeb20();
      break;
    case 4:
      std::bad_alloc::ctor_dtor();
      break;
    case 5:
      PCNetwork::RaceIdentifier::ctor_dtor();
      break;
    case 6:
      FUN_006ef820();
      break;
    case 7:
      FUN_006efa70();
      break;
    case 0xc:
      if (*(char *)(in_ECX + 0x36b) == '\0') {
        *(undefined4 *)(in_ECX + 0x324) = 0xc;
        *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      }
    }
    if (*(char *)(in_ECX + 0x369) != '\0') {
      switch(*(undefined4 *)(in_ECX + 0x324)) {
      default:
        *(undefined1 *)(in_ECX + 0x36c) = 1;
      case 2:
        if (120.0 < *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x350)) {
          *(undefined1 *)(in_ECX + 0x36a) = 1;
          *(undefined4 *)(in_ECX + 0x324) = 8;
          *(double *)(in_ECX + 0x350) = *(double *)(in_ECX + 0x348);
        }
        break;
      case 8:
        FUN_006f04f0();
        break;
      case 10:
        FUN_006f38c0();
        break;
      case 0xc:
        if (*(char *)(in_ECX + 0x36b) == '\0') {
          FUN_006eea90();
          *(undefined1 *)(in_ECX + 0x36b) = 1;
        }
      }
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_70);
  return;
}



// 006f4a50  sr::DSManager::vf02

void sr::DSManager::vf02(int param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  byte local_94 [132];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ce6c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_e0;
  ExceptionList = &local_c;
  memset(local_94,0,0x82);
  local_c8 = *(undefined4 *)(param_1 + 0x48);
  local_c4 = *(undefined4 *)(param_1 + 0x4c);
  FUN_00487660(&local_c8,8,&local_c0);
  w__vswprintf_c_l(local_94,L"%08x%08x%08x%08x%08x%08x%08x%08x",local_c0,local_bc,local_b8,local_b4,
                   local_b0,local_ac,local_a8,local_a4);
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x24c)) {
    do {
      sVar1 = wcsnlen(*(wchar_t **)(*(int *)(in_ECX + 0x248) + iVar8 * 4),0x7fffffff);
      if (0x40 < (int)sVar1) {
        sVar1 = 0x40;
      }
      pbVar7 = *(byte **)(iVar8 * 4 + *(int *)(in_ECX + 0x248));
      pbVar6 = local_94;
      for (uVar2 = sVar1 * 2; 3 < uVar2; uVar2 = uVar2 - 4) {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_006f4b6a;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      }
      if (uVar2 == 0) {
LAB_006f4bc7:
        iVar3 = 0;
      }
      else {
LAB_006f4b6a:
        iVar9 = (uint)*pbVar7 - (uint)*pbVar6;
        if (iVar9 == 0) {
          if (uVar2 == 1) goto LAB_006f4bc7;
          iVar9 = (uint)pbVar7[1] - (uint)pbVar6[1];
          if (iVar9 == 0) {
            if (uVar2 == 2) goto LAB_006f4bc7;
            iVar9 = (uint)pbVar7[2] - (uint)pbVar6[2];
            if (iVar9 == 0) {
              if ((uVar2 == 3) || (iVar9 = (uint)pbVar7[3] - (uint)pbVar6[3], iVar9 == 0))
              goto LAB_006f4bc7;
            }
          }
        }
        iVar3 = 1;
        if (iVar9 < 1) {
          iVar3 = -1;
        }
      }
      if (iVar3 == 0) {
        (**(code **)(*DAT_01277b7c + 0x90))();
        iStack_d4 = 0;
        iStack_d0 = 0;
        uStack_cc = 0;
        iStack_4 = 0;
        uVar4 = FUN_00586510();
        iStack_4._0_1_ = 1;
        FUN_005a7fd0(uVar4);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_005865e0();
        FUN_00467320(*(undefined4 *)(*(int *)(in_ECX + 0x250) + iVar8 * 4));
        iStack_4._0_1_ = 2;
        FUN_00585fa0(&iStack_e0);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((iStack_e0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_e0 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_e0 + -4,DAT_011e86d8);
        }
        uVar4 = FUN_004ea990();
        FUN_00467320(uVar4);
        iStack_4 = CONCAT31(iStack_4._1_3_,3);
        FUN_00588f90(&iStack_dc,&iStack_e0,auStack_d8,0);
        FUN_006eecb0();
        if ((iStack_dc != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_dc + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_dc + -4,DAT_011e86d8);
        }
        if ((iStack_e0 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_e0 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_e0 + -4,DAT_011e86d8);
        }
        iVar9 = iStack_d0;
        iStack_4 = 0xffffffff;
        iVar8 = iStack_d4;
        if (iStack_d4 != 0) {
          for (; iVar8 != iVar9; iVar8 = iVar8 + 0x2c) {
            FUN_005865e0();
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_d4,DAT_011e86d8);
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x24c));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_e0);
  return;
}



// 006f4e00  w_GetSystemMetrics

void w_GetSystemMetrics(void)

{
  GetSystemMetrics(0);
  GetSystemMetrics(1);
  return;
}



// 006f4ea0  FUN_006f4ea0

undefined4 FUN_006f4ea0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (1.5 < (float)iVar1 / (float)iVar2) {
    return 1;
  }
  return 0;
}



// 006f4f60  FUN_006f4f60

float10 FUN_006f4f60(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x24);
}



// 006f4f80  FUN_006f4f80

undefined4 FUN_006f4f80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x28);
}



// 006f5270  FUN_006f5270

undefined4 FUN_006f5270(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  if (iVar1 < 0x500) {
    return 600;
  }
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (1.5 < (float)iVar1 / (float)iVar2) {
    return 0x2d0;
  }
  return 0x3c0;
}



// 006f5300  FUN_006f5300

undefined4 FUN_006f5300(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (ABS((float)iVar1 / (float)iVar2 - 1.6) <= 0.1) {
    return 1;
  }
  return 0;
}



// 006f5380  FUN_006f5380

void FUN_006f5380(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x28) = 2;
  iVar1 = GetSystemMetrics(0);
  *(uint *)(in_ECX + 0x2c) = ((iVar1 < 0x500) - 1 & 0x1e0) + 800;
  uVar2 = FUN_006f5270();
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  *(undefined1 *)(in_ECX + 0x34) = 1;
  *(undefined1 *)(in_ECX + 0x36) = 1;
  *(undefined1 *)(in_ECX + 0x37) = 1;
  *(bool *)(in_ECX + 0x38) = DAT_0110128c == 0;
  bVar4 = DAT_0110128c == 0;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  *(bool *)(in_ECX + 0x39) = bVar4;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  iVar1 = GetSystemMetrics(0);
  iVar3 = GetSystemMetrics(1);
  if (ABS((float)iVar1 / (float)iVar3 - 1.6) <= 0.1) {
    *(undefined1 *)(in_ECX + 0x35) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x35) = 0;
  return;
}



// 006f5480  FUN_006f5480

void FUN_006f5480(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x28) = 2;
    iVar1 = GetSystemMetrics(0);
    *(uint *)(in_ECX + 0x2c) = ((iVar1 < 0x500) - 1 & 0x1e0) + 800;
    uVar2 = FUN_006f5270();
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    *(undefined1 *)(in_ECX + 0x34) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x36) = 1;
    *(undefined1 *)(in_ECX + 0x37) = 1;
    *(bool *)(in_ECX + 0x38) = DAT_0110128c == 0;
    bVar3 = DAT_0110128c == 0;
    *(undefined1 *)(in_ECX + 0x3a) = 1;
    *(bool *)(in_ECX + 0x39) = bVar3;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  *(bool *)(in_ECX + 0x36) = DAT_01279888 < 1;
  *(bool *)(in_ECX + 0x37) = DAT_01279880._4_4_ < 1;
  bVar3 = DAT_0127988c == 0;
  *(bool *)(in_ECX + 0x38) = bVar3;
  if ((DAT_01279890 == '\0') && (bVar3)) {
    *(undefined1 *)(in_ECX + 0x39) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0x39) = 0;
  return;
}



// 006f5550  FUN_006f5550

int FUN_006f5550(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = in_ECX + 4;
  if (param_3 == '\0') {
    iVar4 = in_ECX + 0x14;
  }
  iVar1 = *(int *)(iVar4 + 4);
  uVar8 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar4 + 8) - iVar1 >> 3 == 0)) {
    return 0;
  }
  _param_3 = 0;
  iVar7 = 0x7fffffff;
  uVar2 = FUN_00434700();
  if (uVar2 != 0) {
    piVar5 = *(int **)(iVar4 + 4);
    do {
      uVar3 = piVar5[1] * *piVar5 - param_1 * param_2;
      uVar6 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 ^ uVar6) - uVar6;
      if (iVar4 < iVar7) {
        iVar7 = iVar4;
        _param_3 = uVar8;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar8 < uVar2);
  }
  return iVar1 + _param_3 * 8;
}



// 006f5620  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cea9;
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



// 006f5710  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110106c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 006f57a0  FUN_006f57a0

void FUN_006f57a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 006f5890  FUN_006f5890

void FUN_006f5890(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = (*param_4)(param_2,param_1);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  cVar3 = (*param_4)(param_3,param_2);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = uVar1;
    param_2[1] = uVar2;
  }
  cVar3 = (*param_4)(param_2,param_1);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return;
}



// 006f5910  FUN_006f5910

void FUN_006f5910(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 006f5940  FUN_006f5940

void FUN_006f5940(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 006f5970  FUN_006f5970

void FUN_006f5970(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x24) <= 0.0 && *(float *)(in_ECX + 0x24) != 0.0) {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  }
  if (4.0 < *(float *)(in_ECX + 0x24)) {
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  }
  puVar2 = (undefined4 *)
           FUN_006f5550(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                        *(undefined1 *)(in_ECX + 0x34));
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x2c) = *puVar2;
    *(undefined4 *)(in_ECX + 0x30) = puVar2[1];
  }
  iVar1 = *(int *)(in_ECX + 0x3c);
  if ((((iVar1 != 0) && (iVar1 != 2)) && (iVar1 != 4)) &&
     (((iVar1 != 6 && (iVar1 != 9)) && (iVar1 != 0xc)))) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  return;
}



// 006f5a50  FUN_006f5a50

void FUN_006f5a50(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// 006f5a90  FUN_006f5a90

void FUN_006f5a90(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 006f5ae0  FUN_006f5ae0

void FUN_006f5ae0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 3;
  if (iVar1 < 0x29) {
    FUN_006f5890();
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 8 + param_1;
  FUN_006f5890(param_1,iVar1,iVar2 * 0x10 + param_1,param_4);
  FUN_006f5890(param_2 + iVar2 * -8,param_2,iVar2 * 8 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -8;
  FUN_006f5890(param_3 + iVar2 * -0x10,iVar3,param_3,param_4);
  FUN_006f5890(iVar1,param_2,iVar3,param_4);
  return;
}



// 006f5be0  FUN_006f5be0

void FUN_006f5be0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar3 * 8);
      cVar2 = (*param_6)(puVar1,&param_4);
      if (cVar2 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 8) = *puVar1;
      *(undefined4 *)(param_1 + 4 + param_2 * 8) = puVar1[1];
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  *(undefined4 *)(param_1 + param_2 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_5;
  return;
}



// 006f5c50  FUN_006f5c50

void FUN_006f5c50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *local_10;
  undefined4 *local_c [3];
  
  iVar7 = (int)param_3 - param_1 >> 3;
  iVar11 = (int)param_2 - param_1 >> 3;
  iVar10 = iVar11;
  iVar6 = iVar7;
  while (iVar3 = iVar10, iVar3 != 0) {
    iVar10 = iVar6 % iVar3;
    iVar6 = iVar3;
  }
  if ((iVar6 < iVar7) && (0 < iVar6)) {
    puVar12 = (undefined4 *)(param_1 + iVar6 * 8);
    do {
      uVar1 = *puVar12;
      uVar2 = puVar12[1];
      if (puVar12 + iVar11 * 2 == param_3) {
        puVar8 = &param_1;
      }
      else {
        param_2 = puVar12 + iVar11 * 2;
        puVar8 = &param_2;
      }
      puVar5 = (undefined4 *)*puVar8;
      puVar8 = puVar12;
      while (puVar4 = puVar5, puVar4 != puVar12) {
        *puVar8 = *puVar4;
        puVar8[1] = puVar4[1];
        iVar10 = (int)param_3 - (int)puVar4 >> 3;
        if (iVar11 < iVar10) {
          local_10 = puVar4 + iVar11 * 2;
          ppuVar9 = &local_10;
        }
        else {
          local_c[0] = (undefined4 *)(iVar11 * 8 + iVar10 * -8 + param_1);
          ppuVar9 = local_c;
        }
        puVar8 = puVar4;
        puVar5 = *ppuVar9;
      }
      iVar6 = iVar6 + -1;
      puVar12 = puVar12 + -2;
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
    } while (0 < iVar6);
  }
  return;
}



// 006f5d40  FUN_006f5d40

void FUN_006f5d40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  int local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ced8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00674140(PTR_s_Software_Microsoft_Fasa_Shadowru_01101068,0x80000001,1,0);
  local_4 = 0;
  fVar3 = (float10)FUN_00674300("Gamma",*(undefined4 *)(in_ECX + 0x24));
  *(float *)(in_ECX + 0x24) = (float)fVar3;
  iVar1 = FUN_00674400("FullScreen",*(char *)(in_ECX + 0x34) != '\0');
  *(bool *)(in_ECX + 0x34) = iVar1 == 1;
  uVar2 = FUN_00674400("ResolutionX",*(undefined4 *)(in_ECX + 0x2c));
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  uVar2 = FUN_00674400("ResolutionY",*(undefined4 *)(in_ECX + 0x30));
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  if ((local_24 != 0) && (FUN_00677fc0(0), DAT_01279870._4_1_ != '\0')) {
    *(undefined4 *)(in_ECX + 0x2c) = 800;
    *(undefined4 *)(in_ECX + 0x30) = 600;
  }
  iVar1 = FUN_00674400("models",*(char *)(in_ECX + 0x36) != '\0');
  *(bool *)(in_ECX + 0x36) = iVar1 == 1;
  *(bool *)(in_ECX + 0x40) = local_24 != 0;
  iVar1 = FUN_00674400("textures",*(char *)(in_ECX + 0x37) != '\0');
  *(bool *)(in_ECX + 0x37) = iVar1 == 1;
  *(bool *)(in_ECX + 0x41) = local_24 != 0;
  iVar1 = FUN_00674400("shader",*(char *)(in_ECX + 0x38) != '\0');
  *(bool *)(in_ECX + 0x38) = iVar1 == 1;
  *(bool *)(in_ECX + 0x42) = local_24 != 0;
  iVar1 = FUN_00674400("shadows",*(char *)(in_ECX + 0x39) != '\0');
  *(bool *)(in_ECX + 0x39) = iVar1 == 1;
  *(bool *)(in_ECX + 0x43) = local_24 != 0;
  iVar1 = FUN_00674400("vsync",*(char *)(in_ECX + 0x3a) != '\0');
  *(bool *)(in_ECX + 0x3a) = iVar1 == 1;
  uVar2 = FUN_00674400("antialiasing",*(undefined4 *)(in_ECX + 0x3c));
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  iVar1 = FUN_00674400("MouseKeyboardDefault",0);
  *(bool *)(in_ECX + 0x44) = iVar1 == 1;
  iVar1 = FUN_00674400("InvertDefault",0);
  *(bool *)(in_ECX + 0x45) = iVar1 == 1;
  FUN_006f5970(1);
  local_4 = 0xffffffff;
  FUN_00674500();
  ExceptionList = local_c;
  return;
}



// 006f5f60  FUN_006f5f60

void FUN_006f5f60(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cf08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006f5970(1);
  FUN_00674140(PTR_s_Software_Microsoft_Fasa_Shadowru_01101068,0x80000001,1,0);
  local_4 = 0;
  w_RegSetValueExA("Gamma",*(undefined4 *)(in_ECX + 0x24));
  w_RegSetValueExA("ResolutionX",*(undefined4 *)(in_ECX + 0x2c));
  w_RegSetValueExA("ResolutionY",*(undefined4 *)(in_ECX + 0x30));
  w_RegSetValueExA("FullScreen",*(undefined1 *)(in_ECX + 0x34));
  w_RegSetValueExA("models",*(undefined1 *)(in_ECX + 0x36));
  w_RegSetValueExA("textures",*(undefined1 *)(in_ECX + 0x37));
  w_RegSetValueExA("shader",*(undefined1 *)(in_ECX + 0x38));
  w_RegSetValueExA("shadows",*(undefined1 *)(in_ECX + 0x39));
  w_RegSetValueExA("vsync",*(undefined1 *)(in_ECX + 0x3a));
  w_RegSetValueExA("antialiasing",*(undefined4 *)(in_ECX + 0x3c));
  w_RegSetValueExA("MouseKeyboardDefault",*(undefined1 *)(in_ECX + 0x44));
  w_RegSetValueExA("InvertDefault",*(undefined1 *)(in_ECX + 0x45));
  local_4 = 0xffffffff;
  FUN_00674500();
  ExceptionList = local_c;
  return;
}



// 006f62f0  FUN_006f62f0

void FUN_006f62f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_1c;
  
  puVar7 = param_2 + (((int)param_3 - (int)param_2 >> 3) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 2;
  FUN_006f5ae0(param_2,puVar7,param_3 + -2,param_4);
  puVar1 = puVar7;
  while (local_1c = puVar1, param_2 < local_1c) {
    puVar1 = local_1c + -2;
    cVar4 = (*param_4)(puVar1,local_1c);
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(local_1c,puVar1), cVar4 != '\0')) break;
  }
  do {
    puVar7 = puVar7 + 2;
    puVar1 = puVar7;
    puVar8 = local_1c;
    puVar6 = local_1c;
    if (param_3 <= puVar7) break;
    cVar4 = (*param_4)(puVar7,local_1c);
    if ((cVar4 != '\0') || (cVar4 = (*param_4)(local_1c,puVar7), cVar4 != '\0')) break;
  } while( true );
joined_r0x006f6389:
  if (param_3 <= puVar1) {
LAB_006f63d4:
    puVar9 = puVar8;
    if (param_2 < puVar6) {
      do {
        puVar5 = puVar6 + -2;
        cVar4 = (*param_4)(puVar5,puVar8);
        puVar9 = puVar8;
        if (cVar4 == '\0') {
          cVar4 = (*param_4)(puVar8,puVar5);
          if (cVar4 != '\0') break;
          uVar2 = puVar8[-2];
          uVar3 = puVar8[-1];
          puVar9 = puVar8 + -2;
          *puVar9 = *puVar5;
          puVar8[-1] = puVar6[-1];
          *puVar5 = uVar2;
          puVar6[-1] = uVar3;
        }
        local_1c = local_1c + -2;
        puVar8 = puVar9;
        puVar6 = puVar5;
      } while (param_2 < local_1c);
      puVar6 = local_1c;
    }
    if (puVar6 == param_2) {
      if (puVar1 == param_3) {
        *param_1 = puVar9;
        param_1[1] = puVar7;
        return;
      }
      if (puVar7 != puVar1) {
        uVar2 = *puVar9;
        uVar3 = puVar9[1];
        *puVar9 = *puVar7;
        puVar9[1] = puVar7[1];
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
      }
      uVar2 = *puVar9;
      uVar3 = puVar9[1];
      *puVar9 = *puVar1;
      puVar9[1] = puVar1[1];
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar7 = puVar7 + 2;
      puVar1 = puVar1 + 2;
      puVar8 = puVar9 + 2;
    }
    else {
      local_1c = puVar6 + -2;
      if (puVar1 == param_3) {
        puVar8 = puVar9 + -2;
        if (local_1c != puVar8) {
          uVar2 = *local_1c;
          uVar3 = puVar6[-1];
          *local_1c = *puVar8;
          puVar6[-1] = puVar9[-1];
          *puVar8 = uVar2;
          puVar9[-1] = uVar3;
        }
        uVar2 = *puVar8;
        uVar3 = puVar9[-1];
        *puVar8 = puVar7[-2];
        puVar9[-1] = puVar7[-1];
        puVar7[-2] = uVar2;
        puVar7[-1] = uVar3;
        puVar7 = puVar7 + -2;
        puVar6 = local_1c;
      }
      else {
        uVar2 = puVar1[1];
        uVar3 = *puVar1;
        *puVar1 = *local_1c;
        puVar1[1] = puVar6[-1];
        *local_1c = uVar3;
        puVar6[-1] = uVar2;
        puVar1 = puVar1 + 2;
        puVar8 = puVar9;
        puVar6 = local_1c;
      }
    }
    goto joined_r0x006f6389;
  }
  cVar4 = (*param_4)(puVar8,puVar1);
  if (cVar4 == '\0') {
    cVar4 = (*param_4)(puVar1,puVar8);
    if (cVar4 != '\0') goto LAB_006f63d4;
    uVar2 = puVar7[1];
    uVar3 = *puVar7;
    *puVar7 = *puVar1;
    puVar7[1] = puVar1[1];
    puVar7 = puVar7 + 2;
    *puVar1 = uVar3;
    puVar1[1] = uVar2;
  }
  puVar1 = puVar1 + 2;
  goto joined_r0x006f6389;
}



// 006f6550  FUN_006f6550

void FUN_006f6550(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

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
      iVar4 = param_1 + iVar3 * 8;
      cVar1 = (*param_6)(iVar4,iVar4 + -8);
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
      *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 8) = *(undefined4 *)(param_1 + -8 + param_3 * 8);
    *(undefined4 *)(param_1 + 4 + iVar4 * 8) = *(undefined4 *)(param_1 + -4 + param_3 * 8);
    iVar4 = param_3 + -1;
  }
  FUN_006f5be0(param_1,iVar4,param_2,param_4,param_5,param_6);
  return;
}



// 006f6660  FUN_006f6660

void FUN_006f6660(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006f6690  FUN_006f6690

int FUN_006f6690(int param_1,int param_2,undefined4 param_3)

{
  FUN_006f5a90(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 006f6730  FUN_006f6730

void FUN_006f6730(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  iVar4 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 8;
    do {
      puVar1 = (undefined4 *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_006f6550(param_1,iVar4,iVar3,*puVar2,*puVar1,param_3);
    } while (0 < iVar4);
  }
  return;
}



// 006f67f0  FUN_006f67f0

void FUN_006f67f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006f6890  FUN_006f6890

void FUN_006f6890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006f5940(param_1,param_2,param_3);
  return;
}



// 006f68f0  FUN_006f68f0

void FUN_006f68f0(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    while (iVar2 = iVar1, iVar1 = iVar2 + 8, iVar1 != param_2) {
      cVar4 = (*param_3)(iVar1,param_1);
      if (cVar4 == '\0') {
        cVar4 = (*param_3)(iVar1,iVar2);
        iVar3 = iVar2;
        if (cVar4 != '\0') {
          do {
            iVar5 = iVar3;
            cVar4 = (*param_3)(iVar1,iVar5 + -8);
            iVar3 = iVar5 + -8;
          } while (cVar4 != '\0');
          if ((iVar5 != iVar1) && (iVar1 != iVar2 + 0x10)) {
            FUN_006f5c50(iVar5,iVar1,iVar2 + 0x10,0,0);
          }
        }
      }
      else if ((param_1 != iVar1) && (iVar1 != iVar2 + 0x10)) {
        FUN_006f5c50(param_1,iVar1,iVar2 + 0x10,0,0);
      }
    }
  }
  return;
}



// 006f69e0  FUN_006f69e0

void FUN_006f69e0(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4cf46;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  local_4 = 1;
  DAT_01942c14 = in_ECX;
  *in_ECX = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  FUN_006f5380(uVar1);
  FUN_006f5d40();
  ExceptionList = local_c;
  return;
}



// 006f6ab0  FUN_006f6ab0

void FUN_006f6ab0(uint param_1)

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
  puStack_c = &LAB_00e4cf70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_006f5910(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 006f6b79  Catch_All@006f6b79

void Catch_All_006f6b79(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 006f6bd0  FUN_006f6bd0

void FUN_006f6bd0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e4cf90;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_006f5940(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = FUN_006f6690(uVar2,param_2,&local_20);
      FUN_006f5940(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      FUN_006f6890(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      FUN_006f6690(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      FUN_006f57a0(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_006f6890(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    FUN_006f5a50(param_1,iVar4,iVar5);
    FUN_006f57a0(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 006f6d4e  Catch_All@006f6d4e

void Catch_All_006f6d4e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 006f6d5d  Catch_All@006f6d5d

void Catch_All_006f6d5d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006f6e30  FUN_006f6e30

void FUN_006f6e30(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 3; param_2 = param_2 + -8) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -8);
    *(undefined4 *)((int)param_1 + param_2 + -8) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = param_1[1];
    FUN_006f6550(param_1,0,param_2 + -8 >> 3,uVar2,uVar1,param_3);
  }
  return;
}



// 006f6e90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cfbb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = FUN_004665d0(0x48,DAT_011e86d8);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110106c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_006f69e0(uVar1);
  ExceptionList = local_c;
  return;
}



// 006f6f70  FUN_006f6f70

void FUN_006f6f70(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  FUN_006f6bd0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 006f6fd0  FUN_006f6fd0

void FUN_006f6fd0(void)

{
  int iVar1;
  
  FUN_006f5f60();
  iVar1 = DAT_01942c14;
  if (DAT_01942c14 == 0) {
    return;
  }
  DAT_01942c14 = 0;
  if (*(int *)(iVar1 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar1 + 0x18),DAT_011e86d8);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar1 + 8),DAT_011e86d8);
}



// 006f7040  FUN_006f7040

void FUN_006f7040(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_006f6bd0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_006f5a90(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 006f70b0  FUN_006f70b0

void FUN_006f70b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 3;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (8 < (int)(param_2 - param_1 & 0xfffffff8U)) {
            FUN_006f6730(param_1,param_2,param_4,0,0);
          }
          FUN_006f6e30(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_006f62f0(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff8U) < (int)(param_2 - local_4 & 0xfffffff8U)) {
        FUN_006f70b0(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_006f70b0(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 3;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_006f68f0(param_1,param_2,param_4);
  }
  return;
}



// 006f71c0  FUN_006f71c0

/* WARNING: Removing unreachable block (ram,0x006f7384) */
/* WARNING: Removing unreachable block (ram,0x006f729b) */
/* WARNING: Removing unreachable block (ram,0x006f72a0) */
/* WARNING: Removing unreachable block (ram,0x006f72b4) */

void FUN_006f71c0(void)

{
  bool bVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  undefined1 *in_ECX;
  undefined1 *puVar5;
  undefined4 uStack_10c;
  BYTE *pBStack_108;
  _union_658 _Stack_104;
  uint uVar6;
  uint uVar7;
  undefined1 *puStack_f4;
  undefined4 uStack_f0;
  BYTE *pBStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  DEVMODEA DStack_d8;
  uint uStack_34;
  void *pvStack_2c;
  uint local_1c;
  undefined4 uStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e4cfeb;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&puStack_f4;
  _Stack_104.dmDisplayFlags = DAT_01106d90 ^ (uint)&(&DStack_d8)[-1].field17_0x74;
  ExceptionList = &local_14;
  pBStack_108 = DStack_d8.dmDeviceName + 4;
  uStack_10c = 0;
  (**(code **)(*DAT_01279744 + 0x20))(DAT_01279744);
  uStack_e4._0_1_ = DStack_d8.dmDeviceName[4];
  uStack_e4._1_1_ = DStack_d8.dmDeviceName[5];
  uStack_e4._2_1_ = DStack_d8.dmDeviceName[6];
  uStack_e4._3_1_ = DStack_d8.dmDeviceName[7];
  DStack_d8.dmDeviceName[8] = '\0';
  DStack_d8.dmDeviceName[9] = '\0';
  DStack_d8.dmDeviceName[10] = '\0';
  DStack_d8.dmDeviceName[0xb] = '\0';
  uStack_18 = 0;
  uVar2 = (**(code **)(*DAT_01279744 + 0x18))(DAT_01279744,0,DStack_d8.dmDeviceName._4_4_);
  memset(&DStack_d8,0,0x9c);
  DStack_d8.dmSize = 0x9c;
  BVar3 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_d8);
  uVar7 = 0x55;
  if ((BVar3 != 0) && (DStack_d8.dmDisplayFrequency < 0x55)) {
    uVar7 = DStack_d8.dmDisplayFrequency;
  }
  if (*(int *)(in_ECX + 8) != *(int *)(in_ECX + 0xc)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 8);
  }
  FUN_006f6ab0(uVar2);
  uVar6 = 0;
  puVar5 = in_ECX;
  if (uVar2 != 0) {
    do {
      (**(code **)(*DAT_01279744 + 0x1c))(DAT_01279744,0,uStack_f0,uVar6,&pBStack_ec);
      if ((599 < uStack_e8) && (uStack_e4 <= uVar7)) {
        piVar4 = *(int **)(in_ECX + 8);
        bVar1 = false;
        if (piVar4 != *(int **)(in_ECX + 0xc)) {
          do {
            if (bVar1) goto LAB_006f733f;
            if (((undefined1 *)*piVar4 == pBStack_ec) && (piVar4[1] == uStack_e8)) {
              bVar1 = true;
            }
            piVar4 = piVar4 + 2;
          } while (piVar4 != *(int **)(in_ECX + 0xc));
          if (bVar1) goto LAB_006f733f;
        }
        pBStack_108 = pBStack_ec;
        _Stack_104.dmDisplayFlags = uStack_e8;
        FUN_006f7040(&pBStack_108);
      }
LAB_006f733f:
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
    puVar5 = puStack_f4;
  }
  FUN_006f70b0(*(int *)(in_ECX + 8),*(int *)(in_ECX + 0xc),
               *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 3,&LAB_006f4f90);
  if (*(int *)(puVar5 + 0x18) != *(int *)(puVar5 + 0x1c)) {
    *(int *)(puVar5 + 0x1c) = *(int *)(puVar5 + 0x18);
  }
  pBStack_108 = (BYTE *)0x320;
  _Stack_104.dmDisplayFlags = 600;
  FUN_006f7040(&pBStack_108);
  pBStack_108 = (BYTE *)0x400;
  _Stack_104.dmDisplayFlags = 0x300;
  FUN_006f7040(&pBStack_108);
  pBStack_108 = (BYTE *)0x480;
  _Stack_104.dmDisplayFlags = 0x2d0;
  FUN_006f7040(&pBStack_108);
  pBStack_108 = (BYTE *)0x500;
  _Stack_104.dmDisplayFlags = 0x2d0;
  FUN_006f7040(&pBStack_108);
  pBStack_108 = (BYTE *)0x640;
  _Stack_104.dmDisplayFlags = 900;
  FUN_006f7040(&pBStack_108);
  pBStack_108 = (BYTE *)0x780;
  _Stack_104.dmDisplayFlags = 0x438;
  FUN_006f7040(&pBStack_108);
  FUN_006f70b0(*(int *)(puVar5 + 0x18),*(int *)(puVar5 + 0x1c),
               *(int *)(puVar5 + 0x1c) - *(int *)(puVar5 + 0x18) >> 3,&LAB_006f4f90);
  *puVar5 = 1;
  ExceptionList = pvStack_2c;
  __security_check_cookie(uStack_34 ^ (uint)&uStack_10c);
  return;
}



// 006f7490  FUN_006f7490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f7490(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  *(undefined4 *)(in_ECX + 0x30) = param_2;
  *(undefined1 *)(in_ECX + 0x34) = param_3;
  FUN_006f71c0();
  FUN_006f5970(0);
  if (*(char *)(in_ECX + 0x40) != '\0') {
    *(bool *)(in_ECX + 0x36) = DAT_01279888 < 1;
  }
  if (*(char *)(in_ECX + 0x41) != '\0') {
    *(bool *)(in_ECX + 0x37) = DAT_01279880._4_4_ < 1;
  }
  if (*(char *)(in_ECX + 0x42) != '\0') {
    *(bool *)(in_ECX + 0x38) = DAT_0127988c == 0;
  }
  if ((*(char *)(in_ECX + 0x43) != '\0') || (*(char *)(in_ECX + 0x42) != '\0')) {
    if ((DAT_01279890 == '\0') && (*(char *)(in_ECX + 0x38) != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(in_ECX + 0x39) = uVar4;
  }
  *(undefined1 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  *(undefined1 *)(in_ECX + 0x42) = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  _DAT_01279864 = (uint)(*(char *)(in_ECX + 0x36) == '\0');
  DAT_01279860 = (uint)(*(char *)(in_ECX + 0x37) == '\0');
  _DAT_01279868 = (uint)(*(char *)(in_ECX + 0x38) == '\0');
  if ((*(char *)(in_ECX + 0x39) == '\0') || (*(char *)(in_ECX + 0x38) == '\0')) {
    DAT_0127986c = 1;
    bVar1 = 1;
  }
  else {
    DAT_0127986c = 0;
    bVar1 = 0;
  }
  DAT_0110128c = _DAT_01279868;
  DAT_01101278 = (-(uint)bVar1 & 0xfffffff8) + 8;
  fVar2 = (float)*(int *)(in_ECX + 0x2c);
  if (*(int *)(in_ECX + 0x2c) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)(in_ECX + 0x30);
  if (*(int *)(in_ECX + 0x30) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_0193da74 = *(undefined4 *)(in_ECX + 0x3c);
  if (1.5 < fVar2 / fVar3) {
    DAT_010fcebf = 1;
    if ((0.1 < ABS(fVar2 / fVar3 - 1.7777778)) ||
       (DAT_0193da71 = 1, *(char *)(in_ECX + 0x35) == '\0')) {
      DAT_0193da71 = 0;
    }
    return;
  }
  DAT_010fcebf = 0;
  DAT_0193da71 = 0;
  return;
}



// 006f7670  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 006f7680  FUN_006f7680

void FUN_006f7680(void)

{
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection);
    local_4 = 0;
    FUN_004838b0(*(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return;
}



// 006f7780  FUN_006f7780

void FUN_006f7780(void)

{
  FUN_00480d20();
  return;
}



// 006f78d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d059;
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



// 006f7940  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d089;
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



// 006f7cc0  FUN_006f7cc0

void FUN_006f7cc0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  fVar1 = param_2[2];
  *param_1 = *param_2;
  fVar3 = param_2[3];
  fVar2 = param_2[1];
  param_1[2] = fVar1;
  param_1[1] = fVar2;
  param_1[3] = fVar3;
  fVar1 = fVar1 / fVar3;
  if (0.01 < ABS(param_3 - fVar1)) {
    if (fVar1 < param_3) {
      dVar6 = (double)(param_2[2] / param_3 + 0.5);
      uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
      dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
      dVar5 = (dVar6 + dVar5) - dVar5;
      fVar1 = param_2[3];
      fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                        ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                      0x3ff0000000000000));
      param_1[3] = fVar3;
      param_1[1] = (fVar1 - fVar3) * 0.5;
      return;
    }
    dVar6 = (double)(param_2[3] * param_3 + 0.5);
    uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
    dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
    dVar5 = (dVar6 + dVar5) - dVar5;
    fVar1 = param_2[2];
    fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                      ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                    0x3ff0000000000000));
    param_1[2] = fVar3;
    *param_1 = (fVar1 - fVar3) * 0.5;
  }
  return;
}



// 006f7f50  FUN_006f7f50

void FUN_006f7f50(float *param_1,float *param_2)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = param_2[1];
  *param_1 = *(float *)(in_ECX + 0x18) * 0.5 * (*param_2 + 1.0) + 0.5;
  param_1[1] = 0.5 - ((fVar1 + 1.0) * *(float *)(in_ECX + 0x1c) * 0.5 - *(float *)(in_ECX + 0x1c));
  return;
}



// 006f7fd0  FUN_006f7fd0

undefined4 FUN_006f7fd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006f8020  FUN_006f8020

undefined4 FUN_006f8020(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006f8080  FUN_006f8080

void FUN_006f8080(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 006f80b0  FUN_006f80b0

void FUN_006f80b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006f8380  FUN_006f8380

void FUN_006f8380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 006f83a0  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101070,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 006f8440  FUN_006f8440

void FUN_006f8440(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 006f8460  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101070,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 006f85e0  FUN_006f85e0

void FUN_006f85e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 006f8610  FUN_006f8610

void FUN_006f8610(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar1 = *(uint *)(in_ECX + param_1 * 4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + param_1 * 4)) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x460) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x460)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x54))();
  iVar4 = *(int *)(in_ECX + 0x14);
  fStack_1c = *(float *)(in_ECX + 0x1c);
  if (iVar4 == 1) {
    fVar5 = 0.0;
    fStack_20 = *(float *)(in_ECX + 0x18);
    fStack_1c = fStack_1c * 0.5;
    fVar6 = 0.0;
    if (iVar2 != 0) {
      fVar5 = 1.0;
    }
    goto LAB_006f8782;
  }
  if (iVar4 == 2) {
    if (iVar2 == 0) {
      fStack_1c = fStack_1c * 0.5;
      goto LAB_006f871d;
    }
    fStack_1c = fStack_1c * 0.5;
    fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
    fVar5 = 1.0;
    if (iVar2 != 2) {
      fVar6 = 0.0;
      goto LAB_006f8782;
    }
  }
  else {
    if (iVar4 == 3) {
      fStack_1c = fStack_1c * 0.5;
      fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
      fVar5 = 0.0;
      if ((iVar2 == 0) || (iVar2 == 2)) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = 1.0;
      }
      if (1 < iVar2) {
        fVar5 = 1.0;
      }
      goto LAB_006f8782;
    }
LAB_006f871d:
    fStack_20 = *(float *)(in_ECX + 0x18);
    fVar5 = 0.0;
  }
  fVar6 = fVar5;
LAB_006f8782:
  fStack_18 = fVar6 * fStack_20 + 0.0;
  fStack_14 = fVar5 * fStack_1c + 0.0;
  fStack_20 = fStack_18 + fStack_20;
  fStack_1c = fStack_14 + fStack_1c;
  FUN_0078ba90(&fStack_18,&fStack_20);
  return;
}



// 006f8800  FUN_006f8800

undefined4 FUN_006f8800(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d0b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  if ((char)param_1 == '\0') {
    if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
  }
  else if (650.0 < *(float *)(in_ECX + 0x1c)) {
    iVar4 = 4;
  }
  else {
    iVar4 = 6;
    *(undefined1 *)(in_ECX + 0x24) = 1;
  }
  if (DAT_01942c0c != '\0') {
    iVar4 = 0;
  }
  FUN_006f7680(uVar1);
  FUN_00467360((&PTR_s_720wide_01101080)[iVar4]);
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor(&param_1,1,4,1);
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return *(undefined4 *)(in_ECX + 0x10);
}



// 006f88f0  FUN_006f88f0

void FUN_006f88f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 7) {
    iVar2 = FUN_006f8020();
    *(undefined1 *)(in_ECX + 0x24) = 0;
    if ((iVar2 == 0) || (cVar1 = FUN_007982c0(), cVar1 == '\0')) {
      if (650.0 < *(float *)(in_ECX + 0x1c)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
        *(undefined1 *)(in_ECX + 0x24) = 1;
      }
    }
    else if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar2 = 4;
    }
    else {
      iVar2 = 6;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
    iVar3 = iVar2;
    do {
      if (iVar3 < param_1[1]) {
        if (*(int *)(*param_1 + iVar3 * 8) != DAT_01277b08) {
          return;
        }
        if (*(int *)(*param_1 + 4 + iVar3 * 8) != DAT_01277b0c) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == 7) {
        iVar3 = 0;
      }
    } while (iVar3 != iVar2);
  }
  return;
}



// 006f89b0  FUN_006f89b0

void FUN_006f89b0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 006f8a20  FUN_006f8a20

void FUN_006f8a20(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 006f8a90  FUN_006f8a90

void FUN_006f8a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_0078e900(param_1,param_2,param_3,param_4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 006f8b10  FUN_006f8b10

void FUN_006f8b10(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_0078e990(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 006f8b80  FUN_006f8b80

void FUN_006f8b80(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d0e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01942c0c == '\0') && (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0)) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
    if ((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      iVar2 = 4;
      do {
        piVar1 = (int *)FUN_00441f30();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x3c))();
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      ExceptionList = local_c;
      return;
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// 006f8c50  FUN_006f8c50

void FUN_006f8c50(undefined4 param_1,float *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int local_54;
  int local_48;
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_38 = (&DAT_011e8cf0)[((uint)param_2[0x20] & 0xffff) * 2];
  local_34 = (float)(&DAT_011e8cf4)[((uint)param_2[0x20] & 0xffff) * 2];
  if ((((local_34 == param_2[0x20]) && (local_38 != 0)) &&
      (iVar2 = FUN_0055fc70(param_1,param_3), iVar2 != 0)) &&
     (cVar1 = FUN_0055e760(param_1,param_3), cVar1 != '\0')) {
    iVar2 = FUN_00560770(param_1,param_3);
    local_48 = 0;
    if (0 < *(int *)(iVar2 + 0x30)) {
      local_54 = 0;
      do {
        cVar1 = FUN_005784b0(*(undefined4 *)(local_54 + *(int *)(iVar2 + 0x2c)));
        if ((cVar1 != '\0') && (iVar3 = FUN_0055c7c0(param_3,0,local_38,iVar2), iVar3 != 0)) {
          local_30 = (*param_2 - 0.5) / (*(float *)(in_ECX + 0x18) * 0.5) - 1.0;
          local_24 = *(float *)(in_ECX + 0x1c);
          local_2c = (local_24 - (param_2[1] - 0.5)) / (local_24 * 0.5) - 1.0;
          local_28 = (DAT_01102150 * 2.0) / *(float *)(in_ECX + 0x18);
          local_24 = 2.0 / local_24;
          if ((DAT_0193da70 != '\0') && (DAT_0193da71 != '\0')) {
            local_24 = local_24 * 0.9;
          }
          local_20 = param_2[8];
          local_1c = param_2[9];
          local_18 = param_2[10];
          local_14 = param_2[0xb];
          FUN_005525d0(param_1,0x195,&local_30);
          FUN_00552560(param_1,0x196,param_2 + 4);
          FUN_005525d0(param_1,0x197,&local_20);
          FUN_00554150(param_1);
          FUN_00510430();
          uVar4 = FUN_00562db0(iVar3,0,&local_3c);
          iVar5 = FUN_005103e0();
          (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
          FUN_00563430(param_1,local_3c,iVar3,uVar4,0,5,*(int *)(in_ECX + 0x9c) + -2,
                       *(undefined4 *)(in_ECX + 0x98),8);
        }
        local_54 = local_54 + 0x20;
        local_48 = local_48 + 1;
      } while (local_48 < *(int *)(iVar2 + 0x30));
    }
  }
  return;
}



// 006f8fd0  FUN_006f8fd0

void FUN_006f8fd0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 006f9000  w_memmove_s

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



// 006f9040  FUN_006f9040

void FUN_006f9040(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 006f9100  FUN_006f9100

void FUN_006f9100(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  uVar1 = *(uint *)(in_ECX + 0x80) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x80)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0xbf800000;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined4 *)(in_ECX + 0x94) = 0;
  return;
}



// 006f91a0  FUN_006f91a0

void FUN_006f91a0(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d11e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x88) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x88) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x88) + -4,DAT_011e86d8);
    }
  }
  thunk_FUN_00402cf0(uVar1);
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// 006f9230  FUN_006f9230

void FUN_006f9230(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006f91a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006f9260  FUN_006f9260

void FUN_006f9260(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x20) = 7;
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_006f8610(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 006f92e0  FUN_006f92e0

void FUN_006f92e0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [9];
  float local_6c;
  undefined4 local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  float local_18;
  float local_14;
  
  iVar1 = (&DAT_011e8cf0)[((uint)param_2[0x20] & 0xffff) * 2];
  if (((((float)(&DAT_011e8cf4)[((uint)param_2[0x20] & 0xffff) * 2] == param_2[0x20]) &&
       (iVar1 != 0)) && (iVar4 = FUN_0055fc70(param_1,param_3), iVar4 != 0)) &&
     (cVar3 = FUN_0055e760(param_1,param_3), cVar3 != '\0')) {
    fVar2 = *(float *)(in_ECX + 0x18) * 0.5;
    local_90[8] = (*param_2 - 0.5) / fVar2 - 1.0;
    local_b0 = (int)(longlong)ROUND(param_2[0xb] * 255.0);
    uVar10 = local_b0 << 8;
    local_6c = (*(float *)(in_ECX + 0x1c) - (param_2[1] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_68 = 0x3f800000;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[8] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[9] * 255.0);
    uVar9 = (uint)(byte)local_b0;
    local_60 = param_2[0x18];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[10] * 255.0);
    local_64 = ((uVar10 | uVar5) << 8 | uVar9) << 8 | (uint)(byte)local_b0;
    local_5c = param_2[0x19];
    local_58 = (param_2[6] - 0.5) / fVar2 - 1.0;
    local_b0 = (int)(longlong)ROUND(param_2[0x17] * 255.0);
    uVar9 = local_b0 << 8;
    local_54 = (*(float *)(in_ECX + 0x1c) - (param_2[7] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_40 = (param_2[2] - 0.5) / fVar2 - 1.0;
    local_50 = 0x3f800000;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x14] * 255.0);
    uVar10 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x15] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_48 = param_2[0x1e];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x16] * 255.0);
    local_4c = ((uVar9 | uVar10) << 8 | uVar5) << 8 | (uint)(byte)local_b0;
    local_44 = param_2[0x1f];
    local_3c = (*(float *)(in_ECX + 0x1c) - (param_2[3] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_b0 = (int)(longlong)ROUND(param_2[0xf] * 255.0);
    uVar10 = local_b0 << 8;
    local_28 = (param_2[4] - 0.5) / fVar2 - 1.0;
    local_24 = (*(float *)(in_ECX + 0x1c) - (param_2[5] - 0.5)) / (*(float *)(in_ECX + 0x1c) * 0.5)
               - 1.0;
    local_38 = 0x3f800000;
    local_20 = 0x3f800000;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0xc] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0xd] * 255.0);
    uVar9 = (uint)(byte)local_b0;
    local_30 = param_2[0x1a];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0xe] * 255.0);
    local_34 = ((uVar10 | uVar5) << 8 | uVar9) << 8 | (uint)(byte)local_b0;
    local_2c = param_2[0x1b];
    local_b0 = (int)(longlong)ROUND(param_2[0x13] * 255.0);
    uVar9 = local_b0 << 8;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x10] * 255.0);
    uVar10 = (uint)(byte)local_b0;
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x11] * 255.0);
    uVar5 = (uint)(byte)local_b0;
    local_18 = param_2[0x1c];
    local_b0._0_1_ = (byte)(longlong)ROUND(param_2[0x12] * 255.0);
    local_1c = ((uVar9 | uVar10) << 8 | uVar5) << 8 | (uint)(byte)local_b0;
    local_14 = param_2[0x1d];
    iVar4 = FUN_00560770(param_1,param_3);
    local_b4 = 0;
    if (0 < *(int *)(iVar4 + 0x30)) {
      local_b8 = 0;
      do {
        cVar3 = FUN_005784b0(*(undefined4 *)(local_b8 + *(int *)(iVar4 + 0x2c)));
        if ((cVar3 != '\0') && (iVar6 = FUN_0055c7c0(param_3,0,iVar1,iVar4), iVar6 != 0)) {
          if (param_2[0x24] < 0.0) {
            pfVar11 = local_90 + 4;
            local_90[4] = 1.0;
            local_90[5] = 0.0;
            local_90[6] = 0.0;
            local_90[7] = 0.0;
          }
          else {
            pfVar11 = local_90;
            local_90[1] = 0.0;
            local_90[2] = 0.0;
            local_90[3] = 0.0;
            local_90[0] = param_2[0x24];
          }
          FUN_005525d0(param_1,0x14,pfVar11);
          FUN_00554150(param_1);
          local_94 = FUN_00510430();
          uVar7 = FUN_00562db0(iVar6,0,&local_98);
          iVar8 = FUN_005103e0();
          (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar8 + 0x44));
          FUN_00563430(param_1,local_98,iVar6,uVar7,0,5,2,local_90 + 8,0x18);
        }
        local_b8 = local_b8 + 0x20;
        local_b4 = local_b4 + 1;
      } while (local_b4 < *(int *)(iVar4 + 0x30));
    }
  }
  return;
}



// 006f99e0  FUN_006f99e0

void FUN_006f99e0(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 006f9a80  FUN_006f9a80

void FUN_006f9a80(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006f9b70  FUN_006f9b70

void FUN_006f9b70(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d16a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  local_4 = 2;
  FUN_006f9100(uVar1);
  ExceptionList = local_c;
  return;
}



// 006f9bd0  FUN_006f9bd0

void FUN_006f9bd0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  undefined4 uStack00000004;
  
  iVar1 = *(int *)(DAT_01279898 + 8);
  iVar2 = *(int *)(iVar1 + 0x68);
  if ((iVar2 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0x44340000;
    *(undefined4 *)(in_ECX + 0x18) = 0x44a00000;
  }
  else {
    fVar3 = (float)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x1c) = fVar3;
    fVar3 = (float)*(int *)(iVar1 + 100);
    if (*(int *)(iVar1 + 100) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar3;
  }
  *(undefined4 *)(in_ECX + 0x20) = 7;
  uStack00000004 = 0;
  FUN_006f9260();
  return;
}



// 006f9c40  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_66a0;
  int local_669c;
  undefined1 local_6698 [56];
  undefined1 auStack_6660 [56];
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d1b1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_66a0;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (uint)(local_6698 + -0x18));
  local_4 = 0;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4._0_1_ = 1;
  piVar2 = (int *)FUN_0046dfc0(local_6698,&local_6628,4,DAT_01957934);
  iVar3 = FUN_006f88f0(piVar2 + 3,param_2);
  iVar1 = piVar2[3];
  local_66a0 = *(int *)(iVar1 + iVar3 * 8);
  local_669c = *(int *)(iVar1 + iVar3 * 8 + 4);
  (**(code **)(*piVar2 + 0x1c))();
  if ((local_66a0 == DAT_01277b08) && (local_669c == DAT_01277b0c)) {
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  else {
    IO::Resource::ctor_dtor(&local_66a0,1,1);
    local_4._0_1_ = 2;
    FUN_0046dfc0(auStack_6660,&local_6628,4,DAT_01957930);
    local_4._0_1_ = 1;
    IO::Stream::ctor_dtor();
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_66a0);
  return;
}



// 006f9e40  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_66d8;
  undefined4 local_66d4;
  undefined1 auStack_66d0 [24];
  int iStack_66b8;
  int iStack_66a4;
  undefined1 local_6698 [56];
  undefined1 auStack_6660 [56];
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d20c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_66d8;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (uint)(auStack_66d0 + -0x18));
  local_4 = 0;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar1 = (int *)FUN_0046dfc0(local_6698,&local_6628,4,DAT_01957938);
  if (DAT_01942c0c == '\0') {
    iVar2 = FUN_006f88f0(piVar1 + 3,param_2);
  }
  else {
    iVar2 = 0;
  }
  local_66d8 = *(undefined4 *)(piVar1[3] + iVar2 * 8);
  local_66d4 = *(undefined4 *)(piVar1[3] + iVar2 * 8 + 4);
  (**(code **)(*piVar1 + 0x1c))();
  IO::Resource::ctor_dtor(&local_66d8,1,1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((iStack_66a4 == 0) || (iStack_66b8 == 0)) {
    local_4._0_1_ = 1;
    IO::Stream::ctor_dtor();
    IO::Resource::ctor_dtor(&local_66d8,1,1);
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_0046dfc0(auStack_6660,&local_6628,4,DAT_01957924);
  }
  else {
    FUN_0046dfc0(auStack_66d0,&local_6628,4,DAT_01957924);
  }
  local_4._0_1_ = 1;
  IO::Stream::ctor_dtor();
  local_4 = (uint)local_4._1_3_ << 8;
  IO::Stream::ctor_dtor();
  local_6628 = vftable;
  local_4 = 0xffffffff;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_66d8);
  return;
}



// 006fa060  FUN_006fa060

void FUN_006fa060(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006fa090  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x006fa0b4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 006fa0e0  FUN_006fa0e0

void FUN_006fa0e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006fa110  FUN_006fa110

int FUN_006fa110(int param_1,int param_2,undefined4 param_3)

{
  FUN_006f9040(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 006fa180  w_memmove_s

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



// 006fa1f0  FUN_006fa1f0

/* WARNING: Removing unreachable block (ram,0x006fa254) */
/* WARNING: Removing unreachable block (ram,0x006fa2b6) */

void FUN_006fa1f0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  FUN_006f89b0();
  piVar2 = *(int **)(in_ECX + 0x78);
  if (piVar2 != *(int **)(in_ECX + 0x7c)) {
    do {
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        FUN_006f91a0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x7c));
  }
  if (*(int *)(in_ECX + 0x78) != *(int *)(in_ECX + 0x7c)) {
    *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x78);
  }
  piVar2 = (int *)(in_ECX + 0x40);
  iVar3 = 2;
  do {
    piVar4 = (int *)piVar2[-1];
    if (piVar4 != (int *)*piVar2) {
      do {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          FUN_006f91a0();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)*piVar2);
    }
    if (piVar2[-1] != *piVar2) {
      *piVar2 = piVar2[-1];
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// 006fa2e0  FUN_006fa2e0

void FUN_006fa2e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006fa390  FUN_006fa390

undefined4 * FUN_006fa390(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 006fa3c0  FUN_006fa3c0

void FUN_006fa3c0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = FUN_006fa390(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      FUN_006fa390(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_006f8440(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_006f8440(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 006fa580  FUN_006fa580

void FUN_006fa580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006f85e0(param_1,param_2,param_3);
  return;
}



// 006fa5b0  FUN_006fa5b0

void FUN_006fa5b0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4d288;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 4;
  FUN_006fa1f0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  local_4._0_1_ = 2;
  FUN_00480fc0();
  if (*(int *)(in_ECX + 0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x78),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x38),0x10,2,FUN_006fa060);
  if (*(int *)(in_ECX + 0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x2c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  ExceptionList = local_c;
  return;
}



// 006fa680  FUN_006fa680

void FUN_006fa680(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  piVar3 = *(int **)(in_ECX + 0x2c);
  if (piVar3 != *(int **)(in_ECX + 0x30)) {
    piVar4 = piVar3 + 1;
    do {
      if (*piVar3 == param_1) {
        piVar1 = *(int **)(in_ECX + 0x30);
        if (piVar4 != piVar1) {
          piVar2 = piVar4;
          do {
            *(int *)(((int)piVar3 - (int)piVar4) + (int)piVar2) = *piVar2;
            piVar2 = piVar2 + 1;
          } while (piVar2 != piVar1);
        }
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -4;
      }
      else {
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
    } while (piVar3 != *(int **)(in_ECX + 0x30));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// 006fa720  FUN_006fa720

void FUN_006fa720(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 006fa790  FUN_006fa790

void FUN_006fa790(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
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
    FUN_006fa3c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_006f99e0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 006fa800  FUN_006fa800

void FUN_006fa800(int *param_1,int param_2,undefined4 param_3)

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
  FUN_006fa3c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 006fa850  FUN_006fa850

void FUN_006fa850(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e4d2b0;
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_006f85e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_006fa110(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_006f85e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      FUN_006fa580(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      FUN_006fa110(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      FUN_006f8380(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_006fa580(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_006f8fd0(param_1,iVar1,iVar2);
    FUN_006f8380(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 006fa9c8  Catch_All@006fa9c8

void Catch_All_006fa9c8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 006fa9d7  Catch_All@006fa9d7

void Catch_All_006fa9d7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006faab0  FUN_006faab0

void FUN_006faab0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_006fa5b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006faae0  FUN_006faae0

void FUN_006faae0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d318;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0xe,0x10,2,(_func_void_void_ptr *)&LAB_006fa050,FUN_006fa060);
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  local_4._0_1_ = 2;
  uVar5 = std::bad_alloc::ctor_dtor(uVar4);
  in_ECX[0x22] = uVar5;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0xffffffff;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x16));
  in_ECX[0x1c] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 7;
  if (in_ECX[0x27] == 200) {
LAB_006fac31:
    iVar7 = 0;
    iVar6 = 2;
    do {
      iVar1 = in_ECX[0x26];
      *(undefined4 *)(iVar7 + 4 + iVar1) = 0x3f800000;
      fVar3 = (float)(iVar6 + -2) / 99.0;
      *(float *)(iVar7 + iVar1) = fVar3;
      iVar1 = in_ECX[0x26];
      *(undefined4 *)(iVar7 + 0xc + iVar1) = 0;
      *(float *)(iVar7 + 8 + iVar1) = fVar3;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + -1) / 99.0;
      *(float *)(iVar7 + 0x10 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x14 + iVar1) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x18 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x1c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar1 + 0x20 + iVar7) = (float)iVar6 / 99.0;
      *(undefined4 *)(iVar1 + 0x24 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x28 + iVar1) = (float)iVar6 / 99.0;
      *(undefined4 *)(iVar7 + 0x2c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 1) / 99.0;
      *(float *)(iVar1 + 0x30 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x34 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x38 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x3c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 2) / 99.0;
      *(float *)(iVar1 + 0x40 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x44 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x48 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x4c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 3) / 99.0;
      *(float *)(iVar1 + 0x50 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x54 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x58 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x5c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 4) / 99.0;
      *(float *)(iVar1 + 0x60 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 100 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x68 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x6c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 5) / 99.0;
      *(float *)(iVar1 + 0x70 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x74 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x78 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x7c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 6) / 99.0;
      *(float *)(iVar1 + 0x80 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x84 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x88 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x8c + iVar1) = 0;
      iVar1 = in_ECX[0x26];
      fVar3 = (float)(iVar6 + 7) / 99.0;
      *(float *)(iVar1 + 0x90 + iVar7) = fVar3;
      *(undefined4 *)(iVar1 + 0x94 + iVar7) = 0x3f800000;
      iVar1 = in_ECX[0x26];
      *(float *)(iVar7 + 0x98 + iVar1) = fVar3;
      *(undefined4 *)(iVar7 + 0x9c + iVar1) = 0;
      iVar1 = iVar6 + 8;
      iVar7 = iVar7 + 0xa0;
      iVar6 = iVar6 + 10;
    } while (iVar1 < 100);
    in_ECX[0x25] = 0;
    ExceptionList = local_c;
    return;
  }
  iVar6 = std::bad_alloc::ctor_dtor(0x640,&DAT_011e86e0);
  if (in_ECX[0x26] == 0) {
    in_ECX[0x26] = iVar6;
    in_ECX[0x27] = 200;
    goto LAB_006fac31;
  }
  iVar7 = in_ECX[0x27];
  if (iVar7 < 0xc9) {
    if (iVar7 == 0) goto LAB_006fac13;
  }
  else {
    iVar7 = 200;
  }
  do {
    iVar2 = in_ECX[0x26];
    iVar7 = iVar7 + -1;
    iVar1 = iVar7 * 8;
    *(undefined4 *)(iVar1 + iVar6) = *(undefined4 *)(iVar2 + iVar1);
    *(undefined4 *)(iVar1 + 4 + iVar6) = *(undefined4 *)(iVar2 + iVar1 + 4);
  } while (iVar7 != 0);
LAB_006fac13:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x26],DAT_011e86d8);
}



// 006faf50  FUN_006faf50

void FUN_006faf50(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  while( true ) {
    uVar1 = *(uint *)(in_ECX + iVar3 * 4) & 0xffff;
    local_8 = (&DAT_011e8cf0)[uVar1 * 2];
    local_4 = (&DAT_011e8cf4)[uVar1 * 2];
    if ((local_4 != *(int *)(in_ECX + iVar3 * 4)) || (local_8 == 0)) break;
    iVar3 = iVar3 + 1;
    if (3 < iVar3) {
      return;
    }
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + iVar3 * 4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + iVar3 * 4) = *(undefined4 *)(param_1 + 4);
  }
  FUN_006f8610(iVar3);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(param_1 + 4);
  }
  iVar3 = *(int *)(in_ECX + 0x88);
  iVar2 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar3 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// 006fb030  FUN_006fb030

/* WARNING: Removing unreachable block (ram,0x006fb074) */

void FUN_006fb030(undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int iVar9;
  int *local_24;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  iVar7 = *(int *)(in_ECX + 0x30);
  for (iVar9 = *(int *)(in_ECX + 0x2c); iVar9 != iVar7; iVar9 = iVar9 + 4) {
    Connect::ParamErrorBase::ctor_dtor();
  }
  if (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x30)) {
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x2c);
  }
  FUN_00480c70();
  iVar7 = FUN_00480de0();
  while (iVar7 != 0) {
    FUN_00480d20();
    Connect::ParamErrorBase::ctor_dtor();
    iVar7 = FUN_00480de0();
  }
  thunk_FUN_0046bd30();
  iVar9 = in_ECX + *(int *)(in_ECX + 0x70) * -0x10;
  iVar7 = *(int *)(iVar9 + 0x4c);
  if (((iVar7 != 0) && (*(int *)(iVar9 + 0x50) - iVar7 >> 2 != 0)) &&
     (local_24 = *(int **)(in_ECX + *(int *)(in_ECX + 0x70) * -0x10 + 0x4c),
     local_24 != *(int **)(in_ECX + *(int *)(in_ECX + 0x70) * -0x10 + 0x50))) {
    do {
      iVar7 = *local_24;
      if (*(int *)(iVar7 + 0x94) == *(int *)(in_ECX + 0x94)) {
        switch(*(undefined4 *)(iVar7 + 0x8c)) {
        case 1:
        case 2:
          FUN_006f92e0(param_1,iVar7,param_2);
          break;
        case 3:
          uVar8 = *(uint *)(iVar7 + 0x84) & 0xffff;
          piVar3 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
          if (((&DAT_011e8cf4)[uVar8 * 2] == *(int *)(iVar7 + 0x84)) && (piVar3 != (int *)0x0)) {
            FUN_00566950((int)*(float *)(iVar7 + 0x24),(int)*(float *)(iVar7 + 0x28));
            piVar3[0x3c] = *(int *)(iVar7 + 0x10);
            pfVar4 = (float *)*local_24;
            piVar3[0x3d] = *(int *)(iVar7 + 0x14);
            piVar3[0x3e] = *(int *)(iVar7 + 0x18);
            piVar3[0x3f] = *(int *)(iVar7 + 0x1c);
            fVar1 = pfVar4[1];
            fVar2 = *(float *)(in_ECX + 0x1c);
            piVar3[0x38] = (int)((*pfVar4 - 0.5) / (*(float *)(in_ECX + 0x18) * 0.5) - 1.0);
            piVar3[0x39] = (int)((fVar2 - (fVar1 - 0.5)) / (fVar2 * 0.5) - 1.0);
            piVar3[0x3a] = 0x3f800000;
            thunk_FUN_00401ff0(iVar7 + 0x88);
            piVar3[0x41] = *(int *)(iVar7 + 0x20);
            pcVar5 = *(code **)(*piVar3 + 0x48);
            piVar3[0x42] = *(int *)(iVar7 + 0x20);
            (*pcVar5)(param_1,param_2);
          }
          break;
        case 4:
          FUN_006f8c50(param_1,iVar7,param_2);
          break;
        case 5:
          iVar9 = FUN_005583f0(param_2);
          if (iVar9 == 0) {
            LeaveCriticalSection(lpCriticalSection);
            return;
          }
          cVar6 = FUN_006baef0(param_1,iVar9);
          if (cVar6 != '\0') {
            FUN_00554150(param_1);
            FUN_006f92e0(param_1,iVar7,iVar9);
          }
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 != *(int **)(in_ECX + *(int *)(in_ECX + 0x70) * -0x10 + 0x50));
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 006fb3d0  FUN_006fb3d0

void FUN_006fb3d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_006fa850(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 006fb420  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xa0,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101070,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01942c18 = FUN_006faae0();
  return;
}



// 006fb470  FUN_006fb470

void FUN_006fb470(void)

{
  int iVar1;
  
  iVar1 = DAT_01942c18;
  if (DAT_01942c18 != 0) {
    FUN_006fa5b0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01942c18 = 0;
  return;
}



// 006fb4a0  FUN_006fb4a0

void FUN_006fb4a0(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = param_1;
  FUN_006f9100();
  iVar1 = *(int *)(in_ECX + 0x78);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x7c) - iVar1 >> 2)))
  {
    FUN_006fa3c0(*(undefined4 *)(in_ECX + 0x7c),1,&param_1);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x7c);
  *puVar2 = uVar3;
  *(undefined4 **)(in_ECX + 0x7c) = puVar2 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 006fb520  FUN_006fb520

void FUN_006fb520(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(in_ECX + 0x70) * 0x10;
  iVar1 = *(int *)(iVar3 + 0x3c + in_ECX);
  iVar3 = iVar3 + 0x38 + in_ECX;
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(iVar3 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar1 >> 2))) {
    FUN_006fa3c0(*(undefined4 *)(iVar3 + 8),1,&param_1);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar2 = *(undefined4 **)(iVar3 + 8);
  *puVar2 = param_1;
  *(undefined4 **)(iVar3 + 8) = puVar2 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 006fb5a0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d34b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  if ((*(int *)(in_ECX + 0x78) != 0) &&
     (iVar2 = *(int *)(in_ECX + 0x7c) - *(int *)(in_ECX + 0x78) >> 2, iVar2 != 0)) {
    uVar3 = *(undefined4 *)(*(int *)(in_ECX + 0x78) + -4 + iVar2 * 4);
    FUN_006fa790(iVar2 + -1,0);
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_c;
    return uVar3;
  }
  LeaveCriticalSection(lpCriticalSection);
  iVar2 = FUN_004665d0(0xa0,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101070,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar3 = FUN_006f9b70(uVar1);
  ExceptionList = local_c;
  return uVar3;
}



// 006fb680  FUN_006fb680

void FUN_006fb680(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_006fa850(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_006f9040(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 006fb6f0  FUN_006fb6f0

/* WARNING: Removing unreachable block (ram,0x006fb784) */

void FUN_006fb6f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  *(int *)(in_ECX + 0x70) = 1 - *(int *)(in_ECX + 0x70);
  puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x3c + in_ECX);
  if (puVar3 != *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x40 + in_ECX)) {
    do {
      FUN_006fb4a0(*puVar3);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(*(int *)(in_ECX + 0x70) * 0x10 + 0x40 + in_ECX));
  }
  iVar1 = *(int *)(in_ECX + 0x70) * 0x10 + 0x38 + in_ECX;
  iVar2 = *(int *)(iVar1 + 4);
  if (((iVar2 != 0) && (*(int *)(iVar1 + 8) - iVar2 >> 2 != 0)) && (iVar2 != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// 006fb7b0  FUN_006fb7b0

void FUN_006fb7b0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  FUN_006fb680(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// 006fb7e0  FUN_006fb7e0

void FUN_006fb7e0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 3;
  puVar1 = (undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  do {
    puVar1[-1] = puVar3[-3];
    iVar2 = iVar2 + -1;
    *puVar1 = *(undefined4 *)((param_1 - in_ECX) + -0x24 + (int)(puVar1 + 9));
    puVar1[1] = puVar3[-1];
    puVar1[2] = *puVar3;
    puVar1[3] = puVar3[1];
    puVar1[4] = puVar3[2];
    puVar1[5] = puVar3[3];
    puVar1[6] = puVar3[4];
    puVar1[7] = puVar3[5];
    puVar1 = puVar1 + 9;
    puVar3 = puVar3 + 9;
  } while (iVar2 != 0);
  return;
}



// 006fb860  FUN_006fb860

void FUN_006fb860(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[8] = param_1[8];
  in_ECX[1] = param_1[1];
  in_ECX[9] = param_1[9];
  in_ECX[2] = param_1[2];
  in_ECX[10] = param_1[10];
  in_ECX[3] = param_1[3];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[4] = param_1[4];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[5] = param_1[5];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[6] = param_1[6];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[7] = param_1[7];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  return;
}



// 006fb9c0  FUN_006fb9c0

void FUN_006fb9c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0054d6f0(in_ECX + 0x70,param_2,param_3);
  return;
}



// 006fb9f0  FUN_006fb9f0

/* WARNING: Removing unreachable block (ram,0x006fba05) */

float10 FUN_006fb9f0(void)

{
  uint *in_ECX;
  
  return (float10)((float)(*in_ECX >> 0x14 & 0x3ff) / 1023.0);
}



// 006fba80  FUN_006fba80

void FUN_006fba80(void)

{
  if (DAT_01942c1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c1c)(1);
  }
  DAT_01942c1c = (undefined4 *)0x0;
  return;
}



// 006fbab0  sr::srLightManager::vf0B

void sr::srLightManager::vf0B(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c4) = *(undefined4 *)(in_ECX + 0x2c8);
  *(undefined4 *)(in_ECX + 0x2cc) = param_1;
  return;
}



// 006fbad0  sr::srLightManager::vf12

undefined4 sr::srLightManager::vf12(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 0x40))(param_1,param_2);
  (**(code **)(*in_ECX + 0x50))(uVar1);
  return uVar1;
}



// 006fbb00  sr::srLightManager::vf2A

void sr::srLightManager::vf2A(undefined4 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xb4))(param_1,0xffffffff);
  (**(code **)(*in_ECX + 0x54))(param_1);
  return;
}



// 006fbb30  sr::srLightManager::vf20

void sr::srLightManager::vf20(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_2 == '\0') {
    (**(code **)(*in_ECX + 0x84))(param_1);
    return;
  }
  uVar1 = FUN_00550dc0(4);
  FUN_00550f20(param_1);
  (**(code **)(*in_ECX + 0x84))(uVar1);
  return;
}



// 006fbb80  sr::srLightManager::vf1D

undefined1 sr::srLightManager::vf1D(undefined1 param_1)

{
  return param_1;
}



// 006fbb90  FUN_006fbb90

void FUN_006fbb90(void)

{
  return;
}



// 006fbcc0  FUN_006fbcc0

void FUN_006fbcc0(void)

{
  FUN_00480d20();
  return;
}



// 006fbe90  FUN_006fbe90

void FUN_006fbe90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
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



// 006fbee0  FUN_006fbee0

void FUN_006fbee0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x25) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x25) == '\0');
  }
  return;
}



// 006fbf00  FUN_006fbf00

void FUN_006fbf00(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x25);
  }
  return;
}



// 006fbf20  FUN_006fbf20

void FUN_006fbf20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x25) == '\0') {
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



// 006fbfe0  FUN_006fbfe0

void FUN_006fbfe0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x25) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x25);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x25);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x25);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x25);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 006fc1c0  FUN_006fc1c0

float10 FUN_006fc1c0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 - (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                                6.2831855) * 6.2831855;
  param_1 = param_2 - (float)(int)(((float)((uint)param_2 & 0xc0490fdb | 0x40490fdb) + param_2) /
                                  6.2831855) * 6.2831855;
  fVar2 = param_1 - fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 < -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  return (float10)(param_3 * param_1 + fVar1 * (1.0 - param_3));
}



// 006fc300  FUN_006fc300

void FUN_006fc300(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_006fc1c0(*param_1,*param_2,param_3);
  *in_ECX = (float)fVar1;
  fVar1 = (float10)FUN_006fc1c0(param_1[1],param_2[1],param_3);
  in_ECX[1] = (float)fVar1;
  fVar1 = (float10)FUN_006fc1c0(param_1[2],param_2[2],param_3);
  in_ECX[2] = (float)fVar1;
  return;
}



// 006fc4b0  FUN_006fc4b0

void FUN_006fc4b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  uint uVar6;
  float fVar7;
  float local_c [3];
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = fVar1 * fVar2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  if (ABS(fVar3 - 1.0) <= 0.0001) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (0.0001 < ABS(fVar3 - -1.0)) {
    fVar7 = param_2[1] * param_1[2] - param_2[2] * param_1[1];
    fVar4 = param_2[2] * fVar2 - param_1[2] * fVar1;
    fVar1 = param_1[1] * fVar1 - param_2[1] * fVar2;
    fVar2 = 1.0 / SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar1 * fVar1);
    fVar5 = SQRT((1.0 - fVar3) * 0.5);
    *in_ECX = fVar5 * fVar2 * fVar7;
    in_ECX[1] = fVar5 * fVar2 * fVar4;
    in_ECX[2] = fVar5 * fVar2 * fVar1;
    in_ECX[3] = SQRT((fVar3 + 1.0) * 0.5);
    return;
  }
  fVar2 = ABS(param_2[1]);
  fVar3 = ABS(fVar1);
  fVar7 = fVar3;
  if (fVar2 < fVar3) {
    fVar7 = fVar2;
  }
  uVar6 = (uint)(fVar2 < fVar3);
  fVar2 = ABS(param_2[2]);
  if (fVar2 < fVar7) {
    uVar6 = 2;
    fVar7 = fVar2;
  }
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  local_c[2] = 0.0;
  local_c[uVar6] = 1.0;
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar2 = param_2[1] * local_c[1] + fVar1 * local_c[0] + param_2[2] * local_c[2];
    local_c[0] = local_c[0] - fVar1 * fVar2;
    local_c[1] = local_c[1] - param_2[1] * fVar2;
    local_c[2] = local_c[2] - param_2[2] * fVar2;
    fVar1 = 1.0 / SQRT(local_c[0] * local_c[0] + local_c[1] * local_c[1] + local_c[2] * local_c[2]);
    local_c[0] = fVar1 * local_c[0];
    local_c[1] = fVar1 * local_c[1];
    local_c[2] = fVar1 * local_c[2];
  }
  *in_ECX = local_c[0];
  in_ECX[1] = local_c[1];
  in_ECX[2] = local_c[2];
  in_ECX[3] = 0.0;
  return;
}



// 006fc970  FUN_006fc970

void FUN_006fc970(float *param_1,float *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  local_10 = 1.0 / SQRT(local_18 * local_18 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_18 = local_18 * local_10;
  local_14 = local_10 * param_2[1];
  local_10 = param_2[2] * local_10;
  local_c = *param_1;
  local_4 = 1.0 / SQRT(local_c * local_c + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_c = local_c * local_4;
  local_8 = param_1[1] * local_4;
  local_4 = param_1[2] * local_4;
  FUN_006fc4b0(&local_c,&local_18);
  return;
}



// 006fcda0  FUN_006fcda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_006fcda0(void)

{
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  return &DAT_01942c40;
}



// 006fcea0  FUN_006fcea0

void FUN_006fcea0(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  undefined1 local_20 [28];
  
  pfVar1 = (float *)FUN_0054b710(local_20,param_2);
  *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) + *pfVar1;
  *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + pfVar1[1];
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) + pfVar1[2];
  *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x6c) + pfVar1[3];
  return;
}



// 006fcf90  FUN_006fcf90

void FUN_006fcf90(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x2e0))) {
    if (param_1 < *(int *)(in_ECX + 0x2e0) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x2e0) + -1);
    }
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
  }
  return;
}



// 006fcfe0  FUN_006fcfe0

void FUN_006fcfe0(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x2f0))) {
    if (param_1 < *(int *)(in_ECX + 0x2f0) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x2f0) + -1);
    }
    *(int *)(in_ECX + 0x2f0) = *(int *)(in_ECX + 0x2f0) + -1;
  }
  return;
}



// 006fd030  FUN_006fd030

void FUN_006fd030(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x310))) {
    if (param_1 < *(int *)(in_ECX + 0x310) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x318) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x318) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x310) + -1);
    }
    *(int *)(in_ECX + 0x310) = *(int *)(in_ECX + 0x310) + -1;
  }
  return;
}



// 006fd080  FUN_006fd080

void FUN_006fd080(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 800))) {
    if (param_1 < *(int *)(in_ECX + 800) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x328) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x328) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 800) + -1);
    }
    *(int *)(in_ECX + 800) = *(int *)(in_ECX + 800) + -1;
  }
  return;
}



// 006fd120  sr::srLightManager::vf13

void sr::srLightManager::vf13(int *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if ((param_1[0x21] & 0x1000U) != 0) {
    cVar1 = FUN_00488ca0(DAT_0195793c);
    if (cVar1 == '\0') {
      piVar2 = (int *)srLight::ctor_dtor(param_1);
      if (param_2 == '\0') {
        (**(code **)(*param_1 + 0x1c))();
      }
      param_1 = piVar2;
      goto LAB_006fd165;
    }
  }
  if (param_2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x8c))(0);
    (**(code **)(*in_ECX + 0x50))(uVar3);
    return;
  }
LAB_006fd165:
  (**(code **)(*in_ECX + 0x50))(param_1);
  return;
}



// 006fd1a0  sr::srLightManager::vf10

int sr::srLightManager::vf10(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    iVar1 = FUN_0054f090(4);
  }
  else {
    iVar1 = srLight::ctor_dtor();
    FUN_00548190(0x1000);
  }
  *(undefined4 *)(iVar1 + 0x150) = param_1;
  *(undefined4 *)(iVar1 + 400) = DAT_010f2df0;
  *(undefined4 *)(iVar1 + 0x194) = DAT_010f2df4;
  *(undefined4 *)(iVar1 + 0x198) = DAT_010f2df8;
  *(undefined4 *)(iVar1 + 0x19c) = DAT_010f2dfc;
  FUN_00546a90();
  FUN_0054ad60(1);
  *(undefined4 *)(iVar1 + 0x1a0) = DAT_010f2df0;
  *(undefined4 *)(iVar1 + 0x1a4) = DAT_010f2df4;
  *(undefined4 *)(iVar1 + 0x1a8) = DAT_010f2df8;
  *(undefined4 *)(iVar1 + 0x1ac) = DAT_010f2dfc;
  FUN_00546a90();
  FUN_0054ad60(1);
  return iVar1;
}



// 006fd280  sr::srLightManager::vf17

undefined4 sr::srLightManager::vf17(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x2d8) + param_1 * 4);
}



// 006fd290  sr::srLightManager::vf39

undefined4 sr::srLightManager::vf39(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x318) + param_1 * 4);
}



// 006fd2a0  sr::srLightManager::vf35

undefined4 sr::srLightManager::vf35(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + param_1 * 4);
}



// 006fd2b0  sr::srLightManager::vf37

undefined4 sr::srLightManager::vf37(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + param_1 * 4);
}



// 006fd460  FUN_006fd460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fd460(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  
  if ((DAT_01942c6c & 1) == 0) {
    DAT_01942c6c = DAT_01942c6c | 1;
    DAT_01942c68 = 1.7724539;
  }
  if ((DAT_01942c6c & 2) == 0) {
    DAT_01942c6c = DAT_01942c6c | 2;
    _DAT_01942c64 = 1.0 / (DAT_01942c68 * 2.0);
  }
  if ((DAT_01942c6c & 4) == 0) {
    DAT_01942c6c = DAT_01942c6c | 4;
    _DAT_01942c60 = 1.7320508 / (DAT_01942c68 * 3.0);
  }
  if ((DAT_01942c6c & 8) == 0) {
    DAT_01942c6c = DAT_01942c6c | 8;
    DAT_01942c5c = 3.8729835 / (DAT_01942c68 * 8.0);
  }
  fVar4 = DAT_01942c5c;
  if ((DAT_01942c6c & 0x10) == 0) {
    DAT_01942c6c = DAT_01942c6c | 0x10;
    DAT_01942c58 = 2.236068 / (DAT_01942c68 * 16.0);
  }
  fVar3 = DAT_01942c58;
  if ((DAT_01942c6c & 0x20) == 0) {
    _DAT_01942c54 = DAT_01942c5c * 0.5;
    DAT_01942c6c = DAT_01942c6c | 0x20;
  }
  pfVar8 = (float *)(param_1 + 0x60);
  pfVar6 = (float *)(param_1 + 8);
  fVar9 = -0.0 - _DAT_01942c60;
  iVar7 = 0;
  fVar1 = DAT_01942c58 * 3.0;
  fVar10 = -0.0 - DAT_01942c5c;
  pfVar5 = (float *)(param_2 + 4);
  do {
    pfVar6[-2] = pfVar5[2] * fVar9;
    pfVar6[-1] = fVar9 * *pfVar5;
    fVar2 = _DAT_01942c64;
    *pfVar6 = pfVar5[1] * _DAT_01942c60;
    pfVar6[1] = (pfVar5[-1] * fVar2 - pfVar5[5] * fVar3) + *(float *)(param_3 + iVar7 * 4);
    pfVar6[10] = pfVar5[3] * fVar4;
    pfVar6[0xb] = pfVar5[4] * fVar10;
    pfVar6[0xc] = pfVar5[5] * fVar1;
    fVar2 = _DAT_01942c54;
    pfVar6[0xd] = pfVar5[6] * fVar10;
    *pfVar8 = pfVar5[7] * fVar2;
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 4;
    pfVar5 = pfVar5 + 9;
  } while (iVar7 < 3);
  return;
}



// 006fd750  FUN_006fd750

undefined4 FUN_006fd750(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006fd7b0  FUN_006fd7b0

void FUN_006fd7b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006fd7e0  FUN_006fd7e0

void FUN_006fd7e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006fd830  FUN_006fd830

undefined4 FUN_006fd830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006fd8a0  thunk_FUN_00402cf0
// (thunk/external - skipped)

// 006fd8b0  FUN_006fd8b0

undefined4 FUN_006fd8b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006fd920  FUN_006fd920

void FUN_006fd920(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006fd950  FUN_006fd950

void FUN_006fd950(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006fd9c0  FUN_006fd9c0

undefined4 FUN_006fd9c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006fda10  FUN_006fda10

void FUN_006fda10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x9c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x9c),DAT_011e86d8);
  }
  return;
}



// 006fdad0  FUN_006fdad0

void FUN_006fdad0(int param_1)

{
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_006fdad0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 006fdb70  FUN_006fdb70

void FUN_006fdb70(void)

{
  FUN_006fbfe0();
  return;
}



// 006fdc10  FUN_006fdc10

void FUN_006fdc10(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 006fdd40  FUN_006fdd40

void FUN_006fdd40(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 006fdea0  FUN_006fdea0

void FUN_006fdea0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x10),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar2;
    in_ECX[1] = uVar1;
    return;
  }
  uVar6 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar6 = uVar1;
  }
  if (uVar6 != 0) {
    puVar4 = (undefined4 *)(uVar6 * 0x10 + 8 + iVar2);
    do {
      puVar5 = puVar4 + -4;
      puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
      uVar6 = uVar6 - 1;
      puVar4[-6] = *puVar3;
      puVar4[-5] = puVar3[1];
      *puVar5 = puVar3[2];
      puVar4[-3] = puVar3[3];
      puVar4 = puVar5;
    } while (uVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 006fe740  FUN_006fe740

void FUN_006fe740(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006fe770  FUN_006fe770

void FUN_006fe770(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if (((int)*(uint *)(in_ECX + 0xc) <= *(int *)(in_ECX + 0xf4)) &&
     (uVar1 = *(int *)(in_ECX + 0xf4) + 1, uVar1 != *(uint *)(in_ECX + 0xc))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 8) != 0) {
      uVar2 = *(uint *)(in_ECX + 0xc);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0xc)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 8) = iVar3;
    *(uint *)(in_ECX + 0xc) = uVar1;
  }
  *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xf4) * 4) = param_1;
  *(int *)(in_ECX + 0xf4) = *(int *)(in_ECX + 0xf4) + 1;
  return;
}



// 006fe860  FUN_006fe860

void FUN_006fe860(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2f0)) {
    piVar2 = *(int **)(in_ECX + 0x2f8);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2f0));
  }
  FUN_006fcfe0();
  return;
}



// 006fe8e0  FUN_006fe8e0

void FUN_006fe8e0(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x300))) {
    if (param_1 < *(int *)(in_ECX + 0x300) + -1) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x308) + param_1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x308) + 4 + param_1 * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x300) + -1);
    }
    *(int *)(in_ECX + 0x300) = *(int *)(in_ECX + 0x300) + -1;
  }
  return;
}



// 006fe970  FUN_006fe970

void FUN_006fe970(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006fe990  FUN_006fe990

void FUN_006fe990(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006fe9b0  FUN_006fe9b0

void FUN_006fe9b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006fe9f0  FUN_006fe9f0

void FUN_006fe9f0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar5 = 0;
  iVar2 = (**(code **)(*in_ECX + 0x60))();
  if (0 < iVar2) {
    do {
      iVar2 = (**(code **)(*in_ECX + 0x5c))(iVar5);
      FUN_0054bab0(unaff_retaddr);
      if ((((*(int *)(iVar2 + 0x150) == 4) && (*(int *)(iVar2 + 0x55c) == -1)) &&
          (uVar4 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff,
          (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(DAT_012790c4 + 0x9c))) &&
         ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
        uStack_10 = *(undefined4 *)(iVar2 + 0xb4);
        uStack_c = *(undefined4 *)(iVar2 + 0xb8);
        uStack_8 = *(undefined4 *)(iVar2 + 0xbc);
        iVar3 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0xb0))(&uStack_10);
        cVar1 = FUN_00488ca0(DAT_01957964);
        if (cVar1 != '\0') {
          *(uint *)(iVar2 + 0x55c) = (uint)*(ushort *)(iVar3 + 0x140);
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*in_ECX + 0x60))();
    } while (iVar5 < iVar2);
  }
  return;
}



// 006feb10  sr::srLightManager::vf2E

void sr::srLightManager::vf2E(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar4 = 0;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (iVar1 = *(int *)((&DAT_011e8cf0)[uVar2 * 2] + 0x10), 0 < iVar1)) {
    do {
      iVar3 = FUN_00548100(iVar4,0xffffffff);
      if (iVar3 != 0) {
        FUN_007a3f60(param_1,iVar4,*(undefined4 *)(iVar3 + 4),1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 006feba0  sr::srLightManager::vf2C

void sr::srLightManager::vf2C(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 auStackY_b8 [128];
  int local_1c;
  int local_18;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d378;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_1c = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_1c = 0;
  }
  local_10 = 0;
  if (0 < *(int *)(local_1c + 0x10)) {
    local_18 = 0;
    do {
      if ((param_1 == -1) || (local_10 == param_1)) {
        iVar4 = *(int *)(local_1c + 0xc) + local_18;
        iVar5 = 0;
        if (0 < *(int *)(iVar4 + 0x14)) {
          do {
            iVar1 = iVar5 * 4;
            std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar1) = 0;
          } while (iVar5 < *(int *)(iVar4 + 0x14));
        }
      }
      local_18 = local_18 + 0x40;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(local_1c + 0x10));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  iVar4 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x2d0)) {
    do {
      if (param_1 == -1) {
        FUN_0054f040(uVar2);
      }
      else {
        FUN_00548140(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x2d0));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x26c));
  ExceptionList = local_c;
  return;
}



// 006fed10  sr::srLightManager::vf22

void sr::srLightManager::vf22(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x1c))();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 800)) {
    puVar2 = *(undefined4 **)(in_ECX + 0x328);
    do {
      if ((int *)*puVar2 == param_1) goto LAB_006fed44;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 800));
  }
  iVar1 = -1;
LAB_006fed44:
  FUN_006fd080(iVar1);
  return;
}



// 006fed60  sr::srLightManager::vf16

int sr::srLightManager::vf16(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int *in_ECX;
  int iVar6;
  bool bVar7;
  undefined4 *unaff_retaddr;
  
  iVar6 = 0;
  iVar3 = (**(code **)(*in_ECX + 0x60))();
  if (0 < iVar3) {
    do {
      iVar3 = (**(code **)(*in_ECX + 0x5c))(iVar6);
      cVar2 = FUN_00466dc0();
      if (cVar2 == '\0') {
        puVar5 = (ushort *)*unaff_retaddr;
        puVar4 = *(ushort **)(iVar3 + 0x4c0);
        if (puVar4 != (ushort *)0x0) {
          if (puVar5 == (ushort *)0x0) goto LAB_006fedd8;
          do {
            uVar1 = *puVar4;
            bVar7 = uVar1 < *puVar5;
            if (uVar1 != *puVar5) {
LAB_006fedca:
              puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
              goto LAB_006fedd6;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar4[1];
            bVar7 = uVar1 < puVar5[1];
            if (uVar1 != puVar5[1]) goto LAB_006fedca;
            puVar4 = puVar4 + 2;
            puVar5 = puVar5 + 2;
          } while (uVar1 != 0);
          puVar5 = (ushort *)0x0;
        }
LAB_006fedd6:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
LAB_006fedd8:
      iVar6 = iVar6 + 1;
      iVar3 = (**(code **)(*in_ECX + 0x60))();
    } while (iVar6 < iVar3);
  }
  return 0;
}



// 006fee80  FUN_006fee80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fee80(float *param_1,float *param_2,float *param_3)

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
  
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  fVar1 = param_3[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = fVar3 * fVar2;
  fVar5 = fVar1 * fVar3;
  fVar6 = fVar1 * fVar1;
  fVar7 = fVar1 * fVar2;
  fVar8 = fVar2 * fVar2 - fVar3 * fVar3;
  fVar9 = param_2[0x18] * fVar8 +
          param_2[0xd] * fVar5 + param_2[0xc] * fVar4 + param_2[0xe] * fVar6 + param_2[0xf] * fVar7
          + param_2[1] * fVar3 + *param_2 * fVar2 + param_2[2] * fVar1 + param_2[3];
  fVar10 = param_2[0x19] * fVar8 +
           param_2[0x11] * fVar5 + param_2[0x10] * fVar4 + param_2[0x12] * fVar6 +
           param_2[0x13] * fVar7 +
           param_2[5] * fVar3 + param_2[4] * fVar2 + param_2[6] * fVar1 + param_2[7];
  fVar1 = param_2[0x1a] * fVar8 +
          param_2[0x15] * fVar5 + param_2[0x14] * fVar4 + param_2[0x16] * fVar6 +
          param_2[0x17] * fVar7 +
          param_2[9] * fVar3 + fVar2 * param_2[8] + param_2[10] * fVar1 + param_2[0xb];
  param_1[1] = fVar10;
  *param_1 = fVar9;
  param_1[2] = fVar1;
  param_1[3] = fVar10 * 0.7154 + fVar9 * 0.2125 + fVar1 * 0.0721;
  return;
}



// 006ff1f0  FUN_006ff1f0

int FUN_006ff1f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int in_ECX;
  int *piVar12;
  int iVar13;
  float fVar14;
  
  iVar4 = *(int *)(in_ECX + 800);
  iVar10 = 0;
  if (iVar4 < 1) {
    return 0;
  }
  fVar14 = 3.4028235e+38;
  iVar13 = 0;
  if (3 < iVar4) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    piVar12 = (int *)(*(int *)(in_ECX + 0x328) + 8);
    do {
      iVar5 = piVar12[-2];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10;
        fVar14 = fVar6;
      }
      iVar5 = piVar12[-1];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 1;
        fVar14 = fVar6;
      }
      iVar5 = *piVar12;
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 2;
        fVar14 = fVar6;
      }
      iVar5 = piVar12[1];
      fVar6 = fVar1 - *(float *)(iVar5 + 0xb4);
      fVar7 = fVar2 - *(float *)(iVar5 + 0xb8);
      fVar8 = fVar3 - *(float *)(iVar5 + 0xbc);
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar6 < fVar14) {
        iVar13 = iVar10 + 3;
        fVar14 = fVar6;
      }
      iVar10 = iVar10 + 4;
      piVar12 = piVar12 + 4;
    } while (iVar10 < iVar4 + -3);
  }
  if (iVar10 < iVar4) {
    piVar12 = (int *)(*(int *)(in_ECX + 0x328) + iVar10 * 4);
    do {
      iVar5 = *piVar12;
      fVar1 = *param_1 - *(float *)(iVar5 + 0xb4);
      fVar2 = param_1[1] - *(float *)(iVar5 + 0xb8);
      fVar3 = param_1[2] - *(float *)(iVar5 + 0xbc);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar1 < fVar14) {
        iVar13 = iVar10;
        fVar14 = fVar1;
      }
      iVar10 = iVar10 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar10 < iVar4);
  }
  iVar4 = *(int *)(*(int *)(in_ECX + 0x328) + iVar13 * 4);
  uVar11 = *(uint *)(iVar4 + 0x154) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar11 * 2];
  if (((&DAT_011e8cf4)[uVar11 * 2] != *(int *)(iVar4 + 0x154)) || (piVar12 == (int *)0x0)) {
    if (*(int *)(iVar4 + 0x158) == 0 && *(int *)(iVar4 + 0x15c) == 0) {
      return iVar4;
    }
    cVar9 = FUN_004b51e0();
    if (cVar9 == '\0') {
      return iVar4;
    }
    FUN_0049ce70(iVar4 + 0x158,0,in_ECX,(int *)(iVar4 + 0x154),Connect::ParamErrorBase::ctor_dtor,
                 in_ECX + 0xb0);
    piVar12 = (int *)FUN_005391e0();
    if (piVar12 == (int *)0x0) {
      return iVar4;
    }
  }
  if (piVar12[0x11] != 0) {
    (**(code **)(*piVar12 + 0x40))(0);
  }
  return iVar4;
}



// 006ff620  FUN_006ff620

void FUN_006ff620(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d3a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 800) != 0) {
    iVar2 = *(int *)(param_2 + 0x74);
    cVar1 = FUN_007a5fa0(iVar2);
    if (cVar1 != '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
      InterlockedIncrement((LONG *)(in_ECX + 0x268));
      iVar4 = iVar2 * 0xf0 + *(int *)(in_ECX + 0x10c);
      local_4 = 0;
      iVar2 = *(int *)(iVar4 + 200);
      if (iVar2 == 0) {
        FUN_007a75c0(param_2,&local_24);
        local_30 = (local_18 + local_24) * 0.5;
        local_2c = (local_14 + local_20) * 0.5;
        local_28 = (local_10 + local_1c) * 0.5;
        iVar2 = FUN_006ff1f0(&local_30);
        *(int *)(iVar4 + 200) = iVar2;
      }
      local_4 = 0xffffffff;
      InterlockedDecrement((LONG *)(in_ECX + 0x268));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_005391e0();
        if (piVar3 == (int *)0x0) {
          if (*(int *)(iVar2 + 0x158) == 0 && *(int *)(iVar2 + 0x15c) == 0) {
            ExceptionList = local_c;
            return;
          }
          cVar1 = FUN_004b51e0();
          if (cVar1 == '\0') {
            ExceptionList = local_c;
            return;
          }
          FUN_00547d80(iVar2 + 0x158,0);
          piVar3 = (int *)FUN_005391e0();
          if (piVar3 == (int *)0x0) {
            ExceptionList = local_c;
            return;
          }
        }
        if (piVar3[0x11] != 0) {
          (**(code **)(*piVar3 + 0x40))(0);
        }
        if ((piVar3[0x10] != 0) || (piVar3[0x11] != 0)) {
          FUN_00552b10(param_1,DAT_01101284 + 7,piVar3);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ff810  FUN_006ff810

void FUN_006ff810(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined1 auStack_c2 [2];
  LPCRITICAL_SECTION p_Stack_98;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  LPCRITICAL_SECTION p_Stack_6c;
  int iStack_68;
  int iStack_64;
  void *pvStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d3d8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 100))();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  piVar1 = (int *)(**(code **)(*in_ECX + 0x48))(2);
  piVar2 = (int *)(**(code **)(*in_ECX + 0x48))(2,1);
  piVar3 = (int *)(**(code **)(*in_ECX + 0x48))(0,0);
  EnterCriticalSection(p_Stack_6c);
  iStack_88 = 0x3f666666;
  iStack_84 = 0x3f666666;
  iStack_80 = 0x3f666666;
  iStack_58 = 0x3e4ccccd;
  iStack_54 = 0x3e4ccccd;
  iStack_50 = 0x3e4ccccd;
  iStack_7c = 0x3f800000;
  iStack_4c = 0x3f800000;
  iStack_68 = 0x3dcccccd;
  iStack_64 = 0x3dcccccd;
  pvStack_60 = (void *)0x3dcccccd;
  iStack_5c = 0x3f800000;
  iVar4 = (**(code **)(*DAT_01277b7c + 0x90))();
  if (iVar4 != 0) {
    iStack_88 = *(int *)(iVar4 + 0x3c0);
    iStack_84 = *(int *)(iVar4 + 0x3c4);
    iStack_80 = *(int *)(iVar4 + 0x3c8);
    iStack_7c = *(int *)(iVar4 + 0x3cc);
    iStack_58 = *(int *)(iVar4 + 0x3d0);
    iStack_54 = *(int *)(iVar4 + 0x3d4);
    iStack_50 = *(int *)(iVar4 + 0x3d8);
    iStack_4c = *(int *)(iVar4 + 0x3dc);
    iStack_68 = *(int *)(iVar4 + 0x3e0);
    iStack_64 = *(int *)(iVar4 + 0x3e4);
    pvStack_60 = *(void **)(iVar4 + 1000);
    iStack_5c = *(int *)(iVar4 + 0x3ec);
  }
  std::bad_alloc::ctor_dtor(L"point0");
  FUN_00548190(0x400);
  piVar1[0x60] = iStack_88;
  piVar1[0x61] = iStack_84;
  piVar1[0x62] = iStack_80;
  piVar1[99] = iStack_7c;
  piVar1[100] = 0;
  piVar1[0x65] = 0x43b40000;
  piVar1[0x66] = 0x461c4000;
  piVar1[0x67] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  piVar1[0x68] = 0;
  piVar1[0x69] = 0x43b40000;
  piVar1[0x6a] = 0x461c4000;
  piVar1[0x6b] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  thunk_FUN_00404a10(auStack_c2 + -6);
  std::bad_alloc::ctor_dtor(L"point1");
  FUN_00548190(0x400);
  piVar2[0x60] = iStack_58;
  piVar2[0x61] = iStack_54;
  piVar2[0x62] = iStack_50;
  piVar2[99] = iStack_4c;
  piVar2[100] = 0;
  piVar2[0x65] = 0x43b40000;
  piVar2[0x66] = 0x461c4000;
  piVar2[0x67] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  piVar2[0x68] = 0;
  piVar2[0x69] = 0x43b40000;
  piVar2[0x6a] = 0x461c4000;
  piVar2[0x6b] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  thunk_FUN_00404a10(auStack_c2 + -6);
  std::bad_alloc::ctor_dtor(L"ambient");
  FUN_00548190(0x400);
  piVar3[0x60] = iStack_68;
  piVar3[0x61] = iStack_64;
  piVar3[0x62] = (int)pvStack_60;
  piVar3[99] = iStack_5c;
  piVar3[100] = 0;
  piVar3[0x65] = 0x43b40000;
  piVar3[0x66] = 0x461c4000;
  piVar3[0x67] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  piVar3[0x68] = 0;
  piVar3[0x69] = 0x43b40000;
  piVar3[0x6a] = 0x461c4000;
  piVar3[0x6b] = 0x461c4000;
  FUN_00546a90();
  FUN_0054ad60(1);
  thunk_FUN_00404a10(auStack_c2 + -6);
  iVar4 = *param_1;
  iVar5 = (**(code **)(iVar4 + 0x90))();
  (**(code **)(iVar4 + 0x8c))(iVar5 + 1);
  (**(code **)(*param_1 + 0x38))(piVar1);
  (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  (**(code **)(*param_1 + 0x3c))(piVar1);
  (**(code **)(*param_1 + 0x38))(piVar2);
  (**(code **)(*piVar2 + 0x5c))(0xffffffff);
  (**(code **)(*param_1 + 0x3c))(piVar2);
  (**(code **)(*param_1 + 0x38))(piVar3);
  (**(code **)(*piVar3 + 0x5c))(0xffffffff);
  (**(code **)(*param_1 + 0x3c))(piVar3);
  iVar4 = *param_1;
  iVar5 = (**(code **)(iVar4 + 0x90))();
  (**(code **)(iVar4 + 0x8c))(iVar5 + -1);
  LeaveCriticalSection(p_Stack_98);
  ExceptionList = pvStack_60;
  return;
}



// 006fffa0  FUN_006fffa0

void FUN_006fffa0(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(DAT_01279be8 + 0x28)) {
    FUN_0055cbf0((&DAT_011e8cf0)[uVar1 * 2],9);
    return;
  }
  FUN_0055cbf0(0,9);
  return;
}



// 00700010  FUN_00700010

void FUN_00700010(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 0xd8))) {
    iVar1 = FUN_005391e0();
    if (iVar1 != 0) goto LAB_00700052;
  }
  iVar1 = FUN_005391e0();
  if (iVar1 == 0) {
    iVar1 = FUN_0053abe0();
  }
LAB_00700052:
  FUN_0055cbf0(iVar1,9);
  return;
}



// 00700070  FUN_00700070

int FUN_00700070(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) &&
     ((*(int *)(in_ECX + 0xe8) <= param_1 || (iVar2 = FUN_005391e0(), iVar2 == 0)))) {
    if ((*(int *)(param_1 * 0x40 + 8 + *(int *)(iVar3 + 0xc)) != DAT_01277b08) ||
       (*(int *)(param_1 * 0x40 + 0xc + *(int *)(iVar3 + 0xc)) != DAT_01277b0c)) {
      do {
        do {
          FUN_00475200(0x3f800000);
          uVar1 = *(uint *)(*(int *)(in_ECX + 0xe4) + param_1 * 4) & 0xffff;
          iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
        } while ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(*(int *)(in_ECX + 0xe4) + param_1 * 4));
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}



// 00700170  FUN_00700170

undefined4 FUN_00700170(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  uVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) && (param_1 < *(int *)(in_ECX + 0xe8)))
  {
    uVar2 = FUN_005391e0();
  }
  return uVar2;
}



// 007001f0  FUN_007001f0

void FUN_007001f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xd0)) && (iVar2 != 0)) &&
     (param_1 < *(int *)(iVar2 + 0x10))) {
    iVar1 = *(int *)(iVar2 + 0xc) + 0x20 + param_1 * 0x40;
    *param_2 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x20 + param_1 * 0x40);
    param_2[1] = *(undefined4 *)(iVar1 + 4);
    param_2[2] = *(undefined4 *)(iVar1 + 8);
    param_2[3] = *(undefined4 *)(iVar1 + 0xc);
    return;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0x3f800000;
  param_2[3] = 0x3f800000;
  return;
}



// 007002a0  FUN_007002a0

void FUN_007002a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a2990(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}



// 00700330  FUN_00700330

void FUN_00700330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a5b00(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}



// 007003c0  FUN_007003c0

void FUN_007003c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



// 00700430  sr::srLightManager::vf0F

void sr::srLightManager::vf0F(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  int iStack_10;
  
  if ((char)in_ECX[0xb0] == '\0') {
    iVar1 = (**(code **)(*in_ECX + 0xe0))();
    iStack_10 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(*in_ECX + 0xe4))(iStack_10);
        if (((((*(uint *)(iVar2 + 0x84) & 0x400) != 0) &&
             ((*(uint *)(iVar2 + 0x84) & 0x2000000) != 0)) &&
            (uVar4 = *(uint *)(iVar2 + 0x4b8) & 0xffff,
            (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar2 + 0x4b8))) &&
           ((((&DAT_011e8cf0)[uVar4 * 2] != 0 &&
             (piVar3 = (int *)FUN_00548560(), piVar3 != (int *)0x0)) &&
            (iVar2 = FUN_00558570(param_2,piVar3,1), iVar2 != 0)))) {
          FUN_00554150(param_1);
          (**(code **)(*piVar3 + 0x74))(param_1,iVar2,param_3);
        }
        iStack_10 = iStack_10 + 1;
      } while (iStack_10 < iVar1);
    }
  }
  return;
}



// 00700540  FUN_00700540

int FUN_00700540(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = 0;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar1 = (&DAT_011e8cf0)[uVar2 * 2] + 0x50;
  }
  return iVar1;
}



// 00700590  FUN_00700590

undefined4 FUN_00700590(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a2b50(param_1,param_2,param_3,0);
    return 1;
  }
  FUN_006fb7e0(&DAT_01957978);
  param_3[4] = DAT_011022c0;
  param_3[5] = DAT_011022c4;
  param_3[6] = DAT_011022c8;
  *param_3 = DAT_011022b0;
  param_3[1] = DAT_011022b4;
  param_3[2] = DAT_011022b8;
  param_3[3] = DAT_011022bc;
  return 0;
}



// 00700710  FUN_00700710

void FUN_00700710(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007009b0  FUN_007009b0

void FUN_007009b0(void)

{
  int in_ECX;
  
  FUN_006fdad0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00700a40  FUN_00700a40

void FUN_00700a40(void)

{
  FUN_006fbfe0();
  return;
}



// 00700b00  FUN_00700b00

void FUN_00700b00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar5 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar5;
    in_ECX[1] = uVar1;
    return;
  }
  uVar4 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar4 = uVar1;
  }
  while (uVar4 != 0) {
    iVar3 = *in_ECX;
    iVar2 = (uVar4 - 1) * 8;
    *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar3 + iVar2);
    *(undefined4 *)(iVar2 + 4 + iVar5) = *(undefined4 *)(iVar3 + iVar2 + 4);
    uVar4 = uVar4 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 00700bc0  FUN_00700bc0

void FUN_00700bc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279910);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// 00701040  FUN_00701040

void FUN_00701040(int param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0x6c >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0x6c),&DAT_01942e50);
    *in_ECX = iVar1;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    iVar2 = 0;
    do {
      FUN_006fb7e0(iVar2 + param_1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x6c;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// 00701360  FUN_00701360

void FUN_00701360(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  
  if ((in_ECX[1] <= in_ECX[0x3c]) && (uVar1 = in_ECX[0x3c] + 1, uVar1 != in_ECX[1])) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 8),&DAT_01279914);
    if (*in_ECX != 0) {
      uVar4 = in_ECX[1];
      if ((int)uVar1 < in_ECX[1]) {
        uVar4 = uVar1;
      }
      while (uVar4 != 0) {
        iVar3 = *in_ECX;
        iVar2 = (uVar4 - 1) * 8;
        *(undefined4 *)(iVar2 + iVar5) = *(undefined4 *)(iVar3 + iVar2);
        *(undefined4 *)(iVar2 + 4 + iVar5) = *(undefined4 *)(iVar3 + iVar2 + 4);
        uVar4 = uVar4 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar5;
    in_ECX[1] = uVar1;
  }
  *(undefined4 *)(*in_ECX + in_ECX[0x3c] * 8) = param_1;
  *(undefined4 *)(*in_ECX + 4 + in_ECX[0x3c] * 8) = param_2;
  in_ECX[0x3c] = in_ECX[0x3c] + 1;
  return;
}



// 00701440  FUN_00701440

void FUN_00701440(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x300)) {
    piVar2 = *(int **)(in_ECX + 0x308);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x300));
  }
  FUN_006fe8e0();
  return;
}



// 00701480  sr::srLightManager::vf15

void sr::srLightManager::vf15(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d408;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x9b);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if ((int *)in_ECX[0xb3] == param_1) {
    in_ECX[0xb3] = 0;
    in_ECX[0xb1] = 0;
  }
  if ((param_1[0x21] & 0x800U) != 0) {
    *(undefined1 *)(in_ECX + 0x40) = 1;
  }
  cVar2 = FUN_00488ca0(DAT_0195793c);
  if ((cVar2 != '\0') && ((param_1[0x21] & 0x1000U) != 0)) {
    FUN_00701440(param_1);
  }
  if ((param_1[0x21] & 0x4000U) != 0) {
    iVar4 = 0;
    if (0 < in_ECX[0xb8]) {
      piVar6 = (int *)in_ECX[0xba];
      do {
        if ((int *)*piVar6 == param_1) goto LAB_00701548;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < in_ECX[0xb8]);
    }
    iVar4 = -1;
LAB_00701548:
    FUN_006fcf90(iVar4);
  }
  cVar2 = FUN_00548c00(uVar3);
  if (cVar2 != '\0') {
    iVar4 = 0;
    if (0 < in_ECX[0xc4]) {
      piVar6 = (int *)in_ECX[0xc6];
      do {
        if ((int *)*piVar6 == param_1) goto LAB_00701581;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < in_ECX[0xc4]);
    }
    iVar4 = -1;
LAB_00701581:
    FUN_006fd030(iVar4);
  }
  cVar2 = FUN_00548160();
  if ((cVar2 != '\0') && (param_1[0x99] - 0xfU < 2)) {
    *(undefined1 *)((param_1[0x99] - 0xfU) + in_ECX[0x17]) = 0;
    FUN_006fe860(param_1);
  }
  (**(code **)(*in_ECX + 0x10))(param_1);
  iVar4 = in_ECX[0xb4];
  iVar5 = 0;
  if (0 < iVar4) {
    piVar6 = (int *)in_ECX[0xb6];
    do {
      if ((int *)*piVar6 == param_1) {
        if ((-1 < iVar5) && (iVar5 < iVar4)) {
          if (iVar5 < iVar4 + -1) {
            do {
              puVar1 = (undefined4 *)(in_ECX[0xb6] + iVar5 * 4);
              *puVar1 = puVar1[1];
              iVar5 = iVar5 + 1;
            } while (iVar5 < in_ECX[0xb4] + -1);
          }
          in_ECX[0xb4] = in_ECX[0xb4] + -1;
          (**(code **)(*param_1 + 0x1c))();
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < iVar4);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = lpCriticalSection;
  return;
}



// 00701640  sr::srLightManager::vf2D

void sr::srLightManager::vf2D(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_10 = 0;
  }
  local_8 = 0;
  if (0 < *(int *)(local_10 + 0x10)) {
    local_c = 0;
    do {
      if ((param_2 < 0) || (param_2 == local_8)) {
        iVar6 = *(int *)(local_10 + 0xc) + local_c;
        iVar5 = 0;
        if (0 < *(int *)(iVar6 + 0x14)) {
          do {
            puVar3 = *(ushort **)(*(int *)(iVar6 + 0x10) + iVar5 * 4);
            puVar4 = *(ushort **)(param_1 + 0x4c0);
            if (puVar3 == (ushort *)0x0) {
joined_r0x00701712:
              if (puVar4 == (ushort *)0x0) {
                std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
              }
            }
            else if (puVar4 != (ushort *)0x0) {
              do {
                uVar1 = *puVar3;
                bVar7 = uVar1 < *puVar4;
                if (uVar1 != *puVar4) {
LAB_00701706:
                  puVar4 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
                  goto joined_r0x00701712;
                }
                if (uVar1 == 0) break;
                uVar1 = puVar3[1];
                bVar7 = uVar1 < puVar4[1];
                if (uVar1 != puVar4[1]) goto LAB_00701706;
                puVar3 = puVar3 + 2;
                puVar4 = puVar4 + 2;
              } while (uVar1 != 0);
              puVar4 = (ushort *)0x0;
              goto joined_r0x00701712;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar6 + 0x14));
        }
      }
      local_c = local_c + 0x40;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(local_10 + 0x10));
  }
  return;
}



// 00701750  FUN_00701750

void FUN_00701750(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  int local_1c;
  uint local_18;
  
  if (1 < (int)param_3) {
    if (((int)*(uint *)(param_1 + 0x218) <= (int)(param_3 - 1)) &&
       (param_3 != *(uint *)(param_1 + 0x218))) {
      if ((int)param_3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_3 * 4),&DAT_01279910);
      if (*(int *)(param_1 + 0x214) != 0) {
        uVar6 = *(uint *)(param_1 + 0x218);
        if ((int)param_3 < (int)*(uint *)(param_1 + 0x218)) {
          uVar6 = param_3;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)(iVar5 + (uVar6 - 1) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x214) + -4 + uVar6 * 4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x214) = iVar5;
      *(uint *)(param_1 + 0x218) = param_3;
    }
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xdf) == '\0') {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)FUN_0054cc70(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    else {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)FUN_0054ceb0(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    uVar6 = param_5 + 1U;
    if ((int)param_3 <= (int)(param_5 + 1U)) {
      uVar6 = param_3;
    }
    if (0 < (int)(uVar6 - 1)) {
      iVar5 = 0;
      local_18 = param_3;
      do {
        local_18 = local_18 - 1;
        iVar1 = iVar5 + 1;
        iVar7 = iVar1;
        iVar11 = iVar5;
        if (3 < (int)local_18) {
          iVar2 = *(int *)(param_1 + 0x214);
          iVar8 = iVar5 * 4;
          local_1c = iVar8 + 0xc;
          pfVar9 = (float *)(local_1c + iVar2);
          iVar10 = -iVar2;
          do {
            if (*(float *)(iVar8 + iVar2) < pfVar9[-2]) {
              iVar8 = (int)pfVar9 + iVar10 + -8;
              iVar11 = iVar7;
            }
            if (*(float *)(iVar8 + iVar2) < pfVar9[-1]) {
              iVar11 = iVar7 + 1;
              iVar8 = (int)pfVar9 + iVar10 + -4;
            }
            if (*(float *)(iVar8 + iVar2) < *pfVar9) {
              iVar11 = iVar7 + 2;
              iVar8 = local_1c;
            }
            if (*(float *)(iVar8 + iVar2) < pfVar9[1]) {
              iVar11 = iVar7 + 3;
              iVar8 = (int)pfVar9 + iVar10 + 4;
            }
            local_1c = local_1c + 0x10;
            iVar7 = iVar7 + 4;
            pfVar9 = pfVar9 + 4;
          } while (iVar7 < (int)(param_3 - 3));
        }
        if (iVar7 < (int)param_3) {
          iVar8 = iVar11 * 4;
          do {
            if (*(float *)(*(int *)(param_1 + 0x214) + iVar8) <
                *(float *)(*(int *)(param_1 + 0x214) + iVar7 * 4)) {
              iVar8 = iVar7 * 4;
              iVar11 = iVar7;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)param_3);
        }
        if (iVar5 != iVar11) {
          iVar8 = *param_2;
          uVar3 = *(undefined4 *)(iVar8 + iVar5 * 8);
          uVar4 = *(undefined4 *)(iVar8 + 4 + iVar5 * 8);
          iVar7 = iVar11 * 8;
          *(undefined4 *)(iVar8 + iVar5 * 8) = *(undefined4 *)(iVar7 + iVar8);
          *(undefined4 *)(iVar8 + 4 + iVar5 * 8) = *(undefined4 *)(iVar7 + 4 + iVar8);
          iVar8 = *param_2;
          *(undefined4 *)(iVar8 + iVar7) = uVar3;
          ((undefined4 *)(iVar8 + iVar7))[1] = uVar4;
          iVar7 = *(int *)(param_1 + 0x214);
          uVar3 = *(undefined4 *)(iVar7 + iVar5 * 4);
          *(undefined4 *)(iVar7 + iVar5 * 4) = *(undefined4 *)(iVar7 + iVar11 * 4);
          *(undefined4 *)(iVar7 + iVar11 * 4) = uVar3;
        }
        iVar5 = iVar1;
      } while (iVar1 < (int)(uVar6 - 1));
    }
    if (param_7 != '\0') {
      for (; param_5 < (int)param_3; param_5 = param_5 + 1) {
        FUN_0054d6f0(param_6,param_4,*(undefined4 *)(*param_2 + 4 + param_5 * 8));
      }
    }
  }
  return;
}



// 00701a80  FUN_00701a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00701a80(int param_1,undefined4 param_2,void *param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  undefined1 auStack_e2 [6];
  int local_dc;
  int iStack_d8;
  undefined1 auStack_c0 [16];
  undefined1 local_b0 [20];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [72];
  undefined1 local_40 [36];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d43b;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e2 + -0xe);
  ExceptionList = &local_1c;
  memset(param_3,0,0x100);
  if (param_1 == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x74);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  local_14 = 0;
  local_dc = param_1;
  cVar2 = FUN_007a66b0(iVar6);
  if (cVar2 != '\0') {
    iVar6 = *(int *)(iVar6 * 0xf0 + 0x94 + *(int *)(in_ECX + 0x10c));
    iVar4 = FUN_004807b0(uVar3);
    if (iVar4 != 0) {
      local_dc = iVar4;
    }
  }
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)((int)param_3 + 0x60) = DAT_01942be0;
  *(undefined4 *)((int)param_3 + 100) = DAT_01942be4;
  *(undefined4 *)((int)param_3 + 0x68) = DAT_01942be8;
  *(undefined4 *)((int)param_3 + 0x6c) = DAT_01942bec;
  *(undefined4 *)((int)param_3 + 0x14) = 0;
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  *(undefined4 *)((int)param_3 + 0x20) = DAT_01279bc0;
  *(undefined4 *)((int)param_3 + 0x24) = DAT_01279bc4;
  *(undefined4 *)((int)param_3 + 0x28) = DAT_01279bc8;
  *(undefined4 *)((int)param_3 + 0x2c) = DAT_01279bcc;
  if ((_DAT_01942c30 & 1) == 0) {
    _DAT_01942c30 = _DAT_01942c30 | 1;
    DAT_01942c20 = 0;
    DAT_01942c24 = 0;
    DAT_01942c28 = 0;
    DAT_01942c2c = 0;
  }
  *(undefined4 *)((int)param_3 + 0x30) = DAT_01942c20;
  *(undefined4 *)((int)param_3 + 0x34) = DAT_01942c24;
  *(undefined4 *)((int)param_3 + 0x38) = DAT_01942c28;
  *(undefined4 *)((int)param_3 + 0x3c) = DAT_01942c2c;
  if ((_DAT_01942c30 & 1) == 0) {
    _DAT_01942c30 = _DAT_01942c30 | 1;
    DAT_01942c20 = 0;
    DAT_01942c24 = 0;
    DAT_01942c28 = 0;
    DAT_01942c2c = 0;
  }
  *(undefined4 *)((int)param_3 + 0x40) = DAT_01942c20;
  *(undefined4 *)((int)param_3 + 0x44) = DAT_01942c24;
  *(undefined4 *)((int)param_3 + 0x48) = DAT_01942c28;
  *(undefined4 *)((int)param_3 + 0x4c) = DAT_01942c2c;
  *(undefined4 *)((int)param_3 + 0xe8) = 0x7fffffff;
  *(undefined4 *)((int)param_3 + 0xec) = 0;
  *(undefined4 *)((int)param_3 + 0xf0) = 0;
  *(undefined4 *)((int)param_3 + 0xf4) = 0;
  *(undefined4 *)((int)param_3 + 0x50) = 0;
  memset((void *)((int)param_3 + 0x70),0,0x6c);
  cVar2 = FUN_007a5fa0(iVar6);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(in_ECX + 0x10c);
    iVar5 = FUN_006fd830();
    if (iVar5 != 0) {
      FUN_007a2b50(iVar6 * 0xf0 + iVar4 + 0xbc,local_b0,local_40,0);
      D3DXSHAdd((int)param_3 + 0x70,3,(int)param_3 + 0x70,local_b0);
      D3DXSHAdd((int)param_3 + 0x94,3,(int)param_3 + 0x94,auStack_9c);
      D3DXSHAdd((int)param_3 + 0xb8,3,(int)param_3 + 0xb8,auStack_88);
    }
    iVar6 = FUN_007a5f50(*(undefined4 *)(in_ECX + 0xfc));
    iStack_d8 = 0;
    if (0 < iVar6) {
      do {
        uVar3 = FUN_007a6680(iStack_d8);
        puVar1 = (uint *)((uVar3 & 0xffff) * 0xf0 + 0x90 + *(int *)(in_ECX + 0x10c));
        uVar3 = *puVar1 & 0xffff;
        iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
        if ((((&DAT_011e8cf4)[uVar3 * 2] == *puVar1) && (iVar4 != 0)) &&
           ((*(uint *)(iVar4 + 0x84) & 0x40000) == 0)) {
          if (*(int *)(iVar4 + 0x150) == 0) {
            pfVar7 = (float *)FUN_0054b710(auStack_c0,local_dc);
            *(float *)((int)param_3 + 0x60) = *(float *)((int)param_3 + 0x60) + *pfVar7;
            *(float *)((int)param_3 + 100) = *(float *)((int)param_3 + 100) + pfVar7[1];
            *(float *)((int)param_3 + 0x68) = *(float *)((int)param_3 + 0x68) + pfVar7[2];
            *(float *)((int)param_3 + 0x6c) = *(float *)((int)param_3 + 0x6c) + pfVar7[3];
          }
          else if (*(int *)(iVar4 + 0x150) - 1U < 4) {
            FUN_00701360(iVar4,0x3f800000);
          }
        }
        iStack_d8 = iStack_d8 + 1;
      } while (iStack_d8 < iVar6);
    }
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x268));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  ExceptionList = local_1c;
  return 1;
}



// 00701f40  FUN_00701f40

undefined4 FUN_00701f40(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  LPCRITICAL_SECTION p_Var14;
  uint *puVar15;
  uint uVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  char cStack_1e5;
  int local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1bc;
  double local_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  int local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  int local_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_13c [8];
  float local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  float local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  LPCRITICAL_SECTION local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_9c [8];
  LPCRITICAL_SECTION local_94;
  undefined1 local_90 [8];
  undefined1 auStack_88 [28];
  undefined1 auStack_6c [36];
  undefined1 auStack_48 [44];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d476;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (((*(int *)(param_1 + 0x2c4) == -1) || (*(int *)(param_1 + 0x2d0) != -1)) ||
     (*(char *)(param_1 + 0x2c1) != '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x210) + 0xdc) = uVar6;
  *(bool *)(*(int *)(param_1 + 0x210) + 0xdd) = *(int *)(param_1 + 0x2d0) != -1;
  if ((*(char *)(*(int *)(param_1 + 0x210) + 0xdc) == '\0') &&
     (*(char *)(*(int *)(param_1 + 0x210) + 0xdd) == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x210) + 0xde) = uVar6;
  if ((*(char *)(*(int *)(param_1 + 0x210) + 0xde) == '\0') &&
     (*(char *)(*(int *)(param_1 + 0x210) + 0xdd) == '\0')) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x210) + 0xdf) = uVar6;
  *(undefined1 *)(*(int *)(param_1 + 0x210) + 0xe0) = 0;
  local_1e4 = in_ECX;
  if (*(char *)(*(int *)(param_1 + 0x210) + 0xdc) == '\0') {
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xdd) == '\0') goto LAB_007020a4;
    FUN_007002a0(*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2cc),
                 *(undefined4 *)(param_1 + 0x2d0),*(undefined4 *)(param_1 + 0x2d8),
                 *(undefined4 *)(param_1 + 0x2dc),&local_150);
  }
  else {
    FUN_007001f0(*(undefined4 *)(param_1 + 0x2c4),&local_150);
  }
  FUN_005525d0(param_1,0x11f,&local_150);
LAB_007020a4:
  if ((*(char *)(param_1 + 0x2c0) != '\0') && (param_2 != 0)) {
    iVar12 = *(int *)(param_2 + 0x74);
    cVar7 = FUN_007a5fc0(iVar12);
    iVar9 = local_1e4;
    if (cVar7 == '\0') {
      local_194 = param_2;
      local_e4 = (LPCRITICAL_SECTION)(local_1e4 + 0x250);
      local_94 = local_e4;
      EnterCriticalSection(local_e4);
      InterlockedIncrement((LONG *)(iVar9 + 0x268));
      local_14 = 1;
      cVar7 = FUN_007a66b0(iVar12);
      if (cVar7 != '\0') {
        iVar12 = *(int *)(iVar12 * 0xf0 + 0x94 + *(int *)(local_1e4 + 0x10c));
        iVar9 = FUN_004807b0();
        if (iVar9 != 0) {
          local_194 = iVar9;
        }
      }
      puVar10 = (undefined4 *)FUN_006ebae0();
      iVar9 = *(int *)(param_1 + 0x210);
      *(undefined4 *)(iVar9 + 0x60) = *puVar10;
      *(undefined4 *)(iVar9 + 100) = puVar10[1];
      local_134 = -1.0;
      *(undefined4 *)(iVar9 + 0x68) = puVar10[2];
      *(undefined4 *)(iVar9 + 0x6c) = puVar10[3];
      *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xe8) = 3;
      *(uint *)(*(int *)(param_1 + 0x210) + 0xec) =
           (-(uint)(*(char *)(*(int *)(param_1 + 0x210) + 0xdf) != '\0') & 0xfffffffc) + 4;
      *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xf0) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xf4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x210) + 0x50) = 0;
      memset((void *)(*(int *)(param_1 + 0x210) + 0x70),0,0x6c);
      cVar7 = FUN_007a5fa0(iVar12);
      iVar9 = local_1e4;
      if (cVar7 != '\0') {
        local_154 = FUN_006fd830();
        puVar15 = (uint *)(iVar12 * 0xf0 + *(int *)(iVar9 + 0x10c));
        uVar11 = puVar15[0x34];
        if ((uVar11 != 0xffffffff) && (*(int *)(param_3 + 4) != 0)) {
          local_e0 = 0x3f000000;
          local_cc = 0xbf000000;
          local_1b8 = (double)CONCAT44(local_1b8._4_4_,*(undefined4 *)(local_1e4 + 0xc));
          local_b0 = 0.5 / (float)DAT_0110127c + 0.5;
          local_1bc = (float)(int)uVar11;
          local_100 = local_1bc * 0.125;
          local_dc = 0;
          local_d8 = 0;
          local_d4 = 0;
          local_d0 = 0;
          local_c8 = 0;
          local_c4 = 0;
          local_c0 = 0;
          local_bc = 0;
          local_b8 = 0x3f800000;
          local_b4 = 0;
          local_a8 = 0;
          local_a4 = 0x3f800000;
          local_130 = 0x3e000000;
          local_128 = 0;
          local_120 = 0x3f80000000000000;
          local_118 = 0.0;
          local_114 = 0;
          local_110 = 0;
          local_10c = 0;
          local_108 = 0x3f800000;
          local_104 = 0;
          local_fc = 0;
          local_f8 = 0;
          local_f4 = 0x3f800000;
          local_ac = local_b0;
          D3DXMatrixMultiply(local_90,uVar11 * 0x40 + *(int *)(local_1e4 + 4),&local_e0);
          D3DXMatrixMultiply(auStack_9c,auStack_9c,auStack_13c);
          uVar16 = uVar11 & 0x80000003;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffffc) + 1;
          }
          local_150 = *(float *)((int)local_1b8._0_4_ +
                                (uVar16 + ((int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2) * 4) * 4
                                );
          fStack_14c = (local_1bc + 0.5) * 0.125;
          fStack_148 = 0.0;
          fStack_144 = (float)DAT_0110127c;
          FUN_005524f0(param_1,0x19d,local_90);
          FUN_005525d0(param_1,0x19e,&local_150);
        }
        if ((*(char *)(*(int *)(param_1 + 0x210) + 0xdf) != '\0') && (local_154 != 0)) {
          if ((char)puVar15[0x3a] != '\0') {
            uVar11 = FUN_007a2b50(puVar15 + 0x2f,puVar15 + 1,puVar15 + 0x1c,0);
            *(undefined1 *)(puVar15 + 0x3a) = 0;
            if (uVar11 != puVar15[0x35]) {
              puVar15[0x36] = puVar15[0x35];
              puVar15[0x35] = uVar11;
            }
          }
          iVar12 = *(int *)(param_1 + 0x210) + 0x70;
          D3DXSHAdd(iVar12,3,iVar12,puVar15 + 1);
          iVar12 = *(int *)(param_1 + 0x210) + 0x94;
          D3DXSHAdd(iVar12,3,iVar12,puVar15 + 10);
          iVar12 = *(int *)(param_1 + 0x210) + 0xb8;
          D3DXSHAdd(iVar12,3,iVar12,puVar15 + 0x13);
          iVar12 = *(int *)(local_194 + 0xc);
          local_1b8 = (double)((ulonglong)local_1b8 & 0xffffffff00000000);
          iStack_174 = 0;
          if ((iVar12 != 0) && (cVar7 = FUN_00488ca0(DAT_019579e8), cVar7 != '\0')) {
            local_1b8 = (double)CONCAT44(local_1b8._4_4_,iVar12);
            iStack_174 = FUN_006fd750();
          }
          local_130 = *(undefined8 *)(puVar15 + 0x1c);
          local_128 = *(undefined8 *)(puVar15 + 0x1e);
          local_120 = *(undefined8 *)(puVar15 + 0x20);
          local_118 = (float)puVar15[0x22];
          local_114 = puVar15[0x23];
          iVar12 = FUN_00555b70();
          if (iVar12 != 0) {
            local_120 = CONCAT44(-0.0 - local_120._4_4_,-0.0 - (float)local_120);
            local_118 = -0.0 - local_118;
            fVar19 = 1.0;
            fVar20 = 1.0;
            if (1.0 < local_128._4_4_) {
              fVar1 = 1.0 / local_128._4_4_;
              local_130 = CONCAT44(fVar1 * local_130._4_4_,(float)local_130 * fVar1);
              local_128 = CONCAT44(fVar1 * local_128._4_4_,fVar1 * (float)local_128);
            }
            if (iStack_174 == 0) {
              fStack_190 = 0.0;
              fStack_144 = 0.0;
              fVar1 = fVar19;
              fVar2 = fVar19;
              fStack_18c = fStack_190;
              fStack_188 = fStack_190;
            }
            else {
              fStack_144 = *(float *)(iStack_174 + 0x4ec);
              fVar20 = *(float *)(iStack_174 + 0x4d0);
              fVar19 = *(float *)(iStack_174 + 0x4d4);
              fStack_190 = *(float *)(iStack_174 + 0x4e0);
              fVar1 = *(float *)(iStack_174 + 0x4d8);
              fVar2 = *(float *)(iStack_174 + 0x4dc);
              fStack_18c = *(float *)(iStack_174 + 0x4e4);
              fStack_188 = *(float *)(iStack_174 + 0x4e8);
            }
            fStack_190 = fStack_190 + fVar20 * (float)local_130;
            fStack_18c = fStack_18c + fVar19 * local_130._4_4_;
            fStack_188 = fStack_188 + fVar1 * (float)local_128;
            fStack_184 = fStack_144 + fVar2 * local_128._4_4_;
            FUN_00555630(&fStack_190);
            *(undefined4 *)(iVar12 + 0x90) = 0x3f800000;
            *(undefined4 *)(iVar12 + 0x94) = 0;
            *(undefined4 *)(iVar12 + 0x98) = 0;
            *(undefined4 *)(iVar12 + 0x9c) = 0;
            *(undefined4 *)(iVar12 + 0xa0) = 0x3f800000;
            *(undefined4 *)(iVar12 + 0xa4) = 0;
            *(undefined4 *)(iVar12 + 0xa8) = 0;
            *(undefined4 *)(iVar12 + 0xac) = 0;
            *(undefined4 *)(iVar12 + 0xb0) = 0x3f800000;
            *(undefined4 *)(iVar12 + 0xb4) = 0;
            *(undefined4 *)(iVar12 + 0xb8) = 0;
            *(undefined4 *)(iVar12 + 0xbc) = 0;
            FUN_005294e0(&local_120,2,1,0);
            FUN_00701360(iVar12,0x3f800000);
            fStack_210 = -0.0 - (float)local_120;
            fStack_20c = -0.0 - local_120._4_4_;
            fStack_208 = -0.0 - local_118;
            D3DXSHEvalDirectionalLight
                      (3,&fStack_210,-0.0 - fStack_190,-0.0 - fStack_18c,-0.0 - fStack_188,local_90,
                       auStack_6c,auStack_48);
            iVar12 = *(int *)(param_1 + 0x210) + 0x70;
            D3DXSHAdd(iVar12,3,iVar12,&local_b0);
            iVar12 = *(int *)(param_1 + 0x210) + 0x94;
            D3DXSHAdd(iVar12,3,iVar12,auStack_9c);
            iVar12 = *(int *)(param_1 + 0x210) + 0xb8;
            D3DXSHAdd(iVar12,3,iVar12,auStack_88);
          }
          local_1bc = (float)FUN_00555b70();
          if ((iStack_174 != 0) && (local_1bc != 0.0)) {
            cStack_1e5 = FUN_007ab5c0(*(undefined4 *)(param_1 + 0x21c));
            if (cStack_1e5 == '\0') {
              pfVar17 = (float *)(iStack_174 + 0x340);
            }
            else {
              pfVar17 = (float *)(iStack_174 + 0x3e0);
            }
            fStack_210 = *(float *)(param_2 + 0xb4);
            fStack_20c = *(float *)(param_2 + 0xb8);
            fStack_208 = *(float *)(param_2 + 0xbc);
            FUN_004cdf60(&local_e0,param_2 + 0x90);
            FUN_00514f90(&local_130,param_2 + 0x40,&local_e0);
            fStack_210 = (fStack_210 + (float)local_130) - *(float *)(param_1 + 0x54);
            fStack_20c = (local_130._4_4_ + fStack_20c) - *(float *)(param_1 + 0x58);
            fStack_208 = ((float)local_128 + fStack_208) - *(float *)(param_1 + 0x5c);
            fVar18 = (float10)w__CIsqrt();
            fVar20 = (float)fVar18;
            if (0.01 <= fVar20) {
              fVar19 = 1.0 / fVar20;
              fStack_210 = fVar19 * fStack_210;
              fStack_20c = fVar19 * fStack_20c;
              fStack_208 = fVar19 * fStack_208;
            }
            else {
              local_1b8._0_4_ = fVar20;
              pfVar13 = (float *)FUN_0053d3b0();
              fStack_210 = *pfVar13;
              fStack_20c = pfVar13[1];
              fStack_208 = pfVar13[2];
              fVar20 = 0.0;
            }
            fVar20 = (*(float *)(param_1 + 0x228) * fVar20 - pfVar17[0x10]) /
                     (pfVar17[0x11] - pfVar17[0x10]);
            if (0.0 <= fVar20) {
              if (1.0 < fVar20) {
                fVar20 = 1.0;
              }
            }
            else {
              fVar20 = 0.0;
            }
            fVar20 = fVar20 * 3.0 * fVar20 - fVar20 * 2.0 * fVar20 * fVar20;
            local_1b8 = (double)CONCAT44(local_1b8._4_4_,fVar20);
            fStack_200 = *pfVar17;
            fStack_1e0 = pfVar17[8];
            fStack_1fc = -0.0 - pfVar17[1];
            fStack_1dc = -0.0 - pfVar17[9];
            fStack_1f8 = 0.0;
            fStack_1d8 = 0.0;
            FUN_006fc300(&fStack_200,&fStack_1e0,fVar20);
            fVar20 = (float)(1.0 - (double)local_1b8._0_4_);
            local_150 = fVar20 * pfVar17[4] + pfVar17[0xc] * local_1b8._0_4_;
            fStack_14c = pfVar17[5] * fVar20 + pfVar17[0xd] * local_1b8._0_4_;
            fStack_148 = pfVar17[6] * fVar20 + pfVar17[0xe] * local_1b8._0_4_;
            fStack_1e0 = pfVar17[0x18];
            fStack_1dc = -0.0 - pfVar17[0x19];
            fStack_1d8 = 0.0;
            fStack_200 = *(float *)(param_1 + 0x48);
            fStack_1fc = *(float *)(param_1 + 0x4c);
            fStack_1f8 = *(float *)(param_1 + 0x50);
            local_1b8 = 1.0 - (double)local_1b8._0_4_;
            FUN_006fc970(&fStack_210,&fStack_200);
            FUN_00468cc0(param_1 + 0x30);
            FUN_00466f70(&fStack_1d0);
            FUN_00466f70(&fStack_1e0);
            FUN_00609820(0x38d1b717);
            FUN_00609820(0x38d1b717);
            FUN_00609820(0x38d1b717);
            FUN_00609820(0x38d1b717);
            FUN_0047c660(&fStack_170);
            FUN_0047c660(&fStack_1b0);
            FUN_0047c660(&fStack_200);
            FUN_0047c660(&local_130);
            if (fStack_164 < 0.0) {
              fStack_170 = -0.0 - fStack_170;
              fStack_16c = -0.0 - fStack_16c;
              fStack_168 = -0.0 - fStack_168;
              fStack_164 = -0.0 - fStack_164;
            }
            if (fStack_1c4 < 0.0) {
              fStack_1d0 = -0.0 - fStack_1d0;
              fStack_1cc = -0.0 - fStack_1cc;
              fStack_1c8 = -0.0 - fStack_1c8;
              fStack_1c4 = -0.0 - fStack_1c4;
            }
            if (fStack_1a4 < 0.0) {
              fStack_1b0 = -0.0 - fStack_1b0;
              fStack_1ac = -0.0 - fStack_1ac;
              fStack_1a8 = -0.0 - fStack_1a8;
              fStack_1a4 = -0.0 - fStack_1a4;
            }
            if (fStack_1d4 < 0.0) {
              fStack_1e0 = -0.0 - fStack_1e0;
              fStack_1dc = -0.0 - fStack_1dc;
              fStack_1d8 = -0.0 - fStack_1d8;
              fStack_1d4 = -0.0 - fStack_1d4;
            }
            if (fStack_1f4 < 0.0) {
              fStack_200 = -0.0 - fStack_200;
              fStack_1fc = -0.0 - fStack_1fc;
              fStack_1f8 = -0.0 - fStack_1f8;
              fStack_1f4 = -0.0 - fStack_1f4;
            }
            if (fStack_204 < 0.0) {
              fStack_208 = -0.0 - fStack_208;
              fStack_204 = -0.0 - fStack_204;
              fStack_210 = -0.0 - fStack_210;
              fStack_20c = -0.0 - fStack_20c;
            }
            if (local_128._4_4_ < 0.0) {
              local_130 = CONCAT44(-0.0 - local_130._4_4_,-0.0 - (float)local_130);
              local_128 = CONCAT44(-0.0 - local_128._4_4_,-0.0 - (float)local_128);
            }
            if (fStack_184 < 0.0) {
              fStack_190 = -0.0 - fStack_190;
              fStack_18c = -0.0 - fStack_18c;
              fStack_188 = -0.0 - fStack_188;
              fStack_184 = -0.0 - fStack_184;
            }
            fVar1 = fStack_210 * 0.0;
            fVar20 = fStack_20c * 0.0;
            fVar2 = fStack_204 * 0.0;
            fVar19 = fStack_208 * 0.0;
            fVar4 = (fVar2 + fVar1 + fVar19) - fStack_20c * -1.0;
            fVar3 = ((fVar20 + fVar2) - fStack_210 * 1.0) - fVar19;
            fVar5 = ((fVar19 - fStack_204 * 1.0) + fVar20) - fVar1;
            fVar2 = ((fVar2 - fVar1) - fVar20) - fStack_208 * -1.0;
            fVar20 = (fStack_200 * fVar2 + fVar4 * fStack_1f4 + fVar5 * fStack_1fc) -
                     fVar3 * fStack_1f8;
            fVar19 = (fVar2 * fStack_1fc + fVar3 * fStack_1f4 + fVar4 * fStack_1f8) -
                     fStack_200 * fVar5;
            fVar1 = (fVar2 * fStack_1f8 + fVar5 * fStack_1f4 + fStack_200 * fVar3) -
                    fVar4 * fStack_1fc;
            fVar5 = ((fVar2 * fStack_1f4 - fVar4 * fStack_200) - fVar3 * fStack_1fc) -
                    fVar5 * fStack_1f8;
            fVar2 = (fStack_1e0 * fVar5 + fVar20 * fStack_1d4 + fStack_1d8 * fVar19) -
                    fStack_1dc * fVar1;
            fVar3 = (fVar5 * fStack_1dc + fVar19 * fStack_1d4 + fStack_1e0 * fVar1) -
                    fStack_1d8 * fVar20;
            fVar4 = (fVar5 * fStack_1d8 + fVar1 * fStack_1d4 + fStack_1dc * fVar20) -
                    fStack_1e0 * fVar19;
            fVar19 = ((fVar5 * fStack_1d4 - fStack_1e0 * fVar20) - fStack_1dc * fVar19) -
                     fStack_1d8 * fVar1;
            fStack_210 = (fStack_1b0 * fVar19 + fVar2 * fStack_1a4 + fVar4 * fStack_1ac) -
                         fVar3 * fStack_1a8;
            fStack_20c = (fVar19 * fStack_1ac + fVar3 * fStack_1a4 + fVar2 * fStack_1a8) -
                         fStack_1b0 * fVar4;
            fVar20 = (fVar19 * fStack_1a8 + fVar4 * fStack_1a4 + fStack_1b0 * fVar3) -
                     fVar2 * fStack_1ac;
            fVar19 = ((fVar19 * fStack_1a4 - fVar2 * fStack_1b0) - fVar3 * fStack_1ac) -
                     fVar4 * fStack_1a8;
            if (cStack_1e5 == '\0') {
              fVar1 = (fStack_1d0 * fVar19 + fStack_210 * fStack_1c4 + fStack_1c8 * fStack_20c) -
                      fStack_1cc * fVar20;
              fStack_1fc = (fVar19 * fStack_1cc + fStack_20c * fStack_1c4 + fStack_1d0 * fVar20) -
                           fStack_1c8 * fStack_210;
              fVar2 = (fVar19 * fStack_1c8 + fVar20 * fStack_1c4 + fStack_1cc * fStack_210) -
                      fStack_1d0 * fStack_20c;
              fVar20 = ((fVar19 * fStack_1c4 - fStack_1d0 * fStack_210) - fStack_1cc * fStack_20c) -
                       fStack_1c8 * fVar20;
              fStack_210 = (fVar1 * fStack_164 + fStack_170 * fVar20 + fVar2 * fStack_16c) -
                           fStack_1fc * fStack_168;
              fStack_20c = (fVar20 * fStack_16c + fStack_1fc * fStack_164 + fVar1 * fStack_168) -
                           fStack_170 * fVar2;
              fVar20 = (fVar20 * fStack_168 + fVar2 * fStack_164 + fStack_170 * fStack_1fc) -
                       fVar1 * fStack_16c;
            }
            fStack_208 = 1.0 / SQRT(fStack_20c * fStack_20c + fStack_210 * fStack_210 +
                                    fVar20 * fVar20);
            fStack_210 = fStack_208 * fStack_210;
            fStack_20c = fStack_208 * fStack_20c;
            fStack_208 = fStack_208 * fVar20;
            uVar8 = FUN_006fcda0();
            FUN_006fd460(local_90,puVar15 + 1,uVar8);
            FUN_006fee80(&fStack_200,local_90,&fStack_210);
            fStack_200 = fStack_200 * pfVar17[0x14];
            fStack_1fc = pfVar17[0x15] * fStack_1fc;
            fStack_1f8 = pfVar17[0x16] * fStack_1f8;
            fStack_1f4 = pfVar17[0x17] * fStack_1f4;
            fVar20 = local_150;
            if (local_150 < fStack_200) {
              fVar20 = fStack_200;
            }
            fStack_200 = (local_150 + fStack_200) * 0.5 + fVar20 * 0.5;
            fVar20 = fStack_14c;
            if (fStack_14c < fStack_1fc) {
              fVar20 = fStack_1fc;
            }
            fStack_1fc = (fStack_14c + fStack_1fc) * 0.5 + fVar20 * 0.5;
            fVar20 = fStack_148;
            if (fStack_148 < fStack_1f8) {
              fVar20 = fStack_1f8;
            }
            fStack_1f8 = (fStack_148 + fStack_1f8) * 0.5 + fVar20 * 0.5;
            FUN_00555630(&fStack_200);
            *(undefined4 *)((int)local_1bc + 0x90) = 0x3f800000;
            *(undefined4 *)((int)local_1bc + 0xa0) = 0x3f800000;
            *(undefined4 *)((int)local_1bc + 0xb0) = 0x3f800000;
            *(undefined4 *)((int)local_1bc + 0x94) = 0;
            *(undefined4 *)((int)local_1bc + 0x98) = 0;
            *(undefined4 *)((int)local_1bc + 0x9c) = 0;
            *(undefined4 *)((int)local_1bc + 0xa4) = 0;
            *(undefined4 *)((int)local_1bc + 0xa8) = 0;
            *(undefined4 *)((int)local_1bc + 0xac) = 0;
            *(undefined4 *)((int)local_1bc + 0xb4) = 0;
            *(undefined4 *)((int)local_1bc + 0xb8) = 0;
            *(undefined4 *)((int)local_1bc + 0xbc) = 0;
            fStack_200 = -0.0 - fStack_210;
            fStack_1fc = -0.0 - fStack_20c;
            fStack_1f8 = -0.0 - fStack_208;
            FUN_005294e0(&fStack_200,2,1,0);
            FUN_00701360(local_1bc,0x3f800000);
            fVar1 = fStack_184 * 0.0;
            fVar20 = fStack_188 * 0.0;
            fVar19 = fStack_190 * 0.0;
            fVar4 = (fVar1 + fVar19 + fVar20) - fStack_18c * -1.0;
            fStack_18c = fStack_18c * 0.0;
            fVar3 = ((fStack_18c + fVar1) - fStack_190 * 1.0) - fVar20;
            fVar5 = ((fVar20 - fStack_184 * 1.0) + fStack_18c) - fVar19;
            fVar2 = ((fVar1 - fVar19) - fStack_18c) - fStack_188 * -1.0;
            fVar20 = ((float)local_130 * fVar2 + fVar4 * local_128._4_4_ + fVar5 * local_130._4_4_)
                     - fVar3 * (float)local_128;
            fVar19 = (fVar2 * local_130._4_4_ + fVar3 * local_128._4_4_ + fVar4 * (float)local_128)
                     - (float)local_130 * fVar5;
            fVar1 = (fVar2 * (float)local_128 + fVar5 * local_128._4_4_ + (float)local_130 * fVar3)
                    - fVar4 * local_130._4_4_;
            fVar5 = ((fVar2 * local_128._4_4_ - fVar4 * (float)local_130) - fVar3 * local_130._4_4_)
                    - fVar5 * (float)local_128;
            fVar2 = (fStack_1e0 * fVar5 + fVar20 * fStack_1d4 + fVar19 * fStack_1d8) -
                    fVar1 * fStack_1dc;
            fVar3 = (fVar5 * fStack_1dc + fVar19 * fStack_1d4 + fStack_1e0 * fVar1) -
                    fVar20 * fStack_1d8;
            fVar4 = (fVar5 * fStack_1d8 + fVar1 * fStack_1d4 + fVar20 * fStack_1dc) -
                    fStack_1e0 * fVar19;
            fVar19 = ((fVar5 * fStack_1d4 - fStack_1e0 * fVar20) - fVar19 * fStack_1dc) -
                     fVar1 * fStack_1d8;
            fStack_190 = (fStack_1b0 * fVar19 + fVar2 * fStack_1a4 + fVar4 * fStack_1ac) -
                         fVar3 * fStack_1a8;
            fStack_18c = (fVar19 * fStack_1ac + fVar3 * fStack_1a4 + fVar2 * fStack_1a8) -
                         fStack_1b0 * fVar4;
            fVar20 = (fVar19 * fStack_1a8 + fVar4 * fStack_1a4 + fStack_1b0 * fVar3) -
                     fVar2 * fStack_1ac;
            fVar19 = ((fVar19 * fStack_1a4 - fVar2 * fStack_1b0) - fVar3 * fStack_1ac) -
                     fVar4 * fStack_1a8;
            if (cStack_1e5 == '\0') {
              fVar1 = (fStack_1d0 * fVar19 + fStack_190 * fStack_1c4 + fStack_18c * fStack_1c8) -
                      fVar20 * fStack_1cc;
              fStack_14c = (fVar19 * fStack_1cc + fStack_18c * fStack_1c4 + fStack_1d0 * fVar20) -
                           fStack_190 * fStack_1c8;
              fVar2 = (fVar19 * fStack_1c8 + fVar20 * fStack_1c4 + fStack_190 * fStack_1cc) -
                      fStack_1d0 * fStack_18c;
              fVar19 = ((fVar19 * fStack_1c4 - fStack_1d0 * fStack_190) - fStack_18c * fStack_1cc) -
                       fVar20 * fStack_1c8;
              fStack_190 = (fVar1 * fStack_164 + fStack_170 * fVar19 + fVar2 * fStack_16c) -
                           fStack_14c * fStack_168;
              fVar20 = (fVar19 * fStack_168 + fVar2 * fStack_164 + fStack_170 * fStack_14c) -
                       fVar1 * fStack_16c;
              fVar19 = (fVar19 * fStack_16c + fStack_14c * fStack_164 + fVar1 * fStack_168) -
                       fStack_170 * fVar2;
            }
            else {
              fVar19 = fStack_18c;
            }
            fVar1 = 1.0 / SQRT(fVar19 * fVar19 + fStack_190 * fStack_190 + fVar20 * fVar20);
            *(float *)(*(int *)(param_1 + 0x210) + 0x20) = fVar1 * fStack_190;
            *(float *)(*(int *)(param_1 + 0x210) + 0x24) = fVar1 * fVar19;
            *(float *)(*(int *)(param_1 + 0x210) + 0x28) = fVar1 * fVar20;
            *(float *)(*(int *)(param_1 + 0x210) + 0x2c) = pfVar17[0x26];
            FUN_0051fc10(pfVar17 + 0x1c);
            FUN_0051fc10(pfVar17 + 0x20);
            *(float *)(*(int *)(param_1 + 0x210) + 0x3c) = pfVar17[0x24] * (float)local_1b8;
            *(float *)(*(int *)(param_1 + 0x210) + 0x4c) = pfVar17[0x25] * (float)local_1b8;
          }
        }
        if ((*puVar15 >> 6 & 1) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x210) + 0xe0) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x210) + 0xe8) = 0;
        }
        iStack_174 = FUN_007a5f50(*(undefined4 *)(local_1e4 + 0xfc));
        local_1bc = 0.0;
        if (0 < iStack_174) {
          do {
            uVar8 = FUN_007a6680(local_1bc);
            local_1b8 = (double)CONCAT44(local_1b8._4_4_,uVar8);
            iVar12 = FUN_004807b0();
            if (iVar12 != 0) {
              cVar7 = FUN_00488ca0(DAT_01279a78);
              if (cVar7 != '\0') {
                uVar11 = *(uint *)(iVar12 + 0x84);
                if ((uVar11 & 0x400) != 0) {
                  cVar7 = *(char *)(*(int *)(param_1 + 0x210) + 0xdf);
                  if (cVar7 == '\0') {
                    uVar11 = uVar11 & 0x20000;
                  }
                  else {
                    uVar11 = uVar11 & 0x40000;
                  }
                  if (uVar11 == 0) {
                    switch(*(undefined4 *)(iVar12 + 0x150)) {
                    case 0:
                      FUN_006fcea0(iVar12,local_194);
                      break;
                    case 1:
                    case 2:
switchD_007042ee_caseD_1:
                      if (((*(uint *)(iVar12 + 0x84) & 0x2000) == 0) ||
                         (((iVar9 = FUN_00548100(*(undefined4 *)(param_1 + 0x2c4),0xffffffff),
                           iVar9 != 0 ||
                           (iVar9 = FUN_00548100(*(undefined4 *)(param_1 + 0x2c8),0xffffffff),
                           iVar9 != 0)) || (*(char *)(*(int *)(param_1 + 0x210) + 0xde) == '\0'))))
                      {
                        if (0.0 < *(float *)(iVar12 + 0x1c8)) {
                          fVar18 = (float10)FUN_006fb9f0();
                          FUN_00701360(iVar12,(float)fVar18);
                        }
                        else {
                          fVar18 = (float10)FUN_006fb9f0();
                          FUN_006fb9c0(iVar12,local_194,(float)fVar18);
                        }
                      }
                      break;
                    case 3:
                      if ((cVar7 == '\0') ||
                         (fVar18 = (float10)FUN_0054b430(local_194), (float10)0 < fVar18))
                      goto switchD_007042ee_caseD_1;
                      break;
                    case 4:
                      if (((*(uint *)(iVar12 + 0x84) & 0x200000) == 0) ||
                         (*(int *)(iVar12 + 0x55c) == *(int *)(param_1 + 0x2c4))) {
                        if (cVar7 == '\0') {
                          fVar18 = (float10)FUN_0054cc70(local_194,0);
                        }
                        else {
                          fVar18 = (float10)FUN_0054ceb0(local_194,0);
                        }
                        fVar20 = (float)fVar18;
                        local_1b8 = (double)CONCAT44(local_1b8._4_4_,fVar20);
                        if (local_134 < fVar20) {
                          *(int *)(*(int *)(param_1 + 0x210) + 0x50) = iVar12;
                          local_134 = fVar20;
                        }
                      }
                      break;
                    case 6:
                      if (cVar7 == '\0') {
                        FUN_006fe770(iVar12);
                      }
                      else {
                        FUN_006fb9c0(iVar12,local_194,0x3f800000);
                      }
                    }
                  }
                }
              }
            }
            local_1bc = (float)((int)local_1bc + 1);
          } while ((int)local_1bc < iStack_174);
        }
        if (((*(char *)(*(int *)(param_1 + 0x210) + 0xde) != '\0') && (local_154 != 0)) &&
           ((iVar12 = *(int *)(param_1 + 0x2c4), -1 < iVar12 &&
            ((iVar12 < *(int *)(local_154 + 0x10) &&
             (local_134 = *(float *)(iVar12 * 0x40 + *(int *)(local_154 + 0xc) + 0x14),
             0 < (int)local_134)))))) {
          iVar12 = 0;
          do {
            iVar9 = FUN_00555b70();
            if (iVar9 != 0) {
              FUN_00701360(iVar9,0x3f800000);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)local_134);
        }
      }
      p_Var14 = local_e4;
      InterlockedDecrement((LONG *)(local_e4 + 1));
      LeaveCriticalSection(p_Var14);
      ExceptionList = local_1c;
      return 1;
    }
    p_Var14 = (LPCRITICAL_SECTION)(local_1e4 + 0x234);
    local_e4 = p_Var14;
    EnterCriticalSection(p_Var14);
    local_14 = 0;
    uVar8 = FUN_007a5fe0(iVar12);
    uVar8 = FUN_007a6730(uVar8);
    FUN_00552e60(param_1,0x23,uVar8,7);
    LeaveCriticalSection(p_Var14);
  }
  ExceptionList = local_1c;
  return 0;
}



// 007045b0  FUN_007045b0

void FUN_007045b0(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_18;
  int local_14;
  
  uVar5 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_14 = 0;
  }
  iVar10 = 0;
  if (0 < *(int *)(local_14 + 0x10)) {
    local_18 = 0;
    do {
      iVar11 = *(int *)(local_14 + 0xc) + local_18;
      iVar9 = 0;
      if (0 < *(int *)(iVar11 + 0x14)) {
        do {
          iVar3 = *(int *)(iVar11 + 0x10);
          cVar4 = FUN_00466dc0();
          if (cVar4 == '\0') {
            puVar6 = *(ushort **)(iVar3 + iVar9 * 4);
            puVar7 = *(ushort **)(param_1 + 0x4c0);
            if (puVar6 != (ushort *)0x0) {
              if (puVar7 == (ushort *)0x0) goto LAB_00704694;
              do {
                uVar2 = *puVar6;
                bVar12 = uVar2 < *puVar7;
                if (uVar2 != *puVar7) {
LAB_00704686:
                  puVar7 = (ushort *)((1 - (uint)bVar12) - (uint)(bVar12 != 0));
                  goto LAB_00704692;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar6[1];
                bVar12 = uVar2 < puVar7[1];
                if (uVar2 != puVar7[1]) goto LAB_00704686;
                puVar6 = puVar6 + 2;
                puVar7 = puVar7 + 2;
              } while (uVar2 != 0);
              puVar7 = (ushort *)0x0;
            }
LAB_00704692:
            if (puVar7 == (ushort *)0x0) {
              puVar1 = (uint *)(*(int *)(in_ECX + 0xe4) + iVar10 * 4);
              uVar5 = *puVar1 & 0xffff;
              uVar8 = (&DAT_011e8cf0)[uVar5 * 2];
              if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
                uVar8 = 0;
              }
              FUN_0054ee30(iVar10,iVar9,uVar8);
              break;
            }
          }
LAB_00704694:
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar11 + 0x14));
      }
      local_18 = local_18 + 0x40;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(local_14 + 0x10));
  }
  return;
}



// 00704720  sr::srLightManager::vf1B

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srLightManager::vf1B(int param_1)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  undefined1 uStack00000000;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d4b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  if (cVar1 == '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
    local_4 = 0;
    iVar2 = FUN_00469ca0(&DAT_00f29dd8);
    FUN_00469990(&param_1,iVar2 + -1,&DAT_00f29dd8);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar4 = 0;
    iVar2 = (**(code **)(*in_ECX + 0x60))();
    if (0 < iVar2) {
      do {
        iVar2 = (**(code **)(*in_ECX + 0x5c))(iVar4);
        cVar1 = FUN_00466dc0();
        if ((cVar1 == '\0') &&
           (cVar1 = FUN_00429800(&uStack00000000,*(undefined4 *)(iVar2 + 0x4c8)), cVar1 == '\0')) {
          if ((*(uint *)(iVar2 + 0x84) & 0x80000) == 0) {
            if ((_DAT_01279ac0 & 1) == 0) {
              _DAT_01279ac0 = _DAT_01279ac0 | 1;
              DAT_01279ab0 = 0;
              DAT_01279ab4 = 0;
              DAT_01279ab8 = 0;
              DAT_01279abc = 0x3f800000;
            }
            *(undefined4 *)(iVar2 + 0x180) = DAT_01279ab0;
            *(undefined4 *)(iVar2 + 0x184) = DAT_01279ab4;
            *(undefined4 *)(iVar2 + 0x188) = DAT_01279ab8;
            *(undefined4 *)(iVar2 + 0x18c) = DAT_01279abc;
          }
          else {
            FUN_00546c20();
          }
        }
        iVar4 = iVar4 + 1;
        iVar2 = (**(code **)(*in_ECX + 0x60))();
      } while (iVar4 < iVar2);
    }
    if ((param_1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  }
  ExceptionList = local_c;
  return;
}



// 007048e0  FUN_007048e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007048e0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  undefined1 local_14 [4];
  short *psStack_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  uVar6 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar6 * 2];
  local_4 = (&DAT_011e8cf4)[uVar6 * 2];
  if (((local_4 != *(int *)(in_ECX + 0xf8)) || (local_8 == 0)) && (DAT_01942c0c == '\0')) {
    uVar7 = FUN_00576af0(4);
    FUN_0047c770(uVar7);
    iVar8 = FUN_006fd8b0();
    iVar9 = thunk_FUN_0053cfe0();
    uVar1 = *(ushort *)(iVar9 + 0x90);
    uVar6 = (uint)uVar1;
    *(ushort *)(iVar8 + 0xec) = uVar1 * 4;
    if (*(int *)(iVar8 + 0xfc) != 1) {
      iVar9 = std::bad_alloc::ctor_dtor(8,&DAT_011e86e0);
      if (*(int *)(iVar8 + 0xf8) != 0) {
        iVar10 = *(int *)(iVar8 + 0xfc);
        if (iVar10 < 2) {
          if (iVar10 == 0) goto LAB_007049d8;
        }
        else {
          iVar10 = 1;
        }
        do {
          iVar2 = *(int *)(iVar8 + 0xf8);
          iVar10 = iVar10 + -1;
          *(undefined4 *)(iVar9 + iVar10 * 8) = *(undefined4 *)(iVar2 + iVar10 * 8);
          *(undefined4 *)(iVar9 + 4 + iVar10 * 8) = *(undefined4 *)(iVar2 + 4 + iVar10 * 8);
        } while (iVar10 != 0);
LAB_007049d8:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar8 + 0xf8),DAT_011e86d8);
      }
      *(int *)(iVar8 + 0xf8) = iVar9;
      *(undefined4 *)(iVar8 + 0xfc) = 1;
    }
    puVar3 = *(undefined4 **)(iVar8 + 0xf8);
    uVar7 = std::bad_alloc::ctor_dtor(&local_c,local_14,*(undefined2 *)(iVar8 + 0xec),0xc,8,1);
    *puVar3 = uVar7;
    iVar9 = 0;
    if (uVar6 != 0) {
      do {
        *local_c = 0xbf800000;
        local_c[1] = 0xbf800000;
        fVar4 = (float)iVar9 / (float)(int)(uVar6 - 1);
        local_c[2] = fVar4;
        local_c[3] = 0x3f800000;
        local_c[4] = 0xbf800000;
        local_c[5] = fVar4;
        local_c[6] = 0xbf800000;
        local_c[7] = 0x3f800000;
        local_c[8] = fVar4;
        local_c[9] = 0x3f800000;
        local_c[10] = 0x3f800000;
        local_c[0xb] = fVar4;
        local_c = local_c + 0xc;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar6);
    }
    (**(code **)(*(int *)**(undefined4 **)(iVar8 + 0xf8) + 4))();
    *(undefined2 *)(*(int *)(iVar8 + 0xf8) + 4) = 0;
    *(short *)(iVar8 + 0xe8) = (short)(uVar6 * 6);
    psStack_10 = (short *)0x0;
    uVar7 = std::bad_alloc::ctor_dtor(&psStack_10,iVar8 + 0xe6,uVar6 * 6,8,1);
    *(undefined4 *)(iVar8 + 0xe0) = uVar7;
    if (uVar1 != 0) {
      sVar5 = 1;
      do {
        *psStack_10 = sVar5 + -1;
        psStack_10[1] = sVar5;
        psStack_10[2] = sVar5 + 1;
        psStack_10[3] = sVar5 + 1;
        psStack_10[4] = sVar5;
        psStack_10[5] = sVar5 + 2;
        psStack_10 = psStack_10 + 6;
        sVar5 = sVar5 + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    DirectX::StaticVB::vf01_dup();
    *(ushort *)(iVar8 + 0xe4) = *(ushort *)(iVar8 + 0xe8) / 3;
    if ((_DAT_01279b30 & 1) == 0) {
      _DAT_01279b30 = _DAT_01279b30 | 1;
      DAT_01279b20 = 0x3f800000;
      DAT_01279b24 = 0x3f800000;
      DAT_01279b28 = 0x3f800000;
      DAT_01279b2c = 0x3f800000;
    }
    *(undefined4 *)(iVar8 + 0x70) = DAT_01279b20;
    *(undefined4 *)(iVar8 + 0x74) = DAT_01279b24;
    *(undefined4 *)(iVar8 + 0x78) = DAT_01279b28;
    *(undefined4 *)(iVar8 + 0x7c) = DAT_01279b2c;
    if ((DAT_01279bd0 & 1) == 0) {
      DAT_01279bd0 = DAT_01279bd0 | 1;
      DAT_01279bc0 = 0;
      DAT_01279bc4 = 0;
      DAT_01279bc8 = 0;
      DAT_01279bcc = 0;
    }
    *(undefined4 *)(iVar8 + 0x80) = DAT_01279bc0;
    *(undefined4 *)(iVar8 + 0x84) = DAT_01279bc4;
    *(undefined4 *)(iVar8 + 0x88) = DAT_01279bc8;
    *(undefined4 *)(iVar8 + 0x8c) = DAT_01279bcc;
    thunk_FUN_0053cfe0();
    uVar7 = FUN_0072f720();
    FUN_00565710(uVar7);
  }
  return;
}



// 00704c80  FUN_00704c80

void FUN_00704c80(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xf0,*(int *)((int)pvVar1 + -0x10),FUN_006fda10);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// 00704cd0  FUN_00704cd0

void FUN_00704cd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  return;
}



// 00704d10  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00704e1e) */
/* WARNING: Removing unreachable block (ram,0x00704e2e) */
/* WARNING: Removing unreachable block (ram,0x00704e37) */
/* WARNING: Removing unreachable block (ram,0x00704e3a) */
/* WARNING: Removing unreachable block (ram,0x00704e2a) */
/* WARNING: Removing unreachable block (ram,0x00704e48) */
/* WARNING: Removing unreachable block (ram,0x00704e55) */
/* WARNING: Removing unreachable block (ram,0x00704e60) */
/* WARNING: Removing unreachable block (ram,0x00704e5c) */
/* WARNING: Removing unreachable block (ram,0x00704e50) */
/* WARNING: Removing unreachable block (ram,0x00704e63) */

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
  puStack_8 = &LAB_00e4d4d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x25) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_006fbfe0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x25) == '\0') {
    if (*(char *)(param_2[2] + 0x25) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x25) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x25) == '\0') {
      piVar3 = (int *)FUN_006fbf00(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x25) == '\0') {
      uVar4 = FUN_006fbee0(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[9] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[9] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            FUN_006fbe90(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(*piVar5 + 0x24) == '\x01') && (*(char *)(piVar5[2] + 0x24) == '\x01'))
            goto LAB_00704f2e;
            if (*(char *)(piVar5[2] + 0x24) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x24) = 1;
              *(undefined1 *)(piVar5 + 9) = 0;
              FUN_006fbf20(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 9) = (char)piVar3[9];
            *(undefined1 *)(piVar3 + 9) = 1;
            *(undefined1 *)(piVar5[2] + 0x24) = 1;
            FUN_006fbe90(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            FUN_006fbf20(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(piVar5[2] + 0x24) != '\x01') || (*(char *)(*piVar5 + 0x24) != '\x01')) {
              if (*(char *)(*piVar5 + 0x24) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x24) = 1;
                *(undefined1 *)(piVar5 + 9) = 0;
                FUN_006fbe90(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 9) = (char)piVar3[9];
              *(undefined1 *)(piVar3 + 9) = 1;
              *(undefined1 *)(*piVar5 + 0x24) = 1;
              FUN_006fbf20(piVar3);
              break;
            }
LAB_00704f2e:
            *(undefined1 *)(piVar5 + 9) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 9) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 00704fc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011010a0,1);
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
  *(undefined1 *)(puVar1 + 9) = 1;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  return;
}



// 00705830  FUN_00705830

void FUN_00705830(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x38),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x30),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00705b50  FUN_00705b50

void FUN_00705b50(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2e0);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x2e4) < iVar4) {
    *(int *)(in_ECX + 0x2e4) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x2ec) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x2e4), uVar2 != *(uint *)(in_ECX + 0x2ec))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2e8) != 0) {
      iVar3 = *(int *)(in_ECX + 0x2ec);
      if (iVar1 < *(int *)(in_ECX + 0x2ec)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2e8) = iVar4;
    *(uint *)(in_ECX + 0x2ec) = uVar2;
  }
  *(int *)(in_ECX + 0x2e0) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + iVar1 * 4) = param_1;
  return;
}



// 00705c40  FUN_00705c40

void FUN_00705c40(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f0);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x2f4) < iVar4) {
    *(int *)(in_ECX + 0x2f4) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x2fc) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x2f4), uVar2 != *(uint *)(in_ECX + 0x2fc))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2f8) != 0) {
      iVar3 = *(int *)(in_ECX + 0x2fc);
      if (iVar1 < *(int *)(in_ECX + 0x2fc)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2f8) = iVar4;
    *(uint *)(in_ECX + 0x2fc) = uVar2;
  }
  *(int *)(in_ECX + 0x2f0) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + iVar1 * 4) = param_1;
  return;
}



// 00705d30  FUN_00705d30

void FUN_00705d30(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x310);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x314) < iVar4) {
    *(int *)(in_ECX + 0x314) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x31c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x314), uVar2 != *(uint *)(in_ECX + 0x31c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x318),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x318) != 0) {
      iVar3 = *(int *)(in_ECX + 0x31c);
      if (iVar1 < *(int *)(in_ECX + 0x31c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x318) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x318),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x318) = iVar4;
    *(uint *)(in_ECX + 0x31c) = uVar2;
  }
  *(int *)(in_ECX + 0x310) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x318) + iVar1 * 4) = param_1;
  return;
}



// 00705e20  FUN_00705e20

void FUN_00705e20(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x300);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x304) < iVar4) {
    *(int *)(in_ECX + 0x304) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x30c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x304), uVar2 != *(uint *)(in_ECX + 0x30c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x308),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x308) != 0) {
      iVar3 = *(int *)(in_ECX + 0x30c);
      if (iVar1 < *(int *)(in_ECX + 0x30c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x308) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x308),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x308) = iVar4;
    *(uint *)(in_ECX + 0x30c) = uVar2;
  }
  *(int *)(in_ECX + 0x300) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x308) + iVar1 * 4) = param_1;
  return;
}



// 00705f10  FUN_00705f10

void FUN_00705f10(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 800);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x324) < iVar4) {
    *(int *)(in_ECX + 0x324) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x32c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x324), uVar2 != *(uint *)(in_ECX + 0x32c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x328),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x328) != 0) {
      iVar3 = *(int *)(in_ECX + 0x32c);
      if (iVar1 < *(int *)(in_ECX + 0x32c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x328) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x328),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x328) = iVar4;
    *(uint *)(in_ECX + 0x32c) = uVar2;
  }
  *(int *)(in_ECX + 800) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x328) + iVar1 * 4) = param_1;
  return;
}



// 00706000  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d50b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_004665d0(8,DAT_011e86d8);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011010a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *piVar2 = in_ECX + 0x218;
  local_4 = 0;
  piVar2[1] = 0;
  FUN_00480c70(uVar1);
  ExceptionList = local_c;
  return piVar2;
}



// 007060a0  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d53b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_004665d0(8,DAT_011e86d8);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011010a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *piVar2 = in_ECX + 400;
  local_4 = 0;
  piVar2[1] = 0;
  FUN_00480c70(uVar1);
  ExceptionList = local_c;
  return piVar2;
}



// 00706140  FUN_00706140

void FUN_00706140(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_3c;
  int local_38;
  undefined1 local_20 [28];
  
  if (((DAT_012790c4 != 0) && (iVar2 = FUN_004eb140(), iVar2 != 0)) &&
     (cVar1 = FUN_00488ca0(DAT_01957a18), cVar1 != '\0')) {
    iVar7 = 0;
    iVar3 = std::bad_alloc::ctor_dtor();
    iVar4 = FUN_00480de0();
    while (iVar4 != 0) {
      FUN_00480d20();
      FUN_00700330(*(undefined4 *)(iVar4 + 0x30),0xfffffffe,iVar7,*(undefined4 *)(iVar4 + 0x28),
                   *(undefined4 *)(iVar4 + 0x2c),local_20);
      iVar7 = iVar7 + 1;
      iVar4 = FUN_00480de0();
    }
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar3,DAT_011e86d8);
    }
    iVar7 = *(int *)(iVar2 + 0x178);
    local_38 = 0;
    if (0 < iVar7) {
      do {
        uVar6 = *(uint *)(*(int *)(iVar2 + 0x174) + local_38 * 4) & 0xffff;
        local_3c = (&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + local_38 * 4)) {
          local_3c = 0;
        }
        iVar4 = 0;
        iVar5 = std::bad_alloc::ctor_dtor();
        iVar3 = FUN_00480de0();
        while (iVar3 != 0) {
          FUN_00480d20();
          FUN_00700330(*(undefined2 *)(local_3c + 0x140),0xffffffff,iVar4,
                       *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),local_20);
          iVar4 = iVar4 + 1;
          iVar3 = FUN_00480de0();
        }
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar5,DAT_011e86d8);
        }
        local_38 = local_38 + 1;
      } while (local_38 < iVar7);
    }
  }
  return;
}



// 007062e0  sr::srLightManager::vf14

int * sr::srLightManager::vf14(int *param_1)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d568;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x9b);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (param_1[0x54] == 5) {
    (**(code **)(*param_1 + 0x1c))();
    LeaveCriticalSection(lpCriticalSection);
    param_1 = (int *)0x0;
  }
  else {
    FUN_0054ad60(1);
    cVar2 = FUN_00488ca0(DAT_0195793c);
    if ((cVar2 != '\0') && ((param_1[0x21] & 0x1000U) != 0)) {
      FUN_00705e20(param_1);
    }
    if (param_1[0x54] == 4) {
      FUN_007048e0(uVar3);
    }
    if ((param_1[0x21] & 0x4000U) != 0) {
      FUN_00705b50(param_1);
    }
    cVar2 = FUN_00548c00();
    if (cVar2 != '\0') {
      FUN_00705d30(param_1);
    }
    cVar2 = FUN_00548160();
    if (cVar2 != '\0') {
      iVar5 = 0;
      do {
        if (*(char *)(iVar5 + in_ECX[0x17]) == '\0') {
          iVar1 = iVar5 + 0xf;
          iVar4 = (**(code **)(*DAT_01279898 + 0x14))(iVar1);
          if (iVar4 != 0) {
            if (iVar1 != 0) {
              param_1[0x99] = iVar1;
              *(undefined1 *)(iVar5 + in_ECX[0x17]) = 1;
              FUN_00705c40(param_1);
            }
            break;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
    }
    iVar1 = in_ECX[0xb4];
    iVar5 = iVar1 + 1;
    if (in_ECX[0xb5] < iVar5) {
      in_ECX[0xb5] = iVar5;
    }
    if ((in_ECX[0xb7] < iVar5) && (uVar3 = in_ECX[0xb5], uVar3 != in_ECX[0xb7])) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xb6],DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (in_ECX[0xb6] != 0) {
        iVar4 = in_ECX[0xb7];
        if (iVar1 < in_ECX[0xb7]) {
          iVar4 = iVar1;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[0xb6] + -4 + iVar4 * 4)
          ;
          iVar4 = iVar4 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[0xb6],DAT_011e86d8);
      }
      in_ECX[0xb6] = iVar5;
      in_ECX[0xb7] = uVar3;
    }
    in_ECX[0xb4] = iVar1 + 1;
    *(int **)(in_ECX[0xb6] + iVar1 * 4) = param_1;
    if ((param_1[0x21] & 0x10000U) != 0) {
      (**(code **)(*in_ECX + 4))(param_1,0,0,0,0);
    }
    if ((param_1[0x21] & 0x2000U) != 0) {
      FUN_007045b0(param_1);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return param_1;
}



// 00706540  sr::srLightManager::vf2F

void sr::srLightManager::vf2F(undefined4 param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  uint *puVar5;
  
  if ((*(int *)(in_ECX + 0xe8) <= param_2) &&
     (uVar1 = param_2 + 1, uVar1 != *(uint *)(in_ECX + 0xe8))) {
    if ((int)uVar1 < 1) {
      pvVar2 = *(void **)(in_ECX + 0xe4);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0xe4) = 0;
    }
    else {
      uVar4 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_01279914);
      if (puVar3 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
      }
      else {
        puVar5 = puVar3 + 1;
        *puVar3 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar5,4,uVar1,(_func_void_void_ptr *)&LAB_005391c0,thunk_FUN_00402cf0);
      }
      if (*(int *)(in_ECX + 0xe4) != 0) {
        uVar4 = *(uint *)(in_ECX + 0xe8);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0xe8)) {
          uVar4 = uVar1;
        }
        while (uVar4 != 0) {
          FUN_0049b540(*(int *)(in_ECX + 0xe4) + (uVar4 - 1) * 4);
          uVar4 = uVar4 - 1;
        }
        pvVar2 = *(void **)(in_ECX + 0xe4);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0xe4) = puVar5;
    }
    *(uint *)(in_ECX + 0xe8) = uVar1;
  }
  FUN_0047c770(param_1);
  return;
}



// 00706690  sr::srLightManager::vf21

undefined4 sr::srLightManager::vf21(undefined4 param_1)

{
  FUN_00705f10(param_1);
  return param_1;
}



// 007066b0  FUN_007066b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007066b0(int param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  LPCRITICAL_SECTION p_Var8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float fVar17;
  undefined4 local_2e4;
  char local_2e0 [4];
  float local_2dc;
  LPCRITICAL_SECTION local_2d8;
  float local_2d4;
  float local_2d0;
  LPCRITICAL_SECTION local_2c8;
  uint local_2c4;
  LPCRITICAL_SECTION local_2bc;
  float local_2b8;
  int *local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  LPCRITICAL_SECTION local_294;
  LPCRITICAL_SECTION local_290;
  uint local_28c;
  LPCRITICAL_SECTION local_288;
  int local_284;
  float afStack_280 [12];
  float afStack_250 [12];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  LPCRITICAL_SECTION p_Stack_210;
  float afStack_20c [30];
  undefined4 local_194;
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 auStack_170 [16];
  undefined4 local_160 [16];
  undefined4 auStack_120 [15];
  undefined4 auStack_e4 [5];
  undefined1 local_d0 [64];
  undefined4 auStack_90 [29];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d59b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar11 = *(uint *)(DAT_01279be8 + 0x24) & 0xffff;
  local_2c8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
  local_2c4 = (&DAT_011e8cf4)[uVar11 * 2];
  if (local_2c4 == *(uint *)(DAT_01279be8 + 0x24)) {
    local_2bc = local_2c8;
  }
  else {
    local_2bc = (LPCRITICAL_SECTION)0x0;
  }
  local_294 = local_2bc;
  FUN_00728110(param_2,DAT_01106d90 ^ (uint)(local_2e0 + -0x10));
  iVar14 = 0;
  if (0 < param_4[0x3a]) {
    iVar15 = 0;
    do {
      if (iVar14 < param_4[0x3c]) {
        iVar6 = *(int *)(*param_4 + iVar14 * 8);
        local_2d8 = *(LPCRITICAL_SECTION *)(iVar6 + 0xb4);
        local_2c8 = *(LPCRITICAL_SECTION *)(iVar6 + 0x150);
        local_2d4 = *(float *)(iVar6 + 0xb8);
        local_2d0 = *(float *)(iVar6 + 0xbc);
        if ((*(char *)((int)param_4 + 0xde) == '\0') ||
           (local_2e4 = 1, (*(uint *)(iVar6 + 0x84) & 0x2000) == 0)) {
          local_2e4 = 0;
        }
        local_2b8 = *(float *)(*param_4 + iVar14 * 8 + 4);
        pfVar4 = (float *)FUN_005481f0(local_180,local_2e4);
        local_2b0 = *pfVar4 * local_2b8;
        local_2ac = pfVar4[1] * local_2b8;
        local_2a8 = pfVar4[2] * local_2b8;
        local_2a4 = pfVar4[3] * local_2b8;
        if (*(char *)((int)param_4 + 0xdf) != '\0') {
          fVar16 = (float10)FUN_0054b5b0(param_2);
          local_2dc = (float)fVar16;
          local_2b0 = local_2dc * local_2b0;
          local_2ac = local_2ac * local_2dc;
          local_2a8 = local_2a8 * local_2dc;
          local_2a4 = local_2dc * local_2a4;
        }
        *(float *)((int)afStack_280 + iVar15) = local_2b0;
        *(float *)((int)afStack_280 + iVar15 + 4) = local_2ac;
        *(float *)((int)afStack_280 + iVar15 + 8) = local_2a8;
        *(float *)((int)afStack_280 + iVar15 + 0xc) = local_2a4;
        if (local_2c8 == (LPCRITICAL_SECTION)0x1) {
          fVar17 = local_2d0 - *(float *)(iVar6 + 0xb0) * 1000.0;
          p_Var8 = (LPCRITICAL_SECTION)((float)local_2d8 - *(float *)(iVar6 + 0xa8) * 1000.0);
          fVar13 = local_2d4 - *(float *)(iVar6 + 0xac) * 1000.0;
        }
        else {
          fVar17 = local_2d0;
          p_Var8 = local_2d8;
          fVar13 = local_2d4;
        }
        *(LPCRITICAL_SECTION *)((int)afStack_250 + iVar15) = p_Var8;
        *(float *)((int)afStack_250 + iVar15 + 8) = fVar17;
        *(float *)((int)afStack_250 + iVar15 + 4) = fVar13;
        *(undefined4 *)((int)afStack_250 + iVar15 + 0xc) = 0x3f800000;
      }
      else {
        if ((DAT_01279bd0 & 1) == 0) {
          DAT_01279bd0 = DAT_01279bd0 | 1;
          DAT_01279bc0 = 0;
          DAT_01279bc4 = 0;
          DAT_01279bc8 = 0;
          DAT_01279bcc = 0;
        }
        *(undefined4 *)((int)afStack_250 + iVar15) = DAT_01279bc0;
        *(undefined4 *)((int)afStack_250 + iVar15 + 4) = DAT_01279bc4;
        *(undefined4 *)((int)afStack_250 + iVar15 + 8) = DAT_01279bc8;
        *(undefined4 *)((int)afStack_250 + iVar15 + 0xc) = DAT_01279bcc;
        if ((_DAT_01279ac0 & 1) == 0) {
          _DAT_01279ac0 = _DAT_01279ac0 | 1;
          DAT_01279ab0 = 0;
          DAT_01279ab4 = 0;
          DAT_01279ab8 = 0;
          DAT_01279abc = 0x3f800000;
        }
        *(undefined4 *)((int)afStack_280 + iVar15) = DAT_01279ab0;
        *(undefined4 *)((int)afStack_280 + iVar15 + 4) = DAT_01279ab4;
        *(undefined4 *)((int)afStack_280 + iVar15 + 8) = DAT_01279ab8;
        *(undefined4 *)((int)afStack_280 + iVar15 + 0xc) = DAT_01279abc;
      }
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + 0x10;
    } while (iVar14 < param_4[0x3a]);
  }
  local_2dc = (float)param_4[0x3a];
  if (param_4[0x3c] <= param_4[0x3a]) {
    local_2dc = (float)param_4[0x3c];
  }
  local_2e4 = 0;
  if (0 < (int)local_2dc) {
    do {
      if (*(int *)(*param_4 + local_2e4 * 8) != 0) {
        iVar14 = *(int *)(param_1 + 0x2c4);
        puVar5 = (uint *)FUN_00548100(iVar14,0xffffffff);
        if (puVar5 == (uint *)0x0) {
          uVar11 = *(uint *)(DAT_01279be8 + 0x24) & 0xffff;
          p_Var8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
          local_2d4 = (float)(&DAT_011e8cf4)[uVar11 * 2];
          local_2b8 = -NAN;
          local_2d8 = p_Var8;
          if (local_2d4 == *(float *)(DAT_01279be8 + 0x24)) goto LAB_00706beb;
        }
        else {
          local_2b8 = (float)puVar5[1];
          local_2c8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
          local_2c4 = (&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2];
          if ((local_2c4 != *puVar5) || (p_Var8 = local_2c8, local_2c8 == (LPCRITICAL_SECTION)0x0))
          {
            puVar5 = (uint *)(local_2b4[0x39] + iVar14 * 4);
            uVar11 = *puVar5 & 0xffff;
            p_Var8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
            local_28c = (&DAT_011e8cf4)[uVar11 * 2];
            local_290 = p_Var8;
            if ((local_28c == *puVar5) && (p_Var8 != (LPCRITICAL_SECTION)0x0)) {
              FUN_0047c770(p_Var8);
            }
            else {
              uVar11 = *(uint *)(DAT_01279be8 + 0x24) & 0xffff;
              local_288 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
              local_284 = (&DAT_011e8cf4)[uVar11 * 2];
              if (local_284 != *(int *)(DAT_01279be8 + 0x24)) goto LAB_00706c07;
              p_Var8 = local_288;
            }
LAB_00706beb:
            if (p_Var8 == (LPCRITICAL_SECTION)0x0) goto LAB_00706c07;
          }
          afStack_20c[local_2e4] = local_2b8;
          if (local_2b8 != -NAN) {
            local_294 = p_Var8;
          }
        }
      }
LAB_00706c07:
      local_2e4 = local_2e4 + 1;
    } while (local_2e4 < (int)local_2dc);
  }
  if (param_4[0x3a] == 0) goto LAB_00707067;
  memset(afStack_20c + 3,0,0x70);
  if ((param_5 == '\0') || (*(char *)((int)param_4 + 0xde) == '\0')) {
    FUN_0055cbf0(local_2bc,0x26);
    if (0 < (int)local_2dc) {
      iVar14 = 0;
      fVar13 = local_2dc;
      do {
        fVar13 = (float)((int)fVar13 + -1);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0xc) =
             *(undefined4 *)((int)afStack_250 + iVar14);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x10) =
             *(undefined4 *)((int)afStack_250 + iVar14 + 4);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x14) =
             *(undefined4 *)((int)afStack_250 + iVar14 + 8);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x18) =
             *(undefined4 *)((int)afStack_250 + iVar14 + 0xc);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x3c) =
             *(undefined4 *)((int)afStack_280 + iVar14);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x40) =
             *(undefined4 *)((int)afStack_280 + iVar14 + 4);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x44) =
             *(undefined4 *)((int)afStack_280 + iVar14 + 8);
        *(undefined4 *)((int)afStack_20c + iVar14 + 0x48) =
             *(undefined4 *)((int)afStack_280 + iVar14 + 0xc);
        iVar14 = iVar14 + 0x10;
      } while (fVar13 != 0.0);
    }
  }
  else {
    FUN_0055cbf0(local_294,0x26);
    fVar13 = local_2dc;
    bVar2 = false;
    iVar14 = 0;
    local_2e0[0] = '\0';
    local_2e0[1] = '\0';
    local_2e0[2] = 0;
    iVar15 = 3;
    if (0 < (int)local_2dc) {
      iVar6 = 0;
      do {
        if (afStack_20c[iVar14] == -NAN) {
          bVar2 = true;
        }
        else {
          iVar12 = *(int *)(&DAT_011010a4 + (int)afStack_20c[iVar14] * 4);
          if (iVar12 != -1) {
            fVar17 = *(float *)((int)afStack_250 + iVar6);
            local_2e0[iVar12] = '\x01';
            iVar15 = iVar15 + -1;
            afStack_20c[iVar12 * 4 + 3] = fVar17;
            afStack_20c[iVar12 * 4 + 4] = *(float *)((int)afStack_250 + iVar6 + 4);
            afStack_20c[iVar12 * 4 + 5] = *(float *)((int)afStack_250 + iVar6 + 8);
            afStack_20c[iVar12 * 4 + 6] = *(float *)((int)afStack_250 + iVar6 + 0xc);
            afStack_20c[iVar12 * 4 + 0xf] = *(float *)((int)afStack_280 + iVar6);
            afStack_20c[iVar12 * 4 + 0x10] = *(float *)((int)afStack_280 + iVar6 + 4);
            afStack_20c[iVar12 * 4 + 0x11] = *(float *)((int)afStack_280 + iVar6 + 8);
            afStack_20c[iVar12 * 4 + 0x12] = *(float *)((int)afStack_280 + iVar6 + 0xc);
          }
        }
        iVar14 = iVar14 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar14 < (int)fVar13);
      if (bVar2) {
        iVar6 = 0;
        iVar14 = 0;
        do {
          if (iVar15 < 1) break;
          if (afStack_20c[iVar6] == -NAN) {
            iVar12 = 0;
            if (local_2e0[0] != '\0') {
              iVar12 = (local_2e0[1] != '\0') + 1;
            }
            fVar17 = *(float *)((int)afStack_250 + iVar14);
            local_2e0[iVar12] = '\x01';
            iVar15 = iVar15 + -1;
            afStack_20c[iVar12 * 4 + 3] = fVar17;
            afStack_20c[iVar12 * 4 + 4] = *(float *)((int)afStack_250 + iVar14 + 4);
            afStack_20c[iVar12 * 4 + 5] = *(float *)((int)afStack_250 + iVar14 + 8);
            afStack_20c[iVar12 * 4 + 6] = *(float *)((int)afStack_250 + iVar14 + 0xc);
            afStack_20c[iVar12 * 4 + 0xf] = *(float *)((int)afStack_280 + iVar14);
            afStack_20c[iVar12 * 4 + 0x10] = *(float *)((int)afStack_280 + iVar14 + 4);
            afStack_20c[iVar12 * 4 + 0x11] = *(float *)((int)afStack_280 + iVar14 + 8);
            afStack_20c[iVar12 * 4 + 0x12] = *(float *)((int)afStack_280 + iVar14 + 0xc);
          }
          iVar6 = iVar6 + 1;
          iVar14 = iVar14 + 0x10;
        } while (iVar6 < (int)fVar13);
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x210) + 0x50) != 0) {
    iVar15 = *(int *)(*(int *)(param_1 + 0x210) + 0x50);
    FUN_0054d740(local_d0);
    local_220 = *(undefined4 *)(iVar15 + 0xb4);
    local_21c = *(undefined4 *)(iVar15 + 0xb8);
    local_218 = *(undefined4 *)(iVar15 + 0xbc);
    local_214 = 0x3f800000;
    puVar7 = (undefined4 *)FUN_005481f0(local_190,*(undefined1 *)(*(int *)(param_1 + 0x210) + 0xde))
    ;
    afStack_20c[0x1b] = (float)*puVar7;
    afStack_20c[0x1c] = (float)puVar7[1];
    afStack_20c[0x1d] = (float)puVar7[2];
    iVar14 = iVar15 + 400;
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xde) == '\0') {
      iVar14 = iVar15 + 0x1a0;
    }
    local_214 = *(undefined4 *)(iVar14 + 0xc);
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xde) == '\0') {
      local_194 = *(undefined4 *)(iVar15 + 0x1c4);
    }
    else {
      local_194 = *(undefined4 *)(iVar15 + 0x1c0);
    }
    if (*(int *)(iVar15 + 0x150) == 4) {
      if (*(int *)(iVar15 + 0x264) == 0) {
LAB_00706f8f:
        uVar11 = *(uint *)(iVar15 + 0x4b0) & 0xffff;
        local_2d8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
        local_2d4 = (float)(&DAT_011e8cf4)[uVar11 * 2];
        if ((local_2d4 != *(float *)(iVar15 + 0x4b0)) ||
           (p_Var8 = local_2d8, local_2d8 == (LPCRITICAL_SECTION)0x0)) goto LAB_00706fd1;
      }
      else {
        p_Var8 = (LPCRITICAL_SECTION)(**(code **)(*DAT_01279898 + 0x14))(*(int *)(iVar15 + 0x264));
        if (p_Var8 == (LPCRITICAL_SECTION)0x0) goto LAB_00706f8f;
      }
    }
    else {
LAB_00706fd1:
      uVar11 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
      local_2d8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
      local_2d4 = (float)(&DAT_011e8cf4)[uVar11 * 2];
      if (local_2d4 == *(float *)(DAT_01279be8 + 0x28)) {
        p_Var8 = local_2d8;
      }
      else {
        p_Var8 = (LPCRITICAL_SECTION)0x0;
      }
    }
    FUN_0055cbf0(p_Var8,0x14);
    FUN_005524f0(param_1,0x21,local_d0);
    FUN_005525d0(param_1,0x1e,&local_220);
  }
  FUN_00552c70(param_1,0x40,afStack_20c + 3,0x70);
LAB_00707067:
  if (param_4[0x3b] != 0) {
    memset(local_160,0,0x90);
    iVar14 = param_4[0x3d];
    if (4 < iVar14) {
      iVar14 = 4;
    }
    iVar15 = 0;
    if (0 < iVar14) {
      puVar7 = auStack_120 + 2;
      do {
        iVar6 = *(int *)(param_4[2] + iVar15 * 4);
        puVar9 = (undefined4 *)FUN_005481f0(auStack_170,0);
        puVar7[-2] = *puVar9;
        iVar15 = iVar15 + 1;
        puVar7[-1] = puVar9[1];
        *puVar7 = puVar9[2];
        puVar7[1] = puVar9[3];
        uVar10 = *(undefined4 *)(iVar6 + 0xb8);
        uVar1 = *(undefined4 *)(iVar6 + 0xbc);
        puVar7[-0x12] = *(undefined4 *)(iVar6 + 0xb4);
        puVar7[-0x11] = uVar10;
        puVar7[-0x10] = uVar1;
        uVar10 = *(undefined4 *)(iVar6 + 0x1c4);
        puVar7[-0xf] = uVar10;
        auStack_e4[iVar15] = uVar10;
        puVar7 = puVar7 + 4;
      } while (iVar15 < iVar14);
    }
    if (iVar14 < 4) {
      iVar15 = 4 - iVar14;
      puVar7 = local_160 + iVar14 * 4 + 2;
      do {
        if ((DAT_01942c70 & 1) == 0) {
          DAT_01942c70 = DAT_01942c70 | 1;
          DAT_01942c74 = 0x45c4597c;
        }
        puVar7[-2] = DAT_01942c74;
        puVar7[-1] = DAT_01942c74;
        *puVar7 = DAT_01942c74;
        puVar7[1] = 0;
        puVar7 = puVar7 + 4;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    FUN_00552c70(param_1,0x41,local_160,0x90);
  }
  if (*(char *)((int)param_4 + 0xdf) != '\0') {
    FUN_005525d0(param_1,0x1a0,param_4 + 8);
    FUN_00552560(param_1,0x1a1,param_4 + 0xc);
    FUN_00552560(param_1,0x1a2,param_4 + 0x10);
    FUN_006fd460(auStack_90,param_4 + 0x1c,param_4 + 0x18);
    FUN_00552e60(param_1,0x23,auStack_90,7);
    piVar3 = local_2b4;
    if (((char)param_4[0x38] != '\0') && (param_4[0x39] != 0)) {
      if ((DAT_012779b4 & 1) == 0) {
        DAT_012779b4 = DAT_012779b4 | 1;
        DAT_012779a8 = 0.0;
        DAT_012779ac = 0.0;
        DAT_012779b0 = 0.0;
      }
      if (((*(float *)(param_2 + 0xb4) != DAT_012779a8) ||
          (*(float *)(param_2 + 0xb8) != DAT_012779ac)) ||
         (*(float *)(param_2 + 0xbc) != DAT_012779b0)) {
        (**(code **)(*local_2b4 + 0x10))(param_2);
        local_2bc = (LPCRITICAL_SECTION)(piVar3 + 0x8d);
        p_Stack_210 = local_2bc;
        EnterCriticalSection(local_2bc);
        uStack_14 = 0;
        local_2c8 = (LPCRITICAL_SECTION)FUN_007a66e0();
        puVar9 = (undefined4 *)FUN_007a6730(local_2c8);
        puVar7 = auStack_90;
        for (iVar14 = 0x1c; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        uVar10 = FUN_007a6000(local_2c8);
        *(undefined4 *)(param_2 + 0x74) = uVar10;
        uStack_14 = 0xffffffff;
        LeaveCriticalSection(local_2bc);
      }
    }
  }
  if (*(int *)(param_3 + 0x1c) == 9) {
    FUN_005524f0(param_1,0x33,local_2b4 + 0x1c);
  }
  FUN_006ff620(param_1,param_2,param_3);
  ExceptionList = local_1c;
  return;
}



// 007073a0  sr::srLightManager::vf1E

void sr::srLightManager::vf1E(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d5c8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar1 = *(uint *)(param_2 + 0x74);
  if ((-1 < (int)uVar1) && (*(char *)(in_ECX + 0x2c0) == '\0')) {
    cVar2 = FUN_007a5fc0(uVar1);
    if (cVar2 == '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
      InterlockedIncrement((LONG *)(in_ECX + 0x268));
      iVar3 = (uVar1 & 0xffff) * 0xf0;
      uVar1 = *(uint *)(iVar3 + *(int *)(in_ECX + 0x10c));
      local_14 = 0;
      if ((((uVar1 >> 9 & 1) != 0) && (*(int *)(iVar3 + *(int *)(in_ECX + 0x10c) + 0x94) != -1)) &&
         (*(int *)(param_1 + 0x2d0) != -1)) {
        if (((*(int *)(param_1 + 0x2d8) != 0 || *(int *)(param_1 + 0x2dc) != 0) &&
            ((uVar1 >> 2 & 1) != 0)) && ((uVar1 >> 5 & 1) != 0)) {
          FUN_007002a0(*(undefined4 *)(param_1 + 0x2c4),*(undefined4 *)(param_1 + 0x2cc),
                       *(undefined4 *)(param_1 + 0x2d0),*(int *)(param_1 + 0x2d8),
                       *(int *)(param_1 + 0x2dc),local_30);
          FUN_005525d0(param_1,0x11f,local_30);
          FUN_004eac50();
          ExceptionList = local_1c;
          return;
        }
      }
      local_14 = 0xffffffff;
      InterlockedDecrement((LONG *)(in_ECX + 0x268));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
    }
  }
  cVar2 = FUN_00701f40(param_1,param_2,param_3);
  if (cVar2 != '\0') {
    iVar3 = *(int *)(param_1 + 0x210);
    FUN_00701750(param_1,iVar3,*(undefined4 *)(iVar3 + 0xf0),param_2,*(undefined4 *)(iVar3 + 0xe8),
                 iVar3 + 0x70,1);
    FUN_007066b0(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x210),1);
  }
  ExceptionList = local_1c;
  return;
}



// 007076b0  FUN_007076b0

void FUN_007076b0(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  FUN_004b5090();
  uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))();
  }
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  if (*(int *)(in_ECX + 0xd8) != 0) {
    pvVar1 = *(void **)(in_ECX + 0xd4);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0xd4) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = 0;
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
  }
  uVar2 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xf4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  if (*(int *)(in_ECX + 0xe8) != 0) {
    pvVar1 = *(void **)(in_ECX + 0xe4);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0xe4) = 0;
    *(undefined4 *)(in_ECX + 0xe8) = 0;
  }
  if (*(int *)(in_ECX + 0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
  }
  return;
}



// 00707850  sr::srLightManager::vf1A

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srLightManager::vf1A(int *param_1)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  int in_ECX;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *local_6654;
  undefined **local_6650;
  int local_664c;
  uint local_6648;
  int local_6644;
  undefined **local_6640 [3];
  undefined **local_6634 [3];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d5fb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6654;
  ExceptionList = &local_c;
  FUN_007076b0(DAT_01106d90 ^ (uint)(local_6640 + -9));
  *(int *)(in_ECX + 200) = *param_1;
  *(int *)(in_ECX + 0xcc) = param_1[1];
  if ((*param_1 == DAT_01277b08) && (param_1[1] == DAT_01277b0c)) goto LAB_00707e80;
  Connect::ParamErrorBase::ctor_dtor();
  puVar7 = (uint *)0x0;
  local_4 = 0;
  local_6644 = FUN_0046e4e0(param_1,&local_6628,4,DAT_01957970);
  if (local_6644 == 0) {
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(local_6644 + 4);
  }
  uVar4 = *(uint *)(local_6644 + 0x10);
  local_6648 = uVar4;
  if (uVar4 != *(uint *)(in_ECX + 0xd8)) {
    if ((int)uVar4 < 1) {
      pvVar2 = *(void **)(in_ECX + 0xd4);
LAB_007079c0:
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4);
      puVar1 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_01279914);
      if (puVar1 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar1 + 1;
        *puVar1 = uVar4;
        _eh_vector_constructor_iterator_
                  (puVar7,4,uVar4,(_func_void_void_ptr *)&LAB_005391c0,thunk_FUN_00402cf0);
      }
      if (*(int *)(in_ECX + 0xd4) != 0) {
        uVar6 = *(uint *)(in_ECX + 0xd8);
        if ((int)uVar4 < (int)*(uint *)(in_ECX + 0xd8)) {
          uVar6 = uVar4;
        }
        while (uVar6 != 0) {
          FUN_0049b540(*(int *)(in_ECX + 0xd4) + (uVar6 - 1) * 4);
          uVar6 = uVar6 - 1;
        }
        pvVar2 = *(void **)(in_ECX + 0xd4);
        goto LAB_007079c0;
      }
    }
    *(uint **)(in_ECX + 0xd4) = puVar7;
    *(uint *)(in_ECX + 0xd8) = uVar4;
  }
  if (uVar4 != *(uint *)(in_ECX + 0xe0)) {
    if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,&DAT_01279914);
    if (*(int *)(in_ECX + 0xdc) != 0) {
      uVar6 = *(uint *)(in_ECX + 0xe0);
      if ((int)uVar4 < (int)*(uint *)(in_ECX + 0xe0)) {
        uVar6 = uVar4;
      }
      while (uVar6 != 0) {
        *(undefined1 *)((uVar6 - 1) + iVar3) =
             *(undefined1 *)((uVar6 - 1) + *(int *)(in_ECX + 0xdc));
        uVar6 = uVar6 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xdc) = iVar3;
    *(uint *)(in_ECX + 0xe0) = uVar4;
  }
  if (0 < (int)uVar4) {
    local_6654 = (uint *)0x0;
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar3 + *(int *)(in_ECX + 0xdc)) = 1;
      piVar8 = (int *)(*(int *)(in_ECX + 0xd4) + iVar3 * 4);
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xd4) + iVar3 * 4) & 0xffff;
      local_6650 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
      local_664c = (&DAT_011e8cf4)[uVar4 * 2];
      if (((local_664c == *piVar8) && (local_6650 != (undefined **)0x0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((int)local_6650 + 0xc)), LVar5 == 0)) {
        ::TestNode::vf07();
      }
      *piVar8 = 0;
      FUN_0049ce70(*(int *)(local_6644 + 0xc) + (int)local_6654,0);
      local_6654 = local_6654 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_6648);
  }
  uVar4 = local_6648;
  if (local_6648 != *(uint *)(in_ECX + 0xe8)) {
    if ((int)local_6648 < 1) {
      pvVar2 = *(void **)(in_ECX + 0xe4);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0xe4) = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)local_6648 * 4 >> 0x20) != 0) |
              (uint)((ulonglong)local_6648 * 4);
      puVar7 = (uint *)FUN_004665d0(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,DAT_01279914);
      if (puVar7 == (uint *)0x0) {
        std::exception::exception((exception *)local_6640,&PTR_s_bad_allocation_011010a0,1);
        local_6640[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_6640,(ThrowInfo *)&DAT_01050758);
      }
      puVar1 = puVar7 + 1;
      *puVar7 = uVar4;
      local_6654 = puVar1;
      _eh_vector_constructor_iterator_
                (puVar1,4,uVar4,(_func_void_void_ptr *)&LAB_005391c0,thunk_FUN_00402cf0);
      if (*(int *)(in_ECX + 0xe4) != 0) {
        uVar6 = *(uint *)(in_ECX + 0xe8);
        if ((int)uVar4 < (int)*(uint *)(in_ECX + 0xe8)) {
          uVar6 = uVar4;
        }
        if (uVar6 != 0) {
          do {
            puVar1 = local_6654;
            uVar6 = uVar6 - 1;
            uVar4 = *(uint *)(*(int *)(in_ECX + 0xe4) + uVar6 * 4) & 0xffff;
            local_6650 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
            local_664c = (&DAT_011e8cf4)[uVar4 * 2];
            if (local_664c == *(int *)(*(int *)(in_ECX + 0xe4) + uVar6 * 4)) {
              iVar3 = (int)local_6650;
            }
            else {
              iVar3 = 0;
            }
            FUN_0047c770(iVar3);
          } while (uVar6 != 0);
          uVar4 = local_6648;
        }
        pvVar2 = *(void **)(in_ECX + 0xe4);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0xe4) = puVar1;
    }
    *(uint *)(in_ECX + 0xe8) = uVar4;
  }
  if (uVar4 != *(uint *)(in_ECX + 0xf0)) {
    if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
    }
    iVar3 = FUN_004665d0(uVar4,DAT_01279914);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_6634,&PTR_s_bad_allocation_011010a0,1);
      local_6634[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_6634,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0xec) != 0) {
      uVar6 = *(uint *)(in_ECX + 0xf0);
      if ((int)uVar4 < (int)*(uint *)(in_ECX + 0xf0)) {
        uVar6 = uVar4;
      }
      while (uVar6 != 0) {
        *(undefined1 *)(iVar3 + (uVar6 - 1)) =
             *(undefined1 *)((uVar6 - 1) + *(int *)(in_ECX + 0xec));
        uVar6 = uVar6 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xec) = iVar3;
    *(uint *)(in_ECX + 0xf0) = uVar4;
  }
  iVar3 = 0;
  if (0 < (int)uVar4) {
    local_6654 = (uint *)0x0;
    do {
      *(undefined1 *)(iVar3 + *(int *)(in_ECX + 0xec)) = 1;
      piVar8 = (int *)(*(int *)(in_ECX + 0xe4) + iVar3 * 4);
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xe4) + iVar3 * 4) & 0xffff;
      local_6650 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
      local_664c = (&DAT_011e8cf4)[uVar4 * 2];
      if (((local_664c == *piVar8) && (local_6650 != (undefined **)0x0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((int)local_6650 + 0xc)), LVar5 == 0)) {
        ::TestNode::vf07();
      }
      *piVar8 = 0;
      FUN_0049ce70(*(int *)(local_6644 + 0xc) + 8 + (int)local_6654,0);
      local_6654 = local_6654 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_6648);
  }
  local_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
  }
LAB_00707e80:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6654);
  return;
}



// 00708290  FUN_00708290

void FUN_00708290(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_006fdad0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x25) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x25);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x25);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x25);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x25);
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



// 00708350  FUN_00708350

void FUN_00708350(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007086d0  FUN_007086d0

void FUN_007086d0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  if (in_ECX != param_1) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *param_1;
      if (uVar2 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x48 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x48),&DAT_01942e50);
        *in_ECX = iVar4;
      }
      iVar4 = 0;
      if (0 < in_ECX[1]) {
        puVar6 = (undefined4 *)(iVar3 + 4);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *in_ECX + (-4 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-1];
          puVar5[8] = puVar6[7];
          puVar5[1] = *puVar6;
          puVar5[9] = puVar6[8];
          puVar5[2] = puVar6[1];
          puVar5[10] = puVar6[9];
          puVar5[3] = puVar6[2];
          puVar5[0xb] = puVar6[10];
          puVar5[4] = puVar6[3];
          puVar5[0xc] = puVar6[0xb];
          puVar5[5] = puVar6[4];
          puVar5[0xd] = puVar6[0xc];
          puVar5[6] = puVar6[5];
          puVar5[0xe] = puVar6[0xd];
          puVar5[7] = puVar6[6];
          puVar5[0xf] = puVar6[0xe];
          puVar5[0x10] = puVar6[0xf];
          puVar5[0x11] = puVar6[0x10];
          puVar6 = puVar6 + 0x12;
        } while (iVar4 < in_ECX[1]);
      }
    }
  }
  piVar1 = in_ECX + 2;
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_01942e50);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-8 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-2];
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar6 = puVar6 + 3;
        } while (iVar4 < in_ECX[3]);
      }
    }
  }
  piVar1 = in_ECX + 4;
  if (piVar1 != param_1 + 4) {
    uVar2 = param_1[5];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[4];
      if (uVar2 != in_ECX[5]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[5] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x6c >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x6c),&DAT_01942e50);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < in_ECX[5]) {
        iVar7 = 0;
        do {
          FUN_006fb7e0(iVar7 + iVar3);
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 0x6c;
        } while (iVar4 < in_ECX[5]);
      }
    }
  }
  piVar1 = in_ECX + 6;
  if (piVar1 != param_1 + 6) {
    uVar2 = param_1[7];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[6];
      if (uVar2 != in_ECX[7]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[7] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x20 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x20),&DAT_01942e50);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < in_ECX[7]) {
        puVar6 = (undefined4 *)(iVar3 + 0x18);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-0x18 - iVar3));
          iVar4 = iVar4 + 1;
          puVar5[4] = puVar6[-2];
          puVar5[5] = puVar6[-1];
          puVar5[6] = *puVar6;
          *puVar5 = puVar6[-6];
          puVar5[1] = puVar6[-5];
          puVar5[2] = puVar6[-4];
          puVar5[3] = puVar6[-3];
          puVar6 = puVar6 + 8;
        } while (iVar4 < in_ECX[7]);
        return;
      }
    }
  }
  return;
}



// 00708a30  FUN_00708a30

void FUN_00708a30(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x130);
  if (piVar1 != (int *)(in_ECX + 0x138)) {
    uVar2 = *(uint *)(in_ECX + 0x13c);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x138);
      if (uVar2 != *(uint *)(in_ECX + 0x134)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x134) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x134)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x134));
      }
    }
  }
  return;
}



// 00708ad0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char param_1)

{
  uint *puVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  size_t sVar10;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  int *in_ECX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  undefined4 local_c4;
  int *local_c0;
  int local_bc;
  int iStack_b8;
  int *local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int iStack_98;
  int local_94;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  LPCRITICAL_SECTION local_7c;
  undefined4 local_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  LPCRITICAL_SECTION local_40;
  undefined **appuStack_3c [7];
  float fStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d643;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_c4;
  ExceptionList = &local_c;
  iVar16 = 0;
  local_b4 = (int *)0x0;
  local_bc = 0;
  local_c0 = in_ECX;
  if ((((DAT_012790c4 != 0) &&
       (piVar8 = (int *)FUN_004eb140(DAT_01106d90 ^ (int)register0x00000010 - 0xd4U),
       piVar8 != (int *)0x0)) && (cVar7 = FUN_00488ca0(DAT_01957a18), cVar7 != '\0')) &&
     (iVar17 = piVar8[0x5e], local_bc = iVar17, local_b4 = piVar8, 0 < iVar17)) {
    do {
      uVar14 = *(uint *)(piVar8[0x5d] + iVar16 * 4) & 0xffff;
      local_7c = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar14 * 2];
      local_78 = (&DAT_011e8cf4)[uVar14 * 2];
      FUN_004fa960();
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar17);
  }
  piVar8 = local_c0;
  local_7c = (LPCRITICAL_SECTION)(local_c0 + 0x9b);
  local_40 = local_7c;
  EnterCriticalSection(local_7c);
  local_c4 = piVar8[0xb4];
  iVar16 = 0;
  local_4 = 0;
  if (0 < local_c4) {
    do {
      iVar17 = *(int *)(local_c0[0xb6] + iVar16 * 4);
      cVar7 = FUN_00466dc0();
      if ((cVar7 == '\0') && (iVar9 = (**(code **)(*local_c0 + 0x58))(iVar17 + 0x4c4), iVar9 != 0))
      {
        FUN_00548330(iVar9);
      }
      if ((*(uint *)(iVar17 + 0x84) & 0x400) == 0) {
        cVar7 = FUN_00466dc0();
        if (cVar7 == '\0') {
          uStack_18 = 0x6e0073;
          uStack_14 = 0x5f;
          cVar7 = w_wcsncmp(&uStack_18,3);
          if (((cVar7 != '\0') &&
              (sVar10 = wcsnlen(*(wchar_t **)(iVar17 + 0x4c0),0x7fffffff), 3 < sVar10)) &&
             (local_b4 != (int *)0x0)) {
            uStack_4c = *(undefined4 *)(iVar17 + 0xb4);
            uStack_48 = *(undefined4 *)(iVar17 + 0xb8);
            uStack_44 = *(undefined4 *)(iVar17 + 0xbc);
            iVar9 = (**(code **)(*local_b4 + 0xb0))(&uStack_4c);
            if ((iVar9 != 0) && (cVar7 = FUN_00488ca0(DAT_01279218), cVar7 != '\0')) {
              FUN_00467320(*(int *)(iVar17 + 0x4c0) + 6);
              local_4._0_1_ = 1;
              if (1 < *(int *)(iStack_98 + -4)) {
                ctor_dtor(iStack_98);
              }
              FUN_005013a0(&iStack_98);
              local_4 = (uint)local_4._1_3_ << 8;
              thunk_FUN_004020f0();
            }
          }
        }
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < local_c4);
  }
  piVar8 = local_b4;
  iVar16 = local_bc;
  if ((local_b4 != (int *)0x0) && (iVar17 = 0, 0 < local_bc)) {
    do {
      uVar14 = *(uint *)(piVar8[0x5d] + iVar17 * 4) & 0xffff;
      local_94 = (&DAT_011e8cf0)[uVar14 * 2];
      uStack_90 = (&DAT_011e8cf4)[uVar14 * 2];
      FUN_00708a30();
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar16);
  }
  piVar8 = local_b4;
  iStack_74 = 0;
  if (0 < local_c4) {
    do {
      iVar17 = iStack_74;
      iVar16 = *(int *)(local_c0[0xb6] + iStack_74 * 4);
      cVar7 = FUN_00488ca0(DAT_01279b68);
      if (cVar7 != '\0') {
        uStack_58 = *(undefined4 *)(iVar16 + 0xb4);
        uStack_54 = *(undefined4 *)(iVar16 + 0xb8);
        uStack_50 = *(undefined4 *)(iVar16 + 0xbc);
        iVar9 = (**(code **)(*piVar8 + 0xb0))(&uStack_58);
        local_94 = iVar9;
        if ((iVar9 != 0) && (cVar7 = FUN_00488ca0(DAT_01279218), cVar7 != '\0')) {
          uStack_8c = (uint)*(ushort *)(iVar9 + 0x140);
          iStack_b8 = 0;
          if (0 < *(int *)(iVar16 + 0x574)) {
            do {
              uVar14 = 0;
              if (0 < local_bc) {
                do {
                  if (uStack_8c != uVar14) {
                    puVar1 = (uint *)(piVar8[0x5d] + uVar14 * 4);
                    uVar15 = *puVar1 & 0xffff;
                    iStack_84 = (&DAT_011e8cf0)[uVar15 * 2];
                    uStack_80 = (&DAT_011e8cf4)[uVar15 * 2];
                    if (uStack_80 == *puVar1) {
                      iVar17 = iStack_84;
                    }
                    else {
                      iVar17 = 0;
                    }
                    puVar11 = *(ushort **)(iVar17 + 0x144);
                    puVar12 = *(ushort **)(*(int *)(iVar16 + 0x570) + iStack_b8 * 4);
                    if (puVar11 != (ushort *)0x0) {
                      if (puVar12 == (ushort *)0x0) goto LAB_00708f44;
                      do {
                        uVar2 = *puVar11;
                        bVar19 = uVar2 < *puVar12;
                        if (uVar2 != *puVar12) {
LAB_00708f36:
                          puVar12 = (ushort *)((1 - (uint)bVar19) - (uint)(bVar19 != 0));
                          goto LAB_00708f42;
                        }
                        if (uVar2 == 0) break;
                        uVar2 = puVar11[1];
                        bVar19 = uVar2 < puVar12[1];
                        if (uVar2 != puVar12[1]) goto LAB_00708f36;
                        puVar11 = puVar11 + 2;
                        puVar12 = puVar12 + 2;
                      } while (uVar2 != 0);
                      puVar12 = (ushort *)0x0;
                    }
LAB_00708f42:
                    if (puVar12 == (ushort *)0x0) {
                      puVar1 = (uint *)(*(int *)(local_94 + 0x130) + (uVar14 >> 5) * 4);
                      *puVar1 = *puVar1 & ~(1 << ((byte)uVar14 & 0x1f));
                      break;
                    }
                  }
LAB_00708f44:
                  uVar14 = uVar14 + 1;
                } while ((int)uVar14 < local_bc);
              }
              iStack_b8 = iStack_b8 + 1;
            } while (iStack_b8 < *(int *)(iVar16 + 0x574));
            iVar17 = iStack_74;
          }
        }
      }
      iStack_74 = iVar17 + 1;
    } while (iStack_74 < local_c4);
  }
  if (param_1 != '\0') {
    uStack_8c = (&DAT_011e8cf0)[(local_c0[0x34] & 0xffffU) * 2];
    iStack_88 = (&DAT_011e8cf4)[(local_c0[0x34] & 0xffffU) * 2];
    if ((iStack_88 == local_c0[0x34]) && (uStack_8c != 0)) {
      local_94 = *(int *)(uStack_8c + 0x10);
      local_c4 = 0;
      if (0 < local_94) {
        iStack_b8 = 0;
        do {
          iVar16 = *(int *)(uStack_8c + 0xc) + iStack_b8;
          uVar14 = *(uint *)(iVar16 + 0x14);
          if (uVar14 != *(uint *)(iVar16 + 0x3c)) {
            if ((int)uVar14 < 1) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(*(undefined4 *)(iVar16 + 0x38),DAT_011e86d8);
            }
            puVar13 = (undefined4 *)
                      FUN_004665d0(-(uint)((int)((ulonglong)uVar14 * 4 >> 0x20) != 0) |
                                   (uint)((ulonglong)uVar14 * 4),DAT_011e86e0);
            if (puVar13 == (undefined4 *)0x0) {
              std::exception::exception((exception *)appuStack_3c,&PTR_s_bad_allocation_011010a0,1);
              appuStack_3c[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(appuStack_3c,(ThrowInfo *)&DAT_01050758);
            }
            if (-1 < (int)(uVar14 - 1)) {
              puVar18 = puVar13;
              for (uVar15 = uVar14; uVar15 != 0; uVar15 = uVar15 - 1) {
                *puVar18 = 0;
                puVar18 = puVar18 + 1;
              }
            }
            if (*(int *)(iVar16 + 0x38) != 0) {
              uVar15 = *(uint *)(iVar16 + 0x3c);
              if ((int)uVar14 < (int)*(uint *)(iVar16 + 0x3c)) {
                uVar15 = uVar14;
              }
              while (uVar15 != 0) {
                puVar13[uVar15 - 1] = *(undefined4 *)(*(int *)(iVar16 + 0x38) + -4 + uVar15 * 4);
                uVar15 = uVar15 - 1;
              }
                    /* WARNING: Subroutine does not return */
              FUN_00466680(*(undefined4 *)(iVar16 + 0x38),DAT_011e86d8);
            }
            *(undefined4 **)(iVar16 + 0x38) = puVar13;
            *(uint *)(iVar16 + 0x3c) = uVar14;
          }
          iVar17 = 0;
          if (0 < (int)uVar14) {
            do {
              *(undefined4 *)(iVar17 * 4 + *(int *)(iVar16 + 0x38)) = 0;
              iVar9 = *(int *)(iVar16 + 0x10);
              cVar7 = FUN_00466dc0();
              if ((cVar7 == '\0') &&
                 (iVar9 = (**(code **)(*local_c0 + 0x58))(iVar9 + iVar17 * 4), iVar9 != 0)) {
                FUN_007a3f60(iVar9,local_c4,iVar17,0);
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)uVar14);
          }
          iStack_b8 = iStack_b8 + 0x40;
          local_c4 = local_c4 + 1;
        } while (local_c4 < local_94);
      }
    }
    if (local_bc != 0) {
      local_94 = (**(code **)(*local_c0 + 0x60))();
      local_c4 = 0;
      if (0 < local_94) {
        do {
          iVar17 = (**(code **)(*local_c0 + 0x5c))(local_c4);
          iVar16 = *(int *)(iVar17 + 0x150);
          cVar7 = FUN_007a5fa0(*(undefined4 *)(iVar17 + 0x74));
          if (((cVar7 != '\0') &&
              (((iVar16 == 1 || (iVar16 == 2)) && ((*(uint *)(iVar17 + 0x84) & 0x2000) != 0)))) &&
             ((*(uint *)(iVar17 + 0x84) & 0x20000) == 0)) {
            iVar16 = 0;
            fStack_b0 = 0.0;
            fStack_ac = 0.0;
            fStack_a8 = 0.0;
            fStack_a4 = 0.0;
            fStack_a0 = 0.0;
            fStack_9c = 0.0;
            bVar19 = true;
            if (0 < local_bc) {
              do {
                iVar9 = FUN_00548100(iVar16,0xffffffff);
                if (iVar9 != 0) {
                  puVar1 = (uint *)(local_b4[0x5d] + iVar16 * 4);
                  uVar14 = *puVar1 & 0xffff;
                  iStack_84 = (&DAT_011e8cf0)[uVar14 * 2];
                  uStack_80 = (&DAT_011e8cf4)[uVar14 * 2];
                  if (uStack_80 == *puVar1) {
                    iVar9 = iStack_84;
                  }
                  else {
                    iVar9 = 0;
                  }
                  FUN_004e5c50(iVar9 + 0x40);
                  if (bVar19) {
                    fStack_b0 = fStack_70;
                    fStack_ac = fStack_6c;
                    fStack_a8 = fStack_68;
                    fStack_a4 = fStack_64;
                    fStack_a0 = fStack_60;
                    fStack_9c = fStack_5c;
                    bVar19 = false;
                  }
                  else {
                    if (fStack_70 <= fStack_b0) {
                      fStack_b0 = fStack_70;
                    }
                    if (fStack_6c <= fStack_ac) {
                      fStack_ac = fStack_6c;
                    }
                    if (fStack_68 <= fStack_a8) {
                      fStack_a8 = fStack_68;
                    }
                    if (fStack_a4 <= fStack_64) {
                      fStack_a4 = fStack_64;
                    }
                    if (fStack_a0 <= fStack_60) {
                      fStack_a0 = fStack_60;
                    }
                    if (fStack_9c <= fStack_5c) {
                      fStack_9c = fStack_5c;
                    }
                  }
                }
                iVar16 = iVar16 + 1;
              } while (iVar16 < local_bc);
            }
            fVar20 = *(float *)(iVar17 + 0x19c);
            if (*(float *)(iVar17 + 0x19c) <= *(float *)(iVar17 + 0x1ac)) {
              fVar20 = *(float *)(iVar17 + 0x1ac);
            }
            fVar3 = *(float *)(iVar17 + 0xb4) - fVar20;
            fVar4 = *(float *)(iVar17 + 0xb4) + fVar20;
            fVar5 = *(float *)(iVar17 + 0xb8) - fVar20;
            fStack_20 = *(float *)(iVar17 + 0xb8) + fVar20;
            fVar6 = *(float *)(iVar17 + 0xbc) - fVar20;
            fVar20 = *(float *)(iVar17 + 0xbc) + fVar20;
            if (!bVar19) {
              fVar21 = fStack_9c;
              if ((((fStack_b0 <= fVar4) && (fVar3 <= fStack_a4)) &&
                  ((fStack_ac <= fStack_20 && ((fVar5 <= fStack_a0 && (fStack_a8 <= fVar20)))))) &&
                 (fVar6 <= fStack_9c)) {
                if (fStack_b0 <= fVar3) {
                  fStack_b0 = fVar3;
                }
                if (fStack_ac <= fVar5) {
                  fStack_ac = fVar5;
                }
                if (fStack_a8 <= fVar6) {
                  fStack_a8 = fVar6;
                }
                if (fVar4 <= fStack_a4) {
                  fStack_a4 = fVar4;
                }
                if (fStack_20 <= fStack_a0) {
                  fStack_a0 = fStack_20;
                }
                if (fVar20 <= fStack_9c) {
                  fVar21 = fVar20;
                }
              }
              *(float *)(iVar17 + 0x154) = fStack_b0;
              *(float *)(iVar17 + 0x158) = fStack_ac;
              *(float *)(iVar17 + 0x15c) = fStack_a8;
              *(float *)(iVar17 + 0x160) = fStack_a4;
              *(float *)(iVar17 + 0x164) = fStack_a0;
              *(float *)(iVar17 + 0x168) = fVar21;
              FUN_00548190(0x8000000);
              (**(code **)(*local_c0 + 0x14))(iVar17);
            }
          }
          local_c4 = local_c4 + 1;
        } while (local_c4 < local_94);
      }
    }
  }
  LeaveCriticalSection(local_7c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_c4);
  return;
}



// 007095f0  sr::srLightManager::vf19

void sr::srLightManager::vf19(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  FUN_007076b0();
  in_ECX[0x32] = DAT_01277b08;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x9b);
  in_ECX[0x33] = DAT_01277b0c;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = in_ECX[0xb4];
  while (iVar1 != 0) {
    LeaveCriticalSection(lpCriticalSection);
    (**(code **)(*in_ECX + 0x54))(*(undefined4 *)in_ECX[0xb6]);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = in_ECX[0xb4];
  }
  LeaveCriticalSection(lpCriticalSection);
  iVar1 = in_ECX[200];
  while (0 < iVar1) {
    (**(code **)(*in_ECX + 0x88))(*(undefined4 *)in_ECX[0xca]);
    iVar1 = in_ECX[200];
  }
  if ((int *)in_ECX[0x16] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x16] + 0x1c))();
  }
  in_ECX[0x16] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[0x3e] & 0xffffU) * 2] == in_ECX[0x3e]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x3e] & 0xffffU) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x3e] & 0xffffU) * 2] + 0xc)),
     LVar2 == 0)) {
    ::TestNode::vf07();
  }
  in_ECX[0x3e] = 0;
  return;
}



// 00709710  FUN_00709710

void FUN_00709710(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007086d0();
    return;
  }
  return;
}



// 007097a0  FUN_007097a0

void FUN_007097a0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00709810  FUN_00709810

void FUN_00709810(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  FUN_006fb7e0(param_1 + 1);
  in_ECX[0x20] = param_1[0x20];
  piVar1 = in_ECX + 0x27;
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  if (piVar1 != param_1 + 0x27) {
    uVar2 = param_1[0x28];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[0x27];
      if (uVar2 != in_ECX[0x28]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x28] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_01279914);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[0x28]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0x28]);
      }
    }
  }
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  piVar1 = in_ECX + 0x37;
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  if (piVar1 != param_1 + 0x37) {
    uVar2 = param_1[0x38];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[0x37];
      if (uVar2 != in_ECX[0x38]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x38] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_01279914);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[0x38]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0x38]);
      }
    }
  }
  in_ECX[0x39] = param_1[0x39];
  *(undefined1 *)(in_ECX + 0x3a) = *(undefined1 *)(param_1 + 0x3a);
  return;
}



// 00709aa0  FUN_00709aa0

void FUN_00709aa0(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// 00709ad0  FUN_00709ad0

void FUN_00709ad0(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_c4;
  int iStack_b4;
  int *local_b0;
  float fStack_ac;
  int *local_a8;
  undefined1 local_a4 [4];
  int local_a0;
  int local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_5c [88];
  
  uVar2 = *(uint *)(param_2 + 0x558) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  local_9c = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_9c == *(int *)(param_2 + 0x558)) && (iVar4 != 0)) {
    uStack_c4 = &local_b0;
    local_b0 = (int *)0x0;
    local_a0 = iVar4;
    piVar3 = (int *)FUN_0055f350(local_a4);
    if (*piVar3 == *(int *)(iVar4 + 0x54)) {
      local_b0 = (int *)0x0;
    }
    else {
      uStack_c4 = (int **)0x709b5c;
      local_b0 = (int *)FUN_0055e160();
    }
    uStack_c4 = (int **)0x709b6e;
    FUN_004dbae0();
    uStack_c4 = (int **)0x2;
    (**(code **)(*DAT_01279898 + 0x10))(param_1,*(undefined4 *)(param_2 + 0x264));
    iVar4 = FUN_005583f0(0);
    if (iVar4 != 0) {
      FUN_00549f80(auStack_5c);
      iVar5 = FUN_005524f0(param_1,0,auStack_5c);
      if (iVar5 != 0) {
        iVar5 = *(int *)(iStack_b4 + 0x58);
        if (iVar5 == 0) {
          iVar5 = FUN_0055fa20(4);
          *(int *)(iStack_b4 + 0x58) = iVar5;
        }
        FUN_0055e9f0(fStack_ac);
        FUN_00554150(param_1);
        uVar6 = FUN_00560770(param_1,iVar4);
        iVar4 = FUN_0055c7c0(iVar4,0,iVar5,uVar6);
        if (iVar4 != 0) {
          FUN_00554150(param_1);
          local_b0 = (int *)**(int **)(*(int *)(iVar4 + 0x40) + 0x24);
          if (local_b0 != (int *)0x0) {
            (**(code **)(*DAT_0127967c + 0x180))();
            *(undefined4 *)(iVar4 + 0x44) = param_3;
            uVar6 = FUN_005391e0();
            *(undefined4 *)(iVar4 + 0x48) = uVar6;
            *(undefined8 *)(iVar4 + 0x4c) = 0;
            *(undefined8 *)(iVar4 + 0x54) = 0;
            *(undefined8 *)(iVar4 + 0x5c) = 0;
            *(undefined8 *)(iVar4 + 100) = 0;
            *(undefined8 *)(iVar4 + 0x6c) = 0;
            *(undefined8 *)(iVar4 + 0x74) = 0;
            *(undefined8 *)(iVar4 + 0x7c) = 0;
            FUN_00562db0(iVar4,0,&local_a0);
            piVar3 = *(int **)(*(int *)(iVar4 + 0x40) + 0x18);
            (**(code **)(*DAT_0127967c + 0x158))(local_a4);
            (**(code **)(*local_a8 + 0x30))(local_a8,auStack_80);
            (**(code **)(*local_b0 + 8))(local_b0);
            fStack_ac = (float)iStack_74;
            if (iStack_74 < 0) {
              fStack_ac = fStack_ac + 4.2949673e+09;
            }
            fStack_ac = -1.0 / fStack_ac;
            fVar1 = (float)iStack_70;
            if (iStack_70 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_a8 = (int *)(-1.0 / fVar1);
            iVar9 = 0;
            local_9c = 0;
            uStack_98 = 0x3f800000;
            uStack_94 = 0;
            uStack_90 = 0x3f800000;
            piVar8 = piVar3;
            (**(code **)(*piVar3 + 0x28))(piVar3,0,"PixelOffset");
            uVar6 = 0;
            (**(code **)(*piVar3 + 0x28))(piVar3,0,"TexCoordinates");
            piVar7 = piVar3;
            (**(code **)(*piVar3 + 0x88))(piVar3,iVar9,&uStack_c4);
            (**(code **)(*piVar3 + 0x88))(piVar3,piVar8,local_a4 + -0x1c);
            FPStateSaver::ctor_dtor(piVar3);
            iVar5 = FUN_005103e0();
            (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
            (**(code **)(*DAT_0127967c + 0x98))
                      (0,*(undefined4 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 0x10));
            FUN_005630b0(param_1,uVar6,iVar4,piVar7,0,5,0,2);
          }
        }
      }
    }
  }
  return;
}



// 00709df0  sr::srLightManager::vf0E

void sr::srLightManager::vf0E(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*in_ECX + 0xd8))();
  if (iVar1 != 0) {
    iVar4 = 0;
    iVar1 = (**(code **)(*in_ECX + 0xd8))();
    if (0 < iVar1) {
      do {
        iVar1 = (**(code **)(*in_ECX + 0xdc))(iVar4);
        uVar2 = *(uint *)(iVar1 + 0x4b0) & 0xffff;
        uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar1 + 0x4b0)) {
          uVar3 = 0;
        }
        FUN_00709ad0(unaff_retaddr,iVar1,uVar3);
        iVar4 = iVar4 + 1;
        iVar1 = (**(code **)(*in_ECX + 0xd8))();
      } while (iVar4 < iVar1);
    }
  }
  return;
}



// 00709ef0  FUN_00709ef0

undefined4 * FUN_00709ef0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  LONG LVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *in_ECX;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  piVar1 = in_ECX + 4;
  if (piVar1 != param_1 + 4) {
    uVar3 = param_1[5];
    if ((int)uVar3 < 1) {
      pvVar10 = (void *)*piVar1;
      if (pvVar10 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar10,4,*(int *)((int)pvVar10 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar4 = param_1[4];
      if (uVar3 != in_ECX[5]) {
        pvVar10 = (void *)*piVar1;
        if (pvVar10 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar10,4,*(int *)((int)pvVar10 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar10 + -4,DAT_011e86d8);
        }
        in_ECX[5] = uVar3;
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar11) | uVar11 + 4,&DAT_011e86e0);
        if (puVar6 == (uint *)0x0) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = puVar6 + 1;
          *puVar6 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar7,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        *piVar1 = (int)puVar7;
      }
      iVar13 = 0;
      if (0 < (int)in_ECX[5]) {
        do {
          iVar2 = iVar13 * 4;
          iVar5 = *(int *)(*piVar1 + iVar2);
          piVar14 = (int *)(*piVar1 + iVar2);
          if ((iVar5 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iVar5 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*piVar14 + -4,DAT_011e86d8);
          }
          iVar2 = *(int *)(iVar2 + iVar4);
          *piVar14 = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -4));
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)in_ECX[5]);
      }
    }
  }
  in_ECX[8] = param_1[8];
  piVar1 = in_ECX + 0xc;
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  if (piVar1 != param_1 + 0xc) {
    uVar3 = param_1[0xd];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar4 = param_1[0xc];
      if (uVar3 != in_ECX[0xd]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xd] = uVar3;
        iVar13 = std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar3 * 0x10 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar3 * 0x10),&DAT_011e86e0);
        *piVar1 = iVar13;
      }
      iVar13 = 0;
      if (0 < (int)in_ECX[0xd]) {
        puVar12 = (undefined4 *)(iVar4 + 8);
        do {
          puVar9 = (undefined4 *)((int)puVar12 + *piVar1 + (-8 - iVar4));
          iVar13 = iVar13 + 1;
          *puVar9 = puVar12[-2];
          puVar9[1] = puVar12[-1];
          puVar9[2] = *puVar12;
          puVar9[3] = puVar12[1];
          puVar12 = puVar12 + 4;
        } while (iVar13 < (int)in_ECX[0xd]);
      }
    }
  }
  piVar1 = in_ECX + 0xe;
  if (piVar1 != param_1 + 0xe) {
    uVar3 = param_1[0xf];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar4 = param_1[0xe];
      if (uVar3 != in_ECX[0xf]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xf] = uVar3;
        pvVar10 = (void *)std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (pvVar10 == (void *)0x0) {
          pvVar10 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar10,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_00555b60);
        }
        *piVar1 = (int)pvVar10;
      }
      iVar13 = 0;
      if (0 < (int)in_ECX[0xf]) {
        do {
          *(undefined4 *)(*piVar1 + iVar13 * 4) = *(undefined4 *)(iVar4 + iVar13 * 4);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)in_ECX[0xf]);
        return in_ECX;
      }
    }
  }
  return in_ECX;
}



// 0070a370  FUN_0070a370

void FUN_0070a370(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0070a710  sr::srLightManager::vf2B

void sr::srLightManager::vf2B(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  LONG LVar5;
  void *pvVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int local_10;
  
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_10 = 0;
  }
  if ((*(int *)(local_10 + 0x10) <= param_2) &&
     (uVar3 = param_2 + 1, uVar3 != *(uint *)(local_10 + 0x10))) {
    if ((int)uVar3 < 1) {
      pvVar6 = *(void **)(local_10 + 0xc);
      if (pvVar6 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar6,0x40,*(int *)((int)pvVar6 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar6 + -0x10,DAT_011e86d8);
      }
      *(undefined4 *)(local_10 + 0xc) = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar3 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 0x40)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar7) | uVar7 + 0x10,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar9 = (uint *)0x0;
      }
      else {
        puVar9 = puVar4 + 4;
        *puVar4 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar9,0x40,uVar3,(_func_void_void_ptr *)&LAB_00705800,FUN_00705830);
      }
      if (*(int *)(local_10 + 0xc) != 0) {
        uVar7 = *(uint *)(local_10 + 0x10);
        if ((int)uVar3 < (int)*(uint *)(local_10 + 0x10)) {
          uVar7 = uVar3;
        }
        if (uVar7 != 0) {
          iVar10 = uVar7 << 6;
          do {
            iVar10 = iVar10 + -0x40;
            uVar7 = uVar7 - 1;
            FUN_00709ef0(*(int *)(local_10 + 0xc) + iVar10);
          } while (uVar7 != 0);
        }
        pvVar6 = *(void **)(local_10 + 0xc);
        if (pvVar6 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar6,0x40,*(int *)((int)pvVar6 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar6 + -0x10,DAT_011e86d8);
        }
      }
      *(uint **)(local_10 + 0xc) = puVar9;
    }
    *(uint *)(local_10 + 0x10) = uVar3;
  }
  iVar8 = param_2 * 0x40;
  iVar10 = *(int *)(local_10 + 0xc) + iVar8;
  if (*(int *)(*(int *)(local_10 + 0xc) + 0x14 + iVar8) <= param_3) {
    uVar3 = param_3 + 1;
    if (uVar3 != *(uint *)(iVar10 + 0x14)) {
      if ((int)uVar3 < 1) {
        pvVar6 = *(void **)(iVar10 + 0x10);
        if (pvVar6 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar6,4,*(int *)((int)pvVar6 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar6 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(iVar10 + 0x10) = 0;
      }
      else {
        uVar7 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
        if (puVar4 == (uint *)0x0) {
          puVar9 = (uint *)0x0;
        }
        else {
          puVar9 = puVar4 + 1;
          *puVar4 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar9,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
        }
        if (*(int *)(iVar10 + 0x10) != 0) {
          uVar7 = *(uint *)(iVar10 + 0x14);
          if ((int)uVar3 < (int)*(uint *)(iVar10 + 0x14)) {
            uVar7 = uVar3;
          }
          while (uVar7 != 0) {
            iVar2 = *(int *)(iVar10 + 0x10);
            uVar7 = uVar7 - 1;
            if ((puVar9[uVar7] != 0) &&
               (LVar5 = InterlockedDecrement((LONG *)(puVar9[uVar7] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(puVar9[uVar7] - 4,DAT_011e86d8);
            }
            uVar3 = *(uint *)(iVar2 + uVar7 * 4);
            puVar9[uVar7] = uVar3;
            if (uVar3 != 0) {
              InterlockedIncrement((LONG *)(uVar3 - 4));
            }
          }
          pvVar6 = *(void **)(iVar10 + 0x10);
          if (pvVar6 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar6,4,*(int *)((int)pvVar6 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar6 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(iVar10 + 0x10) = puVar9;
      }
      *(int *)(iVar10 + 0x14) = param_3 + 1;
    }
    uVar3 = param_3 + 1;
    piVar1 = (int *)(*(int *)(local_10 + 0xc) + 0x38 + iVar8);
    if (uVar3 != *(uint *)(*(int *)(local_10 + 0xc) + 0x3c + iVar8)) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      pvVar6 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (pvVar6 == (void *)0x0) {
        pvVar6 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar6,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_00555b60);
      }
      if (*piVar1 != 0) {
        uVar7 = piVar1[1];
        if ((int)uVar3 < piVar1[1]) {
          uVar7 = uVar3;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)((int)pvVar6 + (uVar7 - 1) * 4) = *(undefined4 *)(*piVar1 + -4 + uVar7 * 4)
          ;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      *piVar1 = (int)pvVar6;
      piVar1[1] = param_3 + 1;
    }
  }
  piVar1 = (int *)(*(int *)(*(int *)(local_10 + 0xc) + 0x10 + iVar8) + param_3 * 4);
  if ((*piVar1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
  iVar10 = *(int *)(param_1 + 0x4c0);
  *piVar1 = iVar10;
  if (iVar10 != 0) {
    InterlockedIncrement((LONG *)(iVar10 + -4));
  }
  FUN_007a3f60(param_1,param_2,param_3,1);
  return;
}



// 0070aaf0  FUN_0070aaf0

void FUN_0070aaf0(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  uVar3 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  puVar6 = (uint *)0x0;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xd0)) && (iVar1 != 0)) {
    if (((int)*(uint *)(iVar1 + 0x10) <= param_1) &&
       (uVar3 = param_1 + 1, uVar3 != *(uint *)(iVar1 + 0x10))) {
      if ((int)uVar3 < 1) {
        pvVar2 = *(void **)(iVar1 + 0xc);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x40,*(int *)((int)pvVar2 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
        }
      }
      else {
        uVar5 = -(uint)((int)((ulonglong)uVar3 * 0x40 >> 0x20) != 0) |
                (uint)((ulonglong)uVar3 * 0x40);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,&DAT_011e86e0);
        if (puVar4 != (uint *)0x0) {
          puVar6 = puVar4 + 4;
          *puVar4 = uVar3;
          _eh_vector_constructor_iterator_
                    (puVar6,0x40,uVar3,(_func_void_void_ptr *)&LAB_00705800,FUN_00705830);
        }
        if (*(int *)(iVar1 + 0xc) != 0) {
          if ((int)*(uint *)(iVar1 + 0x10) <= (int)uVar3) {
            uVar3 = *(uint *)(iVar1 + 0x10);
          }
          if (uVar3 != 0) {
            iVar7 = uVar3 << 6;
            do {
              iVar7 = iVar7 + -0x40;
              uVar3 = uVar3 - 1;
              FUN_00709ef0(*(int *)(iVar1 + 0xc) + iVar7);
            } while (uVar3 != 0);
          }
          pvVar2 = *(void **)(iVar1 + 0xc);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,0x40,*(int *)((int)pvVar2 + -0x10),FUN_00705830);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar2 + -0x10,DAT_011e86d8);
          }
        }
      }
      *(uint **)(iVar1 + 0xc) = puVar6;
      *(int *)(iVar1 + 0x10) = param_1 + 1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 * 0x40 + 0x20 + iVar1) = *param_2;
    iVar1 = param_1 * 0x40 + 0x20 + iVar1;
    *(undefined4 *)(iVar1 + 4) = param_2[1];
    *(undefined4 *)(iVar1 + 8) = param_2[2];
    *(undefined4 *)(iVar1 + 0xc) = param_2[3];
  }
  return;
}



// 0070ac80  FUN_0070ac80

void FUN_0070ac80(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0070acb0  FUN_0070acb0

void FUN_0070acb0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00708290(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0070acf0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  undefined1 auStack_c2 [10];
  undefined4 *local_b8;
  int local_b4;
  undefined **local_ac [3];
  undefined **local_a0 [3];
  undefined **local_94 [3];
  undefined **local_88 [3];
  undefined **local_7c [4];
  undefined **local_6c [3];
  LPCRITICAL_SECTION local_60;
  undefined **local_5c [3];
  undefined **local_50 [3];
  undefined **local_44 [3];
  undefined **local_38 [3];
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d887;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00543320(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  *in_ECX = sr::srLightManager::vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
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
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  local_14 = 0x13;
  FUN_00bc3540();
  local_14._0_1_ = 0x14;
  FUN_00bc3540();
  local_14._0_1_ = 0x15;
  FUN_00bc3540();
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  local_14._0_1_ = 0x17;
  FUN_00bc3540();
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x86));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x8d));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x94));
  in_ECX[0x9a] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  local_14._0_1_ = 0x1c;
  iVar3 = ctor_dtor();
  in_ECX[0xa6] = iVar3;
  *(undefined1 *)(iVar3 + 0x25) = 1;
  *(undefined4 *)(in_ECX[0xa6] + 4) = in_ECX[0xa6];
  *(undefined4 *)in_ECX[0xa6] = in_ECX[0xa6];
  *(undefined4 *)(in_ECX[0xa6] + 8) = in_ECX[0xa6];
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 0;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xb4] = 0;
  in_ECX[0xb5] = 0;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0;
  in_ECX[0xb8] = 0;
  in_ECX[0xb9] = 0;
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  in_ECX[0xbd] = 0;
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[0xc5] = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0;
  in_ECX[200] = 0;
  in_ECX[0xc9] = 0;
  in_ECX[0xca] = 0;
  in_ECX[0xcb] = 0;
  local_60 = (LPCRITICAL_SECTION)(in_ECX + 0x94);
  EnterCriticalSection(local_60);
  InterlockedIncrement(in_ECX + 0x9a);
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x48] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xa3] = 100;
  in_ECX[0x49] = 0x5dc;
  local_14 = CONCAT31(local_14._1_3_,0x26);
  if (((int)in_ECX[0x44] < 0x5dc) && (in_ECX[0x44] != 0x5dc)) {
    puVar4 = (undefined4 *)ctor_dtor(0x57e50,&DAT_01279914);
    if (puVar4 == (undefined4 *)0x0) {
      local_b8 = (undefined4 *)0x0;
    }
    else {
      local_b8 = puVar4 + 4;
      *puVar4 = 0x5dc;
      _eh_vector_constructor_iterator_
                (local_b8,0xf0,0x5dc,(_func_void_void_ptr *)&LAB_007a7020,FUN_006fda10);
    }
    if (in_ECX[0x43] != 0) {
      local_b4 = in_ECX[0x44];
      if (local_b4 < 0x5dd) {
        if (local_b4 != 0) goto LAB_0070b090;
      }
      else {
        local_b4 = 0x5dc;
LAB_0070b090:
        iVar3 = local_b4 * 0xf0;
        do {
          local_b4 = local_b4 + -1;
          iVar3 = iVar3 + -0xf0;
          FUN_00709810(in_ECX[0x43] + iVar3);
        } while (local_b4 != 0);
      }
      pvVar1 = (void *)in_ECX[0x43];
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0xf0,*(int *)((int)pvVar1 + -0x10),FUN_006fda10);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
      }
    }
    in_ECX[0x43] = local_b8;
    in_ECX[0x44] = 0x5dc;
  }
  if (((int)in_ECX[0x46] < 0x5dc) && (in_ECX[0x46] != 0x5dc)) {
    iVar3 = ctor_dtor(6000,&DAT_01279914);
    if (in_ECX[0x45] != 0) {
      iVar5 = in_ECX[0x46];
      if (iVar5 < 0x5dd) {
        if (iVar5 == 0) goto LAB_0070b182;
      }
      else {
        iVar5 = 0x5dc;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0x45] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b182:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x45],DAT_011e86d8);
    }
    in_ECX[0x45] = iVar3;
    in_ECX[0x46] = 0x5dc;
  }
  FUN_007a7f50(2999);
  iVar3 = 0x5db;
  do {
    *(undefined4 *)(in_ECX[0x45] + iVar3 * 4) = 0xffffffff;
    FUN_007a6640(in_ECX[0x47]);
    in_ECX[0x47] = iVar3;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  in_ECX[0xb1] = 0;
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  if (0x14 < (int)in_ECX[0xb4]) {
    in_ECX[0xb4] = 0x14;
  }
  if (0x14 < (int)in_ECX[0xb7]) {
    iVar3 = FUN_004665d0(0x50,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_88,&PTR_s_bad_allocation_011010a0,1);
      local_88[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_88,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xb6] != 0) {
      iVar5 = in_ECX[0xb7];
      if (iVar5 < 0x15) {
        if (iVar5 == 0) goto LAB_0070b2c2;
      }
      else {
        iVar5 = 0x14;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xb6] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b2c2:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xb6],DAT_011e86d8);
    }
    in_ECX[0xb6] = iVar3;
    in_ECX[0xb7] = 0x14;
  }
  in_ECX[0xb5] = 0x14;
  if (0x14 < (int)in_ECX[0xb8]) {
    in_ECX[0xb8] = 0x14;
  }
  if (0x14 < (int)in_ECX[0xbb]) {
    iVar3 = FUN_004665d0(0x50,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_011010a0,1);
      local_38[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xba] != 0) {
      iVar5 = in_ECX[0xbb];
      if (iVar5 < 0x15) {
        if (iVar5 == 0) goto LAB_0070b392;
      }
      else {
        iVar5 = 0x14;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xba] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b392:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xba],DAT_011e86d8);
    }
    in_ECX[0xba] = iVar3;
    in_ECX[0xbb] = 0x14;
  }
  in_ECX[0xb9] = 0x14;
  if (0x14 < (int)in_ECX[0xbc]) {
    in_ECX[0xbc] = 0x14;
  }
  if (0x14 < (int)in_ECX[0xbf]) {
    iVar3 = FUN_004665d0(0x50,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_ac,&PTR_s_bad_allocation_011010a0,1);
      local_ac[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_ac,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xbe] != 0) {
      iVar5 = in_ECX[0xbf];
      if (iVar5 < 0x15) {
        if (iVar5 == 0) goto LAB_0070b462;
      }
      else {
        iVar5 = 0x14;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xbe] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b462:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xbe],DAT_011e86d8);
    }
    in_ECX[0xbe] = iVar3;
    in_ECX[0xbf] = 0x14;
  }
  in_ECX[0xbd] = 0x14;
  if (0x14 < (int)in_ECX[0xc0]) {
    in_ECX[0xc0] = 0x14;
  }
  if (0x14 < (int)in_ECX[0xc3]) {
    iVar3 = FUN_004665d0(0x50,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_50,&PTR_s_bad_allocation_011010a0,1);
      local_50[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_50,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xc2] != 0) {
      iVar5 = in_ECX[0xc3];
      if (iVar5 < 0x15) {
        if (iVar5 == 0) goto LAB_0070b532;
      }
      else {
        iVar5 = 0x14;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xc2] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b532:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc2],DAT_011e86d8);
    }
    in_ECX[0xc2] = iVar3;
    in_ECX[0xc3] = 0x14;
  }
  in_ECX[0xc1] = 0x14;
  if (5 < (int)in_ECX[0xc4]) {
    in_ECX[0xc4] = 5;
  }
  if (5 < (int)in_ECX[199]) {
    iVar3 = FUN_004665d0(0x14,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_a0,&PTR_s_bad_allocation_011010a0,1);
      local_a0[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_a0,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xc6] != 0) {
      iVar5 = in_ECX[199];
      if (iVar5 < 6) {
        if (iVar5 == 0) goto LAB_0070b602;
      }
      else {
        iVar5 = 5;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xc6] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b602:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xc6],DAT_011e86d8);
    }
    in_ECX[0xc6] = iVar3;
    in_ECX[199] = 5;
  }
  in_ECX[0xc5] = 5;
  if (0x20 < (int)in_ECX[0x4a]) {
    in_ECX[0x4a] = 0x20;
  }
  if (0x20 < (int)in_ECX[0x4d]) {
    iVar3 = FUN_004665d0(0x80,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_94,&PTR_s_bad_allocation_011010a0,1);
      local_94[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_94,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0x4c] != 0) {
      iVar5 = in_ECX[0x4d];
      if (iVar5 < 0x21) {
        if (iVar5 == 0) goto LAB_0070b6d2;
      }
      else {
        iVar5 = 0x20;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0x4c] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b6d2:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x4c],DAT_011e86d8);
    }
    in_ECX[0x4c] = iVar3;
    in_ECX[0x4d] = 0x20;
  }
  in_ECX[0x4b] = 0x20;
  *(undefined1 *)(in_ECX + 0x4e) = 1;
  if (in_ECX[0x18] != 2) {
    iVar3 = FUN_004665d0(2,DAT_01279914);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_7c,&PTR_s_bad_allocation_011010a0,1);
      local_7c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_7c,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0x17] != 0) {
      iVar5 = in_ECX[0x18];
      if (iVar5 < 3) {
        if (iVar5 == 0) goto LAB_0070b773;
      }
      else {
        iVar5 = 2;
      }
      do {
        iVar6 = iVar5 + -1;
        iVar5 = iVar5 + -1;
        *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar6 + in_ECX[0x17]);
      } while (iVar5 != 0);
LAB_0070b773:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x17],DAT_011e86d8);
    }
    in_ECX[0x17] = iVar3;
    in_ECX[0x18] = 2;
  }
  iVar3 = 0;
  do {
    *(undefined1 *)(iVar3 + in_ECX[0x17]) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  in_ECX[0xb2] = 0x41f00000;
  in_ECX[0xb3] = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0x3f800000;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0x3f800000;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0x3f800000;
  in_ECX[0xaf] = 1000;
  if (in_ECX[0xab] != 7000) {
    iVar3 = FUN_004665d0(0x1b580,DAT_01279914);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_6c,&PTR_s_bad_allocation_011010a0,1);
      local_6c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_6c,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xaa] != 0) {
      iVar5 = in_ECX[0xab];
      if (iVar5 < 0x1b59) {
        if (iVar5 == 0) goto LAB_0070b904;
      }
      else {
        iVar5 = 7000;
      }
      puVar4 = (undefined4 *)(iVar5 * 0x10 + 8 + iVar3);
      do {
        puVar7 = puVar4 + -4;
        iVar6 = in_ECX[0xaa] + (-8 - iVar3);
        puVar4[-6] = *(undefined4 *)(iVar6 + (int)puVar7);
        iVar5 = iVar5 + -1;
        puVar4[-5] = *(undefined4 *)((int)puVar7 + iVar6 + 4);
        *puVar7 = *(undefined4 *)((int)puVar7 + iVar6 + 8);
        puVar4[-3] = *(undefined4 *)((int)puVar7 + iVar6 + 0xc);
        puVar4 = puVar7;
      } while (iVar5 != 0);
LAB_0070b904:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xaa],DAT_011e86d8);
    }
    in_ECX[0xaa] = iVar3;
    in_ECX[0xab] = 7000;
  }
  if (in_ECX[0xad] != 1000) {
    iVar3 = FUN_004665d0(4000,DAT_01279914);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_011010a0,1);
      local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0xac] != 0) {
      iVar5 = in_ECX[0xad];
      if (iVar5 < 0x3e9) {
        if (iVar5 == 0) goto LAB_0070b9c2;
      }
      else {
        iVar5 = 1000;
      }
      do {
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar3 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xac] + -4 + iVar6);
      } while (iVar5 != 0);
LAB_0070b9c2:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xac],DAT_011e86d8);
    }
    in_ECX[0xac] = iVar3;
    in_ECX[0xad] = 1000;
  }
  in_ECX[0xae] = 0;
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 1;
    *(int *)(in_ECX[0xac] + iVar3 * 4) = iVar5;
    iVar3 = iVar5;
  } while (iVar5 < 999);
  *(undefined4 *)(in_ECX[0xac] + 0xf9c) = 0xffffffff;
  in_ECX[0x16] = 0;
  if (((int)in_ECX[2] < 8) && (in_ECX[2] != 8)) {
    iVar3 = FUN_004665d0(0x200,DAT_01279914);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_44,&PTR_s_bad_allocation_011010a0,1);
      local_44[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_44,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[1] != 0) {
      local_b4 = in_ECX[2];
      if (local_b4 < 9) {
        if (local_b4 == 0) goto LAB_0070bad0;
      }
      else {
        local_b4 = 8;
      }
      iVar3 = local_b4 << 6;
      do {
        local_b4 = local_b4 + -1;
        iVar3 = iVar3 + -0x40;
        FUN_005406c0(in_ECX[1] + iVar3);
      } while (local_b4 != 0);
LAB_0070bad0:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1],DAT_011e86d8);
    }
    in_ECX[1] = iVar3;
    in_ECX[2] = 8;
  }
  if ((1 < (int)in_ECX[4]) || (in_ECX[4] == 2)) {
LAB_0070bbd6:
    memset((void *)in_ECX[1],0,0x200);
    puVar2 = (undefined8 *)in_ECX[3];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    InterlockedDecrement(in_ECX + 0x9a);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x94));
    ExceptionList = local_1c;
    return;
  }
  iVar3 = FUN_004665d0(0x20,DAT_01279914);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_011010a0,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  if (in_ECX[3] == 0) {
    in_ECX[3] = iVar3;
    in_ECX[4] = 2;
    goto LAB_0070bbd6;
  }
  iVar5 = in_ECX[4];
  if (iVar5 < 3) {
    if (iVar5 == 0) goto LAB_0070bbbc;
  }
  else {
    iVar5 = 2;
  }
  puVar4 = (undefined4 *)(iVar5 * 0x10 + 8 + iVar3);
  do {
    puVar7 = puVar4 + -4;
    iVar6 = in_ECX[3] + (-8 - iVar3);
    puVar4[-6] = *(undefined4 *)(iVar6 + (int)puVar7);
    iVar5 = iVar5 + -1;
    puVar4[-5] = *(undefined4 *)((int)puVar7 + iVar6 + 4);
    *puVar7 = *(undefined4 *)((int)puVar7 + iVar6 + 8);
    puVar4[-3] = *(undefined4 *)((int)puVar7 + iVar6 + 0xc);
    puVar4 = puVar7;
  } while (iVar5 != 0);
LAB_0070bbbc:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[3],DAT_011e86d8);
}



// 0070bc40  sr::srLightManager::vf26

void sr::srLightManager::vf26(void)

{
  return;
}



// 0070bc50  sr::srLightManager::vf27

void sr::srLightManager::vf27(void)

{
  return;
}



// 0070bc60  sr::srLightManager::vf28

void sr::srLightManager::vf28(void)

{
  return;
}



// 0070bc70  sr::srLightManager::vf29

void sr::srLightManager::vf29(void)

{
  return;
}



// 0070bc80  sr::srLightManager::vf25

void sr::srLightManager::vf25(void)

{
  (**(code **)(*DAT_01279898 + 0x14))(0x27);
  return;
}



// 0070bc90  sr::srLightManager::vf11

void sr::srLightManager::vf11(undefined4 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x48))(param_1,0);
  return;
}



// 0070bcb0  sr::srLightManager::vf0C

undefined4 sr::srLightManager::vf0C(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x2cc);
}



// 0070bcc0  sr::srLightManager::vf0D

void sr::srLightManager::vf0D(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c8) = param_1;
  return;
}



// 0070bce0  sr::srLightManager::vf23

undefined4 sr::srLightManager::vf23(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 0070bcf0  sr::srLightManager::vf24

undefined4 sr::srLightManager::vf24(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 0070bd00  sr::srLightManager::vf18

undefined4 sr::srLightManager::vf18(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x2d0);
}



// 0070bd10  sr::srLightManager::vf30

undefined4 sr::srLightManager::vf30(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 800);
}



// 0070bd20  sr::srLightManager::vf32

undefined4 sr::srLightManager::vf32(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x300);
}



// 0070bd30  sr::srLightManager::vf34

undefined4 sr::srLightManager::vf34(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x2e0);
}



// 0070bd40  sr::srLightManager::vf36

undefined4 sr::srLightManager::vf36(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x2f0);
}



// 0070bd50  sr::srLightManager::vf38

undefined4 sr::srLightManager::vf38(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x310);
}



// 0070bd60  sr::srLightManager::vf31

undefined4 sr::srLightManager::vf31(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x328) + param_1 * 4);
}



// 0070bd70  sr::srLightManager::vf1C

undefined4 sr::srLightManager::vf1C(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 0070bdc0  sr::srLightManager::ctor_dtor

void sr::srLightManager::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4daaf;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0x25;
  vf19(uVar1);
  if (in_ECX[0xca] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xca],DAT_011e86d8);
  }
  if (in_ECX[0xc6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xc6],DAT_011e86d8);
  }
  if (in_ECX[0xc2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xc2],DAT_011e86d8);
  }
  if (in_ECX[0xbe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xbe],DAT_011e86d8);
  }
  if (in_ECX[0xba] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xba],DAT_011e86d8);
  }
  if (in_ECX[0xb6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xb6],DAT_011e86d8);
  }
  if (in_ECX[0xac] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xac],DAT_011e86d8);
  }
  if (in_ECX[0xaa] == 0) {
    local_4 = CONCAT31(local_4._1_3_,0x1c);
    FUN_00708290(local_10,*(undefined4 *)in_ECX[0xa6],(undefined4 *)in_ECX[0xa6]);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xa6],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0xaa],DAT_011e86d8);
}



// 0070c190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dadb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = FUN_004665d0(0x330,DAT_01942e4c);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011010a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DAT_01942c1c = ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 0070c220  sr::srLightManager::vf00

void sr::srLightManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0070c2e0  FUN_0070c2e0

void FUN_0070c2e0(void)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (in_ECX[8] <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[in_ECX[8]] + iVar1;
                    /* WARNING: Could not recover jumptable at 0x0070c31f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// 0070c330  FUN_0070c330

void FUN_0070c330(int param_1,int param_2)

{
  int *in_ECX;
  int aiStack_14 [5];
  
  in_ECX[8] = param_1;
  in_ECX[9] = param_2;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + param_2;
  aiStack_14[0] = 0x70c376;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// 0070c3f0  FUN_0070c3f0

bool FUN_0070c3f0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  iVar2 = *(int *)(in_ECX + 0x14);
  iVar1 = *(int *)(in_ECX + 0x18);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  return iVar2 == iVar1;
}



// 0070c440  FUN_0070c440

void FUN_0070c440(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int in_ECX;
  
  sVar3 = strnlen(param_1,0x7fffffff);
  pcVar4 = malloc(sVar3 + 1);
  *(char **)(in_ECX + 0x198) = pcVar4;
  strcpy_s(pcVar4,sVar3 + 1,param_1);
  pcVar4 = *(char **)(in_ECX + 0x198);
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  cVar1 = *pcVar4;
  do {
    if ((cVar1 == '\0') || (iVar2 = *(int *)(in_ECX + 0x194), 99 < iVar2)) {
      *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(in_ECX + 0x194);
      *(undefined4 *)(in_ECX + 0x194) = 0;
      return;
    }
    cVar1 = *pcVar4;
    while (cVar1 == ' ') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    cVar1 = *pcVar4;
    if ((cVar1 == '\"') || (cVar1 == '\'')) {
      pcVar4 = pcVar4 + 1;
      *(char **)(in_ECX + iVar2 * 4) = pcVar4;
      if (*pcVar4 == cVar1) goto LAB_0070c4ee;
      do {
        if (*pcVar4 == '\0') break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != cVar1);
      if (*pcVar4 == cVar1) goto LAB_0070c4ee;
    }
    else {
      *(char **)(in_ECX + iVar2 * 4) = pcVar4;
      if (*pcVar4 == ' ') {
LAB_0070c4ee:
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      else {
        do {
          if (*pcVar4 == '\0') break;
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != ' ');
        if (*pcVar4 == ' ') goto LAB_0070c4ee;
      }
      *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    }
    cVar1 = *pcVar4;
  } while( true );
}



// 0070c520  w_free

void w_free(void)

{
  int in_ECX;
  
  free(*(void **)(in_ECX + 0x198));
  return;
}



// 0070c550  sr::srApplication::vf01

void sr::srApplication::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01942c7c);
  Adept::Application::vf01(param_1,uVar1,param_3);
  return;
}



// 0070c580  thunk_FUN_0046df80
// (thunk/external - skipped)

// 0070c590  sr::srApplication::vf17

void sr::srApplication::vf17(void)

{
  if (DAT_01957a1c != 0) {
    FUN_007c00a0();
  }
  Adept::Application::vf17();
  return;
}



// 0070c5b0  sr::srApplication::vf2E

void sr::srApplication::vf2E(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd8) == *(int *)(in_ECX + 0xd4)) {
    return;
  }
  Adept::Application::vf2E();
  return;
}



// 0070c5e0  FUN_0070c5e0

void FUN_0070c5e0(void)

{
  w_InterlockedCompareExchange(0x200);
  Sleep(8);
  if (DAT_0126b684 != (HANDLE)0x0) {
    InterlockedDecrement(&DAT_0126b688);
    SetEvent(DAT_0126b684);
  }
  Sleep(8);
  w_InterlockedCompareExchange(0x200);
  return;
}



// 0070c630  FUN_0070c630

undefined4 FUN_0070c630(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x230) == 0) || (*(char *)(*(int *)(in_ECX + 0x230) + 4) == '\0')) {
    return 0;
  }
  return 1;
}



// 0070c650  FUN_0070c650

undefined4 FUN_0070c650(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x230);
  if (((iVar1 == 0) || (*(char *)(iVar1 + 4) == '\0')) || (*(char *)(iVar1 + 0x89) == '\0')) {
    return 0;
  }
  return 1;
}



// 0070c6b0  FUN_0070c6b0

void FUN_0070c6b0(void)

{
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 0x160) != 0) {
    FUN_004838b0(*(int *)(in_ECX + 0x160));
    *(undefined4 *)(in_ECX + 0x160) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0070c730  thunk_FUN_007127b0
// (thunk/external - skipped)

// 0070c770  sr::DrawGraphsTask::vf01

undefined1 sr::DrawGraphsTask::vf01(void)

{
  return 0;
}



// 0070c8d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101108,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0070ca40  sr::DrawGraphsTask::ctor_dtor

void sr::DrawGraphsTask::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  FUN_004ee170();
  *in_ECX = vftable;
  return;
}



// 0070ca70  sr::DrawGraphsTask::vf00

void sr::DrawGraphsTask::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_004ee180();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0070cae0  sr::srApplication::vf34

undefined4 sr::srApplication::vf34(void)

{
  undefined *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined **)(in_ECX + 0xd4);
  if (puVar1 == &DAT_01942ce0) {
    return 4;
  }
  if (puVar1 == &DAT_01942ca0) {
    return 2;
  }
  if (puVar1 == &DAT_01942d20) {
    return 8;
  }
  return 1;
}



// 0070cb20  sr::srApplication::vf19

void sr::srApplication::vf19(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 != 0) {
    (**(code **)(DAT_0193e520 + 4))();
  }
  if (DAT_019401c8 != 0) {
    (**(code **)(DAT_01940160 + 4))();
  }
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    FUN_00632c30();
  }
  FUN_00736820();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  Adept::Application::vf19();
  if (DAT_01279030 != 0) {
    thunk_FUN_0053cfe0();
    FUN_0052c760();
  }
  piVar1 = (int *)(in_ECX + 0x500);
  iVar2 = 4;
  do {
    if ((undefined4 *)piVar1[-4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[-4])();
    }
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)();
    }
    if ((undefined4 *)piVar1[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[4])();
    }
    if ((undefined4 *)piVar1[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[8])();
    }
    if ((undefined4 *)piVar1[0xc] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0xc])();
    }
    if ((undefined4 *)piVar1[0x10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x10])();
    }
    if ((undefined4 *)piVar1[0x14] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x14])();
    }
    if ((undefined4 *)piVar1[0x18] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x18])();
    }
    if ((undefined4 *)piVar1[0x1c] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x1c])();
    }
    if ((undefined4 *)piVar1[0x20] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x20])();
    }
    if ((undefined4 *)piVar1[0x24] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x24])();
    }
    if ((undefined4 *)piVar1[0x28] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x28])();
    }
    if ((undefined4 *)piVar1[0x2c] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x2c])();
    }
    if ((undefined4 *)piVar1[0x30] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x30])();
    }
    if ((undefined4 *)piVar1[0x34] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x34])();
    }
    if ((undefined4 *)piVar1[0x38] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x38])();
    }
    if ((undefined4 *)piVar1[0x3c] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x3c])();
    }
    if ((undefined4 *)piVar1[0x40] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x40])();
    }
    if ((undefined4 *)piVar1[0x44] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x44])();
    }
    if ((undefined4 *)piVar1[0x48] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x48])();
    }
    if ((undefined4 *)piVar1[0x4c] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x4c])();
    }
    if ((undefined4 *)piVar1[0x50] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[0x50])();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  ExceptionList = local_c;
  return;
}



// 0070cd90  FUN_0070cd90

void FUN_0070cd90(undefined4 *param_1)

{
  undefined *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined **)(in_ECX + 0xd4);
  *param_1 = 0;
  if (puVar1 == &DAT_01942de0) {
    *param_1 = 2;
    return;
  }
  if (puVar1 == &DAT_01942d60) {
    *param_1 = 1;
    return;
  }
  if (puVar1 == &DAT_01942da0) {
    *param_1 = 3;
    return;
  }
  if (puVar1 == &DAT_01942ca0) {
    *param_1 = 4;
    return;
  }
  if (puVar1 == &DAT_01942ce0) {
    *param_1 = 5;
    return;
  }
  if (puVar1 == &DAT_01942d20) {
    *param_1 = 6;
  }
  return;
}


