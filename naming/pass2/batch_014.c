// ===== 009749c0 FUN_009749c0

/* AI guess (low): Wrap_974370 - Forwards to FUN_00974370 */

void FUN_009749c0(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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



// ===== 00974bf0 FUN_00974bf0

/* AI guess (low): Obj_ProcessNextRange - Processes next range via helper */

void FUN_00974bf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_009749c0(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// ===== 00975370 FUN_00975370

/* AI guess (low): Wrap_009749c0 - Calls FUN_009749c0 only */

void FUN_00975370(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_009749c0(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// ===== 009761c0 FUN_009761c0

/* AI guess (low): Vec_CollectSortDestroy - Collects 0x80 blocks, sorts, destroys */

void FUN_009761c0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int local_34;
  void *local_30 [2];
  undefined4 *local_28;
  undefined4 *local_24;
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
  puVar3 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_4 = 1;
  if (0 < local_1c) {
    local_34 = local_1c;
    pvVar4 = local_14;
    do {
      local_30[0] = pvVar4;
      if ((puVar3 == (undefined4 *)0x0) ||
         ((uint)(local_20 - (int)puVar3 >> 2) <= (uint)((int)local_24 - (int)puVar3 >> 2))) {
        Vec_InsertRangeC(local_24,1,local_30);
        puVar3 = local_28;
      }
      else {
        *local_24 = pvVar4;
        local_24 = local_24 + 1;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x80);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  puVar1 = local_24;
  Sort_IntrosortLoop(puVar3,local_24,(int)local_24 - (int)puVar3 >> 2,&LAB_00972f30,uVar2);
  for (puVar5 = puVar3; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    Record_CopyFields_00975060(*puVar5);
  }
  if (puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(puVar3,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  if (local_14 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_14,0x80,*(int *)((int)local_14 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_14 + -0x10,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00976320 FUN_00976320

/* AI guess (low): Entities_RebuildActiveList - Rebuilds active entity list with growth checks */

void FUN_00976320(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int local_28;
  undefined1 local_c [12];
  
  if (*(char *)(in_ECX + 0x138) != '\0') {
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
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uVar5,DAT_011e86d8);
        }
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x130) != 0) {
          iVar4 = *(int *)(in_ECX + 0x134);
          if (iVar1 < *(int *)(in_ECX + 0x134)) {
            iVar4 = iVar1;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x130) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
          uVar5 = *(undefined4 *)(in_ECX + 0x130);
          goto LAB_009763df;
        }
        *(int *)(in_ECX + 0x130) = iVar3;
        *(uint *)(in_ECX + 0x134) = uVar6;
      }
    }
    *(undefined4 *)(in_ECX + 0x128) = 0;
    iVar1 = *(int *)(in_ECX + 0x108);
    local_28 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x104) + local_28 * 4);
        iVar4 = iVar3 * 0xf0;
        uVar6 = *(uint *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c)) & 0xffff;
        if ((((((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar4 + 0x90 + *(int *)(in_ECX + 0x10c))) &&
              ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
             (iVar4 = *(int *)((&DAT_011e8cf0)[uVar6 * 2] + 0xc), iVar4 != 0)) &&
            ((uVar6 = *(uint *)(iVar4 + 0x1c) & 0xffff,
             (&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar4 + 0x1c) &&
             ((&DAT_011e8cf0)[uVar6 * 2] != 0)))) &&
           (*(char *)((&DAT_011e8cf0)[uVar6 * 2] + 0x91) != '\0')) {
          iVar2 = *(int *)(in_ECX + 0x128);
          iVar4 = iVar2 + 1;
          if (*(int *)(in_ECX + 300) < iVar4) {
            *(int *)(in_ECX + 300) = iVar4;
          }
          if ((*(int *)(in_ECX + 0x134) < iVar4) &&
             (uVar6 = *(uint *)(in_ECX + 300), uVar6 != *(uint *)(in_ECX + 0x134))) {
            if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x130),DAT_011e86d8);
            }
            iVar4 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
            if (*(int *)(in_ECX + 0x130) != 0) {
// ===== 00976670 FUN_00976670

/* AI guess (low): Unk_ClearFieldsE - Field clearing, no callees */

void FUN_00976670(void)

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



// ===== 00976690 FUN_00976690

/* AI guess (low): Buf_ShiftWordsBack - Copies word entries shifting by 0x7e offset */

void FUN_00976690(char param_1)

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



// ===== 00976af0 FUN_00976af0

/* AI guess (low): Ordinal_CheckSelection - dispatches over flagged list items */

void FUN_00976af0(void)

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



// ===== 00976d30 FUN_00976d30

/* AI guess (low): Ordinal_InitResources - Calls ordinal-imported helpers during init */

void FUN_00976d30(void)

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



// ===== 00977580 FUN_00977580

/* AI guess (low): Unk_ZeroFieldsLow - Structural, no calls */

void FUN_00977580(undefined4 param_1)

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
// ===== 00977fb0 FUN_00977fb0

/* AI guess (low): Unk_InitWithGlobals - Calls with globals DAT_01106ab8 and DAT_01959e8c */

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
// ===== 00978310 FUN_00978310

/* AI guess (low): Renderer_UpdateSlotCopy - copies 0x2c shorts and calls slot helper */

void FUN_00978310(void)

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
        FUN_00976690(iStack_4);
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



// ===== 00978420 FUN_00978420

/* AI guess (low): Audio_UpdateOnCondition - Renders audio and updates state when conditions hold */

void FUN_00978420(void)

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
      FUN_00978310();
      cVar2 = (**(code **)(**(int **)(in_ECX + 0x120) + 0x4c))();
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (DAT_0127905c != (int *)0x0)) {
        iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
        if ((1 < iVar3) && (*(char *)((int)piVar1 + 0x59) != '\0')) {
          iVar3 = HandleTable_ResolvePtr();
          if (iVar3 != 0) {
            fVar4 = (float10)FUN_008dc580();
            fVar5 = (float10)FUN_008dc620();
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



// ===== 00978690 FUN_00978690

/* AI guess (low): Init_ResetContainer - resets helper, zeroes two fields, sets one */

void FUN_00978690(void)

{
  undefined1 *in_ECX;
  
  Init_BoundsDefault();
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *in_ECX = 1;
  return;
}



// ===== 00978720 FUN_00978720

/* AI guess (low): Getter_GetStringAt0xC - Returns pointer to field at offset 0xC */

char * FUN_00978720(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Lerp_ByRatioClamped();
  }
  return in_ECX + 0xc;
}



// ===== 00978820 FUN_00978820

/* AI guess (low): Obj_GetFloatValue2D0 - Returns float at 0x2d0, updates first if flagged */

float10 FUN_00978820(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c4) != '\0') {
    Lerp_ByRatioClamped();
  }
  return (float10)*(float *)(in_ECX + 0x2d0);
}



// ===== 00978850 FUN_00978850

/* AI guess (low): Obj_GetInlineString_Off0C - returns inline string at +0xC after optional call */

char * FUN_00978850(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Interp_LerpVec3ByRatio();
  }
  return in_ECX + 0xc;
}



// ===== 00978960 FUN_00978960

/* AI guess (low): Ctrl_InitOnceState - One-time state init with helper calls */

void FUN_00978960(void)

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
    FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
    *(undefined1 *)(in_ECX + 0x2c4) = 1;
  }
  return;
}



// ===== 00978aa0 FUN_00978aa0

/* AI guess (low): Obj_ReleaseDetach - Releases and detaches object */

void FUN_00978aa0(int param_1)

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



// ===== 00978ad0 FUN_00978ad0

/* AI guess (low): Camera_SetModeFromType - Maps camera type to mode id and applies settings */

void FUN_00978ad0(float param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x2c4) = 1;
  Lerp_ByRatioClamped();
  return;
}



// ===== 00978f70 FUN_00978f70

/* AI guess (low): Obj_InitWithBounds - copies positions and bounds, calls FUN_004b4cc0 */

void FUN_00978f70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_004b4cc0(param_4,0,0x3f800000,0,0x3f800000,0,0);
  *in_ECX = 1;
  return;
}



// ===== 00979000 FUN_00979000

/* WARNING: Removing unreachable block (ram,0x00979461) */
/* WARNING: Removing unreachable block (ram,0x009791a5) */
/* WARNING: Removing unreachable block (ram,0x009790c7) */
/* WARNING: Removing unreachable block (ram,0x00979136) */
/* WARNING: Removing unreachable block (ram,0x00979211) */
/* WARNING: Removing unreachable block (ram,0x009794d0) */
/* AI guess (low): Unk_ProcessBlock - Block processing with FUN_00978f70 call */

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
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  FUN_00978f70(&DAT_012779a8,&DAT_012779a8,0,0);
  *(undefined1 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)((int)in_ECX + 0x231) = 0;
  *(undefined1 *)((int)in_ECX + 0x232) = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x8f] = 0;
  FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x8d) = 1;
  in_ECX[0x9a] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9b] = 0;
  FUN_004b4cc0(0,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x99) = 1;
  in_ECX[0xa6] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
// ===== 00979770 FUN_00979770

/* AI guess (low): Obj_InitFromRefAndFlags - sets defaults from reference and flag bytes */

void FUN_00979770(int param_1,undefined1 param_2,undefined1 param_3)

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



// ===== 009797b0 FUN_009797b0

/* AI guess (low): Map_ModeToCodeAndCall - switch maps modes 1-4 to codes, then calls helper */

void FUN_009797b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_00978f70(&local_c,param_1,param_2,uVar1);
  Interp_LerpVec3ByRatio();
  return;
}



// ===== 00979ac0 FUN_00979ac0

/* AI guess (low): Wrap_00978f70 - Calls helpers 009788d0 and 00978f70 */

void FUN_00979ac0(int param_1)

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
  FUN_00978f70(&local_c,&local_c,0,0);
  return;
}



// ===== 00979b30 FUN_00979b30

/* AI guess (low): Wrap_cd520 - Forwards to FUN_005cd520 */

void FUN_00979b30(float param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x234) = 1;
  Lerp_ByRatioClamped();
  return;
}



// ===== 0097aee0 FUN_0097aee0

/* AI guess (low): Anim_UpdateState - state 1/2 timer check to state 0/3 */

void FUN_0097aee0(void)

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



// ===== 0097b4c0 FUN_0097b4c0

/* AI guess (low): Event_ForwardByType - dispatches event by type field */

void FUN_0097b4c0(undefined4 param_1)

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



// ===== 0097b520 FUN_0097b520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_AdvanceFadeState - float progress update by state value, clamps at 1.0 */

undefined4 FUN_0097b520(float param_1)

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
// ===== 0097c5c0 FUN_0097c5c0

/* AI guess (low): Obj_InitWithPairRefs - Zeroes fields, stores refs from two params, calls init
   helper */

void FUN_0097c5c0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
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



// ===== 0097c760 FUN_0097c760

/* AI guess (low): Wrap_0097c4a0 - Calls FUN_0097c4a0 only */

void FUN_0097c760(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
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



// ===== 0097c830 FUN_0097c830

/* AI guess (low): Init_ObjectFromParams - zeroes fields, copies params, calls init helper */

void FUN_0097c830(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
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



// ===== 0097cb00 FUN_0097cb00

/* AI guess (low): Struct_CopyByteFields - Copies struct fields including single byte fields */

void FUN_0097cb00(undefined4 *param_1)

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



// ===== 0097dd10 FUN_0097dd10

/* AI guess (low): Handle_ResolveObject2 - Table lookup by handle, returns object pointer */

undefined4 FUN_0097dd10(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0097ddd0 FUN_0097ddd0

/* AI guess (low): Zero_TwoQwords - Zeroes two 64-bit values */

void FUN_0097ddd0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 0097de10 FUN_0097de10

/* AI guess (low): Math_RoundPairToInt - Rounds float pairs to integers with half-offset */

void FUN_0097de10(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5)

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



// ===== 0097dfa0 FUN_0097dfa0

/* AI guess (low): Struct_CopyFields - Copies fields between pointers */

void FUN_0097dfa0(undefined2 *param_1,undefined8 *param_2)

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

// ===== 00980be0 FUN_00980be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_FlushState - Flushes state via helper */

void FUN_00980be0(void)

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
  FUN_0097dfa0(in_ECX + 6,in_ECX + 8);
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  return;
}



// ===== 00981c80 FUN_00981c80

/* AI guess (low): Obj_FreeTwoBuffers - Frees two owned buffers with fatal checks */

void FUN_00981c80(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x88),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(iVar1 + 0x80),DAT_011e86d8);
  }
  iVar1 = in_ECX[1];
  if (iVar1 == 0) {
    iVar1 = in_ECX[2];
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
    }
    if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(iVar1 + 0x58),DAT_011e86d8);
  }
  if (*(int *)(iVar1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(iVar1 + 0x50),DAT_011e86d8);
}



// ===== 00982500 FUN_00982500

/* AI guess (low): Wrap_Forward_00982500 - single forwarding call to helper with fixed args */

void FUN_00982500(undefined4 param_1)

{
  Flags_SetBitForObject(param_1,1,0,0);
  return;
}



// ===== 00982540 FUN_00982540

/* AI guess (low): Obj_InitAndSetup - calls 009822a0 then 00982450 */

void FUN_00982540(undefined4 param_1,undefined4 param_2)

{
  Flags_SetBitForObject(param_1,4,1,param_2);
  Obj_SetDirtyFlagsForSlots(param_1,0);
  return;
}



// ===== 00982c30 FUN_00982c30

/* AI guess (low): Obj_ComputeRange - Computes range from field values */

void FUN_00982c30(int *param_1,undefined4 *param_2,undefined4 *param_3)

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
// ===== 009837b0 FUN_009837b0

/* AI guess (low): Class_BuildDebugInfoRows - builds debug rows from float conversions */

void FUN_009837b0(int param_1,int param_2,int param_3,char param_4)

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
// ===== 009851d0 FUN_009851d0

/* AI guess (low): Ai_CacheLookupOrError - Calls cache lookup, records error on failure */

void FUN_009851d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = gaia::AICache::vf03(param_1,param_2);
  if (iVar1 == 0) {
    Connect::ParamErrorBase::ctor_dtor(param_1,param_2);
  }
  return;
}



// ===== 009856d0 FUN_009856d0

/* AI guess (low): Obj_WaitForOrdinalAndSetFlag - Sets flag, loops helper until nonzero, sets second
   flag */

void FUN_009856d0(void)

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



// ===== 009857b0 FUN_009857b0

/* AI guess (low): Unk_CheckOrdinalStatus - checks status code from imported ordinal calls */

undefined4 FUN_009857b0(void)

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



// ===== 00985830 FUN_00985830

/* AI guess (low): Unk_OrdinalCallSet - Calls Ordinal exports 9, 24, 111 */

void FUN_00985830(undefined4 param_1,int param_2)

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



// ===== 009858c0 FUN_009858c0

/* AI guess (low): Net_SendOrdinalPacket - builds packet via ordinal calls and checks result */

void FUN_009858c0(undefined4 param_1)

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



// ===== 00986000 FUN_00986000

/* AI guess (low): Wrap_ReleaseSmallOrLarge - Conditional forward to release helper by size */

void FUN_00986000(int param_1)

