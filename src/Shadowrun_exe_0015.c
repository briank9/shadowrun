// Ghidra decompile of Shadowrun.exe - chunk 15

// 0057d860  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3a264;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3324,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"Elemental::ConstantTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,7,0x4a,2,&DAT_00f298fc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0057d830;
  DAT_01279be0 = puVar1;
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



// 0057d960  Elemental::ConstantTable::ctor_dtor

void Elemental::ConstantTable::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a293;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar1 = in_ECX[0x10];
  local_4 = 1;
  if (iVar1 != 0) {
    FUN_0057cd90(local_10,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
  }
  iVar1 = in_ECX[0x15];
  in_ECX[0x10] = 0;
  if (iVar1 != 0) {
    FUN_0057cd90(local_10,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
  }
  in_ECX[0x15] = 0;
  pvVar2 = (void *)in_ECX[0x13];
  local_4 = 0;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0049bbb0(uVar3);
  ExceptionList = local_c;
  return;
}



// 0057da70  Elemental::ConstantTable::vf00

void Elemental::ConstantTable::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0057daa0  FUN_0057daa0

void FUN_0057daa0(void)

{
  if (DAT_01279be4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279be4)(1);
  }
  DAT_01279be4 = (undefined4 *)0x0;
  return;
}



// 0057dad0  thunk_FUN_00545e00
// (thunk/external - skipped)

// 0057db00  Elemental::VolumeTexture::vf13

int Elemental::VolumeTexture::vf13(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00bcc880(*(undefined4 *)(in_ECX + 0x58));
  iVar1 = (uint)*(ushort *)(in_ECX + 0x60) * (uint)*(ushort *)(in_ECX + 0x5e) *
          (uint)*(ushort *)(in_ECX + 0x5c) * iVar1;
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  if (*(short *)(in_ECX + 100) != 1) {
    iVar1 = (int)((float)iVar1 * 1.142853);
  }
  return iVar1;
}



// 0057db60  Elemental::VolumeTexture::vf14

void Elemental::VolumeTexture::vf14(void)

{
  return;
}



// 0057dbb0  Elemental::VolumeTexture::vf12

void Elemental::VolumeTexture::vf12(void)

{
  uint uVar1;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a2bb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = FUN_004665d0(8,DAT_0127968c);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3350,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DirectX::DXVolumeTexture::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 0057dc30  Elemental::VolumeTexture::vf00

void Elemental::VolumeTexture::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  std::bad_alloc::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0057dc60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3a304;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3350,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"Elemental::VolumeTexture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279a70,7,0x59,0,&DAT_00f29974);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0057db70;
  DAT_01279be4 = puVar1;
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



// 0057dd60  Elemental::VolumeTexture::vf01

void Elemental::VolumeTexture::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  byte bVar4;
  int iVar5;
  
  iVar1 = param_3;
  iVar5 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01279be4);
  FUN_00545d40(param_1,uVar2,iVar5);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(&param_3,4);
    if (0 < (int)param_1) {
      piVar3 = (int *)(**(code **)(*in_ECX + 0x48))();
      bVar4 = (char)in_ECX[0x19] - (char)param_1;
      in_ECX[0x10] = (int)piVar3;
      (**(code **)(*piVar3 + 0x14))
                (param_1,*(ushort *)(in_ECX + 0x17) >> (bVar4 & 0x1f),
                 *(ushort *)((int)in_ECX + 0x5e) >> (bVar4 & 0x1f),
                 *(ushort *)(in_ECX + 0x18) >> (bVar4 & 0x1f),param_1,0,in_ECX[0x16],1);
      (**(code **)(*(int *)in_ECX[0x10] + 0x1c))();
    }
  }
  return;
}



// 0057de00  FUN_0057de00

void FUN_0057de00(void)

{
  return;
}



// 0057de10  FUN_0057de10

void FUN_0057de10(void)

{
  return;
}



// 0057de20  FUN_0057de20

void FUN_0057de20(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x14) != (code *)0x0) {
    (**(code **)(in_ECX + 0x14))();
  }
  return;
}



// 0057de40  FUN_0057de40

undefined4 FUN_0057de40(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 0057df90  FUN_0057df90

void FUN_0057df90(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  
  while (param_2 < param_3) {
    iVar1 = (*param_4)(param_1,param_2,param_3);
    FUN_0057df90(param_1,param_2,iVar1 + -1,param_4);
    param_2 = iVar1 + 1;
  }
  return;
}



// 0057e070  Elemental::DrawBucket::vf01

void Elemental::DrawBucket::vf01(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + iVar2 * 4);
      (**(code **)(**(int **)(iVar1 + 0x38) + 0x4c))(param_1,iVar1,*(undefined4 *)(in_ECX + 0x10));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// 0057e0b0  FUN_0057e0b0

void FUN_0057e0b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  piVar4 = *(int **)(in_ECX + 4);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*piVar4 + 0x3c);
      if (iVar1 != iVar5) {
        iVar2 = FUN_0055c930(*piVar4);
        iVar5 = iVar1;
        if (iVar2 != 0) {
          *piVar4 = iVar2;
          FUN_00554150(param_1);
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// 0057e100  FUN_0057e100

void FUN_0057e100(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (1 < iVar1) {
    piVar2 = *(int **)(param_1 + 4);
    iVar9 = iVar1 + -1;
    if (0 < iVar9) {
      iVar10 = *piVar2;
      iVar6 = 0;
      piVar8 = piVar2 + iVar9;
      piVar7 = piVar2;
      while( true ) {
        uVar3 = *(uint *)(iVar10 + 0x3c);
        uVar4 = *(uint *)(*piVar7 + 0x3c);
        for (; (uVar4 <= uVar3 && (iVar6 < iVar1 + -1)); iVar6 = iVar6 + 1) {
          uVar4 = *(uint *)(piVar2[iVar6 + 1] + 0x3c);
        }
        uVar4 = *(uint *)(*piVar8 + 0x3c);
        while (uVar3 < uVar4) {
          iVar5 = iVar9 + -1;
          iVar9 = iVar9 + -1;
          uVar4 = *(uint *)(piVar2[iVar5] + 0x3c);
        }
        if (iVar9 <= iVar6) break;
        iVar5 = piVar2[iVar6];
        piVar8 = piVar2 + iVar9;
        piVar7 = piVar2 + iVar6;
        *piVar7 = piVar2[iVar9];
        *piVar8 = iVar5;
      }
      *piVar2 = piVar2[iVar9];
      piVar2[iVar9] = iVar10;
      FUN_0057df90(piVar2,0,iVar9 + -1,&LAB_0057de50);
      FUN_0057df90(piVar2,iVar9 + 1,iVar1 + -1,&LAB_0057de50);
    }
    iVar9 = piVar2[1];
    iVar10 = 1;
    if (1 < iVar1) {
      do {
        iVar6 = iVar10;
        if (0 < iVar10) {
          piVar8 = piVar2 + iVar10 + -1;
          do {
            if (*(uint *)(*piVar8 + 0x40) <= *(uint *)(iVar9 + 0x40)) break;
            piVar8[1] = *piVar8;
            iVar6 = iVar6 + -1;
            piVar8 = piVar8 + -1;
          } while (0 < iVar6);
        }
        iVar10 = iVar10 + 1;
        piVar2[iVar6] = iVar9;
        iVar9 = piVar2[iVar10];
      } while (iVar10 < iVar1);
    }
  }
  return;
}



// 0057e220  FUN_0057e220

void FUN_0057e220(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0057e2d0  Elemental::DrawBucket::ctor_dtor

void Elemental::DrawBucket::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  puStack_8 = &LAB_00e3a32b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[5] = FUN_0057e100;
  local_4 = 0;
  if (in_ECX[2] == 5) {
    ExceptionList = pvVar2;
    return;
  }
  iVar4 = std::bad_alloc::ctor_dtor(0x14,&DAT_011e86e0,uVar3);
  if (in_ECX[1] == 0) {
    in_ECX[1] = iVar4;
    in_ECX[2] = 5;
    ExceptionList = local_c;
    return;
  }
  iVar5 = in_ECX[2];
  if (iVar5 < 6) {
    if (iVar5 == 0) goto LAB_0057e36f;
  }
  else {
    iVar5 = 5;
  }
  do {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(in_ECX[1] + -4 + iVar1);
  } while (iVar5 != 0);
LAB_0057e36f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[1],DAT_011e86d8);
}



// 0057e3c0  FUN_0057e3c0

void FUN_0057e3c0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == *(uint *)(in_ECX + 8)) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
  if (*(int *)(in_ECX + 4) == 0) {
    *(int *)(in_ECX + 4) = iVar2;
    *(uint *)(in_ECX + 8) = param_1;
    return;
  }
  uVar1 = *(uint *)(in_ECX + 8);
  if ((int)param_1 < (int)*(uint *)(in_ECX + 8)) {
    uVar1 = param_1;
  }
  while (uVar1 != 0) {
    *(undefined4 *)(iVar2 + (uVar1 - 1) * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 4) + -4 + uVar1 * 4);
    uVar1 = uVar1 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0057e460  FUN_0057e460

void FUN_0057e460(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) &&
     (uVar1 = *(int *)(in_ECX + 0xc) * 2, uVar1 != *(uint *)(in_ECX + 8))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 4) != 0) {
      uVar2 = *(uint *)(in_ECX + 8);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 8)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 4) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(int *)(in_ECX + 4) = iVar3;
    *(uint *)(in_ECX + 8) = uVar1;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0xc) = iVar3 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4) = param_1;
  return;
}



// 0057e510  FUN_0057e510

void FUN_0057e510(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int local_3c;
  int local_38;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (1 < iVar4) {
    piVar5 = *(int **)(param_1 + 4);
    local_3c = 0;
    if (0 < iVar4) {
      do {
        iVar6 = piVar5[local_3c];
        if ((*(int *)(iVar6 + 0x10) == 0) || (*(int *)(iVar6 + 0x14) == 0)) {
          *(undefined4 *)(iVar6 + 0x84) = 0;
        }
        else {
          iVar12 = FUN_00554c50(param_2);
          pfVar13 = (float *)FUN_00554cd0(param_2);
          fVar1 = *(float *)(iVar12 + 0x28);
          fVar2 = *(float *)(iVar12 + 0x24);
          fVar3 = *(float *)(iVar12 + 0x2c);
          fVar10 = pfVar13[3] * fVar1 + fVar2 * *pfVar13 + pfVar13[6] * fVar3 + pfVar13[9];
          fVar11 = pfVar13[1] * fVar2 + pfVar13[4] * fVar1 + pfVar13[7] * fVar3 + pfVar13[10];
          fVar1 = pfVar13[2] * fVar2 + pfVar13[5] * fVar1 + pfVar13[8] * fVar3 + pfVar13[0xb];
          local_38 = (int)(longlong)
                          ROUND((fVar1 * fVar1 + fVar10 * fVar10 + fVar11 * fVar11) * 10000.0);
          *(int *)(iVar6 + 0x84) = -1 - local_38;
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar4);
    }
    iVar4 = iVar4 + -1;
    if (0 < iVar4) {
      iVar6 = *piVar5;
      iVar14 = 0;
      piVar16 = piVar5 + iVar4;
      piVar15 = piVar5;
      iVar12 = iVar4;
      while( true ) {
        uVar7 = *(uint *)(iVar6 + 0x84);
        uVar8 = *(uint *)(*piVar15 + 0x84);
        for (; (uVar8 <= uVar7 && (iVar14 < iVar4)); iVar14 = iVar14 + 1) {
          uVar8 = *(uint *)(piVar5[iVar14 + 1] + 0x84);
        }
        uVar8 = *(uint *)(*piVar16 + 0x84);
        while (uVar7 < uVar8) {
          iVar9 = iVar12 + -1;
          iVar12 = iVar12 + -1;
          uVar8 = *(uint *)(piVar5[iVar9] + 0x84);
        }
        if (iVar12 <= iVar14) break;
        iVar9 = piVar5[iVar14];
        piVar15 = piVar5 + iVar14;
        piVar16 = piVar5 + iVar12;
        *piVar15 = *piVar16;
        *piVar16 = iVar9;
      }
      *piVar5 = piVar5[iVar12];
      piVar5[iVar12] = iVar6;
      FUN_0057df90(piVar5,0,iVar12 + -1,&LAB_0057dee0);
      FUN_0057df90(piVar5,iVar12 + 1,iVar4,&LAB_0057dee0);
    }
  }
  return;
}



// 0057e7a0  FUN_0057e7a0

void FUN_0057e7a0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int local_3c;
  undefined4 local_38;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (1 < iVar4) {
    piVar5 = *(int **)(param_1 + 4);
    local_3c = 0;
    if (0 < iVar4) {
      do {
        iVar6 = piVar5[local_3c];
        if ((*(int *)(iVar6 + 0x10) == 0) || (*(int *)(iVar6 + 0x14) == 0)) {
          *(undefined4 *)(iVar6 + 0x84) = 0xffffffff;
        }
        else {
          iVar12 = FUN_00554c50(param_2);
          pfVar13 = (float *)FUN_00554cd0(param_2);
          fVar1 = *(float *)(iVar12 + 0x28);
          fVar2 = *(float *)(iVar12 + 0x24);
          fVar3 = *(float *)(iVar12 + 0x2c);
          fVar10 = pfVar13[3] * fVar1 + fVar2 * *pfVar13 + pfVar13[6] * fVar3 + pfVar13[9];
          fVar11 = pfVar13[1] * fVar2 + pfVar13[4] * fVar1 + pfVar13[7] * fVar3 + pfVar13[10];
          fVar1 = pfVar13[2] * fVar2 + pfVar13[5] * fVar1 + pfVar13[8] * fVar3 + pfVar13[0xb];
          local_38 = (undefined4)
                     (longlong)ROUND((fVar1 * fVar1 + fVar10 * fVar10 + fVar11 * fVar11) * 10000.0);
          *(undefined4 *)(iVar6 + 0x84) = local_38;
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar4);
    }
    iVar4 = iVar4 + -1;
    if (0 < iVar4) {
      iVar6 = *piVar5;
      iVar14 = 0;
      piVar16 = piVar5 + iVar4;
      piVar15 = piVar5;
      iVar12 = iVar4;
      while( true ) {
        uVar7 = *(uint *)(iVar6 + 0x84);
        uVar8 = *(uint *)(*piVar15 + 0x84);
        for (; (uVar8 <= uVar7 && (iVar14 < iVar4)); iVar14 = iVar14 + 1) {
          uVar8 = *(uint *)(piVar5[iVar14 + 1] + 0x84);
        }
        uVar8 = *(uint *)(*piVar16 + 0x84);
        while (uVar7 < uVar8) {
          iVar9 = iVar12 + -1;
          iVar12 = iVar12 + -1;
          uVar8 = *(uint *)(piVar5[iVar9] + 0x84);
        }
        if (iVar12 <= iVar14) break;
        iVar9 = piVar5[iVar14];
        piVar15 = piVar5 + iVar14;
        piVar16 = piVar5 + iVar12;
        *piVar15 = *piVar16;
        *piVar16 = iVar9;
      }
      *piVar5 = piVar5[iVar12];
      piVar5[iVar12] = iVar6;
      FUN_0057df90(piVar5,0,iVar12 + -1,&LAB_0057dee0);
      FUN_0057df90(piVar5,iVar12 + 1,iVar4,&LAB_0057dee0);
    }
  }
  return;
}



// 0057ea30  Elemental::DrawBucket::vf00

void Elemental::DrawBucket::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0057ea70  FUN_0057ea70

void FUN_0057ea70(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(code **)(in_ECX + 0x14) = FUN_0057e100;
    return;
  }
  if (param_1 == 1) {
    *(code **)(in_ECX + 0x14) = FUN_0057e510;
    return;
  }
  if (param_1 == 2) {
    *(code **)(in_ECX + 0x14) = FUN_0057e7a0;
    return;
  }
  *(undefined **)(in_ECX + 0x14) = &DAT_0057e020;
  return;
}



// 0057eab0  FUN_0057eab0

void FUN_0057eab0(void)

{
  return;
}



// 0057eac0  FUN_0057eac0

void FUN_0057eac0(void)

{
  return;
}



// 0057ead0  Elemental::RasterizerElemental::vf1A

void Elemental::RasterizerElemental::vf1A(void)

{
  DirectX::Rasterizer::vf1A();
  FUN_0053a8f0();
  return;
}



// 0057eae0  FUN_0057eae0

undefined4 FUN_0057eae0(int param_1,int param_2)

{
  if ((param_1 == DAT_01279748) && (param_2 == DAT_0127974c)) {
    return 0;
  }
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor(DAT_01279748);
    FPStateSaver::ctor_dtor(DAT_01279748);
    FUN_0053a8f0();
  }
  FPStateSaver::ctor_dtor(param_1,*(undefined4 *)(param_2 + 4));
  FUN_00536be0(param_1);
  DAT_0127974c = param_2;
  DAT_01279748 = param_1;
  DAT_01279750 = *(undefined4 *)(param_2 + 0xc);
  return 1;
}



// 0057eb70  Elemental::RasterizerElemental::vf51

undefined4 Elemental::RasterizerElemental::vf51(void)

{
  int iVar1;
  
  iVar1 = FUN_0053cfe0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0053cfe0();
  return *(undefined4 *)(iVar1 + 0x1c);
}



// 0057eb90  Elemental::RasterizerElemental::ctor_dtor

void Elemental::RasterizerElemental::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3a379;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  DAT_01279be8 = 0;
  thunk_FUN_00402cf0(uVar1);
  local_4._0_1_ = 2;
  thunk_FUN_00402cf0();
  local_4._0_1_ = 1;
  thunk_FUN_00402cf0();
  local_4 = (uint)local_4._1_3_ << 8;
  thunk_FUN_00402cf0();
  local_4 = 0xffffffff;
  DirectX::Rasterizer::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0057ec20  Elemental::RasterizerElemental::vf00

void Elemental::RasterizerElemental::vf00(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  char *pcVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a3a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(*DAT_01279740 + param_1 * 4) != -1) goto LAB_0057edb2;
  uVar3 = 0xffffffff;
  param_1 = 0;
  local_4 = 0;
  if (iVar1 == 0) {
    iVar4 = FUN_0053cfe0(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (iVar4 != 0) {
      iVar4 = FUN_0053cfe0();
      if (*(int *)(iVar4 + 0x20) < 1) {
        uVar3 = 0;
        goto LAB_0057ed75;
      }
    }
    uVar3 = D3DXGetVertexShaderProfile(*(undefined4 *)(in_ECX + 4));
    std::bad_alloc::ctor_dtor(uVar3);
    cVar2 = FUN_00447a60(&param_1,"vs_2_0");
    if (cVar2 != '\0') {
      pcVar6 = "vs_3_0";
LAB_0057ed5b:
      cVar2 = FUN_00447a60(&param_1,pcVar6);
      if (cVar2 != '\0') {
        uVar3 = 0;
        goto LAB_0057ed75;
      }
    }
LAB_0057ed70:
    uVar3 = 1;
  }
  else if (iVar1 == 2) {
    iVar4 = FUN_0053cfe0(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (iVar4 != 0) {
      iVar4 = FUN_0053cfe0();
      if (*(int *)(iVar4 + 0x24) < 1) {
        uVar3 = 0;
        goto LAB_0057ed75;
      }
    }
    uVar3 = D3DXGetPixelShaderProfile(*(undefined4 *)(in_ECX + 4));
    std::bad_alloc::ctor_dtor(uVar3);
    cVar2 = FUN_00447a60(&param_1,"ps_2_0");
    if (cVar2 != '\0') {
      cVar2 = FUN_00447a60(&param_1,"ps_2_a");
      if (cVar2 != '\0') {
        cVar2 = FUN_00447a60(&param_1,"ps_2_b");
        if (cVar2 != '\0') {
          cVar2 = FUN_00447a60(&param_1,"ps_2_x");
          if (cVar2 != '\0') {
            pcVar6 = "ps_3_0";
            goto LAB_0057ed5b;
          }
        }
      }
    }
    goto LAB_0057ed70;
  }
LAB_0057ed75:
  *(undefined4 *)(*DAT_01279740 + iVar1 * 4) = uVar3;
  local_4 = 0xffffffff;
  if (param_1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
LAB_0057edb2:
  DirectX::Rasterizer::vf00(iVar1);
  ExceptionList = local_c;
  return;
}



// 0057edd0  FUN_0057edd0

void FUN_0057edd0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  
  FUN_0053cfe0();
  iVar2 = FUN_0053a170();
  FUN_0055fbf0(0);
  iVar3 = FUN_00560700();
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  uVar4 = *(uint *)(iVar2 + 0x70) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0x70)) {
    iVar5 = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0x40) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar5 + 0x40)) {
    iVar2 = 0;
  }
  (**(code **)(*in_ECX + 300))(*(undefined4 *)(iVar2 + 0x44));
  FUN_0057eae0(uVar1,**(undefined4 **)(iVar3 + 0x24));
  FPStateSaver::ctor_dtor(uVar1,0);
  return;
}



// 0057eeb0  FUN_0057eeb0

void FUN_0057eeb0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  
  FUN_0053cfe0();
  iVar2 = FUN_0053a0f0();
  FUN_0055fbf0(0);
  iVar3 = FUN_00560700();
  piVar1 = *(int **)(iVar3 + 0x18);
  uVar4 = *(uint *)(iVar2 + 0x70) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0x70)) {
    iVar7 = 0;
  }
  uVar4 = *(uint *)(iVar7 + 0x40) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar7 + 0x40)) {
    iVar2 = 0;
  }
  (**(code **)(*in_ECX + 300))(*(undefined4 *)(iVar2 + 0x44));
  FUN_0057eae0(piVar1,**(undefined4 **)(iVar3 + 0x24));
  uVar5 = (**(code **)(*piVar1 + 0x28))(piVar1,0,"_shadowcookietexture");
  piVar6 = (int *)(**(code **)(*DAT_012799ac + 0x94))();
  (**(code **)(*piVar6 + 0x38))(piVar1,uVar5);
  FPStateSaver::ctor_dtor(piVar1,0);
  return;
}



// 0057efc0  Elemental::RasterizerElemental::ctor_dtor

void Elemental::RasterizerElemental::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a404;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  local_4 = 4;
  if ((((&DAT_011e8cf4)[(in_ECX[0xb] & 0xffff) * 2] == in_ECX[0xb]) &&
      ((&DAT_011e8cf0)[(in_ECX[0xb] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0xb] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07(uVar1);
  }
  in_ECX[0xb] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[9] & 0xffff) * 2] == in_ECX[9]) &&
      ((&DAT_011e8cf0)[(in_ECX[9] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[9] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07(uVar1);
  }
  in_ECX[9] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[10] & 0xffff) * 2] == in_ECX[10]) &&
      ((&DAT_011e8cf0)[(in_ECX[10] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[10] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07(uVar1);
  }
  in_ECX[10] = 0;
  DAT_01279be8 = in_ECX;
  ExceptionList = local_c;
  return;
}



// 0057f130  Elemental::RasterizerElemental::vf03

void Elemental::RasterizerElemental::vf03(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0057f160  Elemental::RasterizerElemental::vf01

void Elemental::RasterizerElemental::vf01(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2c) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x2c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  uVar1 = *(uint *)(in_ECX + 0x24) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x24)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x28)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  if (DAT_01279898 != (int *)0x0) {
    (**(code **)(*DAT_01279898 + 8))(0xffffffff);
  }
  DirectX::Rasterizer::vf01();
  return;
}



// 0057f280  Elemental::RasterizerElemental::vf0E

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Elemental::RasterizerElemental::vf0E(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_52 [10];
  undefined **local_48 [3];
  undefined **local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3a441;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_52 + -0xe);
  ExceptionList = &local_1c;
  iVar2 = FUN_004665d0(8,DAT_0127968c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_48,&PTR_s_bad_allocation_010f33a4,1);
    local_48[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  uVar3 = DirectX::DXTexture::ctor_dtor(uVar1);
  local_14 = 0xffffffff;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  FUN_00bcbea0(0x20,&DAT_01279300);
  uVar4 = Texture::ctor_dtor(4);
  FUN_00545780(uVar3);
  FUN_0047c770(uVar4);
  uVar1 = *(uint *)(in_ECX + 0x24) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x24)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_004665d0(8,DAT_0127968c);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_3c,&PTR_s_bad_allocation_010f33a4,1);
      local_3c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_3c,(ThrowInfo *)&DAT_01050758);
    }
    local_14 = 1;
    uVar3 = DirectX::DXTexture::ctor_dtor();
    local_14 = 0xffffffff;
    if ((_DAT_01279ac0 & 1) == 0) {
      _DAT_01279ac0 = _DAT_01279ac0 | 1;
      DAT_01279ab0 = 0;
      DAT_01279ab4 = 0;
      DAT_01279ab8 = 0;
      DAT_01279abc = 0x3f800000;
    }
    FUN_00bcbea0(0x20,&DAT_01279ab0);
    uVar4 = Texture::ctor_dtor(4);
    FUN_00545780(uVar3);
    FUN_0047c770(uVar4);
    iVar2 = FUN_0053abe0();
    if (iVar2 != 0) {
      iVar2 = std::bad_alloc::ctor_dtor(8);
      local_14 = 2;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = DirectX::DXTexture::ctor_dtor();
      }
      local_30 = 0x3f000000;
      local_2c = 0x3f000000;
      local_28 = 0x3f000000;
      local_14 = 0xffffffff;
      local_24 = 0x3f800000;
      FUN_00bcbea0(0x20,&local_30);
      uVar4 = Texture::ctor_dtor(4);
      FUN_00545780(uVar3);
      FUN_0047c770(uVar4);
      iVar2 = FUN_0053abe0();
      ExceptionList = local_1c;
      return (-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005;
    }
  }
  ExceptionList = local_1c;
  return -0x7fffbffb;
}



// 0057f540  FUN_0057f540

