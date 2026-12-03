// ===== 009ccbc0 FUN_009ccbc0

/* AI guess (low): Class_SetValueFlag - sets flag, helper call */

undefined4 FUN_009ccbc0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(float *)(param_1 + 0x84) == 0.0) {
    uVar1 = 0;
    if (*(char *)(in_ECX + 0x4b) == '\0') {
      *(undefined1 *)(in_ECX + 0x4b) = 0;
      return 1;
    }
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(in_ECX + 0x4b) = uVar1;
  uVar2 = FUN_009d2e00(param_1,*(undefined4 *)(param_1 + 0x84));
  return uVar2;
}



// ===== 009ccc10 FUN_009ccc10

/* AI guess (low): Sound_HandleStateTransition - Frees buffer or dispatches state handler by index
    */

undefined4 FUN_009ccc10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar2 = 0x1f;
  }
  else {
    uVar2 = 1;
    if (*(void **)(in_ECX + 0x44) != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x44));
      *(undefined4 *)(in_ECX + 0x44) = 0;
      return 1;
    }
    iVar1 = in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x009ccc68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(iVar1 + 0x10) + 8))();
      return uVar2;
    }
  }
  return uVar2;
}



// ===== 009cccb0 FUN_009cccb0

/* AI guess (low): Init_VtableWithBase - Sets vtable, zeroes fields, calls base init */

void FUN_009cccb0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_Obj_DeletingDestructorC_00f65220;
  FUN_009d3960();
  return;
}



// ===== 009ccf70 FUN_009ccf70

/* AI guess (low): Obj_GetCurrentEntryField - returns field from indexed entry at 0x0c */

undefined4 FUN_009ccf70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



// ===== 009ccf90 FUN_009ccf90

/* AI guess (low): Obj_CallTwoSlots28 - calls vtable slot 0x28 on two members */

void FUN_009ccf90(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iVar2 = 2;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x28))();
    }
    piVar1 = piVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 009ccfe0 FUN_009ccfe0

/* AI guess (low): Obj_UpdateIfActive - calls 009bcca0 on member when state set */

void FUN_009ccfe0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) != 0) &&
     (*(int *)(in_ECX + 4) != 2)) {
    FUN_009bcca0(in_ECX + 0x84);
  }
  return;
}



// ===== 009cd030 FUN_009cd030

/* AI guess (low): Audio_FlushPendingChunks - iterates four chunk slots, flushes pending work */

int FUN_009cd030(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int local_10;
  int *local_c;
  int local_8;
  
  local_10 = 1;
  iVar5 = 1;
  if (*(int *)(in_ECX + 4) != 0) {
    if (*(int *)(in_ECX + 4) != 2) {
      FUN_009cc940();
      Cmd_QueueAndSignal(0x3f7);
    }
    return 1;
  }
  local_c = (int *)(in_ECX + 0xc);
  local_8 = 2;
  do {
    iVar1 = local_c[1];
    iVar2 = local_c[2];
    iVar3 = local_c[3];
    iVar4 = local_c[4];
    if ((*local_c != 0) && ((local_c[5] & 1U) != 0)) {
      iVar5 = FUN_009d3650();
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar1 != 0) {
        iVar5 = SetFlagOne4B();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar2 != 0) {
        iVar5 = SetFlagOne4B();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar3 != 0) {
        iVar5 = SetFlagOne4B();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar4 != 0) {
        iVar5 = SetFlagOne4B();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
    }
    local_c = local_c + 6;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    iVar5 = SetFlagOne4B();
  }
  if (iVar5 != 1) {
    local_10 = iVar5;
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return local_10;
}



// ===== 009cd150 FUN_009cd150

/* AI guess (low): Sound_CreatePlaybackNodes - Allocates playback node objects in sequence */

int FUN_009cd150(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  char cVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14 [5];
  
  local_14[0] = *param_1;
  iVar5 = *(int *)(local_14[0] + 0xc);
  local_2c = *(undefined4 *)(*(int *)(iVar5 + 100) + 0x20);
  local_28 = *(uint *)(*(int *)(iVar5 + 100) + 0x24) & 0xfffe7fff;
  cVar6 = '\x01';
  iVar2 = FUN_009bbc10();
  if ((local_28 & 0x60000) == 0x20000) {
    if ((iVar2 != 1) && (1 < ((byte)local_28 & 0xf))) {
      local_28 = local_28 & 0xfffffff1 | 1;
    }
  }
  else {
    puVar3 = (undefined4 *)Wrap_AkMalloc_009c7590(0x1c,DAT_01106f94);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &PTR_Dtor_ScalarDeleting_00f65204;
      Stub_Noop();
    }
    param_1[1] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 2;
    }
    iVar2 = FUN_009d34a0(&local_2c,iVar2 != 1);
    if (iVar2 != 1) {
      return iVar2;
    }
    local_14[1] = param_1[1];
    cVar6 = '\x02';
  }
  puVar4 = (undefined4 *)Wrap_AkMalloc_009c7590(0x74,DAT_01106f94);
  puVar3 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_Obj_DeletingDestructorC_00f65220;
    FUN_009d3960();
    puVar3 = puVar4;
  }
  param_1[2] = (int)puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return 2;
  }
  iVar2 = Obj_InitAndSetupSource(in_ECX + 0x84,&local_2c,in_ECX + 0x180,iVar5);
  if (iVar2 == 1) {
    iVar2 = *(int *)(iVar5 + 0xb4);
    uVar1 = *(undefined4 *)(iVar5 + 0xb8);
    local_14[cVar6] = param_1[2];
    uStack_1c = *(undefined4 *)(iVar5 + 0xbc);
    uStack_18 = *(undefined4 *)(iVar5 + 0xc0);
    bVar7 = cVar6 + 1;
    if (iVar2 != -1) {
      puVar3 = (undefined4 *)Wrap_AkMalloc_009c7590(0x44,DAT_01106f94);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
// ===== 009cd480 FUN_009cd480

/* AI guess (low): Obj_ReleaseToPool - Releases object back to pool */

void FUN_009cd480(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d4890();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009cd4f0 FUN_009cd4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_SampleCurveLocked - samples timeline pair with clamp */

void FUN_009cd4f0(char param_1,float param_2,float param_3,undefined1 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar6 = (int)param_3;
  if (*(int *)(in_ECX + 0xec) == 1) {
    *(undefined4 *)((int)param_3 + 0x84) = 0;
    fVar8 = (float10)Audio_DbToLinear(*(undefined4 *)(in_ECX + 0x84));
    fVar3 = (float)fVar8;
    fVar8 = (float10)Audio_DbToLinear(*(undefined4 *)(in_ECX + 0x88));
    if (param_1 == '\0') {
      *(float *)((int)param_3 + 0x2c) = (float)fVar8;
      *(float *)((int)param_3 + 0x20) = fVar3;
      *(float *)((int)param_3 + 0x24) = fVar3;
    }
    else {
      *(float *)((int)param_3 + 0x5c) = (float)fVar8;
      *(float *)((int)param_3 + 0x54) = fVar3;
      *(float *)((int)param_3 + 0x50) = fVar3;
      *(undefined4 *)((int)param_3 + 0x58) = 0;
      *(undefined4 *)((int)param_3 + 0x60) = 0;
      *(undefined4 *)((int)param_3 + 100) = 0;
      iVar7 = *(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0xc);
      }
      fVar9 = (float10)*(float *)(*(int *)(iVar7 + 0x80) + 0x8c);
      fVar10 = (float10)fVar3 * fVar9;
      *(float *)((int)param_3 + 0x20) = (float)fVar10;
      *(float *)((int)param_3 + 0x24) = (float)fVar10;
      *(float *)((int)param_3 + 0x2c) = (float)(fVar9 * fVar8);
    }
    *(undefined4 *)((int)param_3 + 0x28) = 0;
    *(undefined4 *)((int)param_3 + 0x30) = 0;
    *(undefined4 *)((int)param_3 + 0x34) = 0;
    if ((_DAT_01107004 <= fVar3) || ((float10)_DAT_01107004 <= fVar8)) {
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
    }
    goto LAB_009cd8d4;
  }
  pfVar1 = (float *)((int)param_3 + 0x20);
  pfVar2 = (float *)((int)param_3 + 0x50);
  FUN_009cbf50(param_2,*(undefined4 *)((int)param_3 + 0x80),pfVar2,pfVar1,(int)param_3 + 0x84);
  param_3 = *(float *)(in_ECX + 0x84);
  if (0.0 <= param_3) {
    param_3 = 0.0;
  }
  param_2 = *(float *)(in_ECX + 0x88);
  if (0.0 <= param_2) {
    param_2 = 0.0;
  }
  if (param_1 == '\0') {
    fVar8 = (float10)Audio_DbToLinear(param_3 + *pfVar1);
    *pfVar1 = (float)fVar8;
    fVar8 = (float10)Audio_DbToLinear(param_3 + *(float *)(iVar6 + 0x24));
    *(float *)(iVar6 + 0x24) = (float)fVar8;
    fVar8 = (float10)Audio_DbToLinear(param_3 + *(float *)(iVar6 + 0x28));
    *(float *)(iVar6 + 0x28) = (float)fVar8;
    fVar8 = (float10)Audio_DbToLinear(param_3 + *(float *)(iVar6 + 0x30));
// ===== 009cd9e0 FUN_009cd9e0

/* WARNING: Type propagation algorithm not settling */
/* AI guess (low): Media_CopyBufferMalloc - allocates via memory manager and copies buffer rows */

int FUN_009cd9e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint unaff_EBX;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *unaff_retaddr;
  int *piStack_48;
  undefined4 uStack_44;
  ushort uStack_40;
  ushort uStack_3e;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_28;
  undefined4 uStack_24;
  ushort uStack_22;
  ushort uStack_20;
  undefined2 uStack_1e;
  short sStack_1c;
  int iStack_4;
  
  piVar10 = (int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18);
  iVar2 = (**(code **)(*(int *)piVar10[4] + 4))(param_1);
  if (param_1[4] != -1) {
    Table_UpsertWithTimestamp(*(undefined4 *)(*(int *)(*piVar10 + 0xc) + 0x48),param_1 + 4,in_ECX);
  }
  if (iVar2 == 0x11) {
    if (*(int *)(in_ECX + 0x50) != 0) {
      *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -1;
    }
    *(undefined1 *)(in_ECX + 0x4c) = 1;
    if (*(ushort *)(in_ECX + 0x40) < 2) {
      return 0x11;
    }
    uStack_44 = AK::MemoryMgr::Malloc
                          (DAT_01106f94,(unaff_EBX & 0xffff) * (uint)*(ushort *)(param_1 + 1) * 4);
    *(void **)(in_ECX + 0x44) = uStack_44;
    if (uStack_44 == (void *)0x0) {
      return 2;
    }
    uStack_40 = *(ushort *)(param_1 + 1);
    uVar3 = 0;
    uStack_3c = unaff_EBX & 0xffff;
    uVar6 = uStack_3c;
    uStack_3c._0_2_ = (ushort)unaff_EBX;
    uVar1 = (ushort)uStack_3c;
    if (uStack_40 != 0) {
      do {
        puVar9 = (undefined4 *)(*param_1 + *(ushort *)(param_1 + 2) * uVar3 * 4);
        puVar11 = (undefined4 *)((int)uStack_44 + uVar6 * uVar3 * 4);
        for (uVar5 = (uint)*(ushort *)((int)param_1 + 6); uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_40);
      piVar10 = unaff_retaddr;
    }
    iStack_38 = param_1[3];
// ===== 009ce030 FUN_009ce030

/* AI guess (low): Audio_PollPlayback - state switch on playback mode, fills status */

int FUN_009ce030(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_2;
  iVar1 = *(int *)(in_ECX + 4);
  iVar5 = 2;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      iVar5 = 0x11;
    }
    else {
      iVar5 = ((iVar1 != 3) - 1 & 0x18) + 0x2e;
    }
    goto LAB_009ce232;
  }
  param_2 = (int *)0x0;
  piVar4 = (int *)(in_ECX + 0xc);
  do {
    if (((int *)*piVar4 != (int *)0x0) && ((*(byte *)(piVar4 + 5) & 1) == 0)) {
      iVar5 = (**(code **)(*(int *)*piVar4 + 0x1c))();
      if (iVar5 == 1) {
        iVar5 = FUN_009cd150(piVar4);
        if (iVar5 != 1) goto LAB_009ce232;
      }
      else if (iVar5 != 0x3f) {
        Class_ReleaseSlotEntry(piVar4,1);
        goto LAB_009ce232;
      }
    }
    param_2 = (int *)((int)param_2 + 1);
    piVar4 = piVar4 + 6;
  } while (param_2 < 2);
  if (*(int *)(*(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) + 4) == 0) {
    FUN_009d3650();
  }
  iVar1 = in_ECX + (uint)*(ushort *)(in_ECX + 0x42) * 0x18;
  if (((*(byte *)(iVar1 + 0x20) & 1) == 0) ||
     (iVar1 = *(int *)(iVar1 + 0xc), *(int *)(iVar1 + 4) != 1)) {
LAB_009ce22d:
    iVar5 = 0x2e;
LAB_009ce232:
    *piVar2 = 0;
    *(undefined2 *)((int)piVar2 + 6) = 0;
    *(undefined2 *)(piVar2 + 2) = 0;
    *(undefined2 *)((int)piVar2 + 10) = 0;
    piVar2[3] = 0;
    piVar2[4] = -1;
    piVar2[5] = 0x3f800000;
    piVar2[6] = -1;
    piVar2[7] = 1;
    piVar2[0x20] = 0;
    return iVar5;
  }
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar3 = FUN_009bbc10();
  if (iVar3 == 1) {
    piVar2[0x20] = 0;
  }
  else {
    piVar2[0x20] = in_ECX + 0x84;
  }
  Obj_CopySnapshotLocked(in_ECX + 0x84);
  FUN_009cd4f0(param_1,iVar1,piVar2,&param_1);
  if (*(char *)(in_ECX + 0x4a) == '\0') {
LAB_009ce162:
    param_2 = (int *)CONCAT31(param_2._1_3_,1);
  }
  else {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    if ((char)param_1 == '\0') goto LAB_009ce162;
// ===== 009ce4c0 FUN_009ce4c0

/* AI guess (low): Queue_ProcessEntriesStatus - iterates two entries, status 0x3f aborts, resets
   entry */

int FUN_009ce4c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar2 = 1;
  uVar3 = 0;
  piVar4 = (int *)(in_ECX + 0xc);
  do {
    if ((*piVar4 != 0) && ((*(byte *)(piVar4 + 5) & 1) == 0)) {
      iVar2 = (**(code **)(*(int *)*piVar4 + 0x1c))();
      if (iVar2 == 0x3f) {
        return 0x3f;
      }
      if (iVar2 != 1) {
LAB_009ce50f:
        puVar1 = (undefined4 *)(in_ECX + 0xc + uVar3 * 0x18);
        if (puVar1 != (undefined4 *)0x0) {
          Obj_ReleaseFourSlots(puVar1,1);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          if (*(short *)(in_ECX + 0x40) != 0) {
            *(short *)(in_ECX + 0x40) = *(short *)(in_ECX + 0x40) + -1;
          }
        }
        return 2;
      }
      iVar2 = FUN_009cd150(piVar4);
      if (iVar2 != 1) goto LAB_009ce50f;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 6;
    if (1 < uVar3) {
      return iVar2;
    }
  } while( true );
}



// ===== 009ce570 FUN_009ce570

/* AI guess (low): Audio_SetStateStopped - sets state field to two */

undefined4 FUN_009ce570(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 2;
  return 1;
}



// ===== 009ce580 FUN_009ce580

/* AI guess (low): Unk_SetField4To3 - Sets dword field at offset 4 to 3, returns 1 */

undefined4 FUN_009ce580(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 3;
  return 1;
}



// ===== 009ce590 FUN_009ce590

/* AI guess (low): Class_SetFlagOne4 - sets field at offset 4 to one */

void FUN_009ce590(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009ce5a0 FUN_009ce5a0

/* AI guess (low): Obj_ReadWordFromCallback - calls virtual callbacks and stores high word */

undefined4 FUN_009ce5a0(uint *param_1)

{
  undefined4 uVar1;
  int *in_ECX;
  int unaff_EBX;
  undefined4 local_20;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_18 = (undefined2)*param_1;
  local_20 = 0;
  local_1a = 0;
  local_16 = 0;
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = 1;
  uVar1 = (**(code **)(*in_ECX + 4))(&local_20);
  if (unaff_EBX == 0) {
    *param_1 = 0;
    return uVar1;
  }
  *param_1 = local_20 >> 0x10;
  (**(code **)(*in_ECX + 8))((int)register0x00000010 + -0x24);
  return uVar1;
}



// ===== 009ce8a0 FUN_009ce8a0

/* AI guess (low): Unk_InitSequence - Helper calls in fixed sequence */

undefined4 FUN_009ce8a0(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 4) != 1) {
    fVar1 = (float10)FUN_009c15a0();
    fVar1 = (float10)Audio_DbToLinear((float)fVar1);
    *(float *)(in_ECX + 0x54) = (float)fVar1;
    *(float *)(in_ECX + 0x50) = (float)fVar1;
    fVar1 = (float10)FUN_009c15c0();
    fVar1 = (float10)Audio_DbToLinear((float)fVar1);
    *(float *)(in_ECX + 0x5c) = (float)fVar1;
    *(float *)(in_ECX + 0x58) = (float)fVar1;
    if (*(int *)(in_ECX + 0x70) != -1) {
      fVar1 = (float10)Class_FindValueById(*(int *)(in_ECX + 0x70));
      *(float *)(in_ECX + 0x4c) = (float)fVar1;
      return 1;
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  }
  return 1;
}



// ===== 009ce910 FUN_009ce910

/* AI guess (low): Stub_ReturnOne2 - Returns constant 1 */

undefined4 FUN_009ce910(void)

{
  return 1;
}



// ===== 009ce920 FUN_009ce920

/* AI guess (low): Setter_ForwardWhenEnabled - forwards value to helper when enabled flag set */

undefined4 FUN_009ce920(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    Obj_SetByteField8(param_1);
    *(char *)(in_ECX + 0x67) = (char)param_1;
  }
  return 1;
}



// ===== 009ce950 FUN_009ce950

/* AI guess (low): Set_FloatFromHelper - stores float result of helper into field */

undefined4 FUN_009ce950(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Audio_DbToLinear(param_1);
  *(float *)(in_ECX + 0x54) = (float)fVar1;
  return 1;
}



// ===== 009ce9a0 FUN_009ce9a0

/* AI guess (low): Wrap_Call_009c7950 - Thin wrapper around one helper */

undefined4 FUN_009ce9a0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Audio_DbToLinear(param_1);
  *(float *)(in_ECX + 0x5c) = (float)fVar1;
  return 1;
}



// ===== 009ce9f0 FUN_009ce9f0

/* AI guess (low): Dispatch_ThreeModes - dispatches entry to one of three handlers by mode */

undefined4 FUN_009ce9f0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(short *)(param_1 + 6) != 0) {
    if (*(int *)(in_ECX + 4) == 5) {
      *(undefined4 *)(in_ECX + 4) = 1;
    }
    Grid_ZeroCells(param_1);
    iVar1 = in_ECX + 0x24;
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_1 + 8);
    MemoryMgr_FreeList(param_1,iVar1);
    if (param_2 == 0) {
      Decoder_SetupCallbacks(param_1,iVar1);
      return 1;
    }
    if (param_2 == 1) {
      FUN_009d05a0(param_1,iVar1);
      return 1;
    }
    FUN_009d0660(param_1,iVar1);
  }
  return 1;
}



// ===== 009ceb30 FUN_009ceb30

/* AI guess (low): Registry_DecrementByKey - decrements counter for matching entry */

void FUN_009ceb30(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_01106ddc;
  if (DAT_01106ddc != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar1 != (int *)0xfffffff0) {
      piVar1[10] = piVar1[10] + -1;
    }
  }
  return;
}



// ===== 009cf390 FUN_009cf390

/* AI guess (low): Math_ComputeSegmentDeltas - computes four deltas from input values */

void FUN_009cf390(float *param_1,float param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1[6];
  in_ECX[1] = (*param_1 - param_1[6]) * param_2;
  in_ECX[2] = param_1[7];
  in_ECX[3] = (param_1[1] - param_1[7]) * param_2;
  in_ECX[4] = param_1[8];
  in_ECX[5] = (param_1[2] - param_1[8]) * param_2;
  in_ECX[6] = param_1[9];
  in_ECX[7] = (param_1[3] - param_1[9]) * param_2;
  in_ECX[8] = param_1[10];
  in_ECX[9] = (param_1[4] - param_1[10]) * param_2;
  in_ECX[10] = param_1[0xb];
  in_ECX[0xb] = (param_1[5] - param_1[0xb]) * param_2;
  return;
}



// ===== 009cf410 FUN_009cf410

/* AI guess (low): Filter_ComputeCoefficients - computes filter coefficients from constant
   multipliers */

void FUN_009cf410(float *param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = param_1[6];
  in_ECX[1] = (*param_1 - param_1[6]) * param_2;
  in_ECX[2] = param_1[7];
  in_ECX[3] = (param_1[1] - param_1[7]) * param_2;
  in_ECX[4] = param_1[8] * 0.707107;
  in_ECX[5] = (param_1[2] - param_1[8]) * param_2 * 0.707107;
  fVar1 = param_1[10];
  in_ECX[6] = fVar1 * 0.870963;
  in_ECX[8] = fVar1 * 0.489778;
  fVar1 = (param_1[4] - param_1[10]) * param_2;
  in_ECX[7] = fVar1 * 0.870963;
  in_ECX[9] = fVar1 * 0.489778;
  fVar1 = param_1[0xb];
  in_ECX[10] = fVar1 * 0.870963;
  in_ECX[0xc] = fVar1 * 0.489778;
  param_2 = (param_1[5] - param_1[0xb]) * param_2;
  in_ECX[0xb] = param_2 * 0.870963;
  in_ECX[0xd] = param_2 * 0.489778;
  return;
}



// ===== 009cf5a0 FUN_009cf5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_BlendPair - Blends float pair */

void FUN_009cf5a0(uint *param_1,int *param_2,float param_3,float param_4)

{
  float *pfVar1;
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
  float *pfVar14;
  int in_ECX;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  pfVar16 = (float *)*param_2;
  pfVar15 = (float *)*param_1;
  pfVar1 = pfVar15 + *(ushort *)(in_ECX + 4);
  if (param_4 == 0.0) {
    _DAT_0195b410 = param_3;
    _DAT_0195b414 = param_3;
    _DAT_0195b418 = param_3;
    _DAT_0195b41c = param_3;
    pfVar14 = pfVar16 + 4;
    do {
      fVar2 = pfVar15[1];
      fVar21 = pfVar15[2];
      fVar22 = pfVar15[3];
      fVar17 = pfVar15[4];
      fVar18 = pfVar15[5];
      fVar19 = pfVar15[6];
      fVar20 = pfVar15[7];
      fVar3 = *pfVar14;
      fVar4 = pfVar14[1];
      fVar5 = pfVar14[2];
      fVar6 = pfVar14[3];
      *pfVar16 = *pfVar16 + *pfVar15 * param_3;
      pfVar16[1] = pfVar16[1] + fVar2 * param_3;
      pfVar16[2] = pfVar16[2] + fVar21 * param_3;
      pfVar16[3] = pfVar16[3] + fVar22 * param_3;
      pfVar15 = pfVar15 + 8;
      *pfVar14 = fVar3 + fVar17 * param_3;
      pfVar14[1] = fVar4 + fVar18 * param_3;
      pfVar14[2] = fVar5 + fVar19 * param_3;
      pfVar14[3] = fVar6 + fVar20 * param_3;
      pfVar16 = pfVar16 + 8;
      pfVar14 = pfVar14 + 8;
    } while (pfVar15 < pfVar1);
    *param_1 = (uint)pfVar1;
    *param_2 = (int)pfVar16;
    return;
  }
  fVar2 = param_4 + param_4;
  param_4 = param_3 + param_4;
  _DAT_0195b410 = param_3;
  _DAT_0195b414 = param_3;
  fVar17 = param_3 + fVar2;
  fVar18 = param_3 + fVar2;
  fVar19 = param_4 + fVar2;
  fVar20 = param_4 + fVar2;
  pfVar14 = pfVar16 + 4;
  fVar21 = param_3;
  fVar22 = param_4;
  _DAT_0195b418 = param_4;
// ===== 009cf6b0 FUN_009cf6b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Mix_AccumulateWeighted - Accumulates weighted vector products over four-float
   stride */

void FUN_009cf6b0(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = param_4 + param_5;
  _DAT_0195b410 = param_4;
  _DAT_0195b414 = param_4;
  param_5 = param_5 + param_5;
  uVar7 = (uint)(*(ushort *)(in_ECX + 4) >> 2);
  _DAT_0195b418 = fVar9;
  _DAT_0195b41c = fVar9;
  if (uVar7 != 0) {
    fVar8 = param_4;
    fVar10 = fVar9;
    do {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      fVar4 = param_1[1];
      fVar5 = param_1[2];
      fVar6 = param_1[3];
      *param_3 = *param_3 + (*param_1 + *param_2) * param_4;
      param_3[1] = param_3[1] + (fVar4 + fVar1) * fVar8;
      param_3[2] = param_3[2] + (fVar5 + fVar2) * fVar9;
      param_3[3] = param_3[3] + (fVar6 + fVar3) * fVar10;
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      uVar7 = uVar7 - 1;
      param_4 = param_4 + param_5;
      fVar8 = fVar8 + param_5;
      fVar9 = fVar9 + param_5;
      fVar10 = fVar10 + param_5;
    } while (uVar7 != 0);
  }
  return;
}



// ===== 009cf860 FUN_009cf860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Filter_ProcessBlockFloats - fourteen-float block math, strided buffer updates */

void FUN_009cf860(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13,float param_14)

{
  ushort uVar1;
  int in_ECX;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float *local_f8;
  uint local_f4;
  
  fVar43 = param_4 + param_3;
  fVar25 = param_6 + param_5;
  fVar32 = param_8 + param_7;
  fVar37 = param_10 + param_9;
  fVar40 = param_12 + param_11;
  fVar46 = param_14 + param_13;
  _DAT_0195b414 = param_13;
  _DAT_0195b410 = param_13;
  param_4 = param_4 + param_4;
  param_6 = param_6 + param_6;
  param_8 = param_8 + param_8;
  param_10 = param_10 + param_10;
  param_12 = param_12 + param_12;
  uVar1 = *(ushort *)(in_ECX + 4);
  param_14 = param_14 + param_14;
  pfVar2 = param_1 + uVar1;
  pfVar3 = pfVar2 + uVar1;
  pfVar4 = pfVar3 + uVar1;
  pfVar5 = pfVar4 + uVar1;
  local_f8 = pfVar5 + uVar1;
// ===== 009cfb90 FUN_009cfb90

/* AI guess (low): Transform_ApplyScaledOffsets - Scales two offsets and applies them via helper */

void FUN_009cfb90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  puVar1 = param_1;
  local_10 = param_1[0xe];
  local_c = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_14 = *(int *)*in_ECX + 0x2000;
  local_8 = param_1[0x11];
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_14,local_10,local_c);
  param_1 = (undefined4 *)*puVar1;
  FUN_009cf5a0(&param_1,&local_14,local_8,local_4);
  return;
}



// ===== 009cfc20 FUN_009cfc20

/* AI guess (low): Filter_ProcessHalfBlock - two passes of scaled filter with 0.7071 factor */

void FUN_009cfc20(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  puVar3 = param_1;
  local_14 = *(undefined4 *)*in_ECX;
  fVar1 = (float)param_1[0xe] * 0.7071;
  fVar2 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125 * 0.7071;
  param_1 = (undefined4 *)*param_1;
  local_10 = fVar1;
  local_c = fVar2;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  param_1 = (undefined4 *)*puVar3;
  FUN_009cf5a0(&param_1,&local_14,fVar1,fVar2);
  return;
}



// ===== 009cfca0 FUN_009cfca0

/* AI guess (low): Terrain_ApplyDelta - fixed-point deltas, calls helper twice */

void FUN_009cfca0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  local_1c = *(undefined4 *)*in_ECX;
  local_18 = param_1[0xe];
  local_10 = param_1[0xf];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  return;
}



// ===== 009cfd20 FUN_009cfd20

/* AI guess (low): Obj_InitSubobjects - Initializes subobjects via helpers */

void FUN_009cfd20(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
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
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf390(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009cfe00 FUN_009cfe00

/* AI guess (low): Filter_ProcessBlockSeq - scaled filter passes with 1/512 step factor */

void FUN_009cfe00(int *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = param_1;
  local_1c = *(int *)*in_ECX;
  local_18 = param_1[0xe];
  local_14 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  local_10 = param_1[0xf];
  local_8 = (float)param_1[0x11];
  local_c = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  local_4 = ((float)param_1[0xb] - (float)param_1[0x11]) * 0.001953125;
  param_1 = (int *)*param_1;
  FUN_009cf5a0(&param_1,&local_1c,local_18,local_14);
  FUN_009cf5a0(&param_1,&local_1c,local_10,local_c);
  local_8 = local_8 * 0.5;
  local_4 = local_4 * 0.5;
  FUN_009cf6b0(*piVar1,*piVar1 + 0x1000,local_1c + 0x1000,local_8,local_4);
  return;
}



// ===== 009cfee0 FUN_009cfee0

/* AI guess (low): Unk_Apply6Points_009CFEE0 - Calls 009CF5A0 six times on rotated values */

void FUN_009cfee0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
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
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_34 = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf390(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_34,local_30,local_2c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_28,local_24);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_20,local_1c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_18,local_14);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_10,local_c);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_34,local_8,local_4);
  return;
}



// ===== 009cffe0 FUN_009cffe0

/* AI guess (low): Transform_ApplySummedOffsets - Sums offset terms and applies them via helper */

void FUN_009cffe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 local_3c;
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puVar2 = param_1;
  local_3c = *(undefined4 *)*in_ECX;
  puVar1 = param_1 + 8;
  param_1 = (undefined4 *)*param_1;
  FUN_009cf410(puVar1,0x3b000000);
  FUN_009cf5a0(&param_1,&local_3c,local_38 + local_28 + local_20 + local_8,
               local_34 + local_24 + local_1c + local_4);
  param_1 = (undefined4 *)*puVar2;
  FUN_009cf5a0(&param_1,&local_3c,local_30 + local_18 + local_10 + local_28,
               local_2c + local_14 + local_c + local_24);
  return;
}



// ===== 009d0090 FUN_009d0090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Geom_InterpolateSamples - float interpolation with 1/512 scale factor */

void FUN_009d0090(int *param_1)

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
  float *pfVar10;
  undefined4 *in_ECX;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar14 = (float)param_1[0xe];
  fVar18 = (float)param_1[0xf];
  pfVar12 = *(float **)*in_ECX;
  fVar1 = ((float)param_1[8] - (float)param_1[0xe]) * 0.001953125;
  pfVar10 = (float *)*param_1;
  fVar2 = ((float)param_1[9] - (float)param_1[0xf]) * 0.001953125;
  fVar16 = fVar14 + fVar1;
  fVar20 = fVar2 + fVar18;
  fVar1 = fVar1 + fVar1;
  fVar2 = fVar2 + fVar2;
  pfVar13 = pfVar10 + *(ushort *)(in_ECX + 1);
  fVar15 = fVar14;
  fVar19 = fVar18;
  _DAT_0195b410 = fVar18;
  _DAT_0195b414 = fVar18;
  fVar17 = fVar16;
  fVar21 = fVar20;
  _DAT_0195b418 = fVar20;
  _DAT_0195b41c = fVar20;
  for (uVar11 = (uint)(*(ushort *)(in_ECX + 1) >> 2); uVar11 != 0; uVar11 = uVar11 - 1) {
    fVar3 = pfVar10[1];
    fVar4 = pfVar10[2];
    fVar5 = pfVar10[3];
    fVar6 = *pfVar13;
    fVar7 = pfVar13[1];
    fVar8 = pfVar13[2];
    fVar9 = pfVar13[3];
    *pfVar12 = *pfVar10 * fVar14;
    pfVar12[1] = fVar6 * fVar18;
    pfVar12[2] = fVar3 * fVar15;
    pfVar12[3] = fVar7 * fVar19;
    pfVar12[4] = fVar4 * fVar16;
    pfVar12[5] = fVar8 * fVar20;
    pfVar12[6] = fVar5 * fVar17;
    pfVar12[7] = fVar9 * fVar21;
    pfVar10 = pfVar10 + 4;
    pfVar13 = pfVar13 + 4;
    pfVar12 = pfVar12 + 8;
    fVar14 = fVar14 + fVar1;
    fVar15 = fVar15 + fVar1;
    fVar16 = fVar16 + fVar1;
    fVar17 = fVar17 + fVar1;
    fVar18 = fVar18 + fVar2;
    fVar19 = fVar19 + fVar2;
    fVar20 = fVar20 + fVar2;
    fVar21 = fVar21 + fVar2;
  }
  return;
}