{
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    FUN_00985830(param_1 + 4,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  FUN_00985830(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
  return;
}



// ===== 00987800 FUN_00987800

/* AI guess (low): Class_AcquireWithTimeout - critical section with timed wait loop */

undefined4 FUN_00987800(void)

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
  uVar2 = FUN_0046a300(&local_5c,&local_60,&DAT_00f620ec);
  local_4._0_1_ = 1;
  Dir_EnumerateFiles(uVar2,0);
  local_4._0_1_ = 3;
  if ((local_5c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_5c - 4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_5c - 4,DAT_011e86d8);
  }
  GetSystemTimeAsFileTime(local_44);
  while( true ) {
    w_InterlockedIncrement(&local_58);
    local_4._0_1_ = 4;
    cVar1 = String_IsBlankWs();
    local_4._0_1_ = 3;
    if ((local_58 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_58 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_58 + -4,DAT_011e86d8);
    }
    if (cVar1 != '\0') {
      if (*(char *)(in_ECX + 0xb2) == '\0') {
        lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x80);
        do {
          WaitForSingleObject(*(HANDLE *)(in_ECX + 0xa0),0xffffffff);
          bVar9 = *(int *)(in_ECX + 0x14) == 0;
          while (((!bVar9 && (*(char *)(in_ECX + 0xaf) != '\0')) &&
                 (*(char *)(in_ECX + 0xb5) == '\0'))) {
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
// ===== 00987d80 FUN_00987d80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Process_FindByNameSignature - process list snapshot scan, memcmp name signature
    */

void FUN_00987d80(undefined4 *param_1)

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
// ===== 00988450 FUN_00988450

/* AI guess (low): Obj_GetFlag7D - Returns byte flag at offset 0x7D */

undefined1 FUN_00988450(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7d);
}



// ===== 00988460 FUN_00988460

/* AI guess (low): Getter_ByteFlag7e - returns byte flag at offset 0x7e */

undefined1 FUN_00988460(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7e);
}



// ===== 00988748 FUN_00988748

/* AI guess (low): Wrap_DelayLoadThunk_988748 - delay-load helper thunk, indirect call */

void FUN_00988748(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_0198f000,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00988757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// ===== 00989771 FUN_00989771

/* AI guess (low): Unwind_ArrayCleanup_00989771 - Conditional array unwind helper on exception path
    */

void FUN_00989771(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



// ===== 0098b4b0 FUN_0098b4b0

/* AI guess (low): Msg_BuildTagAndSend - Builds three-value message, sends via helper */

void FUN_0098b4b0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  
  local_38 = param_1;
  local_34 = param_2;
  local_3a = 3;
  local_30 = param_3;
  FUN_0098faf0(local_3c,0x10);
  return;
}



// ===== 0098b5d0 FUN_0098b5d0

/* AI guess (low): Msg_SendTaggedValue - builds tagged 0x10 record and sends it */

void FUN_0098b5d0(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x10;
  local_38 = param_1;
  FUN_0098faf0(local_3c,8);
  return;
}



// ===== 0098b9a0 FUN_0098b9a0

/* AI guess (low): Wrap_00997b90 - Calls FUN_00997b90 only */

void FUN_0098b9a0(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_48 [8];
  undefined4 local_20 [4];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20[0] = param_1;
  local_20[2] = param_4;
  local_10 = (uint)(param_2 == '\0');
  local_20[3] = param_5;
  local_20[1] = param_3;
  local_4 = param_8;
  local_c = param_6;
  local_8 = param_7;
  puVar2 = local_20;
  puVar3 = auStack_48;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Queue_RemoveEntriesById();
  return;
}



// ===== 0098be50 FUN_0098be50

/* AI guess (low): Audio_EnsureInitState - checks state, allocates pool, returns status code */

char FUN_0098be50(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = Pool_InitStandardPools(param_1);
  bVar2 = iVar1 != 1;
  if ((DAT_0195ae30 != 0) || (bVar2)) goto LAB_0098bec3;
  iVar1 = Wrap_AkMalloc_009c7590(0x90,DAT_01106dd0);
  if (iVar1 == 0) {
    DAT_0195ae30 = 0;
LAB_0098bea2:
    bVar2 = true;
  }
  else {
    DAT_0195ae30 = Obj_InitWithCriticalSection();
    if (DAT_0195ae30 == 0) goto LAB_0098bea2;
  }
  if (DAT_0195ae30 != 0) {
    if ((bVar2) || (iVar1 = FUN_0098ffe0(), iVar1 != 1)) {
      return '\x02';
    }
    Thread_StartWithEvents();
  }
LAB_0098bec3:
  return bVar2 + '\x01';
}



// ===== 0098c110 FUN_0098c110

/* AI guess (low): Wait_PollUntilNonZero - Sleep(0) loop until lookup returns nonzero */

void FUN_0098c110(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
    return;
  }
  iVar1 = RingBuf_TryReserve(param_1);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    return;
  }
  do {
    Sleep(0);
    iVar1 = RingBuf_TryReserve(in_ECX[1]);
    *in_ECX = iVar1;
  } while (iVar1 == 0);
  return;
}



// ===== 0098c740 FUN_0098c740

/* AI guess (low): Obj_InitDefaults0x4C - Sets vtable and zeroes fields */

void FUN_0098c740(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62f14;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  return;
}



// ===== 0098cba0 FUN_0098cba0

/* AI guess (low): Hash_LookupLockedRef - locked hash bucket lookup, increments count */

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cba0(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cbce:
      LeaveCriticalSection(in_ECX);
      return (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    }
    if ((p_Var1->ProcessLocksList).Blink == param_1) {
      if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var1->CriticalSection =
             (_RTL_CRITICAL_SECTION *)((int)&p_Var1->CriticalSection->DebugInfo + 1);
        LeaveCriticalSection(in_ECX);
        return p_Var1;
      }
      goto LAB_0098cbce;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 0098cef0 FUN_0098cef0

/* AI guess (low): Init_CreateSubsystemChain - initializes subsystems in sequence, stores handles */

char FUN_0098cef0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = '\0';
  Timer_InitFrequency();
  Registry_ReadPerfRate();
  DAT_0195ae48 = Global_GetOrCreateObj();
  Thread_InitMonitor();
  if (DAT_0195ae2c == 0) {
    DAT_0195ae2c = Lazy_InitSingleton();
    if (DAT_0195ae2c != 0) {
      iVar2 = FUN_009a6f10();
      if (iVar2 == 1) goto LAB_0098cf3d;
    }
  }
  else {
LAB_0098cf3d:
    iVar2 = Interp_CreateTables(0x14d,0x14d,1,0xff);
    if (iVar2 == 1) {
      if (DAT_0195ae4c == 0) {
        iVar2 = Wrap_AkMalloc_009c7590(0x1a4,DAT_01106dd0);
        if (iVar2 == 0) {
          DAT_0195ae4c = 0;
        }
        else {
          DAT_0195ae4c = Class_InitWithCriticalSection();
          if (DAT_0195ae4c != 0) {
            iVar2 = FUN_009a5bb0();
            if (iVar2 == 1) goto LAB_0098cfa8;
          }
        }
      }
      else {
LAB_0098cfa8:
        if (DAT_0195ae50 == 0) {
          iVar2 = Wrap_AkMalloc_009c7590(0x68,DAT_01106dd0);
          if (iVar2 == 0) {
            DAT_0195ae50 = 0;
          }
          else {
            DAT_0195ae50 = FUN_0098c740();
            if (DAT_0195ae50 != 0) {
              iVar2 = Obj_InitFieldsAndBuffer();
              if (iVar2 == 1) goto LAB_0098cfed;
            }
          }
        }
        else {
LAB_0098cfed:
          if (DAT_0195ae3c == 0) {
            iVar2 = Wrap_AkMalloc_009c7590(0x110,DAT_01106dd0);
            if (iVar2 == 0) {
              DAT_0195ae3c = 0;
            }
            else {
              DAT_0195ae3c = Obj_InitWithCriticalSections();
              if (DAT_0195ae3c != 0) {
                iVar2 = FUN_00999e10();
                if (iVar2 == 1) goto LAB_0098d035;
              }
            }
          }
          else {
LAB_0098d035:
            if (DAT_0195ae54 == 0) {
              iVar2 = Wrap_AkMalloc_009c7590(0x3c,DAT_01106dd0);
              if (iVar2 == 0) {
                DAT_0195ae54 = 0;
              }
              else {
                DAT_0195ae54 = w_InitializeCriticalSection();
                if (DAT_0195ae54 != 0) {
                  iVar2 = FUN_00995670();
// ===== 0098df90 FUN_0098df90

/* AI guess (low): Thunk_Unk_00993770 - Single forwarding call to another function */

void FUN_0098df90(undefined4 param_1,undefined4 param_2)

{
  AK_CopyStringToPacket(param_1,param_2);
  return;
}



// ===== 0098e630 FUN_0098e630

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* AI guess (low): Pool_FlushEntriesWithCallbacks - Locks two sections, copies entries, invokes
   callbacks */

undefined1 FUN_0098e630(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_14 [3];
  undefined1 local_5;
  
  pcVar3 = EnterCriticalSection_exref;
  local_5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x34));
  iVar1 = *(int *)(in_ECX + 0x20);
  puVar4 = local_14 + iVar1 * -2 + -4;
  for (puVar2 = *(undefined4 **)(in_ECX + 0x14); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    *puVar4 = puVar2[1];
    puVar4[1] = puVar2[2];
    puVar4 = puVar4 + 2;
  }
  local_14[iVar1 * -2 + -5] = (uint)(in_ECX + 0x34);
  puVar5 = local_14 + iVar1 * -2 + -6;
  local_14[iVar1 * -2 + -6] = 0x98e68f;
  LeaveCriticalSection((LPCRITICAL_SECTION)local_14[iVar1 * -2 + -5]);
  local_14[2] = 0x100;
  if (*(int *)(in_ECX + 100) != *(int *)(in_ECX + 0x68)) {
    while (local_14[2] = local_14[2] + -1, local_14[2] != 0) {
      *(int *)((int)puVar5 + -4) = in_ECX + 0x78;
      puVar6 = (undefined1 *)((int)puVar5 + -8);
      *(undefined4 *)((int)puVar5 + -8) = 0x98e6b1;
      (*pcVar3)();
      if (*(int *)(in_ECX + 100) == *(int *)(in_ECX + 0x70)) {
        puVar4 = *(uint **)(in_ECX + 0x6c);
      }
      else {
        puVar4 = *(uint **)(in_ECX + 100);
      }
      *(int *)(puVar6 + -4) = in_ECX + 0x78;
      puVar5 = (uint *)(puVar6 + -8);
      *(undefined4 *)(puVar6 + -8) = 0x98e6c8;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar6 + -4));
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          if ((*puVar4 & local_14[iVar1 * -2 + iVar8 * 2 + -3]) != 0) {
            puVar2 = *(undefined4 **)local_14[iVar1 * -2 + iVar8 * 2 + -4];
            *(uint **)((int)puVar5 + -4) = puVar4;
            pcVar3 = (code *)*puVar2;
            puVar7 = (undefined4 *)((int)puVar5 + -8);
            puVar5 = (uint *)((int)puVar5 + -8);
            *puVar7 = 0x98e6e4;
            (*pcVar3)();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      *(uint **)((int)puVar5 + -4) = puVar4;
      *(undefined4 *)((int)puVar5 + -8) = 0x98e6f2;
      iVar8 = Chunk_GetSizeByType();
      *(uint *)(in_ECX + 100) = (iVar8 + 3U & 0xfffffffc) + (int)puVar4;
      if (*(int *)(in_ECX + 100) == *(int *)(in_ECX + 0x68)) goto LAB_0098e710;
      pcVar3 = EnterCriticalSection_exref;
    }
    local_5 = 1;
  }
LAB_0098e710:
  *(LPCRITICAL_SECTION *)((int)puVar5 + -4) = (LPCRITICAL_SECTION)(in_ECX + 0x4c);
// ===== 0098eb80 FUN_0098eb80

/* AI guess (low): Msg_PostEventSeven - Allocates message with seven args, queues, signals; body cut
    */

void FUN_0098eb80(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x10;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      local_8[3] = param_2;
      local_8[4] = param_3;
      local_8[6] = param_4;
      local_8[7] = param_5;
      local_8[8] = param_6;
      local_8[9] = param_7;
      iVar1 = DAT_0195aee0;
      Buffer_AdvanceAllocPointer(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 0098faf0 FUN_0098faf0

/* AI guess (low): Lock_WriteWordAndCall - locks, calls FUN_00992b20, unlocks */

undefined4 FUN_0098faf0(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = (short)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  uVar1 = Chunks_Append(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return uVar1;
}



// ===== 0098fb60 FUN_0098fb60

/* AI guess (low): Locked_UpdateBridge - Locked update calling three helpers */

void FUN_0098fb60(void)

{
  ushort uVar1;
  ushort *puVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_20;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  while ((*(int *)(in_ECX + 0x28) != *(int *)(in_ECX + 0x30) ||
         (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x34)))) {
    puVar2 = (ushort *)FUN_009928b0();
    uVar1 = *puVar2;
    puVar4 = &local_3c;
    for (uVar3 = (uint)(uVar1 >> 2); uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)puVar4 = (char)*puVar2;
      puVar2 = (ushort *)((int)puVar2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_00992720((uint)uVar1);
    if (local_3c._2_2_ == 1) {
      Registry_UnregisterEntry(local_20);
      (**(code **)(*local_38 + 8))();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// ===== 0098fcc0 FUN_0098fcc0

/* AI guess (low): Query_GetSubobjectId - returns id from subobject or -1 */

undefined4 FUN_0098fcc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0xd0);
}



// ===== 0098ffe0 FUN_0098ffe0

/* AI guess (low): Obj_ResetCountersAndRetry - Zeroes counters, calls helper, retries once */

void FUN_0098ffe0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  iVar1 = Mem_PreallocPool();
  if (iVar1 == 1) {
    iVar1 = Pool_InitFixedNodes(0x20,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      Pool_InitFixedNodes(0x20,0xffffffff,DAT_01106dd4);
    }
  }
  return;
}



// ===== 009900c0 FUN_009900c0

/* AI guess (low): Audio_PostEventWithParams - Builds nine-dword parameter block, posts event */

void FUN_009900c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_5c [9];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_24 [9];
  
  uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
  }
  uStack_34 = 0;
  puVar3 = local_24;
  puVar4 = auStack_5c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  Event_AllocQueueAndSignal
            (*(undefined4 *)(param_1 + 0x28),uVar1,*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),8);
  uStack_34 = *(undefined4 *)(param_1 + 0x28);
  uStack_38 = 0x990139;
  Registry_UnregisterEntry();
  return;
}



// ===== 00990310 FUN_00990310

/* AI guess (low): Obj_InitWithRefParam - Sets vtables, stores parameter and bumps refcount */

void FUN_00990310(int param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f63098;
  in_ECX[1] = &PTR_LAB_00f63094;
  in_ECX[0xd] = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  }
  return;
}



// ===== 00990340 FUN_00990340

/* AI guess (low): Wrap_98fc70 - Forwards to FUN_0098fc70 */

void FUN_00990340(byte param_1)

{
  Obj_ReleaseVtableAndFree();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009908a0 FUN_009908a0

/* AI guess (low): Thread_SubmitRequest - helper calls, 9-dword request */

undefined4 FUN_009908a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 local_24 [9];
  
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(in_ECX + 0x78);
  puStack_38 = &param_2;
  *(undefined4 *)(param_2 + 0x30) = param_3;
  uStack_3c = param_1;
  uStack_40 = 0x9908ca;
  uVar2 = FreeList_Insert();
  uStack_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xd0);
  }
  puStack_38 = (undefined4 *)0x0;
  puVar5 = local_24;
  puVar6 = auStack_60;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  Event_AllocQueueAndSignal
            (*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
             *(undefined4 *)(iVar1 + 0x24),3);
  return uVar2;
}



// ===== 00990940 FUN_00990940

/* AI guess (low): Audio_UpdateAndPostEvent - adds timer delta, posts event via AK helpers */

undefined4 FUN_00990940(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 local_24 [9];
  
  iVar1 = param_1;
  iStack_3c = *(int *)(param_1 + 0xc) + (*(int *)(in_ECX + 0x78) - *(int *)(param_1 + 0x14));
  puStack_38 = &param_1;
  *(int *)(param_1 + 0xc) = iStack_3c;
  uStack_40 = 0x99096b;
  uVar2 = FreeList_Insert();
  iStack_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xd0);
  }
  puStack_38 = (undefined4 *)0x0;
  puVar5 = local_24;
  puVar6 = auStack_60;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  Event_AllocQueueAndSignal
            (*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
             *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
             *(undefined4 *)(iVar1 + 0x24),4);
  return uVar2;
}



// ===== 00990d00 FUN_00990d00

/* AI guess (low): Queue_RemoveMatchingNodes - Walks list removing nodes matching owner, returns to
   pool */

undefined4 FUN_00990d00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
joined_r0x00990d0c:
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    iVar1 = puVar3[2];
    if (*(int *)(*(int *)(iVar1 + 8) + 0xc) == param_1) {
      if (*(int *)(iVar1 + 0x30) == 0) {
        FUN_00990940(iVar1);
        puVar2 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar2;
        }
        else {
          *puVar4 = *puVar3;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar4;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar3;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
        goto joined_r0x00990d0c;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// ===== 00991060 FUN_00991060

/* AI guess (low): Set_ContainsAndNotify - searches nested sets by value, notifies on hit */

undefined4 FUN_00991060(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 == 0) {
    return 0;
  }
  bVar3 = false;
  iVar7 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar4 = (int *)HashTable_FindAndRef(*(int *)(param_1 + 0x10));
    if (piVar4 != (int *)0x0) {
      piVar1 = *(int **)(param_2 + 4);
      piVar2 = *(int **)(param_2 + 8);
      piVar5 = piVar4;
      do {
        if (piVar1 != piVar2) {
          piVar6 = piVar1;
          do {
            if (*piVar6 == piVar5[3]) {
              (**(code **)(*piVar4 + 8))();
              return 1;
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar2);
        }
        if ((!bVar3) && (iVar7 = piVar5[5], iVar7 != 0)) {
          bVar3 = true;
        }
        piVar5 = (int *)piVar5[4];
      } while (piVar5 != (int *)0x0);
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x14)) {
        if (piVar1 != piVar2) {
          piVar5 = piVar1;
          do {
            if (*piVar5 == *(int *)(iVar7 + 0xc)) {
              (**(code **)(*piVar4 + 8))();
              return 1;
            }
            piVar5 = piVar5 + 1;
          } while (piVar5 != piVar2);
        }
      }
      (**(code **)(*piVar4 + 8))();
    }
  }
  return 0;
}



// ===== 00991130 FUN_00991130

/* AI guess (low): Set_ContainsEntry - checks whether one entry belongs to other container */

undefined1 FUN_00991130(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_1 == param_2) {
      return 1;
    }
    piVar2 = (int *)HashTable_FindAndRef(param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = piVar2[5];
      for (iVar1 = piVar2[4]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
        if (param_1 == *(int *)(iVar1 + 0xc)) goto LAB_0099119f;
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar1 + 0x14);
        }
      }
      uVar4 = 0;
      if (iVar3 != 0) {
        while (param_1 != *(int *)(iVar3 + 0xc)) {
          iVar3 = *(int *)(iVar3 + 0x14);
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 8))();
            return 0;
          }
        }
LAB_0099119f:
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 8))();
    }
  }
  return uVar4;
}



// ===== 00991420 FUN_00991420

/* AI guess (low): Wrap_ShutdownSevenSubsystems - calls seven subsystem routines in sequence */

void FUN_00991420(void)

{
  Ipc_ShutdownChannel();
  FUN_0098fb60();
  Audio_ReleaseNode();
  Class_FreeAllNodesToPool();
  AK_FreeBlockList();
  MemPool_DestroyB();
  MemPool_DestroyB();
  return;
}



// ===== 00991970 FUN_00991970

/* AI guess (low): Lists_FilterMoveNodes - Walks two lists, flags or moves nodes matching filter */

undefined4 FUN_00991970(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        ((uVar4 = *(uint *)(iVar3 + 0x14), (uVar4 & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) && (uVar4 != 0x50100)))) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar5 = puVar1, puVar5 != (undefined4 *)0x0) {
    iVar2 = puVar5[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        (((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) &&
        (*(uint *)(iVar3 + 0x14) != 0x50100)))) {
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = *puVar5;
      }
      if (puVar5 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar5 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar5;
      local_4 = puVar5;
    }
  }
  return 1;
}



// ===== 00991db0 FUN_00991db0

/* AI guess (low): Obj_FilterAndMoveListEntries - walks two lists, filters and moves matching
   entries */

undefined4 FUN_00991db0(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000) || (param_3 != '\0')) &&
        ((param_1 == 0 || (param_1 == *(int *)(iVar2 + 0x34))))) &&
       ((cVar5 = FUN_00991060(iVar3,param_2), cVar5 == '\0' && (*(int *)(iVar3 + 0x14) != 0x50100)))
       ) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[2];
    iVar3 = *(int *)(iVar2 + 8);
    if (((((*(uint *)(iVar3 + 0x14) & 0xff000) == 0x3000) && (param_3 == '\0')) ||
        ((param_1 != 0 && (param_1 != *(int *)(iVar2 + 0x34))))) ||
       ((cVar5 = FUN_00991060(iVar3,param_2), cVar5 != '\0' || (*(int *)(iVar3 + 0x14) == 0x50100)))
       ) {
      puVar1 = (undefined4 *)*puVar4;
      local_4 = puVar4;
    }
    else {
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = puVar1;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 00991ed0 FUN_00991ed0

/* AI guess (low): Unk_SetupAkObject - Sets up object via helpers */

undefined4 FUN_00991ed0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  puVar3 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[2];
    if ((((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
        (cVar4 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0')) &&
       (*(int *)(*(int *)(iVar1 + 8) + 0x14) != 0x50100)) {
      Event_DispatchWithArgs(iVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)Sound_RemoveAndFreeNode(local_8,iVar1,in_ECX + 0x38,puVar2,puVar5);
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = (undefined4 *)puVar5[1];
    }
    else {
      puVar3 = (undefined4 *)*puVar2;
      puVar5 = puVar2;
    }
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x58);
  puVar5 = (undefined4 *)0x0;
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    iVar1 = puVar2[2];
    if (((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
       ((cVar4 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0' &&
        (*(int *)(*(int *)(iVar1 + 8) + 0x14) != 0x50100)))) {
      Event_DispatchWithArgs(iVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)Sound_RemoveAndFreeNode(local_8,iVar1,in_ECX + 0x58,puVar2,puVar5);
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = (undefined4 *)puVar5[1];
    }
    else {
      puVar3 = (undefined4 *)*puVar2;
      puVar5 = puVar2;
    }
  }
  return 1;
}



// ===== 00992080 FUN_00992080

/* AI guess (low): Audio_ForEachMatching5011 - iterates entries matching params, calls helper on
   0x5011 */

undefined4 FUN_00992080(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar4 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar4 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar2 + 0x34) == param_2)))) &&
       (*(int *)(iVar3 + 0x14) == 0x5011)) {
      FUN_009a8980();
    }
  }
  return 1;
}



// ===== 00992180 FUN_00992180

/* AI guess (low): ObjList_ForEachMatchingType - loops list, calls FUN_009a8980 for type 0x5011 */

undefined4 FUN_00992180(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = *(int *)(puVar1[2] + 8);
    if ((((param_1 == 0) || (*(int *)(puVar1[2] + 0x34) == param_1)) &&
        (cVar3 = FUN_00991060(iVar2,param_2), cVar3 == '\0')) && (*(int *)(iVar2 + 0x14) == 0x5011))
    {
      FUN_009a8980();
    }
  }
  return 1;
}



// ===== 009921e0 FUN_009921e0

/* AI guess (low): Audio_FindMatchingEntries - iterates entries checking match with helper predicate
    */

undefined4 FUN_009921e0(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    cVar5 = FUN_00991130(param_1,*(undefined4 *)(*(int *)((int)pvVar1 + 8) + 0x10));
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      Event_DispatchWithArgs(pvVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar3;
      if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar4 = *puVar3;
      }
      if (puVar3 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar4;
      }
      *puVar3 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar3;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// ===== 00992720 FUN_00992720

/* AI guess (low): Class_AddToField10 - adds parameter to field at offset 0x10 */

void FUN_00992720(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_1;
  return;
}



// ===== 009928b0 FUN_009928b0

/* AI guess (low): Unk_ReturnInt_009928b0 - Returns int, no callees */

int FUN_009928b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(in_ECX + 0x10) < *(uint *)(iVar2 + 4 + iVar1 * 8)) {
    return *(int *)(iVar2 + iVar1 * 8) + *(uint *)(in_ECX + 0x10);
  }
  uVar3 = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((uint)(*(int *)(in_ECX + 8) - iVar2 >> 3) <= uVar3) {
    uVar3 = 0;
  }
  *(uint *)(in_ECX + 0xc) = uVar3;
  return *(int *)(iVar2 + uVar3 * 8);
}



// ===== 009929c0 FUN_009929c0

/* AI guess (low): Deque_PushFront - grows and shifts 8-byte ring entries */

int FUN_009929c0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if ((*in_ECX <= uVar3) && ((cVar1 = Vec8_GrowCapacity(8), cVar1 == '\0' || (*in_ECX <= uVar3)))) {
    return 0;
  }
  puVar2 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar2 + 2);
  param_1 = param_1 * 8;
  if ((undefined4 *)(in_ECX[1] + param_1) < puVar2) {
    do {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
      puVar2 = puVar2 + -2;
    } while ((undefined4 *)(in_ECX[1] + param_1) < puVar2);
  }
  return in_ECX[1] + param_1;
}



// ===== 00992c90 FUN_00992c90

/* AI guess (low): Obj_ResetCursorFields - Resets cursor fields */

void FUN_00992c90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = *in_ECX;
  in_ECX[6] = 0;
  return;
}



// ===== 00992df0 FUN_00992df0

/* AI guess (low): Class_SetTwoFields18 - stores two parameters, returns one */

undefined4 FUN_00992df0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  return 1;
}



// ===== 00992f10 FUN_00992f10

/* AI guess (low): Class_ResetHandleField - releases handle via vtable and zeroes fields */

undefined4 FUN_00992f10(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x1c))();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return 1;
}



// ===== 00993730 FUN_00993730

/* AI guess (low): Wrap_009934f0 - Forwards to FUN_009934f0 */

void FUN_00993730(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = 0x1505;
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 * 0x21 + (uint)uVar1;
    uVar1 = *puVar3;
  }
  StrHash_Lookup(iVar2,param_1);
  return;
}



// ===== 00994010 FUN_00994010

/* AI guess (low): Wrap_Call_009c9230 - Thin wrapper around one helper */