uint FUN_0057f540(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  switch(param_1) {
  case 0:
  case 1:
    return param_2 * 3;
  case 2:
  case 3:
  case 0xe:
    return param_2 * 4;
  case 4:
  case 5:
  case 6:
  case 7:
    return param_2 & 0xffff;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    return (int)((param_2 & 0xffff) + 3) >> 2;
  case 0xf:
    return (int)((param_2 & 0xffff) + 8) >> 3;
  case 0x10:
    return (int)((param_2 & 0xffff) + 0xf) >> 4;
  }
  iVar2 = FUN_004811e0(L"Bad constant type");
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



// 0057f620  FUN_0057f620

void FUN_0057f620(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f640  FUN_0057f640

void FUN_0057f640(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f660  FUN_0057f660

void FUN_0057f660(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f680  FUN_0057f680

void FUN_0057f680(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f6a0  FUN_0057f6a0

void FUN_0057f6a0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f6c0  FUN_0057f6c0

void FUN_0057f6c0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f6e0  FUN_0057f6e0

void FUN_0057f6e0(int param_1,undefined4 *param_2)

{
  ushort *in_ECX;
  
  *param_2 = *(undefined4 *)((uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264));
  return;
}



// 0057f700  FUN_0057f700

void FUN_0057f700(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f720  FUN_0057f720

void FUN_0057f720(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f740  FUN_0057f740

void FUN_0057f740(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f780  FUN_0057f780

void FUN_0057f780(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f7c0  FUN_0057f7c0

void FUN_0057f7c0(int param_1,int *param_2)

{
  ushort *in_ECX;
  
  *param_2 = (uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264);
  return;
}



// 0057f840  FUN_0057f840

void FUN_0057f840(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort *in_ECX;
  code *pcVar1;
  uint uVar2;
  
  if (in_ECX[3] == 3) {
    uVar2 = (uint)in_ECX[1];
    pcVar1 = *(code **)(*param_2 + 0xa0);
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x50);
    uVar2 = 0xffffffff;
  }
  (*pcVar1)(param_2,*(undefined4 *)(param_4 + 4),(uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264),
            uVar2);
  return;
}



// 0057f880  Elemental::DrawPrimitiveCommand::vf01

void Elemental::DrawPrimitiveCommand::vf01(void)

{
  FUN_00551710(0,0);
  return;
}



// 0057f890  FUN_0057f890

void FUN_0057f890(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  
  cVar1 = FUN_005518d0(param_1);
  if (cVar1 != '\0') {
    piVar5 = (int *)(param_4 * 0x10 + *(int *)(*(int *)(in_ECX + 0x40) + 0x44));
    iVar3 = 0;
    puVar4 = (undefined2 *)piVar5[2];
    if (0 < *piVar5) {
      do {
        iVar2 = FUN_00553e40(param_1,*puVar4);
        if (iVar2 != 0) {
          FUN_0057f840(param_1,param_2,param_3,puVar4);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 6;
      } while (iVar3 < *piVar5);
    }
  }
  return;
}



// 0057f900  Elemental::DrawPrimitiveCommand::vf00

void Elemental::DrawPrimitiveCommand::vf00(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = (int)param_1;
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)((int)param_1 + 0x27c);
  iVar7 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x28);
  if (*(int *)((int)param_1 + 0x280) < iVar7) {
    *(int *)((int)param_1 + 0x280) = iVar7;
  }
  if (*(int *)((int)param_1 + 0x288) < iVar7) {
    uVar1 = *(uint *)((int)param_1 + 0x280);
    iVar4 = *(int *)((int)param_1 + 0x27c);
    if (uVar1 != *(uint *)((int)param_1 + 0x288)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)((int)param_1 + 0x284),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
      if (*(int *)((int)param_1 + 0x284) != 0) {
        iVar2 = *(int *)((int)param_1 + 0x288);
        if (iVar4 < *(int *)((int)param_1 + 0x288)) {
          iVar2 = iVar4;
        }
        while (iVar2 != 0) {
          iVar7 = *(int *)((int)param_1 + 0x284);
          iVar4 = iVar2 + -1;
          *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar7 + -8 + iVar2 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar7 + 4 + iVar4 * 8);
          iVar2 = iVar4;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)((int)param_1 + 0x284),DAT_011e86d8);
      }
      *(int *)((int)param_1 + 0x284) = iVar3;
      *(uint *)((int)param_1 + 0x288) = uVar1;
    }
  }
  *(int *)((int)param_1 + 0x27c) = iVar7;
  puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x284) + *(int *)(in_ECX + 0x24) * 8);
  iVar7 = 0;
  param_1 = (undefined4 *)(*(int *)((int)param_1 + 0x284) + *(int *)(in_ECX + 0x2c) * 8);
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      iVar4 = FUN_00579130(puVar6[1]);
      if (iVar4 == 0) {
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -1;
      }
      else {
        *param_1 = *puVar6;
        param_1[1] = puVar6[1];
        param_1 = param_1 + 2;
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar7 < *(int *)(in_ECX + 0x28));
  }
  if (*(int *)(in_ECX + 0x30) != *(int *)(in_ECX + 0x28)) {
    iVar7 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30);
    if (*(int *)(iVar2 + 0x280) < iVar7) {
      *(int *)(iVar2 + 0x280) = iVar7;
    }
    if (*(int *)(iVar2 + 0x288) < iVar7) {
      uVar1 = *(uint *)(iVar2 + 0x280);
      iVar4 = *(int *)(iVar2 + 0x27c);
      if (uVar1 != *(uint *)(iVar2 + 0x288)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(iVar2 + 0x284),DAT_011e86d8);
        }
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
        if (*(int *)(iVar2 + 0x284) == 0) {
          *(int *)(iVar2 + 0x284) = iVar3;
          *(uint *)(iVar2 + 0x288) = uVar1;
          *(int *)(iVar2 + 0x27c) = iVar7;
          return;
        }
        iVar7 = *(int *)(iVar2 + 0x288);
        if (iVar4 < *(int *)(iVar2 + 0x288)) {
          iVar7 = iVar4;
        }
        while (iVar7 != 0) {
          iVar4 = *(int *)(iVar2 + 0x284);
          iVar5 = iVar7 + -1;
          *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar4 + -8 + iVar7 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar4 + 4 + iVar5 * 8);
          iVar7 = iVar5;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar2 + 0x284),DAT_011e86d8);
      }
    }
    *(int *)(iVar2 + 0x27c) = iVar7;
    return;
  }
  iVar7 = *(int *)(in_ECX + 0x2c);
  if (*(int *)(iVar2 + 0x280) < iVar7) {
    *(int *)(iVar2 + 0x280) = iVar7;
  }
  if (*(int *)(iVar2 + 0x288) < iVar7) {
    uVar1 = *(uint *)(iVar2 + 0x280);
    iVar4 = *(int *)(iVar2 + 0x27c);
    if (uVar1 != *(uint *)(iVar2 + 0x288)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar2 + 0x284),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
      if (*(int *)(iVar2 + 0x284) != 0) {
        iVar7 = *(int *)(iVar2 + 0x288);
        if (iVar4 < *(int *)(iVar2 + 0x288)) {
          iVar7 = iVar4;
        }
        while (iVar7 != 0) {
          iVar4 = *(int *)(iVar2 + 0x284);
          iVar5 = iVar7 + -1;
          *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar4 + -8 + iVar7 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar4 + 4 + iVar5 * 8);
          iVar7 = iVar5;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar2 + 0x284),DAT_011e86d8);
      }
      *(int *)(iVar2 + 0x284) = iVar3;
      *(uint *)(iVar2 + 0x288) = uVar1;
    }
  }
  *(int *)(iVar2 + 0x27c) = iVar7;
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x28);
  return;
}



// 0057fc70  FUN_0057fc70

uint FUN_0057fc70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_14 [2];
  int local_c;
  
  uVar2 = FUN_00530940(param_1,param_2);
  if (local_c == 0) {
    return uVar2 & 0xffffff00;
  }
  local_14[0] = FUN_005308d0(param_2,param_3);
  if (local_14[0] != 0) {
    cVar1 = FUN_00530a50(local_14,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 0057fcf0  FUN_0057fcf0

undefined1 FUN_0057fcf0(void)

{
  return 1;
}



// 0057fd10  FUN_0057fd10

uint FUN_0057fd10(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_005309f0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 0057fdb0  FUN_0057fdb0

uint FUN_0057fdb0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_2 + 0x1c) == 0) {
    return param_2 & 0xffffff00;
  }
  param_2 = FUN_005308d0(param_3,param_4);
  if (param_2 != 0) {
    cVar1 = FUN_00530dd0(&param_2,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 0057fe00  FUN_0057fe00

uint FUN_0057fe00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int local_10 [3];
  int local_4;
  
  uVar2 = FUN_00530910(param_1,param_2);
  if (local_4 == 0) {
    return uVar2 & 0xffffff00;
  }
  local_10[0] = FUN_005308d0(param_2,param_3);
  if (local_10[0] != 0) {
    cVar1 = FUN_00530a50(local_10,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 00580170  FUN_00580170

void FUN_00580170(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 005801f0  FUN_005801f0

void FUN_005801f0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[10] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[10] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[10] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[6] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[6] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[6] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[5] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[5] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[5] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[4] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[4] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 005802e0  FUN_005802e0

void FUN_005802e0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00580310  FUN_00580310

void FUN_00580310(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00580330  FUN_00580330

void FUN_00580330(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00580390  FUN_00580390

void FUN_00580390(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00580170();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005803c0  FUN_005803c0

void FUN_005803c0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005801f0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005803f0  FUN_005803f0

int FUN_005803f0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    do {
      iVar1 = (**(code **)(*param_1 + 0xf8))
                        (param_1,*param_2,
                         *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) + 4));
      if (iVar1 != 0) {
        local_4 = local_4 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x20));
    iVar1 = local_4;
  }
  return iVar1;
}



// 00580480  FUN_00580480

undefined4 FUN_00580480(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  LONG LVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  bool bVar11;
  undefined1 auStack_56 [2];
  int local_54;
  int local_50;
  uint local_4c;
  uint local_44;
  int local_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a470;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_56 + -0xe);
  ExceptionList = &local_c;
  FUN_005308f0(param_1);
  local_4c = 0;
  if (local_44 != 0) {
    do {
      uVar4 = FUN_00530890(local_4c);
      FUN_00530970(param_1,uVar4);
      if ((((local_2c == 10) || (local_2c == 0xb)) || (local_2c == 0xc)) ||
         ((local_2c == 0xd || (local_2c == 0xe)))) {
        uVar5 = FUN_005309a0(uVar3);
        FUN_00467360(uVar5);
        local_4 = 0;
        puVar6 = (undefined4 *)FUN_00469880(&local_50,&local_54);
        puVar2 = (ushort *)*puVar6;
        if (puVar2 != (ushort *)0x0) {
          InterlockedIncrement((LONG *)(puVar2 + -2));
        }
        if ((local_50 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_50 + -4,DAT_011e86d8);
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        if ((local_54 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_54 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_54 + -4,DAT_011e86d8);
        }
        FUN_00468f90();
        puVar10 = (ushort *)*param_2;
        if (puVar2 == (ushort *)0x0) {
          if (puVar10 == (ushort *)0x0) {
            ExceptionList = local_c;
            return uVar4;
          }
        }
        else if (puVar10 != (ushort *)0x0) {
          puVar8 = puVar2;
          do {
            uVar1 = *puVar8;
            bVar11 = uVar1 < *puVar10;
            if (uVar1 != *puVar10) {
LAB_005805e9:
              iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_005805ee;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar8[1];
            bVar11 = uVar1 < puVar10[1];
            if (uVar1 != puVar10[1]) goto LAB_005805e9;
            puVar8 = puVar8 + 2;
            puVar10 = puVar10 + 2;
          } while (uVar1 != 0);
          iVar9 = 0;
LAB_005805ee:
          if (iVar9 == 0) {
            if (puVar2 == (ushort *)0x0) {
              ExceptionList = local_c;
              return uVar4;
            }
            LVar7 = InterlockedDecrement((LONG *)(puVar2 + -2));
            if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(puVar2 + -2,DAT_011e86d8);
            }
            ExceptionList = local_c;
            return uVar4;
          }
        }
        local_4 = 0xffffffff;
        if ((puVar2 != (ushort *)0x0) &&
           (LVar7 = InterlockedDecrement((LONG *)(puVar2 + -2)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(puVar2 + -2,DAT_011e86d8);
        }
      }
      local_4c = local_4c + 1;
    } while (local_4c < local_44);
  }
  ExceptionList = local_c;
  return 0;
}



// 00580ca0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a4a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = 0;
  local_4 = 1;
  if (0 < in_ECX[4]) {
    do {
      piVar1 = *(int **)(in_ECX[6] + iVar6 * 4);
      if (piVar1 != (int *)0x0) {
        if ((*piVar1 == 0) || (LVar4 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < in_ECX[4]);
  }
  if (in_ECX[5] < 0) {
    in_ECX[5] = 0;
  }
  if (in_ECX[7] < 0) {
    uVar2 = in_ECX[5];
    iVar6 = in_ECX[4];
    if (uVar2 != in_ECX[7]) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[6],DAT_011e86d8);
      }
      iVar5 = FUN_004665d0(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),DAT_011e86e0);
      if (iVar5 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33b0,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      if (in_ECX[6] != 0) {
        iVar3 = in_ECX[7];
        if (iVar6 < in_ECX[7]) {
          iVar3 = iVar6;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar5 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[6] + -4 + iVar3 * 4);
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[6],DAT_011e86d8);
      }
      in_ECX[6] = iVar5;
      in_ECX[7] = uVar2;
    }
  }
  in_ECX[4] = 0;
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[6],DAT_011e86d8);
  }
  if ((*in_ECX != 0) && (LVar4 = InterlockedDecrement((LONG *)(*in_ECX + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00580e50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  int in_ECX;
  undefined1 auStack_2a [2];
  undefined **local_28 [7];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a4c8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_004665d0(0x10,DAT_01279910);
  iVar1 = param_2;
  iVar8 = param_1;
  if (piVar4 == (int *)0x0) {
    std::exception::exception((exception *)local_28,&PTR_s_bad_allocation_010f33b0,1);
    local_28[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_01050758);
  }
  *piVar4 = 0;
  FUN_00530940(param_1,param_2);
  piVar4[1] = iVar1;
  uVar5 = FUN_00530960(uVar3);
  FUN_00467360(uVar5);
  local_4 = 0;
  piVar6 = (int *)FUN_00469880(&param_1,&param_2);
  if ((*piVar4 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar4 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar4 + -4,DAT_011e86d8);
  }
  iVar1 = *piVar6;
  *piVar4 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if ((param_1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2 + -4,DAT_011e86d8);
  }
  FUN_00468f90();
  piVar4[2] = DAT_01101274;
  FUN_0071c360(piVar4,piVar4 + 2);
  *(undefined1 *)(piVar4 + 3) = 0;
  FUN_0057fc70(iVar8,piVar4[1],"useScreenQuad",piVar4 + 3);
  *(undefined1 *)((int)piVar4 + 0xd) = 0;
  FUN_0057fc70(iVar8,piVar4[1],"disablePixelShader",(undefined1 *)((int)piVar4 + 0xd));
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar8 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x14) < iVar8) {
    *(int *)(in_ECX + 0x14) = iVar8;
  }
  if ((*(int *)(in_ECX + 0x1c) < iVar8) &&
     (uVar3 = *(uint *)(in_ECX + 0x14), uVar3 != *(uint *)(in_ECX + 0x1c))) {
    if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    iVar8 = ctor_dtor(-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                      (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x18) != 0) {
      iVar2 = *(int *)(in_ECX + 0x1c);
      if (iVar1 < *(int *)(in_ECX + 0x1c)) {
        iVar2 = iVar1;
      }
      while (iVar2 != 0) {
        *(undefined4 *)(iVar8 + (iVar2 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x18) + -4 + iVar2 * 4);
        iVar2 = iVar2 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x18) = iVar8;
    *(uint *)(in_ECX + 0x1c) = uVar3;
  }
  *(int *)(in_ECX + 0x10) = iVar1 + 1;
  *(int **)(*(int *)(in_ECX + 0x18) + iVar1 * 4) = piVar4;
  ExceptionList = local_c;
  return;
}



// 005810b0  FUN_005810b0

void FUN_005810b0(byte param_1)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005810e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  undefined1 auStack_76 [6];
  undefined **local_70 [3];
  undefined1 local_64 [88];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar9 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a4f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_76 + -0x12);
  ExceptionList = &local_c;
  iVar2 = FUN_005803f0(param_1,&param_2);
  iVar8 = param_2;
  if (iVar2 != 0) {
    FUN_00530970(iVar9,param_2);
    piVar3 = (int *)FUN_004665d0(0x30,DAT_01279910);
    if (piVar3 == (int *)0x0) {
      std::exception::exception((exception *)local_70,&PTR_s_bad_allocation_010f33b0,1);
      local_70[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_70,(ThrowInfo *)&DAT_01050758);
    }
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[10] = 0;
    piVar3[2] = iVar8;
    uVar4 = FUN_005309a0(uVar1);
    FUN_00467360(uVar4);
    local_4 = 0;
    piVar5 = (int *)FUN_00469880(&param_1,&param_2);
    if ((*piVar3 != 0) && (LVar6 = InterlockedDecrement((LONG *)(*piVar3 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar3 + -4,DAT_011e86d8);
    }
    iVar8 = *piVar5;
    *piVar3 = iVar8;
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(iVar8 + -4));
    }
    if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
    local_4 = 0xffffffff;
    if ((param_2 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_2 + -4,DAT_011e86d8);
    }
    FUN_00468f90();
    pwVar7 = wcsstr((wchar_t *)*piVar3,L"__");
    if (pwVar7 != (wchar_t *)0x0) {
      *pwVar7 = L'\0';
    }
    piVar3[8] = 0;
    piVar3[9] = -1;
    piVar3[7] = 0xf;
    piVar3[0xb] = iVar2;
    iVar8 = FUN_00580480(iVar9,piVar3);
    piVar3[3] = iVar8;
    if (iVar8 != 0) {
      FUN_00530970(iVar9,iVar8);
      FUN_0057fdb0(iVar9,local_64,piVar3[3],"description",piVar3 + 1);
      FUN_0057fdb0(iVar9,local_64,piVar3[3],"baseFileName",piVar3 + 4);
      FUN_0057fdb0(iVar9,local_64,piVar3[3],"defaultFile",piVar3 + 5);
      FUN_0057fdb0(iVar9,local_64,piVar3[3],"stackDefinition",piVar3 + 6);
      FUN_0057fd10(iVar9,local_64,piVar3[3],"stackMask",piVar3 + 7);
      FUN_0057fd10(iVar9,local_64,piVar3[3],"defaultUV",piVar3 + 8);
      FUN_0057fd10(iVar9,local_64,piVar3[3],"UVPatchingIndex",piVar3 + 9);
      FUN_0057fdb0(iVar9,local_64,piVar3[3],"formatHint",piVar3 + 10);
    }
    param_2 = *(int *)(in_ECX + 0x10);
    iVar9 = param_2 + 1;
    if (*(int *)(in_ECX + 0x14) < iVar9) {
      *(int *)(in_ECX + 0x14) = iVar9;
    }
    if ((*(int *)(in_ECX + 0x1c) < iVar9) &&
       (uVar1 = *(uint *)(in_ECX + 0x14), uVar1 != *(uint *)(in_ECX + 0x1c))) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      }
      iVar9 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x18) != 0) {
        iVar8 = *(int *)(in_ECX + 0x1c);
        if (param_2 < *(int *)(in_ECX + 0x1c)) {
          iVar8 = param_2;
        }
        while (iVar8 != 0) {
          *(undefined4 *)(iVar9 + (iVar8 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x18) + -4 + iVar8 * 4);
          iVar8 = iVar8 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x18) = iVar9;
      *(uint *)(in_ECX + 0x1c) = uVar1;
    }
    *(int *)(in_ECX + 0x10) = param_2 + 1;
    *(int **)(*(int *)(in_ECX + 0x18) + param_2 * 4) = piVar3;
  }
  ExceptionList = local_c;
  return;
}



// 00581490  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined1 auStackY_b8 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a53e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  iVar5 = 0;
  local_4 = 2;
  if (0 < *in_ECX) {
    do {
      iVar4 = *(int *)(in_ECX[2] + iVar5 * 4);
      if (iVar4 != 0) {
        FUN_00580170();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *in_ECX);
  }
  if (in_ECX[1] < 0) {
    in_ECX[1] = 0;
  }
  if (in_ECX[3] < 0) {
    uVar1 = in_ECX[1];
    iVar5 = *in_ECX;
    if (uVar1 != in_ECX[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[2],DAT_011e86d8);
      }
      iVar4 = FUN_004665d0(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33b0,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      if (in_ECX[2] != 0) {
        iVar2 = in_ECX[3];
        if (iVar5 < in_ECX[3]) {
          iVar2 = iVar5;
        }
        while (iVar2 != 0) {
          *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar2 * 4);
          iVar2 = iVar2 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = iVar4;
      in_ECX[3] = uVar1;
    }
  }
  iVar5 = 0;
  *in_ECX = 0;
  if (0 < in_ECX[4]) {
    do {
      iVar4 = *(int *)(in_ECX[6] + iVar5 * 4);
      if (iVar4 != 0) {
        FUN_005801f0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[4]);
  }
  if (in_ECX[5] < 0) {
    in_ECX[5] = 0;
  }
  if (in_ECX[7] < 0) {
    uVar1 = in_ECX[5];
    iVar5 = in_ECX[4];
    if (uVar1 != in_ECX[7]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[6],DAT_011e86d8);
      }
      iVar4 = FUN_004665d0(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33b0,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      if (in_ECX[6] != 0) {
        iVar2 = in_ECX[7];
        if (iVar5 < in_ECX[7]) {
          iVar2 = iVar5;
        }
        while (iVar2 != 0) {
          *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) = *(undefined4 *)(in_ECX[6] + -4 + iVar2 * 4);
          iVar2 = iVar2 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[6],DAT_011e86d8);
      }
      in_ECX[6] = iVar4;
      in_ECX[7] = uVar1;
    }
  }
  iVar5 = 0;
  in_ECX[4] = 0;
  if (0 < in_ECX[8]) {
    do {
      iVar4 = *(int *)(in_ECX[10] + iVar5 * 4);
      if (iVar4 != 0) {
        ctor_dtor(uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[8]);
  }
  if (in_ECX[9] < 0) {
    in_ECX[9] = 0;
  }
  if (in_ECX[0xb] < 0) {
    uVar3 = in_ECX[9];
    iVar5 = in_ECX[8];
    if (uVar3 != in_ECX[0xb]) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[10],DAT_011e86d8);
      }
      iVar4 = FUN_004665d0(-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),DAT_011e86e0);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33b0,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      if (in_ECX[10] != 0) {
        iVar2 = in_ECX[0xb];
        if (iVar5 < in_ECX[0xb]) {
          iVar2 = iVar5;
        }
        while (iVar2 != 0) {
          *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) = *(undefined4 *)(in_ECX[10] + -4 + iVar2 * 4);
          iVar2 = iVar2 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[10],DAT_011e86d8);
      }
      in_ECX[10] = iVar4;
      in_ECX[0xb] = uVar3;
    }
  }
  in_ECX[8] = 0;
  if (in_ECX[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[10],DAT_011e86d8);
  }
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[6],DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00581820  FUN_00581820

void FUN_00581820(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  LONG LVar7;
  int iVar8;
  int *in_ECX;
  undefined4 *puVar9;
  undefined1 auStack_66 [10];
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  undefined1 local_38 [44];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a568;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_66 + -0x12);
  ExceptionList = &local_c;
  iVar4 = FUN_005803f0(param_1,&param_2);
  iVar1 = param_2;
  if (iVar4 != 0) {
    FUN_00530970(iVar8,param_2);
    switch(local_5c) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
      puVar5 = (undefined4 *)std::bad_alloc::ctor_dtor(0x18,&DAT_01279910);
      puVar9 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        puVar9 = puVar5;
      }
      puVar9[2] = iVar1;
      uVar6 = FUN_005309a0();
      FUN_00467360(uVar6);
      local_4 = 0;
      uVar6 = FUN_00469880(&param_1,&param_2);
      thunk_FUN_00401ff0(uVar6);
      if ((param_1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
      local_4 = 0xffffffff;
      if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -4,DAT_011e86d8);
      }
      FUN_00468f90();
      puVar9[4] = local_4c;
      if ((local_5c == 1) && ((local_58 == 2 || (local_58 == 1)))) {
        puVar9[4] = local_50 * local_4c;
      }
      puVar9[5] = iVar4;
      FUN_00530970(iVar8,puVar9[2]);
      FUN_0057fdb0(iVar8,local_38,puVar9[2],"description",puVar9 + 1);
      FUN_0057fdb0(iVar8,local_38,puVar9[2],"defaultValue",puVar9 + 3);
      iVar1 = *in_ECX;
      iVar8 = iVar1 + 1;
      if (in_ECX[1] < iVar8) {
        in_ECX[1] = iVar8;
      }
      if ((in_ECX[3] < iVar8) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
        if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(in_ECX[2],DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (in_ECX[2] != 0) {
          iVar4 = in_ECX[3];
          if (iVar1 < in_ECX[3]) {
            iVar4 = iVar1;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar8 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(in_ECX[2],DAT_011e86d8);
        }
        in_ECX[2] = iVar8;
        in_ECX[3] = uVar3;
        *in_ECX = iVar1 + 1;
        *(undefined4 **)(in_ECX[2] + iVar1 * 4) = puVar9;
      }
      else {
        *in_ECX = iVar1 + 1;
        *(undefined4 **)(in_ECX[2] + iVar1 * 4) = puVar9;
      }
      break;
    case 4:
      if ((((local_58 == 5) || (local_58 == 6)) || (local_58 == 7)) ||
         ((local_58 == 8 || (local_58 == 9)))) {
        std::bad_alloc::ctor_dtor(iVar8,iVar1);
      }
      break;
    default:
      iVar8 = FUN_004811e0(L"Unmappable parameter type",uVar3);
      if (iVar8 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00581b00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  int local_34;
  undefined **local_30;
  uint local_2c;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a598;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_24 + -8);
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_004665d0(0x20,DAT_01279910);
  iVar1 = param_2;
  iVar7 = param_1;
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f33b0,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  FUN_00530910(param_1,param_2);
  piVar3[1] = iVar1;
  uVar4 = FUN_00530930(uVar2);
  FUN_00467360(uVar4);
  local_4 = 0;
  piVar5 = (int *)FUN_00469880(&local_34,&param_1);
  if ((*piVar3 != 0) && (LVar6 = InterlockedDecrement((LONG *)(*piVar3 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar3 + -4,DAT_011e86d8);
  }
  iVar1 = *piVar5;
  *piVar3 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if ((local_34 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_34 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_34 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1 + -4,DAT_011e86d8);
  }
  FUN_00468f90();
  *(undefined1 *)(piVar3 + 2) = 0;
  piVar3[3] = local_2c;
  FUN_0057fe00(iVar7,piVar3[1],&DAT_00f29cf8,piVar3 + 2);
  uVar2 = 0;
  if (local_2c != 0) {
    do {
      uVar4 = FUN_00530850(param_2,uVar2);
      ctor_dtor(iVar7,uVar4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_2c);
  }
  param_2 = *(int *)(in_ECX + 0x20);
  iVar7 = param_2 + 1;
  if (*(int *)(in_ECX + 0x24) < iVar7) {
    *(int *)(in_ECX + 0x24) = iVar7;
  }
  if ((*(int *)(in_ECX + 0x2c) < iVar7) &&
     (uVar2 = *(uint *)(in_ECX + 0x24), uVar2 != *(uint *)(in_ECX + 0x2c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    iVar7 = FUN_004665d0(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),DAT_011e86e0);
    if (iVar7 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33b0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      iVar1 = *(int *)(in_ECX + 0x2c);
      if (param_2 < *(int *)(in_ECX + 0x2c)) {
        iVar1 = param_2;
      }
      while (iVar1 != 0) {
        *(undefined4 *)(iVar7 + (iVar1 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x28) + -4 + iVar1 * 4);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x28) = iVar7;
    *(uint *)(in_ECX + 0x2c) = uVar2;
  }
  *(int *)(in_ECX + 0x20) = param_2 + 1;
  *(int **)(*(int *)(in_ECX + 0x28) + param_2 * 4) = piVar3;
  ExceptionList = local_c;
  return;
}



// 00581da0  FUN_00581da0

void FUN_00581da0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  FUN_005308f0(param_1);
  if (local_8 != 0) {
    uVar2 = 0;
    do {
      uVar1 = FUN_00530840(uVar2);
      std::bad_alloc::ctor_dtor(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_8);
  }
  uVar2 = 0;
  if (local_c != 0) {
    do {
      uVar1 = FUN_00530890(uVar2);
      FUN_00581820(param_1,uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c);
  }
  return;
}



// 00581e10  FUN_00581e10

int FUN_00581e10(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01279c0c + 1;
  bVar2 = DAT_01279c0c == 0;
  DAT_01279c0c = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01279c0c;
}



// 00581f20  FUN_00581f20

int FUN_00581f20(void)

{
  DAT_01279c0c = DAT_01279c0c + -1;
  if (DAT_01279c0c == 0) {
    FUN_0058a360();
    FUN_0058a760();
    FUN_0058ab80();
    FUN_0058b690();
    FUN_0058bd90();
    FUN_00590790();
    FUN_00590810();
    FUN_00593570();
    FUN_00594020();
    FUN_00598090();
    FUN_00599d30();
    FUN_00599f70();
    FUN_0059a1b0();
    FUN_0059b190();
    FUN_0059cd70();
    FUN_0059d080();
    FUN_0059d5e0();
    FUN_005a2170();
    FUN_005a3900();
    FUN_005a8e60();
    FUN_005a93e0();
    FUN_005a9d80();
    FUN_005aa1f0();
    FUN_005aa560();
    FUN_005aa980();
    FUN_005aad90();
    FUN_005ab4a0();
    FUN_005ab9c0();
    FUN_005abd00();
    FUN_005ac150();
    FUN_005ac700();
    FUN_005acca0();
    FUN_005ad2f0();
    FUN_005aea80();
    FUN_005b0920();
    FUN_005b21c0();
    FUN_005b2730();
    FUN_005b2ca0();
    FUN_005b46d0();
    FUN_005b4670();
    FUN_005b7d90();
    FUN_00588af0();
    FUN_005b8240();
    FUN_005bb1c0();
    FUN_005bea60();
    FUN_005c6420();
    FUN_005cc370();
    FUN_005cc880();
  }
  return DAT_01279c0c;
}



// 00582070  w_SetEvent

void w_SetEvent(void)

{
  int in_ECX;
  
  SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  return;
}



// 00582080  FUN_00582080

void FUN_00582080(DWORD param_1)

{
  int in_ECX;
  
  TlsGetValue(DAT_01268dec);
  WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),param_1);
  return;
}



// 00582100  FUN_00582100

void FUN_00582100(void)

{
  FUN_00480d20();
  return;
}



// 005822a0  FUN_005822a0

void FUN_005822a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 005822c0  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a5d3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = gaia::gaiaThread::vftable;
  local_4 = 1;
  if (in_ECX[3] != 0) {
    FUN_0047aab0(uVar1);
  }
  CloseHandle((HANDLE)in_ECX[8]);
  DAT_01279c14 = 0;
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xb],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005825a0  gaia::gaiaThread::vf00

void gaia::gaiaThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::TriggeredThread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00582640  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  HANDLE pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a603;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Thread::ctor_dtor("AI Thread");
  *in_ECX = vftable;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar3;
  *in_ECX = gaia::gaiaThread::vftable;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  local_4 = 1;
  DAT_01279c14 = in_ECX;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[8] = pvVar3;
  if (0x100 < (int)in_ECX[9]) {
    in_ECX[9] = 0x100;
  }
  if ((int)in_ECX[0xc] < 0x101) {
LAB_00582724:
    in_ECX[10] = 0x100;
    ExceptionList = local_c;
    return;
  }
  iVar4 = std::bad_alloc::ctor_dtor(0x400,&DAT_011e86e0,uVar2);
  if (in_ECX[0xb] == 0) {
    in_ECX[0xb] = iVar4;
    in_ECX[0xc] = 0x100;
    goto LAB_00582724;
  }
  iVar5 = in_ECX[0xc];
  if (iVar5 < 0x101) {
    if (iVar5 == 0) goto LAB_0058270f;
  }
  else {
    iVar5 = 0x100;
  }
  do {
    iVar1 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(in_ECX[0xb] + -4 + iVar1);
  } while (iVar5 != 0);
LAB_0058270f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0xb],DAT_011e86d8);
}



// 00582740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined **appuStack_14 [4];
  
  FUN_004f3350();
  FUN_00480c70();
  FUN_005cd330(2);
  FUN_005ce580();
  (**(code **)(*DAT_0127905c + 0x1d4))();
  cVar1 = *(char *)(DAT_01279074 + 0x10d);
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  if (*(int *)(in_ECX + 0x30) < 0) {
    uVar2 = *(uint *)(in_ECX + 0x28);
    iVar7 = *(int *)(in_ECX + 0x24);
    if (uVar2 != *(uint *)(in_ECX + 0x30)) {
      if ((int)uVar2 < 1) {
        uVar8 = *(undefined4 *)(in_ECX + 0x2c);
      }
      else {
        iVar5 = ctor_dtor(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x2c) == 0) {
          *(int *)(in_ECX + 0x2c) = iVar5;
          *(uint *)(in_ECX + 0x30) = uVar2;
          goto LAB_00582833;
        }
        iVar3 = *(int *)(in_ECX + 0x30);
        if (iVar7 < *(int *)(in_ECX + 0x30)) {
          iVar3 = iVar7;
        }
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)(iVar5 + (iVar3 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + iVar3 * 4);
        }
        uVar8 = *(undefined4 *)(in_ECX + 0x2c);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uVar8,DAT_011e86d8);
    }
  }