// ===== 009d0190 FUN_009d0190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_BlendMatrixRows - long float blend of matrix rows */

void FUN_009d0190(int *param_1)

{
  ushort uVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float *local_15c;
  float *local_158;
  uint local_154;
  float local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_40 [15];
  
  FUN_009cf390(param_1 + 8,0x3b000000);
  pfVar4 = (float *)*param_1;
  pfVar6 = local_40;
  pfVar7 = local_150;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
// ===== 009d05a0 FUN_009d05a0

/* AI guess (low): Dispatch_SetHandlerByType - Selects handler function by type code */

void FUN_009d05a0(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[3];
  *in_ECX = param_2;
  if (iVar1 == 3) {
    in_ECX[2] = (int)FUN_009cfca0;
    *(undefined2 *)(param_2 + 4) = 2;
  }
  else if (iVar1 == 0x3f) {
    in_ECX[2] = (int)FUN_009cfe00;
    *(undefined2 *)(param_2 + 4) = 6;
  }
  else if (iVar1 == 0x63f) {
    in_ECX[2] = (int)FUN_009cfe00;
    *(undefined2 *)(param_2 + 4) = 8;
  }
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d0620 FUN_009d0620

/* AI guess (low): Class_InitWithCallback - sets callback pointer and short fields */

void FUN_009d0620(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009cfd20;
  *(undefined2 *)(param_2 + 4) = 6;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d0660 FUN_009d0660

/* AI guess (low): Writer_SetHandlerFromType - chooses handler by type code */

void FUN_009d0660(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  if (in_ECX[3] == 3) {
    in_ECX[2] = (int)FUN_009cffe0;
    *(undefined2 *)(param_2 + 4) = 2;
  }
  else if (in_ECX[3] == 0x3f) {
    in_ECX[2] = (int)FUN_009cfee0;
    *(undefined2 *)(param_2 + 4) = 6;
  }
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  (*(code *)in_ECX[2])(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d06c0 FUN_009d06c0

/* AI guess (low): Init_CallbackRecord - stores callback and copies record fields */

void FUN_009d06c0(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0090;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0090(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d0700 FUN_009d0700

/* AI guess (low): Obj_InitFromParam - Initializes object fields from parameter block */

void FUN_009d0700(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[2] = (int)FUN_009d0190;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 6);
  FUN_009d0190(param_1);
  *(short *)(*in_ECX + 6) = (short)in_ECX[1];
  *(short *)(*in_ECX + 4) = (short)in_ECX[4];
  return;
}



// ===== 009d0ac0 FUN_009d0ac0

/* AI guess (low): Class_SetFloatFromHelper - stores float returned by helper */

undefined4 FUN_009d0ac0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Audio_DbToLinear(param_1);
  *(float *)(in_ECX + 0xa0) = (float)fVar1;
  return 1;
}



// ===== 009d0ae0 FUN_009d0ae0

/* AI guess (low): Class_SetFloatFromCalc - stores float from helper result */

undefined4 FUN_009d0ae0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Audio_DbToLinear(param_1);
  *(float *)(in_ECX + 0xac) = (float)fVar1;
  return 1;
}



// ===== 009d0b00 FUN_009d0b00

/* AI guess (low): Obj_SetFlagForwarded - forwards flag to helper when child exists */

undefined4 FUN_009d0b00(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
    Obj_SetByteField8(param_1);
    *(char *)(in_ECX + 0xb5) = (char)param_1;
  }
  return 1;
}



// ===== 009d0b30 FUN_009d0b30

/* AI guess (low): Obj_CallVtbl4IfSet - Calls vtable slot 4 on optional child */

undefined4 FUN_009d0b30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x94) == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x009d0b3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x94) + 4))();
  return uVar1;
}



// ===== 009d0c40 FUN_009d0c40

/* AI guess (low): Actor_ApplyPoseParams - Builds pose parameters from switch, calls evaluator */

int FUN_009d0c40(undefined4 *param_1)

{
  float fVar1;
  ushort uVar2;
  short sVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0x2d;
  if ((*(int **)(in_ECX + 0x94) != (int *)0x0) && (*(int *)(in_ECX + 4) == 1)) {
    if (*(char *)(in_ECX + 0xb5) == '\0') {
      uVar2 = *(ushort *)(in_ECX + 0x26);
      local_24 = (uint)uVar2;
      local_28 = (uint)*(ushort *)(in_ECX + 0x28);
      switch(*(undefined2 *)(in_ECX + 0x24)) {
      case 1:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 2:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        break;
      case 6:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = 0;
        local_4 = 0;
        break;
      case 8:
        local_20 = *(int *)(in_ECX + 0x20);
        local_1c = local_20 + local_28 * 4;
        local_18 = local_1c + local_28 * 4;
        local_14 = local_18 + local_28 * 4;
        local_10 = local_14 + local_28 * 4;
        local_c = local_10 + local_28 * 4;
        local_8 = local_c + local_28 * 4;
        local_4 = local_8 + local_28 * 4;
      }
      local_2c = &local_20;
      Timer_GetTicks(*(undefined4 *)(in_ECX + 0x9c));
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x94) + 0x10))(&local_2c,0,uVar2 == 0);
      Perf_AccumulateTimer(*(undefined4 *)(in_ECX + 0x9c));
      *(undefined2 *)(in_ECX + 0x26) = (undefined2)local_24;
      if (iVar5 == 0x11) {
        *(undefined4 *)(in_ECX + 4) = 2;
      }
// ===== 009d0f30 FUN_009d0f30

/* AI guess (low): Audio_ReloadSource - releases old audio source and reloads new one */

int FUN_009d0f30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  int local_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  FUN_009c15f0(&local_10);
  piVar1 = (int *)(in_ECX + 0x94);
  if (*(undefined4 **)(in_ECX + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x94))(&PTR_PTR_0110c810);
    for (puVar2 = DAT_01106ddc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == *(int *)(in_ECX + 0x9c)) {
        if (puVar2 != (undefined4 *)0xfffffff0) {
          puVar2[10] = puVar2[10] + -1;
        }
        break;
      }
    }
    if (*(int *)(in_ECX + 0x98) != 0) {
      (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x98) + 4))(1);
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x98));
      *(undefined4 *)(in_ECX + 0x98) = 0;
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  if (*(int *)(in_ECX + 0xb0) != 0) {
    AK::SoundEngine::RenderAudio_dup(*(int *)(in_ECX + 0xb0));
    w_EnterCriticalSection();
    (**(code **)(**(int **)(in_ECX + 0xb0) + 0xc))(&PTR_PTR_0110c810);
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    w_LeaveCriticalSection();
  }
  if (local_10 == -1) {
    return 1;
  }
  iVar3 = Table_DispatchById(&PTR_PTR_0110c810,local_10,piVar1);
  if (iVar3 != 1) {
    return iVar3;
  }
  Map_FindOrAllocNode_009ced80(local_10);
  iVar3 = (**(code **)(*piStack_c + 4))(&PTR_PTR_0110c810);
  *(int *)(in_ECX + 0xb0) = iVar3;
  if (iVar3 == 0) {
    iVar4 = 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x9c) = uStack_14;
    iVar3 = Wrap_AkMalloc_009c7590(0xc,DAT_01106f94);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009d5270();
    }
    *(int *)(in_ECX + 0x98) = iVar3;
    iVar4 = 2;
    if (iVar3 != 0) {
      *(char *)(in_ECX + 0xb5) = (char)uStack_8;
      Obj_SetByteField8(uStack_8);
      iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))
                        (&PTR_PTR_0110c810,*(undefined4 *)(in_ECX + 0x98),
                         *(undefined4 *)(in_ECX + 0xb0),auStack_16 + -6);
      if ((iVar4 == 1) && (iVar4 = (**(code **)(*(int *)*piVar1 + 4))(), iVar4 == 1)) {
        iVar3 = FUN_009c1650(*(undefined4 *)(in_ECX + 0xb0));
        return iVar3;
      }
    }
  }
// ===== 009d1250 FUN_009d1250

/* AI guess (low): Lut_InterpolateCurve - Bilinear interpolation over lookup tables */

void FUN_009d1250(float *param_1,int param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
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
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar17;
  float10 fVar18;
  float local_14;
  
  fVar10 = *param_1;
  fVar16 = (float10)param_1[2];
  fVar3 = ABS(fVar10);
  if (100.0 <= fVar3) {
    iVar12 = 3;
    param_1 = (float *)0x42960000;
    local_14 = 100.0;
  }
  else {
    iVar12 = Math_RoundToInt64();
    fVar2 = (float)iVar12;
    if (iVar12 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_1 = (float *)(fVar2 * 25.0);
    local_14 = (float)param_1 + 25.0;
    fVar16 = extraout_ST0;
  }
  if (fVar16 <= (float10)-100.0) {
    fVar17 = (float10)-75.0;
    iVar13 = 7;
    fVar18 = (float10)-100.0;
  }
  else {
    iVar13 = Math_RoundToInt64();
    fVar16 = (float10)iVar13;
    if (iVar13 < 0) {
      fVar16 = fVar16 + (float10)4.2949673e+09;
    }
    fVar17 = (float10)100.0 - fVar16 * (float10)25.0;
    fVar18 = fVar17 - (float10)25.0;
    fVar16 = extraout_ST0_00;
  }
  iVar13 = iVar13 + (uint)(param_2 * 9) / 0x19;
  iVar14 = iVar13 * 0x19;
  iVar15 = (iVar13 + 1) * 0x19;
  iVar13 = iVar14 + iVar12;
  iVar1 = iVar15 + iVar12;
  iVar14 = iVar14 + 1 + iVar12;
  iVar12 = iVar15 + 1 + iVar12;
  fVar2 = *(float *)(DAT_0195b428 + iVar13 * 4);
  fVar11 = (fVar3 - (float)param_1) / (local_14 - (float)param_1);
  fVar2 = (*(float *)(DAT_0195b428 + iVar14 * 4) - fVar2) * fVar11 + fVar2;
  fVar3 = *(float *)(DAT_0195b428 + iVar1 * 4);
  fVar4 = *(float *)(DAT_0195b420 + iVar13 * 4);
  fVar4 = (*(float *)(DAT_0195b420 + iVar14 * 4) - fVar4) * fVar11 + fVar4;
  fVar5 = *(float *)(DAT_0195b420 + iVar1 * 4);
  fVar6 = (float)((fVar16 - fVar17) / (fVar18 - fVar17));
  fVar4 = (((*(float *)(DAT_0195b420 + iVar12 * 4) - fVar5) * fVar11 + fVar5) - fVar4) * fVar6 +
          fVar4;
  fVar5 = *(float *)(DAT_0195b424 + iVar13 * 4);
  fVar5 = (*(float *)(DAT_0195b424 + iVar14 * 4) - fVar5) * fVar11 + fVar5;
// ===== 009d1500 FUN_009d1500

/* AI guess (low): Geom_ComputeAnglePair - Computes two angles from float inputs, defaults -96.3 */

void FUN_009d1500(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  
  fVar1 = SQRT(param_2 * param_2 + param_1 * param_1);
  if (fVar1 == 0.0) {
    param_4[2] = -96.3;
    *param_4 = -6.0;
    param_4[1] = -6.0;
    param_4[4] = -6.0;
    param_4[5] = -6.0;
    return;
  }
  fVar1 = param_1 / fVar1;
  param_4[2] = -96.3;
  if (param_1 <= 0.0) {
    fVar2 = -fVar1;
    if (0.0 < param_2) {
      fVar5 = (float10)Math_Log10Fast(SQRT(1.0 - fVar2 * fVar2));
      *param_4 = (float)(fVar5 * (float10)20.0);
      param_4[1] = -96.3;
      fVar5 = (float10)Math_Log10Fast(fVar2);
      param_4[5] = -96.3;
      param_4[4] = (float)(fVar5 * (float10)20.0);
      return;
    }
    *param_4 = -96.3;
    param_4[1] = -96.3;
    fVar5 = (float10)Math_Log10Fast(fVar2);
    param_4[4] = (float)(fVar5 * (float10)20.0);
  }
  else {
    if (0.0 < param_2) {
      fVar2 = fVar1 * fVar1;
      if (param_3 <= 0.0) {
        fVar5 = (float10)Math_Log10Fast(SQRT(1.0 - fVar2));
        *param_4 = (float)(fVar5 * (float10)20.0);
        fVar5 = (float10)Math_Log10Fast(fVar1);
        param_4[4] = -96.3;
        param_4[5] = -96.3;
        param_4[1] = (float)(fVar5 * (float10)20.0);
        return;
      }
      fVar3 = (fVar2 + fVar2) - 1.0;
      fVar5 = (float10)Math_Log10Fast(SQRT(1.0 - fVar3 * fVar3) * param_3);
      param_4[2] = (float)(fVar5 * (float10)20.0);
      fVar4 = 1.0 - param_3;
      fVar2 = SQRT(1.0 - fVar2) * fVar4;
      if (param_2 < param_1) {
        fVar5 = (float10)Math_Log10Fast(fVar2);
        *param_4 = (float)(fVar5 * (float10)20.0);
        fVar5 = (float10)Math_Log10Fast(fVar3 * param_3 + fVar4 * fVar1);
        param_4[4] = -96.3;
        param_4[5] = -96.3;
        param_4[1] = (float)(fVar5 * (float10)20.0);
        return;
      }
      fVar5 = (float10)Math_Log10Fast(fVar2 - fVar3 * param_3);
      *param_4 = (float)(fVar5 * (float10)20.0);
      fVar5 = (float10)Math_Log10Fast(fVar4 * fVar1);
      param_4[4] = -96.3;
      param_4[5] = -96.3;
      param_4[1] = (float)(fVar5 * (float10)20.0);
      return;
    }
    *param_4 = -96.3;
    fVar5 = (float10)Math_Log10Fast(fVar1);
    param_4[4] = -96.3;
    param_4[1] = (float)(fVar5 * (float10)20.0);
  }
  fVar5 = (float10)Math_Log10Fast(SQRT(1.0 - -fVar1 * -fVar1));
  param_4[5] = (float)(fVar5 * (float10)20.0);
// ===== 009d1a00 FUN_009d1a00

/* AI guess (low): Obj_ClampFieldsIfFlag - clamps two floats when flag bit set, adds counter */

void FUN_009d1a00(int param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) {
    fVar1 = *(float *)(in_ECX + 4);
    if (0.0 <= fVar1) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 4) = fVar1;
    fVar1 = *(float *)(in_ECX + 8);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    *(float *)(in_ECX + 8) = fVar1;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_1;
  }
  return;
}



// ===== 009d1b00 FUN_009d1b00

/* AI guess (low): Obj_InitDefaultsFloat - sets vtable, float defaults and zeroed fields */

void FUN_009d1b00(void)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  in_ECX[1] = 0x4f000000;
  in_ECX[2] = 0xcf000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f6540c;
  DAT_0195b434 = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)((int)in_ECX + 0x46) = 0;
  return;
}



// ===== 009d1db0 FUN_009d1db0

/* AI guess (low): IO_TryOpenSession - Retry loop with mode flags and vtable calls */

undefined4 FUN_009d1db0(byte param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 local_2c;
  int *piStack_28;
  undefined4 auStack_18 [6];
  
  local_2c = 0;
  if ((param_1 == 3) || ((4 < param_1 && (param_1 < 8)))) {
    *(undefined4 *)(in_ECX + 0x18) = 0x3f;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 3;
  }
  piStack_5c = *(int **)(in_ECX + 0x1c);
  puStack_60 = (undefined4 *)0x9d1e32;
  (**(code **)(*piStack_5c + 0x48))();
  puStack_60 = (undefined4 *)0x9d1e3d;
  Audio_InitFormatDescriptor();
  piStack_64 = *(int **)(in_ECX + 0x1c);
  puStack_60 = &local_2c;
  uStack_68 = 0x9d1e4b;
  iVar2 = (**(code **)(*piStack_64 + 0x38))();
  while (-1 < iVar2) {
    uStack_68 = 1;
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x30))(*(int **)(in_ECX + 0x1c),0,0);
    if (iVar2 < 0) break;
    uStack_68 = 0x24;
    piVar1 = (int *)((uint)piStack_64 | 0x10080);
    if (DAT_0195afda != '\0') {
      piVar1 = (int *)((uint)piStack_64 | 0x18080);
    }
    piStack_64 = piVar1;
    auStack_18[0] = 0;
    iVar2 = (**(code **)(*DAT_0195b434 + 0xc))(DAT_0195b434,&uStack_68,auStack_18,0);
    if (-1 < iVar2) {
      (**(code **)(*piStack_28 + 8))(piStack_28);
      return 1;
    }
    if (*(int *)(in_ECX + 0x18) != 0x3f) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      return 0x44;
    }
    *(undefined4 *)(in_ECX + 0x18) = 3;
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x48))(*(int **)(in_ECX + 0x1c));
    Audio_InitFormatDescriptor();
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0x38))
                      (*(int **)(in_ECX + 0x1c),auStack_18 + -0x10);
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return 2;
}



// ===== 009d1f40 FUN_009d1f40

/* AI guess (low): Wrap_DispatchVirtual2C - vfunc 0x2c dispatch with unpacked arguments */

undefined4 FUN_009d1f40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x2c))
                    (*(int **)(in_ECX + 0x20),*param_1,param_1[1],param_1 + 2,param_1 + 3,
                     param_1 + 4,param_1 + 5,param_1[6]);
  uVar2 = 2;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 009d1f80 FUN_009d1f80

/* AI guess (low): Wrap_StatusFromVtbl4C - Calls vtable slot 0x4C and maps result to status */

undefined4 FUN_009d1f80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x4c))
                    (*(int **)(in_ECX + 0x20),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x14));
  uVar2 = 2;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 009d2510 FUN_009d2510

/* AI guess (low): Audio_ProcessQueuedAction_009d2510 - state check then queued action helper calls
    */

int FUN_009d2510(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 2;
  }
  iVar1 = 1;
  if (*(short *)(param_1 + 6) != 0) {
    local_18 = *(undefined4 *)(in_ECX + 0x24);
    local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 2;
    iVar1 = FUN_009d1f40(&local_1c);
    if (iVar1 == 1) {
      Audio_ProcessSampleBlocks(param_1);
      iVar1 = FUN_009d1f80(&local_1c);
    }
  }
  return iVar1;
}



// ===== 009d25a0 FUN_009d25a0

/* AI guess (low): Audio_SeekIfReady - Checks ready state then calls seek helpers */

int FUN_009d25a0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 2;
  }
  iVar1 = 1;
  if (param_1 != 0) {
    local_18 = *(undefined4 *)(in_ECX + 0x24);
    local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 2;
    iVar1 = FUN_009d1f40(&local_1c);
    if (iVar1 == 1) {
      Audio_RingBufferZeroFill(param_1);
      iVar1 = FUN_009d1f80(&local_1c);
    }
  }
  return iVar1;
}



// ===== 009d2930 FUN_009d2930

/* AI guess (low): Unk_Leaf_009d2930 - Small leaf, no callees or strings */

void FUN_009d2930(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}



// ===== 009d2b90 FUN_009d2b90

/* AI guess (low): Stream_DecodeChunkLoop - loops decoding chunks with state and helper calls */

int FUN_009d2b90(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  int iStack_14;
  uint local_10;
  
  local_10 = (uint)*(ushort *)(param_1 + 2);
  iVar6 = local_10 + 3;
  bVar5 = false;
  FUN_009d4720((float)*(int *)(*(int *)(in_ECX + 0x68) + 8));
  uVar7 = (**(code **)(**(int **)(in_ECX + 0x6c) + 0x20))();
  do {
    if (*(short *)(in_ECX + 0x2e) == 0) {
      if (*(char *)(in_ECX + 0x70) != '\0') {
        *(undefined2 *)((int)param_1 + 6) = 0;
        return 0x11;
      }
      *(undefined2 *)(in_ECX + 0x30) = 0x400;
      iVar8 = (**(code **)(**(int **)(in_ECX + 8) + 4))(in_ECX + 0x28);
      if (iVar8 != 0x2d) {
        if (iVar8 != 0x11) {
          return iVar8;
        }
        *(undefined1 *)(in_ECX + 0x70) = 1;
      }
    }
    piVar1 = (int *)(in_ECX + 0x48);
    if (*(int *)(in_ECX + 0x48) == 0) {
      iVar8 = MemMgr_AllocPagesBySize(*(undefined2 *)(in_ECX + 0x2c));
      *piVar1 = iVar8;
      if (iVar8 == 0) {
        return 0x34;
      }
      *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(in_ECX + 0x2c);
      *(undefined2 *)(in_ECX + 0x4e) = 0;
      *(short *)(in_ECX + 0x50) = (short)((iVar6 >> 2) << 2);
      if (*(char *)(in_ECX + 0x71) == '\0') {
        uVar4 = *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 0xd4);
        Array_ZeroStride(piVar1,uVar4);
        *(undefined4 *)(in_ECX + 0x1c) = uVar4;
        *(undefined1 *)(in_ECX + 0x71) = 1;
      }
    }
    if (uVar7 != 0xffffffff) {
      local_10 = uVar7;
    }
    iVar8 = *(int *)(in_ECX + 0x20);
    sVar3 = *(short *)(in_ECX + 0x2e);
    puVar2 = (undefined4 *)(in_ECX + 0x28);
    iStack_14 = FUN_009d3980(puVar2,piVar1,local_10 & 0xffff);
    Array_MergeEntries20(puVar2,piVar1,iVar8,sVar3 - *(short *)(in_ECX + 0x2e));
    if ((*(int *)(in_ECX + 0x38) != -1) && (!bVar5)) {
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x38);
      *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x3c);
      *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x44);
      *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x38) + iVar8;
      bVar5 = true;
    }
    *(float *)(in_ECX + 0x5c) =
         *(float *)(*(int *)(in_ECX + 0xc) + 0x10) / *(float *)(in_ECX + 0x14);
    if (*(short *)(in_ECX + 0x2e) == 0) {
      (**(code **)(**(int **)(in_ECX + 8) + 8))(puVar2);
      *puVar2 = 0;
      *(undefined2 *)(in_ECX + 0x2e) = 0;
      *(undefined2 *)(in_ECX + 0x30) = 0;
      *(undefined2 *)(in_ECX + 0x32) = 0;
      *(undefined4 *)(in_ECX + 0x34) = 0;
// ===== 009d2e00 FUN_009d2e00

/* AI guess (low): Obj_FlushIfActive - Calls two helpers when field nonzero, returns one */

undefined4 FUN_009d2e00(int *param_1,undefined4 param_2)

{
  if (*(short *)((int)param_1 + 6) != 0) {
    if (*param_1 == 0) {
      return 2;
    }
    FUN_009d50e0(param_2);
    Fpu_CallNoDenormal(param_1);
  }
  return 1;
}



// ===== 009d2ec0 FUN_009d2ec0

/* AI guess (low): Stream_SetFieldAndFlush - Stores field, calls helper with flag bits */

void FUN_009d2ec0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  State_SetHandlerForMode(*(uint *)(param_2 + 4) & 0xf,param_3);
  return;
}



// ===== 009d2ef0 FUN_009d2ef0

/* AI guess (low): Wrap_CallD48a0 - single call wrapper, no other logic */

void FUN_009d2ef0(void)

{
  Stub_ReturnOneB();
  return;
}



// ===== 009d2f00 FUN_009d2f00

/* AI guess (low): Msg_HandleTypeWithCleanup - Dispatches message type and runs cleanup */

int FUN_009d2f00(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 4))(param_1);
  if (((iVar1 == 0x2d) || (iVar1 == 0x11)) && (*(short *)((int)param_1 + 6) != 0)) {
    if (*param_1 == 0) {
      return 2;
    }
    FUN_009d50e0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc));
    Fpu_CallNoDenormal(param_1);
  }
  return iVar1;
}



// ===== 009d3340 FUN_009d3340

/* AI guess (low): Net_BuildStatePacket - Builds state packet from fields and sends by message id */

int FUN_009d3340(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int unaff_EBX;
  undefined4 local_20;
  undefined2 local_1a;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0;
  local_1a = 0;
  local_18 = (uint)*(ushort *)(param_1 + 2);
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 4))(&local_20);
  if ((iVar1 == 0x2d) || (iVar1 == 0x11)) {
    iVar2 = MemMgr_AllocPagesBySize(*(undefined4 *)(in_ECX + 0x14));
    *(int *)(in_ECX + 0x18) = iVar2;
    if ((unaff_EBX == 0) || (iVar2 == 0)) {
      *param_1 = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      param_1[3] = 0;
      param_1[4] = 0xffffffff;
      param_1[5] = 0x3f800000;
      param_1[6] = 0xffffffff;
      param_1[7] = 1;
      iVar1 = 0x34;
    }
    else {
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(in_ECX + 0x14);
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined2 *)(param_1 + 2) = 0x400;
      *param_1 = *(undefined4 *)(in_ECX + 0x18);
      *(undefined2 *)((int)param_1 + 10) = local_1a;
      param_1[3] = local_18;
      param_1[4] = local_14;
      param_1[5] = local_10;
      param_1[6] = local_c;
      param_1[7] = local_8;
      FUN_009d38e0((int)register0x00000010 + -0x24,param_1);
    }
    (**(code **)(**(int **)(in_ECX + 8) + 8))((int)register0x00000010 + -0x24);
  }
  return iVar1;
}



// ===== 009d34a0 FUN_009d34a0

/* AI guess (low): Obj_ResetCountAndRebuild - Zeroes count at +0x18, calls rebuild helper */

void FUN_009d34a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  Dispatch_SelectHandler();
  return;
}



// ===== 009d3630 FUN_009d3630

/* AI guess (low): Obj_ForwardCallAndFinish - forwards to helper then virtual call */

undefined4 FUN_009d3630(undefined4 param_1)

{
  int *in_ECX;
  
  Thunk_Forward0099bd70(param_1);
  (**(code **)(*in_ECX + 0x20))();
  return 1;
}



// ===== 009d3650 FUN_009d3650

/* AI guess (low): Unk_ComputePowAndSet - power computation then state update helpers */

void FUN_009d3650(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  Class_GetTotalLength();
  _CIpow();
  (**(code **)(*in_ECX + 0x24))();
  uVar1 = Math_RoundToInt64();
  FUN_009bbbb0(uVar1);
  iVar2 = FUN_009bb9e0();
  if (iVar2 == 1) {
    in_ECX[1] = 1;
  }
  return;
}



// ===== 009d36e0 FUN_009d36e0

/* AI guess (low): Audio_SetStateFinished - sets state three after finish helper */

undefined4 FUN_009d36e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) != 3) {
    uVar1 = FUN_009bba10();
    *(undefined4 *)(in_ECX + 4) = 3;
  }
  return uVar1;
}



// ===== 009d3700 FUN_009d3700

/* AI guess (low): Wrap_Call_009bba30 - Thin wrapper around one helper */

undefined4 FUN_009d3700(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) == 3) {
    uVar1 = FUN_009bba30();
    *(undefined4 *)(in_ECX + 4) = 1;
  }
  return uVar1;
}



// ===== 009d3740 FUN_009d3740

/* AI guess (low): Init_VtableWithParam - Sets vtable, stores parameter, sets flag */

void FUN_009d3740(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00f654d8;
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// ===== 009d38e0 FUN_009d38e0

/* AI guess (low): Wrap_VirtualCall0 - Calls virtual slot 0 of object */

void FUN_009d38e0(void)

{
  undefined4 *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009d38e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*in_ECX)();
  return;
}



// ===== 009d38f0 FUN_009d38f0

/* AI guess (low): Obj_SetZeroReturnOne - Zeroes field, returns 1 */

undefined4 FUN_009d38f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return 1;
}



// ===== 009d3960 FUN_009d3960

/* AI guess (low): Reset_Triple - Zeroes three fields */

void FUN_009d3960(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[6] = 0;
  in_ECX[1] = 0;
  return;
}



// ===== 009d3980 FUN_009d3980

/* AI guess (low): Thunk_CallVtbl4 - Calls virtual slot four of member */

void FUN_009d3980(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009d3980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_ECX + 4))();
  return;
}



// ===== 009d3990 FUN_009d3990

/* AI guess (low): Wrap_StoreReturnedValue - Stores value returned by helper into output */

void FUN_009d3990(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = Math_RoundToInt64();
  *param_1 = uVar1;
  return;
}



// ===== 009d39f0 FUN_009d39f0

/* AI guess (low): Zero_Fields10_14 - Zeroes two fields at offsets 0x10 and 0x14 */

void FUN_009d39f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 009d3a00 FUN_009d3a00

/* AI guess (low): Obj_ResetField4_009d3a00 - clears field at offset 4, returns 1 */

undefined4 FUN_009d3a00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  return 1;
}



// ===== 009d3a10 FUN_009d3a10

/* AI guess (low): Calc_ClampedPowScale - clamps input range then computes power scale */

void FUN_009d3a10(float param_1)

{
  int iVar1;
  float fVar2;
  int *in_ECX;
  float10 fVar3;
  
  iVar1 = *in_ECX;
  if ((*(char *)(iVar1 + 0x24) != '\0') || (param_1 != *(float *)(iVar1 + 0x20))) {
    fVar2 = -2400.0;
    if ((param_1 < -2400.0) || (fVar2 = 2400.0, 2400.0 < param_1)) {
      param_1 = fVar2;
    }
    *(float *)(iVar1 + 0x20) = param_1;
    fVar3 = (float10)_CIpow();
    *(float *)(*in_ECX + 0x10) = (float)((float10)(float)in_ECX[2] / fVar3);
    *(undefined4 *)(*in_ECX + 0x14) = *(undefined4 *)(*in_ECX + 0x10);
    *(undefined1 *)(*in_ECX + 0x25) = 1;
  }
  in_ECX[3] = *(int *)(*in_ECX + 0x10);
  return;
}



// ===== 009d3b40 FUN_009d3b40

/* AI guess (low): Buffer_CopyRangeWrapped - copies ushort-indexed block range between buffers
   (partial) */

undefined4 FUN_009d3b40(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar7 = (uint)*(ushort *)((int)param_1 + 6);
  puVar1 = (undefined4 *)(*param_1 + in_ECX[5] * 4);
  uVar2 = *(ushort *)(param_1 + 2);
  uVar4 = param_3 - in_ECX[4];
  puVar11 = (undefined4 *)(*param_2 + in_ECX[4] * 4);
  uVar3 = *(ushort *)(param_2 + 2);
  uVar8 = uVar7;
  if (uVar4 < uVar7) {
    uVar8 = uVar4;
  }
  puVar9 = puVar1;
  puVar10 = puVar11;
  for (uVar5 = uVar8 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  puVar9 = puVar1 + uVar2;
  puVar11 = puVar11 + uVar3;
  for (uVar5 = uVar8 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) - (short)uVar8;
  *(short *)((int)param_2 + 6) = (short)in_ECX[4] + (short)uVar8;
  *(undefined4 *)*in_ECX = puVar1[uVar8 - 1];
  *(undefined4 *)(*in_ECX + 4) = (puVar1 + uVar2)[uVar8 - 1];
  *(undefined4 *)(*in_ECX + 8) = 0;
  if (uVar8 == uVar7) {
    in_ECX[5] = 0;
  }
  else {
    in_ECX[5] = in_ECX[5] + uVar8;
  }
  if (uVar8 == uVar4) {
    in_ECX[4] = 0;
    return 0x2d;
  }
  in_ECX[4] = in_ECX[4] + uVar8;
  return 0x2b;
}



// ===== 009d4720 FUN_009d4720

/* AI guess (low): Motion_SetSmoothingParam - Clamps float to plus or minus 2400, computes smoothing
   curve values */

void FUN_009d4720(float param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  fVar3 = -2400.0;
  if ((param_1 < -2400.0) || (fVar3 = 2400.0, 2400.0 < param_1)) {
    param_1 = fVar3;
  }
  if (*(char *)(*in_ECX + 0x24) != '\0') {
    *(float *)(*in_ECX + 0x20) = param_1;
    fVar2 = (float10)_CIpow();
    *(float *)(*in_ECX + 0x10) = (float)((float10)(float)in_ECX[2] / fVar2);
    *(undefined4 *)(*in_ECX + 0x14) = *(undefined4 *)(*in_ECX + 0x10);
    *(undefined4 *)(*in_ECX + 0x18) = 0;
    *(undefined4 *)(*in_ECX + 0x1c) = 0x400;
    *(undefined1 *)(*in_ECX + 0x24) = 0;
    *(undefined1 *)(*in_ECX + 0x25) = 1;
  }
  iVar1 = *in_ECX;
  in_ECX[3] = *(int *)(iVar1 + 0x10);
  if (param_1 != *(float *)(iVar1 + 0x20)) {
    *(undefined1 *)(iVar1 + 0x25) = 0;
    *(float *)(*in_ECX + 0x20) = param_1;
  }
  iVar1 = *in_ECX;
  if (*(char *)(iVar1 + 0x25) == '\0') {
    fVar2 = (float10)_CIpow();
    *(float *)(iVar1 + 0x14) = (float)((float10)(float)in_ECX[2] / fVar2);
    iVar1 = *in_ECX;
    *(float *)(iVar1 + 0x18) = (*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x10)) * 0.0009765625;
    *(undefined4 *)(*in_ECX + 0x1c) = 0;
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)Audio_InterpolateSamples;
      return;
    }
    in_ECX[1] = (int)Curve_ResampleLinear;
    return;
  }
  if (0.00014436396 <= ABS((float)in_ECX[3] - 1.0)) {
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)Audio_InterpolateSamples;
      return;
    }
    in_ECX[1] = (int)Resample_LinearFloatBuffer;
    return;
  }
  if (in_ECX[6] == 1) {
    in_ECX[1] = (int)&LAB_009d3a90;
    return;
  }
  in_ECX[1] = (int)FUN_009d3b40;
  return;
}