undefined4 FUN_00994010(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(char *)(puVar1 + 4) = (char)param_2;
  FUN_009c9230(param_1,param_2);
  return 1;
}



// ===== 00994080 FUN_00994080

/* AI guess (low): Class_GetFlagGatedValue - returns helper value only when flag byte set */

float10 FUN_00994080(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(param_2 + param_1 * 2 + 0x31 + in_ECX) == '\0') {
    return (float10)0.0;
  }
  fVar1 = (float10)Curve_EvaluateKeyedFloat(param_3);
  return fVar1;
}



// ===== 00994360 FUN_00994360

/* AI guess (low): Wrap_Forward_00994360 - forwards five args to helper with reordered parameters */

void FUN_00994360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  AkArray_AssignCopy(param_4,param_3,param_5);
  return;
}



// ===== 009945a0 FUN_009945a0

/* AI guess (low): Class_RegisterResourceEntry - creates entry and registers it with helpers */

undefined4
FUN_009945a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  Table_RemoveEntryFree(param_1,param_3,param_4);
  puVar1 = (undefined4 *)Pool_Alloc1C();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  puVar1[1] = param_2;
  *puVar1 = param_1;
  puVar1[3] = param_3;
  puVar1[2] = param_4;
  if ((param_6 == 0) || (param_7 == 0)) {
    FUN_0099a9e0(param_1,puVar1);
    return 1;
  }
  uVar2 = AkArray_AssignCopy(param_6,param_7,param_5);
  FUN_0099a9e0(param_1,puVar1);
  return uVar2;
}



// ===== 00994780 FUN_00994780

/* AI guess (low): Factory_RegisterAndInit - creates object, registers and initializes it */

int FUN_00994780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = Pool_RemoveById(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  puVar3 = (undefined4 *)Pool_AllocNode18();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    *puVar3 = param_1;
    puVar3[1] = param_2;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = 0x3f800000;
    iVar2 = Callback_LookupAndInvoke(&PTR_PTR_0110c808,param_2,piVar1);
    if ((iVar2 == 1) && ((int *)*piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 8))(&PTR_PTR_0110c808,param_3,param_4);
      if (iVar2 == 1) {
        return 1;
      }
      (**(code **)(*(int *)*piVar1 + 0xc))(&PTR_PTR_0110c808);
      Pool_RemoveById(param_1);
      return iVar2;
    }
    Pool_RemoveById(param_1);
  }
  return 2;
}



// ===== 00994d30 FUN_00994d30

/* AI guess (low): Obj_ClearFlagByKey - Finds entry by key under lock, clears flag */