LAB_00582833:
  *(undefined4 *)(in_ECX + 0x24) = 0;
  piVar6 = (int *)FUN_00480de0();
  if (piVar6 != (int *)0x0) {
    do {
      FUN_00480d20();
      if ((cVar1 != '\0') || (cVar4 = (**(code **)(*piVar6 + 0x118))(), cVar4 != '\0')) {
        iVar5 = *(int *)(in_ECX + 0x24);
        iVar7 = iVar5 + 1;
        if (*(int *)(in_ECX + 0x28) < iVar7) {
          *(int *)(in_ECX + 0x28) = iVar7;
        }
        if ((*(int *)(in_ECX + 0x30) < iVar7) &&
           (uVar2 = *(uint *)(in_ECX + 0x28), uVar2 != *(uint *)(in_ECX + 0x30))) {
          if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
          }
          iVar7 = FUN_004665d0(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar2 * 4),DAT_011e86e0);
          if (iVar7 == 0) {
            std::exception::exception((exception *)appuStack_14,&PTR_s_bad_allocation_010f33b8,1);
            appuStack_14[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_14,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(in_ECX + 0x2c) != 0) {
            iVar3 = *(int *)(in_ECX + 0x30);
            if (iVar5 < *(int *)(in_ECX + 0x30)) {
              iVar3 = iVar5;
            }
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)(iVar7 + (iVar3 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + iVar3 * 4);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x2c) = iVar7;
          *(uint *)(in_ECX + 0x30) = uVar2;
        }
        *(int *)(in_ECX + 0x24) = iVar5 + 1;
        *(int **)(*(int *)(in_ECX + 0x2c) + iVar5 * 4) = piVar6;
        (**(code **)(*piVar6 + 0xc4))();
      }
      piVar6 = (int *)FUN_00480de0();
    } while (piVar6 != (int *)0x0);
  }
  InterlockedDecrement(&DAT_0126b688);
  SetEvent(DAT_0126b684);
  return;
}



// 005829a0  gaia::gaiaThread::vf01

undefined4 gaia::gaiaThread::vf01(void)

{
  DWORD DVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    return 0;
  }
  do {
    DVar1 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0x1e);
    if (DVar1 != 0x102) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        return 0;
      }
      std::bad_alloc::ctor_dtor();
      w_SetEvent();
      FUN_005cd330(3);
      (**(code **)(*DAT_0127905c + 0x1d8))();
      iVar2 = 0;
      if (0 < *(int *)(in_ECX + 0x24)) {
        do {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x2c) + iVar2 * 4) + 200))();
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(in_ECX + 0x24));
      }
      SetEvent(*(HANDLE *)(in_ECX + 0x20));
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 00582f00  FUN_00582f00

void FUN_00582f00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005d2730();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00582f30  FUN_00582f30

void FUN_00582f30(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005d57c0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00582f60  w_SetEvent

void w_SetEvent(void)

{
  int *in_ECX;
  
  if (in_ECX[3] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00582f76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*in_ECX + 4))();
    return;
  }
  SetEvent((HANDLE)in_ECX[7]);
  return;
}



// 00583090  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a629;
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



// 00583110  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a659;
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



// 00583320  FUN_00583320

void FUN_00583320(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00583340  FUN_00583340

void FUN_00583340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005834d0  FUN_005834d0

void FUN_005834d0(void)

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



// 00583510  FUN_00583510

void FUN_00583510(void)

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



// 00583540  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f33f4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00583590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f33f4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00583620  w_memmove_s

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



// 00583650  w_memmove_s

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



// 00583740  FUN_00583740

void FUN_00583740(void)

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



// 005837b0  FUN_005837b0

void FUN_005837b0(void)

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



// 00583a20  FUN_00583a20

void FUN_00583a20(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00583a70  FUN_00583a70

void FUN_00583a70(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00583ac0  FUN_00583ac0

void FUN_00583ac0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  rsize_t _DstSize;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x30);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(*(int *)(in_ECX + 0x20) + 4);
    piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 8);
    if (piVar4 != piVar1) {
      while (*piVar4 != param_1) {
        piVar4 = piVar4 + 1;
        if (piVar4 == piVar1) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
      }
      FUN_005d1a80();
      iVar2 = *(int *)(in_ECX + 0x20);
      iVar3 = *(int *)(iVar2 + 8) - (int)(piVar4 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar4,_DstSize,piVar4 + 1,_DstSize);
      }
      piVar4 = (int *)(iVar2 + 8);
      *piVar4 = *piVar4 + -4;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00583b40  FUN_00583b40

void FUN_00583b40(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  rsize_t _DstSize;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x48);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = *(int **)(*(int *)(in_ECX + 0x28) + 4);
    piVar1 = *(int **)(*(int *)(in_ECX + 0x28) + 8);
    if (piVar4 != piVar1) {
      while (*piVar4 != param_1) {
        piVar4 = piVar4 + 1;
        if (piVar4 == piVar1) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
      }
      FUN_005d4100();
      iVar2 = *(int *)(in_ECX + 0x28);
      iVar3 = *(int *)(iVar2 + 8) - (int)(piVar4 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar4,_DstSize,piVar4 + 1,_DstSize);
      }
      piVar4 = (int *)(iVar2 + 8);
      *piVar4 = *piVar4 + -4;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00583bc0  gaia::PathManager::vf01

undefined4 gaia::PathManager::vf01(void)

{
  int *piVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  rsize_t rVar6;
  int iVar7;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x14);
  do {
    if (iVar3 != 0) {
      return 0;
    }
    if ((DAT_010f33f0 != '\0') && (*(int *)(in_ECX + 0xc) != 0)) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xffffffff);
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      return 1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
    piVar4 = *(int **)(*(int *)(in_ECX + 0x24) + 4);
    if (piVar4 != *(int **)(*(int *)(in_ECX + 0x24) + 8)) {
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          FUN_005d2730();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar3,DAT_011e86d8);
        }
        iVar3 = *(int *)(in_ECX + 0x24);
        iVar7 = *(int *)(iVar3 + 8) - (int)(piVar4 + 1) >> 2;
        if (0 < iVar7) {
          rVar6 = iVar7 * 4;
          memmove_s(piVar4,rVar6,piVar4 + 1,rVar6);
        }
        piVar1 = (int *)(iVar3 + 8);
        *piVar1 = *piVar1 + -4;
      } while (piVar4 != *(int **)(*(int *)(in_ECX + 0x24) + 8));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
    piVar4 = *(int **)(*(int *)(in_ECX + 0x2c) + 4);
    if (piVar4 != *(int **)(*(int *)(in_ECX + 0x2c) + 8)) {
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          FUN_005d57c0();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar3,DAT_011e86d8);
        }
        iVar3 = *(int *)(in_ECX + 0x2c);
        iVar7 = *(int *)(iVar3 + 8) - (int)(piVar4 + 1) >> 2;
        if (0 < iVar7) {
          rVar6 = iVar7 * 4;
          memmove_s(piVar4,rVar6,piVar4 + 1,rVar6);
        }
        piVar1 = (int *)(iVar3 + 8);
        *piVar1 = *piVar1 + -4;
      } while (piVar4 != *(int **)(*(int *)(in_ECX + 0x2c) + 8));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
    iVar3 = *(int *)(*(int *)(in_ECX + 0x20) + 4);
    if ((iVar3 == 0) || (*(int *)(*(int *)(in_ECX + 0x20) + 8) - iVar3 >> 2 == 0)) {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x28) + 4);
      if ((iVar3 != 0) && (*(int *)(*(int *)(in_ECX + 0x28) + 8) - iVar3 >> 2 != 0))
      goto LAB_00583d1f;
      if (*(int *)(in_ECX + 0xc) != 0) {
        *(undefined1 *)(in_ECX + 0x61) = 0;
        WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xfa);
      }
    }
    else {
LAB_00583d1f:
      p_Var2 = (LPCRITICAL_SECTION)(in_ECX + 0x30);
      EnterCriticalSection(p_Var2);
      iVar3 = *(int *)(in_ECX + 0x20);
      pvVar5 = *(void **)(iVar3 + 4);
      if ((pvVar5 == (void *)0x0) || (*(int *)(iVar3 + 8) - (int)pvVar5 >> 2 == 0)) {
        LeaveCriticalSection(p_Var2);
      }
      else {
        iVar7 = *(int *)(iVar3 + 8) - ((int)pvVar5 + 4) >> 2;
        if (0 < iVar7) {
          rVar6 = iVar7 * 4;
          memmove_s(pvVar5,rVar6,(void *)((int)pvVar5 + 4),rVar6);
        }
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -4;
        w_EnterCriticalSection();
        LeaveCriticalSection(p_Var2);
        FUN_005d1ee0();
        *(undefined1 *)(in_ECX + 0x61) = 1;
        FUN_005d27d0();
        ::w_LeaveCriticalSection();
        AIMap_PositionInfo::ctor_dtor();
        ::w_LeaveCriticalSection();
      }
      p_Var2 = (LPCRITICAL_SECTION)(in_ECX + 0x48);
      EnterCriticalSection(p_Var2);
      iVar3 = *(int *)(in_ECX + 0x28);
      pvVar5 = *(void **)(iVar3 + 4);
      if ((pvVar5 == (void *)0x0) || (*(int *)(iVar3 + 8) - (int)pvVar5 >> 2 == 0)) {
        LeaveCriticalSection(p_Var2);
      }
      else {
        iVar7 = *(int *)(iVar3 + 8) - ((int)pvVar5 + 4) >> 2;
        if (0 < iVar7) {
          rVar6 = iVar7 * 4;
          memmove_s(pvVar5,rVar6,(void *)((int)pvVar5 + 4),rVar6);
        }
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -4;
        w_EnterCriticalSection();
        LeaveCriticalSection(p_Var2);
        FUN_005d4060();
        *(undefined1 *)(in_ECX + 0x61) = 1;
        FUN_005d40d0();
        ::w_LeaveCriticalSection();
        FUN_005d6260();
        ::w_LeaveCriticalSection();
      }
    }
    iVar3 = *(int *)(in_ECX + 0x14);
  } while( true );
}



// 00583e70  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00583e94) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00583ec0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00583ee4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00583f60  w_memmove_s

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



// 00583fa0  w_memmove_s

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



// 00583fe0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined **local_3c [3];
  undefined **local_30 [3];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Generic::Thread::ctor_dtor("Path Manager");
  *in_ECX = Generic::TriggeredThread::vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar1;
  *in_ECX = gaia::PathManager::vftable;
  local_4 = 0;
  DAT_01279c18 = in_ECX;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x12));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar2 = FUN_004665d0(0x10,DAT_01279c10);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_3c,&PTR_s_bad_allocation_010f33f4,1);
    local_3c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_3c,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  in_ECX[8] = iVar2;
  iVar2 = FUN_004665d0(0x10,DAT_01279c10);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_30,&PTR_s_bad_allocation_010f33f4,1);
    local_30[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_30,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  in_ECX[9] = iVar2;
  iVar2 = FUN_004665d0(0x10,DAT_01279c10);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f33f4,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  in_ECX[10] = iVar2;
  iVar2 = FUN_004665d0(0x10,DAT_01279c10);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f33f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  in_ECX[0xb] = iVar2;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  ExceptionList = local_c;
  return;
}



// 00584180  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  rsize_t rVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a6b8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = gaia::PathManager::vftable;
  local_4 = 0;
  SetEvent((HANDLE)in_ECX[7]);
  in_ECX[5] = 1;
  SetEvent((HANDLE)in_ECX[7]);
  if (in_ECX[3] != 0) {
    FUN_0047aab0(uVar5);
  }
  iVar2 = in_ECX[9];
  if ((iVar2 != 0) && (piVar3 = *(int **)(iVar2 + 4), piVar3 != *(int **)(iVar2 + 8))) {
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        FUN_005d2730();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      iVar2 = in_ECX[9];
      iVar6 = *(int *)(iVar2 + 8) - (int)(piVar3 + 1) >> 2;
      if (0 < iVar6) {
        rVar4 = iVar6 * 4;
        memmove_s(piVar3,rVar4,piVar3 + 1,rVar4);
      }
      piVar1 = (int *)(iVar2 + 8);
      *piVar1 = *piVar1 + -4;
    } while (piVar3 != *(int **)(in_ECX[9] + 8));
  }
  iVar2 = in_ECX[8];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 4) == 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar2 + 4),DAT_011e86d8);
  }
  iVar2 = in_ECX[9];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 4) == 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar2 + 4),DAT_011e86d8);
  }
  iVar2 = in_ECX[0xb];
  if ((iVar2 != 0) && (piVar3 = *(int **)(iVar2 + 4), piVar3 != *(int **)(iVar2 + 8))) {
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        FUN_005d57c0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      iVar2 = in_ECX[0xb];
      iVar6 = *(int *)(iVar2 + 8) - (int)(piVar3 + 1) >> 2;
      if (0 < iVar6) {
        rVar4 = iVar6 * 4;
        memmove_s(piVar3,rVar4,piVar3 + 1,rVar4);
      }
      piVar1 = (int *)(iVar2 + 8);
      *piVar1 = *piVar1 + -4;
    } while (piVar3 != *(int **)(in_ECX[0xb] + 8));
  }
  iVar2 = in_ECX[10];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 4) == 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(iVar2 + 4),DAT_011e86d8);
  }
  iVar2 = in_ECX[0xb];
  if (iVar2 == 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x12));
    DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    DAT_01279c18 = 0;
    local_4 = 0xffffffff;
    *in_ECX = vftable;
    CloseHandle((HANDLE)in_ECX[7]);
    Thread::ctor_dtor();
    ExceptionList = local_c;
    return;
  }
  if (*(int *)(iVar2 + 4) == 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(iVar2 + 4),DAT_011e86d8);
}



// 005843b0  FUN_005843b0

/* WARNING: Removing unreachable block (ram,0x005843ea) */
/* WARNING: Removing unreachable block (ram,0x00584434) */

void FUN_005843b0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  iVar1 = *(int *)(in_ECX + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  iVar1 = *(int *)(in_ECX + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 8))) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  return;
}



// 00584450  FUN_00584450