// ===== 009d4890 FUN_009d4890

/* AI guess (low): Obj_SetVtableOnly - sets vtable pointer only */

void FUN_009d4890(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d4ba0 FUN_009d4ba0

/* AI guess (low): Audio_ProcessBlocks_009d4ba0 - processes data in 0x80-sample blocks, body cut */

uint FUN_009d4ba0(float *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar5 = *(ushort *)((int)param_1 + 6);
  pfVar12 = (float *)*param_1;
  pfVar6 = *(float **)(in_ECX + 4);
  pfVar10 = pfVar12 + *(ushort *)(param_1 + 2);
  param_1 = pfVar10;
  for (uVar9 = (uint)uVar5; uVar9 != 0; uVar9 = uVar9 - uVar11) {
    uVar11 = 0x80;
    if (uVar9 < 0x81) {
      uVar11 = uVar9;
    }
    if (*(uint *)(*(int *)(in_ECX + 4) + 0x38) < 8) {
      Filter_ComputeCoefficients(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x30));
      iVar7 = *(int *)(in_ECX + 4);
      *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x30);
      piVar1 = (int *)(*(int *)(in_ECX + 4) + 0x38);
      *piVar1 = *piVar1 + 1;
      pfVar10 = param_1;
    }
    if (*(char *)(*(int *)(in_ECX + 4) + 0x44) == '\0') {
      fVar2 = pfVar6[10];
      fVar14 = *pfVar6;
      fVar16 = pfVar6[1];
      fVar13 = pfVar6[2];
      fVar18 = pfVar6[3];
      fVar3 = pfVar6[8];
      fVar4 = pfVar6[9];
      if (uVar11 != 0) {
        uVar8 = uVar11;
        fVar15 = fVar16;
        fVar17 = fVar18;
        do {
          fVar18 = fVar13;
          fVar16 = fVar14;
          fVar14 = *pfVar12;
          fVar13 = pfVar6[0xb] * fVar17 + (*pfVar12 + fVar15) * fVar3 + fVar4 * fVar16 +
                   fVar2 * fVar18;
          *pfVar12 = fVar13;
          pfVar12 = pfVar12 + 1;
          uVar8 = uVar8 - 1;
          fVar15 = fVar16;
          fVar17 = fVar18;
        } while (uVar8 != 0);
      }
      *pfVar6 = fVar14;
      fVar14 = pfVar6[4];
      pfVar6[1] = fVar16;
      fVar16 = pfVar6[5];
      pfVar6[2] = fVar13;
      fVar13 = pfVar6[6];
      pfVar6[3] = fVar18;
      fVar18 = pfVar6[7];
      if (uVar11 != 0) {
        uVar8 = uVar11;
        fVar15 = fVar16;
// ===== 009d50e0 FUN_009d50e0

/* AI guess (low): Wrap_009d48f0 - Calls FUN_009d48f0 only */

void FUN_009d50e0(float param_1)

{
  int iVar1;
  int in_ECX;
  
  if (0.0 <= param_1) {
    if (100.0 < param_1) {
      param_1 = 100.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  if (*(char *)(*(int *)(in_ECX + 4) + 0x45) != '\0') {
    *(float *)(*(int *)(in_ECX + 4) + 0x30) = param_1;
    *(float *)(*(int *)(in_ECX + 4) + 0x34) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x3c) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x38) = 8;
    Filter_ComputeCoefficients(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x30));
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x45) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x46) = 1;
  }
  if (param_1 != *(float *)(*(int *)(in_ECX + 4) + 0x34)) {
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x46) = 0;
    *(float *)(*(int *)(in_ECX + 4) + 0x34) = param_1;
  }
  iVar1 = *(int *)(in_ECX + 4);
  if (*(char *)(iVar1 + 0x46) == '\0') {
    *(float *)(iVar1 + 0x3c) = (*(float *)(iVar1 + 0x34) - *(float *)(iVar1 + 0x30)) * 0.125;
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x38) = 0;
    if (*(int *)(*(int *)(in_ECX + 4) + 0x40) == 1) {
      *(code **)(in_ECX + 8) = Filter_ProcessBlock;
      return;
    }
    *(code **)(in_ECX + 8) = FUN_009d4ba0;
    return;
  }
  if (*(int *)(iVar1 + 0x40) == 1) {
    *(undefined1 **)(in_ECX + 8) = &LAB_009d4dd0;
    return;
  }
  *(undefined1 **)(in_ECX + 8) = &LAB_009d4ec0;
  return;
}



// ===== 009d5230 FUN_009d5230

/* AI guess (low): Get_FlagFromSub - Returns byte flag from sub-object */

undefined4 FUN_009d5230(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(undefined4 *)(*(int *)(in_ECX + 8) + 0xbc) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 8) + 0xc0));
}



// ===== 009d5270 FUN_009d5270

/* AI guess (low): Class_InitVtablesAndFlag - Sets vtable pointers and clears flag */

void FUN_009d5270(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f6555c;
  in_ECX[1] = &PTR_LAB_00f65558;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}



// ===== 009d5360 FUN_009d5360

/* AI guess (low): Obj_InitVtblWithParam - Sets vtable pointers and stores parameter */

void FUN_009d5360(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_FUN_00f65550;
  in_ECX[1] = &PTR_LAB_00f6554c;
  in_ECX[2] = param_1;
  return;
}



// ===== 009d53f0 FUN_009d53f0

/* AI guess (low): Ctor_SetVtablesAndFields - sets two vtables and stores two params */

void FUN_009d53f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f65570;
  in_ECX[1] = &PTR_LAB_00f6556c;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  return;
}



// ===== 009d56d0 FUN_009d56d0

/* AI guess (low): Stream_AdvanceCursorChunk - advances chunk cursor by stride and size */

undefined4 FUN_009d56d0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  undefined4 local_8;
  
  iVar6 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
  *(ushort *)(param_1 + 1) = *(byte *)(iVar6 + 0x24) & 0xf;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0xdc);
  if (iVar2 == 0) {
    return 2;
  }
  uVar7 = (uint)*(ushort *)(param_1 + 2) * (uint)*(ushort *)(in_ECX + 0x38);
  local_8 = 0x2d;
  if (*(short *)(in_ECX + 0x20) == 1) {
    iVar4 = *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30);
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  uVar5 = iVar4 - *(int *)(in_ECX + 0x24);
  if (uVar5 < uVar7) {
    *(short *)(param_1 + 2) = (short)(uVar5 / *(ushort *)(in_ECX + 0x38));
    uVar7 = uVar5;
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(short *)((int)param_1 + 6) = (short)param_1[2];
  *param_1 = iVar3 + iVar2;
  uVar5 = (uint)(*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x34)) /
          (uint)*(ushort *)(in_ECX + 0x38);
  AK_AllocCopy(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c),
               *(undefined4 *)(in_ECX + 0xc),param_1,uVar5);
  if (*(char *)(in_ECX + 0x23) != '\0') {
    param_1[7] = *(int *)(iVar6 + 0x20);
    param_1[4] = uVar5;
    param_1[6] = *(uint *)(in_ECX + 0x30) / (uint)*(ushort *)(in_ECX + 0x38);
  }
  iVar6 = *(int *)(in_ECX + 0x24) + uVar7;
  *(int *)(in_ECX + 0x24) = iVar6;
  if (iVar6 == iVar4) {
    sVar1 = *(short *)(in_ECX + 0x20);
    if (sVar1 == 1) {
      local_8 = 0x11;
    }
    else {
      *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
      if (sVar1 != 0) {
        *(short *)(in_ECX + 0x20) = sVar1 + -1;
        return 0x2d;
      }
    }
  }
  return local_8;
}



// ===== 009d5960 FUN_009d5960

/* AI guess (low): Ctor_ResetDerivedFields - Runs base constructor, sets vtable, zeroes fields */

void FUN_009d5960(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  *in_ECX = &PTR_FUN_00f655a8;
  FUN_009d8640();
  in_ECX[0x17] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// ===== 009d5e30 FUN_009d5e30

/* AI guess (low): Stream_AdvanceByBlocks - Advances stream by block counts, returns status code */

undefined4 FUN_009d5e30(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)(in_ECX + 0x38);
  uVar1 = *param_1 / uVar5;
  uVar4 = 0;
  if (uVar1 == 0) {
    *param_1 = 0;
    return 0x2d;
  }
  while( true ) {
    if (*(short *)(in_ECX + 0x20) == 1) {
      uVar2 = (uint)(*(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x24)) /
              (uint)*(ushort *)(in_ECX + 0x3a);
      if (uVar1 < uVar2) {
        uVar3 = 0x2d;
      }
      else {
        uVar3 = 0x11;
        uVar1 = uVar2;
      }
      *(uint *)(in_ECX + 0x24) = *(ushort *)(in_ECX + 0x3a) * uVar1 + *(int *)(in_ECX + 0x24);
      *param_1 = uVar4 + uVar5 * uVar1;
      return uVar3;
    }
    uVar2 = (uint)(*(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x24)) /
            (uint)*(ushort *)(in_ECX + 0x3a);
    if (uVar1 < uVar2) break;
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
    uVar1 = uVar1 - uVar2;
    uVar4 = uVar4 + uVar5 * uVar2;
    if (*(short *)(in_ECX + 0x20) != 0) {
      *(short *)(in_ECX + 0x20) = *(short *)(in_ECX + 0x20) + -1;
    }
    if (uVar1 == 0) {
      *param_1 = uVar4;
      return 0x2d;
    }
  }
  *(uint *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + *(ushort *)(in_ECX + 0x3a) * uVar1;
  *param_1 = uVar4 + uVar5 * uVar1;
  return 0x2d;
}



// ===== 009d6010 FUN_009d6010

/* AI guess (low): Class_DeletingDtorJ - frees buffer, base cleanup, conditional free */

void FUN_009d6010(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655a8;
  if ((void *)in_ECX[0x17] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,(void *)in_ECX[0x17]);
    in_ECX[0x17] = 0;
  }
  FUN_009d8650();
  Obj_SetVtableOnly();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009d6160 FUN_009d6160

/* AI guess (low): Obj_ResetFlagFields - Resets flag fields */

void FUN_009d6160(void)

{
  int in_ECX;
  undefined1 local_14 [2];
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  
  *(undefined2 *)(in_ECX + 0x20) = 1;
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
    uStack_10 = 0;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(local_14 + -4);
  }
  return;
}



// ===== 009d6290 FUN_009d6290

/* AI guess (low): Parser_ReadTokenResult - reads token, sets flag, returns status code */

int FUN_009d6290(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[9] + 0x28))(in_ECX + 0xc,in_ECX + 0xe,0);
  if (iVar1 == 0x2e) {
    *(undefined1 *)((int)in_ECX + 0x3d) = 1;
    return 0x3f;
  }
  if ((iVar1 != 0x2d) && (iVar1 != 0x11)) {
    return 2;
  }
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  iVar1 = (**(code **)(*in_ECX + 0x30))(*(undefined2 *)(in_ECX[3] + 0xcc));
  if (iVar1 == 1) {
    in_ECX[0x14] = in_ECX[0xb];
    Stream_AdvanceBufferCursor();
    iVar1 = 1;
  }
  return iVar1;
}



// ===== 009d6300 FUN_009d6300

/* AI guess (low): Class_SetPlaybackMode - vtable calls selecting mode 0 or 1 */

void FUN_009d6300(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_8 [8];
  
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x1c))();
    if (param_1 == 1) {
      if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(in_ECX + 0x38) != 0)) {
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
        uVar2 = *(uint *)(in_ECX + 0x40);
        uVar1 = *(uint *)(in_ECX + 0x38);
        if (uVar2 < uVar1) {
          uVar2 = *(uint *)(in_ECX + 0x4c);
        }
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(undefined4 *)(in_ECX + 0x34) = 0;
        *(undefined4 *)(in_ECX + 0x38) = 0;
        *(uint *)(in_ECX + 0x40) = uVar2 - uVar1;
        return;
      }
    }
    else if (param_1 == 0) {
      if (*(int *)(in_ECX + 0x38) != 0) {
        (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
        *(undefined4 *)(in_ECX + 0x30) = 0;
        *(undefined4 *)(in_ECX + 0x34) = 0;
        *(undefined4 *)(in_ECX + 0x38) = 0;
      }
      iVar3 = 0;
      (**(code **)(**(int **)(in_ECX + 0x24) + 0x24))(*(undefined4 *)(in_ECX + 0x2c),0,0,auStack_8);
      *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x2c) - iVar3;
      *(int *)(in_ECX + 0x40) = iVar3;
      *(undefined2 *)(in_ECX + 0x20) = *(undefined2 *)(*(int *)(in_ECX + 0xc) + 0xcc);
      *(undefined1 *)(in_ECX + 0x3c) = 0;
    }
  }
  return;
}



// ===== 009d6400 FUN_009d6400

/* AI guess (low): Audio_ReadBlockInfo - reads block info from stream, computes sizes */

int FUN_009d6400(undefined4 *param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int local_18;
  undefined1 local_14 [12];
  undefined1 uStack_8;
  
  puVar1 = (uint *)(in_ECX + 0x38);
  local_18 = 0x2d;
  if ((*(int *)(in_ECX + 0x38) != 0) || (*(char *)(in_ECX + 0x3c) != '\0')) goto LAB_009d648d;
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&local_18);
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))(in_ECX + 0x30,puVar1,0);
  if (iVar3 == 0x2e) {
    return 0x2e;
  }
  if (iVar3 != 2) {
    if (*puVar1 == 0) {
      if (*(char *)(in_ECX + 0x3c) != '\0') goto LAB_009d648d;
    }
    else {
      iVar3 = Stream_AdvanceBufferCursor();
      if (iVar3 == 1) {
LAB_009d648d:
        iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
        uVar4 = *(uint *)(iVar3 + 0x24) >> 10 & 0x1f;
        uVar5 = *puVar1 / uVar4;
        if ((*(char *)(in_ECX + 0x3c) != '\0') && (uVar5 <= *(ushort *)(param_1 + 2))) {
          local_18 = 0x11;
        }
        if ((*puVar1 == 0) && (local_18 != 0x11)) {
          return 2;
        }
        if (*(ushort *)(param_1 + 2) < uVar5) {
          uVar5 = (uint)*(ushort *)(param_1 + 2);
        }
        *(short *)(param_1 + 2) = (short)uVar5;
        bVar2 = *(byte *)(iVar3 + 0x24);
        *(short *)((int)param_1 + 6) = (short)uVar5;
        *(ushort *)(param_1 + 1) = bVar2 & 0xf;
        *param_1 = *(undefined4 *)(in_ECX + 0x34);
        uVar5 = *(uint *)(in_ECX + 0x44) / uVar4;
        AK_AllocCopy(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c),
                     *(undefined4 *)(in_ECX + 0xc),param_1,uVar5);
        if (*(char *)(in_ECX + 0x23) != '\0') {
          param_1[7] = *(undefined4 *)(iVar3 + 0x20);
          param_1[4] = uVar5;
          param_1[6] = *(uint *)(in_ECX + 0x28) / uVar4;
        }
        *(uint *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + *(ushort *)((int)param_1 + 6) * uVar4;
        return local_18;
      }
    }
  }
  return 2;
}



// ===== 009d6880 FUN_009d6880

/* AI guess (low): Stream_AllocBufferCopy - Allocates buffer, copies block data, truncated body */

undefined4 FUN_009d6880(undefined4 *param_1)

{
  uint *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  void *pvVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 local_24;
  undefined4 *local_18;
  undefined1 local_14 [12];
  undefined1 uStack_8;
  
  puVar3 = param_1;
  puVar1 = (uint *)(in_ECX + 0x38);
  local_24 = 0x2d;
  if ((*(int *)(in_ECX + 0x38) != 0) || (*(char *)(in_ECX + 0x3c) != '\0')) goto LAB_009d690d;
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&local_18);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))(in_ECX + 0x30,puVar1,0);
  if (iVar5 == 0x2e) {
    return 0x2e;
  }
  if (iVar5 != 2) {
    if (*puVar1 == 0) {
      if (*(char *)(in_ECX + 0x3c) != '\0') goto LAB_009d690d;
    }
    else {
      iVar5 = Stream_AdvanceBufferCursor();
      if (iVar5 == 1) {
LAB_009d690d:
        iVar5 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
        local_18 = (undefined4 *)(iVar5 + 0x20);
        uVar10 = *(uint *)(iVar5 + 0x24);
        *(ushort *)(param_1 + 1) = *(byte *)(iVar5 + 0x24) & 0xf;
        uVar10 = uVar10 >> 10 & 0x1f;
        if ((*(char *)(in_ECX + 0x3c) != '\0') &&
           ((*puVar1 / (uint)*(ushort *)(in_ECX + 0x56)) * (uint)*(ushort *)(in_ECX + 0x54) <=
            (uint)*(ushort *)(param_1 + 2))) {
          local_24 = 0x11;
        }
        if (*puVar1 == 0) {
          *(undefined2 *)((int)param_1 + 6) = 0;
          return 0x11;
        }
        pvVar6 = AK::MemoryMgr::Malloc(DAT_01106f94,*(ushort *)(param_1 + 2) * uVar10);
        *(void **)(in_ECX + 0x78) = pvVar6;
        if (pvVar6 == (void *)0x0) {
          return 0x34;
        }
        iVar5 = *(ushort *)(in_ECX + 0x54) * uVar10;
        uVar2 = *(ushort *)(in_ECX + 0xc4);
        if (uVar2 != 0) {
          uVar7 = (uint)*(ushort *)(in_ECX + 0x56) - (uint)uVar2;
          puVar9 = *(undefined4 **)(in_ECX + 0x34);
          puVar11 = (undefined4 *)(uVar2 + 0x7c + in_ECX);
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          FUN_009d8660(in_ECX + 0x7c,pvVar6,1);
          *(uint *)(in_ECX + 0x38) =
               *(int *)(in_ECX + 0x38) +
// ===== 009d6c40 FUN_009d6c40

/* AI guess (low): Stream_ComputeSeekAndSubmit - computes seek offsets, submits stream read */

int FUN_009d6c40(short param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint local_3c;
  uint local_38;
  uint local_34;
  ushort uStack_2e;
  uint uStack_2c;
  int local_28;
  undefined2 uStack_24;
  ushort uStack_20;
  undefined2 uStack_1e;
  ushort local_1c;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 uStack_8;
  
  iVar3 = Wav_ParseRiffChunks(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x38),
                              &local_28,0x14,in_ECX + 0x14,in_ECX + 0x1c,&local_38,&local_3c,
                              (int *)(in_ECX + 0x28),(int *)(in_ECX + 0x2c),0);
  if (iVar3 != 1) {
    Cmd_QueueAndSignal(0x3f4);
    return iVar3;
  }
  cVar2 = Chunk_ParseHeader(&local_28);
  if (cVar2 == '\0') {
LAB_009d6d09:
    Cmd_QueueAndSignal(0x3f4);
    return 7;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  uVar5 = *(int *)(in_ECX + 0x28) + iVar3;
  if ((param_1 == 1) || (local_3c == 0)) {
    *(int *)(in_ECX + 0x48) = iVar3;
    *(uint *)(in_ECX + 0x4c) = uVar5;
  }
  else {
    local_34 = (local_38 / uStack_18._2_2_) * (uint)local_1c + iVar3;
    *(uint *)(in_ECX + 0x48) = local_34;
    uVar4 = iVar3 + ((local_3c + 1) / (uint)uStack_18._2_2_) * (uint)local_1c;
    *(uint *)(in_ECX + 0x4c) = uVar4;
    if (((local_3c < local_38) || (uVar5 < local_34)) || (uVar5 < uVar4)) goto LAB_009d6d09;
  }
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(&local_14);
  fVar1 = (float)local_28;
  if (local_28 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uStack_18 = (fVar1 * (float)uStack_20) / ((float)uStack_1a * 1000.0);
  if ((param_1 == 0) || (1 < param_1)) {
    local_14 = *(undefined4 *)(in_ECX + 0x48);
    uStack_10 = *(undefined4 *)(in_ECX + 0x4c);
  }
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&uStack_18);
  local_38 = uStack_2c;
  local_34 = (uStack_2e & 0xf) << 0xb | uStack_2e & 0xf | 0x100;
  FUN_009bbbe0(&local_38);
  *(undefined2 *)(in_ECX + 0x54) = uStack_1e;
  *(undefined2 *)(in_ECX + 0x56) = uStack_24;
  return 1;
}



// ===== 009d6e90 FUN_009d6e90

/* AI guess (low): Sound_ReleaseStreamResources - Resets vtable and releases stream resources */

void FUN_009d6e90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestructorDelete_00f655d8;
  if (in_ECX[9] != 0) {
    Obj_ReleaseBufferList();
  }
  Obj_SetVtableOnly();
  return;
}



// ===== 009d7120 FUN_009d7120

/* AI guess (low): Obj_InitDefaultsVtable - Calls helper, zeroes fields, sets vtable */

void FUN_009d7120(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *in_ECX = &PTR_Obj_DestroyAndFreeBuffer_00f65648;
  FUN_009d8640();
  in_ECX[0x1e] = 0;
  *(undefined2 *)(in_ECX + 0x31) = 0;
  return;
}



// ===== 009d7210 FUN_009d7210

/* AI guess (low): Obj_ReleaseWrapper - Releases via helpers */

void FUN_009d7210(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestructorDelete_00f655d8;
  if (in_ECX[9] != 0) {
    Obj_ReleaseBufferList();
  }
  Obj_SetVtableOnly();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009d7400 FUN_009d7400

/* AI guess (low): Dtor_ResetVtableAndBase - sets vtable pointers and calls base dtor */

void FUN_009d7400(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ScalarDelete_00f6567c;
  Class_ResetBuffer5();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009d8240 FUN_009d8240

/* AI guess (low): Obj_InitWithPort - calls base init, sets vtable, copies port value */

void FUN_009d8240(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d3740(param_1);
  in_ECX[7] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f656b4;
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(in_ECX[3] + 0xcc);
  Lookup_ReadFlagsForId(param_1,(int)in_ECX + 0x22,(int)in_ECX + 0x23);
  return;
}



// ===== 009d8640 FUN_009d8640

/* AI guess (low): Stub_Empty - Empty function body */

void FUN_009d8640(void)

{
  return;
}



// ===== 009d8650 FUN_009d8650

/* AI guess (low): Stub_Empty9D8650 - empty function body */

void FUN_009d8650(void)

{
  return;
}



// ===== 009d8660 FUN_009d8660

/* AI guess (low): Audio_CallSourceVtbl1c - Forwards copy request to source vtable 0x1C */

void FUN_009d8660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(in_ECX + 0x1c))
            (param_1,param_2,param_3,*(undefined2 *)(in_ECX + 0xc),*(undefined2 *)(in_ECX + 0x12));
  return;
}



// ===== 009d8cd0 FUN_009d8cd0

/* AI guess (low): Obj_InitZeroDefaults_009d8cd0 - Zeroes fields, sets one field to 1 */

void FUN_009d8cd0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 1;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// ===== 009d8d90 FUN_009d8d90

/* AI guess (low): Array_SumPropagate - propagates values through int array */

void FUN_009d8d90(void)

{
  int *in_EAX;
  int *in_ECX;
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  while( true ) {
    if (unaff_EDI <= in_ECX + iVar1 * 2) {
      return;
    }
    iVar1 = in_ECX[*in_EAX * 2];
    if (iVar1 < 1) break;
    in_ECX[*in_EAX * 2] = 0;
    *in_ECX = *in_ECX + iVar1;
    iVar1 = *in_EAX + iVar1;
    *in_EAX = iVar1;
  }
  return;
}



// ===== 009d9ae0 FUN_009d9ae0

/* AI guess (low): Wwise_PostEventChecked - Range check then posts event, logs error codes */

int FUN_009d9ae0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined1 *puStack_30;
  undefined1 local_20 [8];
  undefined4 uStack_18;
  
  if (((*param_3 < 0.0) || (*(char *)(param_3 + 4) < '\0')) || ('d' < *(char *)(param_3 + 4))) {
    return 0x1f;
  }
  puStack_30 = local_20;
  iVar1 = (**(code **)*DAT_0195b450)(param_1,0,param_2);
  if (iVar1 == 1) {
    piVar2 = (int *)Array_GetAtIndexOrNull(uStack_18);
    if (piVar2 == (int *)0x0) {
      return 2;
    }
    iVar1 = (**(code **)(*piVar2 + 0x24))(&puStack_30,param_3,unaff_retaddr,param_1);
    return iVar1;
  }
  if (iVar1 == 0x42) {
    Cmd_QueueAndSignal(0x3f0);
    return 0x42;
  }
  Cmd_QueueAndSignal(0x3f1);
  return iVar1;
}



// ===== 009d9f00 FUN_009d9f00

/* AI guess (low): Sound_CreateCodecObject - allocates 0xa0-byte object via vtable selection */

int FUN_009d9f00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_0195b45c - DAT_0195b458 >> 2;
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    if ((*(uint *)(param_1 + 8) & 2) == 0) {
      return -1;
    }
    iVar1 = Wrap_AkMalloc_009c7590(0xa0,DAT_0110c818);
    if (iVar1 == 0) {
      return -1;
    }
    piVar2 = (int *)FUN_009da360();
  }
  else {
    iVar1 = Wrap_AkMalloc_009c7590(0xa0,DAT_0110c818);
    if (iVar1 == 0) {
      return -1;
    }
    piVar2 = (int *)FUN_009da910();
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x14))(param_1,iVar3);
    if (iVar1 == 1) {
      iVar1 = FUN_009da2e0(piVar2);
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 0x18))();
        return -1;
      }
      return iVar3;
    }
    (**(code **)(*piVar2 + 0x18))();
  }
  return -1;
}



// ===== 009da2e0 FUN_009da2e0

/* AI guess (low): Obj_CreateAndInit - Creates and initializes object */

undefined4 * FUN_009da2e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Buf_ReallocDwordsGrow(1);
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



// ===== 009da360 FUN_009da360

/* AI guess (low): Obj_ResetVtablesB - Runs cleanup then sets two vtable pointers */

void FUN_009da360(void)

{
  undefined4 *in_ECX;
  
  Obj_InitCriticalSections();
  *in_ECX = &PTR_LAB_00f65890;
  in_ECX[1] = &PTR_LAB_00f6588c;
  return;
}



// ===== 009da470 FUN_009da470

/* AI guess (low): Obj_InitVtablesBase - Sets vtables, calls base init */

void FUN_009da470(void)

{
  undefined4 *in_ECX;
  
  Obj_InitTwoCritSections();
  *in_ECX = &PTR_LAB_00f658f8;
  in_ECX[2] = &PTR_Info_CopyNameWide_00f658c8;
  in_ECX[0x26] = &PTR_LAB_00f658c4;
  return;
}



// ===== 009da520 FUN_009da520

/* AI guess (low): Class_InitVtableSet1 - base init then sets three vtable slots */

void FUN_009da520(void)

{
  undefined4 *in_ECX;
  
  Obj_InitWithCriticalSection();
  *in_ECX = &PTR_Audio_FlushPendingBuffers_00f6595c;
  in_ECX[2] = &PTR_Info_CopyNameWide_00f6592c;
  in_ECX[0x26] = &PTR_LAB_00f65928;
  return;
}



// ===== 009da810 FUN_009da810

/* AI guess (low): Wrap_CallCleanup - single call wrapper to cleanup helper */

void FUN_009da810(void)

{
  FUN_009da890();
  return;
}



// ===== 009da830 FUN_009da830

/* AI guess (low): Wrap_Forward0 - forwards to FUN_009da8d0 */

void FUN_009da830(void)

{
  Class_DestroyLockedObject();
  return;
}



// ===== 009da890 FUN_009da890

/* AI guess (low): Audio_ObjectDestructor2 - sets vtables, calls base cleanup, optional free */

void FUN_009da890(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f658f8;
  in_ECX[2] = &PTR_Info_CopyNameWide_00f658c8;
  in_ECX[0x26] = &PTR_LAB_00f658c4;
  Class_DeleteTwoCriticalSections();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009da910 FUN_009da910

/* AI guess (low): Class_InitVtableSet2 - base init then sets two vtable slots */

void FUN_009da910(void)

{
  undefined4 *in_ECX;
  
  Obj_InitCriticalSections();
  *in_ECX = &PTR_LAB_00f65994;
  in_ECX[1] = &PTR_LAB_00f65990;
  return;
}



// ===== 009da950 FUN_009da950

/* AI guess (low): Callback_RunAndNotify - runs status callback then notifies listener */

void FUN_009da950(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 uStack_8;
  undefined1 local_4 [4];
  
  piVar1 = param_1;
  puStack_1c = &local_c;
  puStack_20 = local_4;
  puVar4 = local_10;
  (**(code **)(*param_1 + 0x18))(&param_1,puVar4);
  if (((uint)piVar1[0x22] >> 2 & 1) == 0) {
    iVar2 = (**(code **)(*DAT_0195b450 + 0xc))(local_c,uStack_8,&puStack_20);
    if ((iVar2 == 0x2d) || (iVar2 == 0x11)) {
      bVar3 = true;
      goto LAB_009da9b6;
    }
    bVar3 = false;
  }
  else {
    iVar2 = (**(code **)(*DAT_0195b450 + 0x10))();
    bVar3 = iVar2 == 0x2d;
    if (bVar3) goto LAB_009da9b6;
  }
  Cmd_QueueAndSignal(0x3f3);
LAB_009da9b6:
  (**(code **)(*piVar1 + 0x1c))(uStack_8,puVar4,bVar3);
  return;
}



// ===== 009dac00 FUN_009dac00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Float_NormalizeU64 - divides 64-bit value by constant */

float10 FUN_009dac00(uint *param_1)

{
  int in_ECX;
  
  return (float10)CONCAT44((param_1[1] - *(int *)(in_ECX + 100)) -
                           (uint)(*param_1 < *(uint *)(in_ECX + 0x60)),
                           *param_1 - *(uint *)(in_ECX + 0x60)) / (float10)_DAT_0195aec0;
}



// ===== 009dafb0 FUN_009dafb0

/* AI guess (low): Voice_InitFromDescriptor - copies descriptor fields, sets flags and state */

undefined4 FUN_009dafb0(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  puVar3 = param_2;
  puVar4 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if ((*(int *)(in_ECX + 0x14) < 1) && (*(int *)(in_ECX + 0x14) < 0)) {
    return 0x1f;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x90) & 0xfffffff7;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x90) | 8;
  }
  *(uint *)(in_ECX + 0x90) = uVar1;
  *(uint *)(in_ECX + 0xc0) = *(uint *)(in_ECX + 0xc0) & 0xffffff80 | param_3 & 7;
  *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) & 0xffffffeb;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  iVar2 = (**(code **)(*DAT_0195b450 + 0x18))(param_2);
  *(int *)(in_ECX + 0x7c) = iVar2;
  if (iVar2 == 0) {
    return 2;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) & 0xffffffdf;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  return 1;
}



// ===== 009db380 FUN_009db380

/* AI guess (low): Obj_GetLockedEndOffset - locks, checks state flags, returns offset sum */

int FUN_009db380(void)

{
  char cVar1;
  int *in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x25));
  cVar1 = (**(code **)(*in_ECX + 0x2c))();
  if ((cVar1 == '\0') ||
     (((in_ECX[0x22] & 0x20U) != 0 &&
      ((*(char *)(in_ECX[0x1a] + 0x84) == '\0' || ((char)in_ECX[0x22] < '\0')))))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x25));
    return 0;
  }
  return in_ECX[0x2c] + in_ECX[0x2b];
}



// ===== 009db5b0 FUN_009db5b0

/* AI guess (low): Sound_SetStateBits - Locked update of state bits with event signalling */