void FUN_00994d30(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    piVar1[0x14] = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00994de0 FUN_00994de0

/* AI guess (low): Events_DispatchToListeners - walks listener list, invokes callback and sends
   event */

void FUN_00994de0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int aiStack_5c [5];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 local_24 [9];
  
  iVar1 = *(int *)(param_1 + 0x48);
  puVar4 = *(undefined4 **)(in_ECX + 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
LAB_00994e06:
      if (((code *)puVar4[0x10] != (code *)0x0) && ((*(byte *)(puVar4 + 0x12) & 2) != 0)) {
        uStack_40 = puVar4[0x11];
        uStack_44 = puVar4[10];
        uStack_38 = 0xc;
        iStack_3c = param_2;
        uStack_48 = puVar4[9];
        aiStack_5c[3] = 2;
        aiStack_5c[2] = 0x994e2b;
        aiStack_5c[4] = iVar1;
        (*(code *)puVar4[0x10])();
      }
      if ((puVar4[9] & 0x40000000) == 0) {
        uStack_38 = *(undefined4 *)(param_2 + 8);
        uVar2 = puVar4[0xc];
        local_24[0] = 0;
        puVar5 = local_24;
        piVar6 = aiStack_5c;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        Audio_QueueEventMessage(iVar1,puVar4[10],uVar2,puVar4[0xd],puVar4[0xe],puVar4[0xf],0x1b);
      }
      return;
    }
    if (puVar4[2] == iVar1) {
      puVar4 = puVar4 + 4;
      goto LAB_00994e06;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



// ===== 00994f70 FUN_00994f70

/* AI guess (low): Obj_SetPointerReplace - Sets pointer, calling helper first if already set */

void FUN_00994f70(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    *in_ECX = param_1;
    return;
  }
  RefObj_Release();
  *in_ECX = param_1;
  return;
}



// ===== 00995280 FUN_00995280

/* AI guess (low): Unk_GetCombinedState - Combines two helper results */

uint FUN_00995280(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = Vector_Resize20(3);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  if (in_ECX[2] != 0) {
    Obj_ZeroHeaderFields();
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// ===== 009953f0 FUN_009953f0

/* AI guess (low): Table_ProcessKeyedEntry - under lock, finds keyed entry and calls helper */

undefined4 FUN_009953f0(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  uVar3 = 1;
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return 2;
      }
    }
    if ((piVar1 != (int *)0xfffffff0) && (iVar2 = Pool8_Alloc(param_2), iVar2 != 0))
    goto LAB_00995449;
  }
  uVar3 = 2;
LAB_00995449:
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// ===== 00995670 FUN_00995670

/* AI guess (low): Wrap_AllocCapacity64 - forwards allocation of size 0x40 */

void FUN_00995670(void)

{
  Pool_InitFreeList(0x40,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 00995690 FUN_00995690

/* AI guess (low): Session_UpdateMemberStatus - Updates session member under critical section */

void FUN_00995690(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  int unaff_EBX;
  uint uVar7;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar8;
  int *piVar9;
  undefined4 unaff_retaddr;
  int local_50;
  int *local_4c;
  LPCRITICAL_SECTION local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_20;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  local_48 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar5 = *(int **)(in_ECX + 4);
  if (piVar5 != (int *)0x0) {
    while (piVar5[2] != param_1) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    piVar9 = piVar5 + 4;
    local_4c = piVar9;
    if (piVar9 != (int *)0x0) {
      piVar5[0xc] = piVar5[0xc] + 1;
      iVar3 = List_FindByKey(param_1);
      iVar8 = 0;
      if (iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 8);
        if ((*(int *)(iVar8 + 0x48) != 0) && ((*(byte *)(param_3 + 10) & 1) != 0)) {
          iVar4 = *(int *)(*(int *)(iVar8 + 0x48) + 8);
          sVar1 = *(short *)(iVar4 + 8);
          *(short *)(param_3 + 8) = sVar1;
          iVar4 = *(int *)(iVar4 + 4);
          if ((iVar4 != 0) && ((*(short *)(iVar4 + 6) == 0 && (*(char *)(iVar4 + 4) != '\0')))) {
            *(short *)(param_3 + 8) = sVar1 + 1;
          }
        }
      }
      if (piVar5[7] == 0) {
        if (iVar3 != 0) {
          local_50 = 0;
          iVar4 = FUN_009a99e0();
          if (local_50 != 0) {
            RefObj_Release();
          }
          local_50 = iVar4;
          if (iVar4 != 0) {
            iVar4 = Pool_AllocAndCopy5Dwords(param_3);
            if (iVar4 != 0) {
              piVar5 = (int *)FUN_009a8d50(0x5011,0,&local_50);
              if (piVar5 != (int *)0x0) {
                local_20 = 1;
                local_40 = (undefined1)param_5;
                local_44 = 1;
                Buf_CopyLengthPrefixed(&local_44);
                (**(code **)(*piVar5 + 0x14))(param_4);
                iVar4 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
                if ((iVar4 != 0) && (iVar4 = FUN_00990310(param_1), iVar4 != 0)) {
                  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 8) =
                       *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x48) + 8) + 8);
                  uVar6 = FUN_009a8830(&param_2);
                  FUN_009a8a40(uVar6,param_2,iVar4);
// ===== 00995910 FUN_00995910

/* AI guess (low): Pool_FindOrAllocateNode - finds node by key or allocates from free list */

undefined4 * FUN_00995910(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00995936:
      cVar3 = Wwise_Alloc();
      if (cVar3 != '\0') {
        if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
          *in_ECX = in_ECX[2];
        }
        else {
          *(undefined4 *)in_ECX[1] = in_ECX[2];
        }
        puVar1 = (undefined4 *)in_ECX[2];
        in_ECX[1] = puVar1;
        in_ECX[2] = *puVar1;
        *puVar1 = 0;
        in_ECX[3] = in_ECX[3] + 1;
        iVar2 = in_ECX[1];
        piVar4 = (int *)(iVar2 + 8);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          return (undefined4 *)(iVar2 + 0x10);
        }
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[2] == param_1) {
      if (puVar1 + 4 != (undefined4 *)0x0) {
        return puVar1 + 4;
      }
      goto LAB_00995936;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 00995b30 FUN_00995b30

/* AI guess (low): Event_DispatchToListeners - Looks up listener entry, invokes callback and sends
   message */

void FUN_00995b30(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int aiStack_60 [6];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 auStack_24 [9];
  
  if ((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 0x20) == 0)) {
    iStack_38 = 0x995b58;
    Pool_FreeAll_995490();
    for (puVar2 = *(undefined4 **)(in_ECX + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_1) {
        puVar2 = puVar2 + 4;
        goto LAB_00995b81;
      }
    }
    puVar2 = (undefined4 *)0x0;
LAB_00995b81:
    if (((code *)puVar2[0x10] != (code *)0x0) && ((*(byte *)(puVar2 + 0x12) & 1) != 0)) {
      uStack_40 = puVar2[0x11];
      uStack_44 = puVar2[10];
      iStack_38 = 0;
      uStack_3c = 0;
      uStack_48 = puVar2[9];
      aiStack_60[5] = param_1;
      aiStack_60[4] = 1;
      aiStack_60[3] = 0x995ba3;
      (*(code *)puVar2[0x10])();
    }
    if ((*(byte *)(puVar2 + 0x12) & 4) != 0) {
      iStack_38 = param_1;
      uStack_3c = 0x995bb8;
      FUN_0099a5c0();
    }
    if ((puVar2[9] & 0x40000000) == 0) {
      iStack_38 = 0;
      uStack_3c = 0;
      auStack_24[0] = 0;
      puVar3 = auStack_24;
      piVar4 = aiStack_60;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      Event_AllocQueueAndSignal
                (param_1,puVar2[10],puVar2[0xc],puVar2[0xd],puVar2[0xe],puVar2[0xf],0x1a);
    }
    iStack_38 = param_1;
    uStack_3c = 0x995c19;
    Pool_RemoveNodeByKey();
  }
  return;
}



// ===== 00995e90 FUN_00995e90

/* AI guess (low): Table_LookupEntryWithIndex_00995e90 - indexed table lookup with sentinel -1
   handling */

int FUN_00995e90(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  *param_2 = 0xffffffff;
  *param_3 = 0;
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 8 + param_1 * 0x18);
  iVar3 = iVar1 + param_1 * 0x18;
  if (iVar2 != -1) {
    iVar2 = *(int *)(in_ECX + 0x28) + iVar2;
    iVar3 = iVar2 + iVar1;
    *param_3 = *(char *)(iVar2 + iVar1) != '\0';
    *param_2 = *(undefined4 *)(iVar3 + 1);
  }
  return iVar3;
}



// ===== 00996240 FUN_00996240

/* AI guess (low): Stream_ReadNestedRecords - Reads record groups from stream with helpers */

int FUN_00996240(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  iVar4 = 1;
  if (((param_1 != 0) && (iVar4 = Stream_ReadChecked(&local_1c,4), iVar4 == 1)) &&
     (uVar3 = 0, local_1c != 0)) {
    while (((iVar4 = Stream_ReadChecked(&local_24,4), iVar4 == 1 &&
            (iVar4 = Stream_ReadChecked(&local_18,4), iVar4 == 1)) &&
           (iVar4 = Stream_ReadChecked(&param_1,4), iVar4 == 1))) {
      iVar4 = 1;
      if ((param_1 != 0) && (iVar1 = Stream_GetBufferPointer(param_1), iVar1 != 0)) {
        iVar4 = FUN_00994780(local_24,local_18,iVar1,param_1);
        MemMgr_FreeBuffer();
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      iVar4 = Stream_ReadChecked(&local_20,4);
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar2 = 0;
      iVar4 = 1;
      if (local_20 != 0) {
        do {
          Stream_ReadChecked(local_4,4);
          Stream_ReadChecked(&local_8,4);
          Stream_ReadChecked(&local_c,4);
          Stream_ReadChecked(&local_10,4);
          Stream_ReadChecked(&local_14,4);
          Stream_ReadChecked(&local_28,4);
          iVar1 = Stream_GetBufferPointer(local_28 * 0xc);
          if (iVar1 != 0) {
            iVar4 = FUN_009945a0(local_24,local_8,local_c,local_10,local_14,iVar1,local_28);
            MemMgr_FreeBuffer();
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_20);
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar3 = uVar3 + 1;
      if (local_1c <= uVar3) {
        return 1;
      }
    }
  }
  return iVar4;
}



// ===== 00996400 FUN_00996400

/* AI guess (low): Audio_ReadPackedStreamData - reads stream blocks with memory manager allocs */

int FUN_00996400(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0195ae34 == 0) {
    return 2;
  }
  if (param_1 == 0) {
    return 2;
  }
  local_c = 0;
  do {
    iVar3 = 0;
    do {
      iVar1 = Stream_ReadChecked(&param_1,1);
      if (iVar1 != 1) {
        return iVar1;
      }
      *(bool *)(DAT_0195ae50 + local_c * 2 + 0x31 + iVar3) = (char)param_1 != '\0';
      iVar1 = Stream_ReadChecked(&local_4,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar1 = Stream_ReadChecked(&local_8,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_8 * 0xc);
      if (pvVar2 == (void *)0x0) {
        return 2;
      }
      iVar1 = Stream_ReadChecked(pvVar2,local_8 * 0xc);
      if (iVar1 == 1) {
        FUN_00994360(local_c,iVar3,local_8,pvVar2,local_4);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    local_c = local_c + 1;
    if (1 < local_c) {
      return 1;
    }
  } while( true );
}



// ===== 00997040 FUN_00997040

/* AI guess (low): Unk_LockedScan_00997040 - Locked list scan with helper */

int FUN_00997040(ushort *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ushort uVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x1505;
  uVar1 = *param_1;
  puVar3 = param_1;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 * 0x21 + (uint)uVar1;
    uVar1 = *puVar3;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      if ((*(int *)(*(int *)(iVar4 + 4) + 4) != 0) &&
         (iVar2 = StrHash_Lookup(iVar5,param_1), iVar2 != -1)) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar2;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  LeaveCriticalSection(lpCriticalSection);
  return -1;
}



// ===== 009973f0 FUN_009973f0

/* AI guess (low): Wrap_Forward_996db0 - Forwards to FUN_00996db0 */

uint FUN_009973f0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowQword(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009977c0 FUN_009977c0

/* AI guess (low): Wrap_Forward_997160 - Forwards to FUN_00997160 */

undefined4 * FUN_009977c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = IntArray_Grow(0x10);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 009979d0 FUN_009979d0

/* AI guess (low): Wrap_Call_00996d10 - Thin wrapper around one helper */

int * FUN_009979d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = Vec8_GrowCapacity(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 00998210 FUN_00998210

/* AI guess (low): Resource_LoadByIdCheck - Looks up resource by id, loads or queues it, returns
   status */

int FUN_00998210(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ab300(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = (**(code **)(*piVar3 + 0x140))(puVar2,*(undefined4 *)(param_1 + 4),param_2,0);
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
LAB_00998327:
    if (iVar4 != 1) goto LAB_00998337;
  }
  else {
    if (((*(byte *)(piVar3 + 0x32) & 0x1f) == 0) ||
       ((piVar3[0x37] - piVar3[0x36] & 0xfffffff8U) == 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      iVar4 = (**(code **)(*piVar3 + 0x140))(puVar2,*(undefined4 *)(param_1 + 4),param_2,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    }
    else {
      iVar4 = Queue_PushPairThreadSafe(param_3,puVar2[3]);
    }
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
      goto LAB_00998327;
    }
  }
  Vec_PushPointer(param_2,piVar3);
LAB_00998337:
  MemMgr_FreeBuffer();
  return iVar4;
}



// ===== 00998350 FUN_00998350

/* AI guess (low): Locked_CallsCritSec - Critical section wraps several helpers */

int FUN_00998350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009accc0(uVar1,1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009adfd0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998411;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_00998411:
  MemMgr_FreeBuffer();
  return iVar4;
}



// ===== 00998510 FUN_00998510

/* AI guess (low): Resolve_ObjectById - looks up id in tables, locks, returns status */

int FUN_00998510(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)Factory_CreateObjectB8(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b23e0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009985cf;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_009985cf:
  MemMgr_FreeBuffer();
  return iVar4;
}



// ===== 009988c0 FUN_009988c0

/* AI guess (low): Network_HandleMessageType4 - resolves object and calls handler */

int FUN_009988c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009a7e30(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Obj_LoadIdListIntoPool(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 == 1) {
      Hash_InsertBucket();
    }
    else {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998989;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_00998989:
  MemMgr_FreeBuffer();
  return iVar4;
}



// ===== 00998ba0 FUN_00998ba0

/* AI guess (low): Unk_Leaf_00998ba0 - Small leaf, no callees or strings */

void FUN_00998ba0(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 00999680 FUN_00999680

/* AI guess (low): Audio_SubmitEventWithDedupe - looks up event id, dispatches or posts it */

int FUN_00999680(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                int *param_9)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int local_24;
  uint local_20;
  int *local_1c;
  int local_18 [6];
  
  puVar1 = *(uint **)(in_ECX + 0x104);
  local_24 = 0;
  for (; (puVar1 != *(uint **)(in_ECX + 0x108) && (*puVar1 != param_1)); puVar1 = puVar1 + 2) {
  }
  if ((puVar1 != *(uint **)(in_ECX + 0x108)) && (puVar1 != (uint *)0xfffffffc)) {
    uVar2 = Table_LookupUnderLock(param_1);
    Event_PostWideString(param_1,0xffffffff,0x1ff,uVar2);
    return 0x45;
  }
  FUN_00992c90();
  if ((int)param_1 < 0) {
    iVar3 = FUN_00992df0(param_6,param_7);
  }
  else if ((param_1 & 0x40000000) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
    piVar4 = (int *)Lookup_FindByKey(param_1);
    if ((piVar4 == (int *)0x0) || (local_24 = *piVar4, local_24 == 0)) {
      iVar3 = 0x36;
    }
    else {
      iVar3 = Stream_LoadWithBuffer(local_24);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  }
  else {
    iVar3 = Stream_OpenFileIdBuffer(param_8);
  }
  piVar4 = param_9;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[0] = 0;
  local_18[5] = 0;
  if ((iVar3 == 1) && (iVar3 = Sound_LoadBankHeader(local_18), iVar3 == 1)) {
    iVar5 = Wrap_AkMalloc_009c7590(0x54,DAT_01106dd8);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = Init_AudioObjectBase(param_1,local_18[0],param_4);
    }
    *piVar4 = iVar5;
    if (iVar5 == 0) {
      iVar3 = 2;
    }
LAB_009997d7:
    do {
      if (iVar3 != 1) goto LAB_0099990c;
      if (*(char *)(in_ECX + 0xdc) != '\0') {
        iVar3 = 0x35;
        goto LAB_0099990c;
      }
      param_9 = (int *)0x0;
      iVar3 = Stream_ReadBytes(&local_20,8,&param_9);
      if (iVar3 != 1) goto LAB_0099990c;
      if (param_9 != (int *)0x8) {
        if (param_9 != (int *)0x0) {
          iVar3 = 7;
        }
// ===== 00999a30 FUN_00999a30

/* AI guess (low): CriticalSection_CallWrapped - locks and forwards call */

undefined4 FUN_00999a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  uVar1 = Str_SetOwnedWide(param_1,param_2,in_ECX + 0x48);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  return uVar1;
}



// ===== 00999b30 FUN_00999b30

/* AI guess (low): Pool_DestroyAndFree - Frees pool memory via AK memory manager */

undefined4 FUN_00999b30(void)

{
  void *pvVar1;
  int in_ECX;
  
  Thread_ShutdownSignal();
  Sound_FreePoolBlocks();
  Pool_DestroyRefItems();
  pvVar1 = *(void **)(in_ECX + 0x104);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x108) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  Mem_FreeAkBufferReset();
  List_FreeAllNodes(in_ECX + 0x48);
  Audio_FreeBlock();
  return 1;
}



// ===== 00999bb0 FUN_00999bb0

/* WARNING: Removing unreachable block (ram,0x00999ce7) */
/* AI guess (low): Audio_ProcessQueueEntry - Critical-section queue processing with dispatch;
   truncated */

int FUN_00999bb0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_60 [6];
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  undefined4 local_20 [4];
  int local_10;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x70);
  puStackY_44 = (undefined4 *)0x999bc8;
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0xec) == 0) {
    puStackY_44 = (undefined4 *)0x999d2c;
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  puVar3 = *(undefined4 **)(in_ECX + 0xe0);
  puVar4 = local_20;
  for (iVar2 = 8; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  puStackY_44 = *(undefined4 **)(in_ECX + 0xe0);
  if (puStackY_44 != (undefined4 *)0x0) {
    uStackY_48 = 0x999c00;
    Pool_ReleaseNode();
  }
  puStackY_44 = (undefined4 *)0x999c09;
  LeaveCriticalSection(lpCriticalSection);
  if (local_10 != 0) {
    if (local_10 != 1) {
      return 1;
    }
    puVar3 = local_20;
    puVar4 = auStackY_60 + 1;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    auStackY_60[0] = 0x999c31;
    iVar2 = Bank_Unload();
    return iVar2;
  }
  puStackY_44 = (undefined4 *)0x999c44;
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(in_ECX + 0xd8) = local_20[0];
  *(undefined1 *)(in_ECX + 0xdc) = 0;
  puStackY_44 = (undefined4 *)0x999c58;
  LeaveCriticalSection(lpCriticalSection);
  puVar3 = local_20;
  puVar4 = auStackY_60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_00999680();
  if (iVar2 == 0x45) {
    iVar2 = 1;
  }
  else if (iVar2 == 1) {
    puStackY_44 = (undefined4 *)local_20[0];
    uStackY_48 = 0x999ca4;
    iVar1 = FUN_009979d0();
    if (iVar1 == 0) {
      iVar2 = 2;
    }
// ===== 00999e10 FUN_00999e10

/* AI guess (low): Obj_InitAllocatorPool - initializes pool fields via allocator calls */

void FUN_00999e10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Sound_InitIndexedPool(10,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = Obj_InitOnce(in_ECX);
    if (iVar1 == 1) {
      iVar1 = Pool_InitFreeList36(10,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0xd4) = DAT_01106dd4;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 200) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        Worker_StartThread();
        return;
      }
    }
  }
  return;
}



// ===== 0099a2f0 FUN_0099a2f0

/* AI guess (low): Sound_FreeBufferAndReset - Frees owned buffer and resets pointers */

undefined4 FUN_0099a2f0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 0099a5c0 FUN_0099a5c0

/* AI guess (low): Wrap_LockedCall_0099a2a0 - locks critical section, calls helper, returns one */

undefined4 FUN_0099a5c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_EraseStride40(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// ===== 0099a660 FUN_0099a660

/* AI guess (low): Score_ComputeWithCandidates - computes bounded score from candidate list */

uint FUN_0099a660(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  char extraout_AL;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char local_3d;
  uint local_3c;
  float local_38;
  float local_34;
  int local_30;
  undefined4 local_2c [9];
  int local_8;
  uint local_4;
  
  local_3d = '\0';
  local_34 = 0.0;
  uVar1 = Node_GetInheritedByteValue(&local_3d);
  local_3c = CONCAT31(local_3c._1_3_,uVar1);
  if ((local_3d != '\0') && (cVar2 = Class_FindFirstActiveValue(&local_34), cVar2 != '\0')) {
    puVar6 = (undefined4 *)(param_1 + 0x24);
    puVar7 = local_2c;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = 0;
    local_38 = 1e+10;
    if (local_4 != 0) {
      uVar5 = local_4;
      do {
        if ((uVar5 & 1) != 0) {
          if (local_8 == iVar4) goto LAB_0099a768;
          fVar8 = (float10)Vec3_Distance(&DAT_0195b060,local_2c);
          if (fVar8 <= (float10)local_38) {
            local_38 = (float)fVar8;
          }
        }
        uVar5 = uVar5 >> 1;
        iVar4 = iVar4 + 1;
      } while (uVar5 != 0);
    }
    if (local_34 <= local_38) {
      bVar3 = (char)local_3c + local_3d;
    }
    else {
      local_30 = (int)local_3d;
      Math_RoundToInt64();
      bVar3 = (char)local_3c + extraout_AL;
    }
    local_3c = 100;
    bVar3 = ((char)bVar3 < '\0') - 1U & bVar3;
    if ((char)bVar3 < 'e') {
      local_3c = (uint)bVar3;
    }
  }
LAB_0099a768:
  return local_3c & 0xff;
}



// ===== 0099a820 FUN_0099a820

/* AI guess (low): Unk_LockedUpdate - Locked call sequence with helpers */

void FUN_0099a820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Sound_GetEntryValueById(param_1);
  if (iVar1 != 0) {
    Audio_RemoveMatchingEntry(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099a890 FUN_0099a890

/* AI guess (low): Audio_PlayEventLocked - critical section guarded call with event parameters */

void FUN_0099a890(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Sound_GetEntryValueById(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                 *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099a8e0 FUN_0099a8e0

/* AI guess (low): Wrap_ForwardLocked_0099a8e0 - Enters critical section, forwards parameters,
   leaves */

void FUN_0099a8e0(int param_1)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c7ff0();
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099a9a0 FUN_0099a9a0

/* AI guess (low): Class_LockedForward - enters critical section, forwards to helper */

void FUN_0099a9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = List_GetFieldForId(param_1);
  if (iVar1 != 0) {
    Audio_RemoveMatchingEntry(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099a9e0 FUN_0099a9e0

/* AI guess (low): Net_UpdateEntry - Locks and forwards entry fields to helper */

void FUN_0099a9e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = List_GetFieldForId(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099b270 FUN_0099b270

/* AI guess (low): Audio_DispatchByTypeId - iterates entries dispatching by op code 3 4 5 */

undefined4 FUN_0099b270(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_2) &&
       ((param_3 == 0 || (*(int *)(iVar1 + 0x80) == param_3)))) {
      if (param_1 == 3) {
        FUN_009bd6f0(param_4);
      }
      else if (param_1 == 4) {
        FUN_009bd7f0(param_4);
      }
      else if (param_1 == 5) {
        FUN_009bd8c0(param_4,param_5);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099b580 FUN_0099b580

/* AI guess (low): AK_TryGrowPool - allocates a pool chunk when under limit */

undefined4 FUN_0099b580(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 0099b620 FUN_0099b620

/* AI guess (low): AK_MemoryAllocate - Allocates via AK memory manager */

undefined4 FUN_0099b620(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x14), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// ===== 0099b920 FUN_0099b920

/* AI guess (low): Wrap_CallWithTypeThree - Thin wrapper calling helper with constant type 3 */

void FUN_0099b920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0099b270(3,param_1,param_2,param_3,0);
  return;
}



// ===== 0099b940 FUN_0099b940

/* AI guess (low): Registry_ForEachMatchingDispatch - locks registry, dispatches to matching entries
    */

undefined4 FUN_0099b940(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      FUN_009bd7f0(param_3);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// ===== 0099bd70 FUN_0099bd70

/* AI guess (low): Pool_AllocRecord4Dwords - Allocates record and stores four dword values */

undefined4 FUN_0099bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Pool_AllocNode20();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  return 1;
}



// ===== 0099bf60 FUN_0099bf60

/* AI guess (low): Query_CheckContainsKey - wrapper returning one or two from lookup result */

int FUN_0099bf60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_1;
  iVar1 = AK_AllocFromPool(&local_8);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 0099cf20 FUN_0099cf20

/* AI guess (low): Wrap_AudioReset - forwards to FUN_0099c6a0 */

void FUN_0099cf20(void)

{
  Wwise_Malloc_B(8,0xffffffff,DAT_01106dd4);
  return;
}



// ===== 0099d6c0 FUN_0099d6c0

/* AI guess (low): Map_FindNestedValue - Two-level map lookup returning value */

int FUN_0099d6c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      piVar2 = piVar2 + 1;
      goto LAB_0099d6e6;
    }
  }
  piVar2 = (int *)0x0;
LAB_0099d6e6:
  piVar1 = *(int **)(*piVar2 + 0x18);
  for (piVar2 = *(int **)(*piVar2 + 0x14); (piVar2 != piVar1 && (*piVar2 != param_2));
      piVar2 = piVar2 + 4) {
  }
  if ((piVar2 == piVar1) || (piVar2 + 1 == (int *)0x0)) {
    return 0;
  }
  return piVar2[1];
}



// ===== 0099d720 FUN_0099d720

/* AI guess (low): Table_RemoveNestedEntry - finds nested entry by two keys, releases it */

undefined4 FUN_0099d720(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      piVar3 = piVar3 + 1;
      goto LAB_0099d747;
    }
  }
  piVar3 = (int *)0x0;
LAB_0099d747:
  iVar2 = *piVar3;
  piVar3 = *(int **)(iVar2 + 0x14);
  piVar1 = *(int **)(iVar2 + 0x18);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_2) break;
      piVar3 = piVar3 + 4;
    } while (piVar3 != piVar1);
    if ((piVar3 != piVar1) && (piVar3 + 1 != (int *)0x0)) {
      piVar3 = (int *)piVar3[1];
      if (*(int **)(iVar2 + 0xc) == piVar3) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      FUN_009aab70();
      (**(code **)(*piVar3 + 8))();
      Vec_EraseValue(param_2);
      return 1;
    }
  }
  return 0xf;
}



// ===== 0099d820 FUN_0099d820

/* AI guess (low): Wrap_99d720 - Forwards to FUN_0099d720 */

undefined4 FUN_0099d820(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar3 = *(undefined4 **)(in_ECX + 8);
  if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      iVar1 = puVar3[1];
      local_4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 4;
      if (-1 < local_4 + -1) {
        iVar2 = (local_4 + -1) * 0x10;
        do {
          FUN_0099d720(*puVar3,*(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2));
          iVar2 = iVar2 + -0x10;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// ===== 0099dd10 FUN_0099dd10

/* AI guess (low): PairList_FindAndDispatch - searches pair list, dispatches on match */

undefined4 FUN_0099dd10(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      Pool_AllocNode(param_2);
      return 1;
    }
  }
  return 0x14;
}



// ===== 0099ddb0 FUN_0099ddb0

/* AI guess (low): Table_CheckPairRelation - Finds table pair and checks two helper results */

undefined4
FUN_0099ddb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 != (int *)0xfffffffc)) {
      iVar3 = Map_FindOrInsertTriple(param_2,param_3,param_4);
      if ((iVar3 == 0) ||
         ((param_5 != '\0' && (iVar3 = Map_FindOrInsertTriple(param_3,param_2,param_4), iVar3 == 0))
         )) {
        return 2;
      }
      return 1;
    }
  }
  return 0x14;
}



// ===== 0099dea0 FUN_0099dea0

/* AI guess (low): Obj_BuildAndDispatchRecord - builds record with float constants and dispatches */

void FUN_0099dea0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 uVar10;
  int *piStack_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  int *piStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  int *piStack_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int *piStack_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  piVar5 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar5 != piVar1) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar1);
    if ((piVar5 != piVar1) && (piVar5 + 1 != (int *)0x0)) {
      local_5c = 4;
      local_24 = 4;
      local_8 = 4;
      local_40 = 4;
      local_6c = 9.18369e-41;
      local_58 = 1;
      local_34 = 0x20002;
      local_20 = 0;
      local_18 = 3.67343e-40;
      local_4 = 0;
      local_50 = 7.34685e-40;
      local_3c = 1;
      local_68 = 0.0;
      local_30 = 0;
      local_14 = 0.0;
      local_4c = 0.0;
      local_64 = 0.0;
      local_2c = 0;
      local_10 = 0.0;
      local_48 = 0.0;
      iVar2 = piVar5[1];
      iVar3 = *(int *)(iVar2 + 8);
      Map_NotifyMatchingListeners(param_1,iVar3,param_2);
      local_60 = 0;
      if (param_3 == '\0') {
        puVar6 = (undefined4 *)Find_PairStride12(iVar3,param_2);
// ===== 0099e470 FUN_0099e470

/* AI guess (low): Result_MapCodeFromCall - Null check, helper call, maps to result codes */

undefined4 FUN_0099e470(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (param_1 == 0) {
    return 0x1f;
  }
  local_8 = param_1;
  local_4 = param_2;
  iVar1 = Pool_AllocNodeCopy(&local_8);
  if (iVar1 == 0) {
    return 2;
  }
  return 1;
}



// ===== 0099e630 FUN_0099e630

/* AI guess (low): MemoryMgr_FreeAndCall - MemoryMgr::Free then one helper */

void FUN_0099e630(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x18) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  pvVar1 = *(void **)(in_ECX + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x44) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  Pool_ClearChunks();
  return;
}



// ===== 0099e980 FUN_0099e980

/* AI guess (low): Wrap_IfNonZeroCall - calls helper if both params nonzero */

undefined4
FUN_0099e980(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x1f;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = Buffer_InitFromPool(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// ===== 0099e9c0 FUN_0099e9c0

/* AI guess (low): Stream_ReadBlockHeader - copies block header fields and runs flag helpers */

undefined4 FUN_0099e9c0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (param_2[1] != 0) {
        *(uint *)(param_1 + 0xc) = param_2[1];
        uVar1 = *param_2;
        *(ushort *)(param_1 + 0x14) = (ushort)uVar1;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 8) + (uint)(ushort)uVar1 * 8;
      }
      uVar2 = Stream_InitCurveSegment(*(undefined4 *)(DAT_0195ae30 + 0x78));
      if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
        FUN_009bf7b0();
        *param_2 = (uint)*(ushort *)(param_1 + 0x14);
        param_2[1] = *(uint *)(param_1 + 0xc);
      }
      return uVar2;
    }
    Class_ForEachEntryCall();
  }
  return 2;
}



// ===== 0099ea70 FUN_0099ea70

/* AI guess (low): Audio_StopOnPredicate - returns code 0x26 or 1 */

undefined4 FUN_0099ea70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x26;
  if (*(int *)(param_1 + 4) == 1) {
    FUN_009bf290(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 0099eaa0 FUN_0099eaa0

/* AI guess (low): Sound_HandleTypeTwoCommand - Forwards type-2 command to subsystem */

undefined4 FUN_0099eaa0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x27;
  if (*(int *)(param_1 + 4) == 2) {
    FUN_009bf2b0(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 0099ed70 FUN_0099ed70

/* AI guess (low): Obj_InitVtableZero - sets vtable and zeroes four fields */

void FUN_0099ed70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63394;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 0099ee30 FUN_0099ee30

/* AI guess (low): ObjList_ForEachTypeOne - loops list, calls FUN_009bf940 for type one */

void FUN_0099ee30(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 0xc)) {
    do {
      if (*(int *)(*piVar1 + 4) == 1) {
        FUN_009bf940(param_1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(in_ECX + 0xc));
  }
  return;
}



// ===== 0099ef60 FUN_0099ef60

/* AI guess (low): Pool_TakeNextSlot - returns next slot from array, grows when empty */

uint FUN_0099ef60(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = AkArray_Grow(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 0099f0e0 FUN_0099f0e0

/* AI guess (low): Obj_DecRefAndFinish - Decrements byte counter at +0x30, finishes when zero */

undefined4 FUN_0099f0e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + -1;
  }
  if ((*(char *)(param_1 + 0x30) == '\0') && (*(char *)(param_1 + 0x31) == '\0')) {
    uVar1 = Array_RemoveValueAndFree();
    return uVar1;
  }
  return 1;
}



// ===== 0099f140 FUN_0099f140

/* AI guess (low): Wrap_Call_0099ec30 - Thin wrapper around one helper */

undefined4 * FUN_0099f140(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = AkArray_Grow(8);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 0099f280 FUN_0099f280

/* AI guess (low): Wrap_99f140 - Forwards to FUN_0099f140 */

undefined4 FUN_0099f280(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 2;
  if ((uint)(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2) < 8) {
    for (piVar2 = *(int **)(param_1 + 0x28);
        (piVar2 != *(int **)(param_1 + 0x2c) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
    }
    if ((((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x2c)) - 1) == 0) &&
       (iVar3 = FUN_0099f140(param_2), iVar3 != 0)) {
      *(char *)(param_1 + 0x31) = *(char *)(param_1 + 0x31) + '\x01';
      return 1;
    }
    uVar1 = 0x28;
  }
  return uVar1;
}



// ===== 0099f3b0 FUN_0099f3b0

/* AI guess (low): Obj_IncrementByte3A_0099f3b0 - increments byte counter at offset 0x3A */

void FUN_0099f3b0(int param_1)

{
  *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + '\x01';
  return;
}



// ===== 0099f3c0 FUN_0099f3c0

/* AI guess (low): Obj_IsStateType5 - returns true when state field equals 5 */

bool FUN_0099f3c0(int param_1)

{
  return *(int *)(param_1 + 0x34) == 5;
}



// ===== 0099f3e0 FUN_0099f3e0

/* AI guess (low): Obj_SetStateCode6 - stores state value 6 */

void FUN_0099f3e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 6;
  return;
}



// ===== 0099f410 FUN_0099f410

/* AI guess (low): Class_PromoteStateThreeToFour - changes state value 3 to 4 */

void FUN_0099f410(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 3) {
    *(undefined4 *)(param_1 + 0x34) = 4;
  }
  return;
}



// ===== 0099f9d0 FUN_0099f9d0

/* AI guess (low): Timer_DecrementAndExpire - decrements counter, sets state 6 at zero */

void FUN_0099f9d0(int param_1)

{
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
  }
  if ((*(char *)(param_1 + 0x3a) == '\0') && (*(char *)(param_1 + 0x39) == '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 6;
  }
  return;
}


// ===== 0099fa00 FUN_0099fa00

/* AI guess (low): Param_SetValueTyped - Sets field by size code, type switch on flags */

void FUN_0099fa00(int param_1,uint param_2,float param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  uVar8 = param_2;
  iVar7 = param_1;
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar9 = (uVar2 ^ param_2) & 0xffff ^ param_2;
  *(uint *)(param_1 + 0x14) = uVar9;
  uVar9 = uVar9 & 0xffff;
  bVar1 = *(byte *)(param_1 + 0x38);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 2) != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    if (param_5 == 2) {
      switch(uVar9) {
      case 1:
        param_3 = param_3 + *(float *)(param_1 + 0xc);
        break;
      case 2:
        param_3 = (float)(int)param_3 + *(float *)(param_1 + 0xc);
        break;
      default:
        goto switchD_0099fa7b_caseD_3;
      case 4:
        param_3 = (float)((uint)param_3 & 0xffff) + *(float *)(param_1 + 0xc);
        break;
      case 8:
        param_3 = (float)(int)param_3._0_2_ + *(float *)(param_1 + 0xc);
        break;
      case 0x10:
        param_3 = (float)((uint)param_3 & 0xff) + *(float *)(param_1 + 0xc);
      }
      goto LAB_0099fbf8;
    }
    switch(uVar9) {
    case 1:
      *(float *)(param_1 + 0xc) = param_3;
      goto switchD_0099fa7b_caseD_3;
    case 2:
      goto switchD_0099fae9_caseD_2;
    default:
      goto switchD_0099fa7b_caseD_3;
    case 4:
      param_3 = (float)((uint)param_3 & 0xffff);
      break;
    case 8:
      param_3 = (float)(int)param_3._0_2_;
      break;
    case 0x10:
      param_3 = (float)((uint)param_3 & 0xff);
    }
    goto LAB_0099fbf8;
  }
  if ((bVar1 & 2) == 0) {
    puVar10 = &param_1;
    param_1 = 0;
  }
  else {
    puVar10 = (undefined4 *)(param_1 + 8);
    *puVar10 = *(undefined4 *)(param_1 + 0x10);
  }
  Serialize_SwapTypedField(uVar9,puVar10,&param_3);
  if (param_5 == 2) {
    switch(uVar9) {
    case 1:
// ===== 0099feb0 FUN_0099feb0

/* AI guess (low): Pool_AllocIndex - pops index from pool or grows */

uint FUN_0099feb0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowDwords_0099f7a0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a01f0 FUN_009a01f0

/* AI guess (low): Pool_AcquireEntry - Acquires entry from pool, evicting highest-weight item */

undefined4 * FUN_009a01f0(int param_1,char param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(in_ECX + 0x14);
  if (param_3 != 1) {
    puVar6 = (uint *)(in_ECX + 8);
  }
  piVar4 = (int *)puVar6[1];
  puVar5 = (undefined4 *)0x0;
  if ((uint)((int)puVar6[2] - (int)piVar4 >> 2) < *(uint *)(in_ECX + 4)) {
    iVar3 = Wrap_AkMalloc_009c7590(0x3c,*(undefined4 *)(in_ECX + 0x20));
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)FUN_009bfa20();
  }
  else {
    fVar1 = 0.0;
    if (piVar4 == (int *)puVar6[2]) {
      return (undefined4 *)0x0;
    }
    do {
      puVar2 = (undefined4 *)*piVar4;
      if (fVar1 < (float)puVar2[8]) {
        fVar1 = (float)puVar2[8];
        puVar5 = puVar2;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)puVar6[2]);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar5[7] = 0;
    Anim_UpdateFraction(0);
    FUN_009bfbf0();
    Vec_RemoveDword(puVar5);
  }
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    Serialize_SwapTypedField(*(uint *)(param_1 + 4) & 0xffff,param_1 + 8,param_1 + 0xc);
  }
  iVar3 = Param_ReadTypedRangeValue(param_1,*(undefined4 *)(DAT_0195ae30 + 0x78));
  if (iVar3 == 2) {
    Obj_FreeBufferAndReset();
    (**(code **)*puVar5)(1);
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar5);
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)puVar6[2];
  if (((uint)((int)((int)puVar2 - puVar6[1]) >> 2) < *puVar6) &&
     (puVar6[2] = (uint)(puVar2 + 1), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = puVar5;
  }
  if (param_2 == '\0') {
    return puVar5;
  }
  puVar5[0xd] = 1;
  return puVar5;
}



// ===== 009a0340 FUN_009a0340

/* AI guess (low): Counter_FindAndIncrement - finds value in array, adjusts two byte counters */

undefined4 FUN_009a0340(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0x1c;
  for (piVar2 = *(int **)(param_1 + 0x2c);
      (piVar2 != *(int **)(param_1 + 0x30) && (*piVar2 != param_2)); piVar2 = piVar2 + 1) {
  }
  if (((uint)piVar2 & (piVar2 == *(int **)(param_1 + 0x30)) - 1) == 0) {
    uVar1 = 0x1b;
    if (*(char *)(param_1 + 0x39) != -1) {
      uVar1 = 1;
      Ring_AllocNextSlot(param_2);
      *(char *)(param_1 + 0x39) = *(char *)(param_1 + 0x39) + '\x01';
    }
    if (*(char *)(param_1 + 0x3a) != '\0') {
      *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
    }
  }
  return uVar1;
}



// ===== 009a03b0 FUN_009a03b0

/* AI guess (low): Class_ApplyToTwoSlots - calls two helpers with offsets 8 and 0x14 */

void FUN_009a03b0(undefined4 param_1)

{
  int in_ECX;
  
  Sound_UpdateTimedEntries(param_1,in_ECX + 8);
  Sound_UpdateTimedEntries(param_1,in_ECX + 0x14);
  return;
}



// ===== 009a0990 FUN_009a0990

/* AI guess (low): Unk_AudioAllocFree_009a0990 - AK Malloc and Free combined helper */

undefined4 FUN_009a0990(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *in_ECX + param_1;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar7 * 0xc);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar3 = (in_ECX[2] - in_ECX[1]) / 0xc;
  if (in_ECX[1] != 0) {
    if (iVar3 != 0) {
      iVar5 = 0;
      param_1 = iVar3;
      do {
        puVar6 = (undefined4 *)(in_ECX[1] + iVar5);
        puVar1 = (undefined4 *)(iVar5 + (int)pvVar4);
        *puVar1 = *puVar6;
        puVar1[1] = puVar6[1];
        puVar1[2] = puVar6[2];
        iVar5 = iVar5 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  pvVar2 = (void *)((int)pvVar4 + iVar3 * 0xc);
  in_ECX[1] = (int)pvVar4;
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar7;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// ===== 009a0ad0 FUN_009a0ad0

/* AI guess (low): Obj_InitWithOptionalSetup - Sets fields, calls 009926B0 when flag nonzero */

void FUN_009a0ad0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
    uVar1 = RingBuf_TryReserve(param_1);
    *in_ECX = uVar1;
  }
  return;
}



// ===== 009a0b40 FUN_009a0b40

/* AI guess (low): Unk_ConditionalDestroy_009a0b40 - checks helper result then calls destroy helper
    */

void FUN_009a0b40(void)

{
  int iVar1;
  
  iVar1 = AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    Ctor_ZeroRecord0x80(DAT_01106dd4);
  }
  return;
}



// ===== 009a0cc0 FUN_009a0cc0

/* AI guess (low): Event_BuildRecord - counts entries, builds event payload */

void FUN_009a0cc0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *local_24;
  uint local_14;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28);
  uVar3 = 0;
  local_24 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (0x1e < uVar3) break;
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    } while (puVar2 == (undefined4 *)0x0);
  }
  while (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(puVar2[2] + 0x50) != -1) {
      local_24 = (undefined4 *)((int)local_24 + 1);
    }
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    }
  }
  iVar4 = (int)local_24 * 0x3c + 0xc;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar2 = (undefined4 *)RingBuf_TryReserve(iVar4), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x400000;
    puVar2[1] = DAT_0195aeec;
    puVar2[2] = local_24;
    piVar7 = *(int **)(in_ECX + 0x28);
    uVar3 = 0;
    while ((piVar7 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      piVar7 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
    }
    if (piVar7 != (int *)0x0) {
      puVar6 = puVar2 + 4;
      local_24 = puVar6;
      local_14 = uVar3;
      do {
        puVar5 = (undefined4 *)(piVar7[2] + 0x50);
        if (*(int *)(piVar7[2] + 0x50) != -1) {
          puVar6[-1] = piVar7[1];
          *puVar6 = *(undefined4 *)(piVar7[2] + 0x8c);
          iVar8 = 0;
          puVar6 = puVar6 + 1;
          do {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            uVar1 = Map_GetFlagForId(*puVar5);
            *(undefined1 *)((int)local_24 + iVar8 + 0x34) = uVar1;
            iVar8 = iVar8 + 1;
            puVar6 = puVar6 + 3;
            puVar5 = puVar5 + 3;
          } while (iVar8 < 4);
          puVar6 = local_24 + 0xf;
          uVar3 = local_14;
          local_24 = puVar6;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          do {
            uVar3 = uVar3 + 1;
            if (0x1e < uVar3) break;
            piVar7 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
// ===== 009a1160 FUN_009a1160

/* AI guess (low): Unk_AudioBuild_009a1160 - Builds audio structure with flags */

void FUN_009a1160(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  iVar1 = iVar2 * 8 + 0xec;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar3 = (undefined4 *)RingBuf_TryReserve(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x800000;
    puVar3[1] = DAT_0195aeec;
    *(undefined1 *)(puVar3 + 8) = DAT_0195b090;
    puVar3[2] = DAT_0195b078;
    puVar3[3] = DAT_0195b07c;
    puVar3[4] = DAT_0195b080;
    puVar3[5] = DAT_0195b084;
    puVar3[6] = DAT_0195b088;
    puVar3[7] = DAT_0195b08c;
    *(undefined1 *)(puVar3 + 0xf) = DAT_0195b108;
    puVar3[9] = DAT_0195b0f0;
    puVar3[10] = DAT_0195b0f4;
    puVar3[0xb] = DAT_0195b0f8;
    puVar3[0xc] = DAT_0195b0fc;
    puVar3[0xd] = DAT_0195b100;
    puVar3[0xe] = DAT_0195b104;
    *(undefined1 *)(puVar3 + 0x16) = DAT_0195b180;
    puVar3[0x10] = DAT_0195b168;
    puVar3[0x11] = DAT_0195b16c;
    puVar3[0x12] = DAT_0195b170;
    puVar3[0x13] = DAT_0195b174;
    puVar3[0x14] = DAT_0195b178;
    puVar3[0x15] = DAT_0195b17c;
    *(undefined1 *)(puVar3 + 0x1d) = DAT_0195b1f8;
    puVar3[0x17] = DAT_0195b1e0;
    puVar3[0x18] = DAT_0195b1e4;
    puVar3[0x19] = DAT_0195b1e8;
    puVar3[0x1a] = DAT_0195b1ec;
    puVar3[0x1b] = DAT_0195b1f0;
    puVar3[0x1c] = DAT_0195b1f4;
    *(undefined1 *)(puVar3 + 0x24) = DAT_0195b270;
    puVar3[0x1e] = DAT_0195b258;
    puVar3[0x1f] = DAT_0195b25c;
    puVar3[0x20] = DAT_0195b260;
    puVar3[0x21] = DAT_0195b264;
    puVar3[0x22] = DAT_0195b268;
    puVar3[0x23] = DAT_0195b26c;
    *(undefined1 *)(puVar3 + 0x2b) = DAT_0195b2e8;
    puVar3[0x25] = DAT_0195b2d0;
    puVar3[0x26] = DAT_0195b2d4;
    puVar3[0x27] = DAT_0195b2d8;
    puVar3[0x28] = DAT_0195b2dc;
    puVar3[0x29] = DAT_0195b2e0;
    puVar3[0x2a] = DAT_0195b2e4;
    *(undefined1 *)(puVar3 + 0x32) = DAT_0195b360;
    puVar3[0x2c] = DAT_0195b348;
    puVar3[0x2d] = DAT_0195b34c;
    puVar3[0x2e] = DAT_0195b350;
    puVar3[0x2f] = DAT_0195b354;
    puVar3[0x30] = DAT_0195b358;
    puVar3[0x31] = DAT_0195b35c;
    *(undefined1 *)(puVar3 + 0x39) = DAT_0195b3d8;
    puVar3[0x33] = DAT_0195b3c0;
    puVar3[0x34] = DAT_0195b3c4;
    puVar3[0x35] = DAT_0195b3c8;
    puVar3[0x36] = DAT_0195b3cc;
    puVar3[0x37] = DAT_0195b3d0;
    puVar3[0x38] = DAT_0195b3d4;
    puVar3[0x3a] = iVar2;
    puVar4 = *(undefined4 **)(in_ECX + 0x28);
    uVar5 = 0;
    while ((puVar4 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
// ===== 009a18e0 FUN_009a18e0

/* AI guess (low): Audio_CheckAndApply - Checks lookup result and calls apply helper */

undefined4 FUN_009a18e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = HashTable_FindValue(param_1);
    if (iVar1 != 0) {
      FUN_009bb380(param_2);
      return 1;
    }
  }
  return 2;
}



// ===== 009a1cb0 FUN_009a1cb0

/* AI guess (low): Audio_CheckWithStruct - validates handle then compares struct fields */

int FUN_009a1cb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar1 = Map_FindOrInsertTriple(param_2,*param_3,param_3[1]);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 009a1e10 FUN_009a1e10

/* AI guess (low): Map_FindKeyOrDefault - Searches list by key, falls back to helper */

void FUN_009a1e10(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        Pool_AllocNode8();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  Pool_AllocNode8();
  return;
}



// ===== 009a1e80 FUN_009a1e80

/* AI guess (low): MemoryMgr_FreeAndCall_009a1e80 - MemoryMgr::Free then one helper */

undefined4 FUN_009a1e80(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    AKPool_DrainFreeList8();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 2 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar2);
      }
    }
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 009a1ef0 FUN_009a1ef0

/* AI guess (low): Audio_ResetVoiceSlot - cleanup helpers then resets slot to minus one */

void FUN_009a1ef0(void)

{
  int in_ECX;
  
  Bucket_ReleaseAllEntries();
  if (*(int *)(in_ECX + 0x24) != -1) {
    Buckets_FreeAll31();
    *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  }
  FUN_009a1e80();
  return;
}



// ===== 009a24f0 FUN_009a24f0

/* AI guess (low): Pool_FindNextNonEmpty - scans bucket array for first nonempty entry */

void FUN_009a24f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  while ((iVar1 == 0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    iVar1 = *(int *)(in_ECX + 4 + uVar2 * 4);
  }
  *param_1 = in_ECX + 4;
  param_1[1] = uVar2;
  param_1[2] = iVar1;
  param_1[3] = 0;
  return;
}



// ===== 009a3270 FUN_009a3270

/* AI guess (low): Handle_ResetIfValid - Releases handle when valid then sets -1 */

void FUN_009a3270(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Sound_FreeHashBuckets();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a3290 FUN_009a3290

/* AI guess (low): Unk_GetElement - Returns pointer into table by index */

undefined4 * FUN_009a3290(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + ((uint)(param_1 + param_2) % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 3;
}



// ===== 009a33d0 FUN_009a33d0

/* AI guess (low): Obj_ResetIndexIfSet - cleanup helper then sets index to -1 */

void FUN_009a33d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Hash_ClearBuckets();
    *in_ECX = -1;
  }
  return;
}



// ===== 009a3890 FUN_009a3890

/* AI guess (low): Wrap_9a3070 - Forwards to FUN_009a3070 */

uint FUN_009a3890(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = IntArray_Grow_009a3070(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a39c0 FUN_009a39c0

/* AI guess (low): Unk_LockedRegister - Locked call with helper */

undefined4 FUN_009a39c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 0xd0);
  }
  Cmd_QueueAndSignal2(param_1,param_2,uVar2);
  puVar3 = (undefined4 *)Hash_GetOrInsertPairKey(param_1,param_3);
  if (puVar3 == (undefined4 *)0x0) {
    param_3 = 2;
  }
  else {
    *puVar3 = param_2;
    param_3 = 1;
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[2] == param_1) {
      (**(code **)(*(int *)puVar3[1] + 4))(param_2,iVar1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return param_3;
}



// ===== 009a3a60 FUN_009a3a60

/* AI guess (low): Sound_FadeUpdate - Updates sound fade under critical section */

undefined4 FUN_009a3a60(int param_1,float param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_1) {
      pfVar2 = (float *)FUN_009a3290(puVar1[2],param_2);
      if (pfVar2 == (float *)0x0) {
        pfVar2 = (float *)puVar1[3];
        param_2 = 0.0;
        if ((pfVar2 != (float *)0x0) && (puVar1[4] != 0)) {
          param_2 = (pfVar2[puVar1[4] * 3 + -3] + *pfVar2) * 0.5;
        }
      }
      else {
        param_2 = *pfVar2;
      }
      uVar3 = Curve_Evaluate(param_2);
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x8c + ((uint)(param_1 + (int)param_2) % 0x1f) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_009a3ac6:
      uVar3 = 0;
      if ((puVar1 != (undefined4 *)0x0) ||
         ((param_2 != 0.0 &&
          (puVar1 = (undefined4 *)Hash_FindPairEntry(param_1,0), puVar1 != (undefined4 *)0x0)))) {
        uVar3 = *puVar1;
      }
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
    if ((puVar1[1] == param_1) && ((float)puVar1[2] == param_2)) {
      puVar1 = puVar1 + 3;
      goto LAB_009a3ac6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009a3b70 FUN_009a3b70

/* AI guess (low): Table_GetValueWithFlag - looks up value with fallback and sets flag output */

undefined4 FUN_009a3b70(undefined4 param_1,int param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009a3290(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *param_3 = *puVar1;
    *param_4 = param_2 != 0;
    return 1;
  }
  if (param_2 != 0) {
    *param_4 = 0;
    puVar1 = (undefined4 *)FUN_009a3290(param_1,0);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
      return 1;
    }
  }
  return 0;
}



// ===== 009a4610 FUN_009a4610

/* AI guess (low): Wrap_CallWithByte_009a4610 - forwards byte argument to FUN_009a4170 */

void FUN_009a4610(undefined1 param_1,undefined4 param_2)

{
  List_InsertSorted(param_2,&param_1);
  return;
}



// ===== 009a4630 FUN_009a4630

/* AI guess (low): Sound_CallPlayer - Calls sound player helper */

void FUN_009a4630(undefined1 param_1,undefined4 param_2)

{
  List_RemoveMatchingPair(param_2,&param_1);
  return;
}



// ===== 009a4730 FUN_009a4730

/* AI guess (low): Track_SumSegmentMetric - Sums segment metric over matching list entries */

float10 FUN_009a4730(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_9;
  float local_8;
  float local_4;
  
  if (param_3 != -1) {
    cVar3 = FUN_009a3b70(param_3,param_2,&local_8,&local_9);
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_009a4767;
  }
  bVar2 = false;
LAB_009a4767:
  iVar5 = *(int *)(param_1 + 0x14);
  local_4 = 0.0;
  if (iVar5 != *(int *)(param_1 + 0x18)) {
    do {
      if ((param_3 == -1) || (*(int *)(iVar5 + 4) == param_3)) {
        if (!bVar2) {
          if (param_3 == -1) {
            cVar3 = FUN_009a3b70(*(undefined4 *)(iVar5 + 4),param_2,&local_8,&local_9);
            if (cVar3 == '\0') {
              pfVar4 = *(float **)(iVar5 + 8);
              local_8 = 0.0;
              if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
                fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
                goto LAB_009a47f5;
              }
            }
          }
          else {
            pfVar4 = *(float **)(iVar5 + 8);
            local_8 = 0.0;
            if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
              fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
LAB_009a47f5:
              local_8 = (fVar1 + *pfVar4) * 0.5;
            }
          }
        }
        fVar6 = (float10)Curve_EvaluateKeyedFloat(local_8);
        local_4 = (float)(fVar6 + (float10)local_4);
      }
      iVar5 = iVar5 + 0x14;
    } while (iVar5 != *(int *)(param_1 + 0x18));
  }
  return (float10)local_4;
}



// ===== 009a4840 FUN_009a4840

/* AI guess (low): Lookup_GetFloatForPair - Under lock finds pair entry, returns float value */

float10 FUN_009a4840(int param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x10c);
  local_4 = 0.0;
  if (piVar1 != (int *)0x0) {
    while ((piVar1[1] != param_1 || (piVar1[2] != param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return (float10)0.0;
      }
    }
    fVar2 = (float10)FUN_009a4730(piVar1 + 1,param_3,0xffffffff);
    local_4 = (float)fVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (float10)local_4;
}



// ===== 009a4a10 FUN_009a4a10

/* AI guess (low): Audio_ProcessAndFree - Critical section then helper and free */

void FUN_009a4a10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float in_ECX;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_24;
  LPCRITICAL_SECTION local_20;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_20 = (LPCRITICAL_SECTION)((int)in_ECX + 0x18c);
  local_24 = in_ECX;
  EnterCriticalSection(local_20);
  fVar3 = in_ECX;
  if (param_1 == 0) {
    Sound_FreeHashBuckets();
  }
  else {
    Bitmap_FindFirstSet(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar4 = local_c;
      puVar6 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar2 = (undefined4 *)*local_8;
          if (puVar6 == (undefined4 *)0x0) {
            *(undefined4 **)((int)in_ECX + 8 + uVar4 * 4) = puVar2;
          }
          else {
            *puVar6 = puVar2;
          }
          AK::MemoryMgr::Free(*(long *)((int)in_ECX + 4),local_8);
          *(int *)((int)in_ECX + 0x84) = *(int *)((int)in_ECX + 0x84) + -1;
          fVar3 = local_24;
        }
        else {
          puVar2 = (undefined4 *)*local_8;
          puVar6 = local_8;
          while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
            puVar2 = *(undefined4 **)(local_10 + uVar4 * 4);
            puVar6 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x10c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    iVar1 = puVar6[4];
    puVar2 = puVar6 + 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      (**(code **)(*(int *)*puVar2 + 0x40))();
    }
    else if (iVar1 == 0) {
      fVar7 = (float10)FUN_009a4730(puVar2,puVar6[3],0xffffffff);
      local_24 = (float)fVar7;
      (*(code *)**(undefined4 **)*puVar2)(*(undefined2 *)(puVar6 + 2),&local_24,4);
    }
    else {
      FUN_009c0060();
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x14c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    piVar5 = (int *)puVar6[6];
    if (piVar5 != (int *)0x0) {
      do {
        (**(code **)(*(int *)piVar5[1] + 4))(0,param_1);
// ===== 009a4e00 FUN_009a4e00

/* AI guess (low): Unk_ClearFieldsF - Field clearing, no callees */

void FUN_009a4e00(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009a4e30 FUN_009a4e30

/* AI guess (low): Unk_LockedCompute - Locked compute with helpers */

undefined4 FUN_009a4e30(uint param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  int *piVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  float10 fVar11;
  float local_24;
  int local_20;
  int *local_1c;
  LPCRITICAL_SECTION local_18;
  float *local_14;
  int local_10;
  undefined4 local_c;
  void *local_8;
  void *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  local_20 = in_ECX;
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_10 = in_ECX + 4;
  local_14 = (float *)FUN_009a3290(param_1,param_3);
  if ((local_14 == (float *)0x0) || (*local_14 != param_2)) {
    local_1c = *(int **)(in_ECX + 0x10c);
    local_c = 0;
    local_8 = (void *)0x0;
    local_4 = (void *)0x0;
    bVar3 = false;
    if (local_1c != (int *)0x0) {
      do {
        piVar4 = local_1c;
        piVar10 = local_1c + 1;
        iVar8 = local_1c[6];
        for (iVar6 = iVar8; iVar6 != local_1c[7]; iVar6 = iVar6 + 0x14) {
          if (*(uint *)(iVar6 + 4) == param_1) {
            iVar6 = local_1c[3];
            if (((param_3 == iVar6) || (param_3 == 0)) || (iVar6 == 0)) {
              iVar1 = local_1c[4];
              local_24 = 0.0;
              if ((iVar1 == 2) || (iVar1 == 1)) {
                if (((param_3 == 0) || (iVar1 != 1)) && (*(short *)(*piVar10 + 0x18) != 0)) {
                  if (iVar8 != local_1c[7]) {
                    do {
                      if (*(uint *)(iVar8 + 4) == param_1) {
                        fVar11 = (float10)Curve_EvaluateKeyedFloat(param_2);
                        local_24 = (float)(fVar11 + (float10)local_24);
                      }
                      iVar8 = iVar8 + 0x14;
                    } while (iVar8 != piVar4[7]);
                  }
                  puVar7 = (undefined4 *)0x0;
                  if ((param_3 == 0) && (piVar4[4] != 1)) {
                    if (!bVar3) {
                      Table_CollectMatchingIds(param_1,&local_c);
                      bVar3 = true;
                    }
                    puVar7 = &local_c;
                  }
                  Param_ApplyTypedUpdate(piVar10,piVar4[2],param_1,local_24,param_3,puVar7);
                }
              }
              else if (iVar1 == 0) {
                if ((param_3 == iVar6) ||
                   ((param_3 == 0 && (iVar8 = FUN_009a3290(param_1,iVar6), iVar8 == 0)))) {
                  fVar11 = (float10)Curve_EvaluateKeyedFloat(param_2);
                  local_24 = (float)fVar11;
                  (*(code *)**(undefined4 **)*piVar10)((short)piVar4[2],&local_24,4);
// ===== 009a5a20 FUN_009a5a20

/* AI guess (low): Audio_PlayEvent - Critical section, many audio helper calls */

int FUN_009a5a20(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  int local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  local_c = 0x1f;
  if (param_1 != 0) {
    piVar1 = (int *)List_FindPairKey(param_1,param_3);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FreeList_AllocNode();
      if (piVar1 == (int *)0x0) {
        local_c = 0x34;
        goto LAB_009a5b4e;
      }
      *piVar1 = param_1;
      piVar1[1] = param_3;
      piVar1[3] = param_9;
      piVar1[2] = param_8;
    }
    else {
      piVar2 = (int *)piVar1[5];
      if (piVar2 != (int *)piVar1[6]) {
LAB_009a5a73:
        if (*piVar2 != param_4) goto code_r0x009a5a7b;
        if ((void *)piVar2[2] != (void *)0x0) {
          AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar2[2]);
          piVar2[2] = 0;
        }
        piVar2[3] = 0;
        piVar2[4] = 0;
        if (piVar2 < (int *)(piVar1[6] + -0x14)) {
          uVar3 = ((uint)(piVar1[6] + -0x14 + (-1 - (int)piVar2)) / 0x14 + 1) * 0x14 >> 2;
          piVar4 = piVar2 + 5;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *piVar2 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar2 = piVar2 + 1;
          }
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
LAB_009a5b07:
    if ((param_6 != 0) && (param_7 != 0)) {
      piVar2 = (int *)Pool_AllocRecord0x14();
      if (piVar2 == (int *)0x0) {
        local_c = 0x34;
      }
      else {
        piVar2[1] = param_2;
        *piVar2 = param_4;
        local_c = AkArray_AssignCopy(param_6,param_7,param_5);
        if (local_c == 1) {
          local_c = Audio_ApplyParamToListeners(param_1);
          goto LAB_009a5b4e;
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
    if (piVar1[6] == piVar1[5]) {
      Buffer_FreeArrayBlocks();
      List_RemoveMatchingToFree(piVar1);
    }
  }
LAB_009a5b4e:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return local_c;
code_r0x009a5a7b:
  piVar2 = piVar2 + 5;
  if (piVar2 == (int *)piVar1[6]) goto LAB_009a5b07;
// ===== 009a5bb0 FUN_009a5bb0

/* AI guess (low): Audio_LockedQuery - Critical section around query helpers */

int FUN_009a5bb0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = Obj_ResetAll32(DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = Obj_InitFieldsAndCounts(DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = Pool_InitBlocks(0x40,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = Audio_InitLinkedPool(0x10,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          *(undefined4 *)(in_ECX + 0x168) = DAT_01106dd8;
          *(undefined4 *)(in_ECX + 0x158) = 0;
          *(undefined4 *)(in_ECX + 0x160) = 0;
          *(undefined4 *)(in_ECX + 0x15c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x164) = 0;
          *(undefined4 *)(in_ECX + 0x154) = 0;
          *(undefined4 *)(in_ECX + 0x14c) = 0;
          *(undefined4 *)(in_ECX + 0x150) = 0;
          *(undefined4 *)(in_ECX + 0x188) = DAT_01106dd4;
          *(undefined4 *)(in_ECX + 0x178) = 0;
          *(undefined4 *)(in_ECX + 0x180) = 0;
          *(undefined4 *)(in_ECX + 0x17c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x184) = 0;
          *(undefined4 *)(in_ECX + 0x174) = 0;
          *(undefined4 *)(in_ECX + 0x16c) = 0;
          *(undefined4 *)(in_ECX + 0x170) = 0;
          LeaveCriticalSection(lpCriticalSection);
          return 1;
        }
      }
    }
  }
  Audio_DestroyStreamPools();
  LeaveCriticalSection(lpCriticalSection);
  return iVar1;
}



// ===== 009a63d0 FUN_009a63d0

/* AI guess (low): Unk_FloatHelper_009a63d0 - Float helper call wrapper */

float10 FUN_009a63d0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a63e3_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a63e3_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// ===== 009a6810 FUN_009a6810

/* AI guess (low): Thunk_ForwardL - single tail call to FUN_009c14e0 */

void FUN_009a6810(void)

{
  FUN_009c14e0();
  return;
}



// ===== 009a6820 FUN_009a6820

/* AI guess (low): Math_ClampNaN - NaN check and helper call */

float10 FUN_009a6820(float param_1)

{
  float fVar1;
  float10 fVar2;
  float local_4;
  
  if (!NAN(param_1) && param_1 < 0.0 != (param_1 == 0.0)) {
    return (float10)-96.3;
  }
  local_4 = 0.0;
  fVar1 = 0.0;
  if (10.0 < param_1) {
    do {
      param_1 = param_1 * 0.1;
      fVar1 = fVar1 + 20.0;
    } while (10.0 < param_1);
    local_4 = fVar1;
  }
  if (param_1 < 1.0) {
    do {
      param_1 = param_1 * 10.0;
      local_4 = local_4 - 20.0;
    } while (param_1 < 1.0);
    fVar2 = (float10)FUN_009c14e0(param_1);
    return fVar2 + (float10)local_4;
  }
  fVar2 = (float10)FUN_009c14e0(param_1);
  return fVar2 + (float10)local_4;
}



// ===== 009a68f0 FUN_009a68f0

/* AI guess (low): Wrap_CallCleanup_009a68f0 - forwards to cleanup helper */

void FUN_009a68f0(void)

{
  Curve_EvalInterp();
  return;
}



// ===== 009a6900 FUN_009a6900

/* AI guess (low): Wrap_Unk_009c14e0 - single call wrapper */

void FUN_009a6900(void)

{
  FUN_009c14e0();
  return;
}



// ===== 009a6f10 FUN_009a6f10

/* AI guess (low): Wrap_9a6aa0 - Forwards to FUN_009a6aa0 */

void FUN_009a6f10(void)

{
  int iVar1;
  
  iVar1 = Ctor_ZeroAudioObject();
  if (iVar1 == 1) {
    iVar1 = Ctor_ZeroAudioObject();
    if (iVar1 == 1) {
      iVar1 = Ctor_ZeroAudioObject();
      if (iVar1 == 1) {
        iVar1 = Ctor_ZeroAudioObject();
        if (iVar1 == 1) {
          Ctor_ZeroAudioObject();
          return;
        }
      }
    }
  }
  return;
}



// ===== 009a7230 FUN_009a7230

/* AI guess (low): Stub_NoOp_009a7230 - empty body returns */

void FUN_009a7230(void)

{
  return;
}



// ===== 009a7320 FUN_009a7320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Event_SetAndRecord - Sets event and records value */

void FUN_009a7320(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000) != 0) &&
      (iVar1 = DAT_01106de8 * 0xc + 0x10, *(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)RingBuf_TryReserve(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000;
    puVar3[1] = DAT_0195aeec;
    puVar3[3] = DAT_01106de8;
    puVar3[2] = (float)CONCAT44((param_2 - _DAT_0195af34) - (uint)(param_1 < DAT_0195af30),
                                param_1 - DAT_0195af30) / _DAT_0195aec0;
    if (DAT_01106ddc != (int *)0x0) {
      piVar4 = DAT_01106ddc;
      piVar5 = puVar3 + 4;
      do {
        piVar4[4] = piVar4[6];
        piVar4[5] = piVar4[7];
        piVar4[6] = 0;
        piVar4[7] = 0;
        *piVar5 = piVar4[2];
        piVar5[1] = (int)((float)*(longlong *)(piVar4 + 4) / _DAT_0195aec0);
        piVar5[2] = piVar4[10];
        piVar4 = (int *)*piVar4;
        piVar5 = piVar5 + 3;
      } while (piVar4 != (int *)0x0);
    }
    iVar2 = DAT_0195aee0;
    _DAT_0195af34 = param_2;
    DAT_0195af30 = param_1;
    Buffer_AdvanceAllocPointer(puVar3,iVar1);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// ===== 009a74f0 FUN_009a74f0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Sound_ProcessStreamBlocks - Stream manager block read and decode loop */

void FUN_009a74f0(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint auStack_240 [128];
  uint local_1c;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  if (((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1c0000) != 0) &&
     (piVar4 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))(),
     piVar4 != (int *)0x0)) {
    local_1c = (**(code **)(*piVar4 + 8))();
    puVar16 = auStack_240 + local_1c * -2 + 0x80;
    local_10 = 0;
    local_c = 0;
    puVar22 = auStack_240 + local_1c * -2 + 0x80;
    if (local_1c != 0) {
      do {
        iVar9 = *piVar4;
        *(uint *)((int)puVar16 + -4) = local_c;
        pcVar1 = *(code **)(iVar9 + 0xc);
        puVar12 = (undefined1 *)((int)puVar16 + -8);
        *(undefined4 *)((int)puVar16 + -8) = 0x9a7568;
        piVar5 = (int *)(*pcVar1)();
        auStack_240[local_1c * -2 + local_c * 2 + 0x80] = (uint)piVar5;
        pcVar1 = *(code **)(*piVar5 + 4);
        puVar13 = puVar12 + -4;
        *(undefined4 *)(puVar12 + -4) = 0x9a7577;
        cVar3 = (*pcVar1)();
        if (cVar3 != '\0') {
          if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
            return;
          }
          *(undefined4 *)(puVar13 + -4) = 0x34;
          *(undefined4 *)(puVar13 + -8) = 0x9a7595;
          puVar6 = (undefined4 *)RingBuf_TryReserve();
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
          *puVar6 = 0x100000;
          puVar6[1] = DAT_0195aeec;
          puVar11 = (undefined4 *)*piVar5;
          *(undefined4 **)(puVar13 + -4) = puVar6 + 2;
          pcVar1 = (code *)*puVar11;
          puVar14 = puVar13 + -8;
          *(undefined4 *)(puVar13 + -8) = 0x9a75b7;
          (*pcVar1)();
          pcVar1 = *(code **)(*piVar5 + 8);
          puVar15 = puVar14 + -4;
// ===== 009a78e0 FUN_009a78e0

/* AI guess (low): Class_EmitStatSample - builds 0x14-byte sample and signals event */

void FUN_009a78e0(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) && (*(int *)(DAT_0195afc0 + 0x14) != 0))
      && (*(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)RingBuf_TryReserve(0x14), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000000;
    puVar3[1] = DAT_0195aeec;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[3] = *(float *)(DAT_0195afc0 + 0xc) / fVar1;
    fVar1 = ABS(*(float *)(DAT_0195afc0 + 4));
    if (ABS(*(float *)(DAT_0195afc0 + 4)) <= ABS(*(float *)(DAT_0195afc0 + 8))) {
      fVar1 = ABS(*(float *)(DAT_0195afc0 + 8));
    }
    puVar3[2] = fVar1;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[4] = SQRT(*(float *)(DAT_0195afc0 + 0x10) / fVar1);
    *(undefined4 *)(DAT_0195afc0 + 4) = 0x4f000000;
    *(undefined4 *)(DAT_0195afc0 + 8) = 0xcf000000;
    *(undefined4 *)(DAT_0195afc0 + 0xc) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x10) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x14) = 0;
    iVar2 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(puVar3,0x14);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// ===== 009a7e30 FUN_009a7e30

/* AI guess (low): Obj_CreateWithVtable - Allocates 0x1c object, sets vtable and zeroes fields */

undefined4 * FUN_009a7e30(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x1c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Init_UniqueIdObject(param_1);
  *puVar1 = &PTR_FUN_00f63474;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return puVar1;
}



// ===== 009a8110 FUN_009a8110

/* AI guess (low): Sync_CallLocked - enters critical section, calls helper, leaves */

void FUN_009a8110(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009a82d0 FUN_009a82d0

/* AI guess (low): Id_ResolveStatusCode - maps id to status code via two helpers */

undefined4 FUN_009a82d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == -1) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cba0(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = Pool_AllocSlotDword(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return 2;
}



// ===== 009a84b0 FUN_009a84b0

/* AI guess (low): Sound_ShutdownDispatch - Calls shutdown and optional cleanup by flag */

void FUN_009a84b0(byte param_1)

{
  Audio_ReleaseObjectArray();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009a8770 FUN_009a8770

/* AI guess (low): Wrap_Call_0099ffb0 - Thin wrapper around one helper */

void FUN_009a8770(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x34),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  return;
}



// ===== 009a87f0 FUN_009a87f0

/* AI guess (low): Pair_AssignFromPtr - assigns two fields from pointer source */

void FUN_009a87f0(int *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  if (*param_1 != 0) {
    Counter_IncrementByte0x30(*param_1);
  }
  *(int *)(in_ECX + 0x40) = *param_1;
  *(int *)(in_ECX + 0x44) = param_1[1];
  return;
}



// ===== 009a8830 FUN_009a8830

/* AI guess (low): Get_FlagAndValue - returns field and writes low bit flag out */

undefined4 FUN_009a8830(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) & 1;
  return *(undefined4 *)(in_ECX + 0x34);
}



// ===== 009a8850 FUN_009a8850

/* AI guess (low): Getter_GetFlagAndValue - Writes flag bit to out pointer, returns dword at 0x38 */

undefined4 FUN_009a8850(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 009a88e0 FUN_009a88e0

/* AI guess (low): Obj_SetField0x98 - Stores parameter into field at offset 0x98 */

void FUN_009a88e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// ===== 009a8900 FUN_009a8900

/* AI guess (low): Obj_SetFlagA1 - stores byte flag at offset 0xA1 */

void FUN_009a8900(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa1) = param_1;
  return;
}



// ===== 009a8920 FUN_009a8920

/* AI guess (low): Obj_SetRangeAndClearFlag - Stores two fields and clears flag byte */

void FUN_009a8920(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_2;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  return;
}



// ===== 009a8940 FUN_009a8940

/* AI guess (low): Obj_SetField9C - Stores value at offset 0x9c */

void FUN_009a8940(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}



// ===== 009a8970 FUN_009a8970

/* AI guess (low): Obj_SetFlag0x98 - Sets dword at +0x98 to one */

void FUN_009a8970(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = 1;
  return;
}



// ===== 009a8980 FUN_009a8980

/* AI guess (low): Handle_ReleaseIfFlagged - releases handle when flag bit set */

void FUN_009a8980(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x3c) & 2) != 0) && (*(int *)(in_ECX + 0x38) != 0)) {
    if (*(int *)(in_ECX + 0xa4) != 0) {
      List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  }
  return;
}



// ===== 009a8a40 FUN_009a8a40

/* AI guess (low): Unk_DispatchFour - Dispatches to four helpers */

void FUN_009a8a40(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x34) != 0) && (param_3 != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x34),param_3);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x34) = param_1;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) ^ (*(byte *)(in_ECX + 0x3c) ^ param_2) & 1;
  return;
}



// ===== 009a8b60 FUN_009a8b60

/* AI guess (low): Stream_RewindCursor - steps cursor back by 0x14 */

void FUN_009a8b60(void)

{
  int in_ECX;
  
  Obj_CallSlot4IfSet();
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  return;
}



// ===== 009a8c20 FUN_009a8c20

/* AI guess (low): Class_CtorWithRefcount - base ctor, sets vtable, increments refcount */

void FUN_009a8c20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_009c1e50(param_1,param_2);
  *in_ECX = &PTR_Component_DestroyDeleting_00f634c0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfc;
  iVar1 = *param_3;
  in_ECX[0x12] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  in_ECX[0x11] = 0xffffffff;
  return;
}



// ===== 009a8d50 FUN_009a8d50

/* AI guess (low): Obj_CreateAndInitAux - Allocates 0xac object, initializes, runs post-init helper
    */

int FUN_009a8d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xac,DAT_01106dd8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_009a8c20(param_1,param_2,param_3);
  if (iVar1 != 0) {
    Hash_InsertBucket();
  }
  return iVar1;
}



// ===== 009a8db0 FUN_009a8db0

/* AI guess (low): Obj_ReleaseOptionalSub - calls FUN_009a9b10 when subobject present, then clears
   it */

void FUN_009a8db0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    RefObj_Release();
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// ===== 009a8dd0 FUN_009a8dd0

/* AI guess (low): Ctx_ProcessPendingCallbacks - Iterates pending entries, dispatches callbacks,
   returns status */

undefined4 FUN_009a8dd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_40 [6];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar4 = *(int *)(in_ECX + 0x48);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8)) {
      do {
        iVar4 = *(int *)(in_ECX + 0x48);
        iVar5 = *(int *)(iVar4 + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          iStack_18 = 0;
          iStack_1c = param_1;
          puStack_20 = (undefined4 *)0x9a8e0e;
          cVar2 = FUN_009b6de0();
          if (cVar2 == '\0') {
            iStack_18 = iVar5 + -0xc;
            iStack_1c = iVar5 + -0x10;
            puStack_20 = &param_1;
            param_1 = 0;
            iStack_24 = param_2;
            uStack_28 = 0x9a8eea;
            piVar3 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
            iVar4 = param_3;
            if (piVar3 != (int *)0x0) {
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(param_3 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                Event_AllocQueueAndSignal
                          (*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                           *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                           *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24),0xc);
              }
              *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x4f + in_ECX) = (undefined1)param_1;
              *(int *)(in_ECX + 0x10) = piVar3[3];
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(iVar4 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                Event_AllocQueueAndSignal
                          (*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                           *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                           *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),0xb);
              }
              iStack_18 = 0x9a8fc8;
              (**(code **)(*piVar3 + 8))();
              return 0;
            }
            break;
// ===== 009a9500 FUN_009a9500

/* AI guess (low): Obj_DestructorDelete - Sets vtable, runs base teardown, optional delete */

void FUN_009a9500(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f634f4;
  Obj_SetVtable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009a9790 FUN_009a9790

/* AI guess (low): Obj_CtorBaseWithFields - sets vtable and zeroes fields */

void FUN_009a9790(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  Init_UniqueIdObject(param_2);
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00f634f4;
  in_ECX[5] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// ===== 009a9800 FUN_009a9800

/* AI guess (low): Counter_GetTotalWithRandom - sums counters plus random offset */

int FUN_009a9800(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x20) != *(int *)(in_ECX + 0x1c)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  return *(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) + iVar1;
}



// ===== 009a99e0 FUN_009a99e0

/* AI guess (low): Factory_Create0x14 - allocates 0x14 object, sets vtable and fields */

undefined4 * FUN_009a99e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x14,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_00f63530;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 1;
  return puVar1;
}



// ===== 009a9a40 FUN_009a9a40

/* AI guess (low): Pool_FreeWrapper - Frees via helper and memory manager */

undefined4 FUN_009a9a40(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    Vec_ClearWithCallback();
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 009a9b50 FUN_009a9b50

/* AI guess (low): Unk_SetFieldsB - Stores arguments, no callees */

void FUN_009a9b50(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = (((((param_7 & 3) << 2 | param_6 & 3) << 2 | param_5 & 3) << 5 | param_4 & 0x1f) << 6
              | param_3 & 0x3f) << 4 | param_2 & 0xf;
  return;
}



// ===== 009a9e70 FUN_009a9e70

/* AI guess (low): Unk_Empty_009a9e70 - Small body, no callees */

void FUN_009a9e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorWithOptFree_00f63534;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[7] = in_ECX[7] & 0xffffffa0;
  in_ECX[6] = 0xffffffff;
  in_ECX[8] = 48000;
  in_ECX[9] = 0x1201;
  return;
}



// ===== 009aa080 FUN_009aa080

/* AI guess (low): Obj_ResetAndFreeBuffer - Frees owned buffer by flag, resets fields and vtable */

void FUN_009aa080(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int unaff_ESI;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == (int *)0x0) goto LAB_009aa0b0;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa0b0;
    }
    if (uVar4 != 3) goto LAB_009aa0b0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa0b0:
  iVar3 = param_3;
  iVar6 = param_2;
  uVar2 = param_1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(int **)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa2 | 2;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  if ((param_3 != 0) && (param_2 != 0)) {
    param_1 = (int *)0x0;
    iVar5 = Callback_LookupAndInvoke(&PTR_PTR_0110c808,uVar2,&param_1);
    if ((iVar5 == 1) && (param_1 != (int *)0x0)) {
      iVar6 = (**(code **)(*param_1 + 8))(&PTR_PTR_0110c808,iVar6,iVar3);
      if ((unaff_ESI == 0) || (iVar6 != 1)) {
        Cmd_QueueAndSignal(0x3ee);
      }
      *(int *)(in_ECX + 4) = unaff_ESI;
      *(undefined4 *)(in_ECX + 8) = 4;
    }
  }
  return;
}



// ===== 009aa1e0 FUN_009aa1e0

/* AI guess (low): Audio_TryEachHandler - iterates handlers until one returns nonzero */

int FUN_009aa1e0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  puVar2 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      iVar1 = Table_AcquireEntryRef(*puVar2,puVar2[1],param_1,param_2);
      if (iVar1 != 0) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar1;
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x30));
  }
  *param_1 = 0;
  *param_2 = 0;
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}



// ===== 009aa2a0 FUN_009aa2a0

/* AI guess (low): Wrap_009a9de0 - Calls FUN_009a9de0 only */

uint FUN_009aa2a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowPairsAlloc(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009aa560 FUN_009aa560

/* AI guess (low): Obj_CallVtbl1cWithRecord - Builds local record, calls vtable slot 0x1C */

void FUN_009aa560(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_18 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa5a0 FUN_009aa5a0

/* AI guess (low): Obj_SendInitMessage - Builds small message struct and calls vtable slot 0x1c */

void FUN_009aa5a0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 1;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa5e0 FUN_009aa5e0

/* AI guess (low): Msg_SendHeaderRecord - Builds 4-field header and sends via vtable */

void FUN_009aa5e0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 2;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009aa620 FUN_009aa620

/* AI guess (low): Class_SendEventRecord - builds event record and calls vtable slot 0x30 */

void FUN_009aa620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 1;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa660 FUN_009aa660

/* AI guess (low): Obj_InvokeVirtual30 - builds argument block, virtual call slot 0x30 */

void FUN_009aa660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa6a0 FUN_009aa6a0

/* AI guess (low): Msg_SendTwoArgs - Builds two-argument message record, virtual dispatch at slot
   0x30 */

void FUN_009aa6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 2;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa6e0 FUN_009aa6e0

/* AI guess (low): Msg_PostTypedRecord - builds record, calls vfunc 0x30 */

void FUN_009aa6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 3;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aa860 FUN_009aa860

/* AI guess (low): Lock_CallLockedWithArg - Enters critical section, calls helper with arg */

void FUN_009aa860(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009aa900 FUN_009aa900

/* AI guess (low): Audio_ReleaseAndFree - Critical section, helper then AK free */

int FUN_009aa900(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    Registry_RemoveById(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 0x5c))(in_ECX[3]);
    }
    if ((int *)in_ECX[5] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[5] + 0x5c))(in_ECX[3]);
    }
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// ===== 009aaa30 FUN_009aaa30

/* AI guess (low): Obj_ClearSubsystemHandle - releases subsystem handle if set, zeroes it */

undefined4 FUN_009aaa30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    Array_ReleaseObjectsAndFree();
    AkObject_ReleaseAndFree(0);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return 1;
}



// ===== 009aab70 FUN_009aab70

/* AI guess (low): Obj_ClearCounterAndFlag - zeroes counter and flag byte */

void FUN_009aab70(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}



// ===== 009aabf0 FUN_009aabf0

/* AI guess (low): Getter_FloatField10 - Returns float at offset 0x10 */

float10 FUN_009aabf0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x10);
}



// ===== 009aac50 FUN_009aac50

/* AI guess (low): Accessor_GetSignedNibble_009aac50 - returns sign-extended low 4 bits of field */

int FUN_009aac50(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x1c) >> 0x1c;
}



// ===== 009aadb0 FUN_009aadb0

/* AI guess (low): Obj_GetFieldBits0x20 - extracts bit field from offset 0x20 */

int FUN_009aadb0(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x10) >> 0x1c;
}



// ===== 009aae60 FUN_009aae60

/* AI guess (low): Obj_GetFieldNibble20 - returns signed 4-bit field from +0x20 */

int FUN_009aae60(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x18) >> 0x1c;
}



// ===== 009aaeb0 FUN_009aaeb0

/* AI guess (low): Class_DeletingDtorG - resets vtable, base cleanup, conditional free */

void FUN_009aaeb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635e4;
  Obj_SetVtable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009aaee0 FUN_009aaee0

/* AI guess (low): Unk_CopyBytesStruct - Copies struct fields */

undefined4 FUN_009aaee0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(in_ECX + 0x20) ^
          ((uint)*(byte *)(param_1 + 0x14) ^ *(uint *)(in_ECX + 0x20)) & 0xf;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x15) << 4 ^ uVar2) & 0xf0 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x16) << 8 ^ uVar2) & 0xf00 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  *(uint *)(in_ECX + 0x20) = ((uint)*(byte *)(param_1 + 0x17) << 0xc ^ uVar2) & 0xf000 ^ uVar2;
  uVar1 = 2;
  if (param_2 == 0x18) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 009ab210 FUN_009ab210

/* AI guess (low): Wrap_ForwardToQueue - forwards four arguments */

void FUN_009ab210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Obj_ResetOwnedBuffer(param_1,param_2,param_3,param_4);
  return;
}