undefined4 * FUN_00584450(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00584480  FUN_00584480

undefined4 * FUN_00584480(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005844b0  FUN_005844b0

void FUN_005844b0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00584450(uVar3,param_2,&param_3);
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
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_00584450(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_00583320(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_00583320(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00584670  FUN_00584670

void FUN_00584670(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_00584480(uVar3,param_2,&param_3);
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
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_00584480(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_00583340(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_00583340(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00584830  gaia::PathManager::vf00

void gaia::PathManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::TriggeredThread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00584860  FUN_00584860

void FUN_00584860(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005844b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005848b0  FUN_005848b0

void FUN_005848b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00584670(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00584900  FUN_00584900

void FUN_00584900(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005844b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00584950  FUN_00584950

void FUN_00584950(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00584670(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 005849a0  FUN_005849a0

void FUN_005849a0(HANDLE param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x60) == '\0') {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x30);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x24);
    if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 4); piVar3 != *(int **)(iVar1 + 8); piVar3 = piVar3 + 1) {
        if ((HANDLE)*piVar3 == param_1) goto LAB_00584a06;
      }
    }
    iVar1 = *(int *)(in_ECX + 0x20);
    piVar3 = *(int **)(iVar1 + 4);
    while( true ) {
      if (piVar3 == *(int **)(iVar1 + 8)) {
        iVar2 = *(int *)(iVar1 + 4);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <=
            (uint)((int)*(int **)(iVar1 + 8) - iVar2 >> 2))) {
          FUN_005844b0(*(undefined4 *)(iVar1 + 8),1,(undefined4 *)((int)register0x00000010 + 4));
        }
        else {
          piVar3 = *(int **)(iVar1 + 8);
          *piVar3 = (int)param_1;
          *(int **)(iVar1 + 8) = piVar3 + 1;
        }
        FUN_005d1a90();
        LeaveCriticalSection(lpCriticalSection);
        param_1 = *(HANDLE *)(in_ECX + 0x1c);
                    /* WARNING: Could not recover jumptable at 0x00584a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        SetEvent(param_1);
        return;
      }
      if ((HANDLE)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    }
    FUN_005d1a90();
LAB_00584a06:
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00584a70  FUN_00584a70

void FUN_00584a70(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
    FUN_00583ac0(param_1);
    FUN_00584900(&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x30));
  }
  return;
}



// 00584ab0  FUN_00584ab0

void FUN_00584ab0(HANDLE param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x60) == '\0') {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x48);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x2c);
    if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 4); piVar3 != *(int **)(iVar1 + 8); piVar3 = piVar3 + 1) {
        if ((HANDLE)*piVar3 == param_1) goto LAB_00584b16;
      }
    }
    iVar1 = *(int *)(in_ECX + 0x28);
    piVar3 = *(int **)(iVar1 + 4);
    while( true ) {
      if (piVar3 == *(int **)(iVar1 + 8)) {
        iVar2 = *(int *)(iVar1 + 4);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <=
            (uint)((int)*(int **)(iVar1 + 8) - iVar2 >> 2))) {
          FUN_00584670(*(undefined4 *)(iVar1 + 8),1,(undefined4 *)((int)register0x00000010 + 4));
        }
        else {
          piVar3 = *(int **)(iVar1 + 8);
          *piVar3 = (int)param_1;
          *(int **)(iVar1 + 8) = piVar3 + 1;
        }
        FUN_005d4110();
        LeaveCriticalSection(lpCriticalSection);
        param_1 = *(HANDLE *)(in_ECX + 0x1c);
                    /* WARNING: Could not recover jumptable at 0x00584b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        SetEvent(param_1);
        return;
      }
      if ((HANDLE)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    }
    FUN_005d4110();
LAB_00584b16:
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00584b80  FUN_00584b80

void FUN_00584b80(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
    FUN_00583b40(param_1);
    FUN_00584950(&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x48));
  }
  return;
}



// 00584cc0  FUN_00584cc0

void FUN_00584cc0(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    do {
      (*param_5)(param_2);
      param_2 = param_2 + param_3;
      param_4 = param_4 + -1;
    } while (-1 < param_4);
  }
  return;
}



// 00584d00  FUN_00584d00

uint FUN_00584d00(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined2 param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined2 *puVar5;
  
  iVar4 = 0;
  if (*(char *)(in_ECX + 0xa048) != '\0') {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  uVar2 = *(uint *)(in_ECX + 0xa040);
  uVar3 = uVar2 + 1 & 0x3fffffff;
  *(uint *)(in_ECX + 0xa040) = uVar3;
  if (uVar3 == *(uint *)(in_ECX + 0xa044)) {
    *(uint *)(in_ECX + 0xa044) = *(int *)(in_ECX + 0xa044) + 1U & 0x3fffffff;
  }
  puVar1 = (undefined2 *)((uVar2 & 0xff) * 0x80 + 0x40 + in_ECX);
  *(undefined1 *)(puVar1 + 0x38) = 0;
  if (4 < param_5) {
    param_5 = 5;
  }
  *(int *)(puVar1 + 0x3a) = param_5;
  *puVar1 = param_1;
  *(uint *)(puVar1 + 0x3c) = uVar2;
  puVar1[1] = param_2;
  FUN_00609fd0(puVar1 + 8,param_3);
  if (0 < *(int *)(puVar1 + 0x3a)) {
    _param_1 = param_4;
    puVar5 = puVar1 + 0x10;
    do {
      FUN_00609fd0(puVar5,_param_1);
      _param_1 = _param_1 + 0xc;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 8;
    } while (iVar4 < *(int *)(puVar1 + 0x3a));
  }
  puVar1[0x3e] = param_6;
  *(int *)(in_ECX + 0xa04c) = *(int *)(in_ECX + 0xa04c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return uVar2;
}



// 00584e10  FUN_00584e10

void FUN_00584e10(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  iVar1 = (param_1 & 0xff) * 0x80;
  if (*(uint *)(iVar1 + 0xb8 + in_ECX) == param_1) {
    *(undefined4 *)(iVar1 + 0xb8 + in_ECX) = 0xffffffff;
  }
  iVar1 = (param_1 & 0x1ff) * 0x10;
  if (*(uint *)(iVar1 + 0x804c + in_ECX) == param_1) {
    *(undefined4 *)(iVar1 + 0x804c + in_ECX) = 0xffffffff;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return;
}



// 00584e70  FUN_00584e70

void FUN_00584e70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined1 *)(in_ECX + 0xa048) = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  puVar1 = (undefined4 *)(in_ECX + 0xb8);
  iVar2 = 0x100;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xa040) = 0;
  *(undefined4 *)(in_ECX + 0xa044) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x804c);
  iVar2 = 0x200;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return;
}



// 00584f10  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a6e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = gaia::HavokManager::vftable;
  local_4 = 0;
  SetEvent((HANDLE)in_ECX[7]);
  in_ECX[5] = 1;
  SetEvent((HANDLE)in_ECX[7]);
  if (in_ECX[3] != 0) {
    FUN_0047aab0(uVar1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  DAT_01279c1c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00584fc0  FUN_00584fc0

void FUN_00584fc0(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  FUN_00584cc0(in_ECX + 0x10,param_1 + 0x10,0x10,5,&LAB_005040d0);
  *(undefined1 *)(in_ECX + 0x38) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3a) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x3e] = param_1[0x3e];
  return;
}



// 00585030  FUN_00585030

uint FUN_00585030(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa048) != '\0') {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  uVar2 = *(uint *)(in_ECX + 0xa040);
  uVar3 = uVar2 + 1 & 0x3fffffff;
  *(uint *)(in_ECX + 0xa040) = uVar3;
  if (uVar3 == *(uint *)(in_ECX + 0xa044)) {
    *(uint *)(in_ECX + 0xa044) = *(int *)(in_ECX + 0xa044) + 1U & 0x3fffffff;
  }
  puVar1 = (undefined2 *)((uVar2 & 0xff) * 0x80 + 0x40 + in_ECX);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined1 *)(puVar1 + 0x38) = 0;
  *(undefined4 *)(puVar1 + 0x3a) = 1;
  *(uint *)(puVar1 + 0x3c) = uVar2;
  *(undefined4 *)(puVar1 + 8) = *param_3;
  *(undefined4 *)(puVar1 + 10) = param_3[1];
  *(undefined4 *)(puVar1 + 0xc) = param_3[2];
  *(undefined4 *)(puVar1 + 0xe) = param_3[3];
  *(undefined4 *)(puVar1 + 0x10) = *param_4;
  *(undefined4 *)(puVar1 + 0x12) = param_4[1];
  *(undefined4 *)(puVar1 + 0x14) = param_4[2];
  *(undefined4 *)(puVar1 + 0x16) = param_4[3];
  puVar1[0x3e] = param_5;
  *(int *)(in_ECX + 0xa04c) = *(int *)(in_ECX + 0xa04c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
  return uVar2;
}



// 00585140  FUN_00585140

void FUN_00585140(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00585160  FUN_00585160

void FUN_00585160(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[-4] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1 + -4,DAT_011e86d8);
  }
  (**(code **)(*piVar1 + 4))(3);
  return;
}



// 00585190  Havok::BaseGroupRayCaster::ctor_dtor

void Havok::BaseGroupRayCaster::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  return;
}



// 005851c0  Havok::BaseGroupRayCaster::vf01

undefined4 Havok::BaseGroupRayCaster::vf01(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 005851d0  Havok::BaseGroupRayCaster::vf00

void Havok::BaseGroupRayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00585210  gaia::HavokManager::vf00

void gaia::HavokManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::TriggeredThread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00585280  Havok::BaseGroupRayCaster::ctor_dtor

void Havok::BaseGroupRayCaster::ctor_dtor(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a718;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)in_ECX[4];
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    if (piVar1[-4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1 + -4,DAT_011e86d8);
    }
    (**(code **)(*piVar1 + 4))(3,DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00585340  FUN_00585340

bool FUN_00585340(uint param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
  uVar4 = 3;
  EnterCriticalSection(lpCriticalSection);
  uVar2 = param_1 & 0x1ff;
  if (*(uint *)(uVar2 * 0x10 + 0x804c + in_ECX) == param_1) {
    piVar3 = (int *)((uVar2 + 0x804) * 0x10 + in_ECX);
    iVar1 = *piVar3;
    if (param_2 != (int *)0x0) {
      *param_2 = *piVar3;
      param_2[1] = piVar3[1];
      *(short *)(param_2 + 2) = (short)piVar3[2];
      param_2[3] = piVar3[3];
    }
    *(undefined4 *)(uVar2 * 0x10 + 0x804c + in_ECX) = 0xffffffff;
    LeaveCriticalSection(lpCriticalSection);
    return iVar1 == 0;
  }
  if (*(uint *)((param_1 & 0xff) * 0x80 + 0xb8 + in_ECX) == param_1) {
    uVar4 = 2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (bool)uVar4;
}



// 005853f0  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  HANDLE pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  Thread::ctor_dtor("Havok Manager");
  *in_ECX = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar1;
  *in_ECX = gaia::HavokManager::vftable;
  iVar3 = 0x1ff;
  puVar2 = in_ECX + 0x2011;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  in_ECX[0x2810] = 0;
  in_ECX[0x2811] = 0;
  DAT_01279c1c = in_ECX;
  *(undefined1 *)(in_ECX + 0x2812) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 8));
  puVar2 = in_ECX + 0x2e;
  iVar3 = 0x100;
  do {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = in_ECX + 0x2013;
  iVar3 = 0x200;
  do {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x2813] = 0;
  return;
}



// 005854a0  gaia::HavokManager::vf01

undefined4 gaia::HavokManager::vf01(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  undefined2 uVar2;
  void **ppvVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint local_274;
  int local_268;
  undefined1 local_258 [24];
  short local_240;
  undefined2 uStack_23e;
  undefined2 uStack_23c;
  undefined1 local_230 [16];
  undefined1 local_220 [84];
  int local_1cc;
  int local_1c8;
  undefined2 local_1c4;
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3a782;
  iVar5 = *(int *)(in_ECX + 0x14);
  ppvVar3 = &local_1c;
  local_1c = ExceptionList;
  do {
    ExceptionList = ppvVar3;
    if (iVar5 != 0) {
      ExceptionList = local_1c;
      return 0;
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      ExceptionList = local_1c;
      return 1;
    }
    if (DAT_012790c4 == 0) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xfa);
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
    EnterCriticalSection(lpCriticalSection);
    uVar1 = *(uint *)(in_ECX + 0xa040);
    iVar5 = uVar1 - *(int *)(in_ECX + 0xa044);
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0x40000000;
    }
    if (0x100 < iVar5) {
      iVar5 = 0x100;
    }
    local_274 = uVar1 - iVar5;
    if ((int)local_274 < 0) {
      local_274 = local_274 + 0x40000000;
    }
    if (local_274 == uVar1) {
      if (*(int *)(in_ECX + 0xc) == 0) goto LAB_0058585d;
      LeaveCriticalSection(lpCriticalSection);
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0x32);
    }
    else {
      iVar5 = (local_274 & 0xff) * 0x80 + in_ECX;
      *(undefined4 *)(in_ECX + 0xa04c) = 0;
      FUN_00584fc0(iVar5 + 0x40);
      *(undefined4 *)(iVar5 + 0xb8) = 0xffffffff;
      if (local_1c8 != -1) {
        LeaveCriticalSection(lpCriticalSection);
        iVar5 = 0;
        local_268 = 0;
        if (local_1cc < 2) {
          if (local_240 == DAT_01279c08) {
            sr::SightCasterHitCollector::ctor_dtor
                      (CONCAT22(uStack_23c,uStack_23e),local_230,local_220);
            local_14 = 2;
            FUN_00bbb5b0();
            local_14 = CONCAT31(local_14._1_3_,3);
            cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
            if (cVar4 != '\0') {
              local_268 = 1;
              iVar7 = FUN_0076eb60();
              if (iVar7 != 0) {
                iVar5 = *(int *)(iVar7 + 4);
              }
            }
            local_14 = CONCAT31(local_14._1_3_,2);
            w_InterlockedExchangeAdd();
            local_14 = 0xffffffff;
            hkRayHitCollector::ctor_dtor();
          }
          else {
            Havok::ClosestHitCollector::ctor_dtor
                      (CONCAT22(uStack_23e,local_240),CONCAT22(uStack_23c,uStack_23e),local_230,
                       local_220);
            local_14 = 4;
            FUN_00bbb5b0();
            local_14 = CONCAT31(local_14._1_3_,5);
            cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
            if (cVar4 != '\0') {
              local_268 = 1;
              iVar7 = FUN_0060bdf0();
              if (iVar7 != 0) {
                iVar5 = *(int *)(iVar7 + 4);
              }
            }
            local_14 = CONCAT31(local_14._1_3_,4);
            w_InterlockedExchangeAdd();
            local_14 = 0xffffffff;
            Havok::BaseRayCaster::ctor_dtor();
          }
        }
        else {
          Havok::GroupRayCaster::ctor_dtor(local_1cc);
          iVar7 = 0;
          local_14 = 0;
          if (0 < local_1cc) {
            puVar8 = local_220;
            do {
              FUN_0060c190(iVar7,CONCAT22(uStack_23e,local_240),CONCAT22(uStack_23c,uStack_23e));
              FUN_0060c200(iVar7,local_230,puVar8);
              iVar7 = iVar7 + 1;
              puVar8 = puVar8 + 0x10;
            } while (iVar7 < local_1cc);
          }
          local_268 = 0;
          iVar9 = 0;
          FUN_00bbb5b0();
          local_14 = CONCAT31(local_14._1_3_,1);
          Havok::AdeptWorldRayCaster::ctor_dtor(local_258);
          iVar7 = 0;
          if (0 < local_1cc) {
            do {
              cVar4 = FUN_0060c280(iVar7);
              if (cVar4 != '\0') {
                iVar9 = iVar9 + 1;
                iVar5 = FUN_0060c490(iVar7);
                if (iVar5 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = *(int *)(iVar5 + 4);
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_1cc);
            local_268 = iVar9;
          }
          local_14 = local_14 & 0xffffff00;
          w_InterlockedExchangeAdd();
          local_14 = 0xffffffff;
          Havok::BaseGroupRayCaster::ctor_dtor();
        }
        uVar2 = local_1c4;
        iVar7 = local_1c8;
        EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
        piVar6 = (int *)(((local_274 & 0x1ff) + 0x804) * 0x10 + in_ECX);
        *piVar6 = local_268;
        piVar6[1] = iVar5;
        piVar6[3] = iVar7;
        *(undefined2 *)(piVar6 + 2) = uVar2;
      }
      *(uint *)(in_ECX + 0xa044) = local_274 + 1 & 0x3fffffff;
LAB_0058585d:
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20));
    }
    iVar5 = *(int *)(in_ECX + 0x14);
    ppvVar3 = ExceptionList;
  } while( true );
}



// 00585920  FUN_00585920

undefined4 FUN_00585920(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x138) == 0) {
    return 0;
  }
  uVar1 = FUN_00588ef0();
  return uVar1;
}



// 00585940  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 00585950  FUN_00585950

void FUN_00585950(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 8;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  std::bad_alloc::ctor_dtor();
  return;
}



// 00585990  FUN_00585990

void FUN_00585990(void)

{
  FUN_00480d20();
  return;
}



// 00585c50  FUN_00585c50

undefined4 FUN_00585c50(undefined4 param_1,undefined4 param_2)

{
  FUN_004904b0(param_1,param_2);
  return param_1;
}



// 00585c70  FUN_00585c70

void FUN_00585c70(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  return;
}



// 00585cf0  FUN_00585cf0

int FUN_00585cf0(undefined4 *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  pwVar3 = (wchar_t *)*param_1;
  pwVar4 = L"min";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d26:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d2b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d26;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d2b:
  if (iVar2 == 0) {
    return 2;
  }
  pwVar4 = L"max";
  pwVar5 = pwVar3;
  do {
    wVar1 = *pwVar5;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00585d66:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00585d6b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar5[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00585d66;
    pwVar5 = pwVar5 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00585d6b:
  if (iVar2 == 0) {
    return 1;
  }
  pwVar5 = L"average";
  while( true ) {
    wVar1 = *pwVar3;
    bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
    if (wVar1 != *pwVar5) break;
    if (wVar1 == L'\0') {
      return 3;
    }
    wVar1 = pwVar3[1];
    bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
    if (wVar1 != pwVar5[1]) break;
    pwVar3 = pwVar3 + 2;
    pwVar5 = pwVar5 + 2;
    if (wVar1 == L'\0') {
      return 3;
    }
  }
  return (-(uint)(1 - bVar6 != (uint)(bVar6 != 0)) & 0xfffffffd) + 3;
}



// 00585dd0  FUN_00585dd0

byte FUN_00585dd0(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = FUN_00488ca0(DAT_01279c64);
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_00488ca0(DAT_01279cd0);
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_00488ca0(DAT_01279cd4);
  if (cVar1 != '\0') {
    return 7;
  }
  cVar1 = FUN_00488ca0(DAT_01279db4);
  if (cVar1 != '\0') {
    return 2;
  }
  cVar1 = FUN_00488ca0(DAT_01279cbc);
  if (cVar1 != '\0') {
    return 9;
  }
  cVar1 = FUN_00488ca0(DAT_01279618);
  if (cVar1 != '\0') {
    return 1;
  }
  cVar1 = FUN_00488ca0(DAT_01279d6c);
  if (cVar1 != '\0') {
    return 10;
  }
  cVar1 = FUN_00488ca0(DAT_01279c24);
  if (cVar1 != '\0') {
    return 0xb;
  }
  cVar1 = FUN_00488ca0(DAT_01279058);
  if (cVar1 == '\0') {
    cVar1 = FUN_00488ca0(DAT_01268cf0);
    return -(cVar1 != '\0') & 0xe;
  }
  return 0x11;
}



// 00585f00  FUN_00585f00

int FUN_00585f00(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 != '\0') {
    return 0;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"!players",8);
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"players",7);
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"!ai",3);
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = wcsncmp((wchar_t *)*param_1,L"ai",2);
  return (-(uint)(iVar2 != 0) & 0xfffffffc) + 4;
}



// 00585fa0  FUN_00585fa0

void FUN_00585fa0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0x10;
  if (*(int *)(in_ECX + 0x20) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x20) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x20) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// 00586010  FUN_00586010

undefined4 FUN_00586010(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00586120  FUN_00586120

undefined4 * FUN_00586120(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00586166:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0058616b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00586166;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0058616b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// 005861a0  FUN_005861a0

void FUN_005861a0(void)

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



// 00586200  FUN_00586200

void FUN_00586200(int param_1)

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



// 00586250  FUN_00586250

void FUN_00586250(int *param_1)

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



// 005862b0  FUN_005862b0

void FUN_005862b0(void)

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



// 00586360  w_wcsnlen

uint w_wcsnlen(short param_1)

{
  size_t sVar1;
  uint uVar2;
  undefined4 *in_ECX;
  short *psVar3;
  
  if ((wchar_t *)*in_ECX != (wchar_t *)0x0) {
    sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
    uVar2 = 0;
    if (sVar1 != 0) {
      psVar3 = (short *)*in_ECX;
      do {
        if (*psVar3 == param_1) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
        psVar3 = psVar3 + 1;
      } while (uVar2 < sVar1);
    }
  }
  return 0xffffffff;
}



// 005863a0  FUN_005863a0

int FUN_005863a0(short param_1)

{
  size_t sVar1;
  int iVar2;
  int *in_ECX;
  short *psVar3;
  
  if ((wchar_t *)*in_ECX != (wchar_t *)0x0) {
    sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
    iVar2 = sVar1 - 1;
    if (iVar2 != -1) {
      psVar3 = (short *)(*in_ECX + iVar2 * 2);
      do {
        if (*psVar3 == param_1) {
          return iVar2;
        }
        iVar2 = iVar2 + -1;
        psVar3 = psVar3 + -1;
      } while (iVar2 != -1);
    }
  }
  return -1;
}



// 005863f0  w_wcsnlen

int w_wcsnlen(short param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  sVar1 = wcsnlen((wchar_t *)*in_ECX,0x7fffffff);
  if (sVar1 != 0) {
    psVar2 = (short *)*in_ECX;
    do {
      if (*psVar2 == param_1) {
        iVar3 = iVar3 + 1;
      }
      psVar2 = psVar2 + 1;
      sVar1 = sVar1 - 1;
    } while (sVar1 != 0);
  }
  return iVar3;
}



// 00586460  FUN_00586460

undefined4 FUN_00586460(undefined4 param_1)

{
  LONG LVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00490460(param_1,&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  FUN_00585c70(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 005864f0  FUN_005864f0

void FUN_005864f0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  FUN_00585c70(param_1);
  return;
}



// 00586510  FUN_00586510

void FUN_00586510(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a7f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  local_4 = 1;
  FUN_00467320(&DAT_00f0d35c);
  FUN_00585c70(local_14);
  if (local_14[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005865c0  FUN_005865c0

void FUN_005865c0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  FUN_00585c70(param_1);
  return;
}



// 005865e0  FUN_005865e0

void FUN_005865e0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[8] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00586640  FUN_00586640

void FUN_00586640(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = FUN_00466dc0();
  if (cVar1 != '\0') {
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  iVar2 = iswdigit(*(wint_t *)*in_ECX);
  if (iVar2 != 0) {
    thunk_FUN_00401ff0(in_ECX);
    return;
  }
  iVar2 = w_wcsnlen(0x2e);
  if (iVar2 == -1) {
    thunk_FUN_00401ff0(in_ECX);
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  }
  thunk_FUN_00401ff0(in_ECX);
  if (1 < *(int *)(*param_1 + -4)) {
    std::bad_alloc::ctor_dtor(*param_1);
  }
  *(undefined2 *)(*param_1 + iVar2 * 2) = 0;
  std::bad_alloc::ctor_dtor(*in_ECX + 2 + iVar2 * 2);
  return;
}



// 00586700  FUN_00586700

int * FUN_00586700(undefined4 *param_1,int *param_2,int *param_3)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  wchar_t *pwVar12;
  bool bVar13;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar8 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a820;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  iVar6 = FUN_00585dd0(param_3);
  piVar3 = param_2;
  puVar2 = param_1;
  *param_2 = iVar6;
  cVar4 = FUN_00466dc0(uVar5);
  if (cVar4 == '\0') {
    cVar4 = FUN_00429800(puVar2,L"localplayers");
    if (cVar4 == '\0') {
      *piVar3 = 4;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"players");
    if (cVar4 == '\0') {
      *piVar3 = 3;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"humanplayers");
    if (cVar4 == '\0') {
      *piVar3 = 0x12;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"string");
    if (cVar4 == '\0') {
      *piVar3 = 0x10;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"difficulty");
    if (cVar4 == '\0') {
      *piVar3 = 0xd;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    cVar4 = FUN_00429800(puVar2,L"gametype");
    if (cVar4 == '\0') {
      *piVar3 = 0x11;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    iVar6 = iswdigit(*(wint_t *)*puVar2);
    if (iVar6 != 0) {
      *piVar3 = 8;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    pwVar7 = (wchar_t *)*puVar2;
    pwVar12 = L"%parameter%";
    do {
      wVar1 = *pwVar7;
      bVar13 = (ushort)wVar1 < (ushort)*pwVar12;
      if (wVar1 != *pwVar12) {
LAB_0058685d:
        iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_00586862;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar7[1];
      bVar13 = (ushort)wVar1 < (ushort)pwVar12[1];
      if (wVar1 != pwVar12[1]) goto LAB_0058685d;
      pwVar7 = pwVar7 + 2;
      pwVar12 = pwVar12 + 2;
    } while (wVar1 != L'\0');
    iVar6 = 0;
LAB_00586862:
    if (iVar6 == 0) {
      *piVar3 = 0xc;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    iVar6 = FUN_0076ec50(puVar2);
    *(int *)(in_ECX + 0x24) = iVar6;
    if (iVar6 != 0) {
      *piVar3 = 0xf;
      ExceptionList = local_c;
      return (int *)0x0;
    }
    piVar8 = (int *)FUN_004b7160(puVar2,0);
    if (piVar8 == (int *)0x0) {
      iVar6 = w_wcsnlen(0x5c);
      iVar10 = w_wcsnlen(0x3a);
      if ((iVar6 == 3) && (iVar10 == 0)) {
        iVar6 = FUN_005863a0(0x5c);
        w_InterlockedIncrement(puVar2);
        local_4 = 0;
        if (1 < (int)param_1[-1]) {
          std::bad_alloc::ctor_dtor(param_1);
        }
        *(undefined2 *)((int)param_1 + iVar6 * 2) = 0;
        iVar6 = FUN_004b7160(&param_1,0);
        if (iVar6 == 0) {
          *param_2 = 0;
          thunk_FUN_004020f0();
          ExceptionList = local_c;
          return (int *)0x0;
        }
        piVar8 = (int *)FUN_005a6300(puVar2);
        if (piVar8 != (int *)0x0) {
          iVar6 = FUN_00585dd0(piVar8);
          *param_2 = iVar6;
          thunk_FUN_004020f0();
          ExceptionList = local_c;
          return piVar8;
        }
        local_4 = 0xffffffff;
        thunk_FUN_004020f0();
        piVar8 = (int *)0x0;
      }
      piVar3 = param_2;
      iVar6 = *param_2;
      if (iVar6 != 2) {
        if (iVar6 == 5) {
          piVar8 = (int *)FUN_0059b430(puVar2);
          iVar6 = FUN_00585dd0(piVar8);
          *piVar3 = iVar6;
          ExceptionList = local_c;
          return piVar8;
        }
        if (iVar6 == 6) {
          piVar8 = (int *)FUN_005a27e0(puVar2);
          iVar6 = FUN_00585dd0(piVar8);
          *piVar3 = iVar6;
          ExceptionList = local_c;
          return piVar8;
        }
        ExceptionList = local_c;
        return (int *)0x0;
      }
      piVar9 = (int *)w_wcsnlen(0x5c);
      if (piVar9 == (int *)0x0) {
        local_4 = 1;
        param_2 = piVar9;
        uVar11 = (**(code **)(*param_3 + 0x20))();
        thunk_FUN_00401ff0(uVar11);
        thunk_FUN_00402130(&DAT_00f29dd8);
        thunk_FUN_00402130(*puVar2);
        piVar8 = (int *)FUN_004b7160(&param_2,0);
        local_4 = 0xffffffff;
        thunk_FUN_004020f0();
      }
      iVar6 = FUN_00585dd0(piVar8);
      *piVar3 = iVar6;
    }
    else {
      cVar4 = FUN_00488ca0(DAT_01279618);
      piVar9 = piVar8;
      if ((cVar4 != '\0') && (piVar9 = (int *)FUN_004f1460(), piVar9 == (int *)0x0)) {
        piVar9 = piVar8;
      }
      piVar8 = piVar9;
      iVar6 = FUN_00585dd0(piVar8);
      *piVar3 = iVar6;
    }
  }
  ExceptionList = local_c;
  return piVar8;
}



// 00586af0  FUN_00586af0

void FUN_00586af0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00586b50  FUN_00586b50

void FUN_00586b50(void)

{
  FUN_005861a0();
  return;
}



// 00586bb0  FUN_00586bb0

void FUN_00586bb0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00586be0  FUN_00586be0

void FUN_00586be0(void)

{
  FUN_005862b0();
  return;
}



// 00586c70  FUN_00586c70

void FUN_00586c70(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// 00586cc0  FUN_00586cc0

void FUN_00586cc0(void)

{
  FUN_005861a0();
  return;
}



// 00586cd0  FUN_00586cd0

void FUN_00586cd0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00586120(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00586d16:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00586d1b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00586d16;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00586d1b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 00586d50  FUN_00586d50

void FUN_00586d50(void)

{
  FUN_005862b0();
  return;
}



// 00586d60  FUN_00586d60

void FUN_00586d60(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00586e00  FUN_00586e00

void FUN_00586e00(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 00586e20  FUN_00586e20

void FUN_00586e20(void)

{
  FUN_005861a0();
  return;
}



// 00586e30  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)FUN_00586cd0(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00586ea0  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)FUN_004665d0(0x18,DAT_01279c10);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3524,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 00586f70  FUN_00586f70

void FUN_00586f70(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_00586f70(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// 00586fe0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3a849;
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
          FUN_00586200(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00586250(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_00586250(piVar2);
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



// 00587210  FUN_00587210

void FUN_00587210(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00587230  FUN_00587230

void FUN_00587230(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00587280  FUN_00587280

void FUN_00587280(void)

{
  int in_ECX;
  
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 005872b0  FUN_005872b0

void FUN_005872b0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00587306:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0058730b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00587306;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0058730b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_005862b0();
  }
  puVar7 = param_2;
  cVar2 = FUN_00438410(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 005873c0  FUN_005873c0

undefined4 FUN_005873c0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a878;
  local_c = ExceptionList;
  switch(param_2) {
  case 1:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
    *param_4 = 0;
    return 0;
  case 2:
  case 6:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    break;
  case 5:
  case 7:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*param_1 + 0x160))(param_3,param_4);
    ExceptionList = local_14;
    return uVar3;
  case 0xd:
    return 0;
  case 0x11:
    ExceptionList = &local_c;
    uVar3 = (**(code **)(*DAT_0127905c + 0xf8))
                      (param_3,param_4,DAT_01106d90 ^ (uint)(local_1c + -4));
    ExceptionList = local_14;
    return uVar3;
  default:
    *param_4 = 0;
    return 0;
  }
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor();
  local_14 = (void *)0x0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,param_2 == 4,param_2 == 0x12);
  *param_4 = 0xfffffffe;
  cVar1 = FUN_00480980();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_00480a20(0);
    uVar3 = (**(code **)(*piVar2 + 0x160))(param_3,param_4);
    local_c = (void *)0xffffffff;
    FUN_00480fc0();
    ExceptionList = local_14;
    return uVar3;
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return 0;
}



// 005875b0  FUN_005875b0

float10 FUN_005875b0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  undefined4 local_24;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -0x18));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  local_24 = 0.0;
  FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
  if (param_2 == 2) {
    local_24 = 3.4028235e+38;
  }
  iVar1 = FUN_004808c0();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00480a20(iVar3);
      fVar4 = (float10)(**(code **)(*piVar2 + 0x164))(*param_1,param_3);
      fVar5 = (float)fVar4;
      if (param_2 == 2) {
        if (local_24 <= fVar5) goto LAB_0058768e;
      }
      else if (param_2 == 1) {
        if (fVar5 <= local_24) goto LAB_0058768e;
      }
      else if (param_2 != 0) {
LAB_0058768e:
        fVar5 = fVar5 + local_24;
      }
      iVar3 = iVar3 + 1;
      local_24 = fVar5;
    } while (iVar3 < iVar1);
  }
  if ((iVar1 != 0) && (param_2 == 3)) {
    local_24 = local_24 / (float)iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return (float10)local_24;
}



// 00587730  FUN_00587730

void FUN_00587730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a8d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -0x10));
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
  iVar1 = FUN_004808c0();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_00480a20(iVar3);
      (**(code **)(*piVar2 + 0x168))(*param_1,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return;
}



// 00587810  FUN_00587810

void FUN_00587810(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  double dVar6;
  undefined4 local_14;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a910;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = (wchar_t *)0x0;
  local_14 = 0;
  local_4 = 1;
  FUN_00586640(&local_10,&local_14);
  piVar1 = (int *)(in_ECX + 0x10);
  iVar3 = FUN_00586700(&local_10,piVar1,param_1);
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar3 + 4);
  }
  uVar4 = FUN_005873c0(iVar3,*piVar1,&local_14,in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = uVar4;
  iVar3 = *piVar1;
  if (iVar3 == 0x10) {
    if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0x138) == 0)) {
      std::bad_alloc::ctor_dtor(0);
    }
    else {
      uVar4 = FUN_00588ef0(&local_14);
      std::bad_alloc::ctor_dtor(uVar4);
    }
  }
  else if (((iVar3 == 3) || (iVar3 == 0x12)) || (iVar3 == 4)) {
    uVar4 = FUN_00585cf0(&local_10);
    *(undefined4 *)(in_ECX + 0x14) = uVar4;
  }
  else if (iVar3 == 0xc) {
    uVar4 = FUN_00585f00(&local_14);
    *(undefined4 *)(in_ECX + 0x1c) = uVar4;
  }
  else if (iVar3 == 0xf) {
    uVar4 = FUN_0076ed00(&local_10,*(undefined4 *)(in_ECX + 0x24),&local_14,uVar2);
    *(undefined4 *)(in_ECX + 0x28) = uVar4;
  }
  if (*piVar1 == 8) {
    dVar6 = _wtof(local_10);
    *(float *)(in_ECX + 0x18) = (float)dVar6;
  }
  if (local_14 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != (wchar_t *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(local_10 + -2));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005879b0  FUN_005879b0

int FUN_005879b0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 4)) {
    iVar5 = 0;
  }
  cVar2 = FUN_00488ca0(DAT_01279d7c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01279d78);
    if (cVar2 == '\0') {
      iVar4 = DAT_01279d80 + 0x210;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if (iVar1 - 0xdU < 8) {
        return iVar1 * 0x30 + -0xb0 + iVar5;
      }
      iVar4 = iVar5 + 0x340;
      if (iVar1 != 0x15) {
        return iVar5 + 0x1c0;
      }
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    if (iVar1 - 0xdU < 8) {
      return (iVar1 * 3 + -6) * 0x10 + iVar5;
    }
    iVar4 = iVar5 + 0x390;
    if (iVar1 != 0x15) {
      return iVar5 + 0x210;
    }
  }
  return iVar4;
}



// 00587ab0  FUN_00587ab0

float10 FUN_00587ab0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 2:
    break;
  case 3:
  case 4:
  case 0x12:
    if (*(int *)(in_ECX + 8) != -2) {
      fVar4 = (float10)FUN_005875b0(in_ECX + 8,*(undefined4 *)(in_ECX + 0x14),
                                    *(undefined4 *)(in_ECX + 0xc));
      return fVar4;
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
  default:
    return (float10)0;
  case 5:
  case 6:
  case 7:
    piVar3 = (int *)FUN_004807b0();
    fVar4 = (float10)(**(code **)(*piVar3 + 0x164))
                               (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    return fVar4;
  case 8:
    return (float10)*(float *)(in_ECX + 0x18);
  case 0xd:
    FUN_004e8df0(*(undefined4 *)(in_ECX + 8));
    fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(0,&param_1);
    return fVar4;
  case 0xf:
    fVar4 = (float10)FUN_0076ec00(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    return fVar4;
  case 0x11:
    fVar4 = (float10)(**(code **)(*DAT_0127905c + 0xfc))
                               (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    return fVar4;
  }
  piVar3 = (int *)FUN_004807b0();
  (**(code **)(*piVar3 + 0x19c))();
  iVar2 = FUN_00586010();
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 0x20))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') goto LAB_00587b43;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
LAB_00587b43:
  fVar4 = (float10)(**(code **)(*piVar3 + 0x164))
                             (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  return fVar4;
}



// 00587c10  FUN_00587c10

void FUN_00587c10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 2:
    break;
  case 3:
  case 4:
  case 0x12:
    if (*(int *)(in_ECX + 8) == -2) {
      *(undefined4 *)(in_ECX + 0x10) = 0;
      return;
    }
    FUN_00587730(in_ECX + 8,*(undefined4 *)(in_ECX + 0x14),param_1,*(undefined4 *)(in_ECX + 0xc));
    return;
  case 5:
  case 6:
  case 7:
    piVar3 = (int *)FUN_004807b0();
    (**(code **)(*piVar3 + 0x168))
              (*(undefined4 *)(in_ECX + 8),param_1,*(undefined4 *)(in_ECX + 0xc));
    return;
  default:
    return;
  case 0xf:
    FUN_0076ec10(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1);
    return;
  }
  piVar3 = (int *)FUN_004807b0();
  (**(code **)(*piVar3 + 0x19c))();
  iVar2 = FUN_00586010();
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 0x20))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') goto LAB_00587cad;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
LAB_00587cad:
  (**(code **)(*piVar3 + 0x168))(*(undefined4 *)(in_ECX + 8),param_1,*(undefined4 *)(in_ECX + 0xc));
  return;
}



// 00587d40  FUN_00587d40

undefined4 FUN_00587d40(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  return *(undefined4 *)(in_ECX + 0x10);
}



// 00587d60  FUN_00587d60

void FUN_00587d60(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined1 auStack_72 [2];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined1 local_28 [20];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3a938;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_38 = (&DAT_011e8cf0)[uVar3 * 2];
  local_34 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_34 == *(int *)(in_ECX + 4)) {
    local_40 = local_38;
  }
  else {
    local_40 = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x10);
  switch(iVar5) {
  case 2:
    FUN_00587230(local_40);
    ExceptionList = local_14;
    return;
  case 3:
  case 4:
  case 0x12:
    FUN_005ce2d0(param_1,CONCAT31((int3)((uint)iVar5 >> 8),iVar5 == 4),
                 CONCAT31((int3)((uint)local_40 >> 8),iVar5 == 0x12));
    ExceptionList = local_14;
    return;
  case 5:
    local_58 = local_40 + 0x8c;
    local_54 = 0;
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00480d20();
        local_60 = iVar5 + 0x8c;
        local_5c = 0;
        FUN_00480c70();
        iVar5 = FUN_00480de0();
        while (iVar5 != 0) {
          FUN_00480d20();
          local_68 = iVar5 + 0x8c;
          local_64 = 0;
          FUN_00480c70();
          iVar5 = FUN_00480de0();
          while (iVar5 != 0) {
            if (iVar5 == 0) {
              local_70 = 0;
            }
            else {
              local_70 = *(undefined4 *)(iVar5 + 4);
            }
            iVar5 = *(int *)(param_1 + 4);
            iVar4 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&local_70);
            std::length_error::ctor_dtor(1);
            *(int *)(iVar5 + 4) = iVar4;
            **(int **)(iVar4 + 4) = iVar4;
            FUN_00480d20();
            iVar5 = FUN_00480de0();
          }
          iVar5 = FUN_00480de0();
        }
        iVar5 = FUN_00480de0();
      } while (iVar5 != 0);
      ExceptionList = local_14;
      return;
    }
    break;
  case 6:
    local_48 = local_40 + 0x8c;
    local_44 = 0;
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00480d20();
        local_50 = iVar5 + 0x8c;
        local_4c = 0;
        FUN_00480c70();
        iVar5 = FUN_00480de0();
        while (iVar5 != 0) {
          if (iVar5 == 0) {
            local_6c = 0;
          }
          else {
            local_6c = *(undefined4 *)(iVar5 + 4);
          }
          iVar5 = *(int *)(param_1 + 4);
          iVar4 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&local_6c);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar5 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          FUN_00480d20();
          iVar5 = FUN_00480de0();
        }
        iVar5 = FUN_00480de0();
      } while (iVar5 != 0);
      ExceptionList = local_14;
      return;
    }
    break;
  case 7:
    local_40 = local_40 + 0x8c;
    local_3c = 0;
    FUN_00480c70();
    iVar5 = FUN_00480de0();
    if (iVar5 != 0) {
      do {
        FUN_00587230(iVar5);
        FUN_00480d20();
        iVar5 = FUN_00480de0();
      } while (iVar5 != 0);
      ExceptionList = local_14;
      return;
    }
    break;
  case 0xc:
    cVar1 = FUN_00488ca0(DAT_01279d6c);
    if (cVar1 != '\0') {
      FUN_00587210();
      local_c = 0;
      FUN_005b6510(local_28);
      FUN_00586c70(local_28);
      piVar6 = (int *)FUN_00480de0();
      if (piVar6 != (int *)0x0) {
        do {
          FUN_00480d20();
          if (*(int *)(in_ECX + 0x1c) == 1) {
            cVar1 = (**(code **)(*piVar6 + 0xdc))();
            if (cVar1 == '\0') goto LAB_00588148;
          }
          else if ((*(int *)(in_ECX + 0x1c) != 2) ||
                  (cVar1 = (**(code **)(*piVar6 + 0xdc))(), cVar1 != '\0')) {
LAB_00588148:
            FUN_00587230(piVar6);
          }
          piVar6 = (int *)FUN_00480de0();
        } while (piVar6 != (int *)0x0);
      }
      local_c = 0xffffffff;
      FUN_00480fc0();
    }
    break;
  case 0xf:
    FUN_0076ec20(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1,uVar2);
    ExceptionList = local_14;
    return;
  }
  ExceptionList = local_14;
  return;
}



// 005881c0  FUN_005881c0

void FUN_005881c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_42 [26];
  undefined1 local_28 [20];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3a968;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_42 + -0xe);
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 3:
  case 4:
  case 0x12:
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    if (piVar3 != (int *)0x0) {
      do {
        FUN_00480d20();
        if ((((*(int *)(in_ECX + 0x10) == 3) ||
             (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')) &&
            ((*(int *)(in_ECX + 0x10) != 0x12 ||
             (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')))) &&
           (((&DAT_011e8cf4)[(piVar3[0x47] & 0xffffU) * 2] == piVar3[0x47] &&
            ((&DAT_011e8cf0)[(piVar3[0x47] & 0xffffU) * 2] != 0)))) {
          FUN_004ed170((&DAT_011e8cf0)[(piVar3[0x47] & 0xffffU) * 2]);
        }
        piVar3 = (int *)FUN_00480de0();
      } while (piVar3 != (int *)0x0);
      ExceptionList = local_14;
      return;
    }
    break;
  case 0xc:
    cVar1 = FUN_00488ca0(DAT_01279d6c);
    if (cVar1 != '\0') {
      FUN_004b71d0();
      local_c = 0;
      FUN_005b6470(local_28);
      FUN_00480c70();
      iVar4 = FUN_00480de0();
      while (iVar4 != 0) {
        FUN_00480d20();
        cVar1 = FUN_00488ca0(DAT_01279618);
        if (cVar1 == '\0') {
          cVar1 = FUN_00488ca0(DAT_01279d84);
          if (cVar1 != '\0') {
            iVar4 = FUN_004dbf00();
            goto LAB_005883b3;
          }
        }
        else {
LAB_005883b3:
          FUN_004ed170(iVar4);
        }
        iVar4 = FUN_00480de0();
      }
      local_c = 0xffffffff;
      FUN_00480fc0();
    }
    break;
  case 0xf:
    FUN_0076eda0(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1,uVar2);
    ExceptionList = local_14;
    return;
  }
  ExceptionList = local_14;
  return;
}



// 00588410  FUN_00588410

int * FUN_00588410(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  if (*(int *)(in_ECX + 0x10) != 0x10) {
    FUN_00467320(&DAT_00f0d35c);
    return param_1;
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00588470  FUN_00588470

undefined4 FUN_00588470(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a998;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_22 + -10);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  uVar2 = *(uint *)(in_ECX + 4) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 4)) {
    uVar3 = 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xe:
    ExceptionList = local_c;
    return uVar3;
  case 3:
  case 4:
  case 0x12:
    local_18 = std::bad_alloc::ctor_dtor();
    local_14 = 0;
    local_10 = 0xffffffff;
    local_4 = 0;
    FUN_005ce2d0(local_1c,*(int *)(in_ECX + 0x10) == 4,*(int *)(in_ECX + 0x10) == 0x12);
    iVar4 = FUN_004808c0();
    if (iVar4 != 0) {
      uVar3 = FUN_00480a20(0);
      local_4 = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_c;
      return uVar3;
    }
    local_4 = 0xffffffff;
    FUN_00480fc0();
    break;
  case 0xf:
    uVar3 = FUN_0076f800(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),uVar1);
    ExceptionList = local_c;
    return uVar3;
  }
  ExceptionList = local_c;
  return 0;
}



// 00588610  FUN_00588610

void FUN_00588610(void)

{
  int in_ECX;
  
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00588640  FUN_00588640

undefined4 * FUN_00588640(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00438410(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_005862b0();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_005861a0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005887bb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005887bb:
  puVar4 = (undefined4 *)FUN_005872b0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005887e0  FUN_005887e0

uint FUN_005887e0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00588470(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_00488ca0(DAT_01279d84);
  if ((cVar1 == '\0') || (param_2 != 1)) {
    iVar3 = FUN_00585dd0(uVar2);
    return (param_2 != iVar3) - 1 & uVar2;
  }
  uVar2 = FUN_004dbf00();
  return uVar2;
}



// 00588850  FUN_00588850

void FUN_00588850(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined1 local_c [8];
  int *local_4;
  
  piVar4 = (int *)FUN_00586e00(local_c);
  if (*piVar4 != 0) {
    local_4 = *(int **)(*piVar4 + 4);
    piVar4 = (int *)piVar4[1];
    while (piVar4 != local_4) {
      piVar2 = (int *)piVar4[4];
      if (piVar2 != (int *)0x0) {
        if ((piVar2[8] != 0) && (LVar5 = InterlockedDecrement((LONG *)(piVar2[8] + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar2[8] + -4,DAT_011e86d8);
        }
        if ((*piVar2 == 0) || (LVar5 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar2,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar2 + -4,DAT_011e86d8);
      }
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar2 = (int *)piVar4[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar4 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar4[1] + 0x15);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
          while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar3 = (int *)piVar4[1];
            piVar2 = piVar4;
          }
        }
      }
    }
  }
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00588960  FUN_00588960

int FUN_00588960(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a9c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00586120(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_005889c6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005889cb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_005889c6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005889cb:
    if (-1 < iVar4) goto LAB_00588a26;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_00588640(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00588a26:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 00588a60  FUN_00588a60

void FUN_00588a60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LONG LVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(*param_1);
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_00588960(&param_1);
  *puVar2 = puVar1;
  if (param_1 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_1 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00588af0  FUN_00588af0

void FUN_00588af0(void)

{
  if (DAT_01279c20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c20)(1);
  }
  DAT_01279c20 = (undefined4 *)0x0;
  return;
}



// 00588c30  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x20,param_2,&param_3);
  return;
}



// 00588c80  FUN_00588c80

void FUN_00588c80(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004eaa00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00588d40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3aa29;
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



// 00588e20  FUN_00588e20

void FUN_00588e20(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  return;
}



// 00588e70  FUN_00588e70

int * FUN_00588e70(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar3 = param_3 + -2;
    piVar4 = param_2 + -2;
    if (param_3[-2] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_3[-2] + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar3 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[-1] = param_2[-1];
    param_3 = piVar3;
    param_2 = piVar4;
  } while (piVar4 != param_1);
  return piVar3;
}



// 00588ef0  FUN_00588ef0

undefined4 FUN_00588ef0(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 3;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    puVar6 = *(undefined4 **)(in_ECX + 0x18);
    puVar2 = (ushort *)*param_1;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = puVar2;
      if (puVar3 == (ushort *)0x0) {
LAB_00588f62:
        if (puVar5 == (ushort *)0x0) {
          uVar4 = FUN_004ea990();
          return uVar4;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar3;
          bVar9 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00588f56:
            puVar5 = (ushort *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
            goto LAB_00588f62;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar9 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00588f56;
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_00588f62;
      }
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 2;
    } while (iVar8 < iVar7);
  }
  return 0;
}



// 00588f90  FUN_00588f90

void FUN_00588f90(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *pwVar10;
  int iVar11;
  undefined4 local_8ac;
  undefined4 local_8a8;
  size_t local_8a4;
  undefined4 local_8a0;
  wchar_t *local_89c;
  int local_898;
  undefined4 local_894;
  undefined1 local_890 [64];
  wchar_t local_850 [32];
  wchar_t local_810 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3aa5b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_8ac;
  ExceptionList = &local_c;
  local_8a8 = param_4;
  iVar9 = 0;
  local_894 = param_1;
  local_8a0 = param_3;
  local_89c = (wchar_t *)0x0;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(local_890 + -0x2c));
  if (cVar1 == '\0') {
    pwVar8 = (wchar_t *)*param_2;
    local_89c = pwVar8;
    local_8a4 = wcsnlen(pwVar8,0x7fffffff);
    iVar3 = 0;
    if (0 < (int)local_8a4) {
      do {
        if (0x3fb < iVar9) break;
        if (pwVar8[iVar3] == L'%') {
          iVar11 = iVar3 + 1;
          if (pwVar8[iVar3 + 1] == L't') {
            iVar11 = iVar3 + 2;
            if (iVar11 < (int)local_8a4) {
              do {
                iVar3 = iswdigit(pwVar8[iVar11]);
                if (iVar3 == 0) break;
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)local_8a4);
            }
            FUN_00587ab0(local_8a8);
            iVar4 = FUN_009899c0();
            iVar3 = (iVar4 / 0x3c) / 0x3c;
            local_8ac = (wchar_t *)0x0;
            local_4 = 0;
            if (iVar3 != 0) {
              w_vswprintf_s(local_890,L"%02d",iVar3);
              thunk_FUN_00402130(local_890);
              thunk_FUN_00402130(&DAT_00f29e6c);
            }
            w_vswprintf_s(local_890,L"%02d",(iVar4 / 0x3c) % 0x3c);
            thunk_FUN_00402130(local_890);
            w_vswprintf_s(local_890,L"%02d",iVar4 % 0x3c);
            thunk_FUN_00402130(&DAT_00f29e6c);
            thunk_FUN_00402130(local_890);
            wVar2 = *local_8ac;
            if (wVar2 != L'\0') {
              pwVar8 = local_8ac;
              do {
                pwVar8 = pwVar8 + 1;
                local_810[iVar9] = wVar2;
                wVar2 = *pwVar8;
                iVar9 = iVar9 + 1;
              } while (wVar2 != L'\0');
            }
            pwVar8 = local_8ac + -2;
            local_4 = 0xffffffff;
            LVar5 = InterlockedDecrement((LONG *)pwVar8);
            if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(pwVar8,DAT_011e86d8);
            }
            pwVar8 = local_89c;
          }
          else {
            iVar3 = iswdigit(pwVar8[iVar3 + 1]);
            if (iVar3 == 0) {
              local_810[iVar9] = L'%';
              iVar9 = iVar9 + 1;
            }
            else {
              if (iVar11 < (int)local_8a4) {
                do {
                  iVar3 = iswdigit(pwVar8[iVar11]);
                  if (iVar3 == 0) break;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < (int)local_8a4);
              }
              iVar3 = FUN_00587d40(local_8a8);
              if (iVar3 == 0x10) {
                puVar6 = (undefined4 *)FUN_00588410(&local_898,local_8a8);
                pwVar10 = (wchar_t *)*puVar6;
                if ((local_898 != 0) &&
                   (LVar5 = InterlockedDecrement((LONG *)(local_898 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(local_898 + -4,DAT_011e86d8);
                }
                if (pwVar10 == (wchar_t *)0x0) goto LAB_005891ef;
              }
              else {
                FUN_00587ab0(local_8a8);
                uVar7 = FUN_009899c0();
                w_vswprintf_s(local_850,&DAT_00f1614c,uVar7);
                pwVar10 = local_850;
              }
              wVar2 = *pwVar10;
              while (wVar2 != L'\0') {
                pwVar10 = pwVar10 + 1;
                local_810[iVar9] = wVar2;
                iVar9 = iVar9 + 1;
                wVar2 = *pwVar10;
              }
            }
          }
        }
        else {
          local_810[iVar9] = pwVar8[iVar3];
          iVar9 = iVar9 + 1;
          iVar11 = iVar3 + 1;
        }
LAB_005891ef:
        iVar3 = iVar11;
      } while (iVar11 < (int)local_8a4);
    }
    local_810[iVar9] = L'\0';
    FUN_00467320(local_810);
  }
  else {
    FUN_00467320(&DAT_00f0d35c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_8ac);
  return;
}



// 005893a0  FUN_005893a0

void FUN_005893a0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 005893d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3528,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00589470  FUN_00589470

int * FUN_00589470(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 005894f0  FUN_005894f0

void FUN_005894f0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1[1] = param_3[1];
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// 005895b0  FUN_005895b0

void FUN_005895b0(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00589690  FUN_00589690

void FUN_00589690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00588e70(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005896f0  FUN_005896f0

int * FUN_005896f0(int *param_1,int *param_2,int *param_3)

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
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 00589740  gaia::ScriptStringTable::vf02

void gaia::ScriptStringTable::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = param_2;
  FUN_0046df80(param_1,param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    FUN_004e7530(param_1,in_ECX + 0xc);
    if (*(int *)(in_ECX + 0x18) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 3;
    }
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      do {
        FUN_004904b0(param_1,*(int *)(in_ECX + 0x18) + iVar1 * 8);
        FUN_004eaa50(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4 + iVar1 * 8));
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 005897f0  FUN_005897f0

void FUN_005897f0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// 00589840  FUN_00589840

void FUN_00589840(int *param_1,int param_2,int *param_3)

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
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 00589930  FUN_00589930

void FUN_00589930(undefined4 param_1,undefined4 param_2)

{
  FUN_005897f0(param_1,param_2);
  return;
}



// 00589950  FUN_00589950

int FUN_00589950(int param_1,int param_2,undefined4 param_3)

{
  FUN_00589840(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 00589a10  FUN_00589a10

void FUN_00589a10(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_00589470(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    FUN_005897f0(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 00589a70  FUN_00589a70

void FUN_00589a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005896f0(param_1,param_2,param_3);
  return;
}



// 00589aa0  FUN_00589aa0

void FUN_00589aa0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_005897f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00589af0  FUN_00589af0

void FUN_00589af0(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3aa98;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  iVar6 = *param_3;
  local_28 = iVar6;
  puVar1 = &uStack_38;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uVar8 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    uVar7 = param_2;
    if (0x1fffffffU - iVar6 < param_2) {
      uVar9 = std::length_error::ctor_dtor();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    }
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar8 < iVar6 + uVar7) {
      if (0x1fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar8 < iVar6 + uVar7) {
        if (iVar2 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
        }
        uVar8 = iVar6 + uVar7;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar8);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_20 = iVar2;
      uVar3 = FUN_005896f0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_00589950(uVar3,param_2,&local_28);
      local_1c = local_1c & 0xffffff00;
      FUN_005896f0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 3;
      }
      if (iVar6 != 0) {
        FUN_005897f0(iVar6,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar8 * 8;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8);
      if ((uint)(iVar6 - param_1 >> 3) < uVar7) {
        FUN_00589a70(param_1,iVar6,uVar7 * 8 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00589950(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_28)
        ;
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar7 * 8;
        FUN_005894f0(param_1,*(int *)(in_ECX + 8) + uVar7 * -8,&local_28);
      }
      else {
        iVar2 = iVar6 + uVar7 * -8;
        uVar3 = FUN_00589a70(iVar2,iVar6,iVar6);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_00589690(param_1,iVar2,iVar6);
        FUN_005894f0(param_1,uVar7 * 8 + param_1,&local_28);
      }
    }
    iVar6 = local_28;
  }
  if (iVar6 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar6 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar6 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 00589c8c  Catch_All@00589c8c

void Catch_All_00589c8c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  FUN_00589930(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 00589d14  Catch_All@00589d14

void Catch_All_00589d14(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 8;
  FUN_00589930(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00589db0  gaia::ScriptStringTable::ctor_dtor

void gaia::ScriptStringTable::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3aad3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  ExceptionList = local_c;
  return;
}



// 00589e10  gaia::ScriptStringTable::ctor_dtor

void gaia::ScriptStringTable::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ab0e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar3 = in_ECX[6];
  local_4 = 2;
  for (; iVar3 != in_ECX[7]; iVar3 = iVar3 + 8) {
    iVar1 = *(int *)(iVar3 + 4);
    if (iVar1 != 0) {
      FUN_004eaa00();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
  }
  if (in_ECX[6] != 0) {
    FUN_005897f0(in_ECX[6],in_ECX[7],in_ECX + 5);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[6],DAT_011e86d8);
  }
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0(uVar2);
  ExceptionList = local_c;
  return;
}



// 00589ef0  FUN_00589ef0

void FUN_00589ef0(uint param_1,int param_2)

{
  LONG *lpAddend;
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ab38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    FUN_00589af0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 3))) {
    FUN_00589a10(&param_1,iVar2 + param_1 * 8,*(int *)(in_ECX + 8));
  }
  if (param_2 != 0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00589fe0  gaia::ScriptStringTable::vf00

void gaia::ScriptStringTable::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058a030  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3ab84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3528,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::ScriptStringTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0x69,1,&DAT_00f29e68);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00589fb0;
  DAT_01279c20 = puVar1;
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



// 0058a130  gaia::ScriptStringTable::vf01

void gaia::ScriptStringTable::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3abab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048dec0(param_2);
  FUN_0046d8a0(param_1);
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x100000) {
      if (*(int *)(in_ECX + 0x10) != 0xb) {
        pvVar2 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar2,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(in_ECX + 0xc) != 0) {
          iVar4 = *(int *)(in_ECX + 0x10);
          if (iVar4 < 0xc) {
            if (iVar4 == 0) goto LAB_0058a230;
          }
          else {
            iVar4 = 0xb;
          }
          do {
            iVar1 = *(int *)(in_ECX + 0xc);
            iVar4 = iVar4 + -1;
            iVar3 = iVar4 * 8;
            *(undefined4 *)(iVar3 + (int)pvVar2) = *(undefined4 *)(iVar1 + iVar3);
            *(undefined4 *)(iVar3 + 4 + (int)pvVar2) = *(undefined4 *)(iVar1 + iVar3 + 4);
          } while (iVar4 != 0);
LAB_0058a230:
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        *(void **)(in_ECX + 0xc) = pvVar2;
        *(undefined4 *)(in_ECX + 0x10) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))();
    }
    else {
      FUN_004e6750();
    }
    (**(code **)(*param_1 + 0x18))();
    FUN_00589ef0(param_3);
    iVar4 = 0;
    if (0 < param_3) {
      do {
        FUN_00490460();
        iVar3 = FUN_004665d0();
        if (iVar3 == 0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f3528,1);
          appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        uStack_4 = 0;
        FUN_004ea950();
        *(int *)(iVar4 * 8 + 4 + *(int *)(in_ECX + 0x18)) = iVar3;
        uStack_4 = 0xffffffff;
        FUN_004eaa20();
        FUN_004ea9b0();
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0058a360  FUN_0058a360

void FUN_0058a360(void)

{
  if (DAT_01279c24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c24)(1);
  }
  DAT_01279c24 = (undefined4 *)0x0;
  return;
}



// 0058a390  gaia::LocatorObject::ctor_dtor

void gaia::LocatorObject::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  return;
}



// 0058a410  gaia::LocatorObject::vf08

int gaia::LocatorObject::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0xc;
}



// 0058a420  gaia::LocatorObject::ctor_dtor

void gaia::LocatorObject::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  return;
}



// 0058a460  gaia::LocatorObject::ctor_dtor

undefined4 * gaia::LocatorObject::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x40,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0046e410(DAT_01279c24);
  *puVar1 = vftable;
  puVar1[3] = 0;
  puVar1[4] = 0x3f800000;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0x3f800000;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0x3f800000;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  return puVar1;
}



// 0058a500  gaia::LocatorObject::vf01

void gaia::LocatorObject::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279c24);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00490460(param_1,in_ECX + 0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,0x30);
  }
  return;
}



// 0058a560  gaia::LocatorObject::vf02

void gaia::LocatorObject::vf02(int *param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  FUN_004904b0(param_1,in_ECX + 0xc);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,0x30);
  return;
}



// 0058a5a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3abf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3554,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::LocatorObject");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0x4f,0,&DAT_00f29ee8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = gaia::LocatorObject::ctor_dtor;
  DAT_01279c24 = puVar1;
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



// 0058a6a0  gaia::LocatorObject::vf00

void gaia::LocatorObject::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[3] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[3] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[3] + -4,DAT_011e86d8);
    }
  }
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058a700  FUN_0058a700

void FUN_0058a700(int param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0xc) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00514b80(param_1 + 0x10);
  return;
}



// 0058a760  FUN_0058a760

void FUN_0058a760(void)

{
  if (DAT_01279c28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c28)(1);
  }
  DAT_01279c28 = (undefined4 *)0x0;
  return;
}



// 0058a790  gaia::gaiaWorldModel::ctor_dtor

void gaia::gaiaWorldModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::WorldModel::ctor_dtor();
  return;
}



// 0058a7a0  gaia::gaiaWorldModel::ctor_dtor

void gaia::gaiaWorldModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Havok::WorldModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x1e] = DAT_01277b08;
  in_ECX[0x1f] = DAT_01277b0c;
  in_ECX[0x20] = DAT_01277b08;
  in_ECX[0x21] = DAT_01277b0c;
  in_ECX[0x22] = DAT_01277b08;
  in_ECX[0x23] = DAT_01277b0c;
  return;
}



// 0058a820  gaia::gaiaWorldModel::vf00

void gaia::gaiaWorldModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::WorldModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058a880  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ac34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f357c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"gaia::gaiaWorld::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c28 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01279f40,10,0x30,9,&DAT_00f29f50,&LAB_0058a850,DAT_01279c4c
                           );
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0058a980  gaia::gaiaWorldModel::vf01

void gaia::gaiaWorldModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279c28);
  Havok::WorldModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,8);
  }
  return;
}



// 0058a9f0  gaia::gaiaWorldModel::vf02

void gaia::gaiaWorldModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::WorldModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,8);
  }
  return;
}



// 0058ab80  FUN_0058ab80

void FUN_0058ab80(void)

{
  if (DAT_01279c2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c2c)(1);
  }
  DAT_01279c2c = (undefined4 *)0x0;
  return;
}



// 0058ac10  FUN_0058ac10

void FUN_0058ac10(void)

{
  float fVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x10] = 0x3ff33333;
  in_ECX[0x11] = 0x41000000;
  in_ECX[0x12] = 0x42800000;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0x13] = 0x40d00000;
  in_ECX[0xe] = 0x40000000;
  in_ECX[0x15] = 0x40e00000;
  in_ECX[0xf] = 0x41400000;
  in_ECX[0x16] = 0x41100000;
  fVar1 = DAT_010f41b0;
  in_ECX[10] = 0x41400000;
  in_ECX[0xb] = 0x3dcccccd;
  in_ECX[0xc] = 0x41200000;
  in_ECX[0x14] = fVar1 / 10.0;
  in_ECX[0xd] = 0x40400000;
  return;
}



// 0058af10  gaia::gaiaMapProperties::ctor_dtor

void gaia::gaiaMapProperties::ctor_dtor(undefined4 param_1)

{
  float fVar1;
  undefined4 *in_ECX;
  
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[0x13] = 0x3ff33333;
  in_ECX[0x14] = 0x41000000;
  in_ECX[0x15] = 0x42800000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x16] = 0x40d00000;
  in_ECX[0x11] = 0x40000000;
  in_ECX[0x18] = 0x40e00000;
  in_ECX[0x12] = 0x41400000;
  in_ECX[0x19] = 0x41100000;
  fVar1 = DAT_010f41b0;
  in_ECX[0xd] = 0x41400000;
  in_ECX[0xe] = 0x3dcccccd;
  in_ECX[0xf] = 0x41200000;
  in_ECX[0x17] = fVar1 / 10.0;
  in_ECX[0x10] = 0x40400000;
  return;
}



// 0058b010  gaia::gaiaMapProperties::vf00

void gaia::gaiaMapProperties::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_0046dee0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058b040  FUN_0058b040

void FUN_0058b040(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x54,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
  return;
}



// 0058b180  FUN_0058b180

void FUN_0058b180(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
  FUN_0048fa40(param_1,in_ECX + 0x38);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
  FUN_0048fa40(param_1,in_ECX + 0x44);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
  FUN_0048fa40(param_1,in_ECX + 0x54);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  return;
}



// 0058b2b0  FUN_0058b2b0

undefined4 FUN_0058b2b0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
            L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f"
           );
  return 1;
}



// 0058b340  FUN_0058b340

void FUN_0058b340(int param_1,int *param_2)

{
  int iVar1;
  float *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,
               L"%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f \t\t\t\t\t\t\t\t\t%f %f %f %f \t\t\t\t\t\t\t\t\t%f %f \t\t\t\t\t\t\t\t\t%f %f %f %f"
               ,(double)*in_ECX,(double)in_ECX[1],(double)in_ECX[2],(double)in_ECX[3],
               (double)in_ECX[4],(double)in_ECX[5],(double)in_ECX[6],(double)in_ECX[7],
               (double)in_ECX[8],(double)in_ECX[9],(double)in_ECX[0xe],(double)in_ECX[0xf],
               (double)in_ECX[0x10],(double)in_ECX[0x11],(double)in_ECX[0x12],(double)in_ECX[0x13],
               (double)in_ECX[0x14],(double)in_ECX[0x15],(double)in_ECX[0x16],(double)in_ECX[10],
               (double)in_ECX[0xb],(double)in_ECX[0xc],(double)in_ECX[0xd]);
  return;
}



// 0058b500  gaia::gaiaMapProperties::vf01

void gaia::gaiaMapProperties::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279c2c);
  FUN_0046d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_0058b040(param_1,param_2);
  }
  return;
}



// 0058b550  gaia::gaiaMapProperties::vf02

void gaia::gaiaMapProperties::vf02(undefined4 param_1,int param_2)

{
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_0058b180(param_1);
  }
  return;
}



// 0058b580  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3ac74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f35c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::gaiaMapProperties");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0x65,0,&DAT_00f29fd0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0058b4d0;
  DAT_01279c2c = puVar1;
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



// 0058b690  FUN_0058b690

void FUN_0058b690(void)

{
  if (DAT_01279c30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c30)(1);
  }
  DAT_01279c30 = (undefined4 *)0x0;
  return;
}



// 0058b6c0  gaia::gaiaCinema::ctor_dtor

void gaia::gaiaCinema::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ac98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  FUN_005865e0(uVar1);
  local_4 = 0xffffffff;
  Adept::Cinema::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0058b720  gaia::gaiaCinema::vf1B

void gaia::gaiaCinema::vf1B(void)

{
  return;
}



// 0058b730  gaia::gaiaCinema::vf1C

void gaia::gaiaCinema::vf1C(void)

{
  return;
}



// 0058b740  gaia::gaiaCinema::vf1D

void gaia::gaiaCinema::vf1D(void)

{
  return;
}



// 0058b7c0  gaia::gaiaCinema::vf00

void gaia::gaiaCinema::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058b7f0  gaia::gaiaCinema::vf1A

bool gaia::gaiaCinema::vf1A(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x14) <= *(uint *)(in_ECX + 0x68);
}



// 0058b830  FUN_0058b830

undefined4 FUN_0058b830(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0058b8b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3ace4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f35f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::gaiaCinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279344,10,0x4b,1,&DAT_00f2a160);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279c30 = puVar1;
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



// 0058b9b0  gaia::gaiaCinema::ctor_dtor

void gaia::gaiaCinema::ctor_dtor(int param_1)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ad1b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Adept::Cinema::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  local_4 = 0;
  in_ECX[0xe] = 0;
  FUN_00586510(uVar1);
  in_ECX[0xc] = DAT_01277b08;
  in_ECX[0xd] = DAT_01277b0c;
  local_4._0_1_ = 1;
  in_ECX[0x1a] = 0;
  FUN_00467320(L"cinema_cleanup");
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00585c70(&param_1);
  if (param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0058ba80  gaia::gaiaCinema::vf01

void gaia::gaiaCinema::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279c30);
  Adept::Cinema::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,8);
  }
  return;
}



// 0058bad0  gaia::gaiaCinema::vf02

void gaia::gaiaCinema::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::Cinema::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
  }
  return;
}



// 0058bb00  gaia::gaiaCinema::vf14

char gaia::gaiaCinema::vf14(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    uVar3 = 0;
  }
  iVar4 = FUN_005887e0(uVar3,10);
  if ((iVar4 != 0) &&
     ((*(char *)(iVar4 + 0x30) != '\0' ||
      ((*(int *)(iVar4 + 0x7c) != 0 && (*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x7c) >> 2 != 0)))
      ))) {
    return '\0';
  }
  cVar1 = Adept::Cinema::vf14();
  if (cVar1 != '\0') {
    piVar5 = (int *)FUN_0058b830();
    (**(code **)(*piVar5 + 0xd4))();
  }
  return cVar1;
}



// 0058bba0  gaia::gaiaCinema::vf16

void gaia::gaiaCinema::vf16(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  Adept::Cinema::vf16();
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x38)) {
    uVar2 = 0;
  }
  piVar3 = (int *)FUN_005887e0(uVar2,10);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xe0))(1);
    *(undefined1 *)((int)piVar3 + 0x6a) = 1;
  }
  return;
}



// 0058bc20  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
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
  puStack_8 = &LAB_00e3ad56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x30) != DAT_01277b08) || (*(int *)(in_ECX + 0x34) != DAT_01277b0c)) {
    ctor_dtor(DAT_01106d90 ^ (uint)(local_6660 + -8));
    local_4 = 0;
    IO::Resource::ctor_dtor(in_ECX + 0x30,1,1);
    local_4._0_1_ = 1;
    iVar1 = FUN_0046dfc0(local_6660,&local_6628,4,DAT_01279d78);
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x38) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar1 + 4);
    }
    *(undefined4 *)(iVar1 + 0x188) = *(undefined4 *)(in_ECX + 4);
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 0058bd50  gaia::gaiaCinema::vf15

void gaia::gaiaCinema::vf15(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  Connect::ParamErrorBase::ctor_dtor();
  Adept::Cinema::vf15();
  return;
}



// 0058bd90  FUN_0058bd90

void FUN_0058bd90(void)

{
  if (DAT_01279c38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c38)(1);
  }
  DAT_01279c38 = (undefined4 *)0x0;
  return;
}



// 0058bdc0  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 0058bde0  gaia::AICache::ctor_dtor

void gaia::AICache::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  std::bad_alloc::ctor_dtor();
  *in_ECX = vftable;
  return;
}



// 0058be40  FUN_0058be40

int FUN_0058be40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// 0058bef0  FUN_0058bef0

void FUN_0058bef0(void)

{
  FUN_00480d20();
  return;
}



// 0058c300  gaia::AICache::vf01

void gaia::AICache::vf01(void)

{
  return;
}



// 0058c3c0  FUN_0058c3c0

void FUN_0058c3c0(byte param_1)

{
  undefined4 in_ECX;
  
  Connect::NodeCache::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058c400  gaia::gaiaMission::vf12

void gaia::gaiaMission::vf12(undefined4 param_1,undefined4 param_2)

{
  Adept::Mission::vf12(param_1,param_2);
  Connect::ParamErrorBase::ctor_dtor();
  return;
}



// 0058c480  FUN_0058c480

undefined4 FUN_0058c480(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0058c4e0  FUN_0058c4e0

void FUN_0058c4e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058c660  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ad99;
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



// 0058c6f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3adc9;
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



// 0058c7a0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3adf9;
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



// 0058cb80  FUN_0058cb80

void FUN_0058cb80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 0058cbc0  FUN_0058cbc0

void FUN_0058cbc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0058cbf0  FUN_0058cbf0

void FUN_0058cbf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0058cc20  FUN_0058cc20

void FUN_0058cc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 0058cc60  FUN_0058cc60

void FUN_0058cc60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0058ccb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3ae44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3614,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::gaiaMission");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_0127934c,10,0x49,10,&DAT_00f2a228);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279c38 = puVar1;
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



// 0058cdb0  FUN_0058cdb0

undefined4 FUN_0058cdb0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = (param_2 + 0xd) * 0x10 + in_ECX;
  iVar1 = *(int *)(iVar2 + 4);
  if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar1 >> 2) <= param_1)) {
    return 0;
  }
  uVar3 = FUN_0058c480();
  return uVar3;
}



// 0058cdf0  FUN_0058cdf0

uint FUN_0058cdf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar3 = 0;
  iVar1 = (param_2 + 0xd) * 0x10 + in_ECX;
  while( true ) {
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2 >> 2) <= uVar3)) {
      if (iVar2 == 0) {
        return 0;
      }
      return *(int *)(iVar1 + 8) - iVar2 >> 2;
    }
    iVar2 = *(int *)(param_2 * 0x10 + 0xd4 + in_ECX);
    uVar5 = *(uint *)(iVar2 + uVar3 * 4) & 0xffff;
    iVar4 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar2 + uVar3 * 4)) {
      iVar4 = 0;
    }
    if (param_1 == iVar4) break;
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}



// 0058ceb0  FUN_0058ceb0

int FUN_0058ceb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  
  iVar3 = param_3;
  if (param_3 == 9) {
    param_3 = 8;
    local_10 = 0;
  }
  else {
    local_10 = param_3;
    param_3 = param_3 + 1;
  }
  if (local_10 < param_3) {
    iVar6 = (iVar3 + 0xd) * 0x10 + in_ECX;
    do {
      for (uVar7 = 0;
          (iVar1 = *(int *)(iVar6 + 4), iVar1 != 0 &&
          (uVar7 < (uint)(*(int *)(iVar6 + 8) - iVar1 >> 2))); uVar7 = uVar7 + 1) {
        iVar1 = *(int *)(iVar3 * 0x10 + 0xd4 + in_ECX);
        uVar5 = *(uint *)(iVar1 + uVar7 * 4) & 0xffff;
        iVar2 = (&DAT_011e8cf0)[uVar5 * 2];
        if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar1 + uVar7 * 4)) &&
           ((iVar2 != 0 && (cVar4 = FUN_0059fd60(param_1,param_2), cVar4 != '\0')))) {
          return iVar2;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_3);
  }
  return 0;
}



// 0058cfc0  gaia::CSoundArea::vf00

void gaia::CSoundArea::vf00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_0058ceb0(param_2,0,7);
  if (iVar2 == 0) {
    iVar2 = FUN_0058ceb0(param_2,0x3f800000,7);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + param_1 * 4);
  if (iVar2 == 0) {
    *puVar1 = 0;
    return;
  }
  *puVar1 = *(undefined4 *)(iVar2 + 4);
  return;
}



// 0058d010  gaia::CSoundArea::vf02

void gaia::CSoundArea::vf02(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int local_1c;
  
  iVar1 = FUN_0058ceb0(param_1,0,7);
  if (iVar1 == 0) {
    param_1 = FUN_0058ceb0(param_1,0x3f800000,7);
    iVar1 = param_1;
    if (param_1 == 0) {
      uVar2 = 0;
      goto LAB_0058d061;
    }
  }
  param_1 = iVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
LAB_0058d061:
  fVar7 = 1.0;
  *param_4 = uVar2;
  fVar8 = 1.0;
  local_1c = 0;
  do {
    uVar5 = *(uint *)(*(int *)(in_ECX + 8) + local_1c) & 0xffff;
    iVar1 = (&DAT_011e8cf0)[uVar5 * 2];
    iVar6 = 0;
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 8) + local_1c)) {
      iVar1 = 0;
    }
    if (iVar1 == param_1) {
      fVar7 = 0.0;
      fVar8 = 0.0;
      break;
    }
    if ((iVar1 != 0) && (param_1 != 0)) {
      param_4 = (undefined4 *)0x0;
      if (0 < *(int *)(iVar1 + 0xb0)) {
        do {
          piVar4 = (int *)(*(int *)(iVar1 + 0xac) + iVar6);
          uVar5 = *(uint *)(*(int *)(iVar1 + 0xac) + iVar6) & 0xffff;
          iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
          if ((&DAT_011e8cf4)[uVar5 * 2] != *piVar4) {
            iVar3 = 0;
          }
          if (iVar3 == param_1) {
            if ((float)piVar4[1] < fVar7) {
              fVar7 = (float)piVar4[1];
            }
            if ((float)piVar4[2] < fVar8) {
              fVar8 = (float)piVar4[2];
            }
            break;
          }
          param_4 = (undefined4 *)((int)param_4 + 1);
          iVar6 = iVar6 + 0xc;
        } while ((int)param_4 < *(int *)(iVar1 + 0xb0));
      }
    }
    local_1c = local_1c + 4;
  } while (local_1c < 8);
  *param_2 = fVar7;
  *param_3 = fVar8;
  return;
}



// 0058d200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 << 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3614,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0058d250  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3614,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0058d2a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3614,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0058d480  FUN_0058d480

void FUN_0058d480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0058d4a0  FUN_0058d4a0

void FUN_0058d4a0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0058d500  FUN_0058d500

void FUN_0058d500(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 0058d540  FUN_0058d540

void FUN_0058d540(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0058d700  gaia::CSoundArea::ctor_dtor

void gaia::CSoundArea::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058d740  gaia::gaiaMission::vf02

void gaia::gaiaMission::vf02(int *param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  uint auStack_c [2];
  uint uStack_4;
  
  uStack_2c = param_2;
  piStack_30 = param_1;
  iStack_34 = 0x58d758;
  Adept::Mission::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    uStack_2c = 8;
    piStack_30 = (int *)(in_ECX + 0x168);
    iStack_34 = 0x58d775;
    (**(code **)(*param_1 + 0x1c))();
    if (*(int *)(in_ECX + 0x158) == 0) {
      uStack_4 = 0;
    }
    else {
      uStack_4 = *(int *)(in_ECX + 0x15c) - *(int *)(in_ECX + 0x158) >> 3 & 0xffff;
    }
    iStack_34 = 2;
    puStack_38 = &uStack_4;
    (**(code **)(*param_1 + 0x1c))();
    iVar7 = *(int *)(in_ECX + 0x158);
    if (iVar7 != *(int *)(in_ECX + 0x15c)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar7,8);
        iVar7 = iVar7 + 8;
      } while (iVar7 != *(int *)(in_ECX + 0x15c));
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
      auStack_c[0] = 0;
    }
    else {
      auStack_c[0] = *(int *)(in_ECX + 0x78) - *(int *)(in_ECX + 0x74) >> 4 & 0xffff;
    }
    (**(code **)(*param_1 + 0x1c))(auStack_c,2);
    iVar7 = *(int *)(in_ECX + 0x74);
    if (iVar7 != *(int *)(in_ECX + 0x78)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar7,8);
        (**(code **)(*param_1 + 0x1c))(iVar7 + 8,4);
        iVar7 = iVar7 + 0x10;
      } while (iVar7 != *(int *)(in_ECX + 0x78));
    }
    if (*(int *)(in_ECX + 0xd4) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(in_ECX + 0xd8) - *(int *)(in_ECX + 0xd4) >> 2;
    }
    if (*(int *)(in_ECX + 0xe4) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0xe8) - *(int *)(in_ECX + 0xe4) >> 2;
    }
    if (*(int *)(in_ECX + 0xf4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0xf8) - *(int *)(in_ECX + 0xf4) >> 2;
    }
    if (*(int *)(in_ECX + 0x104) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 2;
    }
    if (*(int *)(in_ECX + 0x114) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x118) - *(int *)(in_ECX + 0x114) >> 2;
    }
    if (*(int *)(in_ECX + 0x124) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x128) - *(int *)(in_ECX + 0x124) >> 2;
    }
    if (*(int *)(in_ECX + 0x134) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x138) - *(int *)(in_ECX + 0x134) >> 2;
    }
    if (*(int *)(in_ECX + 0x144) == 0) {
      aiStack_14[0] = 0;
    }
    else {
      aiStack_14[0] = *(int *)(in_ECX + 0x148) - *(int *)(in_ECX + 0x144) >> 2;
    }
    aiStack_14[0] = (uVar1 & 0xffff) + iVar7 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + aiStack_14[0]
    ;
    (**(code **)(*param_1 + 0x1c))(aiStack_14,2);
    puStack_38 = (uint *)(in_ECX + 0xd8);
    iStack_34 = 8;
    do {
      uStack_2c = *puStack_38;
      uVar1 = puStack_38[-1];
      if (uVar1 != uStack_2c) {
        do {
          FUN_0046e150(param_1,uStack_18);
          uVar1 = uVar1 + 4;
        } while (uVar1 != uStack_2c);
      }
      puStack_38 = puStack_38 + 4;
      iStack_34 = iStack_34 + -1;
    } while (iStack_34 != 0);
    (**(code **)(*param_1 + 0x1c))(aiStack_14 + -2,2);
    iVar7 = *(int *)(in_ECX + 0xc4);
    if (iVar7 != *(int *)(in_ECX + 200)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar7,8);
        iVar7 = iVar7 + 8;
      } while (iVar7 != *(int *)(in_ECX + 200));
    }
    if (*(int *)(in_ECX + 0xb4) == 0) {
      puStack_38 = (uint *)0x0;
    }
    else {
      puStack_38 = (uint *)(*(int *)(in_ECX + 0xb8) - *(int *)(in_ECX + 0xb4) >> 3 & 0xffff);
    }
    (**(code **)(*param_1 + 0x1c))(&puStack_38,2);
    iVar7 = *(int *)(in_ECX + 0xb4);
    if (iVar7 != *(int *)(in_ECX + 0xb8)) {
      do {
        (**(code **)(*param_1 + 0x1c))(iVar7,8);
        iVar7 = iVar7 + 8;
      } while (iVar7 != *(int *)(in_ECX + 0xb8));
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8c,1);
  }
  return;
}



// 0058da90  gaia::CSoundArea::ctor_dtor

void gaia::CSoundArea::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar3 = ExceptionList;
  puStack_8 = &LAB_00e3ae6b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 0;
  if (in_ECX[3] == 2) {
    ExceptionList = pvVar3;
    return;
  }
  pvVar3 = (void *)std::bad_alloc::ctor_dtor(8,&DAT_011e86e0,uVar2);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,4,2,(_func_void_ptr_void_ptr *)&LAB_0058c9e0);
  }
  if (in_ECX[2] == 0) {
    in_ECX[2] = pvVar3;
    in_ECX[3] = 2;
    ExceptionList = local_c;
    return;
  }
  iVar4 = in_ECX[3];
  if (iVar4 < 3) {
    if (iVar4 == 0) goto LAB_0058db4f;
  }
  else {
    iVar4 = 2;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)((int)pvVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar1);
  } while (iVar4 != 0);
LAB_0058db4f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// 0058db80  gaia::CSoundArea::vf01

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * gaia::CSoundArea::vf01(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  if ((_DAT_01279c40 & 1) == 0) {
    _DAT_01279c40 = _DAT_01279c40 | 1;
    DAT_01279c3c = 0;
    FUN_0098982e(&LAB_00f00f60);
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 8) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
    return (undefined4 *)((&DAT_011e8cf0)[uVar2 * 2] + 0xa0);
  }
  return &DAT_01279c3c;
}



// 0058dce0  FUN_0058dce0

void FUN_0058dce0(void)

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



// 0058dd70  FUN_0058dd70

void FUN_0058dd70(void)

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



// 0058dde0  FUN_0058dde0

void FUN_0058dde0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = *(undefined4 *)((int)param_1 + (8 - (int)param_3) + (int)puVar1);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// 0058de80  FUN_0058de80

void FUN_0058de80(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 0058deb0  FUN_0058deb0

void FUN_0058deb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 0058dee0  FUN_0058dee0

void FUN_0058dee0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 8 + (int)puVar2);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// 0058dfc0  gaia::gaiaMission::vf14

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void gaia::gaiaMission::vf14(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  LONG *lpAddend;
  undefined4 uStack_6678;
  int local_6674;
  int iStack_6670;
  int iStack_666c;
  int iStack_6668;
  int iStack_6664;
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3aebc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6678;
  uVar3 = DAT_01106d90 ^ (uint)(local_6660 + -0x28);
  ExceptionList = &local_c;
  local_6674 = in_ECX;
  FUN_005d8560(in_ECX);
  if ((*(int *)(in_ECX + 0x168) != DAT_01277b08) || (*(int *)(in_ECX + 0x16c) != DAT_01277b0c)) {
    Connect::ParamErrorBase::ctor_dtor(uVar3);
    iVar8 = 0;
    local_4 = 0;
    IO::Resource::ctor_dtor(in_ECX + 0x168,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar4 = (int *)FUN_0046dfc0(local_6660,&local_6628,4,DAT_01279db4);
    if (piVar4 == (int *)0x0) {
      *(int *)(in_ECX + 0x170) = 0;
    }
    else {
      *(int *)(in_ECX + 0x170) = piVar4[1];
    }
    iVar5 = FUN_0058b830();
    *(undefined4 *)(iVar5 + 0x188) = *(undefined4 *)(in_ECX + 4);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
    iStack_6670 = *piVar4;
    if (iStack_6670 != 0) {
      InterlockedIncrement((LONG *)(iStack_6670 + -4));
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    do {
      iStack_666c = (iVar8 + 0xd) * 0x10 + in_ECX;
      for (uVar3 = 0;
          (*(int *)(iStack_666c + 4) != 0 &&
          (uVar3 < (uint)(*(int *)(iStack_666c + 8) - *(int *)(iStack_666c + 4) >> 2)));
          uVar3 = uVar3 + 1) {
        iVar5 = *(int *)(iVar8 * 0x10 + 0xd4 + in_ECX);
        uVar7 = *(uint *)(iVar5 + uVar3 * 4) & 0xffff;
        iVar1 = (&DAT_011e8cf0)[uVar7 * 2];
        iStack_6664 = (&DAT_011e8cf4)[uVar7 * 2];
        iStack_6668 = iVar1;
        if (iStack_6664 == *(int *)(iVar5 + uVar3 * 4)) {
          if (iVar1 != 0) {
            cVar2 = FUN_00466dc0();
            if (cVar2 == '\0') {
              local_4 = CONCAT31(local_4._1_3_,3);
              uStack_6678 = iStack_6670;
              if (iStack_6670 != 0) {
                InterlockedIncrement((LONG *)(iStack_6670 + -4));
              }
              thunk_FUN_00402130(&DAT_00f29dd8);
              if (iVar8 == 6) {
                thunk_FUN_00402130(L"tone_");
              }
              thunk_FUN_00402130(*(undefined4 *)(iVar1 + 0xc));
              FUN_004b8060(iVar1,&uStack_6678);
              local_4 = CONCAT31(local_4._1_3_,2);
              if (uStack_6678 != 0) {
                LVar6 = InterlockedDecrement((LONG *)(uStack_6678 + -4));
                if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(uStack_6678 + -4,DAT_011e86d8);
                }
              }
            }
          }
          in_ECX = local_6674;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    if (iStack_6670 != 0) {
      lpAddend = (LONG *)(iStack_6670 + -4);
      LVar6 = InterlockedDecrement(lpAddend);
      if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6678);
  return;
}



// 0058e2a0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_6664;
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  undefined4 local_6620;
  undefined4 local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3af11;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6664;
  uVar2 = DAT_01106d90 ^ (uint)(local_6660 + -0x14);
  ExceptionList = &local_c;
  piVar4 = *(int **)(in_ECX + 0x158);
  local_6664 = in_ECX;
  if (piVar4 != *(int **)(in_ECX + 0x15c)) {
    do {
      if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
        local_6628 = vftable;
        local_6624 = (void *)0x0;
        local_6620 = 0;
        local_4 = 0;
        local_661c = 0;
        FUN_0048e5b0(uVar2);
        local_4 = 1;
        IO::Resource::ctor_dtor(piVar4,1,1);
        local_4._0_1_ = 2;
        piVar3 = (int *)FUN_0046dfc0(local_6660,&local_6628,4,DAT_01279c60);
        FUN_0059ab10();
        (**(code **)(*piVar3 + 0x1c))();
        local_4 = CONCAT31(local_4._1_3_,1);
        IO::Stream::ctor_dtor();
        local_4 = 0xffffffff;
        local_6628 = vftable;
        if (local_6624 != (void *)0x0) {
          iVar1 = (int)local_6624 + -4;
          _eh_vector_destructor_iterator_
                    (local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != *(int **)(local_6664 + 0x15c));
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6664);
  return;
}



// 0058e410  gaia::gaiaMission::vf0F

void gaia::gaiaMission::vf0F(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  for (uVar5 = 0;
      (iVar3 = *(int *)(in_ECX + 0xd4), iVar3 != 0 &&
      (uVar5 < (uint)(*(int *)(in_ECX + 0xd8) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
    uVar4 = *(uint *)(iVar3 + uVar5 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + uVar5 * 4)) &&
       ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
      FUN_0059d610();
    }
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = FUN_0058ceb0(iVar3 + 0x24,0,0);
    if (iVar3 != 0) {
      FUN_0059df10(piVar1 + 0x20);
    }
    piVar1 = (int *)FUN_00480de0();
  }
  Adept::Mission::vf0F();
  return;
}



// 0058e550  gaia::gaiaMission::vf18

void gaia::gaiaMission::vf18(void)

{
  int *piVar1;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x70))();
    piVar1 = (int *)FUN_00480de0();
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 200))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 0058e600  gaia::gaiaMission::vf19

void gaia::gaiaMission::vf19(void)

{
  int *piVar1;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x74))();
    piVar1 = (int *)FUN_00480de0();
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xcc))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 0058e6b0  FUN_0058e6b0

void FUN_0058e6b0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStack_26 [2];
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3af48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_20 = in_ECX + 0x90;
  local_1c = 0;
  FUN_00480c70(DAT_01106d90 ^ (uint)(auStack_26 + -10));
  piVar2 = (int *)FUN_00480de0();
  do {
    if (piVar2 == (int *)0x0) {
      ExceptionList = local_14;
      return;
    }
    FUN_00480d20();
    (**(code **)(*piVar2 + 0xd4))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      iStack_24 = 0;
      uStack_c = 0;
      std::bad_alloc::ctor_dtor(L"mission\\");
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xd4))();
      thunk_FUN_00402130(*puVar3);
      FUN_004b8060(piVar2,&iStack_24);
      uStack_c = 0xffffffff;
      if ((iStack_24 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iStack_24 + -4,DAT_011e86d8);
      }
    }
    piVar2 = (int *)FUN_00480de0();
  } while( true );
}



// 0058e7f0  FUN_0058e7f0

void FUN_0058e7f0(void)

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



// 0058e830  FUN_0058e830

void FUN_0058e830(void)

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



// 0058e8a0  FUN_0058e8a0

void FUN_0058e8a0(void)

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



// 0058e8d0  FUN_0058e8d0

int FUN_0058e8d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d4a0(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0058e940  FUN_0058e940

int FUN_0058e940(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d500(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 0058e980  FUN_0058e980

int FUN_0058e980(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d540(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 0058eab0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_6644;
  int iStack_6640;
  undefined4 uStack_663c;
  undefined **local_6638;
  void *local_6634;
  undefined4 local_6630;
  int local_662c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3af86;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_6644;
  ExceptionList = &local_14;
  local_6644 = in_ECX;
  FUN_00481030(DAT_01106d90 ^ (int)register0x00000010 - 0x6650U);
  piVar4 = *(int **)(in_ECX + 0xb4);
  if (piVar4 != *(int **)(in_ECX + 0xb8)) {
    do {
      if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
        local_6638 = vftable;
        local_6634 = (void *)0x0;
        local_6630 = 0;
        local_c = 0;
        local_662c = 0;
        FUN_0048e5b0();
        local_c = 1;
        piVar2 = (int *)FUN_0046e420(piVar4,&local_6638,4,DAT_01279d70);
        if (0 < local_662c) {
          FUN_0048e5a0();
          iVar3 = FUN_004811c0(L"failed load or save, check spew log");
          if (iVar3 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        FUN_005b6890(local_6644 + 0x90);
        (**(code **)(*piVar2 + 0x1c))();
        iStack_6640 = local_6644 + 0x90;
        uStack_663c = 0;
        FUN_00480c70();
        piVar2 = (int *)FUN_00480de0();
        in_ECX = local_6644;
        while (local_6644 = in_ECX, piVar2 != (int *)0x0) {
          FUN_00480d20();
          (**(code **)(*piVar2 + 0xdc))(local_6644);
          piVar2 = (int *)FUN_00480de0();
          in_ECX = local_6644;
        }
        local_c = 0xffffffff;
        local_6638 = vftable;
        if (local_6634 != (void *)0x0) {
          iVar3 = (int)local_6634 + -4;
          _eh_vector_destructor_iterator_
                    (local_6634,4,*(int *)((int)local_6634 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar3,DAT_011e86d8);
        }
        local_6634 = (void *)0x0;
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != *(int **)(in_ECX + 0xb8));
  }
  FUN_0058e6b0();
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_6644);
  return;
}



// 0058ec90  gaia::gaiaMission::vf17

void gaia::gaiaMission::vf17(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x174) == '\0') {
    Connect::ParamErrorBase::ctor_dtor();
    Connect::ParamErrorBase::ctor_dtor();
    Connect::ParamErrorBase::ctor_dtor();
    *(undefined1 *)(in_ECX + 0x174) = 1;
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x6c))();
    piVar1 = (int *)FUN_00480de0();
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xc4))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 0058ed60  FUN_0058ed60

void FUN_0058ed60(void)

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



// 0058edc0  FUN_0058edc0

void FUN_0058edc0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_0058dde0(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// 0058ee40  FUN_0058ee40

void FUN_0058ee40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cbf0(param_1,param_2,param_3);
  return;
}



// 0058ee70  FUN_0058ee70

void FUN_0058ee70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cc20(param_1,param_2,param_3);
  return;
}



// 0058eea0  FUN_0058eea0

void FUN_0058eea0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cc60(param_1,param_2,param_3);
  return;
}



// 0058eed0  gaia::CSoundArea::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0058efa9) */
/* WARNING: Removing unreachable block (ram,0x0058efb0) */

void gaia::CSoundArea::ctor_dtor(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int *piVar5;
  uint *puVar6;
  undefined1 auStack_22 [2];
  int *local_20;
  int local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3b031;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = gaiaMission::vftable;
  iVar1 = in_ECX[0x20];
  local_4 = 7;
  if (iVar1 != 0) {
    Connect::NodeCache::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  local_20 = in_ECX + 0x36;
  local_1c = 8;
  do {
    puVar2 = (uint *)*local_20;
    for (puVar6 = (uint *)local_20[-1]; puVar6 != puVar2; puVar6 = puVar6 + 1) {
      piVar5 = (int *)(&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2] != *puVar6) {
        piVar5 = (int *)0x0;
      }
      (**(code **)(*piVar5 + 0x1c))(uVar4);
    }
    if (local_20[-1] != *local_20) {
      *local_20 = local_20[-1];
    }
    local_20 = local_20 + 4;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  FUN_00481030();
  if (DAT_01279030 != 0) {
    FUN_004da1a0(0);
  }
  puVar3 = (undefined4 *)in_ECX[0x54];
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = vftable;
    if (puVar3[2] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(puVar3,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar3[2],DAT_011e86d8);
  }
  if (in_ECX[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x56],DAT_011e86d8);
  }
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  local_4._0_1_ = 5;
  _eh_vector_destructor_iterator_(in_ECX + 0x34,0x10,8,FUN_0058ed60);
  if (in_ECX[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x31],DAT_011e86d8);
  }
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  if (in_ECX[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x2d],DAT_011e86d8);
  }
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  local_4._0_1_ = 2;
  FUN_00480fc0();
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00480fc0();
  if (in_ECX[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1d],DAT_011e86d8);
  }
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  local_4 = 0xffffffff;
  Adept::Mission::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0058f120  FUN_0058f120

void FUN_0058f120(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0058f140  FUN_0058f140

void FUN_0058f140(uint param_1)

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
  puStack_c = &LAB_00e3b050;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_0058cb80(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0058f20e  Catch_All@0058f20e

void Catch_All_0058f20e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0058f230  FUN_0058f230

void FUN_0058f230(uint param_1)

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
  puStack_c = &LAB_00e3b070;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_0058cbc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 0058f2fa  Catch_All@0058f2fa

void Catch_All_0058f2fa(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0058f320  FUN_0058f320

void FUN_0058f320(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 0058f370  FUN_0058f370

void FUN_0058f370(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e3b090;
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
      uVar3 = FUN_0058cbf0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0058e8d0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_0058cbf0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      FUN_0058ee40(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      FUN_0058e8d0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      FUN_0058d480(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_0058ee40(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_0058de80(param_1,iVar1,iVar2);
    FUN_0058d480(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 0058f4e8  Catch_All@0058f4e8

void Catch_All_0058f4e8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0058f4f7  Catch_All@0058f4f7

void Catch_All_0058f4f7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0058f5d0  FUN_0058f5d0

void FUN_0058f5d0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3b0b0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = param_3[2];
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
      uVar3 = FUN_0058cc20(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_0058e940(uVar3,param_2,&local_24);
      FUN_0058cc20(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      FUN_0058ee70(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      FUN_0058e940(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      FUN_0058deb0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_0058ee70(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_0058dee0(param_1,iVar5,iVar2);
    FUN_0058deb0(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 0058f752  Catch_All@0058f752

void Catch_All_0058f752(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 0058f761  Catch_All@0058f761

void Catch_All_0058f761(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0058f830  FUN_0058f830

void FUN_0058f830(int param_1,uint param_2,undefined4 *param_3)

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
  puStack_c = &LAB_00e3b0d0;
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
      iVar4 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = FUN_0058cc60(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = FUN_0058e980(uVar2,param_2,&local_20);
      FUN_0058cc60(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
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
      FUN_0058eea0(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      FUN_0058e980(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      FUN_0051bff0(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_0058eea0(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    FUN_0051c2f0(param_1,iVar4,iVar5);
    FUN_0051bff0(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0058f9ae  Catch_All@0058f9ae

void Catch_All_0058f9ae(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 0058f9bd  Catch_All@0058f9bd

void Catch_All_0058f9bd(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0058fa90  gaia::gaiaMission::ctor_dtor

void gaia::gaiaMission::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b153;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Adept::Mission::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  local_4 = 1;
  uVar3 = std::bad_alloc::ctor_dtor(uVar2);
  in_ECX[0x25] = uVar3;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0xffffffff;
  local_4._0_1_ = 2;
  uVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[0x29] = uVar3;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  _eh_vector_constructor_iterator_
            (in_ECX + 0x34,0x10,8,(_func_void_void_ptr *)&LAB_0058e7d0,FUN_0058ed60);
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  iVar1 = in_ECX[0x1e];
  if (in_ECX[0x1d] != iVar1) {
    uVar3 = FUN_0058dde0(iVar1,iVar1,in_ECX[0x1d]);
    in_ECX[0x1e] = uVar3;
  }
  in_ECX[0x21] = 2;
  in_ECX[0x22] = 2;
  in_ECX[0x20] = 0;
  *(undefined1 *)(in_ECX + 0x23) = 0;
  in_ECX[0x54] = 0;
  ExceptionList = local_c;
  return;
}



// 0058fbe0  gaia::gaiaMission::vf00

void gaia::gaiaMission::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  CSoundArea::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0058fd10  FUN_0058fd10

void FUN_0058fd10(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0058f370(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0058fd60  FUN_0058fd60

void FUN_0058fd60(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 4;
  }
  FUN_0058f5d0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 0058fdb0  FUN_0058fdb0

void FUN_0058fdb0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0058f830(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 0058fe00  FUN_0058fe00

void FUN_0058fe00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0058f370(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d4a0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0058fe70  FUN_0058fe70

void FUN_0058fe70(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_0058f5d0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d500(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 0058fee0  FUN_0058fee0

void FUN_0058fee0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0058f830(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d540(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 0058ff50  gaia::gaiaMission::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00590472) */
/* WARNING: Removing unreachable block (ram,0x005904e4) */
/* WARNING: Removing unreachable block (ram,0x005904f0) */
/* WARNING: Removing unreachable block (ram,0x00590516) */
/* WARNING: Removing unreachable block (ram,0x0059052e) */
/* WARNING: Removing unreachable block (ram,0x00590512) */
/* WARNING: Removing unreachable block (ram,0x00590555) */
/* WARNING: Removing unreachable block (ram,0x00590567) */
/* WARNING: Removing unreachable block (ram,0x0059057f) */

void gaia::gaiaMission::vf01(int *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint in_ECX;
  uint *puVar8;
  uint *unaff_ESI;
  int iVar9;
  uint unaff_EDI;
  int iStack_66c8;
  uint local_66c4;
  uint local_66c0;
  uint auStack_66bc [2];
  undefined1 auStack_66b4 [4];
  uint local_66b0 [5];
  undefined4 uStack_669c;
  undefined **ppuStack_6698;
  int *piStack_6690;
  int iStack_668c;
  uint uStack_6688;
  int local_6684;
  uint uStack_6680;
  uint uStack_667c;
  undefined1 auStack_6678 [4];
  uint uStack_6674;
  undefined4 uStack_6670;
  undefined4 uStack_6668;
  undefined **ppuStack_6664;
  undefined4 uStack_6654;
  undefined **ppuStack_6650;
  undefined4 uStack_664c;
  undefined **appuStack_6644 [3];
  undefined **ppuStack_6638;
  void *pvStack_6634;
  undefined4 uStack_6630;
  int iStack_662c;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b1a2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_66c8;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_66bc + -7);
  ExceptionList = &local_c;
  local_66c4 = param_2;
  local_6684 = param_3;
  iVar9 = param_3;
  local_66b0[0] = in_ECX;
  uVar3 = FUN_0048dec0(param_2,DAT_01279c38);
  Adept::Mission::vf01(param_1,uVar3,iVar9);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x168,8,uVar2);
    (**(code **)(*param_1 + 0x18))(auStack_66bc + -5,2);
    iVar9 = 0;
    if ((short)unaff_EDI != 0) {
      do {
        piStack_6690 = (int *)0x0;
        iStack_668c = 0;
        (**(code **)(*param_1 + 0x18))(&piStack_6690,8);
        FUN_0058fee0(&piStack_6690);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(unaff_EDI & 0xffff));
    }
    if (0xfffff < (*unaff_ESI & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(auStack_66bc + -7,2);
      FUN_0058f140(unaff_EDI & 0xffff);
      iVar9 = 0;
      if ((short)unaff_EDI != 0) {
        do {
          uStack_669c = 0;
          ppuStack_6698 = (undefined **)0x0;
          (**(code **)(*param_1 + 0x18))(&uStack_669c,8);
          (**(code **)(*param_1 + 0x18))(auStack_6678,4);
          ppuStack_6664 = ppuStack_6698;
          ppuStack_6650 = ppuStack_6698;
          uStack_6668 = uStack_669c;
          uStack_6654 = uStack_669c;
          uStack_664c = uStack_6670;
          FUN_0058fe70(&uStack_6654);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(unaff_EDI & 0xffff));
      }
    }
    if (0x1fffff < (*unaff_ESI & 0xfff00000)) {
      auStack_66bc[0] = 0;
      (**(code **)(*param_1 + 0x18))(auStack_66bc,2);
      iVar9 = 0;
      if ((short)auStack_66bc[0] != 0) {
        do {
          ppuStack_6638 = Connect::ParamErrorBase::vftable;
          pvStack_6634 = (void *)0x0;
          uStack_6630 = 0;
          uStack_14 = 0;
          iStack_662c = 0;
          FUN_0048e5b0();
          uStack_14 = 1;
          iVar4 = FUN_0046dfc0(param_1,&ppuStack_6638,4,DAT_01279cbc);
          if (0 < iStack_662c) {
            FUN_0048e5a0();
            iVar5 = FUN_004811c0(L"failed load, check spew log");
            if (iVar5 != 0) {
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          if (iVar4 == 0) {
            local_66b0[0] = 0;
          }
          else {
            local_66b0[0] = *(uint *)(iVar4 + 4);
          }
          iVar5 = (*(int *)(iVar4 + 0x24) + 0xd) * 0x10;
          iVar4 = *(int *)(iVar5 + 4 + in_ECX);
          iVar5 = iVar5 + in_ECX;
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(iVar5 + 0xc) - iVar4 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar4 >> 2)
             )) {
            FUN_0058f370(*(undefined4 *)(iVar5 + 8),1,local_66b0);
          }
          else {
            iVar4 = *(int *)(iVar5 + 8);
            uStack_667c = uStack_667c & 0xffffff00;
            FUN_0058d4a0(iVar4,1,local_66b0,iVar5,0,uStack_667c);
            *(int *)(iVar5 + 8) = iVar4 + 4;
          }
          uStack_14 = 0xffffffff;
          ppuStack_6638 = Connect::ParamErrorBase::vftable;
          if (pvStack_6634 != (void *)0x0) {
            iVar9 = (int)pvStack_6634 + -4;
            _eh_vector_destructor_iterator_
                      (pvStack_6634,4,*(int *)((int)pvStack_6634 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar9,DAT_011e86d8);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(auStack_66bc[0] & 0xffff));
      }
    }
    if (0x2fffff < (*unaff_ESI & 0xfff00000)) {
      local_66c4 = 0;
      (**(code **)(*param_1 + 0x18))(&local_66c4,2);
      FUN_0058f230(local_66c4 & 0xffff);
      iStack_66c8 = 0;
      if ((short)local_66c4 != 0) {
        do {
          local_66b0[1] = 0;
          local_66b0[2] = 0;
          (**(code **)(*param_1 + 0x18))(local_66b0 + 1,8);
          iVar9 = *(int *)(in_ECX + 0xc4);
          if ((iVar9 == 0) ||
             ((uint)(*(int *)(in_ECX + 0xcc) - iVar9 >> 3) <=
              (uint)(*(int *)(in_ECX + 200) - iVar9 >> 3))) {
            FUN_0058f830(*(undefined4 *)(in_ECX + 200),1,auStack_66b4);
          }
          else {
            iVar9 = *(int *)(in_ECX + 200);
            uStack_6674 = uStack_6674 & 0xffffff00;
            FUN_0058d540(iVar9,1,auStack_66b4,in_ECX + 0xc0,unaff_EDI,uStack_6674);
            *(int *)(in_ECX + 200) = iVar9 + 8;
          }
          piVar6 = (int *)FUN_0046e420(auStack_66b4,uStack_669c,4,DAT_01279cb8);
          puVar8 = (uint *)piVar6[4];
          piStack_6690 = piVar6;
          if (puVar8 != (uint *)piVar6[5]) {
            do {
              auStack_66bc[0] = *puVar8;
              iStack_668c = (&DAT_011e8cf0)[(auStack_66bc[0] & 0xffff) * 2];
              uStack_6688 = (&DAT_011e8cf4)[(auStack_66bc[0] & 0xffff) * 2];
              if (uStack_6688 == auStack_66bc[0]) {
                iVar9 = iStack_668c;
              }
              else {
                iVar9 = 0;
              }
              iVar4 = (*(int *)(iVar9 + 0x24) + 0xd) * 0x10 + iStack_66c8;
              iVar9 = *(int *)(iVar4 + 4);
              if ((iVar9 == 0) ||
                 ((uint)(*(int *)(iVar4 + 0xc) - iVar9 >> 2) <=
                  (uint)(*(int *)(iVar4 + 8) - iVar9 >> 2))) {
                FUN_0058f370(*(undefined4 *)(iVar4 + 8),1,auStack_66bc);
              }
              else {
                iVar9 = *(int *)(iVar4 + 8);
                uStack_6680 = uStack_6680 & 0xffffff00;
                FUN_0058d4a0(iVar9,1,auStack_66bc,iVar4,unaff_EDI,uStack_6680);
                *(int *)(iVar4 + 8) = iVar9 + 4;
                piVar6 = piStack_6690;
              }
              puVar8 = puVar8 + 1;
            } while (puVar8 != (uint *)piVar6[5]);
          }
          if (piVar6[4] != piVar6[5]) {
            local_66c0 = local_66c0 & 0xffffff;
            piVar6[5] = piVar6[4];
          }
          (**(code **)(*piVar6 + 0x1c))();
          iStack_66c8 = iStack_66c8 + 1;
          in_ECX = local_66c0;
        } while (iStack_66c8 < (int)(local_66c4 & 0xffff));
      }
    }
    if (0x4fffff < (*unaff_ESI & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(auStack_66bc + -4,2);
      iStack_66c8 = 0;
    }
    puVar7 = (undefined4 *)FUN_004665d0(0xc,DAT_011e86d8);
    if (puVar7 == (undefined4 *)0x0) {
      std::exception::exception((exception *)appuStack_6644,&PTR_s_bad_allocation_010f3614,1);
      appuStack_6644[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_6644,(ThrowInfo *)&DAT_01050758);
    }
    uStack_14 = 2;
    std::bad_alloc::ctor_dtor();
    *puVar7 = AICache::vftable;
    *(undefined4 **)(in_ECX + 0x80) = puVar7;
    uStack_14 = 0xffffffff;
    if (7 < *unaff_ESI >> 0x14) {
      if (*unaff_ESI >> 0x14 < 10) {
        (**(code **)(*param_1 + 0x18))((undefined4 *)(in_ECX + 0x84),4);
        *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0x84);
      }
      else {
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x84);
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,4);
      }
    }
    if (0x8fffff < (*unaff_ESI & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x8c,1);
    }
    FUN_005a1eb0(in_ECX + 0xd0);
    if (DAT_01279030 != 0) {
      uVar2 = FUN_004665d0(0x10,DAT_011e86d8);
      if (uVar2 == 0) {
        std::exception::exception((exception *)&ppuStack_6650,&PTR_s_bad_allocation_010f3614,1);
        ppuStack_6650 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&ppuStack_6650,(ThrowInfo *)&DAT_01050758);
      }
      uStack_4 = 3;
      local_66c0 = uVar2;
      uVar3 = CSoundArea::ctor_dtor(in_ECX);
      uStack_4 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x150) = uVar3;
      FUN_004da1a0(uVar3);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_66c8);
  return;
}



// 00590790  FUN_00590790

void FUN_00590790(void)

{
  if (DAT_01279c44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c44)(1);
  }
  DAT_01279c44 = (undefined4 *)0x0;
  return;
}



// 005907c0  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 005907d0  Adept::GameTypeRounds::vf49
// (thunk/external - skipped)

// 005907e0  gaia::gaiaGameType::vf7B

bool gaia::gaiaGameType::vf7B(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if ((cVar1 == '\0') && (in_ECX[0x2a] != 2)) {
    return in_ECX[0x2a] == 5;
  }
  return true;
}



// 00590810  FUN_00590810

void FUN_00590810(void)

{
  if (DAT_01279c48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c48)(1);
  }
  DAT_01279c48 = (undefined4 *)0x0;
  return;
}



// 005908a0  FUN_005908a0

void FUN_005908a0(void)

{
  FUN_00480d20();
  return;
}



// 00590990  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b1d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<bool> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 005909f0  FUN_005909f0

void FUN_005909f0(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
      uVar1 = param_1 + in_ECX[1];
      *in_ECX = *in_ECX + (-uVar1 - 1 >> 5) * -4 + -4;
      in_ECX[1] = uVar1 & 0x1f;
      return;
    }
    *in_ECX = *in_ECX + ((uint)(param_1 + in_ECX[1]) >> 5) * 4;
    in_ECX[1] = param_1 + in_ECX[1] & 0x1f;
  }
  return;
}



// 00590cb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b209;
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



// 00590d80  gaia::gaiaGameType::ctor_dtor

void gaia::gaiaGameType::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3b246;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00481030(uVar1);
  if ((int *)in_ECX[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x4a] + 0x1c))();
  }
  if ((int *)in_ECX[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x4e] + 0x1c))();
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  Adept::GameTypeRounds::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00590e20  gaia::gaiaGameType::vf78

void gaia::gaiaGameType::vf78(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x118) = 0;
  return;
}



// 00590e30  gaia::gaiaGameType::vf7A

void gaia::gaiaGameType::vf7A(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x118) = 5;
  return;
}



// 00590e40  gaia::gaiaGameType::vf7C

void gaia::gaiaGameType::vf7C(void)

{
  return;
}



// 00590e50  gaia::gaiaGameType::vf46

void gaia::gaiaGameType::vf46(void)

{
  int in_ECX;
  
  Adept::GameTypeRounds::vf46();
  *(undefined4 *)(in_ECX + 0x118) = 0;
  FUN_00481030();
  return;
}



// 00590e70  gaia::gaiaGameType::vf75

void gaia::gaiaGameType::vf75(void)

{
                    /* WARNING: Could not recover jumptable at 0x00590e7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x5c))();
  return;
}



// 00590e80  gaia::gaiaGameType::vf76

void gaia::gaiaGameType::vf76(void)

{
                    /* WARNING: Could not recover jumptable at 0x00590e8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x60))();
  return;
}



// 00590e90  gaia::gaiaGameType::vf77

void gaia::gaiaGameType::vf77(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*DAT_01279348 + 100))();
  if ((in_ECX[0x46] == 0) || (iVar1 = in_ECX[0x46] + -1, in_ECX[0x46] = iVar1, iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00590ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x1e0))();
  return;
}



// 00590ef0  FUN_00590ef0

int * FUN_00590ef0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = FUN_004808c0();
  if (uVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00480a20(0);
  iVar3 = (**(code **)(*piVar2 + 0x16c))();
  uVar6 = 1;
  if (1 < uVar1) {
    do {
      piVar4 = (int *)FUN_00480a20(uVar6);
      iVar5 = (**(code **)(*piVar4 + 0x16c))();
      if (iVar5 < iVar3) {
        piVar2 = piVar4;
        iVar3 = iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return piVar2;
}



// 00590f80  gaia::gaiaGameType::vf57

void gaia::gaiaGameType::vf57(void)

{
  int in_ECX;
  
  Adept::GameTypeRounds::vf57();
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  if (*(char *)(in_ECX + 0x5b) != '\0') {
    *(undefined1 *)(DAT_01279d80 + 0xc9) = 1;
  }
  return;
}



// 00590fb0  FUN_00590fb0

int FUN_00590fb0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  iVar2 = 0;
  if (0 < iVar7) {
    puVar6 = *(undefined4 **)(in_ECX + 0x34);
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00590ffe:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00591003;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00590ffe;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00591003:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 < iVar7);
  }
  return -1;
}



// 00591020  FUN_00591020

undefined4 FUN_00591020(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00591280  FUN_00591280

int * FUN_00591280(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      FUN_004eaa50(param_1,*piVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 005914c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f36b8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00591530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b294;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f36b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"gaia::gaiaGameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c44 = ctor_dtor(local_24,DAT_01279350,10,100,0xd,&DAT_00f2a35c,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00591630  gaia::gaiaGameType::vf00

void gaia::gaiaGameType::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00591660  gaia::gaiaGameType::vf01

void gaia::gaiaGameType::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01279c44);
  Adept::GameTypeRounds::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,8);
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,8);
    }
    if (0xfffff < (*param_2 & 0xfff00000)) {
      piVar1 = (int *)(in_ECX + 0x120);
      (**(code **)(*param_1 + 0x18))(piVar1,8);
      if ((*piVar1 != DAT_01277b08) || (*(int *)(in_ECX + 0x124) != DAT_01277b0c)) {
        uVar2 = FUN_0046e420(piVar1,param_1,4,DAT_01279c48);
        *(undefined4 *)(in_ECX + 0x128) = uVar2;
      }
    }
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      piVar1 = (int *)(in_ECX + 0x130);
      (**(code **)(*param_1 + 0x18))(piVar1,8);
      if ((*piVar1 != DAT_01277b08) || (*(int *)(in_ECX + 0x134) != DAT_01277b0c)) {
        uVar2 = FUN_0046e420(piVar1,param_1,4,DAT_01279c20);
        *(undefined4 *)(in_ECX + 0x138) = uVar2;
      }
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x140,8);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,1);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x148,4);
    }
  }
  return;
}



// 005917e0  gaia::gaiaGameType::vf02

void gaia::gaiaGameType::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Adept::GameTypeRounds::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x148,4);
  }
  return;
}



// 00591880  FUN_00591880

undefined4 FUN_00591880(wchar_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b2b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  uStack_4 = 0;
  iVar3 = FUN_0063d950();
  iVar2 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar2 == iVar3 + 0x60) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return 0;
    }
    piVar1 = (int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    iVar4 = _wcsicmp((wchar_t *)(*piVar1 + 0xf4),param_1);
  } while (iVar4 != 0);
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 1;
}



// 00591920  FUN_00591920

void FUN_00591920(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00591a00  FUN_00591a00

void FUN_00591a00(undefined4 *param_1,void *param_2,void *param_3)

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



// 00591a90  FUN_00591a90

int * FUN_00591a90(int *param_1)

{
  void *pvVar1;
  int *piVar2;
  uint *puVar3;
  uint in_ECX;
  uint uVar4;
  uint *puVar5;
  undefined4 *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (in_ECX != unaff_retaddr[1]) {
    if ((int)in_ECX < 1) {
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = 0;
    }
    else {
      uVar4 = -(uint)((int)((ulonglong)in_ECX * 4 >> 0x20) != 0) | (uint)((ulonglong)in_ECX * 4);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
      }
      else {
        puVar5 = puVar3 + 1;
        *puVar3 = in_ECX;
        _eh_vector_constructor_iterator_
                  (puVar5,4,in_ECX,(_func_void_void_ptr *)&LAB_004e61c0,FUN_004eaa00);
      }
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = puVar5;
    }
    unaff_retaddr[1] = in_ECX;
  }
  if (0 < (int)in_ECX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 00591c10  FUN_00591c10

undefined4 FUN_00591c10(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  iVar1 = iVar1 + param_1 * 4;
  *(int *)(in_ECX + 0xc) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// 00591c60  FUN_00591c60

void FUN_00591c60(void)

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



// 00591c90  gaia::botNameTable::vf02

void gaia::botNameTable::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_004e7530(param_1,in_ECX + 0xc);
    FUN_00591280(param_1,in_ECX + 0x14);
  }
  return;
}



// 00591d40  FUN_00591d40

void FUN_00591d40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  FUN_005909f0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// 00591d80  FUN_00591d80

/* WARNING: Removing unreachable block (ram,0x00591d8d) */

void FUN_00591d80(uint param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1;
  uVar3 = param_1 + 0x1f >> 5;
  if ((in_ECX[2] != 0) && (uVar3 < (uint)((int)(in_ECX[3] - in_ECX[2]) >> 2))) {
    FUN_00591a00(&param_1,in_ECX[2] + uVar3 * 4,in_ECX[3]);
  }
  *in_ECX = uVar2;
  uVar2 = uVar2 & 0x1f;
  if (uVar2 != 0) {
    puVar1 = (uint *)((in_ECX[2] - 4) + uVar3 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)uVar2) - 1U;
  }
  return;
}



// 00591e00  FUN_00591e00

void FUN_00591e00(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
                 uint *param_6,uint param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if ((*param_2 & 1 << ((byte)param_3 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
    if (param_7 < 0x1f) {
      param_7 = param_7 + 1;
    }
    else {
      param_7 = 0;
      param_6 = param_6 + 1;
    }
    if (param_3 < 0x1f) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = 0;
      param_2 = param_2 + 1;
    }
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// 00591e70  FUN_00591e70

void FUN_00591e70(uint *param_1,uint param_2,uint *param_3,uint param_4,char *param_5)

{
  uint uVar1;
  
  while ((param_1 != param_3 || (param_2 != param_4))) {
    uVar1 = 1 << ((byte)param_2 & 0x1f);
    if (*param_5 == '\0') {
      *param_1 = *param_1 & ~uVar1;
    }
    else {
      *param_1 = *param_1 | uVar1;
    }
    if (param_2 < 0x1f) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}



// 00591ec0  FUN_00591ec0

void FUN_00591ec0(undefined4 *param_1,uint *param_2,int param_3,uint *param_4,int param_5,
                 uint *param_6,int param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if (param_5 == 0) {
      param_4 = param_4 + -1;
      param_5 = 0x1f;
    }
    else {
      param_5 = param_5 + -1;
    }
    if (param_7 == 0) {
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if ((*param_4 & 1 << ((byte)param_5 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// 00591fb0  FUN_00591fb0

void FUN_00591fb0(void)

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



// 00591fe0  FUN_00591fe0

int * FUN_00591fe0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    piVar2 = (int *)(**(code **)(*piVar1 + 0x154))();
    if (*piVar2 == *param_1) break;
    piVar1 = (int *)FUN_00480de0();
  }
  return piVar1;
}



// 00592060  gaia::gaiaGameType::vf25

void gaia::gaiaGameType::vf25(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_012790c4;
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xf4))(iVar2);
    FUN_00480c70();
    iVar3 = FUN_00480de0();
    while (iVar3 != 0) {
      FUN_00480d20();
      (**(code **)(*piVar1 + 0xf4))(iVar3);
      FUN_00480c70();
      iVar3 = FUN_00480de0();
      while (iVar3 != 0) {
        FUN_00480d20();
        (**(code **)(*piVar1 + 0xf4))(iVar3);
        iVar3 = FUN_00480de0();
      }
      iVar3 = FUN_00480de0();
    }
    (**(code **)(*DAT_01279d80 + 0x13c))(iVar2);
    iVar2 = FUN_00480de0();
  }
  Adept::GameTypeRounds::vf25();
  return;
}



// 005921a0  FUN_005921a0

void FUN_005921a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 005921e0  FUN_005921e0

void FUN_005921e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// 00592220  FUN_00592220

undefined4
FUN_00592220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00591e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 005922c0  FUN_005922c0

undefined4
FUN_005922c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00591ec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 00592320  w_memmove_s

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



// 00592390  FUN_00592390

void FUN_00592390(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int in_ECX;
  uint *puVar5;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  uVar3 = 0;
  if (0 < iVar2) {
    do {
      puVar5 = *(uint **)(in_ECX + 0x24);
      bVar4 = 0;
      if (uVar3 != 0) {
        if (((int)uVar3 < 0) && (uVar3 != 0)) {
          iVar1 = -((-uVar3 - 1 >> 5) * 4 + 4);
        }
        else {
          iVar1 = (uVar3 >> 5) * 4;
        }
        puVar5 = (uint *)((int)puVar5 + iVar1);
        bVar4 = (byte)uVar3 & 0x1f;
      }
      uVar3 = uVar3 + 1;
      *puVar5 = *puVar5 & ~(1 << bVar4);
    } while ((int)uVar3 < iVar2);
  }
  return;
}



// 005923f0  FUN_005923f0

undefined4 FUN_005923f0(uint param_1)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  byte bVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  uVar6 = param_1;
  do {
    puVar3 = *(uint **)(in_ECX + 0x24);
    bVar4 = 0;
    if (uVar6 != 0) {
      if (((int)uVar6 < 0) && (uVar6 != 0)) {
        iVar1 = -((-uVar6 - 1 >> 5) * 4 + 4);
      }
      else {
        iVar1 = (uVar6 >> 5) * 4;
      }
      puVar3 = (uint *)((int)puVar3 + iVar1);
      bVar4 = (byte)uVar6 & 0x1f;
    }
    if ((*puVar3 & 1 << bVar4) == 0) {
      cVar2 = FUN_00591880(*(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar6 * 4));
      if (cVar2 == '\0') break;
    }
    uVar6 = uVar6 + 1;
    if (iVar5 <= (int)uVar6) {
      uVar6 = 0;
    }
  } while (uVar6 != param_1);
  puVar3 = *(uint **)(in_ECX + 0x24);
  FUN_005909f0(uVar6);
  *puVar3 = *puVar3 | 1;
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + uVar6 * 4);
}



// 005924b0  FUN_005924b0

void FUN_005924b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x34);
  if (iVar2 == 0) {
    iVar2 = FUN_00487f60();
    FUN_005923f0(iVar2 % 0);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar3 = FUN_00487f60();
  FUN_005923f0(iVar3 % (iVar1 - iVar2 >> 2));
  return;
}



// 005924f0  FUN_005924f0

void FUN_005924f0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = in_ECX[2];
  uVar3 = 0;
  iVar1 = (param_2 - in_ECX[2] >> 2) * 0x20 + param_3;
  iVar4 = param_2;
  iVar5 = param_3;
  if (*in_ECX != 0) {
    FUN_005909f0(*in_ECX);
  }
  FUN_00592220(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  FUN_00591d80((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  FUN_005909f0(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 005925a0  FUN_005925a0

undefined4 * FUN_005925a0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005925d0  FUN_005925d0

undefined * FUN_005925d0(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x128);
  if (iVar2 == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 == 0) {
    iVar2 = FUN_00487f60();
    puVar3 = (undefined *)FUN_005923f0(iVar2 % 0);
    return puVar3;
  }
  iVar2 = *(int *)(iVar2 + 0x38);
  iVar4 = FUN_00487f60();
  puVar3 = (undefined *)FUN_005923f0(iVar4 % (iVar2 - iVar1 >> 2));
  return puVar3;
}



// 00592650  FUN_00592650

void FUN_00592650(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 005926c0  FUN_005926c0

void FUN_005926c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005925a0(uVar3,param_2,&param_3);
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
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_005925a0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_00439470(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_00439470(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00592880  gaia::gaiaGameType::ctor_dtor

void gaia::gaiaGameType::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b2e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Adept::GameTypeRounds::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x3d] = uVar2;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x42] = DAT_01277b08;
  in_ECX[0x43] = DAT_01277b0c;
  in_ECX[0x44] = DAT_01277b08;
  in_ECX[0x45] = DAT_01277b0c;
  in_ECX[0x48] = DAT_01277b08;
  in_ECX[0x49] = DAT_01277b0c;
  in_ECX[0x4c] = DAT_01277b08;
  in_ECX[0x4d] = DAT_01277b0c;
  in_ECX[0x46] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x50] = DAT_01277b08;
  in_ECX[0x51] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x52] = 0;
  ExceptionList = local_c;
  return;
}



// 005929d0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  undefined4 local_6674;
  int *local_6670;
  int local_666c;
  uint local_6668;
  uint *local_6664;
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b326;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6674;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x140) != DAT_01277b08) || (*(int *)(in_ECX + 0x144) != DAT_01277b0c)) {
    ctor_dtor(DAT_01106d90 ^ (uint)(local_6660 + -0x24));
    local_4 = 0;
    IO::Resource::ctor_dtor(in_ECX + 0x140,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    local_6670 = (int *)FUN_0046dfc0(local_6660,&local_6628,4,DAT_01279c60);
    local_6664 = (uint *)local_6670[5];
    puVar4 = (uint *)local_6670[4];
    if (puVar4 != local_6664) {
      do {
        local_666c = (&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
        local_6668 = (&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2];
        if ((local_6668 == *puVar4) && (local_666c != 0)) {
          local_6674 = *(undefined4 *)(local_666c + 4);
        }
        else {
          local_6674 = 0;
        }
        iVar1 = *(int *)(in_ECX + 0xf4);
        iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_6674);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar3;
        puVar4 = puVar4 + 1;
        **(int **)(iVar3 + 4) = iVar3;
      } while (puVar4 != local_6664);
    }
    piVar2 = local_6670;
    FUN_0059ab10();
    (**(code **)(*piVar2 + 0x1c))();
    local_4 = local_4 & 0xffffff00;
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
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6674);
  return;
}



// 00592ba0  FUN_00592ba0

undefined * FUN_00592ba0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return &DAT_00f2a590;
  }
  iVar1 = FUN_00590fb0(*param_1);
  if (iVar1 == -1) {
    return (undefined *)0x0;
  }
  puVar2 = (undefined *)FUN_005923f0(iVar1);
  return puVar2;
}



// 00592be0  FUN_00592be0

void FUN_00592be0(uint param_1,undefined1 param_2)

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
    FUN_005926c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00591a00(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 00592c50  FUN_00592c50

int FUN_00592c50(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  int iVar3;
  undefined1 auStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = param_3;
  iVar3 = ((int)(param_1 - in_ECX[2]) >> 2) * 0x20 + param_2;
  if (param_3 != 0) {
    uVar2 = *in_ECX;
    if (-uVar2 - 1 < param_3) {
      uStack_14 = 0x592c87;
      uVar2 = std::length_error::ctor_dtor();
    }
    uStack_14 = 0;
    uStack_18 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_1c = 0x592c99;
    FUN_00592be0();
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      *in_ECX = uVar1;
      return iVar3;
    }
    param_1 = in_ECX[2];
    param_2 = 0;
    if (uVar2 != 0) {
      uStack_18 = 0x592cc9;
      uStack_14 = uVar2;
      FUN_005909f0();
    }
    uStack_18 = in_ECX[2];
    *in_ECX = uVar2 + uVar1;
    uStack_14 = 0;
    uStack_1c = *in_ECX;
    if (uStack_1c != 0) {
      uStack_20 = 0x592cea;
      FUN_005909f0();
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    param_1 = in_ECX[2];
    param_2 = 0;
    FUN_00591d40(auStack_28,iVar3);
    FUN_005922c0(&param_1);
  }
  return iVar3;
}



// 00592d40  FUN_00592d40

void FUN_00592d40(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00592c50(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0(iVar2 + param_3);
  FUN_005909f0(iVar2);
  FUN_00591e70(uVar1,0,uVar1,0,&param_4);
  return;
}



// 00592de0  gaia::botNameTable::ctor_dtor

void gaia::botNameTable::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b389;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  ExceptionList = local_c;
  return;
}



// 00592e50  gaia::botNameTable::ctor_dtor

void gaia::botNameTable::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3b3c3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0xd] != 0) {
    FUN_0041f440(in_ECX[0xd],in_ECX[0xe],in_ECX + 0xc);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd],DAT_011e86d8);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[7] = 0;
  if (in_ECX[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[9],DAT_011e86d8);
  }
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  pvVar1 = (void *)in_ECX[5];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),FUN_004eaa00);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0(uVar2);
  ExceptionList = local_c;
  return;
}



// 00592f40  FUN_00592f40

void FUN_00592f40(uint param_1,undefined4 param_2)

{
  uint *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = *in_ECX;
  if (uVar4 < param_1) {
    uVar2 = in_ECX[2];
    iVar1 = param_1 - uVar4;
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_005909f0(*in_ECX);
    }
    FUN_00592d40(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_005909f0(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    FUN_005909f0(param_1);
    FUN_005924f0(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// 00592ff0  FUN_00592ff0

void FUN_00592ff0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00592d40(param_2,param_3,1,param_4);
  uVar2 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0((param_2 - iVar1 >> 2) * 0x20 + param_3);
  *param_1 = uVar2;
  param_1[1] = 0;
  return;
}



// 00593090  gaia::botNameTable::vf00

void gaia::botNameTable::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00593100  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3b404;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f36b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::botNameTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0x67,1,&DAT_00f2a36c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00593060;
  DAT_01279c48 = puVar1;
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



// 00593200  gaia::botNameTable::vf01

void gaia::botNameTable::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  LONG LVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = param_3;
  puVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b428;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar9 = param_3;
  uVar4 = FUN_0048dec0(param_2,DAT_01279c48);
  piVar8 = param_1;
  FUN_0046d8a0(param_1,uVar4,iVar9);
  if (*(int *)(iVar7 + 0xc) < 1) {
    piVar1 = (int *)(in_ECX + 0xc);
    if ((*puVar2 & 0xfff00000) < 0x100000) {
      if (*(int *)(in_ECX + 0x10) != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0,uVar3);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*piVar1 != 0) {
          iVar7 = *(int *)(in_ECX + 0x10);
          if (iVar7 < 0xc) {
            if (iVar7 == 0) goto LAB_005932ff;
          }
          else {
            iVar7 = 0xb;
          }
          do {
            iVar10 = *piVar1;
            iVar7 = iVar7 + -1;
            iVar9 = iVar7 * 8;
            *(undefined4 *)(iVar9 + (int)pvVar5) = *(undefined4 *)(iVar10 + iVar9);
            *(undefined4 *)(iVar9 + 4 + (int)pvVar5) = *(undefined4 *)(iVar10 + iVar9 + 4);
          } while (iVar7 != 0);
LAB_005932ff:
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *piVar1 = (int)pvVar5;
        *(undefined4 *)(in_ECX + 0x10) = 0xb;
        piVar8 = param_1;
      }
      (**(code **)(*piVar8 + 0x18))(*piVar1,8);
    }
    else {
      FUN_004e6750(piVar8,piVar1);
    }
    FUN_00591a90(param_1,in_ECX + 0x14);
    iVar7 = *(int *)(in_ECX + 0x18);
    iVar9 = 0;
    if (0 < iVar7) {
      do {
        FUN_004ea9b0(piVar1);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    param_3 = 0;
    if (0 < iVar7) {
      do {
        iVar10 = param_3;
        uVar4 = FUN_004ea990();
        FUN_00467320(uVar4);
        iVar9 = *(int *)(in_ECX + 0x34);
        local_4 = 0;
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x3c) - iVar9 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x38) - iVar9 >> 2))) {
          FUN_0043b500(*(undefined4 *)(in_ECX + 0x38),1,&param_1);
        }
        else {
          iVar9 = *(int *)(in_ECX + 0x38);
          param_2 = (uint *)((uint)param_2 & 0xffffff00);
          FUN_0043a670(iVar9,1,&param_1,in_ECX + 0x30,param_1,param_2);
          *(int *)(in_ECX + 0x38) = iVar9 + 4;
          iVar10 = param_3;
        }
        local_4 = 0xffffffff;
        if ((param_1 != (int *)0x0) && (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -1,DAT_011e86d8);
        }
        param_3 = iVar10 + 1;
      } while (param_3 < iVar7);
    }
    FUN_00592f40(iVar7,0);
  }
  ExceptionList = local_c;
  return;
}



// 00593460  FUN_00593460

void FUN_00593460(int param_1)

{
  LONG LVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(param_1);
  local_4 = 0;
  FUN_0043bdc0(&param_1);
  local_4 = 0xffffffff;
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x24);
  uVar4 = 0;
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_005909f0(*(int *)(in_ECX + 0x1c));
  }
  FUN_00592ff0(local_14,uVar2,uVar3,uVar4);
  ExceptionList = local_c;
  return;
}



// 00593520  FUN_00593520

void FUN_00593520(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x128) == 0) {
    return;
  }
  FUN_00593460();
  return;
}



// 00593570  FUN_00593570

void FUN_00593570(void)

{
  if (DAT_01279c4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c4c)(1);
  }
  DAT_01279c4c = (undefined4 *)0x0;
  return;
}



// 005935a0  thunk_FUN_00480fc0
// (thunk/external - skipped)

// 005935b0  gaia::gaiaWorld::vf5A

void gaia::gaiaWorld::vf5A(void)

{
  return;
}



// 00593640  gaia::gaiaWorld::ctor_dtor

void gaia::gaiaWorld::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3b4a4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  FUN_005cd340(uVar1);
  if (DAT_01279dc0 != (int *)0x0) {
    (**(code **)(*DAT_01279dc0 + 0x1c))();
  }
  FUN_00481030();
  local_4._0_1_ = 1;
  FUN_00480fc0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  Havok::World::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005936e0  gaia::gaiaWorld::vf54

void gaia::gaiaWorld::vf54(void)

{
  return;
}



// 005936f0  gaia::gaiaWorld::vf57

void gaia::gaiaWorld::vf57(void)

{
  return;
}



// 00593700  gaia::gaiaWorld::vf59

void gaia::gaiaWorld::vf59(void)

{
  return;
}



// 00593710  gaia::gaiaWorld::vf5B

void gaia::gaiaWorld::vf5B(void)

{
  return;
}



// 00593720  FUN_00593720

undefined4 FUN_00593720(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00593770  gaia::gaiaWorld::vf00

void gaia::gaiaWorld::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005937a0  gaia::gaiaWorld::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void gaia::gaiaWorld::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_669c;
  undefined1 local_6698 [24];
  int local_6680;
  int local_666c;
  undefined1 local_6660 [56];
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b4f7;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_669c;
  uVar1 = DAT_01106d90 ^ (uint)(local_6698 + -0x10);
  ExceptionList = &local_c;
  iVar3 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01279c4c);
  Havok::World::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar3 = FUN_00593720(uVar1);
    if ((*(int *)(iVar3 + 0x78) == DAT_01277b08) && (*(int *)(iVar3 + 0x7c) == DAT_01277b0c)) {
      if (DAT_01279dc0 == 0) {
        FUN_00467360("user.constants");
        local_4 = 1;
        if (DAT_0126de9c == 0) {
          thunk_FUN_004021d0();
          goto LAB_005939c9;
        }
        IO::Resource::ctor_dtor(local_669c,0,1);
        local_4._0_1_ = 2;
        if ((local_666c != 0) && (local_6680 != 0)) {
          FUN_004899c0(1);
          Connect::ParamErrorBase::ctor_dtor();
          local_4._0_1_ = 3;
          FUN_0046dfc0(local_6698,local_6628,4,DAT_01279dbc);
          local_4._0_1_ = 2;
          Connect::ParamErrorBase::ctor_dtor();
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        IO::Stream::ctor_dtor();
        local_4 = 0xffffffff;
        thunk_FUN_004021d0();
      }
    }
    else {
      IO::Resource::ctor_dtor(iVar3 + 0x78,1,1);
      local_4 = 0;
      FUN_0046dfc0(local_6698,param_3,4,DAT_01279dbc);
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor();
    }
    if ((*(int *)(iVar3 + 0x88) != DAT_01277b08) || (*(int *)(iVar3 + 0x8c) != DAT_01277b0c)) {
      IO::Resource::ctor_dtor(iVar3 + 0x88,1,1);
      local_4 = 4;
      FUN_0046dfc0(local_6660,param_3,4,DAT_01279d7c);
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor();
    }
    FUN_005cda60();
  }
LAB_005939c9:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_669c);
  return;
}



// 00593a00  FUN_00593a00

void FUN_00593a00(void)

{
  int *piVar1;
  
  FUN_00480c70();
  FUN_005cd320();
  FUN_005cd330(1);
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xc0))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 00593a70  FUN_00593a70

void FUN_00593a70(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  
  FUN_00480c70();
  FUN_005cd330(4);
  cVar1 = *(char *)(DAT_01279074 + 0x10d);
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    if ((cVar1 != '\0') || (cVar2 = (**(code **)(*piVar3 + 0x118))(), cVar2 != '\0')) {
      (**(code **)(*piVar3 + 0xcc))();
    }
    piVar3 = (int *)FUN_00480de0();
  }
  (**(code **)(*DAT_0127905c + 0x1dc))();
  FUN_005cd330(0);
  (**(code **)(*in_ECX + 0x158))();
  return;
}



// 00593b30  gaia::gaiaWorld::vf56

void gaia::gaiaWorld::vf56(void)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005d71b0(iVar1);
    iVar1 = FUN_00480de0();
  }
  FUN_00481030();
  return;
}



// 00593ba0  gaia::gaiaWorld::vf50

void gaia::gaiaWorld::vf50(void)

{
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x128) == '\0') {
    return;
  }
  local_10 = 0;
  local_c = 0x3f000000;
  local_8 = 0x3f000000;
  local_4 = 0x3f800000;
  FUN_00582080(0xffffffff,&local_10);
  FUN_00593a70();
  return;
}



// 00593c00  gaia::gaiaWorld::vf58

void gaia::gaiaWorld::vf58(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x128) == '\0') {
    return;
  }
  FUN_00593a00();
  InterlockedIncrement(&DAT_0126b688);
  w_SetEvent();
  return;
}



// 00593c40  FUN_00593c40

void FUN_00593c40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00593c60  FUN_00593c60

void FUN_00593c60(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00593cb0  gaia::gaiaWorld::ctor_dtor

void gaia::gaiaWorld::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b546;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Havok::World::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x67] = uVar2;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x6b] = uVar2;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  ExceptionList = local_c;
  return;
}