undefined4 FUN_009db5b0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  int iVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  EnterCriticalSection(lpCriticalSection);
  uVar1 = *(uint *)(in_ECX + 0xc0);
  iVar3 = (int)(uVar1 << 0x19) >> 0x1c;
  if ((iVar3 != param_1) && (iVar3 != 4)) {
    if (iVar3 == 2) {
      *(uint *)(in_ECX + 0xc0) = (param_1 * 8 ^ uVar1) & 0x78 ^ uVar1;
      iVar3 = *(int *)(in_ECX + 0x70);
      LVar2 = InterlockedDecrement((LONG *)(iVar3 + 0x10));
      if (LVar2 == 0) {
        ResetEvent(*(HANDLE *)(iVar3 + 8));
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
    }
    else {
      if (param_1 == 2) {
        *(uint *)(in_ECX + 0xc0) = uVar1 & 0xffffff97 | 0x10;
        Event_SignalOnFirstRef();
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
      *(uint *)(in_ECX + 0xc0) = (param_1 * 8 ^ uVar1) & 0x78 ^ uVar1;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009db680 FUN_009db680

/* AI guess (low): Obj_SetParamsFromBlock - Copies parameter block into object, computes flag masks
    */

undefined4 FUN_009db680(undefined4 param_1,undefined4 *param_2,uint *param_3,uint param_4)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  if (((int)param_2[1] < 1) && ((int)param_2[1] < 0)) {
    return 0x1f;
  }
  puVar3 = param_2;
  puVar5 = (undefined4 *)(in_ECX + 0x10);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar4 = *(uint *)(in_ECX + 0x90) & 0xfffffff7;
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xfffffff7;
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x90) | 8;
    uVar2 = *(uint *)(in_ECX + 0xd0) | 8;
  }
  *(uint *)(in_ECX + 0x90) = uVar4;
  *(uint *)(in_ECX + 0xd0) = uVar2;
  *(undefined2 *)(in_ECX + 0xcc) = 0xffff;
  *(undefined1 *)(in_ECX + 0xcf) = 0xff;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(uint *)(in_ECX + 0xa8) = *param_3;
  *(uint *)(in_ECX + 0xac) = param_3[1];
  *(uint *)(in_ECX + 0xb0) = param_3[2];
  *(uint *)(in_ECX + 0xb4) = param_3[3];
  *(char *)(in_ECX + 0x8c) = (char)param_3[4];
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  uVar2 = (**(code **)(*DAT_0195b450 + 0x18))(param_2);
  *(uint *)(in_ECX + 0x7c) = uVar2;
  if (uVar2 == 0) {
    return 2;
  }
  if (param_3 == (uint *)0x0) {
    uVar4 = param_4;
  }
  else {
    uVar4 = *param_3;
    if (uVar4 == 0) {
      if (param_4 < param_3[1]) {
        param_4 = param_3[1];
      }
      *(uint *)(in_ECX + 0x78) = param_4;
      uVar4 = param_3[2];
      if ((uVar4 == 0) || (param_4 % uVar4 == 0)) goto LAB_009db7c6;
      uVar4 = (uVar4 - param_4 % uVar4) + param_4;
    }
    else if ((uVar4 - param_4) % uVar2 != 0) {
      return 0x1f;
    }
  }
  *(uint *)(in_ECX + 0x78) = uVar4;
LAB_009db7c6:
  uVar4 = *(uint *)(in_ECX + 0x78) % uVar2;
  if (uVar4 != 0) {
    *(uint *)(in_ECX + 0x78) = (*(uint *)(in_ECX + 0x78) - uVar4) + uVar2;
  }
// ===== 009db880 FUN_009db880

/* AI guess (low): Obj_CopyStateOut - virtual getter, copies four fields to output */

void FUN_009db880(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x1c))();
  *param_1 = uVar1;
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  param_1[2] = *(undefined4 *)(in_ECX + 0x10);
  param_1[3] = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 009db9f0 FUN_009db9f0

/* AI guess (low): Get_TimeRemaining - returns remaining time from field ratio */

float10 FUN_009db9f0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xa0) == 0.0) {
    return (float10)100000.0;
  }
  iVar1 = *(int *)(in_ECX + 0xb0) - (uint)*(byte *)(in_ECX + 0xc6) * *(int *)(in_ECX + 0x70);
  if (iVar1 < 1) {
    return (float10)0.0;
  }
  return (float10)iVar1 / (float10)*(float *)(in_ECX + 0xa0);
}



// ===== 009dd980 FUN_009dd980

/* AI guess (low): Ring_AdvancePosition - 64-bit modulo position advance with wrap */

undefined4 FUN_009dd980(uint param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  uint local_8;
  uint local_4;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      uVar2 = *(uint *)(in_ECX + 0x60);
      iVar1 = *(int *)(in_ECX + 100);
    }
    else {
      if (param_3 != 2) {
        return 0x1f;
      }
      uVar2 = *(uint *)(in_ECX + 0x10);
      iVar1 = *(int *)(in_ECX + 0x14);
    }
    bVar3 = CARRY4(uVar2,param_1);
    param_1 = uVar2 + param_1;
    param_2 = iVar1 + param_2 + (uint)bVar3;
  }
  if (((int)param_2 < 1) && ((int)param_2 < 0)) {
    return 0x1f;
  }
  local_8 = param_1;
  local_4 = param_2;
  lVar4 = __allrem(param_1,param_2,*(undefined4 *)(in_ECX + 0x7c),0);
  if (lVar4 != 0) {
    bVar3 = param_1 < (uint)lVar4;
    param_1 = param_1 - (uint)lVar4;
    param_2 = (param_2 - (int)((ulonglong)lVar4 >> 0x20)) - (uint)bVar3;
    local_8 = param_1;
    local_4 = param_2;
  }
  if (param_4 != (uint *)0x0) {
    if (param_3 != 0) {
      if (param_3 == 1) {
        uVar2 = *(uint *)(in_ECX + 0x60);
        iVar1 = *(int *)(in_ECX + 100);
      }
      else {
        if (param_3 != 2) goto LAB_009dda35;
        uVar2 = *(uint *)(in_ECX + 0x10);
        iVar1 = *(int *)(in_ECX + 0x14);
      }
      bVar3 = param_1 < uVar2;
      param_1 = param_1 - uVar2;
      param_2 = (param_2 - iVar1) - (uint)bVar3;
    }
    *param_4 = param_1;
    param_4[1] = param_2;
  }
LAB_009dda35:
  Class_ReleaseSlotBlocks(&local_8);
  return 1;
}



// ===== 009de3d0 FUN_009de3d0

/* AI guess (low): Wrap_Forward_9de060 - Forwards to FUN_009de060 */

uint FUN_009de3d0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Array8_GrowByCount(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 009de450 FUN_009de450

/* AI guess (low): Stream_NextDword - returns next dword from buffer */

uint FUN_009de450(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vector_GrowDwordArray2(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009de710 FUN_009de710

/* AI guess (low): Obj_GetLockedFlag - virtual calls bracketing a flag read */

undefined1 FUN_009de710(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  iVar1 = in_ECX[0xb];
  (**(code **)(*in_ECX + 0x18))();
  return (char)iVar1;
}



// ===== 009de8e0 FUN_009de8e0

/* AI guess (low): Wrap_SetMxcsrCall20 - Sets MXCSR flag then calls virtual slot */

void FUN_009de8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x20))(param_1,param_3);
  return;
}



// ===== 009deeb0 FUN_009deeb0

/* AI guess (low): Envelope_InitParams - Computes envelope parameters from settings, body cut */

undefined4 FUN_009deeb0(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar12 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar12;
  fVar15 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar4 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x48) = uVar4;
  if ((float)fVar12 - fVar15 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar15 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar15;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar15 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar15;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar4 = Math_RoundToInt64();
  fVar13 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar4;
  if (fVar15 - fVar1 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar15 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar15;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar13 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar13 = fVar13 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar13;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar15 = *(float *)(in_ECX + 0x70);
  uVar4 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x78) = uVar4;
  if (fVar13 - fVar15 <= 0.0) {
    fVar15 = 0.0 - *(float *)(in_ECX + 100);
  }
  else {
    fVar15 = *(float *)(in_ECX + 100);
// ===== 009df4e0 FUN_009df4e0

/* AI guess (low): Math_PowB - Calls pow intrinsic, long body */

undefined4 FUN_009df4e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_24;
  float *pfStack_20;
  float *pfStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar8 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar14 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar14;
  fVar17 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar5 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  if ((float)fVar14 - fVar17 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar17;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar17 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar17;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar5 = Math_RoundToInt64();
  fVar15 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar5;
  if (fVar17 - fVar1 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar17;
  if ((char)iVar8 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar15 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar15 = fVar15 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar15;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  fVar17 = *(float *)(in_ECX + 0x70);
  uVar5 = Math_RoundToInt64();
// ===== 009dfd10 FUN_009dfd10

/* AI guess (low): Audio_UpdateFadeParams - computes fade parameters via virtual getters and pow */

undefined4 FUN_009dfd10(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfStack_2c;
  float *pfStack_28;
  float *pfStack_24;
  int iStack_20;
  float *pfStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_8;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar10 = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0x18))();
  fVar14 = (float10)_CIpow();
  *(float *)(in_ECX + 0x3c) = (float)fVar14;
  fVar17 = *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar5 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x48) = uVar5;
  if ((float)fVar14 - fVar17 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x34);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x34);
  }
  *(float *)(in_ECX + 0x38) = fVar17;
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar17 = (float)piVar2[9];
  (**(code **)(*piVar2 + 0x18))();
  *(float *)(in_ECX + 0x54) = fVar17;
  fVar1 = *(float *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  uVar5 = Math_RoundToInt64();
  fVar15 = 0.0;
  *(undefined4 *)(in_ECX + 0x60) = uVar5;
  if (fVar17 - fVar1 <= 0.0) {
    fVar17 = 0.0 - *(float *)(in_ECX + 0x4c);
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x4c);
  }
  *(float *)(in_ECX + 0x50) = fVar17;
  if ((char)iVar10 != '\0') {
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    fVar15 = (float)piVar2[8];
    (**(code **)(*piVar2 + 0x18))();
    fVar15 = fVar15 * 0.01;
  }
  *(float *)(in_ECX + 0x6c) = fVar15;
  *(undefined4 *)(in_ECX + 0x74) = 0;
// ===== 009e0660 FUN_009e0660

/* WARNING: Removing unreachable block (ram,0x009e06ad) */
/* AI guess (low): Wrap_Call_009899f6 - Thin wrapper around one helper */

void FUN_009e0660(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[3] = param_2;
  in_ECX[2] = param_2;
  in_ECX[4] = 0.0;
  fVar1 = (float)Math_RoundToInt64();
  in_ECX[5] = fVar1;
  in_ECX[1] = 0.0 - param_1;
  return;
}



// ===== 009e10e0 FUN_009e10e0

/* AI guess (low): Compute_BlendWeights - Computes two smooth weights from float input */

void FUN_009e10e0(float param_1)

{
  int *in_ECX;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*in_ECX;
  if (*in_ECX < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (param_1 < fVar1 * 0.5) {
    fVar1 = 1.0 - (param_1 * 2.0) / fVar1;
    fVar1 = fVar1 * fVar1;
    fVar2 = 1.0 - fVar1;
    in_ECX[2] = (int)fVar2;
    in_ECX[3] = (int)fVar1;
    in_ECX[2] = (int)((fVar2 + 1e-18) - 1e-18);
    in_ECX[3] = (int)(((float)in_ECX[3] + 1e-18) - 1e-18);
    return;
  }
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0;
  return;
}



// ===== 009e14c0 FUN_009e14c0

/* AI guess (low): Wrap_CallInit - single call to FUN_009e2960 */

void FUN_009e14c0(void)

{
  Stub_NoOp2();
  return;
}



// ===== 009e14d0 FUN_009e14d0

/* AI guess (low): Wrap_Forward9e2df0 - Forwards to FUN_009e2df0 */

void FUN_009e14d0(void)

{
  FUN_009e2df0();
  return;
}



// ===== 009e1610 FUN_009e1610

/* AI guess (low): Mixer_UpdateFadeAndRender - updates fade curves per element, invokes render
   callback */

void FUN_009e1610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x58)) {
    if (*(int *)(in_ECX + 8) == 0) {
      Class_BuildPowerCurveTable(fVar1);
    }
    else {
      FUN_009e2c10(fVar1);
    }
    *(float *)(in_ECX + 0x58) = fVar1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x5c)) {
    uVar6 = 0;
    if (*(int *)(in_ECX + 0xe4) != 0) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x10);
        fVar7 = (float)*(int *)(iVar3 + iVar5);
        iVar4 = iVar3 + iVar5;
        if (*(int *)(iVar3 + iVar5) < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        if (fVar7 * 0.5 <= fVar1) {
          *(undefined4 *)(iVar4 + 8) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
          fVar7 = 1.0 - (fVar1 * 2.0) / fVar7;
          fVar7 = fVar7 * fVar7;
          *(float *)(iVar4 + 0xc) = fVar7;
          fVar7 = 1.0 - fVar7;
          *(float *)(iVar4 + 8) = fVar7;
          *(float *)(iVar4 + 8) = (fVar7 + 1e-18) - 1e-18;
          *(float *)(iVar4 + 0xc) = (*(float *)(iVar4 + 0xc) + 1e-18) - 1e-18;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar6 < *(uint *)(in_ECX + 0xe4));
    }
    *(float *)(in_ECX + 0x5c) = fVar1;
  }
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x60))(param_1,param_3);
  MXCSR = MXCSR & 0xffff7fff;
  return;
}



// ===== 009e1850 FUN_009e1850

/* AI guess (low): Alloc_BuildIndexTable - allocates dword table, computes index offsets */

undefined4 FUN_009e1850(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  int local_18 [6];
  
  local_18[0] = 0;
  uVar4 = 4;
  do {
    uVar1 = Math_RoundToInt64();
    uVar1 = Util_NextPrimeAtLeast(uVar1);
    *(undefined4 *)((int)local_18 + uVar4) = uVar1;
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x18);
  in_ECX[5] = local_18[5];
  puVar2 = (undefined4 *)(**(code **)*param_1)(local_18[5] << 2);
  in_ECX[6] = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  in_ECX[7] = puVar2 + in_ECX[5];
  for (uVar4 = in_ECX[5] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *in_ECX = in_ECX[6];
  in_ECX[1] = in_ECX[7] + local_18[0] * -4;
  in_ECX[2] = in_ECX[7] + local_18[1] * -4;
  in_ECX[3] = in_ECX[7] + local_18[2] * -4;
  in_ECX[4] = in_ECX[7] + local_18[3] * -4;
  in_ECX[8] = local_18[0] - unaff_ESI;
  in_ECX[9] = local_18[1] - local_18[0];
  in_ECX[10] = local_18[2] - local_18[1];
  in_ECX[0xb] = local_18[3] - local_18[2];
  in_ECX[0xc] = local_18[4] - local_18[3];
  in_ECX[0xe] = 1;
  in_ECX[0xd] = in_ECX[8];
  return 1;
}



// ===== 009e25a0 FUN_009e25a0

/* AI guess (low): Obj_CopyEightFieldsAndNotify - copies eight fields from source, vtable hooks */

undefined4 FUN_009e25a0(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  in_ECX[0xc] = param_1[5];
  in_ECX[0xd] = param_1[6];
  in_ECX[0xe] = param_1[7];
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 009e2870 FUN_009e2870

/* AI guess (low): Wrap_9899f6 - Forwards to FUN_009899f6 */

uint FUN_009e2870(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 & 1) == 0) {
    param_1 = param_1 + 1;
  }
  do {
    if (param_1 == 2) {
      return 2;
    }
    if ((param_1 & 1) != 0) {
      iVar1 = Math_RoundToInt64();
      iVar2 = 3;
      if (iVar1 + 1 < 4) {
        return param_1;
      }
      while ((int)param_1 % iVar2 != 0) {
        iVar2 = iVar2 + 2;
        if (iVar1 + 1 <= iVar2) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 2;
  } while( true );
}



// ===== 009e2970 FUN_009e2970

/* AI guess (low): Table_InitFromRandomSamples - fills table from random samples */

undefined4 FUN_009e2970(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  
  iVar6 = 0;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  puVar4 = in_ECX + 0x1c;
  uVar8 = 0;
  do {
    uVar1 = Math_RoundToInt64();
    uVar2 = FUN_009e2870(uVar1);
    if (uVar2 < (uint)in_ECX[1]) {
      uVar2 = in_ECX[1];
    }
    *puVar4 = uVar2;
    uVar8 = uVar8 + 4;
    iVar6 = iVar6 + uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar8 < 0x20);
  in_ECX[3] = iVar6 * 4;
  puVar3 = (undefined4 *)(**(code **)*param_1)(iVar6 * 4);
  in_ECX[2] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    uVar8 = in_ECX[3];
    for (uVar2 = uVar8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    iVar6 = in_ECX[2];
    in_ECX[4] = iVar6;
    in_ECX[0x14] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1c] * 4;
    in_ECX[0xc] = iVar6;
    in_ECX[5] = iVar6;
    in_ECX[0x15] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1d] * 4;
    in_ECX[0xd] = iVar6;
    in_ECX[6] = iVar6;
    in_ECX[0x16] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1e] * 4;
    in_ECX[0xe] = iVar6;
    in_ECX[7] = iVar6;
    in_ECX[0x17] = iVar6;
    iVar6 = iVar6 + in_ECX[0x1f] * 4;
    in_ECX[0xf] = iVar6;
    in_ECX[8] = iVar6;
    in_ECX[0x18] = iVar6;
    iVar6 = iVar6 + in_ECX[0x20] * 4;
    in_ECX[0x10] = iVar6;
    in_ECX[9] = iVar6;
    in_ECX[0x19] = iVar6;
    iVar6 = iVar6 + in_ECX[0x21] * 4;
    in_ECX[0x11] = iVar6;
    in_ECX[10] = iVar6;
    in_ECX[0x1a] = iVar6;
    iVar6 = iVar6 + in_ECX[0x22] * 4;
    in_ECX[0x12] = iVar6;
    in_ECX[0xb] = iVar6;
    in_ECX[0x1b] = iVar6;
    iVar7 = 0;
    in_ECX[0x13] = iVar6 + in_ECX[0x23] * 4;
    piVar5 = in_ECX + 0x34;
// ===== 009e2bc0 FUN_009e2bc0

/* AI guess (low): Unk_ClearFieldsG - Field clearing, no callees */

void FUN_009e2bc0(void)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0xc);
    puVar3 = *(undefined4 **)(in_ECX + 8);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if (*(undefined4 **)(in_ECX + 0xe0) != (undefined4 *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0xe4);
    puVar3 = *(undefined4 **)(in_ECX + 0xe0);
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return;
}



// ===== 009e2c10 FUN_009e2c10

/* AI guess (low): Curve_BuildPowTable - fills eight coefficient pairs using pow */

void FUN_009e2c10(void)

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 8;
  pfVar1 = (float *)(in_ECX + 0x90);
  do {
    fVar3 = (float10)_CIpow();
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((float10)1.0 - fVar3);
    pfVar1[8] = (float)fVar3;
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  return;
}



// ===== 009e2df0 FUN_009e2df0

/* AI guess (low): Stub_NoOp_009e2df0 - empty void body */

void FUN_009e2df0(void)

{
  return;
}



// ===== 009e2e00 FUN_009e2e00

/* AI guess (low): Unk_Dispatch_009e2e00 - Calls two helpers, no strings */

undefined4 FUN_009e2e00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  
  iVar7 = 0;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  puVar6 = in_ECX + 0x34;
  uVar8 = 0;
  do {
    uVar1 = Math_RoundToInt64();
    uVar2 = Math_NextPrime(uVar1);
    if (uVar2 < (uint)in_ECX[1]) {
      uVar2 = in_ECX[1];
    }
    *puVar6 = uVar2;
    uVar8 = uVar8 + 4;
    iVar7 = iVar7 + uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 0x40);
  in_ECX[3] = iVar7 * 4;
  puVar3 = (undefined4 *)(**(code **)*param_1)(iVar7 * 4);
  in_ECX[2] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    uVar8 = in_ECX[3];
    for (uVar2 = uVar8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    iVar7 = in_ECX[2];
    piVar4 = in_ECX + 0x24;
    iVar5 = 4;
    do {
      piVar4[-0x20] = iVar7;
      *piVar4 = iVar7;
      iVar7 = iVar7 + piVar4[0x10] * 4;
      piVar4[-0x10] = iVar7;
      piVar4[-0x1f] = iVar7;
      piVar4[1] = iVar7;
      iVar7 = iVar7 + piVar4[0x11] * 4;
      piVar4[-0xf] = iVar7;
      piVar4[-0x1e] = iVar7;
      piVar4[2] = iVar7;
      iVar7 = iVar7 + piVar4[0x12] * 4;
      piVar4[-0xe] = iVar7;
      piVar4[-0x1d] = iVar7;
      piVar4[3] = iVar7;
      iVar7 = iVar7 + piVar4[0x13] * 4;
      piVar4[-0xd] = iVar7;
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar7 = 0;
    piVar4 = in_ECX + 100;
    uVar8 = 0;
    do {
      uVar1 = Math_RoundToInt64();
      iVar5 = Math_NextPrime(uVar1);
      *piVar4 = iVar5;
      uVar8 = uVar8 + 4;
      iVar7 = iVar7 + iVar5;
      piVar4 = piVar4 + 1;
    } while (uVar8 < 0x20);
// ===== 009e3640 FUN_009e3640

/* AI guess (low): Compute_BitRunLengths - Computes bit run lengths over fixed-size array */

void FUN_009e3640(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x14;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-8] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-8] - piVar3[-0x10];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e36e0 FUN_009e36e0

/* AI guess (low): Unk_Leaf_009e36e0 - Large leaf, no callees or strings */

void FUN_009e36e0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x42;
  local_8 = 4;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-4] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-4] - piVar3[-8];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e3ee0 FUN_009e3ee0

/* AI guess (low): Mix_AccumulateWeighted - Weighted accumulation loop over float arrays */

void FUN_009e3ee0(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x90 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0xb0 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x30 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9 + param_2[1];
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = param_2[3] + fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = param_2[1] + fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
// ===== 009e42b0 FUN_009e42b0

/* AI guess (low): Alloc_ComputeBucketSizes - Loops sixteen entries computing bucket sizes */

void FUN_009e42b0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x24;
  local_8 = 0x10;
  do {
    uVar4 = *in_ECX << 2;
    if (0x3ff < (uint)(*in_ECX << 2)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-0x10] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-0x10] - piVar3[-0x20];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e4350 FUN_009e4350

/* AI guess (low): Bitmask_CountAligned - computes 32-bit aligned fill counts */

void FUN_009e4350(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x7e;
  local_8 = 8;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-8] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-8] - piVar3[-0x10];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009e4800 FUN_009e4800

/* AI guess (low): Blend_ScaleFloatArrays - Scales float arrays by factor with unrolled loops */