// ===== 009ab240 FUN_009ab240

/* AI guess (low): Wrap_ForwardFiveArgs - Forwards five arguments to helper */

void FUN_009ab240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Audio_ResetSourceState(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 009ab300 FUN_009ab300

/* AI guess (low): Unk_Calls_9c7590 - Calls several helpers, purpose unclear */

int * FUN_009ab300(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xe0,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c4ac0(param_1);
    *piVar1 = (int)&PTR_Class_DestructAndMaybeFree_00f635f8;
    piVar1[7] = (int)&PTR_LAB_00f635f4;
    FUN_009a9e70();
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009ab370 FUN_009ab370

/* AI guess (low): Obj_SendNineDwordParams - Copies nine dwords to stack, calls send helper */

void FUN_009ab370(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  Event_AllocQueueAndSignal(param_3[4],param_2,*param_3,param_3[1],param_3[2],param_3[3],param_1);
  return;
}



// ===== 009ab6a0 FUN_009ab6a0

/* AI guess (low): Msg_ParseCommand - decodes packet fields, dispatches by type */

int FUN_009ab6a0(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  byte local_11;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)((int)param_1 + 4);
  local_8 = *(int *)((int)param_1 + 8);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc);
  local_c = *(undefined4 *)((int)param_1 + 0x10);
  local_10 = *(undefined4 *)((int)param_1 + 0x14);
  iVar3 = *(int *)((int)param_1 + 0x18);
  param_1 = (undefined2 *)((int)param_1 + 0x1c);
  param_2 = param_2 + -0x1c;
  FUN_00995e90(uVar2,&local_4,&local_11);
  if ((uVar1 & 0xf) == 2) {
    FUN_009aa080(uVar1,param_1,iVar3);
  }
  else {
    if ((uVar1 & 0xf) != 1) {
      return 2;
    }
    if (local_8 == 0) {
      FUN_009ab240(uVar1,*(undefined4 *)(param_3 + 0x44),uVar2,local_c,local_10);
    }
    else {
      if ((local_8 != 1) && (local_8 != 2)) {
        return 2;
      }
      FUN_009ab210(uVar1,local_4,local_c,local_10);
    }
  }
  param_2 = param_2 - iVar3;
  param_1 = (undefined2 *)((int)param_1 + iVar3);
  *(uint *)(in_ECX + 200) =
       ((uint)(local_8 == 2) << 1 | local_11 & 1) << 5 | *(uint *)(in_ECX + 200) & 0xffffff9f;
  iVar3 = Queue_PushPairThreadSafe(*(undefined4 *)(param_3 + 0x44),uVar2);
  uVar2 = param_4;
  if ((iVar3 == 1) &&
     (iVar3 = Net_DeserializeMessageHeader(&param_1,&param_2,param_4), (char)uVar2 == '\0')) {
    if (iVar3 == 1) {
      *(undefined2 *)(in_ECX + 0xa8) = *param_1;
      *(undefined2 *)(in_ECX + 0xa4) = param_1[1];
      param_2 = param_2 + -6;
      *(undefined2 *)(in_ECX + 0xa6) = param_1[2];
    }
    if ((param_2 != 0) && (iVar3 == 1)) {
      iVar3 = 2;
    }
  }
  return iVar3;
}