// 00593d50  gaia::gaiaWorld::vf02

void gaia::gaiaWorld::vf02(int *param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_2a [2];
  undefined4 local_28;
  LPCRITICAL_SECTION local_24;
  int iStack_20;
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3b578;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_14;
  thunk_FUN_004f1b50(param_1,param_2);
  if ((*(int *)(param_2 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xec);
    local_24 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(in_ECX + 0x104));
    local_c = 0;
    local_28 = FUN_004ec980(uVar1);
    (**(code **)(*param_1 + 0x1c))(&local_28,4);
    uStack_1c = 0;
    iStack_20 = in_ECX + 0xdc;
    FUN_004ecc10();
    iVar2 = FUN_004ecb40();
    while (iVar2 != 0) {
      FUN_004f2dd0();
      FUN_0046e150(param_1,param_2);
      iVar2 = FUN_004ecb40();
    }
    InterlockedDecrement((LONG *)(in_ECX + 0x104));
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_14;
  return;
}



// 00593e60  gaia::gaiaWorld::vf53

undefined4 gaia::gaiaWorld::vf53(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00488ca0(DAT_01279c24);
  if (cVar1 == '\0') {
    uVar2 = Havok::World::vf53(param_1,param_2);
    return uVar2;
  }
  uVar2 = LocatorObject::ctor_dtor(4);
  FUN_0058a700(param_1);
  FUN_00593c60(uVar2);
  return uVar2;
}



// 00593f20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b5c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3708,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::gaiaWorld");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c4c = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01279f3c,10,0x2f,6,&DAT_00f2a5fc,0,0,&LAB_00593ec0,
                            &LAB_00593ef0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00594020  FUN_00594020

void FUN_00594020(void)

{
  if (DAT_01279c50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c50)(1);
  }
  DAT_01279c50 = (undefined4 *)0x0;
  return;
}