void FUN_009e4800(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
// ===== 009e4b60 FUN_009e4b60

/* AI guess (low): Mat_TransformVectors - Transforms vector array by matrix */

void FUN_009e4b60(float *param_1,float *param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint local_4;
  
  fVar1 = *(float *)(in_ECX + 0x110 + param_3 * 4);
  fVar2 = *(float *)(in_ECX + 0x150 + param_3 * 4);
  pfVar4 = *(float **)(in_ECX + 0x90 + param_3 * 4);
  pfVar3 = *(float **)(in_ECX + 0x50 + param_3 * 4);
  uVar5 = (int)pfVar3 - (int)pfVar4 >> 2;
  if (uVar5 < param_4) {
    if (uVar5 != param_4) {
      local_4 = 0;
      if (3 < (int)uVar5) {
        iVar7 = (uVar5 - 4 >> 2) + 1;
        local_4 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + pfVar4[1] * fVar2;
          pfVar4[1] = fVar9;
          param_2[1] = fVar9 + param_2[1];
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
          pfVar4[2] = fVar9;
          param_2[2] = param_2[2] + fVar9;
          fVar9 = param_1[3] * fVar1 + pfVar4[3] * fVar2;
          pfVar4[3] = fVar9;
          param_2[3] = param_2[3] + fVar9;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          pfVar4 = pfVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (local_4 < uVar5) {
        iVar7 = uVar5 - local_4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (pfVar3 <= pfVar4) {
        pfVar4 = *(float **)(in_ECX + 0x10 + param_3 * 4);
      }
      uVar8 = (int)pfVar3 - (int)pfVar4 >> 2;
      uVar6 = param_4 - uVar5;
      if (uVar8 < param_4 - uVar5) {
        uVar6 = uVar8;
      }
      uVar5 = 0;
      if (3 < (int)uVar6) {
        iVar7 = (uVar6 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          fVar9 = *param_1 * fVar1 + fVar2 * *pfVar4;
          *pfVar4 = fVar9;
          *param_2 = *param_2 + fVar9;
          fVar9 = param_1[1] * fVar1 + fVar2 * pfVar4[1];
          pfVar4[1] = fVar9;
          param_2[1] = param_2[1] + fVar9;
          fVar9 = param_1[2] * fVar1 + fVar2 * pfVar4[2];
// ===== 009e4f30 FUN_009e4f30

/* AI guess (low): Ring_SwapCopyRange - swap-copies between ring segments */

void FUN_009e4f30(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  
  puVar2 = *(undefined4 **)(in_ECX + 0xc);
  puVar3 = *(undefined4 **)(in_ECX + 8);
  uVar5 = (int)puVar2 - (int)puVar3 >> 2;
  if (param_3 <= uVar5) {
    do {
      uVar1 = *puVar3;
      *puVar3 = *param_1;
      *param_2 = uVar1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    *(undefined4 **)(in_ECX + 8) = puVar3;
    return;
  }
  local_c = 0;
  if (param_3 == 0) {
    *(undefined4 **)(in_ECX + 8) = puVar3;
    return;
  }
  uVar4 = uVar5;
  do {
    uVar6 = 0;
    if (3 < (int)uVar5) {
      iVar7 = (uVar5 - 4 >> 2) + 1;
      uVar6 = iVar7 * 4;
      do {
        uVar1 = *puVar3;
        *puVar3 = *param_1;
        *param_2 = uVar1;
        uVar1 = puVar3[1];
        puVar3[1] = param_1[1];
        param_2[1] = uVar1;
        uVar1 = puVar3[2];
        puVar3[2] = param_1[2];
        param_2[2] = uVar1;
        uVar1 = puVar3[3];
        puVar3[3] = param_1[3];
        param_2[3] = uVar1;
        puVar3 = puVar3 + 4;
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (uVar6 < uVar5) {
      iVar7 = uVar5 - uVar6;
      do {
        uVar1 = *puVar3;
        *puVar3 = *param_1;
        *param_2 = uVar1;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (puVar3 == puVar2) {
      puVar3 = *(undefined4 **)(in_ECX + 4);
    }
    local_c = local_c + uVar4;
    uVar4 = (int)puVar2 - (int)puVar3 >> 2;
    uVar5 = uVar4;
// ===== 009e50b0 FUN_009e50b0

/* AI guess (low): Filter_ProcessDelayLine - Five-slot delay line filter over float samples */

void FUN_009e50b0(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *in_ECX;
  float *pfVar8;
  uint local_34;
  uint local_30;
  uint local_2c;
  float *local_28 [4];
  float *local_18;
  float local_4;
  
  fVar2 = DAT_0110c868;
  fVar7 = DAT_0110c864;
  fVar6 = DAT_0110c860;
  fVar5 = DAT_0110c85c;
  fVar4 = DAT_0110c858;
  local_28[0] = (float *)*in_ECX;
  local_28[3] = (float *)in_ECX[3];
  local_18 = (float *)in_ECX[4];
  local_28[2] = (float *)in_ECX[2];
  local_34 = in_ECX[0xd];
  local_28[1] = (float *)in_ECX[1];
  local_4 = DAT_0110c868;
  if (param_3 < local_34) {
    local_30 = param_3;
    do {
      fVar1 = *local_28[0];
      *local_28[0] = *param_1;
      pfVar8 = local_18 + 1;
      *param_2 = *local_28[1] * fVar4 + *local_28[3] * fVar6 + *local_28[2] * fVar5 +
                 fVar7 * *local_18 + fVar1 * fVar2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      local_28[0] = local_28[0] + 1;
      local_28[1] = local_28[1] + 1;
      local_28[2] = local_28[2] + 1;
      local_28[3] = local_28[3] + 1;
      local_30 = local_30 - 1;
      local_18 = pfVar8;
    } while (local_30 != 0);
    in_ECX[0xd] = in_ECX[0xd] - param_3;
  }
  else {
    local_30 = 0;
    if (param_3 != 0) {
      do {
        local_2c = local_34;
        do {
          fVar2 = *local_28[0];
          *local_28[0] = *param_1;
          param_1 = param_1 + 1;
          *param_2 = *local_28[1] * fVar4 + *local_28[3] * fVar6 + *local_28[2] * fVar5 +
                     fVar7 * *local_18 + fVar2 * local_4;
          param_2 = param_2 + 1;
          local_28[0] = local_28[0] + 1;
          local_28[1] = local_28[1] + 1;
          local_28[2] = local_28[2] + 1;
          local_28[3] = local_28[3] + 1;
          local_18 = local_18 + 1;
          local_2c = local_2c - 1;
        } while (local_2c != 0);
        local_30 = local_30 + local_34;
        iVar3 = in_ECX[0xd];
        in_ECX[0xd] = iVar3 - local_34;
        if (iVar3 - local_34 == 0) {
          iVar3 = in_ECX[0xe];
          local_28[iVar3] = (float *)in_ECX[6];
          in_ECX[0xd] = in_ECX[iVar3 + 8];
          in_ECX[0xe] = iVar3 + 1;
// ===== 009e52f0 FUN_009e52f0

/* AI guess (low): Unk_BlendFloats - Blends float arrays */

void FUN_009e52f0(float *param_1,float *param_2,uint param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_10;
  uint local_c;
  int local_8;
  
  if (param_4 == '\0') {
    uVar1 = *(int *)(in_ECX + 4) * 4;
    local_10 = (uint *)(in_ECX + 0x30);
    local_c = 8;
    do {
      uVar2 = *local_10;
      uVar4 = local_10[8] + uVar1;
      if (uVar2 <= uVar4) {
        uVar4 = local_10[-8];
      }
      uVar7 = uVar1;
      if (0x3ff < uVar1) {
        uVar7 = 0x400;
      }
      uVar11 = uVar2 - uVar4;
      if (uVar7 <= uVar2 - uVar4) {
        uVar11 = uVar7;
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar11);
      }
      if (uVar11 < uVar7) {
        uVar4 = uVar2 - local_10[-8];
        if (uVar7 - uVar11 <= uVar2 - local_10[-8]) {
          uVar4 = uVar7 - uVar11;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            uVar2 = uVar2 + 0x20;
          } while (uVar2 < uVar4);
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pfVar5 = *(float **)(in_ECX + 0x30);
  pfVar3 = *(float **)(in_ECX + 0x50);
  fVar13 = *(float *)(in_ECX + 0x90);
  fVar12 = *(float *)(in_ECX + 0xb0);
  uVar1 = (int)pfVar5 - (int)pfVar3 >> 2;
  if (uVar1 < param_3) {
    local_c = 0;
    pfVar6 = param_2;
    pfVar10 = param_1;
    if (3 < (int)uVar1) {
      iVar8 = (uVar1 - 4 >> 2) + 1;
      local_c = iVar8 * 4;
      do {
        fVar14 = *pfVar10 * fVar13 + fVar12 * *pfVar3;
        *pfVar3 = fVar14;
// ===== 009e64e0 FUN_009e64e0

/* AI guess (low): Audio_ProcessDelayLines_009e64e0 - delay-line and buffer update loops in 0x20
   steps */

void FUN_009e64e0(float *param_1,float *param_2,float *param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  if (param_5 == '\0') {
    uVar1 = *(int *)(in_ECX + 4) * 4;
    local_18 = (uint *)(in_ECX + 0x50);
    local_14 = 0x10;
    do {
      uVar2 = *local_18;
      uVar4 = local_18[0x10] + uVar1;
      if (uVar2 <= uVar4) {
        uVar4 = local_18[-0x10];
      }
      uVar7 = uVar1;
      if (0x3ff < uVar1) {
        uVar7 = 0x400;
      }
      uVar11 = uVar2 - uVar4;
      if (uVar7 <= uVar2 - uVar4) {
        uVar11 = uVar7;
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar11);
      }
      if (uVar11 < uVar7) {
        uVar4 = uVar2 - local_18[-0x10];
        if (uVar7 - uVar11 <= uVar2 - local_18[-0x10]) {
          uVar4 = uVar7 - uVar11;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            uVar2 = uVar2 + 0x20;
          } while (uVar2 < uVar4);
        }
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  pfVar5 = *(float **)(in_ECX + 0x50);
  pfVar3 = *(float **)(in_ECX + 0x90);
  fVar13 = *(float *)(in_ECX + 0x110);
  fVar12 = *(float *)(in_ECX + 0x150);
  uVar1 = (int)pfVar5 - (int)pfVar3 >> 2;
  if (uVar1 < param_4) {
    local_14 = 0;
    pfVar6 = param_2;
    pfVar10 = param_1;
    if (3 < (int)uVar1) {
      iVar8 = (uVar1 - 4 >> 2) + 1;
      local_14 = iVar8 * 4;
      do {
// ===== 009e7930 FUN_009e7930

/* AI guess (low): Filter_ProcessBlockSamplesA - Filter block processing with 0x400-sample chunks */

undefined4 FUN_009e7930(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uStack_78;
  float *pfStack_74;
  uint uStack_70;
  float *local_6c;
  float *local_64;
  int local_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_50;
  undefined4 local_4c;
  float *apfStack_38 [4];
  float *pfStack_28;
  float fStack_18;
  float fStack_14;
  
  uVar14 = **(int **)(in_ECX + 8) << 2;
  local_64 = (float *)(*(int **)(in_ECX + 8) + 0x14);
  local_60 = 8;
  do {
    uVar21 = uVar14;
    if (0x3ff < uVar14) {
      uVar21 = 0x400;
    }
    uVar15 = (int)local_64[-8] - (int)*local_64;
    if (uVar21 <= uVar15) {
      uVar15 = uVar21;
    }
    uVar8 = 0;
    if (uVar15 != 0) {
      do {
        uVar8 = uVar8 + 0x20;
      } while (uVar8 < uVar15);
    }
    if (uVar15 < uVar21) {
      uVar8 = (int)local_64[-8] - (int)local_64[-0x10];
      if (uVar21 - uVar15 <= uVar8) {
        uVar8 = uVar21 - uVar15;
      }
      uVar21 = 0;
      if (uVar8 != 0) {
        do {
          uVar21 = uVar21 + 0x20;
        } while (uVar21 < uVar8);
      }
    }
// ===== 009e99e0 FUN_009e99e0

/* AI guess (low): Filter_ProcessBlockSamplesB - Filter block processing with 0x400-sample chunks */

undefined4 FUN_009e99e0(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint *local_114;
  uint uStack_110;
  float *pfStack_10c;
  uint *puStack_108;
  float *pfStack_104;
  int iStack_100;
  int local_fc;
  undefined4 *puStack_f8;
  float *pfStack_f4;
  int *local_f0;
  uint uStack_e8;
  undefined4 local_e4;
  float *pfStack_d4;
  uint uStack_c4;
  float *apfStack_c0 [4];
  float *pfStack_b0;
  float *apfStack_ac [4];
  float *pfStack_9c;
  float fStack_84;
  float fStack_80;
  float fStack_6c;
  float fStack_68;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  uVar18 = **(int **)(in_ECX + 0xc) << 2;
  local_f0 = *(int **)(in_ECX + 0xc) + 0x24;
  local_fc = 0x10;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_f0[-0x10] - *local_f0;
    if (uVar26 <= uVar19) {
      uVar19 = uVar26;
    }
// ===== 009ec730 FUN_009ec730

/* AI guess (low): Math_TransformBlock - long float transform of block data */

undefined4 FUN_009ec730(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float10 fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float *local_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  uint uStack_1ac;
  float *pfStack_1a8;
  undefined4 *puStack_1a4;
  int local_19c;
  float *pfStack_198;
  undefined4 local_18c;
  uint uStack_188;
  float *pfStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  int local_168;
  undefined4 *puStack_160;
  float *apfStack_15c [4];
  float *pfStack_14c;
  float *apfStack_148 [4];
  float *pfStack_138;
  float *apfStack_134 [4];
  float *pfStack_124;
  float *apfStack_120 [4];
// ===== 009f07d0 FUN_009f07d0

/* AI guess (low): Unk_ComputeContactPoints - float contact computation with local arrays */

undefined4 FUN_009f07d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float *local_218;
  uint uStack_214;
  uint *puStack_210;
  float *pfStack_20c;
  uint uStack_208;
  float *pfStack_204;
  float *pfStack_1fc;
  int local_1ec;
  float *pfStack_1e8;
  undefined4 local_1e4;
  uint uStack_1e0;
  float *pfStack_1d8;
  float *pfStack_1d4;
  float *pfStack_1d0;
  float *pfStack_1cc;
  float *pfStack_1c8;
  float *pfStack_1c0;
  int local_1b8;
  undefined4 *puStack_1b0;
  float *apfStack_1ac [4];
  float *pfStack_19c;
  float *apfStack_198 [4];
  float *pfStack_188;
  float *apfStack_184 [4];
// ===== 009f53b0 FUN_009f53b0

/* AI guess (low): Obj_ReadByteUnderLock - calls vtable 0x14, reads byte at offset, releases */

undefined1 FUN_009f53b0(int param_1)

{
  undefined1 uVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  uVar1 = *(undefined1 *)(param_1 + 0x5c + (int)in_ECX);
  (**(code **)(*in_ECX + 0x18))();
  return uVar1;
}



// ===== 009f53d0 FUN_009f53d0

/* AI guess (low): Obj_SetByteFieldLocked - virtual lock, stores byte at offset, virtual unlock */

void FUN_009f53d0(int param_1,undefined1 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  *(undefined1 *)(param_1 + 0x5c + (int)in_ECX) = param_2;
  (**(code **)(*in_ECX + 0x18))();
  return;
}



// ===== 009f5b70 FUN_009f5b70

/* AI guess (low): Scale_FloatArraysRamp - Multiplies float arrays by a ramped factor */

void FUN_009f5b70(int *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int *local_8;
  uint local_4;
  
  fVar2 = *(float *)(in_ECX + 0x80);
  iVar3 = *(int *)(in_ECX + 0x8c);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) == 0) {
    *(int **)(in_ECX + 0x84) = param_1;
    return;
  }
  local_8 = (int *)(in_ECX + 0x60);
  do {
    pfVar7 = *(float **)(*param_1 + *local_8 * 4);
    iVar8 = *(int *)(in_ECX + 0x88);
    fVar9 = *(float *)(in_ECX + 0x84);
    pfVar1 = pfVar7 + param_1[2];
    iVar6 = (int)pfVar1 + (3 - (int)pfVar7);
    if (3 < (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) {
      do {
        iVar6 = iVar8 + (uint)(iVar8 != iVar3);
        uVar4 = (uint)(iVar6 != iVar3);
        iVar6 = iVar6 + uVar4;
        fVar9 = (float)(iVar8 != iVar3) * fVar2 + fVar9;
        *pfVar7 = *pfVar7 * fVar9;
        uVar5 = (uint)(iVar6 != iVar3);
        fVar9 = (float)uVar4 * fVar2 + fVar9;
        iVar6 = iVar6 + uVar5;
        pfVar7[1] = pfVar7[1] * fVar9;
        fVar9 = (float)uVar5 * fVar2 + fVar9;
        uVar4 = (uint)(iVar6 != iVar3);
        pfVar7[2] = pfVar7[2] * fVar9;
        fVar9 = (float)uVar4 * fVar2 + fVar9;
        pfVar7[3] = pfVar7[3] * fVar9;
        pfVar7 = pfVar7 + 4;
        iVar8 = iVar6 + uVar4;
      } while ((int)pfVar7 < (int)(pfVar1 + -3));
    }
    for (; pfVar7 < pfVar1; pfVar7 = pfVar7 + 1) {
      fVar9 = (float)(iVar8 != iVar3) * fVar2 + fVar9;
      *pfVar7 = *pfVar7 * fVar9;
      iVar8 = iVar8 + (uint)(iVar8 != iVar3);
    }
    local_4 = local_4 + 1;
    local_8 = local_8 + 1;
  } while (local_4 < *(uint *)(in_ECX + 8));
  *(float *)(in_ECX + 0x84) = fVar9;
  return;
}



// ===== 009f6040 FUN_009f6040

/* AI guess (low): Unk_Leaf_009f6040 - Small leaf, no callees or strings */

undefined4 FUN_009f6040(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[0x14] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[0x14]);
    in_ECX[0x14] = 0;
  }
  *in_ECX = &PTR_FUN_00f661f4;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 009f6080 FUN_009f6080

/* AI guess (low): Class_UpdateChildren - Calls vtable update slots on child object */

undefined4 FUN_009f6080(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_3c = piVar2[7];
  iStack_38 = piVar2[8];
  iStack_34 = piVar2[9];
  iStack_30 = piVar2[10];
  iStack_2c = piVar2[0xb];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iVar3 = piVar2[0x17];
  (**(code **)(*piVar2 + 0x18))();
  if ((char)iVar3 != '\0') {
    Filter_DesignBiquadCoeffs(0,&iStack_3c);
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    *(undefined1 *)(piVar2 + 0x17) = 0;
    (**(code **)(*piVar2 + 0x18))();
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_28 = piVar2[0xc];
  iStack_24 = piVar2[0xd];
  iStack_20 = piVar2[0xe];
  iStack_1c = piVar2[0xf];
  iStack_18 = piVar2[0x10];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  cVar1 = *(char *)((int)piVar2 + 0x5d);
  (**(code **)(*piVar2 + 0x18))();
  if (cVar1 != '\0') {
    Filter_DesignBiquadCoeffs(1,&iStack_28);
    piVar2 = *(int **)(in_ECX + 4);
    (**(code **)(*piVar2 + 0x14))();
    *(undefined1 *)((int)piVar2 + 0x5d) = 0;
    (**(code **)(*piVar2 + 0x18))();
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  iStack_14 = piVar2[0x11];
  iStack_10 = piVar2[0x12];
  iStack_c = piVar2[0x13];
  iStack_8 = piVar2[0x14];
  iStack_4 = piVar2[0x15];
  (**(code **)(*piVar2 + 0x18))();
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  cVar1 = *(char *)((int)piVar2 + 0x5e);
  (**(code **)(*piVar2 + 0x18))();
  if (cVar1 != '\0') {
// ===== 009f6d70 FUN_009f6d70

/* AI guess (low): Audio_UpdateFilterCoeffs_009f6d70 - recomputes filter coefficients on parameter
   change, MXCSR toggled */

void FUN_009f6d70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x70)) {
    if (*(int *)(in_ECX + 8) == 0) {
      Class_BuildPowerCurveTable(fVar1);
    }
    else {
      FUN_009e2c10(fVar1);
    }
    *(float *)(in_ECX + 0x70) = fVar1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xd];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x74)) {
    uVar6 = 0;
    if (*(int *)(in_ECX + 0x114) != 0) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x10);
        fVar7 = (float)*(int *)(iVar3 + iVar5);
        iVar4 = iVar3 + iVar5;
        if (*(int *)(iVar3 + iVar5) < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        if (fVar7 * 0.5 <= fVar1) {
          *(undefined4 *)(iVar4 + 8) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
          fVar7 = 1.0 - (fVar1 * 2.0) / fVar7;
          fVar7 = fVar7 * fVar7;
          *(float *)(iVar4 + 0xc) = fVar7;
          fVar7 = 1.0 - fVar7;
          *(float *)(iVar4 + 8) = fVar7;
          *(float *)(iVar4 + 8) = (fVar7 + 1e-18) - 1e-18;
          *(float *)(iVar4 + 0xc) = (*(float *)(iVar4 + 0xc) + 1e-18) - 1e-18;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar6 < *(uint *)(in_ECX + 0x114));
    }
    *(float *)(in_ECX + 0x74) = fVar1;
  }
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x78))(param_1,param_3);
  MXCSR = MXCSR & 0xffff7fff;
  return;
}



// ===== 009f6f10 FUN_009f6f10

/* AI guess (low): Unk_VirtualDispatchRet2 - Virtual dispatch returning 2 */

int FUN_009f6f10(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EBP;
  uint *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  int local_4;
  
  uVar6 = *(byte *)(param_4 + 1) & 0xf;
  *(uint *)(in_ECX + 0x110) = uVar6;
  *(undefined4 *)(in_ECX + 0x10c) = *param_4;
  if (uVar6 == 1) {
    iVar7 = 1;
  }
  else {
    if (((uVar6 != 2) && (uVar6 != 6)) && (uVar6 != 8)) {
      return 2;
    }
    iVar7 = 2;
  }
  switch(uVar6) {
  case 1:
    *(code **)(in_ECX + 0x78) = FUN_009f8040;
    break;
  case 2:
    *(code **)(in_ECX + 0x78) = FUN_009fa290;
    break;
  default:
    return 2;
  case 6:
    *(code **)(in_ECX + 0x78) = FUN_009fd1f0;
    *(undefined4 *)(in_ECX + 0x110) = 5;
    break;
  case 8:
    *(code **)(in_ECX + 0x78) = FUN_00a014d0;
    *(undefined4 *)(in_ECX + 0x110) = 7;
  }
  uVar6 = *(int *)(in_ECX + 0x110) + 1 + iVar7;
  uVar8 = *(int *)(in_ECX + 0x110) * 2;
  if (uVar8 <= uVar6) {
    uVar8 = uVar6;
  }
  uVar6 = 0;
  if (uVar8 != 0) {
    piVar10 = (int *)(in_ECX + 0x30);
    do {
      iVar1 = (**(code **)*param_1)(0x80);
      *piVar10 = iVar1;
      if (iVar1 == 0) {
        return 2;
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar6 < uVar8);
  }
  *(int **)(in_ECX + 4) = param_3;
  (**(code **)(*param_3 + 0x14))();
  iVar1 = param_3[0xc];
  (**(code **)(*param_3 + 0x18))();
  *(int *)(in_ECX + 0x70) = iVar1;
  if (iVar7 == 1) {
    iVar13 = 0x118;
    iVar1 = (**(code **)*param_1)();
    if (iVar1 == 0) {
// ===== 009f7c50 FUN_009f7c50

/* AI guess (low): Class_SetNineDwords - calls virtuals around copy of nine dwords */

undefined4 FUN_009f7c50(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  in_ECX[0xc] = param_1[5];
  in_ECX[0xd] = param_1[6];
  in_ECX[0xe] = param_1[7];
  in_ECX[0xf] = param_1[8];
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 009f8040 FUN_009f8040

/* AI guess (low): Octree_Query - traverses spatial tree with float bounds */

undefined4 FUN_009f8040(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  float *pfVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *local_a8;
  uint uStack_a4;
  float *local_a0;
  uint uStack_9c;
  float *pfStack_98;
  int *local_94;
  int iStack_90;
  undefined4 local_8c;
  uint uStack_88;
  uint uStack_7c;
  float *apfStack_68 [4];
  float *pfStack_58;
  float fStack_3c;
  float fStack_38;
  
  uVar18 = **(int **)(in_ECX + 8) << 2;
  local_94 = *(int **)(in_ECX + 8) + 0x14;
  local_a0 = (float *)0x8;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_94[-8] - *local_94;
    if (uVar26 <= uVar19) {
      uVar19 = uVar26;
    }
    uVar9 = 0;
    if (uVar19 != 0) {
      do {
        uVar9 = uVar9 + 0x20;
      } while (uVar9 < uVar19);
    }
    if (uVar19 < uVar26) {
      uVar9 = local_94[-8] - local_94[-0x10];
      if (uVar26 - uVar19 <= uVar9) {
        uVar9 = uVar26 - uVar19;
      }
      uVar26 = 0;
// ===== 009fa290 FUN_009fa290

/* AI guess (low): Calc_TriangleBlend - large float pipeline, body truncated */

undefined4 FUN_009fa290(undefined4 *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int in_ECX;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  float *pfVar28;
  undefined4 *puVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  float10 fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *pfStack_160;
  uint *puStack_15c;
  uint uStack_158;
  uint *puStack_154;
  uint uStack_150;
  float *pfStack_14c;
  int local_148;
  undefined4 *puStack_144;
  undefined4 local_140;
  float *local_134;
  uint uStack_120;
  int local_118;
  float *pfStack_10c;
  float *apfStack_104 [4];
  float *pfStack_f4;
  float *apfStack_f0 [4];
  float *pfStack_e0;
  float fStack_c8;
  float fStack_c4;
  float fStack_b0;
  float fStack_ac;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar23 = **(int **)(in_ECX + 0xc) << 2;
  local_134 = (float *)(*(int **)(in_ECX + 0xc) + 0x24);
  local_148 = 0x10;
  do {
// ===== 009fd1f0 FUN_009fd1f0

/* AI guess (low): Filter_ProcessFloatBlocks - large float math with many locals, body cut */

undefined4 FUN_009fd1f0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float *pfStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint *puStack_210;
  uint *puStack_20c;
  uint uStack_208;
  undefined4 *puStack_204;
  float *pfStack_200;
  int local_1f8;
  undefined4 local_1f4;
  float *local_1e8;
  float *pfStack_1d8;
  float *pfStack_1d0;
  int local_1cc;
  float *pfStack_1c4;
  float *pfStack_1c0;
  uint uStack_1b8;
  float *apfStack_1b0 [4];
  float *pfStack_1a0;
  float *apfStack_19c [4];
  float *pfStack_18c;
  float *apfStack_188 [4];
// ===== 00a014d0 FUN_00a014d0

/* AI guess (low): Math_TransformBatch - float transform math over arrays, truncated */

undefined4 FUN_00a014d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  float10 fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float *pfStack_27c;
  uint uStack_278;
  uint uStack_274;
  float *pfStack_270;
  float *pfStack_26c;
  float *pfStack_268;
  uint *puStack_264;
  uint uStack_260;
  int local_258;
  undefined4 local_250;
  float *local_248;
  float *pfStack_238;
  float *pfStack_234;
  float *pfStack_230;
  float *pfStack_228;
  int local_224;
  float *pfStack_220;
  float *pfStack_218;
  uint uStack_20c;
  float *apfStack_208 [4];
  float *pfStack_1f8;
// ===== 00a06610 FUN_00a06610

/* AI guess (low): Class_DestructBaseVtbl - sets vtable and calls base cleanup */

void FUN_00a06610(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ReleaseSlotsAndDelete_00f668cc;
  Stub_NoOp2();
  return;
}



// ===== 00a07020 FUN_00a07020

/* AI guess (low): Audio_ComputeBlockOffsets - Computes block offsets in 0x400-byte steps */

undefined4 FUN_00a07020(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *local_44;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  int local_34;
  int iStack_2c;
  undefined4 local_24;
  
  local_44 = *(float **)*param_1;
  pfVar2 = *(float **)(in_ECX + 0x144);
  uVar4 = *(int *)(in_ECX + 0xc) << 2;
  piVar15 = (int *)(in_ECX + 0x5c);
  local_34 = 8;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
    }
    uVar9 = piVar15[-8] - *piVar15;
    if (uVar16 <= uVar9) {
      uVar9 = uVar16;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      do {
        uVar5 = uVar5 + 0x20;
      } while (uVar5 < uVar9);
    }
    if (uVar9 < uVar16) {
      uVar5 = piVar15[-8] - piVar15[-0x10];
      if (uVar16 - uVar9 <= uVar5) {
        uVar5 = uVar16 - uVar9;
      }
      uVar16 = 0;
      if (uVar5 != 0) {
        do {
          uVar16 = uVar16 + 0x20;
        } while (uVar16 < uVar5);
      }
    }
    piVar15 = piVar15 + 1;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  uVar4 = *(int *)(in_ECX + 0xc) << 3;
  piVar15 = (int *)(in_ECX + 0x114);
  local_34 = 4;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
    }
// ===== 00a08a00 FUN_00a08a00

/* AI guess (low): Terrain_CountBlockBits - Loops block masks counting 0x20-bit groups */

undefined4 FUN_00a08a00(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  float10 fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint *puStack_50;
  int local_4c;
  uint local_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_34;
  
  pfVar19 = *(float **)*param_1;
  pfVar22 = (float *)((undefined4 *)*param_1)[1];
  pfVar2 = *(float **)(in_ECX + 0x148);
  pfVar3 = *(float **)(in_ECX + 0x144);
  uVar6 = *(int *)(in_ECX + 0xc) << 2;
  piVar18 = (int *)(in_ECX + 0x5c);
  local_4c = 8;
  do {
    uVar20 = uVar6;
    if (0x3ff < uVar6) {
      uVar20 = 0x400;
    }
    uVar11 = piVar18[-8] - *piVar18;
    if (uVar20 <= uVar11) {
      uVar11 = uVar20;
    }
    uVar7 = 0;
    if (uVar11 != 0) {
      do {
        uVar7 = uVar7 + 0x20;
      } while (uVar7 < uVar11);
    }
    if (uVar11 < uVar20) {
      uVar7 = piVar18[-8] - piVar18[-0x10];
      if (uVar20 - uVar11 <= uVar7) {
        uVar7 = uVar20 - uVar11;
      }
      uVar20 = 0;
      if (uVar7 != 0) {
        do {
          uVar20 = uVar20 + 0x20;
        } while (uVar20 < uVar7);
      }
    }
    piVar18 = piVar18 + 1;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  uVar6 = *(int *)(in_ECX + 0xc) << 3;
  piVar18 = (int *)(in_ECX + 0x114);
// ===== 00a0a500 FUN_00a0a500

/* AI guess (low): Audio_ProcessBlockMix - blocked float loop over mix buffers and counters */

undefined4 FUN_00a0a500(undefined4 *param_1,char param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  float10 fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uStack_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  float *local_60;
  uint *local_5c;
  int local_54;
  int iStack_50;
  int iStack_4c;
  undefined4 local_44;
  
  puVar28 = (undefined4 *)*param_1;
  local_60 = (float *)*puVar28;
  local_70 = (float *)puVar28[1];
  local_64 = (float *)puVar28[2];
  iVar20 = puVar28[3];
  local_68 = (float *)puVar28[4];
  local_6c = (float *)puVar28[5];
  pfVar3 = *(float **)(in_ECX + 0x144);
  pfVar4 = *(float **)(in_ECX + 0x148);
  uVar25 = *(int *)(in_ECX + 0xc) << 2;
  local_5c = (uint *)(in_ECX + 0x5c);
  local_54 = 8;
  do {
    uVar27 = uVar25;
    if (0x3ff < uVar25) {
      uVar27 = 0x400;
    }
    uVar18 = local_5c[-8] - *local_5c;
    if (uVar27 <= uVar18) {
      uVar18 = uVar27;
    }
    uVar13 = 0;
    if (uVar18 != 0) {
      do {
// ===== 00a0c180 FUN_00a0c180

/* AI guess (low): Skin_BlendTransforms - Blends bone transforms per vertex; body cut */

undefined4 FUN_00a0c180(undefined4 *param_1,char param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  int in_ECX;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  float *pfVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  undefined4 *puVar36;
  uint uVar37;
  float10 fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  uint *local_94;
  int local_8c;
  int iStack_84;
  int iStack_78;
  undefined4 local_70;
  uint uStack_6c;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_44;
  float *local_40;
  
  puVar36 = (undefined4 *)*param_1;
  local_5c = (float *)*puVar36;
  local_58 = (float *)puVar36[1];
  local_44 = (float *)puVar36[2];
  iVar28 = puVar36[3];
  local_40 = (float *)puVar36[4];
  local_54 = (float *)puVar36[5];
  local_4c = (float *)puVar36[6];
  local_50 = (float *)puVar36[7];
  pfVar5 = *(float **)(in_ECX + 0x144);
  pfVar6 = *(float **)(in_ECX + 0x148);
  uVar33 = *(int *)(in_ECX + 0xc) << 2;
  local_94 = (uint *)(in_ECX + 0x5c);
  local_8c = 8;
// ===== 00a0e810 FUN_00a0e810

/* AI guess (low): Wrap_Forward_a0eeb0 - Forwards to FUN_00a0eeb0 */

void FUN_00a0e810(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00f66c3c;
  iVar1 = 3;
  do {
    Class_ResetNineFields();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[1] = 0;
  puVar2 = in_ECX + 0x23;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = in_ECX + 0x31;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x20] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x14] = 0;
  *(undefined2 *)(in_ECX + 2) = 1;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  *(undefined2 *)(in_ECX + 0x19) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return;
}



// ===== 00a0e989 FUN_00a0e989

/* AI guess (low): Unk_Leaf_00a0e989 - Leaf routine, no callees or strings */

undefined4 FUN_00a0e989(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  int unaff_EBX;
  bool in_ZF;
  
  if (in_ZF) {
    (**(code **)(*in_ECX + 0x14))();
    in_ECX[8] = 0x43dc0000;
    in_ECX[7] = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    *(char *)(in_ECX + 0xc) = (char)unaff_EBX;
    in_ECX[0xd] = unaff_EBX;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    in_ECX[0x10] = unaff_EBX;
    in_ECX[0x11] = unaff_EBX;
    in_ECX[0x12] = 0x3f800000;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  }
  uVar1 = (**(code **)(*in_ECX + 0x10))(param_3);
  return uVar1;
}



// ===== 00a0f070 FUN_00a0f070

/* AI guess (low): Curve_ComputeRampParams - computes ramp parameters from sampled curve values */

void FUN_00a0f070(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fStack_8;
  
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  fStack_8 = (float)piVar7[8];
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  fVar10 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar10;
  fVar11 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar8 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar8;
  if ((float)fVar10 - fVar11 <= 0.0) {
    fVar11 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar11 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar11;
  fStack_8 = *(float *)(in_ECX + 0x28) + fStack_8;
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar11 = (float)*(int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 4) < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = (fStack_8 * 512.0) / fVar11;
  *(float *)(in_ECX + 0x24) = fVar11;
  iVar2 = (int)ROUND(fVar11 - 0.5);
  fVar11 = (float)iVar2;
  if (iVar2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar6 = *(float *)(in_ECX + 0x24);
  if (param_2 != 0) {
    fStack_8 = (float)param_2;
    do {
      uVar9 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      fVar3 = *(float *)(*(int *)(in_ECX + 0x84) + uVar9 * 4);
      fVar4 = *(float *)(*(int *)(in_ECX + 0x84) + (uVar9 + 1 & 0x1ff) * 4);
      fVar5 = *(float *)(in_ECX + 0x20);
      fVar12 = *(float *)(in_ECX + 0x20) + (fVar6 - fVar11);
      iVar1 = *(uint *)(in_ECX + 0x1c) + iVar2;
      *(int *)(in_ECX + 0x1c) = iVar1;
      *(float *)(in_ECX + 0x20) = fVar12;
      if (1.0 < fVar12) {
        *(int *)(in_ECX + 0x1c) = iVar1 + 1;
        *(float *)(in_ECX + 0x20) = fVar12 - 1.0;
      }
// ===== 00a0f320 FUN_00a0f320

/* AI guess (low): Class_UpdateScrollAndPowLimits - float power and clamp of scroll positions */

void FUN_00a0f320(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fStack_c;
  float fStack_8;
  
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_c = (float)piVar5[8];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_8 = (float)piVar5[9];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  (**(code **)(*piVar5 + 0x18))();
  fVar8 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar8;
  fVar9 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar6 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar6;
  if ((float)fVar8 - fVar9 <= 0.0) {
    fVar9 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar9 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar9;
  fStack_c = *(float *)(in_ECX + 0x28) + fStack_c;
  fStack_8 = *(float *)(in_ECX + 0x30) + fStack_8;
  if (20.0 <= fStack_c) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_c) {
      fStack_c = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_c = 20.0;
  }
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar9 = (float)*(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x18) < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x34) = (fStack_8 - fStack_c) / fVar9;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  fStack_8 = (float)param_2;
  do {
    fVar9 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 4);
    if (*(int *)(in_ECX + 4) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
// ===== 00a102a0 FUN_00a102a0

/* AI guess (low): Audio_ComputeEnvelope - pow-based envelope from two curve sources */

void FUN_00a102a0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_18 = (float)piVar3[8];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_14 = (float)piVar3[9];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar3 + 0x18))();
  fVar9 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar9;
  fVar10 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar5 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar5;
  if ((float)fVar9 - fVar10 <= 0.0) {
    fVar10 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar10;
  fStack_18 = *(float *)(in_ECX + 0x28) + fStack_18;
  fStack_14 = *(float *)(in_ECX + 0x30) + fStack_14;
  if (20.0 <= fStack_18) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_18) {
      fStack_18 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_18 = 20.0;
  }
  if (20.0 <= fStack_14) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_14) {
      fStack_14 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_14 = 20.0;
  }
  if (fStack_18 < fStack_14) {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = false;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x34) = (fStack_14 - fStack_18) / (fVar10 * 4.0 * fVar10 * 4.0);
  }
  else {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = true;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
// ===== 00a10de0 FUN_00a10de0

/* AI guess (low): Buffer_ZeroFillOrAlloc - zero fill or alloc path */

undefined4 FUN_00a10de0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_8;
  
  uVar2 = param_1[1];
  uVar6 = uVar2 << 2;
  local_8 = 0x2d;
  if (*(short *)(in_ECX + 0x10) == 0) {
    puVar7 = *(undefined4 **)*param_1;
    for (uVar6 = uVar2 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    param_1[2] = uVar2 & 0x3fffffff;
    return 0x2d;
  }
  piVar1 = *(int **)(in_ECX + 0x18);
  (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*piVar1 + 0x18))();
  iVar4 = Math_RoundToInt64();
  uVar2 = iVar4 * *(short *)(in_ECX + 0x10) * 4;
  if (uVar2 <= *(uint *)(in_ECX + 8)) {
    return 0x11;
  }
  uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  uVar5 = uVar6;
  if (uVar2 <= uVar6) {
    uVar5 = uVar2;
  }
  puVar7 = *(undefined4 **)*param_1;
  for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (uVar2 = uVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5;
  uVar3 = 0x11;
  if (uVar6 <= uVar5) {
    uVar3 = local_8;
  }
  param_1[2] = uVar5 >> 2;
  return uVar3;
}



// ===== 00a115b0 FUN_00a115b0

/* WARNING: Removing unreachable block (ram,0x00a118e7) */
/* AI guess (low): Anim_ExpSmoothing - exp2 smoothing with rate constant, updates state */

undefined4 FUN_00a115b0(int *param_1,float *param_2,char param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint local_3c;
  int local_38;
  undefined4 local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = *(float *)(in_ECX + 0x48);
  if (param_2[3] != *(float *)(in_ECX + 0x40)) {
    fVar20 = (float10)*(int *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x40) = param_2[3];
    if (*(int *)(in_ECX + 0x24) < 0) {
      fVar20 = fVar20 + (float10)4.2949673e+09;
    }
    fVar21 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar20 * (float10)param_2[3]));
    fVar20 = ROUND(fVar21);
    fVar21 = (float10)f2xm1(fVar21 - fVar20);
    fVar20 = (float10)fscale((float10)1 + fVar21,fVar20);
    *(float *)(in_ECX + 0x44) = (float)fVar20;
  }
  fVar5 = *(float *)(in_ECX + 0x44);
  uVar7 = *(uint *)(in_ECX + 0x30);
  uVar10 = 0x2d;
  local_18 = 0x2d;
  if (param_3 != '\0') {
    uVar18 = param_1[2];
    uVar12 = param_1[1];
    if (uVar18 < uVar12) {
      uVar16 = *(int *)(in_ECX + 0x3c) + uVar18;
      if (uVar12 <= uVar16) {
        uVar16 = uVar12;
      }
      param_1[2] = uVar16;
      iVar17 = *(int *)(in_ECX + 0x3c) - (uVar16 - uVar18);
      *(int *)(in_ECX + 0x3c) = iVar17;
      if (iVar17 == 0) {
        uVar10 = 0x11;
        local_18 = 0x11;
      }
      goto LAB_00a11684;
    }
  }
  *(uint *)(in_ECX + 0x3c) = uVar7;
LAB_00a11684:
  local_3c = 0;
  if (*(int *)(in_ECX + 0x20) != 0) {
    local_38 = 0;
    do {
// ===== 00a123b0 FUN_00a123b0

/* AI guess (low): Ease_UpdatePowerInterp - power curve interpolation with state update */

undefined4 FUN_00a123b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(in_ECX + 4);
  MXCSR = MXCSR | 0x8000;
  (**(code **)(*piVar2 + 0x14))();
  iStack_18 = piVar2[7];
  iStack_14 = piVar2[8];
  iStack_10 = piVar2[9];
  iStack_c = piVar2[10];
  iStack_8 = piVar2[0xb];
  iStack_4 = piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  uVar3 = (**(code **)(in_ECX + 8))(param_1,&iStack_18,param_3);
  fVar5 = (float10)_CIpow();
  fVar1 = *(float *)(in_ECX + 0x14);
  iVar4 = Math_RoundToInt64();
  *(int *)(in_ECX + 0x1c) = iVar4;
  if (iVar4 == 0) {
    Vec_ScaleRows(param_1);
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if ((float)(fVar5 - (float10)fVar1) <= 0.0) {
      *(float *)(in_ECX + 0x10) = 0.0 - *(float *)(in_ECX + 0xc);
      Buffer_ApplyFadeRamp(param_1);
    }
    else {
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
      Buffer_ApplyFadeRamp(param_1);
    }
  }
  MXCSR = MXCSR & 0xffff7fff;
  return uVar3;
}



// ===== 00a127a0 FUN_00a127a0

/* AI guess (low): Factory_CreateTypedObject - Allocates 0x34-byte object then initialises it */

undefined4 FUN_00a127a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)*param_1)(0x34);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Obj_InitCritSecFields(in_ECX);
  return uVar2;
}



// ===== 00a129d9 FUN_00a129d9
// DECOMPILE FAILED: Exception while decompiling 00a129d9: process: timeout


// ===== 00a24687 FUN_00a24687
// DECOMPILE FAILED: Exception while decompiling 00a24687: process: timeout


// ===== 00a3d7a0 FUN_00a3d7a0

/* AI guess (low): Geom_ProcessTriangles - Long geometry body, no named callees */

void FUN_00a3d7a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  short *psVar16;
  int iVar17;
  code *pcVar18;
  float *pfVar19;
  float10 fVar20;
  int iStack_1e0;
  int local_1dc;
  int local_1d8;
  int iStack_1b0;
  float local_1ac;
  float local_194;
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
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_13c;
  int iStack_138;
  float local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
// ===== 00a3ed20 FUN_00a3ed20

/* AI guess (low): Pool_ReleaseTlsBlock - Releases TLS block sized by count field */

void FUN_00a3ed20(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// ===== 00a3eee0 FUN_00a3eee0

/* AI guess (low): Class_FreeTlsBuffer - gets TLS value and frees buffer */

void FUN_00a3eee0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// ===== 00a405e0 FUN_00a405e0

/* AI guess (low): Vec_ScaleCombine - Float scaling via helper */

void FUN_00a405e0(float *param_1,float *param_2,float param_3)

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
  float *in_ECX;
  
  fVar10 = 1.0 - param_3;
  *in_ECX = *param_2 * param_3 + fVar10 * *param_1;
  in_ECX[1] = param_2[1] * param_3 + param_1[1] * fVar10;
  in_ECX[2] = param_2[2] * param_3 + param_1[2] * fVar10;
  in_ECX[3] = param_2[3] * param_3 + fVar10 * param_1[3];
  fVar9 = param_3;
  if (param_2[7] * param_1[7] +
      param_2[6] * param_1[6] + param_2[4] * param_1[4] + param_2[5] * param_1[5] < 0.0) {
    fVar9 = -param_3;
  }
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[7];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  Quat_Normalize();
  in_ECX[4] = fVar9 * fVar1 + fVar10 * fVar5;
  in_ECX[5] = fVar6 * fVar10 + fVar2 * fVar9;
  in_ECX[6] = fVar7 * fVar10 + fVar3 * fVar9;
  in_ECX[7] = fVar10 * fVar8 + fVar9 * fVar4;
  in_ECX[8] = fVar10 * param_1[8] + param_3 * param_2[8];
  in_ECX[9] = param_2[9] * param_3 + param_1[9] * fVar10;
  in_ECX[10] = param_2[10] * param_3 + param_1[10] * fVar10;
  in_ECX[0xb] = fVar10 * param_1[0xb] + param_2[0xb] * param_3;
  return;
}



// ===== 00a43420 FUN_00a43420

/* AI guess (low): Skeleton_UpdateTransforms - updates bone transforms from flagged entries */

int FUN_00a43420(int param_1)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte *pbVar12;
  int *in_ECX;
  float *pfVar13;
  float *pfVar14;
  int local_70;
  int local_6c;
  
  pbVar12 = (byte *)(in_ECX[7] + param_1);
  bVar3 = *pbVar12;
  local_70 = param_1;
  do {
    if ((bVar3 & 2) == 0) {
LAB_00a43482:
      local_70 = local_70 + 1;
      if (local_70 <= param_1) {
        local_6c = local_70 * 0x30;
        do {
          if ((*(byte *)(local_70 + in_ECX[7]) & 8) != 0) {
            iVar5 = in_ECX[4];
            pfVar13 = (float *)(in_ECX[1] + local_6c);
            pfVar14 = (float *)(*(short *)(*(int *)(*in_ECX + 4) + local_70 * 2) * 0x30 + iVar5);
            pfVar1 = pfVar14 + 4;
            fVar2 = pfVar14[7];
            fVar10 = fVar2 * fVar2;
            fVar11 = pfVar13[2] * pfVar14[6] + pfVar14[5] * pfVar13[1] + *pfVar1 * *pfVar13;
            fVar9 = (pfVar13[2] * pfVar14[5] - pfVar14[6] * pfVar13[1]) * fVar2 +
                    (fVar10 + -0.5) * *pfVar13 + fVar11 * *pfVar1;
            fVar8 = (pfVar14[6] * *pfVar13 - pfVar13[2] * *pfVar1) * fVar2 +
                    pfVar14[5] * fVar11 + (fVar10 + -0.5) * pfVar13[1];
            fVar7 = (*pfVar1 * pfVar13[1] - pfVar14[5] * *pfVar13) * fVar2 +
                    pfVar14[6] * fVar11 + pfVar13[2] * (fVar10 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar11 * pfVar14[7] + pfVar13[3] * (fVar10 + -0.5);
            *(float *)(iVar5 + local_6c) = *pfVar14 + fVar9 + fVar9;
            *(float *)(iVar5 + 4 + local_6c) = pfVar14[1] + fVar8 + fVar8;
            *(float *)(iVar5 + 8 + local_6c) = pfVar14[2] + fVar7 + fVar7;
            *(float *)(iVar5 + 0xc + local_6c) = pfVar14[3] + fVar2 + fVar2;
            Quat_Multiply(pfVar1,pfVar13 + 4);
            *(float *)(iVar5 + 0x20 + local_6c) = pfVar14[8] * pfVar13[8];
            iVar5 = iVar5 + 0x20 + local_6c;
            iVar6 = in_ECX[7];
            *(float *)(iVar5 + 4) = pfVar13[9] * pfVar14[9];
            *(float *)(iVar5 + 8) = pfVar13[10] * pfVar14[10];
            *(float *)(iVar5 + 0xc) = pfVar13[0xb] * pfVar14[0xb];
            *(byte *)(iVar6 + local_70) = *(byte *)(iVar6 + local_70) & 0xf7;
            *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
          }
          local_70 = local_70 + 1;
          local_6c = local_6c + 0x30;
        } while (local_70 <= param_1);
      }
      return param_1 * 0x30 + in_ECX[4];
    }
    sVar4 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
    if (sVar4 == -1) {
      Struct_Copy48Bytes(in_ECX[1] + local_70 * 0x30);
      *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
      goto LAB_00a43482;
    }
    *pbVar12 = *pbVar12 | 8;
    local_70 = (int)sVar4;
    pbVar12 = (byte *)(in_ECX[7] + local_70);
    bVar3 = *pbVar12;
  } while( true );
// ===== 00a436f0 FUN_00a436f0

/* AI guess (low): Anim_ApplyBonePoseBlend - blends bone transforms from quaternion weights */

void FUN_00a436f0(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *in_ECX;
  float *pfVar11;
  int iVar12;
  int local_a4;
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
  
  if (*(char *)((int)in_ECX + 0x29) == '\0') {
    iVar3 = *(int *)(*in_ECX + 0x10);
    local_a4 = 0;
    if (0 < iVar3) {
      iVar12 = 0;
      do {
        if ((*(byte *)(local_a4 + in_ECX[7]) & 1) != 0) {
          sVar2 = *(short *)(*(int *)(*in_ECX + 4) + local_a4 * 2);
          iVar4 = in_ECX[4];
          if (sVar2 == -1) {
            iVar10 = in_ECX[1];
            *(undefined4 *)(iVar10 + iVar12) = *(undefined4 *)(iVar4 + iVar12);
            iVar10 = iVar10 + iVar12;
            *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar4 + 4 + iVar12);
            *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar4 + 8 + iVar12);
            *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc + iVar12);
            *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar4 + 0x10 + iVar12);
            *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar4 + 0x14 + iVar12);
            *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar4 + 0x18 + iVar12);
            puVar1 = (undefined4 *)(iVar4 + 0x20 + iVar12);
            *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c + iVar12);
            *(undefined4 *)(iVar10 + 0x20) = *puVar1;
            *(undefined4 *)(iVar10 + 0x24) = puVar1[1];
            *(undefined4 *)(iVar10 + 0x28) = puVar1[2];
            *(undefined4 *)(iVar10 + 0x2c) = puVar1[3];
          }
          else {
            pfVar11 = (float *)(in_ECX[1] + iVar12);
            Math_QuatToInverseMatrix(sVar2 * 0x30 + iVar4);
            fVar9 = local_24 * local_24;
            fVar5 = local_28 * *(float *)(iVar4 + 8 + iVar12) +
                    local_30 * *(float *)(iVar4 + iVar12) +
                    local_2c * *(float *)(iVar4 + 4 + iVar12);
            fVar8 = local_24 *
                    (local_2c * *(float *)(iVar4 + 8 + iVar12) -
                    *(float *)(iVar4 + 4 + iVar12) * local_28) +
                    *(float *)(iVar4 + iVar12) * (fVar9 + -0.5) + fVar5 * local_30;
            fVar7 = local_24 *
                    (*(float *)(iVar4 + iVar12) * local_28 -
                    local_30 * *(float *)(iVar4 + 8 + iVar12)) +
                    local_2c * fVar5 + *(float *)(iVar4 + 4 + iVar12) * (fVar9 + -0.5);
            fVar6 = local_24 *
                    (*(float *)(iVar4 + 4 + iVar12) * local_30 -
                    local_2c * *(float *)(iVar4 + iVar12)) +
                    local_28 * fVar5 + *(float *)(iVar4 + 8 + iVar12) * (fVar9 + -0.5);
            fVar5 = local_24 * 0.0 +
                    fVar5 * local_24 + *(float *)(iVar4 + 0xc + iVar12) * (fVar9 + -0.5);
// ===== 00a43a20 FUN_00a43a20

/* AI guess (low): Anim_CopyBoneSet - Copies per-bone transform data by flag */

void FUN_00a43a20(void)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *in_ECX;
  float *pfVar11;
  float *pfVar12;
  int local_74;
  int local_70;
  
  if ((char)in_ECX[10] == '\0') {
    iVar4 = *(int *)(*in_ECX + 0x10);
    local_70 = 0;
    if (0 < iVar4) {
      local_74 = 0;
      do {
        if ((*(byte *)(local_70 + in_ECX[7]) & 2) != 0) {
          sVar3 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
          pfVar11 = (float *)(in_ECX[1] + local_74);
          if (sVar3 == -1) {
            iVar10 = in_ECX[4];
            *(float *)(iVar10 + local_74) = *pfVar11;
            iVar10 = iVar10 + local_74;
            *(float *)(iVar10 + 4) = pfVar11[1];
            *(float *)(iVar10 + 8) = pfVar11[2];
            *(float *)(iVar10 + 0xc) = pfVar11[3];
            *(float *)(iVar10 + 0x10) = pfVar11[4];
            *(float *)(iVar10 + 0x14) = pfVar11[5];
            *(float *)(iVar10 + 0x18) = pfVar11[6];
            *(float *)(iVar10 + 0x1c) = pfVar11[7];
            *(float *)(iVar10 + 0x20) = pfVar11[8];
            *(float *)(iVar10 + 0x24) = pfVar11[9];
            *(float *)(iVar10 + 0x28) = pfVar11[10];
            *(float *)(iVar10 + 0x2c) = pfVar11[0xb];
          }
          else {
            iVar10 = in_ECX[4];
            pfVar12 = (float *)(sVar3 * 0x30 + iVar10);
            pfVar1 = pfVar12 + 4;
            fVar2 = pfVar12[7];
            fVar8 = fVar2 * fVar2;
            fVar9 = pfVar11[2] * pfVar12[6] + pfVar12[5] * pfVar11[1] + *pfVar1 * *pfVar11;
            fVar7 = (pfVar11[2] * pfVar12[5] - pfVar12[6] * pfVar11[1]) * fVar2 +
                    *pfVar11 * (fVar8 + -0.5) + fVar9 * *pfVar1;
            fVar6 = (*pfVar11 * pfVar12[6] - pfVar11[2] * *pfVar1) * fVar2 +
                    pfVar12[5] * fVar9 + (fVar8 + -0.5) * pfVar11[1];
            fVar5 = (*pfVar1 * pfVar11[1] - *pfVar11 * pfVar12[5]) * fVar2 +
                    pfVar12[6] * fVar9 + pfVar11[2] * (fVar8 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar9 * pfVar12[7] + pfVar11[3] * (fVar8 + -0.5);
            *(float *)(iVar10 + local_74) = *pfVar12 + fVar7 + fVar7;
            *(float *)(iVar10 + 4 + local_74) = pfVar12[1] + fVar6 + fVar6;
            *(float *)(iVar10 + 8 + local_74) = pfVar12[2] + fVar5 + fVar5;
            *(float *)(iVar10 + 0xc + local_74) = pfVar12[3] + fVar2 + fVar2;
            Quat_Multiply(pfVar1,pfVar11 + 4);
            pfVar1 = (float *)(iVar10 + 0x20 + local_74);
            *pfVar1 = pfVar12[8] * pfVar11[8];
            pfVar1[1] = pfVar11[9] * pfVar12[9];
            pfVar1[2] = pfVar11[10] * pfVar12[10];
            pfVar1[3] = pfVar11[0xb] * pfVar12[0xb];
          }
          *(byte *)(in_ECX[7] + local_70) = *(byte *)(in_ECX[7] + local_70) & 0xfd;
        }
        local_70 = local_70 + 1;
        local_74 = local_74 + 0x30;
      } while (local_70 < iVar4);
    }
    *(undefined1 *)(in_ECX + 10) = 1;
  }
// ===== 00a43cf0 FUN_00a43cf0

/* AI guess (low): Init_FillStateArray - Fills state array with value 2 and sets flags */

int * FUN_00a43cf0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_00a436f0();
  iVar1 = *(int *)(*in_ECX + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 1;
  return in_ECX + 1;
}



// ===== 00a44390 FUN_00a44390

/* AI guess (low): Obj_GetMemberPtr - Returns pointer to member after init */

int FUN_00a44390(void)

{
  int in_ECX;
  
  FUN_00a436f0();
  return in_ECX + 4;
}



// ===== 00a443b0 FUN_00a443b0

/* AI guess (low): Skel_UpdateBoneChain - Walks bone table updating 0x30-byte transforms */

int FUN_00a443b0(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int local_74;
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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_18;
  float local_14;
  
  iVar14 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_74 = param_1 + 1;
  iVar11 = param_1;
  if (local_74 < iVar14) {
    iVar16 = local_74 * 0x30;
    local_18 = in_ECX;
    do {
      sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_74 * 2);
      iVar13 = in_ECX[7];
      if ((*(byte *)(sVar7 + iVar13) & 4) != 0) {
        if ((*(byte *)(iVar13 + local_74) & 1) != 0) {
          iVar8 = in_ECX[4];
          if (sVar7 == -1) {
            iVar13 = in_ECX[1];
            *(undefined4 *)(iVar13 + iVar16) = *(undefined4 *)(iVar16 + iVar8);
            iVar13 = iVar13 + iVar16;
            *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar16 + 4 + iVar8);
            *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar16 + 8 + iVar8);
            *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar16 + 0xc + iVar8);
            *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar16 + 0x10 + iVar8);
            *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar16 + 0x14 + iVar8);
            *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar16 + 0x18 + iVar8);
            puVar2 = (undefined4 *)(iVar16 + 0x20 + iVar8);
            *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar16 + 0x1c + iVar8);
            *(undefined4 *)(iVar13 + 0x20) = *puVar2;
            *(undefined4 *)(iVar13 + 0x24) = puVar2[1];
            *(undefined4 *)(iVar13 + 0x28) = puVar2[2];
            *(undefined4 *)(iVar13 + 0x2c) = puVar2[3];
          }
          else {
            iVar12 = (int)sVar7;
            if ((*(byte *)(iVar13 + iVar12) & 2) == 0) {
              iVar13 = iVar12 * 0x30 + iVar8;
            }
            else {
// ===== 00a449c0 FUN_00a449c0

/* AI guess (low): Graph_UpdateNodeRelations - updates node links and flags over range */

int FUN_00a449c0(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
  int local_a4;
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
  
  if (param_2 == 0) {
    iVar8 = *(int *)(*in_ECX + 0x10);
    iVar13 = param_1;
    while (iVar13 = iVar13 + 1, iVar13 < iVar8) {
      if (*(short *)(*(int *)(*in_ECX + 4) + iVar13 * 2) == param_1) {
        if ((*(byte *)(iVar13 + in_ECX[7]) & 2) != 0) {
          FUN_00a43420(iVar13);
        }
        *(undefined1 *)(iVar13 + in_ECX[7]) = 1;
        *(undefined1 *)((int)in_ECX + 0x29) = 0;
      }
    }
  }
  else {
    iVar8 = *(int *)(*in_ECX + 0x10);
    *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
    local_a4 = param_1 + 1;
    iVar13 = param_1;
    if (local_a4 < iVar8) {
      iVar17 = local_a4 * 0x30;
      do {
        sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_a4 * 2);
        iVar15 = in_ECX[7];
        if ((*(byte *)(sVar7 + iVar15) & 4) != 0) {
          if ((*(byte *)(iVar15 + local_a4) & 1) != 0) {
            iVar9 = in_ECX[4];
            if (sVar7 == -1) {
              iVar15 = in_ECX[1];
              *(undefined4 *)(iVar15 + iVar17) = *(undefined4 *)(iVar9 + iVar17);
              iVar15 = iVar15 + iVar17;
              *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar9 + 4 + iVar17);
              *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar9 + 8 + iVar17);
              *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar9 + 0xc + iVar17);
              *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar9 + 0x10 + iVar17);
              *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar9 + 0x14 + iVar17);
              *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar9 + 0x18 + iVar17);
              puVar2 = (undefined4 *)(iVar9 + 0x20 + iVar17);
              *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c + iVar17);
              *(undefined4 *)(iVar15 + 0x20) = *puVar2;
              *(undefined4 *)(iVar15 + 0x24) = puVar2[1];
              *(undefined4 *)(iVar15 + 0x28) = puVar2[2];
              *(undefined4 *)(iVar15 + 0x2c) = puVar2[3];
// ===== 00a44e50 FUN_00a44e50

/* AI guess (low): Unk_ParseUshortArray - Parses ushort array into fields */

void FUN_00a44e50(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + uVar2 * 2);
      *(int *)(param_3 + 0x18) =
           *(int *)(param_3 + 0x18) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1) + (uVar1 >> 6 & 1);
      *(int *)(param_3 + 0x1c) =
           *(int *)(param_3 + 0x1c) +
           (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1);
      *(int *)(param_3 + 0x20) =
           *(int *)(param_3 + 0x20) + (uint)(uVar1 >> 0xf) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1)
      ;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}



// ===== 00a44ef0 FUN_00a44ef0

/* AI guess (low): Geom_CountBitFlags - counts flag bit patterns over array */

void FUN_00a44ef0(int param_1,uint param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  param_3[0xc] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  if (param_2 != 0) {
    do {
      if ((*(byte *)(param_1 + uVar3 * 2) & 3) == 2) {
        param_3[3] = param_3[3] + 3;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0xc) == 8) {
        param_3[4] = param_3[4] + 4;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0x30) == 0x20) {
        param_3[5] = param_3[5] + 3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  FUN_00a44e50(param_1,param_2,param_3);
  *param_3 = (param_2 * 3 - param_3[6]) - param_3[3];
  param_3[1] = (param_2 * 4 - param_3[4]) - param_3[7];
  param_3[2] = (param_2 * 3 - param_3[8]) - param_3[5];
  fVar1 = (float)(int)(param_2 * 10);
  if ((int)(param_2 * 10) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = param_3[8] + param_3[7] + param_3[6];
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_3[0xc] = (int)(fVar1 / fVar2);
  return;
}



// ===== 00a459e0 FUN_00a459e0

/* Source: s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing in s.cpp */

void FUN_00a459e0(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  char *pcVar25;
  undefined4 uVar26;
  int local_368;
  ushort local_364;
  float local_360;
  float fStack_35c;
  float local_358;
  float local_354;
  float local_34c;
  int local_348;
  uint local_344;
  float local_330 [4];
  undefined8 local_320;
  float local_318;
  float local_314;
  int local_310;
  int local_30c;
  uint local_308;
  int local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined4 auStack_290 [2];
  float local_288;
// ===== 00a47110 FUN_00a47110

/* AI guess (low): Mat_BuildBatchArrays - resizes arrays and fills four-wide float rows */

void FUN_00a47110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_3c = *param_1;
  uVar1 = param_1[1];
  local_34 = param_1[2];
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_38 = uVar1;
  if (0 < (int)uVar1) {
    Buffer_ReallocWithCopy(&local_30,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  local_2c = uVar1;
  if ((int)(local_1c & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_1c & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_24,uVar2,4);
  }
  local_20 = uVar1;
  if ((int)(local_10 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_10 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_18,uVar2,4);
  }
  local_14 = uVar1;
  if ((int)(local_4 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_4 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_c,uVar2,4);
  }
  iVar3 = 0;
  if (3 < (int)uVar1) {
    do {
      *(undefined4 *)(local_30 + iVar3 * 4) = param_1[3];
      iVar3 = iVar3 + 4;
      *(undefined4 *)(local_24 + -0x10 + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0x10 + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0x10 + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -0xc + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -0xc + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0xc + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0xc + iVar3 * 4) = param_1[6];
// ===== 00a47c20 FUN_00a47c20

/* AI guess (low): Class_CopyActiveSlots - copies flagged 4-float slots between arrays */

void FUN_00a47c20(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = 0;
  if (3 < iVar1) {
    puVar2 = (undefined4 *)(param_2 + 0x38);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-0xe] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[-0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[-0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 4 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + 0x30 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x34);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 0x38);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x3c);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 8 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x28 - param_2);
        puVar2[10] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x58 - param_2);
        puVar2[0x16] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0x17] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0x18] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0x19] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 4;
      puVar2 = puVar2 + 0x30;
    } while (iVar4 < iVar1 + -3);
  }
  if (iVar4 < iVar1) {
    puVar2 = (undefined4 *)(iVar4 * 0x30 + 8 + param_2);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-8 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xc;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00a482c0 FUN_00a482c0

/* AI guess (low): Ragdoll_UpdateBoneTransforms - per-bone transform update with quaternion helpers
    */

void FUN_00a482c0(int param_1,int param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int local_6c;
  
  local_6c = 0;
  if (0 < param_1) {
    pfVar10 = (float *)(param_4 + 8);
    pfVar11 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar8 = (int)*(short *)(param_2 + local_6c * 2);
      if (iVar8 == -1) {
        pfVar9 = param_3;
      }
      else {
        pfVar9 = (float *)(iVar8 * 0x30 + param_5);
      }
      fVar2 = pfVar9[7];
      pfVar1 = pfVar9 + 4;
      fVar6 = fVar2 * fVar2;
      fVar7 = pfVar9[6] * *pfVar10 + pfVar10[-2] * *pfVar1 + pfVar9[5] * pfVar10[-1];
      fVar5 = (pfVar9[5] * *pfVar10 - pfVar9[6] * pfVar10[-1]) * fVar2 +
              fVar7 * *pfVar1 + pfVar10[-2] * (fVar6 + -0.5);
      fVar4 = (pfVar9[6] * pfVar10[-2] - *pfVar10 * *pfVar1) * fVar2 +
              pfVar9[5] * fVar7 + pfVar10[-1] * (fVar6 + -0.5);
      fVar3 = (pfVar10[-1] * *pfVar1 - pfVar9[5] * pfVar10[-2]) * fVar2 +
              pfVar9[6] * fVar7 + *pfVar10 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * pfVar9[7] + pfVar10[1] * (fVar6 + -0.5);
      pfVar11[-9] = fVar5 + fVar5 + *pfVar9;
      pfVar11[-8] = pfVar9[1] + fVar4 + fVar4;
      pfVar11[-7] = pfVar9[2] + fVar3 + fVar3;
      pfVar11[-6] = pfVar9[3] + fVar2 + fVar2;
      Quat_Multiply(pfVar1,pfVar10 + 2);
      local_6c = local_6c + 1;
      pfVar11[-1] = pfVar10[6] * pfVar9[8];
      *pfVar11 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar11 + 0xc)) * pfVar9[9];
      pfVar11[1] = pfVar10[8] * pfVar9[10];
      pfVar11[2] = pfVar9[0xb] * pfVar10[9];
      if (param_1 <= local_6c) break;
      pfVar10 = pfVar10 + 0xc;
      pfVar11 = pfVar11 + 0xc;
    }
  }
  return;
}



// ===== 00a48500 FUN_00a48500

/* AI guess (low): Anim_ComputeSkinTransforms - computes bone transforms from weighted matrices */

void FUN_00a48500(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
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
  
  iVar7 = 0;
  if (0 < param_1) {
    pfVar8 = (float *)(param_4 + 8);
    pfVar9 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar6 = (int)*(short *)(param_2 + iVar7 * 2);
      if (iVar6 == -1) {
        iVar6 = param_3;
      }
      else {
        iVar6 = iVar6 * 0x30 + param_4;
      }
      Math_QuatToInverseMatrix(iVar6);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar8 + local_30 * pfVar8[-2] + local_2c * pfVar8[-1];
      fVar4 = local_24 * (local_2c * *pfVar8 - pfVar8[-1] * local_28) +
              pfVar8[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar8[-2] - local_30 * *pfVar8) +
              local_2c * fVar1 + pfVar8[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar8[-1] - pfVar8[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar8;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar8[1] * (fVar5 + -0.5);
      pfVar9[-9] = fVar4 + fVar4 + local_40;
      pfVar9[-8] = local_3c + fVar3 + fVar3;
      pfVar9[-7] = local_38 + fVar2 + fVar2;
      pfVar9[-6] = local_34 + fVar1 + fVar1;
      Quat_Multiply(&local_30,pfVar8 + 2);
      iVar7 = iVar7 + 1;
      pfVar9[-1] = pfVar8[6] * local_20;
      *pfVar9 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar9 + 0xc)) * local_1c;
      pfVar9[1] = pfVar8[8] * local_18;
      pfVar9[2] = pfVar8[9] * local_14;
      if (param_1 <= iVar7) break;
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    }
  }
  return;
}



// ===== 00a487d0 FUN_00a487d0

/* AI guess (low): Anim_ComputeBlendedPoses - Quaternion blend math over pose array */

void FUN_00a487d0(int param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int local_6c;
  
  if (0 < param_1) {
    pfVar1 = param_2 + 4;
    local_6c = param_1;
    pfVar8 = (float *)(param_4 + 0x24);
    pfVar9 = (float *)(param_3 + 8);
    do {
      fVar2 = param_2[7];
      fVar6 = fVar2 * fVar2;
      fVar7 = param_2[6] * *pfVar9 + *pfVar1 * pfVar9[-2] + param_2[5] * pfVar9[-1];
      fVar5 = (param_2[5] * *pfVar9 - param_2[6] * pfVar9[-1]) * fVar2 +
              pfVar9[-2] * (fVar6 + -0.5) + fVar7 * *pfVar1;
      fVar4 = (param_2[6] * pfVar9[-2] - *pfVar9 * *pfVar1) * fVar2 +
              param_2[5] * fVar7 + pfVar9[-1] * (fVar6 + -0.5);
      fVar3 = (*pfVar1 * pfVar9[-1] - param_2[5] * pfVar9[-2]) * fVar2 +
              param_2[6] * fVar7 + *pfVar9 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * param_2[7] + pfVar9[1] * (fVar6 + -0.5);
      pfVar8[-9] = *param_2 + fVar5 + fVar5;
      pfVar8[-8] = param_2[1] + fVar4 + fVar4;
      pfVar8[-7] = param_2[2] + fVar3 + fVar3;
      pfVar8[-6] = fVar2 + fVar2 + param_2[3];
      Quat_Multiply(pfVar1,pfVar9 + 2);
      local_6c = local_6c + -1;
      pfVar8[-1] = pfVar9[6] * param_2[8];
      *pfVar8 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar8 + 0xc)) * param_2[9];
      pfVar8[1] = pfVar9[8] * param_2[10];
      pfVar8[2] = param_2[0xb] * pfVar9[9];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    } while (local_6c != 0);
  }
  return;
}



// ===== 00a48a00 FUN_00a48a00

/* AI guess (low): Anim_ComputeBoneTransforms - Loops computing transform per bone */

void FUN_00a48a00(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int local_94;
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
  
  if (0 < param_1) {
    local_94 = param_1;
    pfVar6 = (float *)(param_3 + 8);
    pfVar7 = (float *)(param_4 + 0x24);
    do {
      Math_QuatToInverseMatrix(param_2);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar6 + local_30 * pfVar6[-2] + local_2c * pfVar6[-1];
      fVar4 = local_24 * (local_2c * *pfVar6 - pfVar6[-1] * local_28) +
              pfVar6[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar6[-2] - local_30 * *pfVar6) +
              local_2c * fVar1 + pfVar6[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar6[-1] - pfVar6[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar6;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar6[1] * (fVar5 + -0.5);
      pfVar7[-9] = fVar4 + fVar4 + local_40;
      pfVar7[-8] = local_3c + fVar3 + fVar3;
      pfVar7[-7] = local_38 + fVar2 + fVar2;
      pfVar7[-6] = local_34 + fVar1 + fVar1;
      Quat_Multiply(&local_30,pfVar6 + 2);
      local_94 = local_94 + -1;
      pfVar7[-1] = pfVar6[6] * local_20;
      *pfVar7 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar7 + 0xc)) * local_1c;
      pfVar7[1] = pfVar6[8] * local_18;
      pfVar7[2] = local_14 * pfVar6[9];
      pfVar6 = pfVar6 + 0xc;
      pfVar7 = pfVar7 + 0xc;
    } while (local_94 != 0);
  }
  return;
}



// ===== 00a48c60 FUN_00a48c60

/* AI guess (low): Skin_TransformQuatBlend - Applies quaternion-style deformation to vertex entries
    */

void FUN_00a48c60(int param_1,int param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar12 = 0;
  if (0 < iVar3) {
    pfVar11 = (float *)(param_2 + 8);
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 4) + iVar12 * 2);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar12 * 4) + 4) != '\0') {
        pfVar10 = (float *)((int)pfVar11 + (-8 - param_2) + *(int *)(param_1 + 0x14));
        if (sVar2 == -1) {
          pfVar11[-2] = *pfVar10;
          pfVar11[-1] = pfVar10[1];
          *pfVar11 = pfVar10[2];
          fVar1 = pfVar10[3];
        }
        else {
          pfVar9 = (float *)(sVar2 * 0x30 + param_2);
          fVar1 = pfVar9[7];
          fVar7 = fVar1 * fVar1;
          fVar8 = pfVar9[6] * pfVar10[2] + *pfVar10 * pfVar9[4] + pfVar9[5] * pfVar10[1];
          fVar6 = (pfVar9[5] * pfVar10[2] - pfVar9[6] * pfVar10[1]) * fVar1 +
                  *pfVar10 * (fVar7 + -0.5) + fVar8 * pfVar9[4];
          fVar5 = (*pfVar10 * pfVar9[6] - pfVar9[4] * pfVar10[2]) * fVar1 +
                  pfVar9[5] * fVar8 + pfVar10[1] * (fVar7 + -0.5);
          fVar4 = (pfVar10[1] * pfVar9[4] - *pfVar10 * pfVar9[5]) * fVar1 +
                  pfVar9[6] * fVar8 + pfVar10[2] * (fVar7 + -0.5);
          fVar1 = fVar1 * 0.0 + fVar8 * pfVar9[7] + pfVar10[3] * (fVar7 + -0.5);
          pfVar11[-2] = fVar6 + fVar6;
          pfVar11[-1] = fVar5 + fVar5;
          *pfVar11 = fVar4 + fVar4;
          pfVar11[1] = fVar1 + fVar1;
          pfVar11[-2] = pfVar11[-2] + *pfVar9;
          pfVar11[-1] = pfVar9[1] + pfVar11[-1];
          *pfVar11 = pfVar9[2] + *pfVar11;
          fVar1 = pfVar9[3] + pfVar11[1];
        }
        pfVar11[1] = fVar1;
      }
      iVar12 = iVar12 + 1;
      pfVar11 = pfVar11 + 0xc;
    } while (iVar12 < iVar3);
  }
  return;
}



// ===== 00a490b0 FUN_00a490b0

/* AI guess (low): Chain_HasLinkOrEnd - Walks index chain until target or end, sets result flag */

void FUN_00a490b0(undefined4 param_1,int param_2,ushort param_3,ushort param_4)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = param_3;
  uVar4 = (uint)param_4;
  bVar1 = 0 < (short)param_4;
  uVar3 = param_4;
  _param_4 = uVar4;
  if (bVar1) {
    do {
      uVar3 = (ushort)_param_4;
      if (uVar3 == uVar2) break;
      WStr_InsertCharsAt(0,&param_4,1);
      uVar3 = *(ushort *)(*(int *)(param_2 + 4) + (short)uVar3 * 2);
      _param_4 = (uint)uVar3;
    } while (0 < (short)uVar3);
  }
  WStr_InsertCharsAt(0,&param_3,1);
  *(bool *)param_1 = 0 < (short)uVar3;
  return;
}



// ===== 00a49120 FUN_00a49120

/* AI guess (low): Index_BuildMatchingList - builds list of matching indices via TLS buffer */

void FUN_00a49120(int param_1,short param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar7 = uVar1 + 0x10 & 0xfffffff0;
  uVar5 = local_4 + uVar7;
  if ((uint)piVar2[0xb] < uVar5) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar7);
  }
  else {
    piVar2[8] = uVar5;
  }
  iVar4 = local_c;
  local_8 = uVar1 | 0x80000000;
  iVar6 = *(int *)(param_1 + 0x10);
  local_10 = local_4;
  if (local_c < iVar6) {
    if ((int)(uVar1 & 0x3fffffff) < iVar6) {
      iVar3 = (uVar1 & 0x3fffffff) * 2;
      if (iVar3 <= iVar6) {
        iVar3 = iVar6;
      }
      Buffer_ReallocWithCopy(&local_10,iVar3,1);
    }
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      *(undefined1 *)(iVar4 + local_10) = 0;
    }
  }
  iVar4 = (int)param_2;
  *(undefined1 *)(iVar4 + local_10) = 1;
  local_c = iVar6;
  if (iVar4 < *(int *)(param_1 + 0x10)) {
    iVar6 = local_10;
    do {
      if (*(char *)(*(short *)(*(int *)(param_1 + 4) + iVar4 * 2) + iVar6) != '\0') {
        *(undefined1 *)(iVar4 + iVar6) = 1;
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,2);
        }
        *(short *)(*param_3 + param_3[1] * 2) = param_2;
        param_3[1] = param_3[1] + 1;
        iVar6 = local_10;
      }
      param_2 = param_2 + 1;
      iVar4 = (int)param_2;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar6 = local_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar6;
  if (iVar6 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar6);
  }
  if (-1 < (int)local_8) {
    uVar5 = local_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_10,uVar5,0x15);
  }
  return;
}
// ===== 00a49bd0 FUN_00a49bd0

/* AI guess (low): Pool_BatchRelease - pulls up to four nodes, calls virtual slot 8 */

void FUN_00a49bd0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10 [4];
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc0 + param_1 * 4);
  iVar7 = *(int *)(in_ECX + 0x3c + param_1 * 8);
  if (param_2 == 0) {
    iVar3 = *(int *)(in_ECX + 0x34) / 2;
  }
  else {
    iVar3 = 0;
  }
  for (; iVar3 < iVar7; iVar7 = iVar7 - iVar6) {
    iVar6 = iVar7 - iVar3;
    if (4 < iVar6) {
      iVar6 = 4;
    }
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        puVar4 = *(undefined4 **)(in_ECX + 0x38 + param_1 * 8);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(in_ECX + 0x38 + param_1 * 8) = *puVar4;
        }
        local_10[iVar5] = (int)puVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 8))(local_10,iVar6,uVar2);
  }
  return;
}



// ===== 00a4a8a0 FUN_00a4a8a0

/* AI guess (low): Wrap_CallVtbl0C - Calls virtual slot with stored argument */

void FUN_00a4a8a0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*param_1,*(undefined4 *)(*param_1 + -0xc));
  return;
}



// ===== 00a4b3e0 FUN_00a4b3e0

/* AI guess (low): Global_ReleaseChainHead - releases previous chain head, stores new */

void FUN_00a4b3e0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b914;
  if (DAT_0195b914 != (undefined4 *)0x0) {
    if (*(short *)(DAT_0195b914 + 1) == 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_0195b914 + 6) = *(short *)((int)DAT_0195b914 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_0195b914 = (undefined4 *)param_1;
  return;
}



// ===== 00a4b940 FUN_00a4b940

/* AI guess (low): Flag_SetTrue - Writes value one to byte pointer */

void FUN_00a4b940(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// ===== 00a4c270 FUN_00a4c270

/* AI guess (low): Obj_StoreNineFields - Stores nine parameters into consecutive fields */

void FUN_00a4c270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_5;
  in_ECX[4] = param_6;
  in_ECX[5] = param_7;
  in_ECX[6] = param_8;
  in_ECX[7] = param_9;
  in_ECX[8] = param_10;
  return;
}



// ===== 00a4c2c0 FUN_00a4c2c0

/* AI guess (low): Accessor_ReadFirstDword - Returns first dword of object */

undefined4 FUN_00a4c2c0(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00a4c2d0 FUN_00a4c2d0

/* AI guess (low): Unk_GetField0x04 - Returns dword at offset 4 */

undefined4 FUN_00a4c2d0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a4c2e0 FUN_00a4c2e0

/* AI guess (low): Wrap_GetField4 - returns field at offset 4 */

undefined4 FUN_00a4c2e0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a4c400 FUN_00a4c400

/* AI guess (low): Table_FindMatchingEntry - Loops table chain comparing entries via helper */

undefined4 * FUN_00a4c400(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = List_SumChildSizes();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x14);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + iVar2 * 0xc);
          goto LAB_00a4c43f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x10);
LAB_00a4c43f:
      iVar1 = Str_CompareOrdinal(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = List_SumChildSizes();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// ===== 00a4c480 FUN_00a4c480

/* AI guess (low): Table_SumChainCounts - Sums counts along chain nodes */

int FUN_00a4c480(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}



// ===== 00a4c4a0 FUN_00a4c4a0

/* AI guess (low): Unk_SumChainOffsets - Walks chain summing offsets */

int FUN_00a4c4a0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar2;
  iVar1 = in_ECX;
  do {
    param_1 = param_1 + *(int *)(iVar1 + 0x1c);
    if (-1 < param_1) {
      return *(int *)(iVar1 + 0x18) + param_1 * 0x14;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0);
  return *(int *)(in_ECX + 0x18);
}



// ===== 00a4c520 FUN_00a4c520

/* AI guess (low): Class_FindEntryByPredicate - searches entries with predicate callback */

undefined4 * FUN_00a4c520(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_00a4c480();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x1c);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x18) + iVar2 * 0x14);
          goto LAB_00a4c55f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
LAB_00a4c55f:
      iVar1 = Str_CompareOrdinal(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00a4c480();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// ===== 00a4c5b0 FUN_00a4c5b0

/* AI guess (low): Class_SetField8 - stores single dword at offset 0x08 */

void FUN_00a4c5b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// ===== 00a4c5c0 FUN_00a4c5c0

/* AI guess (low): List_LastNodeFlag - walks to last node, returns its flag */

void FUN_00a4c5c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 4);
  }
  *(bool *)param_1 = *(int *)(in_ECX + 0xc) != 0;
  return;
}



// ===== 00a4c5e0 FUN_00a4c5e0

/* AI guess (low): Class_DispatchPartitionIndex - computes partition index, vtable 0xc call */

undefined4 FUN_00a4c5e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar3 = iVar3 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar3;
  while (param_1 = param_1 + *(int *)(in_ECX + 0x1c), param_1 < 0) {
    in_ECX = *(int *)(in_ECX + 4);
    if (in_ECX == 0) {
      return 1;
    }
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + param_1 * 4);
  if (iVar1 < 0) {
    return 1;
  }
  iVar3 = *param_2;
  uVar2 = Type_ComputeElementSize();
  (**(code **)(iVar3 + 0xc))(*(int *)(in_ECX + 0x20) + iVar1,uVar2);
  return 0;
}



// ===== 00a4c7b0 FUN_00a4c7b0

/* AI guess (low): Crc32_StreamWrite - Writes data through CRC32 stream */

void FUN_00a4c7b0(byte param_1)

{
  int in_ECX;
  undefined1 local_c [12];
  
  hkCrc32StreamWriter::ctor_dtor(0);
  while (in_ECX != 0) {
    Havok_SerializeTree(local_c);
    if ((~param_1 & 1) == 0) {
      in_ECX = 0;
    }
    else {
      in_ECX = *(int *)(in_ECX + 4);
    }
  }
  FUN_00a513c0();
  return;
}



// ===== 00a4cd00 FUN_00a4cd00

/* AI guess (low): Unk_Leaf_00a4cd00 - Small leaf, no callees or strings */

uint FUN_00a4cd00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  uVar3 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  while( true ) {
    if (uVar2 == 0) {
      return uVar1 + 1;
    }
    if (uVar2 == param_1) break;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  }
  return uVar3;
}



// ===== 00a4d300 FUN_00a4d300

/* AI guess (low): Unk_Leaf_00a4d300 - Leaf routine, no callees or strings */

void FUN_00a4d300(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  int local_18;
  
  uVar1 = in_ECX[2];
  local_18 = 0;
  if (-1 < (int)uVar1) {
    iVar2 = *in_ECX;
    do {
      uVar3 = *(uint *)(iVar2 + local_18 * 8);
      uVar4 = *(uint *)(iVar2 + 4 + local_18 * 8);
      if (uVar3 != 0 || uVar4 != 0) {
        uVar6 = __allmul(uVar3 >> 4 | uVar4 << 0x1c,uVar4 >> 4,0x9e3779b1,0);
        uVar6 = uVar6 & uVar1;
        if (*(uint *)(iVar2 + uVar6 * 8) != uVar3) goto LAB_00a4d370;
        uVar5 = *(uint *)(iVar2 + 4 + uVar6 * 8);
        while (uVar5 != uVar4) {
LAB_00a4d370:
          do {
            uVar6 = uVar6 + 1 & uVar1;
          } while (*(uint *)(iVar2 + uVar6 * 8) != uVar3);
          uVar5 = *(uint *)(iVar2 + 4 + uVar6 * 8);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 <= (int)uVar1);
  }
  *param_1 = 1;
  return;
}



// ===== 00a4da60 FUN_00a4da60

/* AI guess (low): Alloc_FreeTlsBlockIfValid - reads TLS value and frees block when flag clear */

void FUN_00a4da60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] & 0x80000000) == 0) {
    iVar1 = in_ECX[2];
    uVar2 = *in_ECX;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar2,(iVar1 * 2 + 2) * 8,0x15);
  }
  return;
}



// ===== 00a4dad0 FUN_00a4dad0

/* AI guess (low): Obj_ClearTlsStorage - Clears thread-local storage fields */

void FUN_00a4dad0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  iVar5 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 << 4,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0,(int)param_1 * 8);
  in_ECX[2] = (int)param_1 + -1;
  in_ECX[1] = 0;
  if (0 < iVar5) {
    param_1 = (undefined4 *)(iVar2 + iVar5 * 8);
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 4 + iVar4 * 8);
      if (*(int *)(iVar2 + iVar4 * 8) != 0 || iVar3 != 0) {
        HashTable_InsertKey64(*(undefined4 *)(iVar2 + iVar4 * 8),iVar3,*param_1,param_1[1]);
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 2;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar2,iVar5 * 0x10,0x15);
  }
  return;
}



// ===== 00a4e000 FUN_00a4e000

/* AI guess (low): Str_ParseHelper - Char string helper, no clear purpose */

int FUN_00a4e000(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}



// ===== 00a4e2c0 FUN_00a4e2c0

/* AI guess (low): Str_CopyWithLimit - Char string copy helper */

void FUN_00a4e2c0(undefined1 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = *(int *)(*in_ECX + -0xc) - ((int)pcVar2 - (int)(param_2 + 1));
  if (iVar3 < 0) {
LAB_00a4e2e4:
    *param_1 = 0;
    return;
  }
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    pcVar2 = (char *)(iVar3 + *in_ECX);
    do {
      if (*pcVar2 != cVar1) goto LAB_00a4e2e4;
      cVar1 = param_2[1];
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  *param_1 = 1;
  return;
}



// ===== 00a4e320 FUN_00a4e320

/* AI guess (low): Tls_CopyBuffer - TLS lookup and buffer copy helper */

void FUN_00a4e320(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  TlsGetValue(DAT_0195b754);
  iVar3 = Pool_AllocTaggedBlock(pcVar2 + (1 - (int)(param_1 + 1)),0x14);
  iVar3 = iVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}



// ===== 00a4e530 FUN_00a4e530

/* AI guess (low): Unk_Tls_00a4e530 - TlsGetValue with slot helpers, large body */

void FUN_00a4e530(int *param_1,char *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t _Count;
  
  iVar3 = *param_1;
  if ((*(int *)(iVar3 + -4) < 1) && (0x32 < *(int *)(iVar3 + -8) + 0xd)) goto LAB_00a4e5b0;
  piVar2 = (int *)(iVar3 + -4);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 < 0) {
    iVar4 = *(int *)(iVar3 + -8);
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar3 + -0xc,iVar4 + 0xd,0x14);
  }
  TlsGetValue(DAT_0195b754);
  piVar2 = (int *)Alloc_FreeSized(0x10c,0x14);
  *piVar2 = 0xff;
  piVar2[1] = 0xff;
  while( true ) {
    while( true ) {
      piVar2[2] = 0;
      *param_1 = (int)(piVar2 + 3);
LAB_00a4e5b0:
      _Count = *(int *)((char *)*param_1 + -8) + 0xd;
      iVar3 = _vsnprintf((char *)*param_1,_Count,param_2,&param_3);
      if (-1 < iVar3) break;
      iVar3 = *param_1;
      piVar2 = (int *)(iVar3 + -4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 < 0) {
        iVar4 = *(int *)(iVar3 + -8);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(iVar3 + -0xc,iVar4 + 0xd,0x14);
      }
      iVar3 = _Count * 2;
      if (iVar3 < 0x100) {
        iVar3 = 0xff;
      }
      iVar4 = iVar3;
      if (iVar3 < 0x33) {
        iVar4 = 0x33;
      }
      TlsGetValue(DAT_0195b754);
      piVar2 = (int *)Alloc_FreeSized(iVar4 + 0xd,0x14);
      *piVar2 = iVar3;
      piVar2[1] = iVar4;
    }
    if (iVar3 < (int)_Count) break;
    iVar4 = *param_1;
    piVar2 = (int *)(iVar4 + -4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 < 0) {
      iVar1 = *(int *)(iVar4 + -8);
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(iVar4 + -0xc,iVar1 + 0xd,0x14);
    }
    iVar4 = iVar3;
    if (iVar3 < 0x33) {
      iVar4 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar2 = (int *)Alloc_FreeSized(iVar4 + 0xd,0x14);
    *piVar2 = iVar3;
    piVar2[1] = iVar4;
  }
  *(int *)(*param_1 + -0xc) = iVar3;
  return;
}



// ===== 00a4eab0 FUN_00a4eab0

/* AI guess (low): Wrap_ForwardA4e400 - Single forwarding call to helper */

void FUN_00a4eab0(int *param_1,char param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = Tls_CopyToThreadBuffer();
  iVar1 = iVar1 + 0xc;
  iVar2 = 0;
  if (*(int *)(*in_ECX + -0xc) < 1) {
    *param_1 = iVar1;
    return;
  }
  do {
    if ((*(char *)(iVar2 + iVar1) == param_2) &&
       (*(undefined1 *)(iVar2 + iVar1) = param_3, param_4 == 0)) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < *(int *)(*in_ECX + -0xc));
  *param_1 = iVar1;
  return;
}



// ===== 00a50040 FUN_00a50040

/* AI guess (low): Class_GetField4 - returns dword at offset 0x04 */

undefined4 FUN_00a50040(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00a50050 FUN_00a50050

/* AI guess (low): Getter_Field8 - returns dword at offset 0x8 */

undefined4 FUN_00a50050(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00a50060 FUN_00a50060

/* AI guess (low): GetShortField0x0E - returns signed short at offset 0x0E */

int FUN_00a50060(void)

{
  int in_ECX;
  
  return (int)*(short *)(in_ECX + 0xe);
}



// ===== 00a50140 FUN_00a50140

/* AI guess (low): Unk_ProcessNamed - Helper calls and global DAT_00fcad6a */

uint FUN_00a50140(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  if (bVar1 == 0x13) {
    bVar1 = *(byte *)(in_ECX + 0xd);
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0x18) {
    uVar2 = *(byte *)(in_ECX + 0x10) >> 3 & 7;
  }
  else if (uVar2 == 0x19) {
    uVar2 = 1;
    iVar5 = 0;
    iVar3 = FUN_00a4c480();
    if (0 < iVar3) {
      do {
        FUN_00a4c4a0(iVar5);
        iVar3 = FUN_00a50140();
        if ((int)uVar2 < iVar3) {
          FUN_00a4c4a0(iVar5);
          uVar2 = FUN_00a50140();
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_00a4c480();
      } while (iVar5 < iVar3);
    }
  }
  else {
    uVar2 = (uint)*(short *)(&DAT_00fcad6a + uVar2 * 0xc);
  }
  if ((*(ushort *)(in_ECX + 0x10) & 0x180) != 0) {
    uVar4 = (-(uint)((*(ushort *)(in_ECX + 0x10) & 0x100) != 0) & 8) + 8;
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
  }
  return uVar2;
}



// ===== 00a502a0 FUN_00a502a0

/* AI guess (low): Type_GetCode - Maps type byte to code with special cases */

int FUN_00a502a0(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0xd);
  if (bVar1 == 0x18) {
    return -1;
  }
  if (bVar1 == 0x19) {
    iVar2 = Get_Field0x08();
    return iVar2;
  }
  return (int)*(short *)(&DAT_00fcad68 + (uint)bVar1 * 0xc);
}



// ===== 00a502d0 FUN_00a502d0

/* AI guess (low): Read_SignedByWidth - reads signed value by byte width */

int FUN_00a502d0(int *param_1)

{
  int iVar1;
  
  iVar1 = Type_ComputeElementSize();
  if (iVar1 == 1) {
    return (int)(char)*param_1;
  }
  if (iVar1 == 2) {
    return (int)(short)*param_1;
  }
  if (iVar1 == 4) {
    return *param_1;
  }
  return 0;
}



// ===== 00a50350 FUN_00a50350

/* AI guess (low): Chunk_CopyByMask - copies chunk selected by bitmask from buffer */

undefined4 FUN_00a50350(uint param_1,void *param_2)

{
  char *pcVar1;
  size_t _Size;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  pcVar1 = *(char **)(in_ECX + 8);
  if ((pcVar1 == (char *)0x0) || ((param_1 & (int)*pcVar1) == 0)) {
    return 1;
  }
  _Size = Type_ComputeElementSize();
  iVar3 = 1;
  uVar2 = 1;
  if (1 < (int)param_1) {
    do {
      if ((uVar2 & (int)*pcVar1) != 0) {
        iVar3 = iVar3 + _Size;
      }
      uVar2 = uVar2 * 2;
    } while ((int)uVar2 < (int)param_1);
  }
  memcpy(param_2,(void *)(*(int *)(in_ECX + 8) + iVar3),_Size);
  return 0;
}



// ===== 00a50cd0 FUN_00a50cd0

/* AI guess (low): Accessor_GetField8 - Returns field at offset 8 */

undefined4 FUN_00a50cd0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// ===== 00a50dd0 FUN_00a50dd0

/* AI guess (low): Wrap_WriteTypedByte - Tiny wrapper writing one byte with type codes */

void FUN_00a50dd0(undefined1 param_1)

{
  Mem_CopyEndianSwapped(&param_1,2,1);
  return;
}



// ===== 00a511c0 FUN_00a511c0

/* AI guess (low): Wrap_Forward_a4deb0 - Forwards to FUN_00a4deb0 */

undefined4 FUN_00a511c0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar1 = String_CompareIgnoreCase
                        (param_1,*(undefined4 *)(*(int *)(in_ECX + 4) + 4 + iVar2 * 8));
      if (iVar1 == 0) {
        *param_2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar2 * 8);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return 1;
}



// ===== 00a513c0 FUN_00a513c0

/* AI guess (low): Class_GetInvertedMask8 - returns bitwise NOT of field at offset 8 */

uint FUN_00a513c0(void)

{
  int in_ECX;
  
  return ~*(uint *)(in_ECX + 8);
}



// ===== 00a554b0 FUN_00a554b0

/* AI guess (low): Math_QuatMulAxis - quaternion product with axis table, normalizes result */

void FUN_00a554b0(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar13;
  float fStack_48;
  
  fVar1 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar2 = param_1[3];
  fVar3 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar7 = fVar1 * *param_1 + fVar3 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  fVar8 = fVar3 * (*param_1 * param_2[2] - *param_2 * param_1[2]) + param_1[1] * fVar1;
  fVar9 = (*param_2 * param_1[1] - *param_1 * param_2[1]) * fVar3 + fVar1 * param_1[2];
  fVar10 = 0.0;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 != 0.0) {
    fVar13 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar13;
  }
  fVar11 = fVar10 * fVar9 * param_5[2] + fVar10 * fVar8 * param_5[1] + fVar10 * fVar7 * *param_5;
  fVar12 = param_2[2] * param_5[2] + param_2[1] * param_5[1] + *param_2 * *param_5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[3];
  fVar7 = fVar12 * *param_2 + fVar11 * fVar10 * fVar7;
  *param_5 = fVar7;
  fVar8 = fVar12 * fVar4 + fVar10 * fVar8 * fVar11;
  param_5[1] = fVar8;
  fVar9 = fVar5 * fVar12 + fVar10 * fVar9 * fVar11;
  param_5[2] = fVar9;
  fVar1 = fVar12 * fVar6 + fVar11 * fVar10 * (fVar3 * 0.0 + fVar1 * fVar2);
  param_5[3] = fVar1;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1 == 0.0) {
    fStack_48 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    fStack_48 = 1.0 / (float)fVar13;
  }
  *param_5 = fStack_48 * fVar7;
  param_5[1] = fStack_48 * fVar8;
  param_5[2] = fStack_48 * fVar9;
  param_5[3] = fStack_48 * fVar1;
  return;
}



// ===== 00a55800 FUN_00a55800

/* AI guess (low): Vec_NormalizeTransformed - computes vector from table coefficients, normalizes */

void FUN_00a55800(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float fVar14;
  float10 fVar15;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_1[2];
  fVar5 = *param_2;
  fVar6 = param_1[1];
  fVar7 = *param_1;
  fVar8 = param_2[1];
  fVar9 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar13 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar14 = fVar9 * *param_1 + fVar13 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  *param_5 = fVar14;
  fVar1 = fVar13 * (fVar1 * fVar2 - fVar3 * fVar4) + fVar10 * fVar9;
  param_5[1] = fVar1;
  fVar2 = fVar13 * (fVar5 * fVar6 - fVar7 * fVar8) + fVar9 * fVar11;
  param_5[2] = fVar2;
  fVar3 = fVar13 * 0.0 + fVar9 * fVar12;
  param_5[3] = fVar3;
  if (fVar2 * fVar2 + fVar14 * fVar14 + fVar1 * fVar1 == 0.0) {
    local_48 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_48 = 1.0 / (float)fVar15;
  }
  *param_5 = local_48 * fVar14;
  param_5[1] = local_48 * fVar1;
  param_5[2] = local_48 * fVar2;
  param_5[3] = local_48 * fVar3;
  return;
}



// ===== 00a57c90 FUN_00a57c90

/* AI guess (low): Heightfield_SampleGradient - samples height grid and computes gradient per entry
    */

void FUN_00a57c90(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  float local_50;
  float *local_48;
  float local_3c;
  float local_38;
  int local_34;
  
  local_48 = (float *)*param_2;
  local_34 = param_2[1] + -1;
  if (-1 < local_34) {
    pfVar13 = (float *)(param_3 + 8);
    do {
      pfVar13[-2] = 0.0;
      pfVar13[-1] = 1.0;
      *pfVar13 = 0.0;
      pfVar13[1] = 3.40282e+38;
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = local_48[1];
      uVar11 = (uint)(*(float *)(param_1 + 0x30) * (*local_48 + *(float *)(param_1 + 0x40)) +
                     196608.0) >> 6 & 0xffff;
      uVar12 = (uint)(*(float *)(param_1 + 0x38) * (*(float *)(param_1 + 0x48) + local_48[2]) +
                     196608.0) >> 6 & 0xffff;
      iVar7 = *(int *)(param_1 + 0x10);
      if (((int)uVar11 < iVar7 + -1) && ((int)uVar12 < *(int *)(param_1 + 0x14) + -1)) {
        fVar8 = *local_48 * *(float *)(param_1 + 0x30) - (float)uVar11;
        iVar10 = iVar7 * uVar12 + uVar11;
        fVar9 = *(float *)(param_1 + 0x38) * local_48[2] - (float)uVar12;
        if (*(char *)(param_1 + 0x6c) == '\0') {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + 4 + iVar10 * 4);
          iVar10 = *(int *)(param_1 + 0x60);
          fVar4 = *(float *)(iVar10 + (iVar7 * (uVar12 + 1) + uVar11) * 4);
          if (fVar8 + fVar9 <= 1.0) {
            fVar6 = *(float *)(iVar10 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar3 - fVar6;
            fVar5 = fVar4 - fVar6;
            local_50 = fVar5 * fVar9 + fVar6 + local_3c * fVar8;
          }
          else {
            fVar5 = *(float *)(iVar10 + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar5 - fVar4;
            fVar5 = fVar5 - fVar3;
            local_50 = fVar5 * fVar9 + fVar3 + local_3c * (fVar8 - 1.0);
          }
        }
        else {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + iVar10 * 4);
          fVar4 = *(float *)(*(int *)(param_1 + 0x60) + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
          if (fVar8 <= fVar9) {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar4 - fVar5;
            fVar5 = fVar5 - fVar3;
          }
          else {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + 4 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar5 - fVar3;
            fVar5 = fVar4 - fVar5;
          }
          local_50 = fVar5 * fVar9 + fVar3 + local_3c * fVar8;
        }
        pfVar13[-2] = -local_3c;
// ===== 00a590b0 FUN_00a590b0

/* AI guess (low): Wrap_00a4dc60E - Calls FUN_00a4dc60 only */

void FUN_00a590b0(undefined1 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined1 *)(*in_ECX + in_ECX[1]) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a590f0 FUN_00a590f0

/* AI guess (low): Vec_PushBackDwordB - appends dword to vector, grows when full */

void FUN_00a590f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a5b640 FUN_00a5b640

/* AI guess (low): Obj_FreeTlsBuffer16 - TLS lookup then frees buffer when index valid */

void FUN_00a5b640(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00a5b860 FUN_00a5b860

/* AI guess (low): Table_MergeBitFlags - merges bit values from table entries into flags */

void FUN_00a5b860(int param_1)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 4) + iVar4 * 4);
      pbVar3 = (byte *)((*puVar1 >> 8) + *(int *)(param_1 + 0x20));
      iVar4 = iVar4 + 1;
      bVar2 = *pbVar3;
      *(undefined1 *)puVar1 = 0;
      *puVar1 = *puVar1 | (uint)bVar2;
      *pbVar3 = 0;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00a5bbd0 FUN_00a5bbd0

/* AI guess (low): Array_NextSlot - returns next slot, grows when full */

int FUN_00a5bbd0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// ===== 00a5d940 FUN_00a5d940

/* AI guess (low): Math_CopyTransformedVerts - Transform and copy vertex data via TLS buffer;
   truncated */

void FUN_00a5d940(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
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
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  void *_Src;
  int in_ECX;
  uint uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  int iVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined4 *local_78;
  undefined4 *local_74;
  int local_70;
  int local_6c;
  undefined1 local_64;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  ComputeBoundingBox(param_1,param_3,param_2,&local_30);
  *(float *)(in_ECX + 0x20) = local_30;
  uVar17 = param_3 + 3 & 0xfffffffc;
  *(float *)(in_ECX + 0x24) = local_2c;
  *(float *)(in_ECX + 0x28) = local_28;
  *(float *)(in_ECX + 0x2c) = local_24;
  *(float *)(in_ECX + 0x30) = local_20 - local_30;
  *(float *)(in_ECX + 0x34) = local_1c - local_2c;
  *(float *)(in_ECX + 0x38) = local_18 - local_28;
  *(float *)(in_ECX + 0x3c) = local_14 - local_24;
  *(uint *)(in_ECX + 0x2c) = param_3 | 0x3f000000;
  piVar18 = TlsGetValue(DAT_0195b754);
  iVar19 = piVar18[8];
  iVar25 = (uVar17 + 1) * 0x10;
  uVar22 = iVar19 + iVar25;
  if ((uint)piVar18[0xb] < uVar22) {
    iVar19 = (**(code **)(*piVar18 + 0x14))(iVar25);
  }
  else {
    piVar18[8] = uVar22;
  }
  local_70 = 0;
  if (3 < (int)param_3) {
    local_78 = (undefined4 *)(param_1 + 8);
    local_74 = (undefined4 *)(param_2 * 3 + 8 + param_1);
    local_6c = (param_3 - 4 >> 2) + 1;
    local_70 = local_6c * 4;
    puVar23 = (undefined4 *)(param_1 + 8 + param_2);
    puVar20 = (undefined4 *)(iVar19 + 0x18);
    while( true ) {
// ===== 00a5fe80 FUN_00a5fe80

/* AI guess (low): Arena_FreeIndexed - TLS arena free with index shifted by five */

void FUN_00a5fe80(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00a5ff60 FUN_00a5ff60

/* AI guess (low): Buffer_FreeTlsBlock - Frees TLS-backed buffer when index valid */

void FUN_00a5ff60(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00a615b0 FUN_00a615b0

/* AI guess (low): Color_UnpackSwizzle - bit-shuffles packed color words into float fields */

void FUN_00a615b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int3 iVar8;
  int iVar9;
  undefined1 uVar10;
  float fVar11;
  undefined1 uVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar2 = param_3[2];
  local_44._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_44._1_1_ = (undefined1)((uint)uVar2 >> 8);
  uVar3 = param_3[1];
  local_44._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_44._3_1_;
  local_44._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_44;
  uVar2 = *param_3;
  iVar8 = CONCAT21(CONCAT11(local_44._3_1_,local_44._1_1_),local_44._2_1_);
  uVar4 = param_3[6];
  uVar5 = param_3[5];
  local_44 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_48._1_1_ = (undefined1)((uint)uVar3 >> 8);
  uVar6 = param_3[4];
  local_44 = (float)CONCAT31(local_44._1_3_,uVar12);
  fVar14 = local_44;
  local_48._2_1_ = (undefined1)((uint)uVar3 >> 0x10);
  local_48._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
  uVar12 = local_48._3_1_;
  local_48._0_1_ = (undefined1)uVar3;
  uVar10 = (undefined1)local_48;
  iVar8 = CONCAT21(CONCAT11(local_48._3_1_,local_48._1_1_),local_48._2_1_);
  local_48 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_4c._1_1_ = (undefined1)((uint)uVar2 >> 8);
  local_48 = (float)CONCAT31(local_48._1_3_,uVar12);
  fVar13 = local_48;
  local_4c._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_4c._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_4c._3_1_;
  local_4c._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_4c;
  iVar8 = CONCAT21(CONCAT11(local_4c._3_1_,local_4c._1_1_),local_4c._2_1_);
  local_4c = (float)CONCAT13(uVar10,iVar8 << 8);
  local_40._1_1_ = (undefined1)((uint)uVar4 >> 8);
  local_4c = (float)CONCAT31(local_4c._1_3_,uVar12);
  fVar11 = local_4c;
  local_40._2_1_ = (undefined1)((uint)uVar4 >> 0x10);
  local_40._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
  uVar12 = local_40._3_1_;
  local_40._0_1_ = (undefined1)uVar4;
  uVar10 = (undefined1)local_40;
  iVar8 = CONCAT21(CONCAT11(local_40._3_1_,local_40._1_1_),local_40._2_1_);
  local_40 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_3c._1_1_ = (undefined1)((uint)uVar5 >> 8);
  local_40 = (float)CONCAT31(local_40._1_3_,uVar12);
  local_3c._2_1_ = (undefined1)((uint)uVar5 >> 0x10);
  local_3c._3_1_ = (undefined1)((uint)uVar5 >> 0x18);
  uVar12 = local_3c._3_1_;
  local_3c._0_1_ = (undefined1)uVar5;
  uVar10 = (undefined1)local_3c;
// ===== 00a622f0 FUN_00a622f0

/* AI guess (low): Unk_ApplyFlagUpdate - Calls two helpers with flag */

void FUN_00a622f0(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    iVar2 = *(int *)(in_ECX + 0x34);
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 0x30 + iVar2) = iVar6;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar6 = iVar6 + *(int *)(iVar4 + 0x18 + iVar2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x34;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  if ((int)(*(uint *)(in_ECX + 0x48) & 0x3fffffff) < iVar6) {
    Buffer_ReallocWithCopy(in_ECX + 0x40,iVar6,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    Buffer_ReallocWithCopy(in_ECX + 0x40,iVar5,2);
  }
  *(int *)(in_ECX + 0x44) = iVar6;
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x38) < 1) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x4c) = param_2;
    return;
  }
  local_8 = 0;
  do {
    uVar3 = 0;
    if (0 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34))) {
      do {
        iVar6 = *(int *)(in_ECX + 0x40);
        uVar1 = FUN_00a71070(local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) |
                             uVar3,param_1);
        *(undefined2 *)(iVar6 + iVar5 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar3 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34)));
    }
    local_8 = local_8 + 0x34;
    local_4 = local_4 + 1;
  } while (local_4 < *(int *)(in_ECX + 0x38));
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)(in_ECX + 0x4c) = param_2;
  return;
}



// ===== 00a633a0 FUN_00a633a0

/* AI guess (low): Dtor_FreeIndexedBuffer - frees indexed buffer via helper when index valid */

void FUN_00a633a0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00a635d0 FUN_00a635d0

/* AI guess (low): Collision_ConstructFilter - constructs filter and returns local */

undefined4 FUN_00a635d0(void)

{
  undefined4 local_110;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_110;
}



// ===== 00a64800 FUN_00a64800

/* AI guess (low): Obj_InitFromParamBlock - Copies parameter block and bumps refcounts */

void FUN_00a64800(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *in_ECX;
  int iVar4;
  
  *in_ECX = 1;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(param_2 * 4,0x25);
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  *(int *)(in_ECX + 0x1c) = param_2;
  if (0 < param_2) {
    iVar4 = param_2;
    do {
      *puVar3 = *param_1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = param_3[1];
  *(undefined4 *)(in_ECX + 0x38) = param_3[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[3];
  *(undefined4 *)(in_ECX + 0x40) = param_3[4];
  *(undefined4 *)(in_ECX + 0x44) = param_3[5];
  *(undefined4 *)(in_ECX + 0x48) = param_3[6];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[7];
  *(undefined4 *)(in_ECX + 0x50) = param_3[8];
  *(undefined4 *)(in_ECX + 0x54) = param_3[9];
  *(undefined4 *)(in_ECX + 0x58) = param_3[10];
  *(undefined4 *)(in_ECX + 0x5c) = param_3[0xb];
  *(undefined4 *)(in_ECX + 0x60) = param_3[0xc];
  *(undefined4 *)(in_ECX + 100) = param_3[0xd];
  *(undefined4 *)(in_ECX + 0x68) = param_3[0xe];
  *(undefined4 *)(in_ECX + 0x6c) = param_3[0xf];
  in_ECX[0x20] = 1;
  in_ECX[0x21] = 1;
  return;
}



// ===== 00a65360 FUN_00a65360

/* AI guess (low): Array_FreeStride0x70 - frees 0x70-stride array when allocated */

void FUN_00a65360(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// ===== 00a65610 FUN_00a65610

/* AI guess (low): Util_FindFirstRoundedStep - steps from 0 by 0.01 until rounded value nonzero */

float10 FUN_00a65610(void)

{
  float local_8;
  
  local_8 = 0.0;
  do {
    if ((int)ROUND(local_8) != 0) {
      return (float10)local_8;
    }
    local_8 = local_8 + 0.01;
  } while (local_8 < 1.1);
  return (float10)1;
}



// ===== 00a67340 FUN_00a67340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Math_PolarToVec - builds vector from angle values with sqrt */

void FUN_00a67340(byte param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  float10 fVar9;
  float local_48;
  float local_44;
  
  fVar1 = ((float)(param_1 & 0xf) + 0.5) * _DAT_0110fc1c;
  if ((param_1 >> 4 & 1) == 0) {
    fVar9 = (float10)_CIsqrt();
    local_44 = (float)fVar9;
    local_48 = fVar1;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_48 = (float)fVar9;
    local_44 = fVar1;
  }
  if ((param_1 >> 6 & 1) == 0) {
    local_44 = -local_44;
  }
  if ((param_1 >> 5 & 1) == 0) {
    local_48 = -local_48;
  }
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x48);
  pfVar8 = (float *)((3 - (uint)((char)param_1 < '\0')) * 0x10 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x4c);
  fVar4 = *(float *)(in_ECX + 0x54);
  fVar5 = *(float *)(in_ECX + 0x58);
  fVar6 = *(float *)(in_ECX + 0x5c);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_2 = *pfVar8 + fVar7 * (local_44 * *(float *)(in_ECX + 0x50) +
                               local_48 * *(float *)(in_ECX + 0x40));
  param_2[1] = pfVar8[1] + (fVar4 * local_44 + fVar1 * local_48) * fVar7;
  param_2[2] = pfVar8[2] + (fVar5 * local_44 + fVar2 * local_48) * fVar7;
  param_2[3] = pfVar8[3] + fVar7 * (local_44 * fVar6 + local_48 * fVar3);
  return;
}



// ===== 00a6d830 FUN_00a6d830

/* AI guess (low): Init_RunAllSubsystemSetup - Calls long sequence of subsystem setup helpers */

void FUN_00a6d830(uint param_1)

{
  uint extraout_ECX;
  uint uVar1;
  
  uVar1 = param_1;
  Havok_RegisterAgentPairs(param_1);
  Physics_RegisterFlipCollectors(param_1);
  Havok_InitFlipCollectors(param_1);
  Obj_SetFlag1ce2(uVar1 & 0xffffff00);
  FUN_00a8db10(param_1);
  FUN_00a8aac0(param_1);
  Collision_RegisterAgentCollectors(param_1);
  Havok_RegisterAgentCallbacks(param_1);
  Dispatch_RegisterDefaultCallbacks(param_1);
  Obj_SetFlag1ce2(1);
  Obj_SetFlag1ce2(extraout_ECX & 0xffffff00);
  Havok_RegisterSymmetricAgents(param_1);
  Obj_SetFlag1ce2(1);
  Havok_RegisterAgentFunctions(param_1);
  FUN_00a88200(param_1);
  FUN_00a878a0(param_1);
  Havok_RegisterShapeAgents(param_1);
  FUN_00a73450(param_1);
  Havok_RegisterHeightFieldAgents(param_1);
  FUN_00af4f30(param_1);
  Havok_RegisterCollisionCallbacks(param_1);
  FUN_00af4bb0(param_1,1,1);
  Havok_RegisterDispatchTable(param_1);
  FUN_00af33c0(param_1);
  Havok_RegisterCallbacks(param_1);
  Havok_RegisterCollectorCallbacks(param_1);
  Havok_RegisterAgentCollectors(param_1);
  Havok_RegisterCollisionAgents(param_1);
  FUN_00af4bb0(param_1,5,3);
  FUN_00af4bb0(param_1,3,5);
  Havok_RegisterAgentCollectors(param_1);
  Havok_RegisterCollisionCallbacks(param_1);
  Havok_RegisterAgentFlipCollectors(param_1);
  FUN_00af2e40(param_1);
  Havok_RegisterCollectorTable(param_1);
  Havok_RegisterSymmetricAgents(param_1);
  Havok_RegisterFlipAgents(param_1);
  return;
}



// ===== 00a709c0 FUN_00a709c0

/* AI guess (low): Mesh_GatherNeighborTriangles - gathers neighbor triangle vertices for three
   indices */

int FUN_00a709c0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int local_2c;
  
  puVar1 = (undefined4 *)((param_3 % 3) * 0x10 + param_1);
  iVar6 = 3;
  *param_4 = *puVar1;
  local_2c = 3;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  iVar3 = ((param_3 + 1) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[4] = *(undefined4 *)(iVar3 + param_1);
  param_4[5] = *(undefined4 *)(iVar4 + 4);
  param_4[6] = *(undefined4 *)(iVar4 + 8);
  param_4[7] = *(undefined4 *)(iVar4 + 0xc);
  iVar3 = ((param_3 + 2) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[8] = *(undefined4 *)(iVar3 + param_1);
  param_4[9] = *(undefined4 *)(iVar4 + 4);
  param_4[10] = *(undefined4 *)(iVar4 + 8);
  param_4[0xb] = *(undefined4 *)(iVar4 + 0xc);
  pfVar2 = (float *)(param_2 + 8);
  pfVar7 = (float *)(param_4 + 0xc);
  do {
    iVar3 = 0;
    pfVar5 = (float *)(param_4 + 2);
    do {
      pfVar8 = pfVar7;
      if ((*pfVar5 - *pfVar2) * (*pfVar5 - *pfVar2) +
          (pfVar5[-1] - pfVar2[-1]) * (pfVar5[-1] - pfVar2[-1]) +
          (pfVar5[-2] - pfVar2[-2]) * (pfVar5[-2] - pfVar2[-2]) == 0.0) goto LAB_00a70ae1;
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar3 < 2);
    *pfVar7 = pfVar2[-2];
    iVar6 = iVar6 + 1;
    pfVar8 = pfVar7 + 4;
    pfVar7[1] = pfVar2[-1];
    pfVar7[2] = *pfVar2;
    pfVar7[3] = pfVar2[1];
LAB_00a70ae1:
    pfVar2 = pfVar2 + 4;
    local_2c = local_2c + -1;
    pfVar7 = pfVar8;
    if (local_2c == 0) {
      return iVar6;
    }
  } while( true );
}



// ===== 00a70e70 FUN_00a70e70

/* AI guess (low): Collide_UpdateFiveBitMask - Loops children, packs five-bit state into 16-bit mask
    */

void FUN_00a70e70(int *param_1,int param_2,int param_3,int param_4,ushort *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  int iStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  local_420 = local_414;
  iVar2 = (param_4 % 3) * 0x10;
  local_48c = *(float *)(iVar2 + 4 + param_2 + 0x20);
  pfVar3 = (float *)(iVar2 + param_2 + 0x20);
  local_4a0 = *pfVar3 - 0.0001;
  local_49c = local_48c - 0.0001;
  local_41c = 0;
  local_418 = 0x80000080;
  local_498 = pfVar3[2] - 0.0001;
  local_494 = pfVar3[3] + 0.0;
  local_490 = *pfVar3 + 0.0001;
  local_48c = local_48c + 0.0001;
  local_488 = pfVar3[2] + 0.0001;
  local_484 = local_494;
  (**(code **)(*param_1 + 0x28))(&local_4a0,&local_420);
  puVar1 = local_420;
  iVar2 = iStack_424;
  while (iVar2 = iVar2 + -1, local_420 = puVar1, -1 < iVar2) {
    iVar5 = *(int *)(iStack_428 + iVar2 * 4);
    if (iVar5 != param_3) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
      iVar5 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_218);
      puVar1 = local_420;
      if ((*(int *)(iVar5 + 0xc) == 5) &&
         (iVar5 = FUN_00a709c0(uStack_4ac,iVar5 + 0x20,param_4,&local_488), puVar1 = local_420,
         iVar5 == 4)) {
        iVar5 = Math_AngleToBucket32(&local_488);
        bVar6 = (char)param_4 * '\x05';
        *param_5 = ~(ushort)(0x1f << (bVar6 & 0x1f)) & *param_5 | (ushort)(iVar5 << (bVar6 & 0x1f));
        puVar1 = local_420;
      }
    }
  }
  if (-1 < (int)puVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_428,(int)puVar1 * 4,0x15);
  }
  return;
}



// ===== 00a71070 FUN_00a71070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ui_LookupCachedValue - Calls two virtuals, builds key, returns cached value */

uint FUN_00a71070(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined1 uStack_21d;
  undefined4 auStack_21c [3];
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,auStack_210);
  pcVar3 = (char *)Geom_SegmentTriangleTest
                             (&uStack_21d,iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,_DAT_0110fe50);
  if (*pcVar3 != '\0') {
    return (uint)pcVar3 & 0xffff0000;
  }
  auStack_21c[0] = 0;
  iVar4 = 0;
  do {
    FUN_00a70e70(param_2,iVar2,param_1,iVar4,auStack_21c);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return CONCAT22(extraout_var,(undefined2)auStack_21c[0]);
}



// ===== 00a73450 FUN_00a73450

/* AI guess (low): Obj_ProcessAfter - Processes object after helper */

void FUN_00a73450(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = (code *)&LAB_00a73350;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0x11);
  local_14 = hkSymmetricAgent<hkBvTreeStreamAgent>::ctor_dtor;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x11,0x13);
  return;
}



// ===== 00a73aa0 FUN_00a73aa0

/* AI guess (low): Unk_NoCallStruct - Structural, no calls */

void FUN_00a73aa0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar5 = param_2;
    do {
      uVar2 = *(uint *)(param_1 + iVar5 * 4);
      while (uVar2 < uVar1) {
        iVar5 = iVar5 + 1;
        uVar2 = *(uint *)(param_1 + iVar5 * 4);
      }
      uVar2 = *(uint *)(param_1 + iVar4 * 4);
      while (uVar1 < uVar2) {
        iVar4 = iVar4 + -1;
        uVar2 = *(uint *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar5) break;
      if (iVar4 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar4);
    if (param_2 < iVar4) {
      FUN_00a73aa0(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00a73d70 FUN_00a73d70

/* AI guess (low): Collision_ProjectHull - Projects hull extents along axis, updates min and max */

undefined4
FUN_00a73d70(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,int param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float unaff_ESI;
  byte bVar14;
  byte bVar15;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  pfVar2 = (float *)param_2[2];
  local_8c = *param_4;
  local_88 = param_4[2];
  iVar3 = param_1[2];
  local_80 = local_8c * *pfVar2 + param_4[1] * pfVar2[1] + local_88 * pfVar2[2];
  if (*(char *)(*(int *)(param_5 + 0x30) + 0x10) == '\0') {
    local_84 = *(float *)(param_5 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_84,&local_30);
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_5 + 4) * 0.5 +
               (*(float *)(iVar3 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar3 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_88,&local_30);
    pfVar4 = (float *)param_2[2];
    fVar1 = *(float *)(param_5 + 4) * 0.5 + *(float *)(iVar3 + 0xa0) + unaff_ESI;
    fVar5 = *(float *)(iVar3 + 0x50) - pfVar4[0xc];
    fVar6 = *(float *)(iVar3 + 0x54) - pfVar4[0xd];
    fVar7 = *(float *)(iVar3 + 0x58) - pfVar4[0xe];
    fVar8 = fVar5 * *pfVar4 + fVar6 * pfVar4[1] + fVar7 * pfVar4[2];
    fVar9 = pfVar4[6] * fVar7 + pfVar4[4] * fVar5 + pfVar4[5] * fVar6;
    fVar5 = fVar5 * pfVar4[8] + pfVar4[9] * fVar6 + pfVar4[10] * fVar7;
    if (fStack_3c <= fVar8 - fVar1) {
      fStack_3c = fVar8 - fVar1;
    }
    if (fStack_38 <= fVar9 - fVar1) {
      fStack_38 = fVar9 - fVar1;
// ===== 00a74b50 FUN_00a74b50

/* AI guess (low): Table_SwapEntryFields - swaps byte and word fields between table entries */

void FUN_00a74b50(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 *in_ECX;
  
  uVar2 = *(undefined1 *)(in_ECX + 5);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)((int)in_ECX + 0xb);
  bVar3 = *(byte *)((int)in_ECX + 9);
  *(undefined1 *)((int)in_ECX + 0xb) = uVar2;
  bVar4 = *(byte *)(in_ECX + 4);
  *(byte *)(in_ECX + 4) = bVar3;
  *(byte *)((int)in_ECX + 9) = bVar4;
  iVar1 = (bVar3 - 1) + (uint)bVar4;
  uVar5 = *in_ECX;
  *in_ECX = in_ECX[iVar1];
  in_ECX[iVar1] = uVar5;
  if ((*(byte *)(in_ECX + 4) & *(byte *)((int)in_ECX + 9)) == 2) {
    uVar5 = in_ECX[1];
    in_ECX[1] = in_ECX[2];
    in_ECX[2] = uVar5;
  }
  return;
}



// ===== 00a78a10 FUN_00a78a10

/* AI guess (low): Math_Mat4TransformPairs_00a78a10 - matrix transform of point pairs using 4x4
   values */

void FUN_00a78a10(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 2;
  pfVar18 = local_20 + 2;
  pfVar19 = (float *)(iVar4 + 0x48);
  while( true ) {
// ===== 00a78ca0 FUN_00a78ca0

/* AI guess (low): Unk_LargeComputeA - Large computation with pointer params */

undefined4
FUN_00a78ca0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  pfVar18 = (float *)param_2[2];
// ===== 00a7a390 FUN_00a7a390

/* AI guess (low): Geom_ComputeIntersection - float geometry test on two transform inputs */

undefined4
FUN_00a7a390(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
// ===== 00a7b1d0 FUN_00a7b1d0

/* AI guess (low): Math_TransformPointsByMatrix - Transforms point set by matrix, body cut */

void FUN_00a7b1d0(int *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *in_EAX;
  float *pfVar19;
  int in_ECX;
  float *pfVar20;
  int iVar21;
  int unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  uVar1 = *(undefined4 *)(in_ECX + 4);
  iVar5 = *in_EAX;
  pfVar19 = (float *)in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1c) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar1;
  iVar6 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar1;
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x38);
  do {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar2 * fVar8 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)param_1[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
// ===== 00a7ba20 FUN_00a7ba20

/* AI guess (low): Skin_ComputeBoneMatrices - Transforms bone matrices with TtCaps profiling marker;
   truncated */

void FUN_00a7ba20(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_80 [32];
  int *local_60;
  int *local_5c;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  iVar21 = *param_1;
  local_60 = param_1;
  pfVar20 = (float *)param_1[2];
  local_5c = param_2;
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  iVar7 = *param_2;
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_20 + 2;
  pfVar22 = (float *)(iVar21 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar20 = (float *)param_2[2];
// ===== 00a7df90 FUN_00a7df90

/* AI guess (low): Unk_CollisionCompute - Compute with helper, returns flag */

char FUN_00a7df90(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar2 * fVar11 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = FUN_00af95f0((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
  return '\0';
// ===== 00a7e9d0 FUN_00a7e9d0

/* AI guess (low): Wrap_Call_00af95f0 - Thin wrapper around one helper */

char FUN_00a7e9d0(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar11 * fVar2 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = FUN_00af95f0((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
  return '\0';
// ===== 00a7f3e0 FUN_00a7f3e0

/* AI guess (low): Mat_TransformAABB - four by four matrix transform of bounds, truncated */

undefined4 FUN_00a7f3e0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_70 [4];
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
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + fVar1 * local_70[1] + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  Geo_ClosestPointOnSegment(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
// ===== 00a803a0 FUN_00a803a0

/* AI guess (low): Skin_ComputeJointPose - matrix products over skin joints, fills pose output */

undefined4 FUN_00a803a0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_70 [4];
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
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  Geo_ClosestPointOnSegment(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
// ===== 00a818a0 FUN_00a818a0

/* AI guess (low): Obj_InitFromMatricesAndSums - copies two matrices and computes derived sums into
   fields */

void FUN_00a818a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 *param_8,
                 undefined4 param_9,undefined4 *param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  in_ECX[1] = param_2;
  in_ECX[4] = param_5;
  in_ECX[3] = param_4;
  in_ECX[6] = param_9;
  in_ECX[5] = param_7;
  uVar1 = param_6[1];
  uVar2 = param_6[2];
  uVar3 = param_6[3];
  uVar4 = param_6[4];
  uVar5 = param_6[5];
  uVar6 = param_6[6];
  uVar7 = param_6[7];
  uVar8 = param_6[8];
  uVar9 = param_6[9];
  uVar10 = param_6[10];
  uVar11 = param_6[0xb];
  uVar12 = param_6[0xc];
  uVar13 = param_6[0xd];
  uVar14 = param_6[0xe];
  uVar15 = param_6[0xf];
  in_ECX[8] = *param_6;
  in_ECX[9] = uVar1;
  in_ECX[10] = uVar2;
  in_ECX[0xb] = uVar3;
  in_ECX[0xc] = uVar4;
  in_ECX[0xd] = uVar5;
  in_ECX[0xe] = uVar6;
  in_ECX[0xf] = uVar7;
  in_ECX[0x10] = uVar8;
  in_ECX[0x11] = uVar9;
  in_ECX[0x12] = uVar10;
  in_ECX[0x13] = uVar11;
  in_ECX[0x14] = uVar12;
  in_ECX[0x15] = uVar13;
  in_ECX[0x16] = uVar14;
  in_ECX[0x17] = uVar15;
  in_ECX[0x18] = *param_8;
  in_ECX[0x19] = param_8[1];
  in_ECX[0x1a] = param_8[2];
  in_ECX[0x1b] = param_8[3];
  in_ECX[0x1c] = *param_10;
  in_ECX[0x1d] = param_10[1];
  in_ECX[0x1e] = param_10[2];
  uVar1 = param_10[3];
  in_ECX[0x2c] = param_11;
  in_ECX[0x1f] = uVar1;
  in_ECX[0x2d] = 0x3c23d70a;
  in_ECX[0x20] = param_11;
  in_ECX[0x21] = param_11;
  in_ECX[0x22] = param_11;
  in_ECX[0x23] = param_11;
  in_ECX[0x24] = (float)in_ECX[0x20] + (float)in_ECX[0x18];
// ===== 00a82560 FUN_00a82560

/* AI guess (low): Geom_ComputeTransformedOffset_00a82560 - copies vectors and computes dot-product
   offsets */

void FUN_00a82560(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x5c);
  fVar1 = *(float *)(in_ECX + 0xc0);
  fVar2 = *(float *)(in_ECX + 0xc4);
  fVar3 = *(float *)(in_ECX + 200);
  *(float *)(in_ECX + 0xd0) =
       fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
       fVar3 * *(float *)(in_ECX + 0x28);
  *(float *)(in_ECX + 0xd4) =
       *(float *)(in_ECX + 0x38) * fVar3 +
       *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  *(float *)(in_ECX + 0xd8) =
       fVar3 * *(float *)(in_ECX + 0x48) +
       *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  return;
}



// ===== 00a82610 FUN_00a82610

/* AI guess (low): Obj_IsEmptyFlag - reads flag via helper, stores boolean */

void FUN_00a82610(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a82560();
  iVar1 = Physics_TestObbSeparation(in_ECX + 0x80);
  *(bool *)param_1 = iVar1 == 0;
  return;
}



// ===== 00a82800 FUN_00a82800

/* AI guess (low): Skeleton_ApplyMatrixChain - Chains transform matrices over bone list */

void FUN_00a82800(byte *param_1,undefined4 *param_2,int *param_3,int *param_4,float param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piVar17;
  float *pfVar18;
  int iVar19;
  int iStack_60;
  
  piVar5 = (int *)*param_3;
  iVar19 = *param_4;
  *(float *)(param_6 + 0x118) = param_5;
  *(int *)(param_6 + 0x110) = piVar5[4];
  fVar1 = *(float *)(iVar19 + 0x10);
  *(float *)(param_6 + 0x114) = fVar1;
  piVar17 = (int *)(fVar1 + *(float *)(param_6 + 0x110) + param_5);
  *(float *)(param_6 + 0x11c) = (float)piVar17 * (float)piVar17;
  *(undefined4 *)(param_6 + 0x100) = *param_2;
  *(undefined4 *)(param_6 + 0x104) = param_2[1];
  *(undefined4 *)(param_6 + 0x108) = param_2[2];
  *(undefined4 *)(param_6 + 0x10c) = param_2[3];
  if (param_1[2] != 0) {
    (**(code **)(*piVar5 + 0x30))(param_1 + (uint)param_1[2] * 8 + 4,*param_1,param_6);
    pfVar18 = (float *)param_3[2];
    fVar1 = pfVar18[1];
    fVar6 = *pfVar18;
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[5];
    fVar9 = pfVar18[4];
    fVar10 = pfVar18[6];
    fVar11 = pfVar18[9];
    fVar12 = pfVar18[8];
    fVar13 = pfVar18[10];
    fVar14 = pfVar18[0xd];
    fVar15 = pfVar18[0xc];
    fVar16 = pfVar18[0xe];
    iVar19 = *param_1 - 1;
    pfVar18 = (float *)(iVar19 * 0x10 + 8 + param_6);
    do {
      fVar2 = pfVar18[-2];
      iVar19 = iVar19 + -1;
      fVar3 = pfVar18[-1];
      fVar4 = *pfVar18;
      pfVar18[-2] = fVar15 + fVar4 * fVar12 + fVar2 * fVar6 + fVar3 * fVar9;
      pfVar18[-1] = fVar11 * fVar4 + fVar2 * fVar1 + fVar8 * fVar3 + fVar14;
      *pfVar18 = fVar4 * fVar13 + fVar2 * fVar7 + fVar10 * fVar3 + fVar16;
      pfVar18[1] = 0.0;
      pfVar18 = pfVar18 + -4;
    } while (-1 < iVar19);
    param_6 = (uint)*param_1 * 0x10 + param_6;
    (**(code **)(*piVar17 + 0x30))(iStack_60 + (uint)*param_1 * 2,param_1[1],param_6);
    pfVar18 = (float *)param_4[2];
    fVar1 = *pfVar18;
    fVar6 = pfVar18[1];
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[4];
    fVar9 = pfVar18[6];
    fVar10 = pfVar18[8];
    fVar11 = pfVar18[5];
    fVar12 = pfVar18[10];
    fVar13 = pfVar18[0xc];
// ===== 00a878a0 FUN_00a878a0

/* AI guess (low): Wrap_ForwardA90fe0 - Single forwarding call to helper */

void FUN_00a878a0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a87830;
  local_10 = Havok::hk_00a89d60;
  local_c = Havok::hk_00a89910;
  local_8 = Havok::hk_00a89b30;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,10,0xffffffff);
  local_14 = &LAB_00a877d0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,10);
  return;
}



// ===== 00a88200 FUN_00a88200

/* AI guess (low): Collision_RegisterAgentTable_00a88200 - registers collision agent table entries
    */

void FUN_00a88200(void)

{
  undefined1 *local_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_14 = &LAB_00a880a0;
  local_10 = &LAB_00a87fd0;
  local_c = &DAT_00a88000;
  local_8 = &DAT_00a88020;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1d,0xffffffff);
  FUN_00a90fe0(&local_14,0xffffffff,0x1d);
  return;
}



// ===== 00a8aac0 FUN_00a8aac0

/* AI guess (low): Wrap_00a90fe0 - Calls FUN_00a90fe0 only */

void FUN_00a8aac0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  FUN_00a90fe0(&local_14,0x1b,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 0;
  FUN_00a90fe0(&local_14,0xffffffff,0x1b);
  local_14 = &LAB_00a8aa30;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1b,0x1b);
  return;
}



// ===== 00a8db10 FUN_00a8db10

/* AI guess (low): Wrap_ForwardA90fe0_2 - Single forwarding call to helper */

void FUN_00a8db10(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0xffffffff,0x13);
  local_14 = &LAB_00a8d9f0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x13,0x13);
  return;
}



// ===== 00a8e0a0 FUN_00a8e0a0

/* AI guess (low): Unk_InitWithTempBuffer - Calls 00B3D020, then virtual 0x18 with 76-byte temp */

void FUN_00a8e0a0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_50 [76];
  
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  return;
}



// ===== 00a8e630 FUN_00a8e630

/* AI guess (low): Sorted_MergeWithTlsBuffer - Merges two sorted arrays using thread-local scratch
   buffer */

void FUN_00a8e630(int *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 uStack00000000;
  uint *local_24;
  uint *local_10;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  puVar9 = (uint *)*param_1;
  puVar11 = puVar9 + param_1[1] * 3;
  puVar13 = (uint *)*param_2;
  uVar8 = param_2[1];
  local_10 = (uint *)0x0;
  local_c = 0;
  puVar1 = puVar13 + uVar8;
  local_8 = 0x80000000;
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar2 = (uint *)piVar5[8];
  uVar12 = uVar8 * 0xc + 0x10 & 0xfffffff0;
  uVar10 = (int)puVar2 + uVar12;
  if ((uint)piVar5[0xb] < uVar10) {
    local_10 = (uint *)(**(code **)(*piVar5 + 0x14))(uVar12);
  }
  else {
    piVar5[8] = uVar10;
    local_10 = puVar2;
  }
  uVar10 = param_2[1];
  local_8 = uVar8 | 0x80000000;
  local_4 = local_10;
  if ((int)(uVar8 & 0x3fffffff) < (int)uVar10) {
    uVar8 = (uVar8 & 0x3fffffff) * 2;
    if ((int)uVar8 <= (int)uVar10) {
      uVar8 = uVar10;
    }
    Buffer_ReallocWithCopy(&local_10,uVar8,0xc);
  }
  local_c = uVar10;
  local_24 = local_10;
  puVar4 = local_10;
  while (puVar9 != puVar11) {
    if (puVar13 == puVar1) goto joined_r0x00a8e831;
    uVar8 = *puVar13;
    uVar10 = *puVar9;
    if (uVar8 == uVar10) {
      *puVar4 = uVar10;
      puVar4[1] = puVar9[1];
      puVar4[2] = puVar9[2];
      local_24 = puVar4 + 3;
      puVar9 = puVar9 + 3;
      puVar13 = puVar13 + 1;
      puVar4 = local_24;
    }
    else if (uVar8 < uVar10) {
      piVar5 = param_8 + 1;
      iVar6 = (**(code **)(*(int *)*param_8 + 0x14))(uVar8,param_8 + 8);
      *piVar5 = iVar6;
      param_8[2] = puVar11;
      pcVar7 = (char *)(*(code *)**(undefined4 **)param_5[2])
                                 (&uStack00000000,param_5,param_1,puVar2,puVar1,*puVar13);
// ===== 00a8ea10 FUN_00a8ea10

/* AI guess (low): Unk_LargeComputeB - Large computation with pointer params */

void FUN_00a8ea10(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  int *unaff_EBX;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined4 *unaff_EDI;
  int iVar26;
  float *pfVar27;
  float *pfStack_524;
  float local_520;
  float *local_51c;
  float *local_518;
  float fStack_514;
  float *local_510;
  float local_50c;
  undefined4 local_508;
  float *pfStack_504;
  float *pfStack_4fc;
  float *local_4f8;
  float fStack_4f4;
  float *local_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float *pfStack_4dc;
  float *pfStack_4d8;
  float fStack_4d4;
  float *local_4d0;
  float *local_4cc;
  float *local_4c8;
  float fStack_4c4;
  float *local_4c0;
  float *local_4bc;
  float *local_4b8;
  float local_4b4;
  float *local_4b0;
  float *local_4ac;
  float *local_4a8;
  float fStack_4a4;
  float *pfStack_4a0;
  undefined4 uStack_49c;
  int *piStack_498;
  int *piStack_494;
  int *piStack_490;
  undefined1 local_480 [48];
  undefined4 uStack_450;
  int *piStack_44c;
  int aiStack_448 [2];
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined1 auStack_42c [512];
  float *pfStack_22c;
// ===== 00a90720 FUN_00a90720

/* AI guess (low): Graph_PropagateFlagMask - Recursively ORs flag masks along linked nodes */

void FUN_00a90720(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = (uint *)(in_ECX + 0x110 + param_1 * 4);
  *puVar1 = *puVar1 | *(uint *)(in_ECX + 0x110 + param_2 * 4);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x1ce4) + 4 + iVar3 * 8);
      if (iVar2 == param_1) {
        FUN_00a90720(*(undefined4 *)(*(int *)(in_ECX + 0x1ce4) + iVar3 * 8),iVar2,param_3 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1ce8));
  }
  return;
}



// ===== 00a90fe0 FUN_00a90fe0

/* AI guess (low): Physics_AddCollectorEntries - Registers collector entries at fixed offsets */

void FUN_00a90fe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 400);
  *(undefined4 *)(in_ECX + 0x994 + iVar1 * 0x14) = *param_1;
  iVar1 = in_ECX + 0x994 + iVar1 * 0x14;
  *(undefined4 *)(iVar1 + 4) = param_1[1];
  *(undefined4 *)(iVar1 + 8) = param_1[2];
  *(undefined4 *)(iVar1 + 0xc) = param_1[3];
  *(undefined4 *)(iVar1 + 0x10) = param_1[4];
  Collision_FillAgentTable_00a904b0
            (in_ECX + 0xea0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cf8),0);
  Collision_FillAgentTable_00a904b0
            (in_ECX + 0x194,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
             *(undefined4 *)(in_ECX + 0x1cf0),0);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0x12a0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cfc),0)
    ;
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0x594,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
               *(undefined4 *)(in_ECX + 0x1cf4),0);
  }
  *(int *)(in_ECX + 400) = *(int *)(in_ECX + 400) + 1;
  return;
}



// ===== 00a94ca0 FUN_00a94ca0

/* AI guess (low): Str_ScanPrefixLoop - Loops over characters of parameter string, cut body */

void FUN_00a94ca0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(byte *)(in_ECX + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)(in_ECX + iVar1 * 4) == *param_2) &&
         (*(char *)(in_ECX + 1 + iVar1 * 4) == param_2[1])) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_1 = 0;
  return;
}



// ===== 00a94ce0 FUN_00a94ce0

/* AI guess (low): Struct_ResetShortFields - Zeroes short and byte fields of struct */

void FUN_00a94ce0(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 0x12) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined2 *)(in_ECX + 0x1a) = 0;
  *(undefined2 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  return;
}