// ===== 009ab930 FUN_009ab930

/* AI guess (low): Getter_GetLow4Bits0xE4 - Returns sign-extended low nibble of field at 0xE4 */

int FUN_009ab930(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0xe4) << 0x1c) >> 0x1c;
}



// ===== 009abeb0 FUN_009abeb0

/* AI guess (low): Counter_TickAndCheck - updates timer counters and returns state value */

short FUN_009abeb0(int param_1,undefined1 *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  *param_2 = 1;
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(short *)(param_1 + 6) == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      if (param_3 != (short *)0x0) {
        if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf7a:
          *param_2 = 0;
          return 0;
        }
        if ((*(byte *)(param_3 + 1) & 2) == 0) {
          *param_3 = *param_3 + -1;
          if (*param_3 == 0) goto LAB_009abf7a;
        }
      }
    }
    else {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + -1;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 6);
    iVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (sVar1 + 1 != iVar2) {
      *(short *)(param_1 + 6) = sVar1 + 1;
      return sVar1 + 1;
    }
    if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
      *(short *)(param_1 + 6) = sVar1 + -1;
      *(undefined1 *)(param_1 + 4) = 0;
      return sVar1 + -1;
    }
    *(undefined2 *)(param_1 + 6) = 0;
    if (param_3 != (short *)0x0) {
      if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf26:
        *param_2 = 0;
        return 0;
      }
      if ((*(byte *)(param_3 + 1) & 2) == 0) {
        *param_3 = *param_3 + -1;
        if (*param_3 == 0) goto LAB_009abf26;
      }
    }
  }
  return *(short *)(param_1 + 6);
}