// 00594190  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 005941e0  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00594220  FUN_00594220

undefined4 FUN_00594220(int param_1)

{
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return 1;
  }
  return 0;
}



// 005943d0  FUN_005943d0

void FUN_005943d0(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar2 = 0xf;
  puVar1 = in_ECX;
  do {
    puVar1 = puVar1 + 3;
    _vector_constructor_iterator_(puVar1,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_ECX[0x33] = 0;
  return;
}



// 00594460  FUN_00594460

void FUN_00594460(void)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_005d8cc0();
    FUN_005d8a20();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(in_ECX + 0x380) = 0;
  return;
}



// 00594550  FUN_00594550

uint FUN_00594550(int param_1)

{
  int iVar1;
  uint in_EAX;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return (uint)*(byte *)(iVar1 + 0x15);
  }
  return (uint)*(byte *)(iVar1 + 0x14);
}



// 005945a0  FUN_005945a0

void FUN_005945a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00594660  FUN_00594660

void FUN_00594660(undefined4 param_1,undefined4 param_2)

{
  FUN_005da2d0(param_1,param_2);
  return;
}



// 00594690  FUN_00594690

void FUN_00594690(undefined4 param_1)

{
  FUN_005da3a0(param_1);
  return;
}



// 005946b0  FUN_005946b0