// ===== 009abfa0 FUN_009abfa0

/* AI guess (low): Obj_UpdatePlayState - updates play state and index by lookup */

void FUN_009abfa0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0xb0); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == param_2) {
        piVar4 = puVar3 + 2;
        goto LAB_009abfd1;
      }
    }
    piVar4 = (int *)0x0;
LAB_009abfd1:
    iVar6 = *piVar4;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0xd0);
  }
  cVar1 = *(char *)(param_1 + 4);
  *(char *)(iVar6 + 4) = cVar1;
  if (cVar1 == '\0') {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + 1;
  }
  else {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + -1;
  }
  sVar2 = *(short *)(iVar6 + 6);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if ((sVar2 + 1 == iVar5) && ((*(byte *)(in_ECX + 0xe8) & 4) == 0)) {
    *(undefined2 *)(iVar6 + 6) = 0xffff;
    return;
  }
  if ((sVar2 == 0) && (*(char *)(iVar6 + 4) == '\0')) {
    *(undefined1 *)(iVar6 + 4) = 1;
  }
  return;
}



// ===== 009ac040 FUN_009ac040

/* AI guess (low): Class_ComputeStepIndex - computes short index from state and list count */

short FUN_009ac040(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  short sVar6;
  
  sVar6 = 0;
  if (((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) &&
     (uVar3 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))(), 1 < uVar3)) {
    if (((*(byte *)(in_ECX + 0xe8) & 8) == 0) && ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0)) {
      piVar4 = (int *)Map_FindEntryPtr(param_1);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = *piVar4;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0xd0);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (iVar5 != 0) {
      if (*(char *)(iVar5 + 4) == '\0') {
        sVar6 = *(short *)(iVar5 + 6) + -1;
        if (*(short *)(iVar5 + 6) < 1) {
          sVar6 = 1;
        }
      }
      else {
        sVar1 = *(short *)(iVar5 + 6);
        sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        if (sVar1 < (short)(sVar2 + -1)) {
          return sVar1 + 1;
        }
        if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
          return sVar1 + -1;
        }
      }
    }
  }
  return sVar6;
}



// ===== 009ac2a0 FUN_009ac2a0

/* AI guess (low): Class_InitStateVtable - creates helper object by state and calls virtual 4 */

int FUN_009ac2a0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = HashBucket_InsertLocked();
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = Pool_InitBuckets(8,0xffffffff,DAT_01106dd4);
  if (iVar1 != 1) {
    return iVar1;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar1 = Wrap_AkMalloc_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_009c5810();
      goto LAB_009ac315;
    }
  }
  else {
    iVar1 = Wrap_AkMalloc_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)Obj_ResetAndSetVtbl();
      goto LAB_009ac315;
    }
  }
  piVar2 = (int *)0x0;
LAB_009ac315:
  *(int **)(in_ECX + 0xac) = piVar2;
  if (piVar2 == (int *)0x0) {
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x009ac324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*piVar2 + 4))();
  return iVar1;
}



// ===== 009ac350 FUN_009ac350

/* AI guess (low): Stat_ComputeWithRand - Adds offsets plus random jitter, clamps negative to zero
    */

uint FUN_009ac350(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0xe0) != *(int *)(in_ECX + 0xdc)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  uVar2 = *(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xd8) + iVar1;
  return ((int)uVar2 < 0) - 1 & uVar2;
}



// ===== 009ac720 FUN_009ac720

/* AI guess (low): Obj_ConstructBaseB - Sets vtables and default field values in base constructor */

void FUN_009ac720(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  in_ECX[0x2b] = 0;
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) & 0xf2 | 0x12;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  *(undefined2 *)(in_ECX + 0x35) = 0;
  *(undefined2 *)(in_ECX + 0x3b) = 1;
  in_ECX[0x39] = (param_2 & 7) << 6 | in_ECX[0x39] & 0xfffffe00;
  return;
}



// ===== 009ac7d0 FUN_009ac7d0

/* AI guess (low): Unk_Leaf_009ac7d0 - Small leaf, no callees or strings */

int FUN_009ac7d0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x29];
  if (iVar2 != in_ECX[0x2a]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x2a]);
  }
  return iVar1;
}



// ===== 009ac8f0 FUN_009ac8f0

/* AI guess (low): Unk_ForwardReturn - Forwards call result */

int FUN_009ac8f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return 1;
}



// ===== 009ac940 FUN_009ac940

/* AI guess (low): Notify_DispatchToSubscribers - Calls subscriber callbacks when filter conditions
   match */

void FUN_009ac940(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009aca40 FUN_009aca40

/* AI guess (low): ForEach_CallChildren - loops children calling virtual slot 0x3c when enabled */

void FUN_009aca40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009acaa0 FUN_009acaa0

/* AI guess (low): Class_NotifyActiveItems - iterates items calling vtable 0x40 when active */

void FUN_009acaa0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009acb30 FUN_009acb30

/* AI guess (low): Array8_BroadcastCallback - invokes virtual callback on active array entries */

void FUN_009acb30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x48))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009acc80 FUN_009acc80

/* AI guess (low): Queue_DrainVirtual - loops while queue nonempty, calls virtual slot 0x5c */

undefined4 FUN_009acc80(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x29]);
    iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  }
  return 1;
}



// ===== 009accc0 FUN_009accc0

/* AI guess (low): Unk_DispatchFour - Calls four helpers in sequence */

int * FUN_009accc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xf0,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009ac720(param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009ac2a0();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// ===== 009acd10 FUN_009acd10

/* AI guess (low): Pool_PickRandomActiveEntry - picks random active entry via rand and checks */

uint FUN_009acd10(int *param_1,undefined1 *param_2,short *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int in_ECX;
  int iVar12;
  ushort unaff_retaddr;
  int local_4;
  
  piVar3 = param_1;
  *param_2 = 1;
  piVar1 = *(int **)(in_ECX + 0xac);
  iVar12 = 0;
  local_4 = -1;
  if (*(short *)((int)param_1 + 0xe) == 0) {
    if ((param_3 != (short *)0x0) &&
       (((*(byte *)(param_3 + 1) & 1) == 0 ||
        (((*(byte *)(param_3 + 1) & 2) == 0 && (*param_3 = *param_3 + -1, *param_3 == 0)))))) {
      *param_2 = 0;
      return 0;
    }
    uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    *(undefined2 *)((int)param_1 + 0xe) = uVar5;
    uVar8 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    Bitset_ResetWithSize(uVar8);
    if (((byte)*(undefined4 *)(in_ECX + 0xe4) & 0x30) == 0x10) {
      puVar2 = (undefined4 *)param_1[4];
      param_1[2] = param_1[1];
      for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
        uVar9 = (**(code **)(*piVar1 + 0x2c))(*(undefined2 *)(puVar2 + 1));
        param_1[2] = param_1[2] - (uVar9 & 0xff);
      }
    }
    *(short *)(param_1 + 3) = (short)param_1[3] - (short)param_1[7];
  }
  if ((*(byte *)(in_ECX + 0xe8) & 1) == 0) {
    iVar10 = rand();
    uVar7 = *(ushort *)(param_1 + 3);
    do {
      if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
        if (*(short *)(in_ECX + 0xd4) != 0) {
          cVar4 = Bitmask_TestBitUshort(iVar12);
          goto joined_r0x009acfa0;
        }
LAB_009ace9c:
        local_4 = local_4 + 1;
      }
      else {
        cVar4 = FUN_009c4fd0(iVar12);
        if (cVar4 == '\0') {
          cVar4 = Bitmask_TestBitUshort(iVar12);
joined_r0x009acfa0:
          if (cVar4 == '\0') goto LAB_009ace9c;
        }
      }
      iVar12 = iVar12 + 1;
    } while (local_4 < (int)(iVar10 % (int)(uint)uVar7 & 0xffffU));
  }
  else {
    uVar9 = rand();
    param_1 = (int *)(uVar9 % (uint)param_1[2] & 0xffff);
    do {
      if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
        if (*(short *)(in_ECX + 0xd4) != 0) {
          cVar4 = Bitmask_TestBitUshort(iVar12);
          goto joined_r0x009ace5a;
        }
// ===== 009ad090 FUN_009ad090

/* AI guess (low): Stream_ReadTypedObject - Virtual reads and object type dispatch, no clear API */

undefined4
FUN_009ad090(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 unaff_BP;
  int unaff_ESI;
  undefined4 ****ppppuVar4;
  int **ppiVar5;
  int *apiStack_70 [6];
  undefined4 ****ppppuStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ****ppppuStack_40;
  undefined4 ****local_2c [5];
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  undefined4 local_10;
  
  *(undefined1 *)((int)in_ECX + 0xee) = 1;
  local_2c[0] = (undefined4 ****)0x0;
  if ((*(byte *)(in_ECX + 0x3a) & 8) == 0) {
    ppppuStack_40 = local_2c;
    puStack_44 = param_1;
    uStack_48 = 0x9ad158;
    piVar3 = (int *)(**(code **)(*in_ECX + 0x14c))();
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(*param_2 + 0x24 + (int)param_2) = 0;
      *(undefined1 *)(*param_2 + 4 + (int)param_2) = unaff_BP;
      *param_2 = *param_2 + 1;
      uStack_48 = param_4;
      iStack_4c = param_3;
      piStack_50 = param_2;
      puStack_54 = param_1;
      apiStack_70[5] = param_1;
      apiStack_70[4] = (int *)0x9ad191;
      uVar2 = (**(code **)(*piVar3 + 0x14))();
      apiStack_70[4] = (int *)0x9ad19a;
      (**(code **)(*piVar3 + 8))();
      return uVar2;
    }
    iStack_4c = in_ECX[3];
    uStack_48 = 0;
    local_2c[0] = (undefined4 ****)0x0;
    ppppuVar4 = local_2c;
    ppiVar5 = apiStack_70;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppiVar5 = (int *)*ppppuVar4;
      ppppuVar4 = ppppuVar4 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    Event_AllocQueueAndSignal
              (param_1[4],param_1[0x34],*param_1,param_1[1],param_1[2],param_1[3],0x13);
    Cmd_QueueAndSignal(0x3eb);
  }
  else {
    local_14 = 0;
    local_2c[1] = (undefined4 ****)0xffffffff;
    ppppuStack_40 = (undefined4 ****)0x9ad0c5;
    iVar1 = FUN_009a99e0();
    if (local_14 != 0) {
      ppppuStack_40 = (undefined4 ****)0x9ad0d4;
      RefObj_Release();
    }
    if (iVar1 != 0) {
      ppppuStack_40 = (undefined4 ****)0x0;
      puStack_44 = (undefined4 *)0x1;
      local_2c[4] = local_2c;
      uStack_48 = param_6;
// ===== 009ad490 FUN_009ad490

/* AI guess (low): AkSound_GetOrCreatePlayer - Looks up or creates player object for sound */

undefined4 FUN_009ad490(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  
  *param_2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  uVar4 = param_1;
  if (iVar1 == 1) {
    uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(0);
    goto LAB_009ad6e0;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      puVar2 = (undefined4 *)Map_FindEntryPtr(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = Wrap_AkMalloc_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        piVar3 = (int *)Obj_InitVtableFlagFfff();
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = Map_FindOrInsertPair(uVar4,piVar3);
        if (iVar1 == 0) {
          (**(code **)(*piVar3 + 4))();
          return 0;
        }
      }
      else {
        piVar3 = (int *)*puVar2;
      }
    }
    else {
      if (*(int *)(in_ECX + 0xd0) == 0) {
        iVar1 = Wrap_AkMalloc_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = Obj_InitVtableFlagFfff();
        }
        *(int *)(in_ECX + 0xd0) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
      }
      piVar3 = *(int **)(in_ECX + 0xd0);
    }
    param_1 = CONCAT31(param_1._1_3_,1);
    uVar4 = FUN_009abeb0(piVar3,&param_1,0);
  }
  else {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar3 = (int *)Map_FindEntryPtr(param_1);
      if (piVar3 == (int *)0x0) {
        iVar1 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        piVar3 = (int *)FUN_009c5290(uVar5);
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = Buffer_AllocZeroBits();
        if (iVar1 != 1) {
// ===== 009ad9f0 FUN_009ad9f0

/* AI guess (low): Unk_Dispatch_009ad9f0 - Dispatches to several helpers, no strings */

void FUN_009ad9f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0xb0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))();
  }
  Pool_FreeAllChunks();
  if (*(int **)(in_ECX + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xd0) + 4))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  if (*(char *)(in_ECX + 0xee) != '\0') {
    if (DAT_0195ae30 != 0) {
      MemoryMgr_FreeBlockAndUnlink(*(undefined4 *)(in_ECX + 0xc));
      FUN_009921e0(*(undefined4 *)(in_ECX + 0xc));
    }
    FUN_009aa560(0);
  }
  return;
}



// ===== 009ada70 FUN_009ada70

/* AI guess (low): Audio_UpdateVoiceEntry_009ada70 - voice and event state update, body cut */

void FUN_009ada70(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  short sVar6;
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined2 uStack_c;
  byte bStack_a;
  
  sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  sVar6 = (short)param_1;
  if (sVar2 <= sVar6) {
    return;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) != 0x40) {
    return;
  }
  if ((*(byte *)(in_ECX + 0xe8) & 8) == 0) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar4 = (int *)Map_FindEntryPtr(param_2);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar4;
        *(short *)(iVar3 + 6) = sVar6 + -1;
        *(undefined1 *)(iVar3 + 4) = 1;
        return;
      }
      iVar3 = Wrap_AkMalloc_009c7590(8,DAT_01106dd8);
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)Obj_InitVtableFlagFfff();
      if (piVar4 == (int *)0x0) {
        return;
      }
      iVar3 = Map_FindOrInsertPair(param_2,piVar4);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
        return;
      }
      goto LAB_009adc3b;
    }
  }
  else if ((param_3 != 0) && (cVar1 = Map_ContainsLocked(param_3), cVar1 != '\0')) {
    Obj_ZeroHeaderFields();
    bStack_a = (*(short *)(in_ECX + 0xec) == 0) << 1 | *(short *)(in_ECX + 0xec) != 1 |
               bStack_a & 0xfc;
    uStack_c = 1;
    iVar3 = Wrap_AkMalloc_009c7590(8,DAT_01106dd8);
    if ((iVar3 != 0) && (iVar3 = Obj_InitVtableFlagFfff(), iVar3 != 0)) {
      *(undefined1 *)(iVar3 + 4) = 1;
      *(short *)(iVar3 + 6) = sVar6;
      iStack_10 = iVar3;
      uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(param_1,param_1);
      FUN_00995690(param_3,param_2,auStack_14,uVar5,param_1);
      iStack_10 = 0;
    }
    Obj_CallSlot4IfSet();
    return;
  }
  if (*(int *)(in_ECX + 0xd0) == 0) {
    iVar3 = Wrap_AkMalloc_009c7590(8,DAT_01106dd8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = Obj_InitVtableFlagFfff();
    }
    *(int *)(in_ECX + 0xd0) = iVar3;
    if (iVar3 == 0) {
      return;
    }
// ===== 009add60 FUN_009add60

/* AI guess (low): Wrap_9ad9f0 - Forwards to FUN_009ad9f0 */

undefined4 FUN_009add60(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
    *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
    FUN_009ad9f0();
  }
  return 1;
}



// ===== 009adee0 FUN_009adee0

/* AI guess (low): Stream_SetModeAndCreate - Switches mode flags and creates matching backend object
    */

int FUN_009adee0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (param_1 == (int)(uVar1 << 0x17) >> 0x1d) {
    return 1;
  }
  *(uint *)(in_ECX + 0xe4) = (param_1 << 6 ^ uVar1) & 0x1c0 ^ uVar1;
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar2 = Wrap_AkMalloc_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009c5810();
      goto LAB_009adf73;
    }
  }
  else {
    iVar2 = Wrap_AkMalloc_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)Obj_ResetAndSetVtbl();
      goto LAB_009adf73;
    }
  }
  piVar3 = (int *)0x0;
LAB_009adf73:
  *(int **)(in_ECX + 0xac) = piVar3;
  if (piVar3 == (int *)0x0) {
    iVar2 = 2;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar2 = 1;
    if (iVar4 != 1) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
      *(undefined4 *)(in_ECX + 0xac) = 0;
      FUN_009ad9f0();
      return iVar4;
    }
  }
  FUN_009ad9f0();
  return iVar2;
}



// ===== 009adfd0 FUN_009adfd0

/* AI guess (low): Stream_ParseHeaderChunk - parses chunk fields from bit stream */

int FUN_009adfd0(uint *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int *in_ECX;
  uint uVar16;
  undefined4 local_4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar12 = Net_DeserializeMessageHeader(&param_1,&param_2,0);
  if (iVar12 == 1) {
    iVar12 = *param_1;
    param_1 = (uint *)((int)param_1 + 2);
    param_2 = param_2 + -2;
    *(short *)(in_ECX + 0x3b) = (short)iVar12;
  }
  iVar12 = *param_1;
  iVar5 = param_1[1];
  iVar6 = param_1[2];
  iVar9 = param_1[3];
  bVar1 = *(byte *)((int)param_1 + 0xe);
  bVar2 = *(byte *)((int)param_1 + 0xf);
  piVar13 = (int *)(param_1 + 4);
  local_4 = CONCAT22(local_4._2_2_,(short)iVar9);
  cVar11 = *(char *)((int)param_1 + 0x12);
  cVar3 = *(char *)((int)param_1 + 0x13);
  iVar10 = param_1[5];
  cVar4 = *(char *)((int)param_1 + 0x15);
  param_1 = (uint *)((int)param_1 + 0x16);
  param_2 = param_2 + -0x16;
  iVar14 = FUN_009adee0((char)*piVar13);
  if (iVar14 == 1) {
    in_ECX[0x37] = iVar5;
    in_ECX[0x36] = iVar12;
    in_ECX[0x38] = iVar6;
    *(short *)(in_ECX + 0x35) = (short)iVar9;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar1 ^ in_ECX[0x39]) & 0xf;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar2 << 4 ^ in_ECX[0x39]) & 0x30;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar11 != '\0') << 1 ^ *(byte *)(in_ECX + 0x3a)) & 2;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         (((char)iVar10 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x3a) & 0xf3;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar4 != '\0') << 4 ^ *(byte *)(in_ECX + 0x3a)) & 0x10;
    FUN_009ad9f0();
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar7 != 0) {
      iVar12 = Pool_AllocArray8(uVar7);
      if (iVar12 != 1) {
        return iVar12;
      }
      uVar16 = 0;
      iVar14 = 1;
      if (uVar7 != 0) {
        do {
// ===== 009ae420 FUN_009ae420

/* AI guess (low): Sound_ResetVtablesAndCleanup - Resets vtables then runs cleanup chain */

void FUN_009ae420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  Obj_StopAndReset();
  FUN_009c5f00();
  return;
}



// ===== 009ae440 FUN_009ae440

/* AI guess (low): Obj_DestructWithBase - sets vtables, calls base cleanup, optional free */

void FUN_009ae440(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  Obj_StopAndReset();
  FUN_009c5f00();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009ae560 FUN_009ae560

/* AI guess (low): Class_CopyParamsAndDispatch - copies nine dwords then calls dispatcher */

void FUN_009ae560(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Event_AllocQueueAndSignal
            (param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],param_1[3]
             ,0x18);
  return;
}



// ===== 009ae6a0 FUN_009ae6a0

/* AI guess (low): RefCount_Inc_Wrap - Forwards to interlocked increment */

void FUN_009ae6a0(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  return;
}



// ===== 009af050 FUN_009af050

/* AI guess (low): AkEvent_DispatchCopy - Copies nine dwords and dispatches event */

void FUN_009af050(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_38 [9];
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_1[0x18] == 1) {
    puStack_10 = param_1;
    uStack_14 = 0x9af065;
    FUN_009ae560();
  }
  uStack_14 = *(undefined4 *)(in_ECX + 0xc);
  puStack_10 = (undefined4 *)0x0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_38;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Event_AllocQueueAndSignal
            (param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],param_1[3]
             ,0x15);
  Registry_UnregisterEntry();
  return;
}



// ===== 009af380 FUN_009af380

/* AI guess (low): Wrap_9a9b10 - Forwards to FUN_009a9b10 */

void FUN_009af380(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  return;
}



// ===== 009af3a0 FUN_009af3a0

/* AI guess (low): Pool_PopFreeSlot - Returns next slot index from free storage */

uint FUN_009af3a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowDword(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009af580 FUN_009af580

/* AI guess (low): Obj_InitDefaultsCtor - Sets vtable pointers and default field values */

void FUN_009af580(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  Obj_SetVtableOnly();
  *in_ECX = &PTR_Obj_DeletingDestructorB_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0xffffffff;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0xffffffff;
  return;
}



// ===== 009afb50 FUN_009afb50

/* AI guess (low): Wrap_CallVf148 - forwards arguments to virtual 0x148 */

undefined4
FUN_009afb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_10 = &local_20;
  local_8 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_b = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x148))
                    (param_1,param_2,&local_18,param_3,param_4,param_5,param_6,1,0,0);
  if (iVar2 != 0) {
    RefObj_Release();
  }
  return uVar1;
}



// ===== 009afd40 FUN_009afd40

/* AI guess (low): Dispatch_VirtualByType - Calls virtual slots on looked-up object by type */

undefined4 FUN_009afd40(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)HashTable_FindAndRef(param_1);
  if (piVar1 != (int *)0x0) {
    Audio_RemoveMatchingEvents(param_1,param_3);
    if (*(int *)(param_2 + 4) == 1) {
      local_10 = *(undefined4 *)(param_2 + 8);
      local_8 = 0;
      local_6 = 0;
      local_c = 4;
      local_18 = 0;
      local_14 = param_3;
      local_7 = 0;
      uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
      (**(code **)(*piVar1 + 8))();
      return uVar2;
    }
    (**(code **)(*piVar1 + 0x24))(param_3,*(undefined4 *)(in_ECX + 0xc));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// ===== 009afea0 FUN_009afea0

/* AI guess (low): Unk_LookupFlagBits - Returns 0x1F or helper result */

int FUN_009afea0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == -1) {
    return 0x1f;
  }
  piVar2 = *(int **)(in_ECX + 0xc0);
  iVar1 = 0x39;
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return iVar1;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      for (piVar3 = (int *)piVar2[3]; (piVar3 != (int *)piVar2[4] && (*piVar3 != param_2));
          piVar3 = piVar3 + 1) {
      }
      if (((uint)piVar3 & (piVar3 == (int *)piVar2[4]) - 1) == 0) {
        iVar1 = Pool_AllocNextSlot(param_2);
        iVar1 = 2 - (uint)(iVar1 != 0);
      }
    }
  }
  return iVar1;
}



// ===== 009affd0 FUN_009affd0

/* AI guess (low): Audio_FindOrAddTriple - map find or insert with five values */

int * FUN_009affd0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009affed:
      piVar2 = (int *)Pool_AllocNode();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      piVar2[2] = param_3;
      piVar2[3] = param_4;
      piVar2[4] = param_5;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        puVar1[3] = param_3;
        puVar1[4] = param_4;
        puVar1[5] = param_5;
        return piVar2;
      }
      goto LAB_009affed;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b0110 FUN_009b0110

/* AI guess (low): RefCount_IncThenCall - Interlocked increment then calls helpers */

int * FUN_009b0110(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        RefObj_Release();
      }
      piVar2 = (int *)0x0;
LAB_009b0148:
      if (piVar2 == (int *)0x0) {
        piVar3 = (int *)Pool_AllocNode12Zeroed();
        if (piVar3 != (int *)0x0) {
          if (param_1 != 0) {
            w_InterlockedIncrement();
          }
          if (*piVar3 != 0) {
            RefObj_Release();
          }
          piVar2 = piVar3 + 1;
          *piVar3 = param_1;
          *piVar2 = param_2;
        }
      }
      else {
        *piVar2 = param_2;
      }
      if (param_1 != 0) {
        RefObj_Release();
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (param_1 != 0) {
        RefObj_Release();
      }
      goto LAB_009b0148;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b01f0 FUN_009b01f0

/* AI guess (low): Wrap_Call_009afa70 - Thin wrapper around one helper */

int FUN_009b01f0(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = Pool_AllocNode20();
  if (cVar2 == '\0') {
    return 0;
  }
  if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
    *in_ECX = in_ECX[2];
  }
  else {
    *(undefined4 *)in_ECX[1] = in_ECX[2];
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[1] = puVar1;
  in_ECX[2] = *puVar1;
  *puVar1 = 0;
  in_ECX[3] = in_ECX[3] + 1;
  return in_ECX[1] + 4;
}



// ===== 009b0310 FUN_009b0310

/* AI guess (low): Init_ChainSubsystemsAudio - Calls chained audio subsystem init steps in order */

void FUN_009b0310(void)

{
  int iVar1;
  
  iVar1 = HashBucket_InsertLocked();
  if (iVar1 == 1) {
    iVar1 = AK_InitBlockPoolB(4,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = Pool_InitFreeList24(4,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = Pool_InitFreeList70(4,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          Pool_Init_009af810(0x10,0xffffffff,DAT_01106dd4);
        }
      }
    }
  }
  return;
}



// ===== 009b0390 FUN_009b0390

/* AI guess (low): Obj_CreateAndInit140 - Allocates 0x140 object, initializes it, cleans up on
   failure */

int * FUN_009b0390(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0x140,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009af580(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009b0310();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// ===== 009b0510 FUN_009b0510

/* AI guess (low): Scene_ApplyStateChange - applies state change across linked entries */

undefined4 FUN_009b0510(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Table_LookupPairByKey(local_18,param_2,*(undefined4 *)(in_ECX + 0xc));
  if (param_1 == local_18[0]) {
    return 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xc0);
  for (puVar6 = puVar1; puVar5 = puVar1, puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6
      ) {
    if (puVar6[1] == local_18[0]) {
      puVar6 = puVar6 + 2;
      goto joined_r0x009b0568;
    }
  }
  puVar6 = (undefined4 *)0x0;
joined_r0x009b0568:
  do {
    if (puVar5 == (undefined4 *)0x0) break;
    if (puVar5[1] == param_1) {
      puVar5 = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) goto LAB_009b05ba;
      break;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
  param_1 = *(int *)(in_ECX + 0xb8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
LAB_009b05ad:
      Cmd_QueueAndSignal(0x3ed);
LAB_009b05ba:
      local_24 = Iter_ProcessListEntries(puVar6,puVar5,param_2);
      Sound_RemoveFromHashList(*(undefined4 *)(in_ECX + 0xc),param_2);
      puVar1 = *(undefined4 **)(in_ECX + 0x100);
      local_1c = 0;
      local_20 = -1;
      do {
        if (puVar1 == (undefined4 *)0x0) {
          FUN_009a1cb0(param_2,*(undefined4 *)(in_ECX + 0xc),&local_20);
          return local_24;
        }
        if (local_20 == param_1) {
          local_1c = local_1c + 1;
        }
        else {
          local_1c = 1;
          local_20 = param_1;
        }
        if (((puVar1[8] == param_2) && (puVar5 != (undefined4 *)0x0)) &&
           (piVar7 = (int *)puVar5[1], piVar7 != (int *)puVar5[2])) {
          do {
            iVar3 = *piVar7;
            for (puVar2 = *(undefined4 **)(in_ECX + 0xe0); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)*puVar2) {
              if (puVar2[1] == iVar3) {
                if (puVar2 + 2 != (undefined4 *)0x0) {
                  local_c = puVar2[3];
                  local_8 = puVar2[4];
                  local_4 = puVar2[5];
// ===== 009b0a70 FUN_009b0a70

/* AI guess (low): Refs_AcquireById - Finds entry by id, increments refcount, returns status */

undefined4 FUN_009b0a70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        RefObj_Release();
      }
LAB_009b0aaa:
      uVar4 = 1;
      if (param_1 != 0) {
        w_InterlockedIncrement(param_1,1);
      }
      iVar3 = FUN_009b0110(param_1,uVar4);
      uVar4 = 2;
      if (iVar3 != 0) {
        uVar4 = 1;
      }
      return uVar4;
    }
    if (puVar2[1] == param_1) {
      piVar1 = puVar2 + 2;
      if (param_1 != 0) {
        RefObj_Release();
      }
      if (piVar1 != (int *)0x0) {
        *piVar1 = *piVar1 + 1;
        return 1;
      }
      goto LAB_009b0aaa;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// ===== 009b0b00 FUN_009b0b00

/* AI guess (low): Pool_FindOrAllocByKey_009b0b00 - finds entry by key or allocates from free list
    */

undefined4 * FUN_009b0b00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0b26:
      cVar3 = Pool_AllocNode20();
      if (cVar3 != '\0') {
        if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
          *in_ECX = in_ECX[2];
        }
        else {
          *(undefined4 *)in_ECX[1] = in_ECX[2];
        }
        puVar1 = (undefined4 *)in_ECX[2];
        in_ECX[1] = puVar1;
        in_ECX[2] = *puVar1;
        *puVar1 = 0;
        in_ECX[3] = in_ECX[3] + 1;
        iVar2 = in_ECX[1];
        piVar4 = (int *)(iVar2 + 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          return (undefined4 *)(iVar2 + 8);
        }
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b0b26;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b0cf0 FUN_009b0cf0

/* AI guess (low): Obj_SetTargetOrFreeList - sets target or iterates list releasing entries */

undefined4 FUN_009b0cf0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int local_8 [2];
  
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    if (param_2 == 0) {
      return 2;
    }
    Table_LookupPairByKey(local_8,param_2,*(undefined4 *)(in_ECX + 0xc));
    if (param_1 != local_8[0]) {
      uVar2 = List_FindPayloadById(local_8[0]);
      uVar3 = List_FindPayloadById(param_1);
      uVar2 = Iter_ProcessListEntries(uVar2,uVar3,param_2);
      return uVar2;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = *(uint *)(in_ECX + 0x10c);
      if (uVar1 == 0) {
        Sound_RemoveFromHashList(*(undefined4 *)(in_ECX + 0xc),0);
        return 1;
      }
      piVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar1 * 4);
      if (piVar4 == (int *)0x0) {
        return 2;
      }
      piVar5 = *(int **)(in_ECX + 0x100);
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar4;
        do {
          *piVar6 = piVar5[8];
          piVar5 = (int *)*piVar5;
          piVar6 = piVar6 + 1;
        } while (piVar5 != (int *)0x0);
      }
      uVar7 = 0;
      if (uVar1 != 0) {
        do {
          FUN_009b0510(param_1,piVar4[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,piVar4);
      return 1;
    }
    FUN_009b0510(param_1,param_2);
  }
  return 1;
}



// ===== 009b1200 FUN_009b1200

/* AI guess (low): Class_DeserializeState - reads packed fields and calls vtable 0x58, truncated */

int FUN_009b1200(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1 = (uint *)((int)param_1 + 4);
  param_2 = param_2 + -4;
  Net_DeserializeMessageHeader(&param_1,&param_2,0);
  iVar9 = *param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar7 = param_1[3];
  param_1 = (uint *)((int)param_1 + 0xd);
  param_2 = param_2 + -0xd;
  iVar8 = 1;
  if ((iVar1 != in_ECX[0x2d]) || (iVar9 != in_ECX[0x2c])) {
    in_ECX[0x2d] = iVar1;
    in_ECX[0x2c] = iVar9;
    iVar8 = FUN_009c5f90(iVar1,iVar9);
  }
  if (iVar8 == 1) {
    bVar12 = (char)iVar7 != '\0';
    in_ECX[0x2e] = iVar2;
    if ((bVar12) && ((char)in_ECX[0x2f] == '\0')) {
      Sound_RemoveFromHashList(in_ECX[3],0);
    }
    *(bool *)(in_ECX + 0x2f) = bVar12;
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    iVar8 = 1;
    if (uVar3 != 0) {
      iVar9 = Pool_AllocArray8(uVar3);
      if (iVar9 != 1) {
        return iVar9;
      }
      uVar10 = 0;
      iVar8 = 1;
      if (uVar3 != 0) {
        do {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar8 = (**(code **)(*in_ECX + 0x58))(uVar4);
          if (iVar8 != 1) goto LAB_009b1500;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar3);
      }
    }
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_18 = 0;
    if (uVar3 != 0) {
      do {
        uVar10 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -4;
        iVar8 = 1;