void FUN_005946b0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(param_1 * 900 + *(int *)(in_ECX + 0x18) + 0x380);
  *piVar1 = *piVar1 + -1;
  return;
}



// 005946f0  FUN_005946f0

void FUN_005946f0(void)

{
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// 00594730  FUN_00594730

uint FUN_00594730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005de8f0(local_40,local_20,param_4,param_5,param_6,param_7,param_8);
  return uVar1;
}



// 005947d0  FUN_005947d0

uint FUN_005947d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005ded50(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// 00594870  FUN_00594870

uint FUN_00594870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005e2d30(local_40,local_20,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar1;
}



// 00594920  FUN_00594920

uint FUN_00594920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005df1b0(local_40,local_20,param_4,param_5,param_6);
  return uVar1;
}



// 005949b0  FUN_005949b0

uint FUN_005949b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005e57d0(local_40,local_20,*param_4,param_5);
  return uVar1;
}



// 00594a40  FUN_00594a40

uint FUN_00594a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined1 local_40 [4];
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_40,param_3);
  FUN_005e6e40();
  FUN_005dc540(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = FUN_005e3f10(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// 00594b00  FUN_00594b00

void FUN_00594b00(void)

{
  FUN_005dc230();
  return;
}



// 00594b20  FUN_00594b20

void FUN_00594b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005da6c0(param_1,param_2,param_3,param_4);
  return;
}



// 00594b50  FUN_00594b50

void FUN_00594b50(void)

{
  FUN_005da8e0();
  return;
}



// 00594b70  FUN_00594b70

uint FUN_00594b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_20,param_2);
  uVar1 = FUN_005e6d50(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_005daa10(local_20,param_3,param_4);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// 00594be0  FUN_00594be0

void FUN_00594be0(void)

{
  FUN_005daa10();
  return;
}



// 00594c00  FUN_00594c00

void FUN_00594c00(void)

{
  FUN_005dbb80();
  return;
}



// 00594c20  FUN_00594c20

undefined4
FUN_00594c20(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  FUN_005dc540(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dbd00(param_3,param_3,param_4,param_5);
  return uVar1;
}



// 00594c70  FUN_00594c70

undefined4 FUN_00594c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_005dc540(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dc050(param_3,param_3);
  return uVar1;
}



// 00594cc0  FUN_00594cc0

void FUN_00594cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  FUN_005dc540(param_1,local_20,param_2);
  if (local_1c != -1) {
    FUN_005dd310(local_20,param_3,param_4);
  }
  return;
}



// 00594d20  FUN_00594d20

uint FUN_00594d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_20 [4];
  int local_1c;
  
  FUN_005e6e40();
  uVar1 = FUN_005dc540(param_1,local_20,param_2);
  if (local_1c == -1) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_005de560(local_20,param_3,param_4);
  return uVar1;
}



// 00594da0  FUN_00594da0

void FUN_00594da0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00594dd0  FUN_00594dd0

void FUN_00594dd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00595050  FUN_00595050

void FUN_00595050(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x25);
  return;
}



// 005950b0  hkCdPointCollector::vf00

void hkCdPointCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x44)) {
      FUN_00a49bd0(1,0);
    }
    *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x40);
    *(undefined4 **)((int)pvVar1 + 0x40) = in_ECX;
  }
  return;
}



// 00595140  hkSimpleClosestContactCollector::vf00

void hkSimpleClosestContactCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdPointCollector::vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x5c)) {
      FUN_00a49bd0(4,0);
    }
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x58);
    *(undefined4 **)((int)pvVar1 + 0x58) = in_ECX;
  }
  return;
}



// 005951c0  FUN_005951c0

void FUN_005951c0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x2f);
  return;
}



// 00595210  FUN_00595210

int FUN_00595210(int param_1,int param_2)

{
  int in_ECX;
  
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    return param_1 * 0x40 + *(int *)(in_ECX + 0x38);
  }
  return param_1 * 0x40 + *(int *)(in_ECX + 0x30);
}



// 00595330  FUN_00595330

void FUN_00595330(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    for (iVar1 = *(int *)(in_ECX + 0x34 + iVar1 * 8); iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_005d9a00();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



// 00595390  FUN_00595390

void FUN_00595390(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    FUN_005daad0();
    return;
  }
  FUN_005daad0();
  return;
}


