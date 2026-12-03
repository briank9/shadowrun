// Ghidra decompile of Shadowrun.exe - chunk 61

// 00ba8ee1  Obj_AllocSlotAndLink

/* WARNING: Removing unreachable block (ram,0x00ba8f3d) */
/* AI guess (low): Unk_Dispatch_00ba8ee1 - Dispatches to many helpers, no strings
   AI name (med): Finds or splits node slot, links and configures it */

int Obj_AllocSlotAndLink(short *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  if (((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x10) == 0)) && (DAT_01988bd4 != '\0'))
  {
    floorf(*(undefined4 *)(param_1 + 2));
    uVar4 = Math_RoundToInt64();
    uVar6 = uVar4 & 0xffff;
    if ((uVar4 & 0xf) != 0) {
      uVar6 = uVar6 + (0x10 - (uVar4 & 0xf));
    }
    iVar5 = Xui_FindOrSplitNode(uVar6);
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      iVar5 = Heap_SplitFreeBlock(uVar6);
      *(int *)(param_1 + 0xc) = iVar5;
      if (iVar5 == 0) {
        Iter_FlushMatchingEntries();
        iVar5 = Xui_FindOrSplitNode(uVar6);
        *(int *)(param_1 + 0xc) = iVar5;
        if (iVar5 == 0) {
          iVar5 = Table_BuildChunkedEntries();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = Xui_FindOrSplitNode(uVar6);
          *(int *)(param_1 + 0xc) = iVar5;
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
        }
      }
    }
    *(short **)(*(int *)(param_1 + 0xc) + 4) = param_1;
    param_1[0x17] = (ushort)(*param_1 == -2) + *(short *)(*(int *)(param_1 + 0xc) + 0x20) + 3;
    param_1[0x18] = *(short *)(*(int *)(param_1 + 0xc) + 0x22) + 2;
    floorf(*(undefined4 *)(param_1 + 2));
    sVar3 = Math_RoundToInt64();
    param_1[0x19] = sVar3;
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    param_1[0x1a] = *(short *)((int)puVar2 + 0x26) + -4;
    if (*param_1 == -2) {
      Grid_ClearAndFillCells(*(undefined4 *)(in_ECX + 0x3c),param_1);
    }
    else {
      iVar5 = (**(code **)(*DAT_01988bdc + 0x1c))
                        (*(undefined4 *)(in_ECX + 0x24),*param_1,*(undefined4 *)(in_ECX + 0x3c),
                         *(undefined4 *)*puVar2,*(undefined2 *)(puVar2 + 8),
                         *(undefined2 *)((int)puVar2 + 0x22),*(undefined2 *)(puVar2 + 9),
                         *(undefined2 *)((int)puVar2 + 0x26),3,2);
      if (iVar5 < 0) {
        List_InsertSortedByKey(*(undefined4 *)(param_1 + 0xc));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        return iVar5;
      }
    }
    *(float *)(param_1 + 0x1c) = (float)(ushort)param_1[0x17] / (float)*(ushort *)(in_ECX + 0x46);
    *(float *)(param_1 + 0x1e) = (float)(ushort)param_1[0x18] / (float)*(ushort *)(in_ECX + 0x48);
    *(float *)(param_1 + 0x20) =
         (float)((uint)(ushort)param_1[0x19] + (uint)(ushort)param_1[0x17]) /
         (float)*(ushort *)(in_ECX + 0x46);
    uVar1 = *(ushort *)(in_ECX + 0x48);
    *(undefined1 *)((int)param_1 + 0x55) = 1;
    *(float *)(param_1 + 0x22) =
         (float)((uint)(ushort)param_1[0x1a] + (uint)(ushort)param_1[0x18]) / (float)uVar1;
    Obj_SetDefaultField58();
    List_AppendNode(param_1);
  }
  else {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
    Obj_SetDefaultField58();
  }
  return 0;
}



// 00ba90f7  HashTable_FindOrInsertWord

/* AI name (med): Hash bucket lookup then allocates entry on miss */

undefined2 * HashTable_FindOrInsertWord(undefined2 *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined2 uVar4;
  
  uVar1 = (uint)param_1;
  puVar2 = (undefined2 *)Hash_FindChainNode(param_1);
  uVar4 = (undefined2)uVar1;
  param_1 = puVar2;
  if (puVar2 == (undefined2 *)0x0) {
    Pool_AllocFrom0x5c(&param_1);
    puVar2 = param_1;
    if (param_1 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 0xe) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    for (piVar3 = (int *)(in_ECX + 0x4c + (uVar1 & 0x1f) * 4); *piVar3 != 0;
        piVar3 = (int *)(*piVar3 + 0x48)) {
    }
    *piVar3 = (int)param_1;
    List_AppendNode(param_1);
  }
  else {
    if (*(int *)(puVar2 + 0xc) == 0) {
      if ((*(char *)(puVar2 + 0xe) != '\0') && (*(int *)(puVar2 + 0x10) != 0)) {
        (**(code **)(**(int **)(puVar2 + 0x10) + 8))(*(int **)(puVar2 + 0x10));
      }
    }
    else {
      List_InsertSortedByKey(*(undefined4 *)(puVar2 + 0xc));
      *(undefined4 *)(puVar2 + 0xc) = 0;
    }
    *puVar2 = uVar4;
    *(undefined1 *)(puVar2 + 0xe) = 1;
    *(undefined4 *)(puVar2 + 0x10) = 0;
  }
  return puVar2;
}



// 00ba9193  Dtor_ScalarDelete

/* AI name (med): Runs cleanup then frees on flag bit */

void Dtor_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Context_ResetAll();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba91ae  Map_InsertOrUpdateShortKey

/* AI name (med): inserts or updates short key entry, grows table */

undefined4 Map_InsertOrUpdateShortKey(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  short *local_8;
  
  iVar2 = 0;
  if ((short)param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = in_ECX[1];
  iVar3 = -1;
  if (0 < iVar1) {
    local_8 = (short *)*in_ECX;
    do {
      if (*local_8 == (short)param_1) {
        iVar3 = iVar2 * 0xc;
        *(undefined4 *)((short *)*in_ECX + iVar2 * 6 + 2) = param_2;
        goto LAB_00ba9266;
      }
      if ((*local_8 == 0) && (iVar3 == -1)) {
        iVar3 = iVar2;
      }
      local_8 = local_8 + 6;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
    if (iVar3 != -1) goto LAB_00ba924e;
  }
  iVar2 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 0x14) * 0xc);
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  memset((void *)(in_ECX[1] * 0xc + iVar2),0,0xf0);
  iVar3 = in_ECX[1];
  *in_ECX = iVar2;
  in_ECX[1] = iVar3 + 0x14;
  Release_IfNotNull(iVar2);
LAB_00ba924e:
  iVar3 = iVar3 * 0xc;
  *(short *)(iVar3 + *in_ECX) = (short)param_1;
  *(undefined4 *)(iVar3 + 4 + *in_ECX) = param_2;
LAB_00ba9266:
  iVar2 = DAT_01988bd8;
  *(undefined4 *)(iVar3 + 8 + *in_ECX) = param_3;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    HashTable_FindOrInsertWord(param_1);
  }
  return 0;
}



// 00ba9291  Slots_RemoveByKey

/* AI name (med): finds slot by key and clears it */

void Slots_RemoveByKey(short param_1)

{
  undefined4 *in_ECX;
  short *psVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[1]) {
    psVar1 = (short *)*in_ECX;
    do {
      if (*psVar1 == param_1) {
        Slots_ClearAtIndex(iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      psVar1 = psVar1 + 6;
    } while (iVar2 < (int)in_ECX[1]);
  }
  return;
}



// 00ba92bd  Vec_ReleaseNonzeroEntries

/* AI name (med): loops entries releasing nonzero slots */

void Vec_ReleaseNonzeroEntries(int param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = 0, 0 < in_ECX[1])) {
    iVar2 = 0;
    do {
      if (*(short *)(iVar2 + *in_ECX) != 0) {
        HashTable_FindOrInsertWord(*(short *)(iVar2 + *in_ECX));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// 00ba92f6  Table_GetOrCreateEntry

/* AI guess (low): Obj_ProcessShort - Processes short values via helpers
   AI name (med): Returns cached entry by id, creates it if missing */

short * Table_GetOrCreateEntry(uint param_1,undefined4 *param_2,int *param_3)

{
  ushort *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  uint local_c;
  short *local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(in_ECX + 0x20);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = in_ECX;
  }
  local_10 = in_ECX;
  psVar3 = (short *)Hash_FindChainNode(param_1);
  local_8 = psVar3;
  if (psVar3 != (short *)0x0) {
    if ((*(int *)(psVar3 + 0xc) == 0) && ((char)psVar3[0xe] == '\0')) {
      iVar4 = Obj_AllocSlotAndLink(psVar3);
      if (iVar4 < 0) {
        return (short *)0x0;
      }
    }
    else if ((*(int *)(psVar3 + 0x10) == 0) && ((char)psVar3[0xe] == '\x01')) {
      puVar1 = (ushort *)(psVar3 + 0x19);
      iVar4 = Table_DispatchById(in_ECX,param_1,puVar1,psVar3 + 0x1a,psVar3 + 0x16,psVar3 + 0x10,
                                 psVar3 + 0x1c);
      if (iVar4 < 0) {
        Xui_RemoveNodeIfFlagged(param_1);
        local_8 = (short *)0x0;
        goto LAB_00ba9398;
      }
      psVar3[4] = 0;
      psVar3[5] = 0;
      psVar3[6] = 0;
      psVar3[7] = 0;
      *(float *)(psVar3 + 8) = (float)*puVar1;
      *(float *)(psVar3 + 10) = (float)(ushort)psVar3[0x1a];
      local_c = (uint)*puVar1;
      *(float *)(psVar3 + 2) = (float)local_c;
      psVar3[1] = *puVar1;
      psVar3[0x17] = 0;
      psVar3[0x18] = 0;
      iVar4 = (**(code **)(**(int **)(psVar3 + 0x10) + 0x44))(*(int **)(psVar3 + 0x10),0,local_30);
      if (iVar4 < 0) {
        Xui_RemoveNodeIfFlagged(param_1);
        psVar3 = (short *)0x0;
        local_8 = (short *)0x0;
      }
      else {
        *(float *)(psVar3 + 0x12) = local_18;
        *(float *)(psVar3 + 0x14) = local_14;
      }
    }
    if (psVar3 != (short *)0x0) {
      return psVar3;
    }
  }
LAB_00ba9398:
  sVar2 = (short)param_1;
  if (sVar2 == -2) {
    local_34 = 0.0;
    local_3c = 2.0;
    local_38 = -*(float *)(in_ECX + 4) / 10.0;
    local_44 = 1.0;
    local_40 = local_38 - *(float *)(in_ECX + 4) / 14.0;
  }
  else {
    iVar4 = (**(code **)(*DAT_01988bdc + 0x18))(*(undefined4 *)(in_ECX + 0x24),param_1,&local_44);
    if (iVar4 < 0) {
      return (short *)0x0;
    }
    if (((iVar4 == 1) && (*(int *)(in_ECX + 0x1c) != 0)) && (sVar2 != -1)) {
      psVar3 = (short *)Table_GetOrCreateEntry(param_1,param_2,param_3);
      return psVar3;
    }
  }
  local_20 = local_44;
  local_1c = *(float *)(in_ECX + 0xe4) - local_38;
  local_18 = local_3c;
  local_14 = *(float *)(in_ECX + 0xe4) - local_40;
  param_3 = (int *)(local_3c - local_44);
  if ((float)param_3 == 0.0) {
    param_3 = (int *)local_34;
  }
  Pool_AllocFrom0x5c(&local_8);
  psVar3 = local_8;
  if (local_8 != (short *)0x0) {
    *local_8 = sVar2;
    *(int **)(local_8 + 2) = param_3;
    floorf(local_34);
    sVar2 = Math_RoundToInt64();
    psVar3[1] = sVar2;
    *(float *)(psVar3 + 4) = local_20;
    *(float *)(psVar3 + 6) = local_1c;
    *(float *)(psVar3 + 8) = local_18;
    *(float *)(psVar3 + 10) = local_14;
    floorf(param_3);
    sVar2 = Math_RoundToInt64();
    psVar3[0x19] = sVar2;
    psVar3[0x1a] = *(short *)(local_10 + 0x38) + -4;
    for (piVar5 = (int *)(local_10 + 0x4c + (param_1 & 0x1f) * 4); *piVar5 != 0;
        piVar5 = (int *)(*piVar5 + 0x48)) {
    }
    *piVar5 = (int)psVar3;
    iVar4 = Obj_AllocSlotAndLink(psVar3);
    if (-1 < iVar4) {
      return psVar3;
    }
  }
  return (short *)0x0;
}



// 00ba9577  Queue_DrainAndFreeLocked

/* AI name (med): drains linked queue under lock, frees nodes */

void Queue_DrainAndFreeLocked(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  do {
    iVar1 = DAT_01988bd8;
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar1;
      if (iVar2 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
        return;
      }
      iVar1 = Obj_IsValidForUse();
      if (iVar1 != 0) break;
      iVar1 = *(int *)(iVar2 + 0x18);
      iVar3 = iVar2;
    }
    if (iVar3 == 0) {
      DAT_01988bd8 = *(int *)(iVar2 + 0x18);
    }
    else {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar2 + 0x18);
    }
    *(undefined4 *)(iVar2 + 0x18) = 0;
    Context_ResetAll();
    SafeFree_Object(iVar2);
  } while( true );
}



// 00ba95d3  Refcount_DecrementAndRelease

/* AI name (med): interlocked decrement then release */

void Refcount_DecrementAndRelease(int param_1)

{
  if (param_1 != 0) {
    InterlockedDecrement((LONG *)(param_1 + 0xc));
    Queue_DrainAndFreeLocked();
  }
  return;
}



// 00ba95ed  Rect_FloorBoundsAndFetch

/* AI guess (low): Audio_UpdateRegionBounds - floors bounds and fetches audio region
   AI name (med): Fetches region bounds under lock, floors all values */

int Rect_FloorBoundsAndFetch(int param_1,float param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  int local_8;
  
  pfVar2 = param_3;
  uVar1 = param_2;
  if ((((param_3 == (float *)0x0) || (param_1 == 0)) || (SUB42(param_2,0) == 0)) ||
     (SUB42(param_2,0) == -2)) {
    return -0x7ff8ffa9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_2 = 0.0;
  local_8 = 0;
  param_3 = (float *)0x0;
  iVar3 = Table_GetOrCreateEntry(uVar1,&param_2,&param_3);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x1c) == '\0')) {
    local_8 = (**(code **)(*DAT_01988bdc + 0x18))(*(undefined4 *)((int)param_3 + 0x24),uVar1);
    if (local_8 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return local_8;
    }
  }
  else {
    Xui_ComputeAnchoredRect(iVar3,(int)param_3 + 0xe0,pfVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  pfVar2[3] = param_2 + pfVar2[3];
  pfVar2[1] = pfVar2[1] + param_2;
  fVar4 = (float10)floorf();
  pfVar2[4] = (float)fVar4;
  if (pfVar2[2] <= 0.0) {
    dVar5 = floor((double)pfVar2[2]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[2] = (float)fVar4;
  if (pfVar2[3] <= 0.0) {
    dVar5 = floor((double)pfVar2[3]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[3] = (float)fVar4;
  if (*pfVar2 <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)*pfVar2);
    fVar4 = (float10)(float)dVar5;
  }
  *pfVar2 = (float)fVar4;
  if (pfVar2[1] <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)pfVar2[1]);
    fVar4 = (float10)(float)dVar5;
  }
  pfVar2[1] = (float)fVar4;
  return local_8;
}



// 00ba97be  Xui_LockedSetEntry

/* AI name (med): critical section, sets or clears entry by id */

undefined4 Xui_LockedSetEntry(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  uVar1 = 0;
  if ((short)param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    Slots_RemoveByKey(param_1);
  }
  else {
    uVar1 = Map_InsertOrUpdateShortKey(param_1,param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return uVar1;
}



// 00ba9811  Audio_SetupVoice

/* AI name (med): voice parameters, vtable calls */

int Audio_SetupVoice(int *param_1,float param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  float fVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  int *in_ECX;
  bool bVar9;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    return -0x7ff8ffa9;
  }
  if ((char)in_ECX[5] != '\0') {
    return -0x7fff0001;
  }
  param_1 = (int *)Obj_CreateAndCopy20(param_1,in_ECX);
  if (-1 < (int)param_1) {
    Mem_SumChildSizes(*in_ECX);
    bVar9 = DAT_01165f04 != '\0';
    in_ECX[1] = (int)param_2;
    puVar3 = (undefined4 *)*in_ECX;
    in_ECX[2] = param_3;
    local_14 = puVar3[1];
    local_18 = *puVar3;
    if (bVar9) {
      local_10 = puVar3[2];
    }
    param_1 = (int *)(**(code **)(*DAT_01988bdc + 0xc))(&local_18,param_2,param_3,0,in_ECX + 9);
    if (-1 < (int)param_1) {
      *(undefined1 *)(in_ECX + 10) = 1;
      psVar4 = *(short **)(*in_ECX + 0x10);
      if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
        Audio_AcquireVoiceSlot(psVar4,in_ECX[1],in_ECX[2],0,in_ECX + 7);
      }
      pfVar1 = (float *)(in_ECX + 0x38);
      param_1 = (int *)(**(code **)(*DAT_01988bdc + 0x14))(in_ECX[9],pfVar1);
      if (-1 < (int)param_1) {
        iVar8 = in_ECX[7];
        fVar5 = *(float *)(*in_ECX + 0xc) * *pfVar1;
        in_ECX[8] = (int)fVar5;
        in_ECX[0xd] = (int)(*pfVar1 - fVar5);
        for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
          if ((float)in_ECX[0xd] <= *(float *)(iVar8 + 0x34)) {
            iVar2 = *(int *)(iVar8 + 0x34);
          }
          else {
            iVar2 = in_ECX[0xd];
          }
          in_ECX[0xd] = iVar2;
        }
        floorf(*pfVar1);
        sVar6 = Math_RoundToInt64();
        *(short *)(in_ECX + 0xe) = sVar6 + 5;
        floorf(in_ECX[0x3d]);
        uVar7 = Math_RoundToInt64();
        bVar9 = DAT_01988bd4 != '\0';
        *(undefined2 *)(in_ECX + 0xc) = uVar7;
        if (bVar9) {
          if (12.0 <= param_2) {
            if (64.0 <= param_2) {
              *(undefined2 *)((int)in_ECX + 0x46) = 0x200;
              *(undefined2 *)(in_ECX + 0x12) = 0x200;
            }
            else {
              *(undefined2 *)((int)in_ECX + 0x46) = 0x100;
              *(undefined2 *)(in_ECX + 0x12) = 0x100;
            }
          }
          else {
            *(undefined2 *)((int)in_ECX + 0x46) = 0x80;
            *(undefined2 *)(in_ECX + 0x12) = 0x80;
          }
          param_1 = (int *)Table_BuildChunkedEntries();
          if ((int)param_1 < 0) goto LAB_00ba9a6c;
          in_ECX[0x36] = (int)(1.0 / (float)*(ushort *)((int)in_ECX + 0x46));
          in_ECX[0x37] = (int)(1.0 / (float)*(ushort *)(in_ECX + 0x12));
          iVar8 = Table_GetOrCreateEntry(0xffff,0,0);
          if (iVar8 != 0) {
            param_1 = (int *)Obj_AllocSlotAndLink(iVar8);
            *(undefined1 *)(iVar8 + 0x54) = 1;
          }
          iVar8 = Table_GetOrCreateEntry(0xfffe,0,0);
          if (iVar8 != 0) {
            param_1 = (int *)Obj_AllocSlotAndLink(iVar8);
            *(undefined1 *)(iVar8 + 0x54) = 1;
          }
        }
        Vec_ReleaseNonzeroEntries(in_ECX);
        if (-1 < (int)param_1) {
          in_ECX[3] = 1;
          *(undefined1 *)(in_ECX + 5) = 1;
          return (int)param_1;
        }
      }
    }
  }
LAB_00ba9a6c:
  Context_ResetAll();
  return (int)param_1;
}



// 00ba9a91  Text_MeasureLineWidth

/* AI name (med): sums glyph widths until line break */

int Text_MeasureLineWidth(short *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  sVar2 = 0;
  while( true ) {
    if (*param_1 == 0) {
      return local_8;
    }
    if ((param_2 == '\0') &&
       (cVar1 = Text_IsLineBreakAllowed(*param_1,sVar2,param_3), cVar1 != '\0')) {
      return local_8;
    }
    sVar2 = *param_1;
    if (sVar2 == 10) {
      return local_8;
    }
    if (sVar2 == 0xd) break;
    iVar3 = Table_GetOrCreateEntry(sVar2,0,0);
    if (iVar3 != 0) {
      local_8 = local_8 + (uint)*(ushort *)(iVar3 + 2);
    }
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  }
  return local_8;
}



// 00ba9af6  Table_GetWordByKey

/* AI guess (low): Table_GetWordByKey - looks up entry and returns its word field
   AI name (med): Looks up entry, returns its word field */

undefined2 Table_GetWordByKey(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = Table_GetOrCreateEntry(param_1,0,0);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 2);
  }
  return uVar1;
}



// 00ba9b12  Shutdown_ResetSubsystem

/* AI name (med): Clears globals, releases objects, optional deeper shutdown */

void Shutdown_ResetSubsystem(char param_1)

{
  Queue_DrainAndFreeLocked();
  DAT_01988bd8 = 0;
  if (DAT_01988bdc != (int *)0x0) {
    (**(code **)(*DAT_01988bdc + 4))();
    DAT_01988bdc = (int *)0x0;
  }
  if (DAT_01988bd0 != 0) {
    Release_IfNotNull(DAT_01988bd0);
    SafeFree_Object(DAT_01988bd0);
    DAT_01988bd0 = 0;
  }
  Table_ClearHundredEntries();
  if (param_1 == '\0') {
    Array_DestroyWithItems();
  }
  return;
}



// 00ba9b73  Wrap_00ba9b12

/* AI name (high): tiny wrapper calling 00ba9b12 with zero */

void Wrap_00ba9b12(void)

{
  Shutdown_ResetSubsystem(0);
  return;
}



// 00ba9b7b  Subsystem_TryInitOnce

/* AI guess (low): Subsystem_TryInitOnce - checks globals, runs init, returns one
   AI name (med): Checks globals, resets subsystem, runs one-time init */

undefined4 Subsystem_TryInitOnce(void)

{
  if ((DAT_01988bd8 == 0) && (DAT_01988bdc == &DAT_01988bf0)) {
    Shutdown_ResetSubsystem(1);
    Init_AllocAndInitBuffer2580();
    return 1;
  }
  return 0;
}



// 00ba9ba3  Audio_CreateVoice

/* AI guess (low): Unk_CallChainC - Calls helpers, returns result
   AI name (med): Allocates 0xF8 voice object, sets up voice */

int Audio_CreateVoice(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  *param_4 = 0;
  iVar1 = Mem_AllocWithFloatConst(0xf8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Obj_InitDefaultState(DAT_01988b98);
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = Audio_SetupVoice(param_1,param_2,param_3);
    if (iVar2 < 0) {
      Context_ResetAll();
      SafeFree_Object(iVar1);
    }
    else {
      *(int *)(iVar1 + 0x18) = DAT_01988bd8;
      DAT_01988bd8 = iVar1;
      *param_4 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00ba9c1f  Audio_AcquireVoiceSlot

/* AI guess (low): Audio_AllocVoiceSlot - allocates voice slot under critical section
   AI name (med): Finds or creates voice slot under critical section */

int Audio_AcquireVoiceSlot
              (short *param_1,float param_2,uint param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  piVar2 = param_5;
  if ((param_5 == (int *)0x0) || (param_2 < 1.0)) {
    return -0x7ff8ffa9;
  }
  param_3 = param_3 & 0xe;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    piVar3 = (int *)Global_LockedQueryIfSet();
  }
  else {
    piVar3 = (int *)Sync_LockedCallWrapper(param_1);
  }
  if (((piVar3 == (int *)0x0) || (piVar3[1] == 0)) || (*piVar3 == 0)) {
    return -0x7fff0001;
  }
  bVar6 = DAT_01988bd5 == '\0';
  *piVar2 = 0;
  if (bVar6) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 150.0;
    if (param_2 <= 150.0) goto LAB_00ba9ca0;
  }
  param_2 = fVar1;
LAB_00ba9ca0:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_1 = (short *)List_FindMatchAddRef(piVar3,param_2,param_3);
  if ((param_1 == (short *)0x0) &&
     (iVar4 = Audio_CreateVoice(piVar3,param_2,param_3,&param_1), iVar4 < 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    return iVar4;
  }
  iVar4 = (int)param_1;
  uVar5 = FUN_00ba42d8();
  *(undefined4 *)(iVar4 + 0x10) = uVar5;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  *param_5 = iVar4;
  return 0;
}



// 00ba9d18  Text_SplitLines

/* AI name (med): splits wide text into lines by CR or LF */

undefined4
Text_SplitLines(uint *param_1,uint param_2,int param_3,int param_4,int *param_5,int *param_6,
               uint *param_7,uint *param_8)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int local_10;
  int local_c;
  
  iVar11 = 0;
  if (((((param_1 == (uint *)0x0) || (psVar10 = (short *)*param_1, psVar10 == (short *)0x0)) ||
       (param_5 == (int *)0x0)) || ((param_7 == (uint *)0x0 || (param_8 == (uint *)0x0)))) ||
     (param_6 == (int *)0x0)) {
    return 0x80070057;
  }
  local_c = param_3;
  if (param_3 < 0) {
    local_c = 0x7fffffff;
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  sVar2 = 0;
  *param_8 = 0;
  if ((((param_2 & 0x200) != 0) && ((param_2 & 0x10) != 0)) && ((param_2 & 0x4000) == 0)) {
    sVar2 = *psVar10;
    iVar8 = 0;
    param_3 = 0;
    while (((sVar2 != 0 && (sVar2 != 10)) && (sVar2 != 0xd))) {
      iVar5 = Table_GetWordByKey(sVar2);
      iVar11 = iVar11 + iVar5;
      param_3 = param_3 + 1;
      sVar2 = psVar10[param_3];
    }
    local_10 = param_3;
    for (; ((local_c < local_10 || (param_4 < iVar11)) && (iVar8 < param_3)); iVar8 = iVar8 + 1) {
      *param_8 = 1;
      iVar5 = Table_GetWordByKey(psVar10[iVar8]);
      iVar11 = iVar11 - iVar5;
      local_10 = local_10 + -1;
    }
    *param_5 = param_3 - iVar8;
    *param_6 = iVar11;
    *param_1 = (uint)(psVar10 + iVar8);
    for (psVar10 = psVar10 + param_3; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
      if (sVar2 == 0xd) goto LAB_00ba9e58;
      if (sVar2 == 10) break;
    }
    if (*psVar10 == 0xd) {
LAB_00ba9e58:
      psVar10 = psVar10 + 1;
    }
    if (*psVar10 == 10) {
      psVar10 = psVar10 + 1;
    }
    *param_7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar10;
    return 0;
  }
  iVar8 = (int)psVar10 - *param_1;
  while (iVar8 >> 1 < local_c) {
    sVar3 = *psVar10;
    if (sVar3 == 0) goto LAB_00baa11e;
    if ((sVar3 == 0xd) || (sVar3 == 10)) break;
    iVar5 = Table_GetWordByKey(sVar3);
    if (param_4 < iVar5 + iVar11) break;
    sVar2 = *psVar10;
    psVar10 = psVar10 + 1;
    iVar11 = iVar5 + iVar11;
    iVar8 = (int)psVar10 - *param_1;
  }
  if ((*psVar10 == 0) || (iVar8 = (int)((int)psVar10 - *param_1) >> 1, iVar8 == local_c)) {
LAB_00baa11e:
    *param_5 = (int)((int)psVar10 - *param_1) >> 1;
    *param_6 = iVar11;
LAB_00baa133:
    uVar7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar10;
  }
  else {
    sVar3 = *psVar10;
    if ((sVar3 == 0xd) || (sVar3 == 10)) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if (*psVar10 == 0xd) {
        psVar10 = psVar10 + 1;
      }
      if (*psVar10 == 10) {
        psVar10 = psVar10 + 1;
      }
      goto LAB_00baa133;
    }
    if ((sVar3 == 0x20) &&
       ((psVar10[1] == 0 ||
        (cVar4 = Text_IsLineBreakAllowed(psVar10[1],0x20,param_2), cVar4 != '\0')))) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if ((param_2 & 0x20) == 0) {
        for (; *psVar10 == 0x20; psVar10 = psVar10 + 1) {
        }
        sVar2 = *psVar10;
        if (sVar2 == 0xd) {
          psVar10 = psVar10 + 1;
        }
        sVar3 = *psVar10;
        if (sVar3 == 10) {
          psVar10 = psVar10 + 1;
        }
        sVar6 = *psVar10;
        if (((param_2 & 0x10) != 0) && (sVar6 != 0 && (sVar3 != 10 && sVar2 != 0xd))) {
          while (sVar6 != 0) {
            if (sVar6 == 0xd) goto LAB_00ba9fa6;
            if (sVar6 == 10) break;
            psVar10 = psVar10 + 1;
            sVar6 = *psVar10;
          }
          if (*psVar10 == 0xd) {
LAB_00ba9fa6:
            psVar10 = psVar10 + 1;
          }
          if (*psVar10 == 10) {
            psVar10 = psVar10 + 1;
          }
          *param_8 = 1;
        }
        *param_7 = (uint)psVar10;
      }
      else {
        *param_7 = 0;
        *param_8 = param_2 >> 4 & 1;
      }
      goto LAB_00baa145;
    }
    cVar4 = Text_IsLineBreakAllowed(*psVar10,sVar2,param_2);
    if (cVar4 != '\0') {
      *param_5 = iVar8;
      *param_6 = iVar11;
      if ((param_2 & 0x10) != 0) {
        for (; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
          if (sVar2 == 0xd) goto LAB_00baa005;
          if (sVar2 == 10) break;
        }
        if (*psVar10 == 0xd) {
LAB_00baa005:
          psVar10 = psVar10 + 1;
        }
        if (*psVar10 == 10) {
          psVar10 = psVar10 + 1;
        }
        *param_8 = 1;
      }
      goto LAB_00baa133;
    }
    if ((param_2 & 0x10) != 0) {
      *param_5 = iVar8;
      *param_6 = iVar11;
      *param_8 = 1;
      for (; sVar2 = *psVar10, sVar2 != 0; psVar10 = psVar10 + 1) {
        if (sVar2 == 0xd) goto LAB_00baa057;
        if (sVar2 == 10) break;
      }
      if (*psVar10 == 0xd) {
LAB_00baa057:
        psVar10 = psVar10 + 1;
      }
      if (*psVar10 == 10) {
        psVar10 = psVar10 + 1;
      }
      goto LAB_00baa133;
    }
    psVar9 = psVar10;
    param_8 = (uint *)iVar11;
    if ((short *)*param_1 < psVar10) {
      do {
        psVar1 = psVar9 + -1;
        cVar4 = Text_IsLineBreakAllowed(*psVar9,*psVar1,param_2);
        if (cVar4 != '\0') break;
        iVar8 = Table_GetWordByKey(*psVar1);
        param_8 = (uint *)((int)param_8 - iVar8);
        psVar9 = psVar1;
      } while ((short *)*param_1 < psVar1);
    }
    if (psVar9 <= (short *)*param_1) {
      *param_6 = iVar11;
      *param_5 = (int)((int)psVar10 - *param_1) >> 1;
      goto LAB_00baa133;
    }
    *param_5 = (int)psVar9 - (int)*param_1 >> 1;
    *param_6 = (int)param_8;
    for (; *psVar9 == 0x20; psVar9 = psVar9 + 1) {
    }
    if (*psVar9 == 0xd) {
      psVar9 = psVar9 + 1;
    }
    if (*psVar9 == 10) {
      psVar9 = psVar9 + 1;
    }
    uVar7 = ~-(uint)((param_2 & 0x20) != 0) & (uint)psVar9;
  }
  *param_7 = uVar7;
LAB_00baa145:
  if (((param_2 & 0x20) == 0) &&
     (psVar10 = (short *)*param_1 + *param_5 + -1, (short *)*param_1 < psVar10)) {
    do {
      if (*psVar10 != 0x20) {
        return 0;
      }
      psVar10 = psVar10 + -1;
      *param_5 = *param_5 + -1;
      iVar11 = Table_GetWordByKey(0x20);
      *param_6 = *param_6 - iVar11;
    } while ((short *)*param_1 < psVar10);
  }
  return 0;
}



// 00baa19b  Text_LayoutRunsLoop

/* AI guess (low): Text_LayoutRunsLoop - Loop over string runs with max count limits
   AI name (med): Loops over text runs with line and count limits */

int Text_LayoutRunsLoop(short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6
                       ,int *param_7)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int local_24 [4];
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_7;
  if (((((param_1 == (short *)0x0) || (param_3 < 0)) || (param_4 == 0)) ||
      ((param_5 == 0 || (param_6 == (int *)0x0)))) || (param_7 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  local_24[2] = param_2 & 0x20;
  do {
    *param_6 = 0;
    *piVar1 = 0;
    local_8 = 0;
    param_7 = (int *)param_1;
    local_10 = (short *)0x0;
    local_24[1] = 0;
    local_14 = 0;
    local_c = 0;
    if (param_4 < 0) {
      param_4 = 0x7fffffff;
    }
    if (param_5 < 0) {
      param_5 = 0x7fffffff;
    }
    if (local_24[2] != 0) {
      param_4 = 1;
    }
    while( true ) {
      psVar2 = (short *)param_7;
      if (((param_4 <= local_8) || (param_7 == (int *)0x0)) ||
         ((*(short *)param_7 == 0 ||
          (iVar3 = param_5 - ((int)param_7 - (int)param_1 >> 1), iVar3 < 1)))) {
        *param_6 = local_8;
        *piVar1 = local_c;
        return 0;
      }
      iVar3 = Text_SplitLines(&param_7,param_2,iVar3,param_3,local_24 + 1,&local_14,&local_10,
                              local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (local_24[0] != 0) break;
      if (param_7 == (int *)local_10) {
        param_7 = (int *)((int)param_7 + 2);
      }
      else {
        param_7 = (int *)local_10;
      }
      if (local_c < local_14) {
        local_c = local_14;
      }
      local_8 = local_8 + 1;
    }
    param_3 = Text_MeasureLineWidth(psVar2,param_2 >> 4 & 0xffffff01,param_2);
  } while( true );
}



// 00baa2e8  Text_TokenizeLimited

/* AI name (med): splits wide text into tokens with limits */

int Text_TokenizeLimited
              (short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6,
              int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 local_14;
  int local_10;
  short *local_c;
  short *local_8;
  
  if (((param_1 == (short *)0x0) || (param_6 == (int *)0x0)) || (param_7 == (int *)0x0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if (((param_4 != 0) && (0 < param_3)) && (param_5 != 0)) {
      iVar2 = 0;
      iVar3 = 0;
      local_c = (short *)0x0;
      local_14 = 0;
      local_10 = 0;
      if (param_4 < 0) {
        param_4 = 0x7fffffff;
      }
      if (param_5 < 0) {
        param_5 = 0x7fffffff;
      }
      if ((param_2 & 0x20) != 0) {
        param_4 = 1;
      }
      local_8 = param_1;
      if (0 < param_4) {
        do {
          if (((local_8 == (short *)0x0) || (*local_8 == 0)) ||
             (iVar1 = param_5 - ((int)local_8 - (int)param_1 >> 1), iVar1 < 1)) break;
          iVar1 = Text_SplitLines(&local_8,param_2,iVar1,param_3,&local_14,&local_10,&local_c,
                                  local_1c);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (local_8 == local_c) {
            local_8 = local_8 + 1;
          }
          else {
            local_8 = local_c;
          }
          if (iVar3 < local_10) {
            iVar3 = local_10;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_4);
      }
      *param_6 = iVar2;
      *param_7 = iVar3;
    }
    iVar3 = 0;
  }
  return iVar3;
}



// 00baa3e6  Text_LayoutDraw

/* AI name (med): lays out and draws text with font metrics */

int Text_LayoutDraw(int param_1,short *param_2,int param_3,uint param_4,float param_5,int *param_6,
                   float param_7)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  short *psVar9;
  int in_ECX;
  double dVar10;
  short sVar11;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  uint local_5c;
  short *local_58;
  int local_54;
  short *local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  float local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  psVar9 = param_2;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar3 = -0x7fff0001;
  }
  else {
    if (((param_3 != 0) && (param_2 != (short *)0x0)) && (*param_2 != 0)) {
      local_64 = in_ECX;
      local_48 = Obj_ComputeScrollOffset();
      iVar3 = param_6[3] - param_6[1];
      local_2c = param_6[2] - *param_6;
      if ((0 < iVar3) && (0 < local_2c)) {
        local_14 = 0;
        local_20 = 0;
        local_54 = 0;
        local_4c = 0;
        param_2 = (short *)iVar3;
        if (DAT_01988bd4 == '\0') {
          if (param_3 < 0) {
            psVar4 = psVar9;
            do {
              sVar11 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar11 != 0);
            param_3 = (int)psVar4 - (int)(psVar9 + 1) >> 1;
          }
          local_4c = Mem_AllocWithFloatConst();
          if (local_4c == 0) {
            return -0x7ff8fff2;
          }
          Release_IfNotNull();
        }
        else {
          local_54 = DAT_01988bd0;
        }
        uVar5 = 0;
        if (local_48 != 0) {
          param_2 = (short *)(((float)(int)param_2 + param_7) / (float)local_48);
          floorf();
          uVar5 = Math_RoundToInt64();
        }
        local_c = 0;
        local_40 = 0;
        if ((param_4 & 0x1000) != 0) {
          param_2 = (short *)0x0;
          Text_TokenizeLimited(psVar9,param_4,local_2c,uVar5,0xffffffff,&param_2,&local_68);
          local_50 = *(short **)(in_ECX + 0x34);
          floorf();
          iVar6 = Math_RoundDoubleToInt64();
          if (-iVar6 < (int)param_5) {
            fVar7 = param_5;
          }
          else {
            param_5 = *(float *)(in_ECX + 0x34);
            floorf();
            iVar6 = Math_RoundDoubleToInt64();
            fVar7 = (float)-iVar6;
          }
          local_c = (((int)fVar7 - (int)param_2 * local_48) + iVar3) / 2;
        }
        local_30 = 0;
        local_5c = local_5c & 0xffffff00;
        local_8 = psVar9;
        local_50 = (short *)0x0;
        param_2 = (short *)param_3;
        local_10 = 0;
        local_6c = 0;
        while (((*local_8 != 0 &&
                (iVar3 = Text_SplitLines(&local_8,param_4,param_2,local_2c,&param_2,&local_10,
                                         &local_50,&local_6c), -1 < iVar3)) &&
               (local_8 != (short *)0x0))) {
          param_5 = (float)((uint)param_5 & 0xffffff);
          if (((local_6c != 0) && ((param_4 & 0x4000) != 0)) &&
             (iVar3 = Table_GetWordByKey(), iVar3 <= local_2c)) {
            if (1 < (int)param_2) {
              iVar6 = local_2c - iVar3;
              do {
                if (local_10 <= iVar6) break;
                iVar8 = Table_GetWordByKey();
                local_10 = local_10 - iVar8;
                param_2 = (short *)((int)param_2 + -1);
              } while (1 < (int)param_2);
              in_ECX = local_64;
            }
            if (local_10 <= local_2c - iVar3) {
              local_10 = local_10 + iVar3;
              param_5 = (float)CONCAT13(1,param_5._0_3_);
            }
          }
          if ((param_4 & 0x400) == 0) {
            local_1c = *param_6;
            if ((param_4 & 0x200) != 0) {
              local_1c = (local_1c - local_10) + local_2c;
            }
          }
          else {
            local_1c = (local_2c - local_10) / 2 + *param_6;
          }
          local_38 = -(uint)((*(uint *)(in_ECX + 8) & 8) != 0);
          local_68 = (uint)(param_5._3_1_ != '\0') + (int)param_2;
          if (local_38 < local_68) {
            local_58 = (short *)(local_40 * 0x14 + local_4c);
            do {
              local_24 = 0.0;
              if (local_38 == -1) {
                sVar11 = -2;
              }
              else if (local_38 < (int)param_2) {
                sVar11 = local_8[local_38];
              }
              else {
                sVar11 = 0x2026;
              }
              psVar9 = (short *)Table_GetOrCreateEntry(sVar11,&local_24);
              if ((psVar9 == (short *)0x0) &&
                 (psVar9 = (short *)Table_GetOrCreateEntry(0xffff,&local_24,0),
                 psVar9 == (short *)0x0)) {
LAB_00baaa91:
                local_20 = -0x7fffbffb;
                goto LAB_00baaa98;
              }
              param_5 = local_24 + 0.5;
              dVar10 = floor((double)param_5);
              param_5 = (float)dVar10;
              local_24 = param_5;
              if (DAT_01988bd4 == '\0') {
                sVar11 = *psVar9;
                if (sVar11 != -2) {
                  local_40 = local_40 + 1;
                  local_58[2] = 0;
                  local_58[3] = 0;
                  *local_58 = sVar11;
                  if ((param_4 & 1) != 0) {
                    local_58[2] = 1;
                    local_58[3] = 0;
                  }
                  *(undefined4 *)(local_58 + 4) = *(undefined4 *)(param_1 + 200);
                  *(float *)(local_58 + 6) = (float)local_1c;
                  *(float *)(local_58 + 8) = ((float)local_c - param_7) - param_5;
                  local_58 = local_58 + 10;
                }
              }
              else {
                dVar10 = floor((double)*(float *)(psVar9 + 4));
                piVar2 = param_6;
                local_60 = (float)dVar10 + (float)local_1c;
                if (((char)psVar9[0xe] == '\0') || (sVar11 = psVar9[0x16], sVar11 == 0)) {
                  param_5 = (float)local_c - param_7;
                }
                else {
                  if (sVar11 == 2) {
                    uVar1 = psVar9[0x1a];
                    param_5 = ((float)local_c - param_7) + *(float *)(in_ECX + 0xe4);
                  }
                  else {
                    uVar1 = psVar9[0x1a];
                    if (sVar11 != 3) {
                      param_5 = ((float)local_c - param_7) +
                                ((*(float *)(in_ECX + 0xe4) - *(float *)(in_ECX + 0xe8)) -
                                (float)uVar1) * 0.5;
                      goto LAB_00baa7ac;
                    }
                    param_5 = (((float)local_c - param_7) + *(float *)(in_ECX + 0xe4)) -
                              *(float *)(in_ECX + 0xe8);
                  }
                  param_5 = param_5 - (float)uVar1;
                }
LAB_00baa7ac:
                param_5 = param_5 - local_24;
                local_34 = (float)(ushort)psVar9[0x1a] + param_5;
                if (*psVar9 == -2) {
                  local_28 = (float)param_6[2];
                  local_3c = (float)local_10 + local_60;
                  if (local_28 <= (float)local_10 + local_60) {
                    local_3c = local_28;
                  }
                  local_3c = local_3c + 1.0;
                }
                else {
                  local_3c = (float)(ushort)psVar9[0x19] + local_60;
                }
                if (((float)param_6[1] <= local_34) && (param_5 <= (float)param_6[3])) {
                  local_20 = Obj_AllocSlotAndLink();
                  if ((local_20 < 0) &&
                     ((psVar9 = (short *)Table_GetOrCreateEntry(0xffff,0,0), psVar9 == (short *)0x0
                      || (iVar3 = Obj_AllocSlotAndLink(), iVar3 < 0)))) goto LAB_00baaa91;
                  local_44 = *(float *)(psVar9 + 0x1e);
                  local_28 = *(float *)(psVar9 + 0x22);
                  fVar7 = (float)piVar2[1];
                  if (param_5 < fVar7) {
                    param_5 = fVar7 - param_5;
                    if ((char)psVar9[0xe] == '\0') {
                      uVar1 = *(ushort *)(in_ECX + 0x48);
                    }
                    else {
                      uVar1 = psVar9[0x1a];
                      param_5 = (*(float *)(psVar9 + 0x22) - *(float *)(psVar9 + 0x1e)) * param_5;
                    }
                    local_44 = param_5 / (float)uVar1 + local_44;
                    param_5 = fVar7;
                  }
                  fVar7 = (float)piVar2[3];
                  local_18 = fVar7;
                  if (fVar7 < local_34) {
                    local_34 = local_34 - fVar7;
                    if ((char)psVar9[0xe] == '\0') {
                      uVar1 = *(ushort *)(in_ECX + 0x48);
                    }
                    else {
                      uVar1 = psVar9[0x1a];
                      local_34 = (*(float *)(psVar9 + 0x22) - *(float *)(psVar9 + 0x1e)) * local_34;
                    }
                    local_18 = (float)(uint)uVar1;
                    local_28 = local_28 - local_34 / (float)(int)local_18;
                    local_34 = fVar7;
                  }
                  if ((char)psVar9[0xe] == '\0') {
                    iVar3 = *(int *)**(undefined4 **)(psVar9 + 0xc);
                  }
                  else {
                    iVar3 = *(int *)(psVar9 + 0x10);
                  }
                  if (local_30 == 0) {
LAB_00baa96d:
                    local_30 = iVar3;
                  }
                  else if ((local_30 != iVar3) || (0x257f < (uint)((local_14 + 6) * 0x10))) {
                    local_20 = Draw_BlendColorAndSubmit
                                         (param_1,local_30,local_54,local_14,param_4,local_5c);
                    local_14 = 0;
                    goto LAB_00baa96d;
                  }
                  local_5c = CONCAT31(local_5c._1_3_,(char)psVar9[0xe]);
                  local_8c = local_60 - 0.5;
                  local_88 = param_5 - 0.5;
                  local_84 = local_3c - 0.5;
                  local_80 = local_34 - 0.5;
                  local_7c = *(undefined4 *)(psVar9 + 0x1c);
                  local_78 = local_44;
                  local_74 = *(undefined4 *)(psVar9 + 0x20);
                  local_70 = local_28;
                  iVar3 = Copy6DwordsIfLarge(&local_8c,&local_7c,local_14 * 0x10 + local_54,
                                             (600 - local_14) * 0x10);
                  local_14 = local_14 + iVar3;
                }
              }
              local_1c = local_1c + (uint)(ushort)psVar9[1];
              local_38 = local_38 + 1;
            } while (local_38 < local_68);
          }
          local_c = local_c + local_48;
          if ((local_8 == local_50) && (*local_8 != 0)) {
            local_8 = local_8 + 1;
          }
          else {
            local_8 = local_50;
          }
          if (param_3 < 0) {
            param_2 = (short *)0xffffffff;
          }
          else {
            param_2 = (short *)(param_3 - (int)param_2);
            param_3 = (int)param_2;
          }
          if (((float)param_6[3] < (float)local_c - param_7) || (local_8 == (short *)0x0)) break;
        }
LAB_00baaa98:
        if (DAT_01988bd4 == '\0') {
          if (local_4c == 0) {
            return local_20;
          }
          if ((0 < local_40) && (-1 < local_20)) {
            local_20 = Render_DrawWithMatrix(param_1,local_4c,local_40,param_6);
          }
          Release_IfNotNull();
          SafeFree_Object();
          return local_20;
        }
        if (local_14 < 1) {
          return local_20;
        }
        if (local_30 == 0) {
          return local_20;
        }
        iVar3 = Draw_BlendColorAndSubmit(param_1,local_30,local_54,local_14,param_4,local_5c);
        return iVar3;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}



// 00baab0f  Text_LayoutDrawLocked

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Xui_SubmitLockedOp - checks flags, locks, calls submit helper
   AI name (med): Checks flags, locks, calls text layout draw helper */

undefined4
Text_LayoutDrawLocked
          (undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = Identity_ReturnFirstArg(param_1);
  if ((iVar2 != 0) && (param_6 != 0)) {
    if (param_2 == 0) {
      return 0;
    }
    local_14 = Math_RoundDoubleToInt64();
    local_10 = Math_RoundDoubleToInt64();
    local_c = Math_RoundDoubleToInt64();
    local_8 = Math_RoundDoubleToInt64();
    iVar1 = *(int *)(iVar2 + 0xc0);
    if (iVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      uVar3 = Text_LayoutDraw(iVar2,param_2,param_3,param_4,param_5,&local_14,param_7);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return uVar3;
    }
  }
  return 0x80070057;
}



// 00baabd1  Text_ReadBlockAtOffset

/* AI guess (low): Class_ReadBlockIntoBuffer - Reads data block via helper, updates offsets
   AI name (med): Reads text block via tokenizer, updates offsets */

int Text_ReadBlockAtOffset(undefined4 param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = Obj_ComputeScrollOffset(param_4);
    piVar1 = param_5;
    param_4 = 0;
    param_5 = (int *)0x0;
    if ((param_3 & 0x2000) == 0) {
      iVar2 = Text_LayoutRunsLoop(param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,
                                  &param_4);
    }
    else {
      iVar2 = Text_TokenizeLimited
                        (param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,&param_4);
    }
    if (-1 < iVar2) {
      piVar1[2] = *piVar1 + param_4;
      piVar1[3] = (int)param_5 * iVar3 + piVar1[1];
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00baac56  Text_SplitRangeChunks

/* AI guess (low): Stream_ReadRangeChunked - chunked range read with allocation
   AI name (med): Chunked text range split with allocation */

int Text_SplitRangeChunks
              (int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
              int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_14 [3];
  int local_8;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else {
    if (param_2 == -1) {
      local_8 = 0x7fffffff;
    }
    else if ((param_2 < 0) || (local_8 = param_2, param_2 == 0)) {
      return 0;
    }
    iVar3 = Obj_ComputeScrollOffset(param_4);
    iVar2 = param_6[2];
    iVar1 = *param_6;
    if (((char)param_5 == '\0') || (iVar3 <= param_6[3] - param_6[1])) {
      iVar4 = 0x7fffffff;
      if (((char)param_5 != '\0') && (iVar3 != 0)) {
        iVar4 = (param_6[3] - param_6[1]) / iVar3;
      }
      param_5 = 0;
      iVar3 = Text_TokenizeLimited(param_1,param_3,iVar2 - iVar1,iVar4,local_8,&param_5,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (0 < param_5) {
        iVar3 = Mem_AllocWithFloatConst(param_5 << 2);
        iVar4 = 0;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        param_4 = 0;
        local_14[1] = 0;
        param_6 = (int *)0x0;
        param_2 = param_1;
        if (0 < param_5) {
          do {
            iVar5 = param_2 - param_1 >> 1;
            *(int *)(iVar3 + iVar4 * 4) = iVar5;
            local_14[0] = Text_SplitLines(&param_2,param_3,local_8 - iVar5,iVar2 - iVar1,
                                          local_14 + 1,&param_6,&param_4,local_14);
            if (local_14[0] < 0) {
              SafeFree_Object(iVar3);
              return local_14[0];
            }
            if (param_2 == param_4) {
              param_2 = param_2 + 2;
            }
            else {
              param_2 = param_4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_5);
        }
        if (param_7 != (int *)0x0) {
          *param_7 = param_5;
        }
        if (param_8 != (int *)0x0) {
          *param_8 = iVar3;
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



// 00baadb9  Text_QueryRectLocked

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_QueryTransformLocked - Locks, queries callee with four helper values, stores
   output
   AI name (med): Locks, queries layout with four values, stores rect */

undefined4
Text_QueryRectLocked
          (int param_1,short *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          float *param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_6 == (float *)0x0) {
LAB_00baadc8:
    uVar2 = 0x80070057;
  }
  else {
    if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
      uVar2 = 0;
      param_6[2] = *param_6;
      fVar1 = param_6[1];
    }
    else {
      local_14 = Math_RoundDoubleToInt64();
      local_10 = Math_RoundDoubleToInt64();
      local_c = Math_RoundDoubleToInt64();
      local_8 = Math_RoundDoubleToInt64();
      if (param_1 == 0) goto LAB_00baadc8;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar2 = Text_ReadBlockAtOffset(param_2,param_3,param_4,param_5,&local_14);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      *param_6 = (float)local_14;
      param_6[1] = (float)local_10;
      param_6[2] = (float)local_c;
      fVar1 = (float)local_8;
    }
    param_6[3] = fVar1;
  }
  return uVar2;
}



// 00baae8f  Wrap_TextLayoutDefault

/* AI guess (low): Wrap_TextLayoutDefault - Tiny wrapper with default layout flags
   AI name (high): Tiny wrapper calling text layout with default flags */

void Wrap_TextLayoutDefault
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Text_LayoutDrawLocked(param_1,param_2,0xffffffff,param_3,param_4,param_5,0);
  return;
}



// 00baaeb2  Obj_CreateLockedInstance

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): validates args, locks, creates instance via helper */

undefined4
Obj_CreateLockedInstance
          (int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
          int param_7,undefined4 *param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_8 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_8 = 0;
    if ((param_7 == 0) || (param_3 < -1)) {
      uVar1 = 0x80070057;
    }
    else if (param_1 == 0) {
      uVar1 = 0x80070057;
    }
    else if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar1 = FUN_00ba42d8();
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      local_14 = Math_RoundDoubleToInt64();
      local_10 = Math_RoundDoubleToInt64();
      local_c = Math_RoundDoubleToInt64();
      local_8 = Math_RoundDoubleToInt64();
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      uVar1 = Text_SplitRangeChunks
                        (param_2,param_3,param_4,param_5,
                         CONCAT31((int3)((uint)&local_14 >> 8),param_6 == 0),&local_14,param_8,
                         param_9);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    }
  }
  return uVar1;
}



// 00baaf88  Render_CreateD3DDevice

/* AI name (high): Direct3DCreate9 device creation */

int Render_CreateD3DDevice(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  iVar1 = GetSystemMetrics(0);
  *(int *)(in_ECX + 0x10) = iVar1;
  iVar1 = GetSystemMetrics(1);
  *(int *)(in_ECX + 0x14) = iVar1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x50;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  *(undefined4 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0x80000000;
  piVar2 = (int *)Direct3DCreate9(0x1f);
  *(int **)(in_ECX + 8) = piVar2;
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x40))
                      (piVar2,0,1,unaff_retaddr,0x40,in_ECX + 0x10,(undefined4 *)(in_ECX + 0xc));
    if (-1 < iVar1) {
      piVar2 = *(int **)(in_ECX + 0xc);
      (**(code **)(*piVar2 + 0x1c))(piVar2,in_ECX + 200);
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00bab019  Dtor_ReleaseTwoRefs

/* AI name (med): Releases two vtable-managed references */

void Dtor_ReleaseTwoRefs(void)

{
  int *piVar1;
  int in_ECX;
  
  HashTable_ClearAllBuckets();
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bab048  Class_DtorReleaseRefsCS

/* AI guess (low): Wrap_00babe84 - Calls helpers 00bab019 and 00babe84
   AI name (med): Resets vtable, releases refs, deletes critical section */

void Class_DtorReleaseRefsCS(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  Dtor_ReleaseTwoRefs();
  Dtor_DeleteCriticalSectionVt();
  return;
}



// 00bab0a4  Proxy_ForwardVirtual5c

/* AI guess (low): Wrap_ForwardVirtual5c - Forwards nine arguments to virtual slot 0x5c
   AI name (med): Forwards nine arguments to vtable slot 0x5C */

void Proxy_ForwardVirtual5c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  return;
}



// 00bab128  Proxy_ForwardVtblAc

/* AI guess (low): Wrap_VCallAc_Forward - forwards seven args to vtable slot 0xac
   AI name (med): Forwards seven arguments to vtable slot 0xAC */

void Proxy_ForwardVtblAc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0xac))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// 00bab1d3  Proxy_ForwardVtbl44

/* AI guess (low): Thunk_ForwardVtbl44 - vtable +0x44 forward
   AI name (med): Forwards four arguments to vtable slot 0x44 */

void Proxy_ForwardVtbl44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// 00bab25a  Proxy_ForwardVtbl14c

/* AI guess (low): Wrap_ForwardVtbl14c - Forwards four args to virtual slot 0x14c
   AI name (med): Forwards four arguments to vtable slot 0x14C */

void Proxy_ForwardVtbl14c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// 00bab27c  Wrap_VfCall150

/* AI name (med): forwards nine args to virtual slot 0x150 */

void Wrap_VfCall150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x150))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  return;
}



// 00bab2aa  Obj_ForwardVtbl4c

/* AI guess (low): Obj_ForwardVtbl4c - forwards four args to virtual slot 0x4c
   AI name (med): Forwards four arguments to vtable slot 0x4C */

void Obj_ForwardVtbl4c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_2 + 0x4c))(param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00bab2f2  Flag_ExchangeSetOne_1f8

/* AI guess (low): Flag_ExchangeOne - returns previous value at offset 0x1F8 and sets one
   AI name (med): Returns previous value at 0x1F8 and sets it to one */

undefined4 Flag_ExchangeSetOne_1f8(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1f8);
  *(undefined4 *)(in_ECX + 0x1f8) = 1;
  return uVar1;
}



// 00bab301  Display_ResolutionRetry

/* AI name (med): retries display resize with Sleep and metrics */

void Display_ResolutionRetry(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 1;
  do {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(*(int **)(in_ECX + 0xc));
    if (iVar1 == 0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(*(int **)(in_ECX + 0xc));
    if (iVar1 == -0x7789f797) {
      Sleep(500);
      iVar1 = GetSystemMetrics(0);
      *(int *)(in_ECX + 0x10) = iVar1;
      iVar1 = GetSystemMetrics(1);
      *(int *)(in_ECX + 0x14) = iVar1;
      iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x40))
                        (*(int **)(in_ECX + 0xc),(int *)(in_ECX + 0x10));
      if (-1 < iVar1) {
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        return;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 3);
  return;
}



// 00bab3ac  Proxy_ForwardVtbl48

/* AI guess (low): Wrap_VcallForward_00bab3ac - virtual call forwarder with four args
   AI name (med): Forwards four arguments to vtable slot 0x48 */

void Proxy_ForwardVtbl48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x48))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// 00bab3f0  Obj_InitWithCriticalSection

/* AI guess (low): Obj_CtorZeroRegions - sets vtable, zeroes regions, calls helper
   AI name (med): Sets vtable, zeroes regions, initializes critical section */

void Obj_InitWithCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  Class_InitWithCriticalSection();
  in_ECX[1] = 0;
  in_ECX[0x12] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  memset(in_ECX + 4,0,0x38);
  Obj_SetField60(in_ECX);
  memset(in_ECX + 0x32,0,0x130);
  in_ECX[0x7e] = 0;
  return;
}



// 00bab44b  Obj_SetChildAndCopyState

/* AI guess (low): Obj_SetChildAndCopyState - swaps child object, copies fourteen dwords, vcall 0x1c
   AI name (med): Swaps child object, copies state, calls vtable 0x1C */

undefined4 Obj_SetChildAndCopyState(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != *(int **)(in_ECX + 0xc)) {
    (**(code **)(*param_1 + 4))(param_1);
    Dtor_ReleaseTwoRefs();
    *(int **)(in_ECX + 0xc) = param_1;
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  puVar3 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(*piVar1 + 0x1c))(piVar1,in_ECX + 200);
  return 0;
}



// 00bab48d  Obj_ReleaseRefCountFree

/* AI name (med): decrements refcount, cleans up and frees */

LONG Obj_ReleaseRefCountFree(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 4));
  if ((LVar1 == 0) && (param_1 != 0)) {
    Class_DtorReleaseRefsCS();
    SafeFree_Object(param_1);
  }
  return LVar1;
}



// 00bab4e5  Class_ZeroInitState

/* AI name (med): zeroes nineteen state fields */

void Class_ZeroInitState(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar2 = in_ECX + 3;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// 00bab51d  Obj_ReleaseTwoMembers

/* AI name (med): frees members and releases object */

void Obj_ReleaseTwoMembers(void)

{
  undefined4 *in_ECX;
  
  SafeFree_Object(*in_ECX);
  if (in_ECX[10] != 0) {
    (**(code **)(*(int *)in_ECX[10] + 8))((int *)in_ECX[10]);
  }
  SafeFree_Object(in_ECX[0xd]);
  return;
}



// 00bab540  Obj_InitFromStreamRef

/* AI guess (low): Obj_InitFromStreamRef - stores stream handle, copies seven dwords
   AI name (med): Stores stream handle, copies seven dwords of state */

int Obj_InitFromStreamRef
              (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
              undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = WStr_AssignAlloc(in_ECX,param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 4) = param_2;
    *(int **)(in_ECX + 0x28) = param_3;
    (**(code **)(*param_3 + 4))(param_3);
    *(undefined4 *)(in_ECX + 0x38) = param_5;
    *(undefined4 *)(in_ECX + 8) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xc);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// 00bab586  Class_CopyArrayInit

/* AI name (med): copies eight-byte array and stores references */

undefined4
Class_CopyArrayInit(int param_1,void *param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  void *_Dst;
  undefined4 uVar1;
  int in_ECX;
  
  _Dst = (void *)Mem_AllocWithFloatConst(param_1 << 3);
  *(void **)(in_ECX + 0x34) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_2,param_1 << 3);
    *(undefined4 *)(in_ECX + 4) = param_3;
    *(int *)(in_ECX + 0x30) = param_1;
    *(int **)(in_ECX + 0x28) = param_4;
    (**(code **)(*param_4 + 4))(param_4);
    *(undefined4 *)(in_ECX + 0x10) = 1;
    *(undefined4 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 0xc) = 0x80;
    *(undefined4 *)(in_ECX + 0x38) = param_5;
    uVar1 = 0;
  }
  return uVar1;
}



// 00bab604  Obj_SetField60

/* AI guess (low): Obj_SetFieldAt60 - stores parameter at offset 0x60
   AI name (high): Stores parameter at offset 0x60 */

undefined4 Obj_SetField60(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  return 0;
}



// 00bab610  Class_DeletingDtor3

/* AI name (med): cleanup helper, conditional free */

void Class_DeletingDtor3(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseTwoMembers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00bab62b  Rec_CopySevenDwords

/* AI name (med): Copies seven dwords from record */

undefined4 Rec_CopySevenDwords(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0x28);
    (**(code **)(**(int **)(param_2 + 0x28) + 4))(*(int **)(param_2 + 0x28));
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(param_2 + 0xc);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



// 00bab665  Stream_ComputeTotalSize

/* AI guess (low): Stream_ComputeTotalSize - loops entries summing sizes into output
   AI name (med): Loops entries summing sizes into output total */

int Stream_ComputeTotalSize(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_34 [28];
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  *param_3 = 0;
  local_8 = 0;
  local_c = (**(code **)(*param_2 + 0x34))(param_2);
  param_2 = (int *)0x0;
  if (local_c != 0) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,local_34);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *param_1;
      uVar3 = Stub_ReturnZeroB();
      iVar2 = (**(code **)(iVar2 + 0x60))(param_1,piVar1,param_2,local_14,0,uVar3 | 0x10);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_8 = local_8 + local_18 * local_14[0];
      (**(code **)(*param_1 + 100))(param_1,piVar1,param_2);
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < local_c);
  }
  *param_3 = local_8;
  return 0;
}



// 00bab6ed  Hash_FindNameCaseInsensitive

/* AI name (high): locks table, _wcsicmp name match in hash bucket */

undefined4 * Hash_FindNameCaseInsensitive(wchar_t *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  for (puVar2 = *(undefined4 **)(in_ECX + 4 + (param_2 % 0x11) * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[0xf]) {
    if ((puVar2[1] == param_2) && ((wchar_t *)*puVar2 != (wchar_t *)0x0)) {
      iVar1 = _wcsicmp((wchar_t *)*puVar2,param_1);
      if (iVar1 == 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return puVar2;
}



// 00bab740  Array_CompareStridedPairs

/* AI name (med): compares two arrays of pairs element by element */

undefined4 Array_CompareStridedPairs(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  
  if (param_1 == param_3) {
    iVar3 = 0;
    if (0 < param_1) {
      pfVar2 = (float *)(param_4 + 4);
      do {
        if ((*(float *)(param_2 + iVar3 * 8) != pfVar2[-1]) ||
           (*pfVar2 != *(float *)((param_2 - param_4) + (int)pfVar2))) {
          return 0;
        }
        iVar3 = iVar3 + 1;
        pfVar2 = pfVar2 + 2;
      } while (iVar3 < param_1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00bab791  Hash_FindEntryLocked

/* AI name (med): locked hash bucket search returning entry */

int * Hash_FindEntryLocked(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  for (piVar2 = *(int **)(in_ECX + 4 + (param_3 % 0x11) * 4); piVar2 != (int *)0x0;
      piVar2 = (int *)piVar2[0xf]) {
    if ((piVar2[1] == param_3) && (*piVar2 == 0)) {
      iVar1 = Array_CompareStridedPairs(piVar2[0xc],piVar2[0xd],param_1,param_2);
      if (iVar1 != 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return piVar2;
}



// 00bab7ea  List_UnlinkNode

/* AI name (high): unlinks node from doubly linked list, fixes head and tail */

void List_UnlinkNode(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x48) = *(undefined4 *)(param_1 + 0x48);
  }
  if (*(int *)(in_ECX + 0x48) == param_1) {
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x44);
  }
  if (*(int *)(in_ECX + 0x4c) == param_1) {
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// 00bab82b  w_towlower

int w_towlower(wint_t *param_1)

{
  wint_t wVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    wVar1 = towlower(*param_1);
    iVar2 = iVar2 * 0x21 + (uint)wVar1;
  }
  return iVar2;
}



// 00bab855  Math_SumRoundedPairs

/* AI guess (low): Sum_WithHelperLoop - Sums array values with per-item helper call
   AI guess (low): Math_SumRoundedPairs - Sums rounded values with stored terms over count
   AI name (med): Loops rounding helper, sums rounded values with stored terms */

int Math_SumRoundedPairs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = Math_RoundToInt64();
      iVar2 = iVar2 + iVar1 + *(int *)(param_2 + iVar3 * 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}



// 00bab883  Queue_PushLockedNode

/* AI name (med): critical section, links node into tail of queue */

void Queue_PushLockedNode(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    *(undefined4 *)(param_2 + 0x2c) = DAT_01988ba4;
    List_UnlinkNode(param_2);
    piVar1 = (int *)(param_1 + 0x4c);
    if (*piVar1 == 0) {
      *(int *)(param_1 + 0x48) = param_2;
    }
    else {
      *(int *)(*piVar1 + 0x44) = param_2;
      *(int *)(param_2 + 0x48) = *piVar1;
    }
    *piVar1 = param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}



// 00bab8d1  Class_InitWithCriticalSection

/* AI name (high): sets vtable, zeroes fields, InitializeCriticalSection */

void Class_InitWithCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Table_InsertLowercaseKey_00ff36d8;
  memset(in_ECX + 1,0,0x44);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0x200;
  in_ECX[0x18] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// 00bab92f  HashTable_ClearAllBuckets

/* AI name (med): critical section guarded release of all bucket entries */

void HashTable_ClearAllBuckets(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  local_8 = 0x11;
  piVar3 = in_ECX;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x3c);
      Obj_ReleaseTwoMembers();
      SafeFree_Object(iVar2);
      iVar2 = iVar1;
    }
    *piVar3 = 0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// 00bab999  Table_InsertLowercaseKey

/* AI name (med): lowercases key and inserts under critical section */

int Table_InsertLowercaseKey(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
    uVar2 = w_towlower(param_2);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = Hash_FindNameCaseInsensitive(param_2,uVar2);
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x28);
      *param_3 = piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      (**(code **)(*param_1 + 0x20))(param_1,iVar3);
      if (param_4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)(iVar3 + 0xc);
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *param_4 = *puVar5;
          puVar5 = puVar5 + 1;
          param_4 = param_4 + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar3;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}



// 00baba1f  Map_FindAndRefLocked

/* AI name (med): locks, finds entry, takes ref, invokes vtable slot 0x20 */

int Map_FindAndRefLocked(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_3 != 0) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    uVar2 = Math_SumRoundedPairs(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = Hash_FindEntryLocked(param_2,param_3,uVar2);
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x28);
      *param_4 = piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      (**(code **)(*param_1 + 0x20))(param_1,iVar3);
      LeaveCriticalSection(lpCriticalSection);
      return iVar3;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}



// 00baba9c  Cache_InsertWideKeyEntry

/* AI name (med): wide-key hash insert with lowercase key */

int * Cache_InsertWideKeyEntry(int *param_1,short *param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == (short *)0x0) || (*param_2 == 0)) || (param_3 == 0)) || (param_5 == (int *)0x0))
  {
    param_4 = (int *)0x80070057;
  }
  else {
    *param_5 = 0;
    uVar2 = w_towlower(param_2);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    iVar3 = Hash_FindNameCaseInsensitive(param_2,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_4[1] * *param_4 * 4;
      if ((param_1[0x14] != 0) && ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3))) {
        (**(code **)(*param_1 + 0x28))(param_1,iVar3);
      }
      iVar4 = Mem_AllocWithFloatConst(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = Class_ZeroInitState();
      }
      if (iVar4 == 0) {
        param_4 = (int *)0x8007000e;
      }
      else {
        param_4 = (int *)Obj_InitFromStreamRef(param_2,uVar2,param_3,param_4,iVar3);
        if ((int)param_4 < 0) {
          Obj_ReleaseTwoMembers();
          SafeFree_Object(iVar4);
        }
        else {
          piVar1 = param_1 + uVar2 % 0x11 + 1;
          *(int *)(iVar4 + 0x3c) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x40) = iVar4;
          }
          *piVar1 = iVar4;
          (**(code **)(*param_1 + 0x20))(param_1,iVar4);
          param_1[0x15] = param_1[0x15] + iVar3;
          *param_5 = iVar4;
        }
      }
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      param_4 = (int *)0x1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  }
  return param_4;
}



// 00babbca  Stats_CollectBucketTotals

/* AI guess (low): Stats_CollectBucketTotals - sums counts over 17 buckets under critical section
   AI name (med): Sums counts over 17 buckets under critical section */

void Stats_CollectBucketTotals(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  LPCRITICAL_SECTION local_8;
  
  iVar2 = (int)param_2;
  piVar1 = param_1;
  if (param_2 != (int *)0x0) {
    local_8 = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(local_8);
    *(undefined4 *)((int)param_2 + 8) = 0;
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    *(undefined4 *)((int)param_2 + 0x14) = 0;
    param_1 = (int *)0x0;
    param_2 = piVar1;
    do {
      param_2 = param_2 + 1;
      for (iVar4 = *param_2; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x3c)) {
        iVar3 = Stream_ComputeTotalSize(piVar1[0x18],*(undefined4 *)(iVar4 + 0x28),&local_c);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
          goto LAB_00babc4d;
        }
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + local_c;
        if (*(int *)(iVar4 + 8) == 0) {
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + local_c;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < 0x11);
LAB_00babc4d:
    LeaveCriticalSection(local_8);
  }
  return;
}



// 00babc5d  HashTable_UnlinkNode

/* AI name (med): Unlinks node from hash bucket chain and frees list pointers */

void HashTable_UnlinkNode(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(in_ECX + 4 + (*(uint *)(param_1 + 4) % 0x11) * 4) =
         *(undefined4 *)(param_1 + 0x3c);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  List_UnlinkNode(param_1);
  return;
}



// 00babc9b  Pool_RemoveItemLocked_00babc9b

/* AI name (med): locked removal of item and counter updates */

void Pool_RemoveItemLocked_00babc9b(int param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) - *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x34) != 0) {
      *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
    }
    HashTable_UnlinkNode(param_1);
    Obj_ReleaseTwoMembers();
    SafeFree_Object(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return;
}



// 00babce5  List_RemoveMatching

/* AI name (med): removes list entries matching ids */

void List_RemoveMatching(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    iVar1 = *(int *)(param_1 + 0x48);
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x44);
      if ((*(int *)(iVar2 + 0x2c) == DAT_01988ba4) || (*(int *)(iVar2 + 0x2c) == DAT_01988ba4 + -1))
      break;
      if (*(int *)(iVar2 + 8) == 0) {
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0x38);
        if (*(int *)(iVar2 + 0x34) != 0) {
          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
        }
        HashTable_UnlinkNode(iVar2);
        Obj_ReleaseTwoMembers();
        SafeFree_Object(iVar2);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}



// 00babd5d  Pool_ReleaseExpiredEntries

/* AI name (med): locks list, releases entries matching age or state */

void Pool_ReleaseExpiredEntries(uint param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x50) != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 100);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    iVar3 = *(int *)(iVar2 + 0x48);
    if (param_2 != 0) {
      do {
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar3 + 0x44);
        if (((byte)DAT_01988b94 & 1) == 0) {
LAB_00babda9:
          if (*(int *)(iVar3 + 8) == 0) {
            param_1 = param_1 + *(int *)(iVar3 + 0x38);
            *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) - *(int *)(iVar3 + 0x38);
            if (*(int *)(iVar3 + 0x34) != 0) {
              *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + -1;
            }
            HashTable_UnlinkNode(iVar3);
            Obj_ReleaseTwoMembers();
            SafeFree_Object(iVar3);
          }
        }
        else if ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4) &&
                (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1)) goto LAB_00babda9;
        iVar3 = iVar1;
      } while (param_1 < param_2);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00babdef  Pool_SweepRemovableItems

/* AI guess (low): Pool_SweepRemovableItems_00babdef - locked sweep removing items matching
   conditions
   AI name (med): Locked sweep removing items that match conditions */

void Pool_SweepRemovableItems(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
    iVar1 = *(int *)(in_ECX + 0x5c);
    iVar3 = *(int *)(in_ECX + 0x48);
    while ((0x1ff < iVar1 + 1U && (iVar3 != 0))) {
      iVar2 = *(int *)(iVar3 + 0x44);
      if ((((((byte)DAT_01988b94 & 1) == 0) ||
           ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4 && (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1)
            ))) && (*(int *)(iVar3 + 8) == 0)) && (*(int *)(iVar3 + 0x34) != 0)) {
        *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
        *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) - *(int *)(iVar3 + 0x38);
        HashTable_UnlinkNode(iVar3);
        Obj_ReleaseTwoMembers();
        SafeFree_Object(iVar3);
      }
      iVar1 = *(int *)(in_ECX + 0x5c);
      iVar3 = iVar2;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
  return;
}



// 00babe84  Dtor_DeleteCriticalSectionVt

/* AI name (med): Resets vtable, cleans lock, deletes critical section */

void Dtor_DeleteCriticalSectionVt(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Table_InsertLowercaseKey_00ff36d8;
  HashTable_ClearAllBuckets();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// 00babe9e  Refcount_ReleaseUnderLock

/* AI name (med): decrements refcount under lock, frees at zero */

void Refcount_ReleaseUnderLock(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_2 == 0) {
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  piVar1 = (int *)(param_2 + 8);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (param_3 != 0)) &&
     ((((byte)DAT_01988b94 & 1) == 0 ||
      ((*(int *)(param_2 + 0x2c) != DAT_01988ba4 && (*(int *)(param_2 + 0x2c) != DAT_01988ba4 + -1))
      )))) {
    Pool_RemoveItemLocked_00babc9b(param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return;
}



// 00babef2  HashTable_InsertOrRef

/* AI name (med): critical section guarded insert or ref-count existing entry */

int HashTable_InsertOrRef(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == (int *)0x0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 0;
    uVar2 = Math_SumRoundedPairs(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = Hash_FindEntryLocked(param_2,param_3,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_1[0x16];
      if (param_1[0x14] != 0) {
        if (0x1ff < param_1[0x17] + 1U) {
          Pool_SweepRemovableItems();
        }
        if ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3)) {
          (**(code **)(*param_1 + 0x28))(param_1,iVar3);
        }
      }
      iVar4 = Mem_AllocWithFloatConst(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = Class_ZeroInitState();
      }
      if (iVar4 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        iVar3 = Class_CopyArrayInit(param_2,param_3,uVar2,param_4,iVar3);
        if (iVar3 < 0) {
          Obj_ReleaseTwoMembers();
          SafeFree_Object(iVar4);
        }
        else {
          piVar1 = param_1 + uVar2 % 0x11 + 1;
          *(int *)(iVar4 + 0x3c) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x40) = iVar4;
          }
          *piVar1 = iVar4;
          (**(code **)(*param_1 + 0x20))(param_1,iVar4);
          *param_5 = iVar4;
          param_1[0x15] = param_1[0x15] + *(int *)(iVar4 + 0x38);
          param_1[0x17] = param_1[0x17] + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      LeaveCriticalSection(lpCriticalSection);
      iVar3 = 1;
    }
  }
  return iVar3;
}



// 00bac02f  HashTable_PruneBuckets

/* AI name (med): Walks 17 buckets under lock, removes matching entries */

void HashTable_PruneBuckets(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  piVar4 = param_1;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0x11;
  do {
    param_1 = param_1 + 1;
    iVar2 = *param_1;
    while (iVar3 = iVar2, iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x3c);
      if ((*(int *)(iVar3 + 8) == 0) &&
         ((((byte)DAT_01988b94 & 1) == 0 ||
          ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4 && (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1))
          )))) {
        piVar1 = piVar4 + 0x15;
        *piVar1 = *piVar1 - *(int *)(iVar3 + 0x38);
        if (*(int *)(iVar3 + 0x34) != 0) {
          piVar1 = piVar4 + 0x17;
          *piVar1 = *piVar1 + -1;
        }
        HashTable_UnlinkNode(iVar3);
        Obj_ReleaseTwoMembers();
        SafeFree_Object(iVar3);
      }
    }
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00bac0c4  Log_FormatEscapedName

/* AI name (med): formats hex-escaped name with optional message suffix */

void Log_FormatEscapedName(int param_1,char *param_2)

{
  void *_Dst;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar3 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x10c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x29 < 0x52) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar3 + in_ECX) = bVar1;
      iVar4 = iVar3;
    }
    else {
      *(undefined1 *)(iVar3 + in_ECX) = 0x5b;
      *(char *)(iVar3 + 1 + in_ECX) = "0123456789ABCDEF1.0.5"[(int)uVar5 >> 4];
      *(char *)(iVar3 + 2 + in_ECX) = "0123456789ABCDEF1.0.5"[uVar5 & 0xf];
      iVar4 = iVar3 + 3;
      *(undefined1 *)(iVar4 + in_ECX) = 0x5d;
    }
    iVar3 = iVar4 + 1;
  } while (iVar6 < 4);
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(iVar3 + in_ECX) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + in_ECX) = 0x3a;
    *(undefined1 *)(iVar4 + 2 + in_ECX) = 0x20;
    pcVar7 = param_2;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    pcVar7 = pcVar7 + (1 - (int)(param_2 + 1));
    if (0x3f < (int)pcVar7) {
      pcVar7 = (char *)0x40;
    }
    _Dst = (void *)(iVar4 + 3 + in_ECX);
    memcpy(_Dst,param_2,(size_t)pcVar7);
    *(undefined1 *)((int)_Dst + 0x3f) = 0;
  }
  return;
}



// 00bac176  Obj_SetRangeFields40

/* AI guess (low): Class_SetRangeFields3 - stores three fields at offsets 0x40 to 0x48
   AI name (high): Stores three fields at offsets 0x40 to 0x48 */

void Obj_SetRangeFields40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  return;
}



// 00bac19c  w_longjmp

void w_longjmp(int *param_1,undefined4 param_2)

{
  if ((code *)param_1[0x10] != (code *)0x0) {
    (*(code *)param_1[0x10])(param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  longjmp(param_1,1);
}



// 00bac1ba  Obj_InvokeCallback44

/* AI name (med): calls callback at offset 0x44 when set */

void Obj_InvokeCallback44(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2);
  }
  return;
}



// 00bac1d1  Unwind_LongjmpWrap

/* AI name (med): calls helper then longjmp with saved state */

void Unwind_LongjmpWrap(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_58 + 0x54);
  Log_FormatEscapedName(param_1,param_2);
                    /* WARNING: Subroutine does not return */
  w_longjmp(param_1,local_58);
}



// 00bac1fd  Log_FormatEscapedNameCallback

/* AI guess (low): Class_InitAndProcess - init helper then processing helper with cookie
   AI name (med): Calls Log_FormatEscapedName then Obj_InvokeCallback44 with local buffer */

void Log_FormatEscapedNameCallback(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_58 + 0x54);
  Log_FormatEscapedName(param_1,param_2);
  Obj_InvokeCallback44(param_1,local_58);
  __security_check_cookie(local_8 ^ (uint)(local_58 + 0x54));
  return;
}



// 00bac237  Zlib_InitInflateStream

/* AI name (high): zlib version string 1.1.4 init */

int Zlib_InitInflateStream(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = Alloc_TypedZeroedBuffer(1);
  if (iVar1 != 0) {
    iVar2 = setjmp3(iVar1,0);
    if (iVar2 == 0) {
      Obj_SetRangeFields40(iVar1,param_2,param_3,param_4);
      if ((param_1 == (char *)0x0) || (*param_1 != '1')) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar1,&DAT_00f0b108);
      }
      *(undefined4 *)(iVar1 + 0xa0) = 0x2000;
      uVar3 = Zlib_AllocOrJump(iVar1,0x2000);
      *(undefined4 *)(iVar1 + 0x9c) = uVar3;
      *(code **)(iVar1 + 0x84) = Mem_AllocZeroed;
      *(code **)(iVar1 + 0x88) = Buf_FreeIfBothSet;
      *(int *)(iVar1 + 0x8c) = iVar1;
      iVar2 = Wrap_00bb0239(iVar1 + 100,"1.1.4",0x38);
      if ((((iVar2 == -6) || (iVar2 == -4)) || (iVar2 == -2)) || (iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar1,&DAT_00f0b108);
      }
      *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x9c);
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0xa0);
      Obj_ResetCallbackPair(iVar1,0,0);
      return iVar1;
    }
    Buf_FreeIfBothSet(iVar1,*(undefined4 *)(iVar1 + 0x9c));
    Mem_FreeIfNonNull(iVar1);
  }
  return 0;
}



// 00bac31e  Zlib_InitInflateStream

/* AI name (high): inflateInit style setup with version 1.1.4 */

void Zlib_InitInflateStream(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_44 [16];
  
  puVar3 = param_1;
  puVar4 = local_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  memset(param_1,0,0x19c);
  puVar3 = local_44;
  puVar4 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x28] = 0x2000;
  uVar1 = Zlib_AllocOrJump(param_1,0x2000);
  param_1[0x27] = uVar1;
  param_1[0x21] = Mem_AllocZeroed;
  param_1[0x22] = Buf_FreeIfBothSet;
  param_1[0x23] = param_1;
  iVar2 = Wrap_00bb0239(param_1 + 0x19,"1.1.4",0x38);
  if ((((iVar2 == -6) || (iVar2 == -4)) || (iVar2 == -2)) || (iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  param_1[0x1c] = param_1[0x27];
  param_1[0x1d] = param_1[0x28];
  Obj_ResetCallbackPair(param_1,0,0);
  return;
}



// 00bac3d1  Png_ReadChunks

/* AI name (high): reads PNG chunks IHDR PLTE IDAT IEND tRNS */

void Png_ReadChunks(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = param_1;
  if (*(byte *)(param_1 + 0x11c) < 8) {
    uVar3 = (uint)*(byte *)(param_1 + 0x11c);
    iVar4 = -uVar3 + 8;
    Except_InvokeHandlerOrLongjmp(param_1,uVar3 + 0x20 + param_2,iVar4);
    *(undefined1 *)(iVar1 + 0x11c) = 8;
    iVar4 = Cmp_StaticKeyPrefix(param_2 + 0x20,uVar3,iVar4);
    if (iVar4 != 0) {
      if (uVar3 < 4) {
        Cmp_StaticKeyPrefix(param_2 + 0x20,uVar3,-uVar3 + 4);
      }
                    /* WARNING: Subroutine does not return */
      w_longjmp(iVar1,&DAT_00f0b108);
    }
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          Except_InvokeHandlerOrLongjmp(iVar1,&param_1,4);
          uVar2 = Stream_ReadSize31Checked(iVar1,&param_1);
          Obj_InitCrc32Field(iVar1);
          Wrap_InvokeHandlerAndFlush(iVar1,(int *)(iVar1 + 0x10c),4);
          iVar4 = *(int *)(iVar1 + 0x10c);
          if (iVar4 != 0x52444849) break;
          Exc_JumpToHandler(iVar1,param_2,uVar2);
        }
        if (iVar4 != 0x45544c50) break;
        Stream_WriteBytesTriples(iVar1,param_2,uVar2);
      }
      if (iVar4 != 0x444e4549) break;
      Ctx_LongjmpOnFailure(iVar1,param_2,uVar2);
    }
    if (iVar4 == 0x54414449) break;
    if (iVar4 == 0x414d4167) {
      Obj_ApplyTimeoutScaled(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x42475273) {
      Png_HandleSRGBChunk(iVar1,param_2,uVar2);
    }
    else if (iVar4 == 0x534e5274) {
      Stream_WriteControlPacket(iVar1,param_2,uVar2);
    }
    else {
      Stream_ValidateAndWriteBytes(iVar1,param_2,uVar2);
    }
  }
  if (((*(uint *)(iVar1 + 0x58) & 1) == 0) ||
     ((*(char *)(iVar1 + 0x116) == '\x03' && ((*(uint *)(iVar1 + 0x58) & 2) == 0)))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(iVar1,&DAT_00f0b108);
  }
  *(uint *)(iVar1 + 0x58) = *(uint *)(iVar1 + 0x58) | 4;
  *(undefined4 *)(iVar1 + 0xfc) = uVar2;
  return;
}



// 00bac524  Image_EnsureBuffersAndStride

/* AI guess (low): Wrap_ConditionalFlushAndStore - Conditional helper then stores value
   AI name (med): Conditional Image_ComputeBufferSizes then Image_ComputeRowStride */

void Image_EnsureBuffersAndStride(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    Image_ComputeBufferSizes(param_1);
  }
  Image_ComputeRowStride(param_1,param_2);
  return;
}



// 00bac556  Stream_ProcessChunkState

/* AI guess (low): Stream_ProcessStateMachine - state machine dispatch with longjmp on error
   AI name (med): Switch on chunk state; Bits_CopyPlaneMasked; longjmp on error */

void Stream_ProcessChunkState(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  bool bVar7;
  
  iVar3 = param_1;
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    Image_ComputeBufferSizes(param_1);
  }
  if ((*(char *)(iVar3 + 0x113) != '\0') && ((*(byte *)(iVar3 + 0x60) & 2) != 0)) {
    cVar2 = *(char *)(iVar3 + 0x114);
    if (cVar2 == '\0') {
      if ((*(byte *)(iVar3 + 0xd4) & 7) != 0) {
        bVar7 = param_3 == 0;
LAB_00bac659:
        if (bVar7) goto LAB_00bac669;
        uVar4 = 0xff;
LAB_00bac660:
        Bits_CopyPlaneMasked(iVar3,param_3,uVar4);
LAB_00bac669:
        Stream_ReadChunkLoop(iVar3);
        return;
      }
    }
    else if (cVar2 == '\x01') {
      if (((*(byte *)(iVar3 + 0xd4) & 7) != 0) || (*(uint *)(iVar3 + 0xb8) < 5)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0xf;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x02') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 7) != 4) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 4) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x03') {
      if (((*(byte *)(iVar3 + 0xd4) & 3) != 0) || (*(uint *)(iVar3 + 0xb8) < 3)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x33;
        goto LAB_00bac660;
      }
    }
    else if (cVar2 == '\x04') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 3) != 2) {
        if (param_3 == 0) goto LAB_00bac669;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 2) == 0;
        goto LAB_00bac659;
      }
    }
    else if (cVar2 == '\x05') {
      if (((*(byte *)(iVar3 + 0xd4) & 1) != 0) || (*(uint *)(iVar3 + 0xb8) < 2)) {
        if (param_3 == 0) goto LAB_00bac669;
        uVar4 = 0x55;
        goto LAB_00bac660;
      }
    }
    else if ((cVar2 == '\x06') && ((*(byte *)(iVar3 + 0xd4) & 1) == 0)) goto LAB_00bac669;
  }
  if ((*(byte *)(iVar3 + 0x58) & 4) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(iVar3,&DAT_00f0b108);
  }
  *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + 0xcc);
  do {
    if (*(int *)(iVar3 + 0x68) == 0) {
      if (*(int *)(iVar3 + 0xfc) == 0) {
        do {
          Stream_WriteBytes(iVar3,0);
          Except_InvokeHandlerOrLongjmp(iVar3,&param_1,4);
          uVar4 = Stream_ReadSize31Checked(iVar3,&param_1);
          *(undefined4 *)(iVar3 + 0xfc) = uVar4;
          Obj_InitCrc32Field(iVar3);
          Wrap_InvokeHandlerAndFlush(iVar3,(int *)(iVar3 + 0x10c),4);
          if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
                    /* WARNING: Subroutine does not return */
            w_longjmp(iVar3,&DAT_00f0b108);
          }
        } while (*(int *)(iVar3 + 0xfc) == 0);
      }
      *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
      *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
      if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
        *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
      }
      Wrap_InvokeHandlerAndFlush(iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
      *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
    }
    iVar5 = Inflate_StateStep((undefined4 *)(iVar3 + 100),1);
    if (iVar5 == 1) {
      if (((*(int *)(iVar3 + 0x74) != 0) || (*(int *)(iVar3 + 0x68) != 0)) ||
         (*(int *)(iVar3 + 0xfc) != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar3,&DAT_00f0b108);
      }
      *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
      *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) | 0x20;
      break;
    }
    if (iVar5 != 0) {
      puVar6 = *(undefined **)(iVar3 + 0x7c);
      if (puVar6 == (undefined *)0x0) {
        puVar6 = &DAT_00f0b108;
      }
                    /* WARNING: Subroutine does not return */
      w_longjmp(iVar3,puVar6);
    }
  } while (*(int *)(iVar3 + 0x74) != 0);
  *(undefined1 *)(iVar3 + 0xfa) = *(undefined1 *)(iVar3 + 0x11a);
  *(undefined1 *)(iVar3 + 0xf9) = *(undefined1 *)(iVar3 + 0x117);
  *(byte *)(iVar3 + 0xfb) = *(byte *)(iVar3 + 0x119);
  *(undefined1 *)(iVar3 + 0xf8) = *(undefined1 *)(iVar3 + 0x116);
  piVar1 = (int *)(iVar3 + 0xf0);
  *piVar1 = *(int *)(iVar3 + 0xd0);
  *(uint *)(iVar3 + 0xf4) = (uint)*(byte *)(iVar3 + 0x119) * *(int *)(iVar3 + 0xd0) + 7 >> 3;
  Png_UnfilterScanline
            (iVar3,piVar1,*(undefined1 **)(iVar3 + 0xdc) + 1,*(int *)(iVar3 + 0xd8) + 1,
             **(undefined1 **)(iVar3 + 0xdc));
  w_memcpy(iVar3,*(undefined4 *)(iVar3 + 0xd8),*(undefined4 *)(iVar3 + 0xdc),
           *(int *)(iVar3 + 200) + 1);
  if (*(int *)(iVar3 + 0x60) != 0) {
    PNG_TransformRowPipeline(iVar3);
  }
  if ((*(char *)(iVar3 + 0x113) == '\0') || ((*(uint *)(iVar3 + 0x60) & 2) == 0)) {
    if (param_2 != 0) {
      Bits_CopyPlaneMasked(iVar3,param_2,0xff);
    }
    if (param_3 == 0) goto LAB_00bac8a3;
    uVar4 = 0xff;
    iVar5 = param_3;
  }
  else {
    if (*(byte *)(iVar3 + 0x114) < 6) {
      Image_ConvertBitDepthRows
                (piVar1,*(int *)(iVar3 + 0xdc) + 1,*(byte *)(iVar3 + 0x114),*(uint *)(iVar3 + 0x60))
      ;
    }
    if (param_3 != 0) {
      Bits_CopyPlaneMasked
                (iVar3,param_3,*(undefined4 *)(&DAT_00ff3744 + (uint)*(byte *)(iVar3 + 0x114) * 4));
    }
    if (param_2 == 0) goto LAB_00bac8a3;
    uVar4 = *(undefined4 *)(&DAT_00ff3728 + (uint)*(byte *)(iVar3 + 0x114) * 4);
    iVar5 = param_2;
  }
  Bits_CopyPlaneMasked(iVar3,iVar5,uVar4);
LAB_00bac8a3:
  Stream_ReadChunkLoop(iVar3);
  if (*(code **)(iVar3 + 0x16c) != (code *)0x0) {
    (**(code **)(iVar3 + 0x16c))(iVar3,*(undefined4 *)(iVar3 + 0xd4),*(undefined1 *)(iVar3 + 0x114))
    ;
  }
  return;
}



// 00bac8ce  Array_ZipCallPairs

/* AI name (med): Iterates two arrays calling helper per pair */

void Array_ZipCallPairs(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      for (; param_4 != 0; param_4 = param_4 + -1) {
        Stream_ProcessChunkState(param_1,0,*param_3);
        param_3 = param_3 + 1;
      }
    }
  }
  else if (param_3 == (undefined4 *)0x0) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      Stream_ProcessChunkState(param_1,*param_2,0);
      param_2 = param_2 + 1;
    }
  }
  else {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      uVar1 = *param_3;
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      Stream_ProcessChunkState(param_1,uVar2,uVar1);
    }
  }
  return;
}



// 00bac941  Obj_ApplyValueList

/* AI guess (low): Class_ApplyValuesN - loops over values calling helper, purpose partly unclear
   AI name (med): Loops value array calling state helper per entry */

void Obj_ApplyValueList(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar2 = param_1;
  local_8 = Obj_CheckEnabledSetFlag(param_1);
  iVar1 = *(int *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xc0) = iVar1;
  if (0 < local_8) {
    do {
      if (iVar1 != 0) {
        puVar3 = param_2;
        param_1 = iVar1;
        do {
          Stream_ProcessChunkState(iVar2,*puVar3,0);
          puVar3 = puVar3 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}



// 00bac98c  Png_ProcessChunks

/* AI name (high): reads PNG chunks by type IHDR, IDAT, PLTE and others */

void Png_ProcessChunks(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  Stream_WriteBytes(param_1,0);
  do {
    Except_InvokeHandlerOrLongjmp(iVar2,&param_1,4);
    iVar3 = Stream_ReadSize31Checked(iVar2,&param_1);
    Obj_InitCrc32Field(iVar2);
    Wrap_InvokeHandlerAndFlush(iVar2,(int *)(iVar2 + 0x10c),4);
    iVar1 = *(int *)(iVar2 + 0x10c);
    if (iVar1 == 0x52444849) {
      Exc_JumpToHandler(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x54414449) {
      if ((iVar3 != 0) || ((*(byte *)(iVar2 + 0x58) & 8) != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar2,&DAT_00f0b108);
      }
      Stream_WriteBytes(iVar2,0);
    }
    else if (iVar1 == 0x45544c50) {
      Stream_WriteBytesTriples(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x444e4549) {
      Ctx_LongjmpOnFailure(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x414d4167) {
      Obj_ApplyTimeoutScaled(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x42475273) {
      Png_HandleSRGBChunk(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x534e5274) {
      Stream_WriteControlPacket(iVar2,param_2,iVar3);
    }
    else {
      Stream_ValidateAndWriteBytes(iVar2,param_2,iVar3);
    }
    if ((*(byte *)(iVar2 + 0x58) & 0x10) != 0) {
      return;
    }
  } while( true );
}



// 00baca79  Obj_ResetPreservingIds

/* AI name (med): Clears object state keeping two saved id fields */

void Obj_ResetPreservingIds(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_44 [16];
  
  iVar6 = 0;
  if (param_2 != 0) {
    w_memset(param_1,param_2);
  }
  if (param_3 != 0) {
    w_memset(param_1,param_3);
  }
  Buf_FreeIfBothSet(param_1,param_1[0x27]);
  Buf_FreeIfBothSet(param_1,param_1[0x37]);
  Buf_FreeIfBothSet(param_1,param_1[0x36]);
  Buf_FreeIfBothSet(param_1,param_1[0x5d]);
  Buf_FreeIfBothSet(param_1,param_1[0x5e]);
  Buf_FreeIfBothSet(param_1,param_1[0x4e]);
  if ((*(ushort *)(param_1 + 0x17) & 0x1000) != 0) {
    Buf_FreeIfBothSet(param_1,param_1[0x41]);
  }
  if ((*(ushort *)(param_1 + 0x17) & 0x2000) != 0) {
    Buf_FreeIfBothSet(param_1,param_1[0x57]);
  }
  if (param_1[0x51] != 0) {
    iVar4 = 1 << (8U - (char)param_1[0x4b] & 0x1f);
    if (0 < iVar4) {
      do {
        Buf_FreeIfBothSet(param_1,*(undefined4 *)(param_1[0x51] + iVar6 * 4));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    Buf_FreeIfBothSet(param_1,param_1[0x51]);
  }
  Obj_ReleaseDescriptorCallback(param_1 + 0x19);
  uVar1 = param_1[0x12];
  puVar5 = param_1;
  puVar7 = local_44;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar2 = param_1[0x10];
  uVar3 = param_1[0x11];
  memset(param_1,0,0x19c);
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  puVar5 = local_44;
  puVar7 = param_1;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x12] = uVar1;
  return;
}



// 00bacbaa  Obj_ReleaseThreeHandles

/* AI guess (low): Obj_ReleaseThreeHandles - calls helper and releases up to three handles
   AI name (high): Mem_FreeIfNonNull on three handles after reset */

void Obj_ReleaseThreeHandles(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_1 != (int *)0x0) {
    local_8 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    local_c = *param_3;
  }
  if (local_8 != 0) {
    Obj_ResetPreservingIds(local_8,iVar1,local_c);
  }
  if (iVar1 != 0) {
    Mem_FreeIfNonNull(iVar1);
    *param_2 = 0;
  }
  if (local_c != 0) {
    Mem_FreeIfNonNull(local_c);
    *param_3 = 0;
  }
  if (local_8 != 0) {
    Mem_FreeIfNonNull(local_8);
    *param_1 = 0;
  }
  return;
}



// 00bacc27  Mask_AndFieldIfValid

/* AI guess (low): Mask_ApplyIfNonNull - Returns masked bits when both pointers are valid
   AI name (med): Returns parameter ANDed with flags field when pointers valid */

uint Mask_AndFieldIfValid(int param_1,int param_2,uint param_3)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    param_3 = 0;
  }
  else {
    param_3 = *(uint *)(param_2 + 8) & param_3;
  }
  return param_3;
}



// 00bacc44  Obj_GetFieldIfNonNull

/* AI name (med): returns field from second object when both non-null */

undefined4 Obj_GetFieldIfNonNull(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
  }
  return uVar1;
}



// 00bacce9  Image_ReadHeaderFields

/* AI name (med): reads header fields for channels and bit depth */

undefined4
Image_ReadHeaderFields
          (int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
          uint *param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((((param_1 == 0) || (param_2 == (uint *)0x0)) || (param_3 == (uint *)0x0)) ||
     (((param_4 == (uint *)0x0 || (param_5 == (uint *)0x0)) || (param_6 == (uint *)0x0)))) {
    uVar3 = 0;
  }
  else {
    *param_3 = *param_2;
    *param_4 = param_2[1];
    *param_5 = (uint)(byte)param_2[6];
    *param_6 = (uint)*(byte *)((int)param_2 + 0x19);
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)*(byte *)((int)param_2 + 0x1a);
    }
    if (param_9 != (uint *)0x0) {
      *param_9 = (uint)*(byte *)((int)param_2 + 0x1b);
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)(byte)param_2[7];
    }
    uVar1 = *param_6;
    if (uVar1 == 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (int)(char)uVar1 & 2U | 1;
    }
    if ((uVar1 & 4) != 0) {
      uVar2 = uVar2 + 1;
    }
    if ((uint)(0x7fffffff / (ulonglong)(uint)((int)(*param_5 * uVar2 + 7) >> 3)) < *param_3) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    uVar3 = 1;
  }
  return uVar3;
}



// 00bacdf0  Obj_GetPointerFieldsIfFlag

/* AI guess (low): Obj_GetFieldsByFlag - Returns field pointers when flag bit set
   AI name (med): Writes field pointers and sizes when flag 0x10 set */

undefined4
Obj_GetPointerFieldsIfFlag(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x30);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}



// 00bace59  Obj_SetFlagBit0x60

/* AI name (med): Sets bit 0 of flags at offset 0x60 */

void Obj_SetFlagBit0x60(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 1;
  return;
}



// 00baceae  Obj_CheckEnabledSetFlag

/* AI guess (low): Obj_CheckEnabledFlag - returns status, sets flag bit when disabled
   AI name (med): Returns status; sets flag 0x2 when disabled */

undefined4 Obj_CheckEnabledSetFlag(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    uVar1 = 7;
  }
  return uVar1;
}



// 00baceca  Node_SetFlagStateAndMode

/* AI guess (low): Node_SetFlagStateAndMode - Sets flag bits and mode fields based on argument
   AI name (med): Sets flag 0x8000 and mode fields from arguments */

void Node_SetFlagStateAndMode(int param_1,byte param_2,int param_3)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000;
  *(ushort *)(param_1 + 0x11e) = (ushort)param_2;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x80;
  }
  else {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xffffff7f;
  }
  if (*(char *)(param_1 + 0x116) == '\x02') {
    *(undefined1 *)(param_1 + 0x11b) = 4;
  }
  if ((*(char *)(param_1 + 0x116) == '\0') && (7 < *(byte *)(param_1 + 0x117))) {
    *(undefined1 *)(param_1 + 0x11b) = 2;
  }
  return;
}



// 00bacf22  Buf_SwapBytePairs

/* AI name (high): swaps adjacent byte pairs for 16-bit data */

void Buf_SwapBytePairs(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((*(char *)((int)param_1 + 9) == '\x10') &&
     (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1, iVar2 != 0)) {
    do {
      uVar1 = *param_2;
      *param_2 = param_2[1];
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00bacf51  Buf_SwapEndianChannels

/* AI name (med): Byte-swaps channel pairs over typed array */

void Buf_SwapEndianChannels(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar3 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          do {
            uVar2 = *param_2;
            *param_2 = param_2[2];
            param_2[2] = uVar2;
            param_2 = param_2 + 3;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        do {
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar3 != 0) {
          param_2 = param_2 + 1;
          do {
            uVar2 = param_2[-1];
            param_2[-1] = param_2[3];
            param_2[3] = uVar2;
            uVar2 = *param_2;
            *param_2 = param_2[4];
            param_2[4] = uVar2;
            param_2 = param_2 + 6;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else if ((bVar1 == 6) && (iVar3 != 0)) {
        param_2 = param_2 + 1;
        do {
          uVar2 = param_2[-1];
          param_2[-1] = param_2[3];
          param_2[3] = uVar2;
          uVar2 = *param_2;
          *param_2 = param_2[4];
          param_2[4] = uVar2;
          param_2 = param_2 + 8;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
  return;
}



// 00bad09d  FUN_00bad09d

/* AI guess (low): Obj_ProcessOffset - Processes object at offset
   AI guess (low): Obj_SetFlag0x400 - Sets bit 0x400 in flags field only
   AI guess (low): Obj_SetFlag0x400 - Sets bit 0x400 in flags field; no other context */

void FUN_00bad09d(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400;
  return;
}



// 00bad0ab  Compress_BuildMatchTable

/* AI guess (low): Compress_BuildMatchTable - Builds match tables with byte-difference scoring;
   truncated
   AI name (med): Allocates tables; byte-difference scoring loops (truncated) */

void Compress_BuildMatchTable
               (int param_1,byte *param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined3 uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  uint local_20;
  uint local_1c;
  int *local_10;
  uint local_c;
  byte *local_8;
  
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40;
  if (param_6 == 0) {
    uVar6 = Zlib_AllocOrJump(param_1,param_3);
    *(undefined4 *)(param_1 + 0x178) = uVar6;
    iVar7 = 0;
    if (0 < (int)param_3) {
      do {
        *(char *)(iVar7 + *(int *)(param_1 + 0x178)) = (char)iVar7;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_3);
    }
  }
  if ((int)param_4 < (int)param_3) {
    pbVar8 = (byte *)Zlib_AllocOrJump(param_1,param_3);
    if (param_5 == 0) {
      iVar7 = Zlib_AllocOrJump(param_1,param_3);
      iVar15 = 0;
      if (0 < (int)param_3) {
        do {
          ((undefined1 *)(iVar15 + iVar7))[(int)pbVar8 - iVar7] = (char)iVar15;
          *(undefined1 *)(iVar15 + iVar7) = (char)iVar15;
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)param_3);
      }
      puVar12 = (undefined4 *)Zlib_AllocOrJump(param_1,0xc04);
      puVar13 = puVar12;
      for (iVar15 = 0x301; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      param_5 = param_3;
      local_8 = (byte *)0x60;
      do {
        local_c = 0;
        if (0 < (int)(param_5 - 1)) {
          pbVar18 = param_2 + 2;
          do {
            iVar15 = local_c + 1;
            if (iVar15 < (int)param_5) {
              pbVar9 = pbVar18 + 2;
              local_10 = (int *)iVar15;
              do {
                uVar17 = (int)((uint)*pbVar18 - (uint)pbVar9[1]) >> 0x1f;
                uVar10 = (int)((uint)pbVar18[-2] - (uint)pbVar9[-1]) >> 0x1f;
                uVar11 = (int)((uint)pbVar18[-1] - (uint)*pbVar9) >> 0x1f;
                iVar16 = (((uint)*pbVar18 - (uint)pbVar9[1] ^ uVar17) - uVar17) +
                         (((uint)pbVar18[-2] - (uint)pbVar9[-1] ^ uVar10) - uVar10) +
                         (((uint)pbVar18[-1] - (uint)*pbVar9 ^ uVar11) - uVar11);
                if (iVar16 <= (int)local_8) {
                  puVar13 = (undefined4 *)Zlib_AllocOrJump(param_1,8);
                  *puVar13 = puVar12[iVar16];
                  *(undefined1 *)(puVar13 + 1) = (undefined1)local_c;
                  *(undefined1 *)((int)puVar13 + 5) = local_10._0_1_;
                  puVar12[iVar16] = puVar13;
                }
                local_10 = (int *)((int)local_10 + 1);
                pbVar9 = pbVar9 + 3;
              } while ((int)local_10 < (int)param_5);
            }
            pbVar18 = pbVar18 + 3;
            local_c = iVar15;
          } while (iVar15 < (int)(param_5 - 1));
        }
        local_c = 0;
        if (-1 < (int)local_8) {
          do {
            local_10 = (int *)puVar12[local_c];
            if (local_10 != (int *)0x0) {
              pbVar18 = param_2 + param_5 * 3;
              do {
                local_20 = (uint)*(byte *)(local_10 + 1);
                pbVar9 = pbVar18;
                if (((int)(uint)pbVar8[local_20] < (int)param_5) &&
                   (uVar17 = (uint)*(byte *)((int)local_10 + 5),
                   (int)(uint)pbVar8[uVar17] < (int)param_5)) {
                  if ((param_5 & 1) == 0) {
                    uVar10 = uVar17;
                  }
                  else {
                    uVar10 = local_20;
                    local_20 = uVar17;
                  }
                  param_5 = param_5 - 1;
                  pbVar23 = pbVar8 + uVar10;
                  bVar1 = *pbVar23;
                  pbVar9 = pbVar18 + -3;
                  *(undefined2 *)(param_2 + (uint)bVar1 * 3) = *(undefined2 *)pbVar9;
                  (param_2 + (uint)bVar1 * 3)[2] = pbVar18[-1];
                  iVar15 = 0;
                  if ((param_6 == 0) && (0 < (int)param_3)) {
                    do {
                      pbVar18 = (byte *)(*(int *)(param_1 + 0x178) + iVar15);
                      if (*pbVar18 == *pbVar23) {
                        *pbVar18 = pbVar8[local_20];
                      }
                      pbVar18 = (byte *)(*(int *)(param_1 + 0x178) + iVar15);
                      if (*pbVar18 == param_5) {
                        *pbVar18 = *pbVar23;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < (int)param_3);
                  }
                  pbVar18 = (byte *)(iVar7 + param_5);
                  pbVar8[*pbVar18] = *pbVar23;
                  *(byte *)((uint)*pbVar23 + iVar7) = *pbVar18;
                  *pbVar23 = (byte)param_5;
                  local_1c._0_1_ = (byte)uVar10;
                  *pbVar18 = (byte)local_1c;
                }
                if ((int)param_5 <= (int)param_4) goto LAB_00bad50d;
                local_10 = (int *)*local_10;
                pbVar18 = pbVar9;
              } while (local_10 != (int *)0x0);
              if ((int)param_5 <= (int)param_4) break;
            }
            local_c = local_c + 1;
          } while ((int)local_c <= (int)local_8);
        }
LAB_00bad50d:
        iVar15 = 0;
        do {
          puVar13 = (undefined4 *)puVar12[iVar15];
          while (puVar13 != (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar13;
            Buf_FreeIfBothSet(param_1,puVar13);
            puVar13 = puVar3;
          }
          puVar12[iVar15] = 0;
          iVar15 = iVar15 + 1;
        } while (iVar15 < 0x301);
        local_8 = (byte *)((int)local_8 + 0x60);
      } while ((int)param_4 < (int)param_5);
      Buf_FreeIfBothSet(param_1,puVar12);
      Buf_FreeIfBothSet(param_1,iVar7);
      Buf_FreeIfBothSet(param_1,pbVar8);
    }
    else {
      iVar7 = 0;
      if (0 < (int)param_3) {
        do {
          pbVar8[iVar7] = (byte)iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)param_3);
      }
      uVar17 = param_3;
      do {
        uVar17 = uVar17 - 1;
        if (((int)uVar17 < (int)param_4) || (bVar5 = true, (int)uVar17 < 1)) break;
        pbVar18 = pbVar8;
        local_20 = uVar17;
        do {
          pbVar9 = pbVar18 + 1;
          bVar1 = *pbVar18;
          if (*(ushort *)(param_5 + (uint)bVar1 * 2) < *(ushort *)(param_5 + (uint)*pbVar9 * 2)) {
            bVar5 = false;
            *pbVar18 = *pbVar9;
            *pbVar9 = bVar1;
          }
          local_20 = local_20 - 1;
          pbVar18 = pbVar9;
        } while (local_20 != 0);
      } while (!bVar5);
      iVar7 = 0;
      if (param_6 == 0) {
        iVar7 = 0;
        if (0 < (int)param_4) {
          local_8 = param_2;
          uVar17 = param_3;
          do {
            if ((int)param_4 <= (int)(uint)pbVar8[iVar7]) {
              do {
                uVar17 = uVar17 - 1;
              } while ((int)param_4 <= (int)(uint)pbVar8[uVar17]);
              pbVar18 = param_2 + uVar17 * 3;
              uVar4 = *(undefined3 *)pbVar18;
              *(undefined2 *)pbVar18 = *(undefined2 *)local_8;
              pbVar18[2] = local_8[2];
              param_5._0_2_ = (undefined2)uVar4;
              *(undefined2 *)local_8 = (undefined2)param_5;
              param_5._2_1_ = (byte)((uint3)uVar4 >> 0x10);
              local_8[2] = param_5._2_1_;
              *(char *)(uVar17 + *(int *)(param_1 + 0x178)) = (char)iVar7;
              *(char *)(iVar7 + *(int *)(param_1 + 0x178)) = (char)uVar17;
            }
            local_8 = local_8 + 3;
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)param_4);
        }
        local_8 = (byte *)0x0;
        if (0 < (int)param_3) {
          do {
            pbVar18 = (byte *)(*(int *)(param_1 + 0x178) + (int)local_8);
            uVar17 = (uint)*pbVar18;
            if ((int)param_4 <= (int)uVar17) {
              pbVar9 = param_2 + uVar17 * 3;
              uVar17 = (uint)pbVar9[1] - (uint)param_2[1];
              uVar19 = (int)uVar17 >> 0x1f;
              local_20 = 0;
              local_20._0_1_ = 0;
              uVar10 = (uint)pbVar9[2] - (uint)param_2[2];
              uVar20 = (int)uVar10 >> 0x1f;
              uVar11 = (uint)*pbVar9 - (uint)*param_2;
              uVar21 = (int)uVar11 >> 0x1f;
              iVar7 = ((uVar17 ^ uVar19) - uVar19) + ((uVar10 ^ uVar20) - uVar20) +
                      ((uVar11 ^ uVar21) - uVar21);
              param_5 = 1;
              if (1 < (int)param_4) {
                pbVar23 = param_2 + 4;
                do {
                  uVar17 = (uint)*pbVar9 - (uint)pbVar23[-1];
                  uVar19 = (int)uVar17 >> 0x1f;
                  uVar10 = (uint)pbVar9[2] - (uint)pbVar23[1];
                  uVar20 = (int)uVar10 >> 0x1f;
                  uVar11 = (uint)pbVar9[1] - (uint)*pbVar23;
                  uVar21 = (int)uVar11 >> 0x1f;
                  iVar15 = ((uVar17 ^ uVar19) - uVar19) + ((uVar10 ^ uVar20) - uVar20) +
                           ((uVar11 ^ uVar21) - uVar21);
                  if (iVar15 < iVar7) {
                    local_20 = param_5;
                    iVar7 = iVar15;
                  }
                  param_5 = param_5 + 1;
                  pbVar23 = pbVar23 + 3;
                } while ((int)param_5 < (int)param_4);
              }
              *pbVar18 = (byte)local_20;
            }
            local_8 = (byte *)((int)local_8 + 1);
          } while ((int)local_8 < (int)param_3);
        }
      }
      else if (0 < (int)param_4) {
        pbVar18 = param_2;
        do {
          if ((int)param_4 <= (int)(uint)pbVar8[iVar7]) {
            do {
              param_3 = param_3 - 1;
            } while ((int)param_4 <= (int)(uint)pbVar8[param_3]);
            *(undefined2 *)pbVar18 = *(undefined2 *)(param_2 + param_3 * 3);
            pbVar18[2] = (param_2 + param_3 * 3)[2];
          }
          iVar7 = iVar7 + 1;
          pbVar18 = pbVar18 + 3;
        } while (iVar7 < (int)param_4);
      }
      Buf_FreeIfBothSet(param_1,pbVar8);
    }
    param_3 = param_4;
  }
  if (*(int *)(param_1 + 0x104) == 0) {
    *(int *)(param_1 + 0x104) = (int)param_2;
  }
  *(short *)(param_1 + 0x108) = (short)param_3;
  if (param_6 != 0) {
    pvVar14 = (void *)Zlib_AllocOrJump(param_1,0x8000);
    *(void **)(param_1 + 0x174) = pvVar14;
    memset(pvVar14,0,0x8000);
    pvVar14 = (void *)Zlib_AllocOrJump(param_1,0x8000);
    memset(pvVar14,0xff,0x8000);
    param_5 = 0;
    if (0 < (int)param_3) {
      pbVar8 = param_2 + 2;
      do {
        bVar1 = pbVar8[-1];
        bVar2 = *pbVar8;
        param_6 = 0;
        local_1c = -(uint)(pbVar8[-2] >> 3);
        do {
          iVar7 = (local_1c ^ (int)local_1c >> 0x1f) - ((int)local_1c >> 0x1f);
          param_2 = (byte *)0x0;
          local_8 = (byte *)-(uint)(bVar1 >> 3);
          do {
            iVar15 = ((uint)local_8 ^ (int)local_8 >> 0x1f) - ((int)local_8 >> 0x1f);
            local_10 = (int *)iVar7;
            if (iVar7 <= iVar15) {
              local_10 = (int *)iVar15;
            }
            param_4 = 0;
            local_c = -(uint)(bVar2 >> 3);
            do {
              iVar16 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f);
              uVar17 = param_4 | (int)param_2 << 5 | param_6 << 10;
              piVar22 = local_10;
              if ((int)local_10 <= iVar16) {
                piVar22 = (int *)iVar16;
              }
              iVar16 = iVar16 + (int)piVar22 + iVar15 + iVar7;
              if (iVar16 < (int)(uint)*(byte *)(uVar17 + (int)pvVar14)) {
                *(char *)(uVar17 + (int)pvVar14) = (char)iVar16;
                *(byte *)(uVar17 + *(int *)(param_1 + 0x174)) = (byte)param_5;
              }
              param_4 = param_4 + 1;
              local_c = local_c + 1;
            } while ((int)param_4 < 0x20);
            param_2 = (byte *)((int)param_2 + 1);
            local_8 = (byte *)((int)local_8 + 1);
          } while ((int)param_2 < 0x20);
          param_6 = param_6 + 1;
          local_1c = local_1c + 1;
        } while (param_6 < 0x20);
        param_5 = param_5 + 1;
        pbVar8 = pbVar8 + 3;
      } while ((int)param_5 < (int)param_3);
    }
    Buf_FreeIfBothSet(param_1,pvVar14);
  }
  return;
}



// 00bad6d7  Obj_SetScaleAndDirtyFlag

/* AI name (med): sets dirty flag when scale differs from one */

void Obj_SetScaleAndDirtyFlag(int param_1,double param_2,double param_3)

{
  if (0.05 < ABS(param_2 * param_3 - 1.0)) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x2000;
  }
  *(float *)(param_1 + 0x130) = (float)param_3;
  *(float *)(param_1 + 0x134) = (float)param_2;
  return;
}



// 00bad715  Obj_SetFlag0x1000

/* AI name (med): sets flag bit 0x1000 at offset 0x60 */

void Obj_SetFlag0x1000(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// 00bad73f  FUN_00bad73f

/* AI guess (low): Setter_SetFlag0x1000 - sets bit 0x1000 in flags field
   AI guess (low): Obj_SetFlag0x1000 - Sets bit 0x1000 in flags field only
   AI guess (low): Obj_SetFlag0x1000 - Sets bit 0x1000 in flags field; no other context */

void FUN_00bad73f(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// 00bad74d  Obj_SetFlag4000

/* AI name (med): sets flag bit 0x4000 in field */

void Obj_SetFlag4000(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x4000;
  return;
}



// 00bad75b  Image_ComputeRowStride

/* AI name (med): derives format flags, bits per pixel and stride */

void Image_ComputeRowStride(int param_1,int *param_2)

{
  byte bVar1;
  
  if ((*(ushort *)(param_1 + 0x60) & 0x1000) == 0) goto LAB_00bad7a9;
  if (*(byte *)((int)param_2 + 0x19) == 3) {
    *(char *)((int)param_2 + 0x19) = (*(short *)(param_1 + 0x10a) != 0) * '\x04' + '\x02';
LAB_00bad7a0:
    *(undefined1 *)(param_2 + 6) = 8;
  }
  else {
    if (*(short *)(param_1 + 0x10a) != 0) {
      *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 4;
    }
    if (*(byte *)(param_2 + 6) < 8) goto LAB_00bad7a0;
  }
  *(undefined2 *)((int)param_2 + 0x16) = 0;
LAB_00bad7a9:
  if ((*(ushort *)(param_1 + 0x60) & 0x2000) != 0) {
    param_2[10] = *(int *)(param_1 + 0x130);
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x400) != 0) && ((char)param_2[6] == '\x10')) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if (((*(byte *)(param_1 + 0x60) & 0x40) != 0) &&
     ((((*(char *)((int)param_2 + 0x19) == '\x02' || (*(char *)((int)param_2 + 0x19) == '\x06')) &&
       (*(int *)(param_1 + 0x174) != 0)) && ((char)param_2[6] == '\b')))) {
    *(undefined1 *)((int)param_2 + 0x19) = 3;
  }
  if (((*(byte *)(param_1 + 0x60) & 4) != 0) && (*(byte *)(param_2 + 6) < 8)) {
    *(undefined1 *)(param_2 + 6) = 8;
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x4000) != 0) {
    *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) | 2;
  }
  bVar1 = *(byte *)((int)param_2 + 0x19);
  if ((bVar1 == 3) || ((bVar1 & 2) == 0)) {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
  }
  else {
    *(undefined1 *)((int)param_2 + 0x1d) = 3;
  }
  if ((bVar1 & 4) != 0) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x8000) != 0) && ((bVar1 == 2 || (bVar1 == 0)))) {
    *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
  }
  bVar1 = (char)param_2[6] * *(char *)((int)param_2 + 0x1d);
  *(byte *)((int)param_2 + 0x1e) = bVar1;
  param_2[3] = (uint)bVar1 * *param_2 + 7 >> 3;
  return;
}



// 00bad85c  Bits_UnpackRows

/* AI name (med): unpacks 1/2/4-bit rows to bytes */

void Bits_UnpackRows(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  bVar1 = *(byte *)((int)param_1 + 9);
  if (bVar1 < 8) {
    iVar2 = *param_1;
    if (bVar1 == 1) {
      pbVar4 = (byte *)((iVar2 - 1U >> 3) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = 7 - (iVar2 - 1U & 7);
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 1;
          if (iVar3 == 7) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    else if (bVar1 == 2) {
      pbVar4 = (byte *)((iVar2 - 1U >> 2) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = (3 - (iVar2 - 1U & 3)) * 2;
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 3;
          if (iVar3 == 6) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = iVar3 + 2;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    else if (bVar1 == 4) {
      pbVar4 = (byte *)((iVar2 - 1U >> 1) + param_2);
      pbVar5 = (byte *)(iVar2 + -1 + param_2);
      iVar3 = (1 - (iVar2 - 1U & 1)) * 4;
      if (iVar2 != 0) {
        param_2 = iVar2;
        do {
          *pbVar5 = *pbVar4 >> ((byte)iVar3 & 0x1f) & 0xf;
          if (iVar3 == 4) {
            iVar3 = 0;
            pbVar4 = pbVar4 + -1;
          }
          else {
            iVar3 = 4;
          }
          pbVar5 = pbVar5 + -1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * iVar2;
  }
  return;
}



// 00bad96d  Image_UnfilterRowBits

/* AI guess (low): Image_UnfilterRowBits - bit-level row filter over image scanline data
   AI name (med): Bit-depth row filter over scanline data, predictor math */

int * Image_UnfilterRowBits(int *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int local_14 [4];
  
  pbVar11 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    iVar13 = *param_1;
    bVar2 = false;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_1 + 9);
      local_14[0] = uVar7 - *param_3;
      local_14[1] = uVar7 - param_3[1];
      local_14[2] = uVar7 - param_3[2];
      uVar7 = 3;
    }
    uVar12 = 0;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      local_14[uVar7] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar7 = uVar7 + 1;
    }
    iVar10 = 0;
    if (uVar7 != 0) {
      do {
        if (local_14[iVar10] < 1) {
          local_14[iVar10] = 0;
        }
        else {
          bVar2 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      if (bVar2) {
        cVar1 = *(char *)((int)param_1 + 9);
        if (cVar1 == '\x02') {
          for (iVar13 = param_1[1]; param_1 = (int *)0x0, iVar13 != 0; iVar13 = iVar13 + -1) {
            *param_2 = *param_2 >> 1 & 0x55;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\x04') {
          piVar8 = param_1 + 1;
          bVar6 = (byte)local_14[0];
          param_1 = (int *)(0xf >> (bVar6 & 0x1f));
          bVar3 = (byte)param_1;
          for (iVar13 = *piVar8; iVar13 != 0; iVar13 = iVar13 + -1) {
            bVar4 = *param_2 >> (bVar6 & 0x1f) & ((byte)(0xf0 >> (bVar6 & 0x1f)) & 0xf0 | bVar3);
            param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar4);
            *param_2 = bVar4;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\b') {
          uVar9 = iVar13 * uVar7;
          if (uVar9 != 0) {
            do {
              param_1 = (int *)(uVar12 / uVar7);
              *param_2 = *param_2 >> (*(byte *)(local_14 + uVar12 % uVar7) & 0x1f);
              param_2 = param_2 + 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar9);
          }
        }
        else if (cVar1 == '\x10') {
          piVar8 = (int *)(iVar13 * uVar7);
          param_2 = (byte *)0x0;
          if (piVar8 != (int *)0x0) {
            do {
              uVar5 = CONCAT11(*pbVar11,pbVar11[1]) >>
                      ((byte)local_14[(uint)param_2 % uVar7] & 0x1f);
              *pbVar11 = (byte)(uVar5 >> 8);
              pbVar11[1] = (byte)uVar5;
              pbVar11 = pbVar11 + 2;
              param_1 = (int *)((int)param_2 + 1);
              param_2 = (byte *)param_1;
            } while (param_1 < piVar8);
          }
        }
      }
    }
  }
  return param_1;
}



// 00badae7  Img_Convert16BitTo8Bit

/* AI name (med): Converts 16-bit pixel data to 8-bit */

void Img_Convert16BitTo8Bit(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1;
    if (iVar2 != 0) {
      puVar3 = param_2;
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 2;
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}



// 00badb2d  Image_ExpandRowFill

/* AI guess (low): Buf_FillRowExpansion - Fills buffer rows with stride and fill byte
   AI name (med): Fills expanded row buffer with stride and fill byte */

void Image_ExpandRowFill(uint *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar1 = *param_1;
  bVar4 = (byte)(param_3 >> 8);
  uVar3 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar2 = (undefined1 *)((int)param_2 + uVar1);
      puVar6 = puVar2 + uVar1;
      if ((param_4 & 0x80) == 0) {
        if (uVar1 != 0) {
          param_2 = (undefined1 *)uVar1;
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = *puVar2;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 - 1);
            *puVar6 = uVar3;
          } while (param_2 != (undefined1 *)0x0);
        }
      }
      else {
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          do {
            puVar2 = puVar2 + -1;
            puVar6[-1] = uVar3;
            puVar6 = puVar6 + -2;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar6 = *puVar2;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar6[-1] = uVar3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      uVar1 = uVar1 * 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        param_2 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar6 = param_2 + uVar1 * 2;
        if (uVar1 != 0) {
          param_4 = uVar1;
          do {
            puVar2 = param_2 + -1;
            param_2 = param_2 + -2;
            puVar6[-1] = *puVar2;
            puVar6[-2] = *param_2;
            puVar6[-3] = bVar4;
            puVar6 = puVar6 + -4;
            param_4 = param_4 - 1;
            *puVar6 = uVar3;
          } while (param_4 != 0);
        }
      }
      else {
        puVar6 = (undefined1 *)((int)param_2 + uVar1 * 2);
        puVar2 = puVar6 + uVar1 * 2;
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          uVar5 = param_3 >> 8;
          do {
            puVar2[-1] = (char)uVar5;
            puVar2[-2] = uVar3;
            puVar2[-3] = puVar6[-1];
            puVar6 = puVar6 + -2;
            puVar2 = puVar2 + -4;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar2 = *puVar6;
            uVar5 = (uint)bVar4;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar2[-1] = bVar4;
        puVar2[-2] = uVar3;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      uVar1 = uVar1 << 2;
    }
  }
  else {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar2 = (undefined1 *)(uVar1 * 3 + (int)param_2);
      puVar6 = puVar2 + uVar1;
      if ((param_4 & 0x80) == 0) {
        if (uVar1 != 0) {
          param_2 = (undefined1 *)uVar1;
          do {
            puVar6[-1] = puVar2[-1];
            puVar6[-2] = puVar2[-2];
            puVar2 = puVar2 + -3;
            puVar6[-3] = *puVar2;
            puVar6 = puVar6 + -4;
            param_2 = (undefined1 *)((int)param_2 - 1);
            *puVar6 = uVar3;
          } while (param_2 != (undefined1 *)0x0);
        }
      }
      else {
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          do {
            puVar6[-1] = uVar3;
            puVar6[-2] = puVar2[-1];
            puVar7 = puVar2 + -2;
            puVar2 = puVar2 + -3;
            puVar6[-3] = *puVar7;
            puVar6 = puVar6 + -4;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar6 = *puVar2;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar6[-1] = uVar3;
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      uVar1 = uVar1 << 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        puVar2 = (undefined1 *)(uVar1 * 6 + (int)param_2);
        puVar6 = puVar2 + uVar1 * 2;
        if (uVar1 != 0) {
          param_2 = (undefined1 *)uVar1;
          do {
            puVar6[-1] = puVar2[-1];
            puVar6[-2] = puVar2[-2];
            puVar6[-3] = puVar2[-3];
            puVar6[-4] = puVar2[-4];
            puVar6[-5] = puVar2[-5];
            puVar2 = puVar2 + -6;
            puVar6[-6] = *puVar2;
            puVar6[-7] = bVar4;
            puVar6 = puVar6 + -8;
            param_2 = (undefined1 *)((int)param_2 - 1);
            *puVar6 = uVar3;
          } while (param_2 != (undefined1 *)0x0);
        }
      }
      else {
        puVar2 = (undefined1 *)(uVar1 * 6 + (int)param_2);
        puVar6 = puVar2 + uVar1 * 2;
        if (1 < uVar1) {
          param_2 = (undefined1 *)(uVar1 - 1);
          do {
            puVar6[-1] = bVar4;
            puVar6[-2] = uVar3;
            puVar6[-3] = puVar2[-1];
            puVar6[-4] = puVar2[-2];
            puVar6[-5] = puVar2[-3];
            puVar6[-6] = puVar2[-4];
            puVar7 = puVar2 + -5;
            puVar2 = puVar2 + -6;
            puVar6[-7] = *puVar7;
            puVar6 = puVar6 + -8;
            param_2 = (undefined1 *)((int)param_2 + -1);
            *puVar6 = *puVar2;
          } while (param_2 != (undefined1 *)0x0);
        }
        puVar6[-1] = bVar4;
        puVar6[-2] = uVar3;
      }
      uVar1 = uVar1 << 3;
      *(undefined1 *)((int)param_1 + 0xb) = 0x40;
    }
    *(undefined1 *)((int)param_1 + 10) = 4;
  }
  param_1[1] = uVar1;
  return;
}



// 00badd66  Image_ExpandRowPixels

/* AI name (med): Expands pixel rows by bit depth with repeat fills */

void Image_ExpandRowPixels(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  
  bVar3 = *(byte *)((int)param_1 + 9);
  iVar2 = *param_1;
  if ((7 < bVar3) && (bVar1 = *(byte *)(param_1 + 2), (bVar1 & 2) == 0)) {
    if (bVar1 == 0) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(iVar2 + -1 + param_2);
        puVar6 = puVar4 + iVar2 * 2;
        if (iVar2 != 0) {
          iVar8 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar6[-1] = *puVar4;
            puVar6[-2] = *puVar4;
            puVar6 = puVar6 + -3;
            puVar4 = puVar4 + -1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 4;
        if (iVar2 != 0) {
          param_2 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar5 = puVar4 + -1;
            puVar6[-1] = *puVar5;
            puVar6[-2] = *puVar4;
            puVar6[-3] = *puVar5;
            puVar6[-4] = *puVar4;
            puVar6[-5] = *puVar5;
            puVar6 = puVar6 + -6;
            puVar4 = puVar4 + -2;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
      }
    }
    else if (bVar1 == 4) {
      if (bVar3 == 8) {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 2);
        puVar6 = puVar4 + iVar2 * 2;
        if (iVar2 != 0) {
          iVar8 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar5 = puVar4 + -1;
            puVar6[-1] = *puVar5;
            puVar6[-2] = *puVar5;
            puVar6[-3] = *puVar5;
            puVar6 = puVar6 + -4;
            puVar4 = puVar4 + -2;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      else {
        puVar4 = (undefined1 *)(param_2 + -1 + iVar2 * 4);
        puVar6 = puVar4 + iVar2 * 4;
        if (iVar2 != 0) {
          param_2 = iVar2;
          do {
            *puVar6 = *puVar4;
            puVar6[-1] = puVar4[-1];
            puVar7 = puVar4 + -2;
            puVar6[-2] = *puVar7;
            puVar5 = puVar4 + -3;
            puVar6[-3] = *puVar5;
            puVar6[-4] = *puVar7;
            puVar6[-5] = *puVar5;
            puVar6[-6] = *puVar7;
            puVar6[-7] = *puVar5;
            puVar6 = puVar6 + -8;
            puVar4 = puVar4 + -4;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
      }
    }
    *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + '\x02';
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
    bVar3 = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
    *(byte *)((int)param_1 + 0xb) = bVar3;
    param_1[1] = (uint)bVar3 * iVar2 + 7 >> 3;
  }
  return;
}



// 00bade9a  Buf_FillPatternByBpp

/* AI name (med): fills buffer with ramp pattern by bit depth */

void Buf_FillPatternByBpp(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 == 1) {
    iVar3 = 2;
    cVar4 = -1;
  }
  else if (param_1 == 2) {
    iVar3 = 4;
    cVar4 = 'U';
  }
  else if (param_1 == 4) {
    iVar3 = 0x10;
    cVar4 = '\x11';
  }
  else if (param_1 == 8) {
    iVar3 = 0x100;
    cVar4 = '\x01';
  }
  else {
    iVar3 = 0;
    cVar4 = '\0';
  }
  cVar2 = '\0';
  if (iVar3 != 0) {
    pcVar1 = (char *)(param_2 + 2);
    do {
      pcVar1[-2] = cVar2;
      pcVar1[-1] = cVar2;
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 3;
      cVar2 = cVar2 + cVar4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// 00badefc  Tex_ConvertBitsPerPixel

/* AI name (med): Converts pixel data between 2, 4, 8 and 16 bit formats via lookup tables */

void Tex_ConvertBitsPerPixel(int *param_1,byte *param_2,int param_3,byte *param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  iVar5 = (int)param_4;
  iVar4 = param_3;
  bVar1 = *(byte *)((int)param_1 + 9);
  iVar11 = *param_1;
  if (((bVar1 < 9) && (param_3 != 0)) || ((bVar1 == 0x10 && (param_4 != (byte *)0x0)))) {
    cVar2 = (char)param_1[2];
    if (cVar2 == '\0') {
      if ((bVar1 == 2) && (param_4 = param_2, iVar11 != 0)) {
        param_3 = (iVar11 - 1U >> 2) + 1;
        do {
          uVar7 = (uint)*param_4;
          uVar9 = uVar7 & 0xc0;
          uVar8 = uVar7 & 3;
          uVar10 = uVar7 & 0xc;
          uVar7 = uVar7 & 0x30;
          param_3 = param_3 + -1;
          *param_4 = (byte)((byte)(*(byte *)(((uVar10 << 2 | uVar10) << 2 | (int)uVar10 >> 2 |
                                             uVar10) + iVar4) & 0xcf |
                                  *(byte *)((((uVar8 << 2 | uVar8) << 2 | uVar8) << 2 | uVar8) +
                                           iVar4) >> 2) >> 2 |
                           *(byte *)(((int)((int)uVar7 >> 2 | uVar7) >> 2 | uVar7 << 2 | uVar7) +
                                    iVar4) & 0xc3) >> 2 |
                     *(byte *)(((int)((int)((int)uVar9 >> 2 | uVar9) >> 2 | uVar9) >> 2 | uVar9) +
                              iVar4) & 0xc0;
          param_4 = param_4 + 1;
        } while (param_3 != 0);
      }
      cVar2 = *(char *)((int)param_1 + 9);
      if (cVar2 == '\x04') {
        if (iVar11 != 0) {
          iVar11 = (iVar11 - 1U >> 1) + 1;
          do {
            uVar8 = *param_2 & 0xf0;
            uVar7 = *param_2 & 0xf;
            *param_2 = *(byte *)(((int)uVar8 >> 4 | uVar8) + iVar4) & 0xf0 |
                       *(byte *)((uVar7 << 4 | uVar7) + iVar4) >> 4;
            param_2 = param_2 + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (cVar2 == '\b') {
        if (iVar11 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + iVar4);
            param_2 = param_2 + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (cVar2 == '\x10') {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar5 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          param_2 = param_2 + 2;
        }
      }
    }
    else if (cVar2 == '\x02') {
      if (bVar1 == 8) {
        if (iVar11 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2[1] = *(byte *)((uint)param_2[1] + param_3);
            param_2[2] = *(byte *)((uint)param_2[2] + param_3);
            param_2 = param_2 + 3;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (iVar11 != 0) {
        pbVar6 = param_2;
        param_2 = (byte *)iVar11;
        do {
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*pbVar6 * 2);
          pbVar6[1] = (byte)uVar3;
          *pbVar6 = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)pbVar6[2] * 2);
          pbVar6[3] = (byte)uVar3;
          pbVar6[2] = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)pbVar6[4] * 2);
          pbVar6[4] = (byte)((ushort)uVar3 >> 8);
          pbVar6[5] = (byte)uVar3;
          pbVar6 = pbVar6 + 6;
          param_2 = (byte *)((int)param_2 + -1);
        } while (param_2 != (byte *)0x0);
      }
    }
    else if (cVar2 == '\x04') {
      if (bVar1 == 8) {
        if (iVar11 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2 = param_2 + 2;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          param_2 = param_2 + 4;
        }
      }
    }
    else if (cVar2 == '\x06') {
      if (bVar1 == 8) {
        if (iVar11 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + param_3);
            param_2[1] = *(byte *)((uint)param_2[1] + param_3);
            param_2[2] = *(byte *)((uint)param_2[2] + param_3);
            param_2 = param_2 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (iVar11 != 0) {
        pbVar6 = param_2;
        param_2 = (byte *)iVar11;
        do {
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*pbVar6 * 2);
          pbVar6[1] = (byte)uVar3;
          *pbVar6 = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[3] >> (param_5 & 0x1f)) * 4) +
                   (uint)pbVar6[2] * 2);
          pbVar6[3] = (byte)uVar3;
          pbVar6[2] = (byte)((ushort)uVar3 >> 8);
          uVar3 = *(undefined2 *)
                   (*(int *)((int)param_4 + (uint)(pbVar6[5] >> (param_5 & 0x1f)) * 4) +
                   (uint)pbVar6[4] * 2);
          pbVar6[4] = (byte)((ushort)uVar3 >> 8);
          pbVar6[5] = (byte)uVar3;
          pbVar6 = pbVar6 + 8;
          param_2 = (byte *)((int)param_2 + -1);
        } while (param_2 != (byte *)0x0);
      }
    }
  }
  return;
}



// 00bae24c  Image_UnpackLowBitDepth

/* AI name (med): unpacks one, two and four bit pixel rows */

void Image_UnpackLowBitDepth
               (int param_1,uint *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint local_8;
  
  iVar3 = (int)param_3;
  puVar2 = param_2;
  uVar1 = *param_2;
  if ((char)param_2[2] == '\x03') {
    bVar4 = *(byte *)((int)param_2 + 9);
    if (bVar4 < 8) {
      local_8 = uVar1;
      if (bVar4 == 1) {
        param_2 = (uint *)(7 - (uVar1 - 1 & 7));
        pbVar6 = (byte *)((uVar1 - 1 >> 3) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 1;
            if (param_2 == (uint *)0x7) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 1);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      else if (bVar4 == 2) {
        param_2 = (uint *)((3 - (uVar1 - 1 & 3)) * 2);
        pbVar6 = (byte *)((uVar1 - 1 >> 2) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 3;
            if (param_2 == (uint *)0x6) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 2);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      else if (bVar4 == 4) {
        param_2 = (uint *)((uVar1 & 1) << 2);
        pbVar6 = (byte *)((uVar1 - 1 >> 1) + (int)param_3);
        if (uVar1 != 0) {
          param_3 = (byte *)((uVar1 - 1) + (int)param_3);
          do {
            *param_3 = *pbVar6 >> ((byte)param_2 & 0x1f) & 0xf;
            if (param_2 == (uint *)0x4) {
              param_2 = (uint *)0x0;
              pbVar6 = pbVar6 + -1;
            }
            else {
              param_2 = (uint *)((int)param_2 + 4);
            }
            param_3 = param_3 + -1;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      *(undefined1 *)((int)puVar2 + 9) = 8;
      *(undefined1 *)((int)puVar2 + 0xb) = 8;
      puVar2[1] = uVar1;
    }
    if (*(char *)((int)puVar2 + 9) == '\b') {
      pbVar6 = (byte *)((uVar1 - 1) + iVar3);
      param_2 = (uint *)uVar1;
      if (param_5 == 0) {
        uVar7 = uVar1 * 3;
        puVar5 = (undefined1 *)((uVar7 - 1) + iVar3);
        if (uVar1 != 0) {
          do {
            param_5._3_1_ = *pbVar6;
            if (*(ushort *)(param_1 + 0x108) <= (ushort)param_5._3_1_) {
              param_5._3_1_ = 0;
            }
            puVar8 = (undefined1 *)(param_4 + (uint)param_5._3_1_ * 3);
            *puVar5 = puVar8[2];
            puVar5[-1] = puVar8[1];
            puVar5[-2] = *puVar8;
            puVar5 = puVar5 + -3;
            pbVar6 = pbVar6 + -1;
            param_2 = (uint *)((int)param_2 - 1);
          } while (param_2 != (uint *)0x0);
        }
        *(undefined1 *)((int)puVar2 + 0xb) = 0x18;
        *(undefined1 *)(puVar2 + 2) = 2;
        *(undefined1 *)((int)puVar2 + 10) = 3;
      }
      else {
        uVar7 = uVar1 * 4;
        puVar5 = (undefined1 *)((uVar7 - 1) + iVar3);
        if (uVar1 != 0) {
          do {
            if ((int)(uint)*pbVar6 < param_6) {
              *puVar5 = *(undefined1 *)((uint)*pbVar6 + param_5);
            }
            else {
              *puVar5 = 0xff;
            }
            bVar4 = *pbVar6;
            if (*(ushort *)(param_1 + 0x108) <= (ushort)bVar4) {
              bVar4 = 0;
            }
            puVar8 = (undefined1 *)(param_4 + (uint)bVar4 * 3);
            puVar5[-1] = puVar8[2];
            puVar5[-2] = puVar8[1];
            puVar5[-3] = *puVar8;
            puVar5 = puVar5 + -4;
            pbVar6 = pbVar6 + -1;
            param_2 = (uint *)((int)param_2 - 1);
          } while (param_2 != (uint *)0x0);
        }
        *(undefined1 *)((int)puVar2 + 0xb) = 0x20;
        *(undefined1 *)(puVar2 + 2) = 6;
        *(undefined1 *)((int)puVar2 + 10) = 4;
      }
      puVar2[1] = uVar7;
      *(undefined1 *)((int)puVar2 + 9) = 8;
    }
  }
  return;
}



// 00bae460  Image_ExpandPixelBits

/* AI name (med): expands 1, 2, 4 bit pixel rows to bytes */

void Image_ExpandPixelBits(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int local_c;
  
  iVar3 = param_3;
  iVar6 = param_2;
  piVar2 = (int *)param_1;
  iVar1 = *(int *)param_1;
  if ((char)*(int *)((int)param_1 + 8) == '\0') {
    if (param_3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ushort *)(param_3 + 8);
    }
    bVar7 = *(byte *)((int)param_1 + 9);
    if (bVar7 < 8) {
      local_c = iVar1;
      if (bVar7 == 1) {
        uVar4 = uVar4 * 0xff;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 3) + param_2);
        if (iVar1 != 0) {
          param_2 = 7 - (iVar1 - 1U & 7);
          do {
            *param_1 = -((*pbVar5 >> ((byte)param_2 & 0x1f) & 1) != 0);
            if (param_2 == 7) {
              param_2 = 0;
              pbVar5 = pbVar5 + -1;
            }
            else {
              param_2 = param_2 + 1;
            }
            param_1 = param_1 + -1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (bVar7 == 2) {
        uVar4 = uVar4 * 0x55;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 2) + param_2);
        if (iVar1 != 0) {
          param_2 = (3 - (iVar1 - 1U & 3)) * 2;
          do {
            bVar7 = *pbVar5 >> ((byte)param_2 & 0x1f) & 3;
            *param_1 = ((bVar7 << 2 | bVar7) << 2 | bVar7) << 2 | bVar7;
            if (param_2 == 6) {
              param_2 = 0;
              pbVar5 = pbVar5 + -1;
            }
            else {
              param_2 = param_2 + 2;
            }
            param_1 = param_1 + -1;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      else if (bVar7 == 4) {
        uVar4 = uVar4 * 0x11;
        param_1 = (byte *)(iVar1 + -1 + param_2);
        pbVar5 = (byte *)((iVar1 - 1U >> 1) + param_2);
        if (iVar1 != 0) {
          param_2 = (iVar1 - 1U & 1) * -4 + 4;
          do {
            bVar7 = *pbVar5 >> ((byte)param_2 & 0x1f);
            *param_1 = bVar7 << 4 | bVar7 & 0xf;
            iVar3 = 4;
            if (param_2 == 4) {
              iVar3 = 0;
              pbVar5 = pbVar5 + -1;
            }
            param_1 = param_1 + -1;
            local_c = local_c + -1;
            param_2 = iVar3;
          } while (local_c != 0);
        }
      }
      *(undefined1 *)((int)piVar2 + 9) = 8;
      *(undefined1 *)((int)piVar2 + 0xb) = 8;
      piVar2[1] = iVar1;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)piVar2 + 9) == '\b') {
      pbVar5 = (byte *)(iVar1 + -1 + iVar6);
      puVar8 = (undefined1 *)(iVar6 + -1 + iVar1 * 2);
      if (iVar1 != 0) {
        iVar6 = iVar1;
        do {
          if (*pbVar5 == uVar4) {
            *puVar8 = 0;
          }
          else {
            *puVar8 = 0xff;
          }
          puVar8[-1] = *pbVar5;
          puVar8 = puVar8 + -2;
          pbVar5 = pbVar5 + -1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else if (*(char *)((int)piVar2 + 9) == '\x10') {
      puVar8 = (undefined1 *)(piVar2[1] + -1 + iVar6);
      puVar9 = (undefined1 *)(iVar6 + -1 + piVar2[1] * 2);
      if (iVar1 != 0) {
        param_3 = iVar1;
        do {
          if (CONCAT11(puVar8[-1],*puVar8) == uVar4) {
            *puVar9 = 0;
            puVar9[-1] = 0;
          }
          else {
            *puVar9 = 0xff;
            puVar9[-1] = 0xff;
          }
          puVar9[-2] = *puVar8;
          puVar9[-3] = puVar8[-1];
          puVar9 = puVar9 + -4;
          puVar8 = puVar8 + -2;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
    }
    *(undefined1 *)(piVar2 + 2) = 4;
    *(undefined1 *)((int)piVar2 + 10) = 2;
    bVar7 = *(char *)((int)piVar2 + 9) * '\x02';
  }
  else {
    if ((char)*(int *)((int)param_1 + 8) != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      pbVar5 = (byte *)(*(int *)((int)param_1 + 4) + -1 + param_2);
      puVar8 = (undefined1 *)(param_2 + -1 + iVar1 * 4);
      if (iVar1 != 0) {
        param_3 = iVar1;
        do {
          if ((((ushort)pbVar5[-2] == *(ushort *)(iVar3 + 2)) &&
              ((ushort)pbVar5[-1] == *(ushort *)(iVar3 + 4))) &&
             ((ushort)*pbVar5 == *(ushort *)(iVar3 + 6))) {
            *puVar8 = 0;
          }
          else {
            *puVar8 = 0xff;
          }
          puVar8[-1] = *pbVar5;
          puVar8[-2] = pbVar5[-1];
          puVar8[-3] = pbVar5[-2];
          puVar8 = puVar8 + -4;
          pbVar5 = pbVar5 + -3;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      puVar8 = (undefined1 *)(*(int *)((int)param_1 + 4) + -1 + param_2);
      puVar9 = (undefined1 *)(param_2 + -1 + iVar1 * 8);
      if (iVar1 != 0) {
        param_2 = iVar1;
        do {
          if (((CONCAT11(puVar8[-5],puVar8[-4]) == *(short *)(param_3 + 2)) &&
              (CONCAT11(puVar8[-3],puVar8[-2]) == *(short *)(param_3 + 4))) &&
             (CONCAT11(puVar8[-1],*puVar8) == *(short *)(param_3 + 6))) {
            *puVar9 = 0;
            puVar9[-1] = 0;
          }
          else {
            *puVar9 = 0xff;
            puVar9[-1] = 0xff;
          }
          puVar9[-2] = *puVar8;
          puVar9[-3] = puVar8[-1];
          puVar9[-4] = puVar8[-2];
          puVar9[-5] = puVar8[-3];
          puVar9[-6] = puVar8[-4];
          puVar9[-7] = puVar8[-5];
          puVar9 = puVar9 + -8;
          puVar8 = puVar8 + -6;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    *(undefined1 *)((int)param_1 + 8) = 6;
    *(undefined1 *)((int)param_1 + 10) = 4;
    bVar7 = *(char *)((int)param_1 + 9) << 2;
  }
  *(byte *)((int)piVar2 + 0xb) = bVar7;
  piVar2[1] = (uint)bVar7 * iVar1 >> 3;
  return;
}



// 00bae7ba  Image_LookupRgb555Pixels

/* AI guess (low): Image_ConvertPixelsRgb - converts pixel formats via channel tables
   AI name (med): Packs 5-5-5 channels through table lookup over pixel rows */

void Image_LookupRgb555Pixels(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  piVar3 = param_1;
  cVar1 = (char)param_1[2];
  iVar4 = *param_1;
  if (((cVar1 == '\x02') && (param_3 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) {
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 3;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) || (*(char *)((int)param_1 + 9) != '\b')) {
      if (cVar1 != '\x03') {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      if (*(char *)((int)param_1 + 9) != '\b') {
        return;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_2 = *(byte *)((uint)*param_2 + param_4);
        param_2 = param_2 + 1;
      }
      return;
    }
    if (iVar4 != 0) {
      pbVar7 = param_2;
      param_1 = (int *)iVar4;
      do {
        bVar2 = *pbVar7;
        pbVar5 = pbVar7 + 1;
        pbVar6 = pbVar7 + 2;
        pbVar7 = pbVar7 + 4;
        param_1 = (int *)((int)param_1 + -1);
        *param_2 = *(byte *)((((bVar2 & 0xf8) << 5 | *pbVar5 & 0xf8) << 2 | (int)(uint)*pbVar6 >> 3)
                            + param_3);
        param_2 = param_2 + 1;
      } while (param_1 != (int *)0x0);
    }
  }
  *(byte *)((int)piVar3 + 0xb) = *(byte *)((int)piVar3 + 9);
  *(undefined1 *)(piVar3 + 2) = 3;
  *(undefined1 *)((int)piVar3 + 10) = 1;
  piVar3[1] = (uint)*(byte *)((int)piVar3 + 9) * iVar4 + 7 >> 3;
  return;
}



// 00bae8cd  Table_BuildPowerLookup

/* AI name (med): Builds 256-entry power lookup tables via pow; truncated */

void Table_BuildPowerLookup(uint param_1)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort local_10;
  uint local_8;
  
  iVar3 = param_1;
  if (*(float *)(param_1 + 0x130) != 0.0) {
    if (*(byte *)(param_1 + 0x117) < 9) {
      uVar6 = Zlib_AllocOrJump(param_1,0x100);
      param_1 = 0;
      *(undefined4 *)(iVar3 + 0x138) = uVar6;
      do {
        _CIpow();
        uVar4 = Math_RoundToInt64();
        iVar10 = param_1 + 1;
        *(undefined1 *)(param_1 + *(int *)(iVar3 + 0x138)) = uVar4;
        param_1 = iVar10;
      } while (iVar10 < 0x100);
    }
    else {
      if ((*(byte *)(param_1 + 0x116) & 2) == 0) {
        local_8 = (uint)*(byte *)(param_1 + 0x153);
      }
      else {
        local_8 = (uint)*(byte *)(param_1 + 0x150);
        if ((uint)*(byte *)(param_1 + 0x150) < (uint)*(byte *)(param_1 + 0x151)) {
          local_8 = (uint)*(byte *)(param_1 + 0x151);
        }
        if (local_8 < *(byte *)(param_1 + 0x152)) {
          local_8 = (uint)*(byte *)(param_1 + 0x152);
        }
      }
      if (local_8 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = 0x10 - local_8;
      }
      if (((*(ushort *)(param_1 + 0x60) & 0x400) != 0) && ((int)local_8 < 5)) {
        local_8 = 5;
      }
      if (8 < (int)local_8) {
        local_8 = 8;
      }
      if ((int)local_8 < 0) {
        local_8 = 0;
      }
      bVar2 = (byte)local_8;
      bVar9 = 8 - bVar2;
      iVar10 = 1 << (bVar9 & 0x1f);
      *(uint *)(param_1 + 300) = local_8 & 0xff;
      uVar6 = Zlib_AllocOrJump(param_1,iVar10 << 2);
      puVar1 = (ushort *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x144) = uVar6;
      param_1 = 0;
      if ((*puVar1 & 0x480) == 0) {
        if (0 < iVar10) {
          do {
            uVar6 = Zlib_AllocOrJump(iVar3,0x200);
            *(undefined4 *)(*(int *)(iVar3 + 0x144) + param_1 * 4) = uVar6;
            iVar12 = 0;
            do {
              _CIpow();
              uVar5 = Math_RoundToInt64();
              *(undefined2 *)(iVar12 + *(int *)(*(int *)(iVar3 + 0x144) + param_1 * 4)) = uVar5;
              iVar12 = iVar12 + 2;
            } while (iVar12 < 0x200);
            param_1 = param_1 + 1;
          } while ((int)param_1 < iVar10);
        }
      }
      else {
        if (0 < iVar10) {
          do {
            uVar6 = Zlib_AllocOrJump(iVar3,0x200);
            iVar12 = param_1 + 1;
            *(undefined4 *)(*(int *)(iVar3 + 0x144) + param_1 * 4) = uVar6;
            param_1 = iVar12;
          } while (iVar12 < iVar10);
        }
        uVar13 = 0;
        param_1 = 0;
        do {
          _CIpow();
          uVar7 = Math_RoundToInt64();
          if (uVar13 <= uVar7) {
            local_10 = (ushort)((param_1 & 0xff) << 8) | (ushort)param_1;
            do {
              uVar11 = uVar13 >> (bVar9 & 0x1f);
              uVar8 = 0xff >> (bVar2 & 0x1f) & uVar13;
              uVar13 = uVar13 + 1;
              *(ushort *)(*(int *)(*(int *)(iVar3 + 0x144) + uVar8 * 4) + uVar11 * 2) = local_10;
            } while (uVar13 <= uVar7);
          }
          param_1 = param_1 + 1;
        } while ((int)param_1 < 0x100);
        if (uVar13 < (uint)(iVar10 << 8)) {
          do {
            *(undefined2 *)
             (*(int *)(*(int *)(iVar3 + 0x144) + (0xff >> (bVar2 & 0x1f) & uVar13) * 4) +
             (uVar13 >> (bVar9 & 0x1f)) * 2) = 0xffff;
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)(iVar10 << 8));
        }
      }
    }
  }
  return;
}



// 00baebcb  Image_AdjustPixelChannels

/* AI name (med): bit ops on pixel buffer */

void Image_AdjustPixelChannels(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  iVar2 = param_1;
  cVar1 = *(char *)(param_1 + 0x116);
  if ((*(uint *)(param_1 + 0x60) & 0x602000) != 0) {
    Table_BuildPowerLookup(param_1);
    if (cVar1 == '\x03') {
      uVar5 = (uint)*(ushort *)(param_1 + 0x108);
      if (uVar5 != 0) {
        pbVar3 = (byte *)(*(int *)(param_1 + 0x104) + 2);
        do {
          pbVar3[-2] = *(byte *)((uint)pbVar3[-2] + *(int *)(param_1 + 0x138));
          pbVar3[-1] = *(byte *)((uint)pbVar3[-1] + *(int *)(param_1 + 0x138));
          *pbVar3 = *(byte *)((uint)*pbVar3 + *(int *)(param_1 + 0x138));
          pbVar3 = pbVar3 + 3;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
  }
  if (((*(byte *)(param_1 + 0x60) & 8) != 0) && (cVar1 == '\x03')) {
    pbVar3 = (byte *)(param_1 + 0x152);
    iVar6 = 8 - (uint)*(byte *)(param_1 + 0x150);
    param_1 = 8 - (uint)*(byte *)(param_1 + 0x151);
    local_8 = 8 - (uint)*pbVar3;
    if ((iVar6 < 0) || (8 < iVar6)) {
      iVar6 = 0;
    }
    if ((param_1 < 0) || (8 < param_1)) {
      param_1 = 0;
    }
    if ((local_8 < 0) || (8 < local_8)) {
      local_8 = 0;
    }
    if (*(ushort *)(iVar2 + 0x108) != 0) {
      iVar4 = 0;
      uVar5 = (uint)*(ushort *)(iVar2 + 0x108);
      do {
        pbVar3 = (byte *)(iVar4 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)iVar6 & 0x1f);
        pbVar3 = (byte *)(iVar4 + 1 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)param_1 & 0x1f);
        pbVar3 = (byte *)(iVar4 + 2 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)local_8 & 0x1f);
        iVar4 = iVar4 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return;
}



// 00baecdf  PNG_TransformRowPipeline

/* AI name (high): Applies row transforms with NULL row buffer error */

void PNG_TransformRowPipeline(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,"NULL row buffer");
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0xf8) == '\x03') {
      Image_UnpackLowBitDepth
                (param_1,param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,
                 *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x15c),
                 *(undefined2 *)(param_1 + 0x10a));
    }
    else {
      if (*(short *)(param_1 + 0x10a) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x160;
      }
      Image_ExpandPixelBits(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,iVar1);
    }
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) == 0)) {
    Image_ExpandRowPixels(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(ushort *)(param_1 + 0x60) & 0x2000) != 0) && (*(char *)(param_1 + 0x116) != '\x03')) {
    Tex_ConvertBitsPerPixel
              (param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x138),
               *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 300));
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x400) != 0) {
    Img_Convert16BitTo8Bit(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 0x40) != 0) {
    Image_LookupRgb555Pixels
              (param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x174),
               *(undefined4 *)(param_1 + 0x178));
    if (*(int *)(param_1 + 0xf4) == 0) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
    Image_UnfilterRowBits(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,param_1 + 0x155);
  }
  if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
    Bits_UnpackRows(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    Buf_SwapEndianChannels(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) != 0)) {
    Image_ExpandRowPixels(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(ushort *)(param_1 + 0x60) & 0x8000) != 0) {
    Image_ExpandRowFill(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined2 *)(param_1 + 0x11e)
                        ,*(undefined4 *)(param_1 + 0x5c));
  }
  if ((*(byte *)(param_1 + 0x60) & 0x10) != 0) {
    Buf_SwapBytePairs(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  return;
}



// 00baeece  Except_InvokeHandlerOrLongjmp

/* AI name (med): Calls handler at +0x50 or longjmps when absent */

void Except_InvokeHandlerOrLongjmp(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  (**(code **)(param_1 + 0x50))(param_1,param_2,param_3);
  return;
}



// 00baeef7  Obj_ResetCallbackPair

/* AI guess (low): Class_ResetWithFlags - stores two fields, releases pair, clears counter
   AI name (med): Stores two fields, invokes callback twice, clears counter */

void Obj_ResetCallbackPair(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    Obj_InvokeCallback44(param_1,&DAT_00f0b108);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}



// 00baef69  Cmp_StaticKeyPrefix

/* AI guess (low): Cmp_EightByteKey - Compares up to eight bytes against static key table
   AI name (med): Compares up to eight bytes against static key table */

int Cmp_StaticKeyPrefix(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  bVar3 = false;
  bVar4 = true;
  pbVar1 = (byte *)(param_1 + param_2);
  pbVar2 = &DAT_00ff37b8 + param_2;
  do {
    if (param_3 == 0) break;
    param_3 = param_3 - 1;
    bVar3 = *pbVar1 < *pbVar2;
    bVar4 = *pbVar1 == *pbVar2;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0;
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



// 00baefc9  Mem_AllocZeroed

/* AI name (med): allocates count times size, zeroes in 32KB chunks */

void * Mem_AllocZeroed(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  uint _Size;
  
  _Size = param_2 * param_3;
  _Dst = (void *)Alloc_IfNonZero(param_1,_Size);
  if (_Dst != (void *)0x0) {
    if (_Size < 0x8001) {
      memset(_Dst,0,_Size);
    }
    else {
      memset(_Dst,0,0x8000);
      memset((void *)((int)_Dst + 0x8000),0,_Size - 0x8000);
    }
  }
  return _Dst;
}



// 00baf023  Buf_FreeIfBothSet
// (thunk/external - skipped)

// 00baf028  Obj_InitCrc32Field

/* AI guess (low): Obj_ProcessThenFree - Processes then calls helper
   AI name (high): Calls Crc32_Update(0,0,0) and stores result in field */

void Obj_InitCrc32Field(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = Crc32_Update(0,0,0);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// 00baf03f  Obj_UpdateCrc32IfEnabled

/* AI guess (low): Class_UpdateFilterState - flag check then forwards state update
   AI name (med): Flag-gated Crc32_Update over stored checksum field */

void Obj_UpdateCrc32IfEnabled(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = Crc32_Update(*(undefined4 *)(param_1 + 0x100),param_2,param_3);
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  return;
}



// 00baf093  w_memset

void w_memset(undefined4 param_1,void *param_2)

{
  memset(param_2,0,0x40);
  return;
}



// 00baf0bb  Alloc_Zeroed0x40

/* AI name (med): Allocates 0x40 block and zeroes it when requested */

void * Alloc_Zeroed0x40(int param_1)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)Alloc_TypedZeroedBuffer(2);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,0x40);
    }
  }
  return _Dst;
}



// 00baf0e7  Buffer_ZeroAndRelease

/* AI name (med): zeroes 0x40 bytes, frees buffer, clears pointer */

void Buffer_ZeroAndRelease(undefined4 param_1,undefined4 *param_2)

{
  void *_Dst;
  
  if ((param_2 != (undefined4 *)0x0) && (_Dst = (void *)*param_2, _Dst != (void *)0x0)) {
    memset(_Dst,0,0x40);
    Mem_FreeIfNonNull(_Dst);
    *param_2 = 0;
  }
  return;
}



// 00baf13d  Font_LookupCacheIntoSlot

/* AI guess (low): Class_InitFromCall - stores result of call into member
   AI name (med): Font_CacheLookupOrCreate result stored into member */

void Font_LookupCacheIntoSlot(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = Font_CacheLookupOrCreate(param_1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// 00baf161  Query_ReadValueIsNonZero

/* AI guess (low): Query_ReadFlagNonZero - Reads helper flag, returns nonzero result
   AI name (med): Reads helper value and returns whether nonzero */

bool Query_ReadValueIsNonZero(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  uVar1 = Get_ValueOrError10(in_ECX[1],&local_8);
  *in_ECX = uVar1;
  return local_8 != 0;
}



// 00baf1af  Font_CreatePointsFromParent

/* AI guess (low): Obj_InitWithChannel - init helper with parent channel and output pointer
   AI name (med): Font_CreatePoints using parent channel and output pointer */

void Font_CreatePointsFromParent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = Font_CreatePoints(uVar1,param_2,param_3,param_4,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// 00baf1f8  Obj_LoadHandleFromField

/* AI guess (low): Obj_InitFromHandleField - Clears field and loads handle from argument
   AI name (med): Clears output, loads handle via FUN_00bb2f97 */

void Obj_LoadHandleFromField(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  uVar1 = Obj_QueryValueChecked(*(undefined4 *)(param_1 + 4),in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// 00baf21f  Obj_CreateAndStore

/* AI guess (low): Obj_CreateAndStore - creates object via helper and stores result
   AI name (med): Creates object via FUN_00bb3089 and stores result */

int Obj_CreateAndStore(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Obj_EnsureLayoutAndApply(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// 00baf247  Obj_LookupAndStoreResult

/* AI guess (low): Obj_LookupAndStoreResult - calls lookup helper and stores result pointers
   AI name (med): Calls lookup helper, stores result pointers on success */

void Obj_LookupAndStoreResult(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Obj_QueryAlignedBlockCount(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    *param_3 = param_2;
  }
  return;
}



// 00baf27d  Obj_QueryAndStoreOutParams

/* AI guess (low): Iter_QueryOutParams - Calls 00BB30FF, copies results to out pointers
   AI name (med): Calls query helper, copies results to output pointers */

void Obj_QueryAndStoreOutParams
               (undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
               undefined4 *param_6)

{
  int iVar1;
  int *in_ECX;
  int *local_c;
  int *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  iVar1 = Obj_QueryAndStoreResults
                    (in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),&param_2,&param_1,&local_8,
                     &local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = param_1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_8;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = local_c;
    }
  }
  return;
}



// 00baf2e9  Obj_CreateViaFactory

/* AI guess (low): Class_CreateViaFactory - Calls factory helper and stores created object
   AI name (med): Calls factory helper and stores created object */

int Obj_CreateViaFactory(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Wrap_LookupBoolChecked(in_ECX[1],param_1,*(undefined4 *)(param_2 + 4),param_3);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *in_ECX = iVar1;
  }
  return iVar1;
}



// 00baf311  Wrap_StoreResultFromHelper

/* AI guess (low): Wrap_StoreResultFromHelper - Forwards to helper with size from argument, stores
   result
   AI name (med): Forwards size argument to helper, stores result */

void Wrap_StoreResultFromHelper(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = Alloc_CreateBitArrayState(param_1,param_2,uVar1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// 00baf355  Metric_GetScaledFloatA

/* AI guess (low): Unk_QueryFloatValue - queries value and returns as float
   AI guess (low): Wrap_QueryFloatA - Calls query helper, returns result as float
   AI name (med): Calls scaled-float helper, caches result, returns float */

float10 Metric_GetScaledFloatA(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatA(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf374  Metric_GetScaledFloatB

/* AI guess (low): Wrap_GetFloatResult - calls helper, returns float value
   AI guess (low): Wrap_GetFloatResultA - Calls helper, returns float result
   AI name (med): Calls scaled-float helper, caches result, returns float */

float10 Metric_GetScaledFloatB(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatB(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf393  Metric_GetScaledFloatC

/* AI guess (low): Query_ReadFloatValue - Calls helper and returns float result
   AI guess (low): Query_ReadFloatB - Calls helper, returns float result
   AI name (med): Calls scaled-float helper, caches result, returns float */

float10 Metric_GetScaledFloatC(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatC(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf3b2  Image_GetScaleRatioFloat

/* AI guess (low): Class_GetAverageSample - calls helper and returns converted pointer value
   AI name (med): Image_GetScaleRatio result returned as float */

float10 Image_GetScaleRatioFloat(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Image_GetScaleRatio(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf3d1  Layout_GetNormalizedFloat

/* AI guess (low): Get_FloatFromHelper - returns float value from helper lookup
   AI guess (low): Query_GetFloatLookupA - Lookup helper result returned as float
   AI name (med): Calls normalized-value helper, caches result, returns float */

float10 Layout_GetNormalizedFloat(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Layout_ComputeNormalizedFloat(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf3f0  Calc_GetScaledLengthFromFont

/* AI guess (low): Class_GetFloatFromLookup - looks up value and returns it as float
   AI guess (low): Query_GetFloatLookupB - Lookup helper result returned as float
   AI name (med): Calls font length helper, caches result, returns float */

float10 Calc_GetScaledLengthFromFont(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Calc_ScaledLengthFromFont(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// 00baf433  Obj_StartOnce

/* AI name (med): starts object once and stores param */

undefined4 Obj_StartOnce(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    List_ResetGlobalSentinels();
    *(undefined4 *)(in_ECX + 8) = param_1;
    *(undefined1 *)(in_ECX + 4) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}



// 00baf474  Obj_DestroyChildAndFree

/* AI guess (low): Obj_DestroyChildAndFree - destroys child then frees when flag set
   AI name (med): Destroys child via helper, frees object when flag set */

void Obj_DestroyChildAndFree(byte param_1)

{
  int in_ECX;
  
  Obj_ReleaseChildAndFreeNode(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00baf492  Obj_ReleaseBufferAndFree

/* AI guess (low): Dtor_CloseAndFreeFlag - Closes subobject then frees when flag set
   AI name (med): Releases buffer reference, frees object when flag set */

void Obj_ReleaseBufferAndFree(byte param_1)

{
  int in_ECX;
  
  Buffer_ReleaseRefOrFree(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00baf4c2  Image_BuildAlphaFromBlockSums

/* AI guess (low): Memset_Wrap4 - memset helper, long body
   AI name (med): Row block sums build ARGB alpha values (truncated) */

void Image_BuildAlphaFromBlockSums(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *in_ECX;
  uint *puVar4;
  int iVar5;
  uint *_Dst;
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  iVar5 = 0;
  _Dst = (uint *)in_ECX[1];
  if (0 < in_ECX[7]) {
    do {
      memset(_Dst,0,in_ECX[9] << 2);
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[7]);
  }
  local_8 = in_ECX[9];
  uVar2 = local_8 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  if (uVar2 != 0) {
    local_8 = local_8 + (0x10 - uVar2);
  }
  if (in_ECX[2] <= (int)local_8) {
    local_8 = in_ECX[2];
  }
  local_14 = 0;
  if (-1 < (int)(*(ushort *)((int)in_ECX + 0x12) - 8)) {
    do {
      iVar5 = in_ECX[2];
      iVar1 = *in_ECX;
      local_10 = 0;
      if (0 < (int)local_8) {
        puVar4 = _Dst;
        do {
          local_1c = (char *)(local_10 + iVar5 * local_14 + iVar1);
          local_24 = 0x10;
          local_c = puVar4;
          do {
            bVar3 = 0;
            local_18 = local_1c;
            local_20 = 8;
            do {
              bVar3 = bVar3 + *local_18;
              local_18 = local_18 + in_ECX[2];
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            uVar2 = 0xff;
            if ((uint)bVar3 * 4 < 0xff) {
              uVar2 = (uint)bVar3 * 4;
            }
            puVar4 = local_c + 1;
            local_1c = local_1c + 1;
            local_24 = local_24 + -1;
            *local_c = uVar2 << 0x18 | 0xffffff;
            local_c = puVar4;
          } while (local_24 != 0);
          local_10 = local_10 + 0x10;
        } while (local_10 < (int)local_8);
      }
      local_14 = local_14 + 8;
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
    } while (local_14 <= (int)(*(ushort *)((int)in_ECX + 0x12) - 8));
  }
  iVar5 = (in_ECX[8] - (uint)(*(ushort *)((int)in_ECX + 0x12) >> 3)) - in_ECX[7];
  if (0 < iVar5) {
    do {
      memset(_Dst,0,in_ECX[9] << 2);
      _Dst = (uint *)((int)_Dst + in_ECX[3]);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// 00baf5f3  Obj_ReleaseMemberAndFree

/* AI guess (low): Obj_ReleaseAndFreeIfFlag - releases member then frees object when flag set
   AI name (med): Releases refcounted member, frees object when flag set */

void Obj_ReleaseMemberAndFree(byte param_1)

{
  int in_ECX;
  
  Obj_ReleaseRefcounted(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00baf611  Dtor_ReleaseSubobjectAndFree

/* AI name (med): Releases subobject, frees self when flagged */

void Dtor_ReleaseSubobjectAndFree(byte param_1)

{
  int in_ECX;
  
  Obj_ReleaseRefcounted(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00baf62f  Class_ReleaseFourRefs

/* AI name (med): releases four pointer fields if set */

void Class_ReleaseFourRefs(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    Obj_ReleaseMemberAndFree(1);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    Dtor_ReleaseSubobjectAndFree(1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    Obj_ReleaseMemberAndFree(1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    Dtor_ReleaseSubobjectAndFree(1);
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  return;
}



// 00baf694  Calc_SevenMinusRoundedMax

/* AI guess (low): Calc_SevenMinusLog2OfMax - Returns 7 minus log2-style value of max field
   AI name (med): Rounds larger of two fields, returns seven minus it */

int Calc_SevenMinusRoundedMax(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x18) <= *(float *)(in_ECX + 8)) {
    uVar1 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x18);
  }
  iVar2 = Math_RoundToInt64(uVar1);
  return 7 - iVar2;
}



// 00baf6c9  Calc_SevenMinusRounded

/* AI guess (low): Calc_SevenMinusHelper - returns seven minus helper result
   AI guess (low): Calc_SevenMinusRounded - Returns seven minus helper rounding result
   AI name (med): Returns seven minus rounded helper value */

int Calc_SevenMinusRounded(void)

{
  int iVar1;
  
  iVar1 = Math_RoundToInt64();
  return 7 - iVar1;
}



// 00baf6df  Obj_GetScaledDuration

/* AI name (med): looks up value, returns scaled by 0.125 */

float10 Obj_GetScaledDuration(undefined4 param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*(int *)(in_ECX + 0x30) != 0) {
    Obj_CreateViaFactory(param_1,*(int *)(in_ECX + 0x30),&local_c);
    if (local_c != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x30);
      goto LAB_00baf71f;
    }
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x2c);
LAB_00baf71f:
  Obj_LookupAndStoreResult(param_1,uVar3,&local_8);
  iVar1 = *param_2;
  *param_2 = 0;
  if (iVar1 == 0) {
    fVar2 = (float10)((float)local_8 * 0.125);
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}



// 00baf74b  Layout_GetExtentsInEighths

/* AI guess (low): Layout_GetExtentsEighths - computes extents from layout entries in eighths
   AI name (med): Extents from layout entries scaled by 0.125 */

undefined4
Layout_GetExtentsInEighths
          (undefined4 param_1,int *param_2,float *param_3,float *param_4,float *param_5,
          float *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  Obj_CreateViaFactory(param_1,*(undefined4 *)(in_ECX + 0x2c),&local_1c);
  if (*(int *)(in_ECX + 0x30) != 0) {
    Obj_CreateViaFactory(param_1,*(int *)(in_ECX + 0x30),&local_18);
  }
  if (local_18 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x30);
  }
  Obj_QueryAndStoreOutParams(param_1,uVar2,&local_8,&local_c,&local_10,&local_14);
  iVar1 = *param_2;
  *param_2 = 0;
  if (iVar1 == 0) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)local_8 * 0.125;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = (float)local_c * 0.125;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = (float)local_10 * 0.125;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = (float)local_14 * 0.125;
    }
    if ((local_1c == 0) && (local_18 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}



// 00baf822  Render_DrawRectIntoSlot

/* AI guess (low): Xui_RenderSlotRect - Builds rectangle, calls draw virtuals on target
   AI name (med): Builds rectangle, calls draw virtuals on target */

int Render_DrawRectIntoSlot
              (undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
              int param_6,int param_7,int param_8,undefined4 param_9,int *param_10,int *param_11)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  void *local_18;
  undefined1 local_14 [12];
  int local_8;
  
  Copy_ReverseQuad(param_10[1],&local_24);
  iVar1 = *param_10;
  *param_10 = 0;
  if (iVar1 == 0) {
    memset(local_18,0,local_20 * local_1c);
    local_8 = 0;
    if ((*(int *)(in_ECX + 0x30) == 0) ||
       (Obj_CreateViaFactory(param_1,*(int *)(in_ECX + 0x30),&local_8), local_8 == 0)) {
      uVar2 = *(undefined4 *)(in_ECX + 0x2c);
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0x30);
    }
    Obj_CreateAndStore(param_1,uVar2,param_8 << 3);
    iVar1 = *param_11;
    *param_11 = 0;
    if (iVar1 == 0) {
      local_30 = param_5;
      local_28 = param_5 + param_7;
      local_34 = param_4;
      local_2c = param_4 + param_6;
      iVar1 = (**(code **)(*param_2 + 0x60))(param_2,param_3,0,local_14,&local_34,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      Image_BuildAlphaFromBlockSums();
      (**(code **)(*param_2 + 100))(param_2,param_3,0);
      Stub_ReturnZero_BB2F92(param_10[1]);
      return 0;
    }
  }
  return -0x7fffbffb;
}



// 00baf99a  Lib_VerifyVersion_00bb325b
// (thunk/external - skipped)

// 00baf99f  Obj_AllocAndInitHandle

/* AI guess (low): Wrap_AllocEightThenInit - allocates eight bytes then calls init helper
   AI name (med): Allocates eight bytes then calls handle init helper */

undefined4 Obj_AllocAndInitHandle(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Mem_AllocWithFloatConst(8);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Obj_LoadHandleFromField();
  return uVar2;
}



// 00baf9b6  Class_InitBaseDefaults

/* AI guess (low): Class_InitBaseB - sets vtable and zeroes base fields
   AI name (med): Sets vtable and zeroes base fields */

void Class_InitBaseDefaults(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_Obj_StartOnce_00ff38e4;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 00bafa24  Layout_GetBoundsChecked

/* AI guess (low): Layout_GetBoundsChecked - validates args then calls layout extents helper
   AI name (med): Validates arguments, calls layout extents and duration helper */

undefined4 Layout_GetBoundsChecked(int param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  undefined4 uVar1;
  float10 fVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = Layout_GetExtentsInEighths
                      (param_2,*(undefined4 *)(in_ECX + 0x14),param_3,param_3 + 4,param_3 + 8,
                       param_3 + 0xc);
    fVar2 = (float10)Obj_GetScaledDuration(param_2,*(undefined4 *)(in_ECX + 0x14));
    *(float *)(param_3 + 0x10) = (float)fVar2;
  }
  return uVar1;
}



// 00bafa82  Class_ReleaseListAndSubs

/* AI name (med): releases two sub-objects and frees list nodes */

void Class_ReleaseListAndSubs(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Obj_DestroyChildAndFree(1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    Obj_ReleaseBufferAndFree(1);
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  while (iVar1 != 0) {
    iVar1 = **(int **)(in_ECX + 0x1c);
    Class_ReleaseFourRefs();
    SafeFree_Object(*(undefined4 *)(in_ECX + 0x1c));
    *(int *)(in_ECX + 0x1c) = iVar1;
  }
  return;
}



// 00bafad3  Buffer_AllocAlignedPair

/* AI name (med): aligns sizes to 0x80 and 8, allocates buffer pair */

undefined4 Buffer_AllocAlignedPair(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  
  uVar1 = param_1 & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  if (uVar1 != 0) {
    param_1 = param_1 + (0x80 - uVar1);
  }
  uVar1 = param_2 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  if (uVar1 != 0) {
    param_2 = param_2 + (8 - uVar1);
  }
  if ((*(uint *)(in_ECX + 0xc) < param_1) || (*(uint *)(in_ECX + 0x10) < param_2)) {
    iVar3 = Mem_AllocWithFloatConst(8);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)Wrap_StoreResultFromHelper(param_1,param_2,0);
    }
    if (piVar4 == (int *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      iVar3 = *piVar4;
      *piVar4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)Obj_AllocAndInitHandle(piVar4);
        if (piVar5 != (int *)0x0) {
          iVar3 = *piVar5;
          *piVar5 = 0;
          if (iVar3 != 0) {
            Obj_ReleaseBufferAndFree(1);
            Obj_DestroyChildAndFree(1);
            return 0x80004005;
          }
          if (*(int *)(in_ECX + 0x14) != 0) {
            Obj_DestroyChildAndFree(1);
          }
          if (*(int *)(in_ECX + 0x18) != 0) {
            Obj_ReleaseBufferAndFree(1);
          }
          *(uint *)(in_ECX + 0xc) = param_1;
          *(uint *)(in_ECX + 0x10) = param_2;
          *(int **)(in_ECX + 0x14) = piVar5;
          *(int **)(in_ECX + 0x18) = piVar4;
          return 0;
        }
        uVar2 = 0x8007000e;
      }
      else {
        uVar2 = 0x80004005;
      }
      Obj_ReleaseBufferAndFree(1);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// 00bafbdb  Buffer_AllocMaxPairFromList

/* AI guess (low): Unk_Dispatch_00bafbdb - Calls four helpers, no strings
   AI name (med): Scans list for max values, allocates aligned pair */

undefined4 Buffer_AllocMaxPairFromList(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(in_ECX + 0x1c);
  uVar3 = 0;
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    do {
      uVar1 = Calc_SevenMinusRoundedMax();
      if (uVar4 <= uVar1) {
        uVar4 = Calc_SevenMinusRoundedMax();
      }
      uVar1 = Calc_SevenMinusRounded();
      if (uVar3 <= uVar1) {
        uVar3 = Calc_SevenMinusRounded();
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if ((uVar4 != 0) || (uVar3 != 0)) {
      uVar2 = Buffer_AllocAlignedPair(uVar3,uVar4);
      return uVar2;
    }
  }
  return 0;
}



// 00bafc34  Obj_LoadTimedSlots

/* AI guess (low): Obj_ProcessTimed - Processes object with timing parameter
   AI guess (low): Obj_LoadTimedSlots - Allocates and loads timed slot entries via helpers
   (truncated)
   AI name (med): Allocates timed slot entries via font cache; body truncated */

void Obj_LoadTimedSlots(int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float fStack_210;
  int local_208 [22];
  undefined1 local_1b0 [168];
  int local_108 [64];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_1b0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  iVar4 = Mem_AllocWithFloatConst(8);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)Font_LookupCacheIntoSlot(*(undefined4 *)(param_1 + 4));
  }
  in_ECX[9] = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    *piVar5 = 0;
    if (iVar4 == 0) {
      cVar2 = Query_ReadValueIsNonZero();
      if (cVar2 != '\0') {
        puVar1 = (undefined4 *)in_ECX[9];
        uVar6 = Obj_CopyHeaderBlock64(puVar1[1],local_108);
        *puVar1 = uVar6;
        iVar4 = 0;
        do {
          if (*(char *)((int)local_108 + iVar4) != '\0') goto LAB_00bafe36;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_00bafda9;
      iVar4 = Mem_AllocWithFloatConst(8);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)Font_LookupCacheIntoSlot(*(undefined4 *)(param_1 + 8));
      }
      in_ECX[10] = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00bafe36;
      iVar4 = *piVar5;
      *piVar5 = 0;
      if (iVar4 == 0) {
        cVar2 = Query_ReadValueIsNonZero();
        cVar3 = Query_ReadValueIsNonZero();
        if (cVar2 != cVar3) goto LAB_00bafd94;
        cVar2 = Query_ReadValueIsNonZero();
        if (cVar2 != '\0') {
          puVar1 = (undefined4 *)in_ECX[9];
          uVar6 = Obj_CopyBlock64(puVar1[1],local_208);
          *puVar1 = uVar6;
          iVar4 = *(int *)in_ECX[9];
          *(int *)in_ECX[9] = 0;
          if (iVar4 == 0) {
            puVar1 = (undefined4 *)in_ECX[10];
            uVar6 = Obj_CopyHeaderBlock64(puVar1[1],local_108);
            *puVar1 = uVar6;
            iVar4 = *(int *)in_ECX[10];
            *(int *)in_ECX[10] = 0;
            if (iVar4 == 0) {
              iVar4 = 0x40;
              bVar8 = true;
              piVar5 = local_208;
              piVar7 = local_108;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar8 = *piVar5 == *piVar7;
                piVar5 = piVar5 + 1;
                piVar7 = piVar7 + 1;
              } while (bVar8);
              if (bVar8) goto LAB_00bafda9;
            }
          }
          goto LAB_00bafd94;
        }
      }
      else {
LAB_00bafd94:
        if (in_ECX[10] != 0) {
          Obj_ReleaseMemberAndFree(1);
        }
        in_ECX[10] = 0;
      }
LAB_00bafda9:
      iVar4 = Mem_AllocWithFloatConst(8);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)Font_CreatePointsFromParent(in_ECX[9],param_2 * 8.0,param_3,0);
      }
      in_ECX[0xb] = piVar5;
      if ((piVar5 != (int *)0x0) && (iVar4 = *piVar5, *piVar5 = 0, iVar4 == 0)) {
        if (in_ECX[10] != 0) {
          iVar4 = Mem_AllocWithFloatConst(8);
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)Font_CreatePointsFromParent(in_ECX[10],param_2 * 8.0,param_3,0);
          }
          in_ECX[0xc] = piVar5;
          if (piVar5 == (int *)0x0) goto LAB_00bafe36;
          iVar4 = *piVar5;
          *piVar5 = 0;
          if (iVar4 != 0) {
            if (in_ECX[10] != 0) {
              Obj_ReleaseMemberAndFree(1);
            }
            in_ECX[10] = 0;
            if (in_ECX[0xc] != 0) {
              Dtor_ReleaseSubobjectAndFree(1);
            }
            in_ECX[0xc] = 0;
          }
        }
        fVar9 = (float10)Metric_GetScaledFloatA();
        local_218 = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Metric_GetScaledFloatA(), (float10)local_218 <= fVar9)) {
          fVar9 = (float10)Metric_GetScaledFloatA();
          local_218 = (float)fVar9;
        }
        fVar9 = (float10)Metric_GetScaledFloatB();
        local_21c = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Metric_GetScaledFloatB(), (float10)local_21c <= fVar9)) {
          fVar9 = (float10)Metric_GetScaledFloatB();
          local_21c = (float)fVar9;
        }
        fVar9 = (float10)Layout_GetNormalizedFloat();
        local_228 = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Layout_GetNormalizedFloat(), (float10)local_228 <= fVar9)) {
          fVar9 = (float10)Layout_GetNormalizedFloat();
          local_228 = (float)fVar9;
        }
        fVar9 = (float10)Calc_GetScaledLengthFromFont();
        local_220 = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Calc_GetScaledLengthFromFont(), (float10)local_220 <= fVar9)) {
          fVar9 = (float10)Calc_GetScaledLengthFromFont();
          local_220 = (float)fVar9;
        }
        fVar9 = (float10)Metric_GetScaledFloatC();
        local_224 = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Metric_GetScaledFloatC(), (float10)local_224 <= fVar9)) {
          fVar9 = (float10)Metric_GetScaledFloatC();
          local_224 = (float)fVar9;
        }
        fVar9 = (float10)Image_GetScaleRatioFloat();
        fStack_210 = (float)fVar9;
        if ((in_ECX[0xc] != 0) &&
           (fVar9 = (float10)Image_GetScaleRatioFloat(), (float10)fStack_210 <= fVar9)) {
          fVar9 = (float10)Image_GetScaleRatioFloat();
          fStack_210 = (float)fVar9;
        }
        in_ECX[1] = local_21c * 0.125;
        in_ECX[2] = local_218 * 0.125;
        floorf(local_21c * 0.125);
        uVar6 = Math_RoundDoubleToInt64();
        in_ECX[3] = uVar6;
        floorf(local_218 * 0.125);
        uVar6 = Math_RoundDoubleToInt64();
        in_ECX[4] = uVar6;
        *in_ECX = 0;
        in_ECX[5] = local_228 * 0.125;
        in_ECX[6] = local_220 * 0.125;
        in_ECX[7] = local_224 * 0.125;
        in_ECX[8] = fStack_210 * 0.125;
        goto LAB_00bb000e;
      }
    }
    else {
      if (in_ECX[9] != 0) {
        Obj_ReleaseMemberAndFree(1);
      }
      in_ECX[9] = 0;
    }
  }
LAB_00bafe36:
  Class_ReleaseFourRefs();
LAB_00bb000e:
  __security_check_cookie(local_8 ^ (uint)local_1b0);
  return;
}



// 00bb0028  Obj_ResetCleanupState

/* AI guess (low): Obj_ResetCleanupState - calls two cleanup helpers, clears flag byte
   AI name (med): Calls two cleanup helpers, clears flag byte */

void Obj_ResetCleanupState(void)

{
  int in_ECX;
  
  Class_ReleaseListAndSubs();
  Thunk_GlobalResetOnce();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00bb003b  Obj_AllocScaledNode

/* AI guess (low): Obj_AllocScaledNode - allocates 0x34-byte node, scales, links into list
   AI name (med): Allocates 0x34 node, scales, links into object list */

int Obj_AllocScaledNode(undefined4 param_1,float param_2,byte param_3,undefined4 param_4,
                       undefined4 *param_5)

{
  int iVar1;
  undefined4 *_Dst;
  int in_ECX;
  byte bVar2;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    iVar1 = -0x7fff0001;
  }
  else {
    _Dst = (undefined4 *)Mem_AllocWithFloatConst(0x34);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      memset(_Dst,0,0x34);
    }
    if (_Dst == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      bVar2 = (param_3 & 2) != 0;
      if ((param_3 & 4) != 0) {
        bVar2 = bVar2 | 2;
      }
      iVar1 = Obj_LoadTimedSlots(param_1,(*(float *)(in_ECX + 8) * param_2) / 72.0,bVar2);
      if (-1 < iVar1) {
        *_Dst = *(undefined4 *)(in_ECX + 0x1c);
        *(undefined4 **)(in_ECX + 0x1c) = _Dst;
        iVar1 = Buffer_AllocMaxPairFromList();
        if (-1 < iVar1) {
          *param_5 = _Dst;
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x1c) = **(undefined4 **)(in_ECX + 0x1c);
        Class_ReleaseFourRefs();
      }
      SafeFree_Object(_Dst);
    }
  }
  return iVar1;
}



// 00bb00f1  List_RemoveNodeAndRelease

/* AI name (med): Removes node from list, notifies, frees node */

void List_RemoveNodeAndRelease(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if ((*(char *)(in_ECX + 4) != '\0') && (param_1 != (undefined4 *)0x0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x1c);
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)(in_ECX + 0x1c) = *param_1;
        }
        else {
          *puVar3 = *param_1;
        }
        break;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
    Buffer_AllocMaxPairFromList();
    if (*(int *)(in_ECX + 0x1c) == 0) {
      Class_ReleaseListAndSubs();
    }
    Class_ReleaseFourRefs();
    SafeFree_Object(param_1);
  }
  return;
}



// 00bb014b  Render_ScheduleSlotDraw

/* AI guess (low): Obj_ScheduleWithArgs - validates state and schedules with helper
   AI name (med): Validates args, allocates pair, calls Render_DrawRectIntoSlot */

undefined4
Render_ScheduleSlotDraw
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else if ((param_1 == 0) || (param_4 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Calc_SevenMinusRoundedMax();
    iVar2 = Calc_SevenMinusRounded(uVar1);
    Buffer_AllocAlignedPair(iVar2 + param_9 * 8,uVar1);
    uVar1 = Render_DrawRectIntoSlot
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x14));
  }
  return uVar1;
}



// 00bb01be  Obj_ResetStreamState

/* AI guess (low): Stream_ResetAndInit - Clears state fields and calls init helper on stream object
   AI name (med): Clears state fields, calls stream init helper */

undefined4 Obj_ResetStreamState(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    Obj_ResetStateAndCallbacks(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb01fd  Obj_ReleaseDescriptorCallback

/* AI guess (low): Resource_ReleaseDescriptor - Releases descriptor and clears pointer, returns
   codes
   AI name (med): Releases descriptor via callback, clears pointer */

undefined4 Obj_ReleaseDescriptorCallback(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar1 != 0) {
      Obj_ResetAndReleaseThreeRefs(iVar1,param_1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb0239  Obj_InitTableFromSpec

/* AI guess (low): Obj_ProcessTextSpan - Processes text span via helpers
   AI name (med): Validates spec string, allocates table set via helper */

undefined4 Obj_InitTableFromSpec(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    uVar2 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = Mem_CallocWrapper;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined1 **)(param_1 + 0x24) = &LAB_00bb3ca6;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
      if (param_2 < 0) {
        param_2 = -param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
      }
      if (param_2 - 8U < 8) {
        *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
        uVar2 = Obj_AllocTableSet(param_1,~-(uint)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != 0) &
                                          0xbb3b4f,1 << ((byte)param_2 & 0x1f));
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar2;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
          Obj_ResetStreamState(param_1);
          return 0;
        }
        uVar2 = 0xfffffffc;
      }
      else {
        uVar2 = 0xfffffffe;
      }
      Obj_ReleaseDescriptorCallback(param_1);
      return uVar2;
    }
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}



// 00bb0316  Wrap_00bb0239

/* AI name (med): forwards to FUN_00bb0239 with 0xf */

void Wrap_00bb0239(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_InitTableFromSpec(param_1,0xf,param_2,param_3);
  return;
}



// 00bb032c  Inflate_StateStep

/* WARNING: Type propagation algorithm not settling */
/* AI name (high): zlib inflate state machine, header and window checks */

int Inflate_StateStep(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (((param_1 == (int *)0x0) || (puVar4 = (undefined4 *)param_1[7], puVar4 == (undefined4 *)0x0))
     || (*param_1 == 0)) {
LAB_00bb0569:
    return -2;
  }
  iVar3 = -5;
  if (param_2 == 4) {
    param_2 = -5;
    iVar5 = iVar3;
  }
  else {
    param_2 = 0;
  }
  do {
    iVar6 = iVar5;
    switch(*puVar4) {
    case 0:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 4) = (uint)*(byte *)*param_1;
      puVar4 = (undefined4 *)param_1[7];
      uVar2 = puVar4[1];
      *param_1 = *param_1 + 1;
      if (((byte)uVar2 & 0xf) == 8) {
        if (((uint)puVar4[1] >> 4) + 8 <= (uint)puVar4[4]) {
          *puVar4 = 1;
          iVar3 = iVar5;
          goto switchD_00bb036f_caseD_1;
        }
        *puVar4 = 0xd;
        param_1[6] = (int)"invalid window size";
      }
      else {
        *puVar4 = 0xd;
        param_1[6] = (int)"unknown compression method";
      }
      goto LAB_00bb054f;
    case 1:
switchD_00bb036f_caseD_1:
      if (param_1[1] == 0) {
        return iVar3;
      }
      puVar4 = (undefined4 *)param_1[7];
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      iVar6 = param_2;
      if ((puVar4[1] * 0x100 + (uint)bVar1) % 0x1f != 0) {
        *puVar4 = 0xd;
        param_1[6] = (int)"incorrect header check";
        goto LAB_00bb054f;
      }
      if ((bVar1 & 0x20) != 0) {
        *(undefined4 *)param_1[7] = 2;
        iVar3 = iVar5;
        goto switchD_00bb036f_caseD_2;
      }
      *puVar4 = 7;
      iVar3 = iVar5;
      break;
    case 2:
switchD_00bb036f_caseD_2:
      if (param_1[1] != 0) {
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + -1;
        *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 3;
        iVar3 = iVar6;
switchD_00bb036f_caseD_3:
        if (param_1[1] != 0) {
          param_1[2] = param_1[2] + 1;
          param_1[1] = param_1[1] + -1;
          *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
          *param_1 = *param_1 + 1;
          *(undefined4 *)param_1[7] = 4;
          iVar3 = iVar6;
switchD_00bb036f_caseD_4:
          if (param_1[1] != 0) {
            param_1[2] = param_1[2] + 1;
            param_1[1] = param_1[1] + -1;
            *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
            *param_1 = *param_1 + 1;
            *(undefined4 *)param_1[7] = 5;
            iVar3 = iVar6;
switchD_00bb036f_caseD_5:
            if (param_1[1] != 0) {
              param_1[2] = param_1[2] + 1;
              param_1[1] = param_1[1] + -1;
              *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
              *param_1 = *param_1 + 1;
              param_1[0xc] = ((undefined4 *)param_1[7])[2];
              *(undefined4 *)param_1[7] = 6;
              return 2;
            }
          }
        }
      }
      return iVar3;
    case 3:
      goto switchD_00bb036f_caseD_3;
    case 4:
      goto switchD_00bb036f_caseD_4;
    case 5:
      goto switchD_00bb036f_caseD_5;
    case 6:
      *(undefined4 *)param_1[7] = 0xd;
      param_1[6] = (int)"need dictionary";
      *(undefined4 *)(param_1[7] + 4) = 0;
      return -2;
    case 7:
      iVar3 = Inflate_ProcessBlocks(*(undefined4 *)(param_1[7] + 0x14),param_1,iVar3);
      if (iVar3 == -3) {
        *(undefined4 *)param_1[7] = 0xd;
        *(undefined4 *)(param_1[7] + 4) = 0;
        iVar3 = -3;
      }
      else {
        if (iVar3 == 0) {
          iVar3 = iVar5;
        }
        if (iVar3 != 1) {
          return iVar3;
        }
        Obj_ResetStateAndCallbacks(*(undefined4 *)(param_1[7] + 0x14),param_1,param_1[7] + 4);
        puVar4 = (undefined4 *)param_1[7];
        if (puVar4[3] == 0) {
          *puVar4 = 8;
          iVar3 = iVar5;
          goto switchD_00bb036f_caseD_8;
        }
        *puVar4 = 0xc;
        iVar3 = iVar5;
      }
      break;
    case 8:
switchD_00bb036f_caseD_8:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 9;
      iVar3 = iVar5;
    case 9:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 10;
      iVar3 = iVar5;
switchD_00bb036f_caseD_a:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 0xb;
      iVar3 = iVar5;
switchD_00bb036f_caseD_b:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
      puVar4 = (undefined4 *)param_1[7];
      *param_1 = *param_1 + 1;
      if (puVar4[1] == puVar4[2]) {
        *(undefined4 *)param_1[7] = 0xc;
LAB_00bb0569:
        return 1;
      }
      *puVar4 = 0xd;
      param_1[6] = (int)"incorrect data check";
LAB_00bb054f:
      *(undefined4 *)(param_1[7] + 4) = 5;
      iVar3 = iVar5;
      break;
    case 10:
      goto switchD_00bb036f_caseD_a;
    case 0xb:
      goto switchD_00bb036f_caseD_b;
    case 0xc:
      goto LAB_00bb0569;
    case 0xd:
      return -3;
    default:
      goto LAB_00bb0569;
    }
    puVar4 = (undefined4 *)param_1[7];
    iVar5 = iVar6;
  } while( true );
}



// 00bb0698  Stream_CheckAdler32AndCopy

/* AI guess (low): Buffer_CopyAndAdvanceState - Copies data block into buffer, advances state
   AI name (med): Verifies Adler32 checksum, then copies block */

undefined4 Stream_CheckAdler32AndCopy(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (*(int **)(param_1 + 0x1c) == (int *)0x0)) ||
     (**(int **)(param_1 + 0x1c) != 6)) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = Checksum_Adler32(1,param_2,param_3);
    if (iVar1 == *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar2 = 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f);
      if (uVar2 <= param_3) {
        uVar2 = uVar2 - 1;
        param_2 = param_2 + (param_3 - uVar2);
        param_3 = uVar2;
      }
      w_memcpy(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_2,param_3);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// 00bb0709  Parser_MatchSignature

/* AI name (med): Matches four-byte signature sequence, advances state */

undefined4 Parser_MatchSignature(undefined4 *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  
  puVar5 = param_1;
  if ((param_1 == (undefined4 *)0x0) || (piVar1 = (int *)param_1[7], piVar1 == (int *)0x0)) {
    uVar8 = 0xfffffffe;
  }
  else {
    if (*piVar1 != 0xd) {
      *piVar1 = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
    }
    if (param_1[1] == 0) {
      uVar8 = 0xfffffffb;
    }
    else {
      pcVar2 = (char *)*param_1;
      iVar3 = param_1[7];
      uVar6 = *(uint *)(iVar3 + 4);
      pcVar7 = pcVar2;
      param_1 = (undefined4 *)param_1[1];
      do {
        if (3 < uVar6) break;
        if (*pcVar7 == (&DAT_00ff3988)[uVar6]) {
          uVar6 = uVar6 + 1;
        }
        else if (*pcVar7 == '\0') {
          uVar6 = 4 - uVar6;
        }
        else {
          uVar6 = 0;
        }
        pcVar7 = pcVar7 + 1;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
      puVar5[2] = pcVar7 + (puVar5[2] - (int)pcVar2);
      *puVar5 = pcVar7;
      puVar5[1] = param_1;
      *(uint *)(iVar3 + 4) = uVar6;
      if (uVar6 == 4) {
        uVar8 = puVar5[2];
        uVar4 = puVar5[5];
        Obj_ResetStreamState(puVar5);
        puVar5[2] = uVar8;
        puVar5[5] = uVar4;
        *(undefined4 *)puVar5[7] = 7;
        return 0;
      }
      uVar8 = 0xfffffffd;
    }
  }
  return uVar8;
}



// 00bb07dc  Alloc_IfNonZero

/* AI name (med): allocates buffer only when both args nonzero */

undefined4 Alloc_IfNonZero(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = Mem_AllocWithFloatConst(param_2);
  }
  return uVar1;
}



// 00bb07fa  Alloc_TypedZeroedBuffer

/* AI name (med): allocates zeroed buffer of size by type */

void * Alloc_TypedZeroedBuffer(int param_1)

{
  void *_Dst;
  size_t _Size;
  
  if (param_1 == 2) {
    _Size = 0x40;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    _Size = 0x19c;
  }
  _Dst = (void *)Mem_AllocWithFloatConst(_Size);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
  }
  return _Dst;
}



// 00bb0837  Mem_FreeIfNonNull

/* AI name (med): Frees pointer when nonzero */

void Mem_FreeIfNonNull(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  SafeFree_Object();
  return;
}



// 00bb0846  Zlib_AllocOrJump

/* AI name (med): allocates buffer or longjmps on failure */

int Zlib_AllocOrJump(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = Mem_AllocWithFloatConst(param_2);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  return iVar1;
}



// 00bb087c  Buf_FreeIfBothSet

/* AI guess (low): Buffer_FreeIfBoth - frees second param when both set
   AI name (med): Frees second pointer when both parameters nonzero */

void Buf_FreeIfBothSet(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    SafeFree_Object(param_2);
  }
  return;
}



// 00bb0896  w_memcpy

void w_memcpy(undefined4 param_1,void *param_2,void *param_3,size_t param_4)

{
  memcpy(param_2,param_3,param_4);
  return;
}



// 00bb08ad  w_memset

void w_memset(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  memset(param_2,param_3,param_4);
  return;
}



// 00bb08c4  Bytes_PackBigEndian4

/* AI name (high): packs four bytes into one big-endian dword */

undefined4 Bytes_PackBigEndian4(undefined1 *param_1)

{
  return CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
}



// 00bb08e9  Read_Uint16FromBytes

/* AI name (med): combines two bytes into 16-bit value */

undefined2 Read_Uint16FromBytes(undefined1 *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



// 00bb0900  Wrap_InvokeHandlerAndFlush

/* AI guess (low): Wrap_CallFlushPair - calls two helpers in sequence
   AI name (med): Invokes handler then calls flush helper */

void Wrap_InvokeHandlerAndFlush(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Except_InvokeHandlerOrLongjmp(param_1,param_2,param_3);
  Obj_UpdateCrc32IfEnabled();
  return;
}



// 00bb0917  Obj_NeedsRefreshCheck

/* AI guess (low): Obj_NeedsRefresh - Checks flag bits then compares stored value
   AI name (med): Flag-gated value compare against stored field */

bool Obj_NeedsRefreshCheck(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) == 0) goto LAB_00bb0945;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_00bb0945;
  bVar3 = false;
LAB_00bb0945:
  Except_InvokeHandlerOrLongjmp(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = Bytes_PackBigEndian4(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}



// 00bb0975  Check_FourCharTagOrLongjmp

/* AI guess (low): Check_FourCharsInRange - validates four bytes fall in allowed character range
   AI name (med): Validates four characters in allowed ranges, longjmp on fail */

void Check_FourCharTagOrLongjmp(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  if (((((((bVar1 < 0x29) || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
        ((bVar1 = param_2[1], bVar1 < 0x29 || (0x7a < bVar1)))) ||
       ((0x5a < bVar1 && (bVar1 < 0x61)))) ||
      ((((bVar1 = param_2[2], bVar1 < 0x29 || (0x7a < bVar1)) || ((0x5a < bVar1 && (bVar1 < 0x61))))
       || ((bVar1 = param_2[3], bVar1 < 0x29 || (0x7a < bVar1)))))) ||
     ((0x5a < bVar1 && (bVar1 < 0x61)))) {
    Unwind_LongjmpWrap(param_1,&DAT_00f0b108);
  }
  return;
}



// 00bb09d7  Bits_CopyPlaneMasked

/* AI name (med): Copies 1 or 2 bit fields between buffers under mask */

void Bits_CopyPlaneMasked(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *_Src;
  byte *pbVar4;
  byte *_Dst;
  
  _Dst = param_2;
  pbVar4 = (byte *)(param_1 + 0xfb);
  uVar2 = (uint)*pbVar4;
  if (param_3 == 0xff) {
    memcpy(param_2,(void *)(*(int *)(param_1 + 0xdc) + 1),uVar2 * *(int *)(param_1 + 0xb8) + 7 >> 3)
    ;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xdc);
    param_1 = *(int *)(param_1 + 0xb8);
    if (uVar2 == 1) {
      pbVar4 = (byte *)(iVar3 + 1);
      param_2 = (byte *)0x80;
      iVar3 = 7;
      if (param_1 != 0) {
        do {
          if (((uint)param_2 & param_3) != 0) {
            bVar1 = (byte)iVar3;
            *_Dst = (byte)(0x7f7f >> (7 - bVar1 & 0x1f)) & *_Dst |
                    (*pbVar4 >> (bVar1 & 0x1f) & 1) << (bVar1 & 0x1f);
          }
          if (iVar3 == 0) {
            pbVar4 = pbVar4 + 1;
            iVar3 = 7;
            _Dst = _Dst + 1;
          }
          else {
            iVar3 = iVar3 + -1;
          }
          if (param_2 == (byte *)0x1) {
            param_2 = (byte *)0x80;
          }
          else {
            param_2 = (byte *)((int)param_2 >> 1);
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    else if (uVar2 == 2) {
      pbVar4 = (byte *)(iVar3 + 1);
      param_2 = (byte *)0x80;
      iVar3 = 6;
      if (param_1 != 0) {
        do {
          if (((uint)param_2 & param_3) != 0) {
            bVar1 = (byte)iVar3;
            *_Dst = (byte)(0x3f3f >> (6 - bVar1 & 0x1f)) & *_Dst |
                    (*pbVar4 >> (bVar1 & 0x1f) & 3) << (bVar1 & 0x1f);
          }
          if (iVar3 == 0) {
            pbVar4 = pbVar4 + 1;
            iVar3 = 6;
            _Dst = _Dst + 1;
          }
          else {
            iVar3 = iVar3 + -2;
          }
          if (param_2 == (byte *)0x1) {
            param_2 = (byte *)0x80;
          }
          else {
            param_2 = (byte *)((int)param_2 >> 1);
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    else {
      _Src = (byte *)(iVar3 + 1);
      if (uVar2 == 4) {
        param_2 = (byte *)0x80;
        iVar3 = 4;
        if (param_1 != 0) {
          do {
            if (((uint)param_2 & param_3) != 0) {
              bVar1 = (byte)iVar3;
              *_Dst = (byte)(0xf0f >> (4 - bVar1 & 0x1f)) & *_Dst |
                      (*_Src >> (bVar1 & 0x1f) & 0xf) << (bVar1 & 0x1f);
            }
            if (iVar3 == 0) {
              _Src = _Src + 1;
              iVar3 = 4;
              _Dst = _Dst + 1;
            }
            else {
              iVar3 = iVar3 + -4;
            }
            if (param_2 == (byte *)0x1) {
              param_2 = (byte *)0x80;
            }
            else {
              param_2 = (byte *)((int)param_2 >> 1);
            }
            param_1 = param_1 + -1;
          } while (param_1 != 0);
        }
      }
      else {
        uVar2 = (uint)(*pbVar4 >> 3);
        param_2._3_1_ = 0x80;
        if (param_1 != 0) {
          do {
            if ((param_2._3_1_ & (byte)param_3) != 0) {
              memcpy(_Dst,_Src,uVar2);
            }
            _Src = _Src + uVar2;
            _Dst = _Dst + uVar2;
            if (param_2._3_1_ == 1) {
              param_2._3_1_ = 0x80;
            }
            else {
              param_2._3_1_ = param_2._3_1_ >> 1;
            }
            param_1 = param_1 + -1;
          } while (param_1 != 0);
        }
      }
    }
  }
  return;
}



// 00bb0bad  Image_ConvertBitDepthRows

/* AI name (med): copies bit-packed rows between one and two bit depths */

void Image_ConvertBitDepthRows(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint _Size;
  int iVar4;
  void *_Dst;
  byte *pbVar5;
  uint uVar6;
  void *_Src;
  byte *pbVar7;
  uint local_20;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_10 + 0xc);
  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    iVar2 = *(int *)(&DAT_00ff39a8 + param_3 * 4);
    uVar3 = *param_1;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    uVar6 = uVar3 * iVar2;
    if (bVar1 == 1) {
      local_20 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 3) + param_2);
      pbVar7 = (byte *)((uVar6 - 1 >> 3) + param_2);
      local_14 = 7 - (uVar3 - 1 & 7);
      local_18 = 7 - (uVar6 - 1 & 7);
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          if (0 < iVar2) {
            local_c = iVar2;
            do {
              *pbVar7 = (byte)(0x7f7f >> (7 - (byte)local_18 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 1) << ((byte)local_18 & 0x1f);
              if (local_18 == 7) {
                local_18 = 0;
                pbVar7 = pbVar7 + -1;
              }
              else {
                local_18 = local_18 + 1;
              }
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (local_14 == 7) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 1;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else if (bVar1 == 2) {
      local_18 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 2) + param_2);
      pbVar7 = (byte *)((uVar6 - 1 >> 2) + param_2);
      local_14 = (3 - (uVar3 - 1 & 3)) * 2;
      iVar4 = (3 - (uVar6 - 1 & 3)) * 2;
      local_20 = iVar4;
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          if (0 < iVar2) {
            local_c = iVar2;
            do {
              *pbVar7 = (byte)(0x3f3f >> (6 - (byte)iVar4 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 3) << ((byte)iVar4 & 0x1f);
              if (local_20 == 6) {
                iVar4 = 0;
                pbVar7 = pbVar7 + -1;
              }
              else {
                iVar4 = local_20 + 2;
              }
              local_c = local_c + -1;
              local_20 = iVar4;
            } while (local_c != 0);
          }
          if (local_14 == 6) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 2;
          }
          local_18 = local_18 + 1;
        } while (local_18 < *param_1);
      }
    }
    else if (bVar1 == 4) {
      local_20 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 1) + param_2);
      pbVar7 = (byte *)((uVar6 - 1 >> 1) + param_2);
      local_14 = (uVar3 - 1 & 1) * -4 + 4;
      local_18 = (uVar6 - 1 & 1) * -4 + 4;
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          if (0 < iVar2) {
            local_c = iVar2;
            do {
              *pbVar7 = (byte)(0xf0f >> (4 - (byte)local_18 & 0x1f)) & *pbVar7 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 0xf) << ((byte)local_18 & 0x1f);
              if (local_18 == 4) {
                local_18 = 0;
                pbVar7 = pbVar7 + -1;
              }
              else {
                local_18 = local_18 + 4;
              }
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (local_14 == 4) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 4;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else {
      local_18 = 0;
      _Size = (uint)(bVar1 >> 3);
      _Src = (void *)((uVar3 - 1) * _Size + param_2);
      _Dst = (void *)((uVar6 - 1) * _Size + param_2);
      if (uVar3 != 0) {
        do {
          memcpy(local_10,_Src,_Size);
          if (0 < iVar2) {
            local_20 = iVar2;
            do {
              memcpy(_Dst,local_10,_Size);
              _Dst = (void *)((int)_Dst - _Size);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          _Src = (void *)((int)_Src - _Size);
          local_18 = local_18 + 1;
        } while (local_18 < *param_1);
      }
    }
    *param_1 = uVar6;
    param_1[1] = *(byte *)((int)param_1 + 0xb) * uVar6 + 7 >> 3;
  }
  __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return;
}



// 00bb0e78  Png_UnfilterScanline

/* AI name (high): Reverses PNG scanline filters: sub, up, average, paeth */

void Png_UnfilterScanline(int param_1,int param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  
  if (param_5 != (byte *)0x0) {
    if (param_5 == (byte *)0x1) {
      uVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      param_3 = param_3 + uVar4;
      if (uVar4 < *(uint *)(param_2 + 4)) {
        pbVar9 = param_3 + -uVar4;
        iVar3 = *(uint *)(param_2 + 4) - uVar4;
        do {
          *param_3 = *param_3 + *pbVar9;
          param_3 = param_3 + 1;
          pbVar9 = pbVar9 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    else if (param_5 == (byte *)0x2) {
      uVar4 = *(uint *)(param_2 + 4);
      uVar6 = 0;
      if (uVar4 != 0) {
        do {
          *param_3 = *param_3 + param_4[uVar6];
          param_3 = param_3 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    else if (param_5 == (byte *)0x3) {
      iVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      iVar7 = *(int *)(param_2 + 4) - iVar3;
      pbVar9 = param_3;
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pbVar9 = *pbVar9 + (*param_4 >> 1);
        param_4 = param_4 + 1;
        pbVar9 = pbVar9 + 1;
      }
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar9 = *pbVar9 + (char)(((uint)*param_3 + (uint)*param_4) / 2);
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        pbVar9 = pbVar9 + 1;
      }
    }
    else if (param_5 == (byte *)0x4) {
      iVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
      param_1 = *(int *)(param_2 + 4) - iVar3;
      param_5 = param_3;
      pbVar9 = param_4;
      if (iVar3 != 0) {
        do {
          *param_5 = *param_5 + *pbVar9;
          pbVar9 = pbVar9 + 1;
          param_5 = param_5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (param_1 != 0) {
        do {
          bVar5 = *param_3;
          bVar1 = *pbVar9;
          bVar2 = *param_4;
          param_3 = param_3 + 1;
          pbVar9 = pbVar9 + 1;
          param_4 = param_4 + 1;
          iVar3 = (uint)bVar1 - (uint)bVar2;
          iVar7 = (uint)bVar5 - (uint)bVar2;
          if (iVar3 < 0) {
            param_2 = -iVar3;
          }
          else {
            param_2 = iVar3;
          }
          iVar8 = iVar7;
          if (iVar7 < 0) {
            iVar8 = -iVar7;
          }
          iVar3 = iVar3 + iVar7;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (((iVar8 < param_2) || (iVar3 < param_2)) && (bVar5 = bVar1, iVar3 < iVar8)) {
            bVar5 = bVar2;
          }
          *param_5 = *param_5 + bVar5;
          param_5 = param_5 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    else {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
      *param_3 = 0;
    }
  }
  return;
}



// 00bb0fef  Image_ComputeBufferSizes

/* AI name (med): buffer size math from bit depth and flags */

void Image_ComputeBufferSizes(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x68) = 0;
  Image_AdjustPixelChannels(param_1);
  uVar3 = *(uint *)(param_1 + 0xbc);
  if (*(char *)(param_1 + 0x113) == '\0') {
    iVar6 = *(int *)(param_1 + 0xb8);
    *(uint *)(param_1 + 0xc0) = uVar3;
    *(int *)(param_1 + 0xd0) = iVar6;
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 200) + 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x60) & 2) == 0) {
      uVar3 = uVar3 + 7 >> 3;
    }
    iVar6 = *(int *)(param_1 + 0xb8);
    *(uint *)(param_1 + 0xc0) = uVar3;
    iVar4 = (uint)*(byte *)(param_1 + 0x114) * 4;
    uVar3 = ((iVar6 - *(int *)(&DAT_00ff398c + iVar4)) + -1 + *(uint *)(&DAT_00ff39a8 + iVar4)) /
            *(uint *)(&DAT_00ff39a8 + iVar4);
    *(uint *)(param_1 + 0xd0) = uVar3;
    *(uint *)(param_1 + 0xcc) = (*(byte *)(param_1 + 0x119) * uVar3 + 7 >> 3) + 1;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x119);
  uVar2 = *(uint *)(param_1 + 0x60);
  if (((uVar2 & 4) != 0) && (*(byte *)(param_1 + 0x117) < 8)) {
    uVar3 = 8;
  }
  if ((uVar2 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = (uint)(*(short *)(param_1 + 0x10a) != 0) * 8 + 0x18;
    }
    else if (cVar1 == '\0') {
      if (uVar3 < 8) {
        uVar3 = 8;
      }
      if (*(short *)(param_1 + 0x10a) != 0) {
        uVar3 = uVar3 * 2;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x10a) != 0)) {
      uVar3 = (uVar3 << 2) / 3;
    }
  }
  if ((uVar2 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x116);
    if (cVar1 == '\x03') {
      uVar3 = 0x20;
    }
    else if (cVar1 == '\0') {
      uVar3 = ((8 < uVar3) - 1 & 0xfffffff0) + 0x20;
    }
    else if (cVar1 == '\x02') {
      uVar3 = ((0x20 < uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x10a) == 0) || ((uVar2 & 0x1000) == 0)) && ((uVar2 & 0x8000) == 0))
       && (*(char *)(param_1 + 0x116) != '\x04')) {
      uVar3 = ((8 < (int)uVar3) - 1 & 0xffffffe8) + 0x30;
    }
    else {
      uVar3 = ((0x10 < (int)uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  uVar5 = Zlib_AllocOrJump(param_1,((iVar6 + 7U & 0xfffffff8) * uVar3 + 7 >> 3) + 1 +
                                   ((int)(uVar3 + 7) >> 3));
  *(undefined4 *)(param_1 + 0xdc) = uVar5;
  uVar5 = Zlib_AllocOrJump(param_1,*(int *)(param_1 + 200) + 1);
  *(undefined4 *)(param_1 + 0xd8) = uVar5;
  w_memset(param_1,uVar5,0,*(int *)(param_1 + 200) + 1);
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x40;
  return;
}



// 00bb11e0  Stream_ReadSize31Checked

/* AI guess (low): Check_SizeOrLongjmp - Calls helper, longjmp when size too big
   AI name (med): Reads big-endian size, longjmp when above 0x7fffffff */

uint Stream_ReadSize31Checked(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = Bytes_PackBigEndian4(param_2);
  if (0x7fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  return uVar1;
}



// 00bb1208  Stream_WriteBytes

/* AI name (med): writes bytes in chunks, then flushes */

undefined4 Stream_WriteBytes(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    Wrap_InvokeHandlerAndFlush
              (param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  }
  if (param_2 != 0) {
    Wrap_InvokeHandlerAndFlush(param_1,*(undefined4 *)(param_1 + 0x9c),param_2);
  }
  iVar3 = Obj_NeedsRefreshCheck(param_1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x10c) & 0x20;
    if (((bVar2 == 0) || ((*(ushort *)(param_1 + 0x5c) & 0x200) != 0)) &&
       ((bVar2 != 0 || ((*(ushort *)(param_1 + 0x5c) & 0x400) == 0)))) {
      Unwind_LongjmpWrap(param_1,&DAT_00f0b108);
    }
    else {
      Log_FormatEscapedNameCallback(param_1,&DAT_00f0b108);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// 00bb1291  Exc_JumpToHandler

/* AI name (med): w_longjmp unwind to handler, helper calls */

void Exc_JumpToHandler(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  char local_e;
  char local_d;
  byte local_c;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_14 + 0x10);
  if (*(int *)(param_1 + 0x58) != 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (param_3 != 0xd) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
  Wrap_InvokeHandlerAndFlush(param_1,local_18,0xd);
  Stream_WriteBytes(param_1,0);
  uVar2 = Bytes_PackBigEndian4(local_18);
  uVar3 = Bytes_PackBigEndian4(local_14);
  if ((((uVar2 == 0) || (0x7fffffff < uVar2)) || (uVar3 == 0)) || (0x7fffffff < uVar3)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_10 != 1) && (local_10 != 2)) &&
     ((local_10 != 4 && ((local_10 != 8 && (local_10 != 0x10)))))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_f == 1) || (local_f == 5)) || (6 < local_f)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((local_f == 3) && (8 < local_10)) ||
     (((local_f == 2 || ((local_f == 4 || (local_f == 6)))) && (local_10 < 8)))) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (1 < local_c) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (local_e != '\0') {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (local_d != '\0') {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(byte *)(param_1 + 0x113) = local_c;
  *(uint *)(param_1 + 0xb8) = uVar2;
  *(uint *)(param_1 + 0xbc) = uVar3;
  *(byte *)(param_1 + 0x117) = local_10;
  *(byte *)(param_1 + 0x116) = local_f;
  if (local_f != 0) {
    if (local_f == 2) {
      *(undefined1 *)(param_1 + 0x11a) = 3;
      goto LAB_00bb142c;
    }
    if (local_f != 3) {
      if (local_f == 4) {
        *(undefined1 *)(param_1 + 0x11a) = 2;
      }
      else if (local_f == 6) {
        *(undefined1 *)(param_1 + 0x11a) = 4;
      }
      goto LAB_00bb142c;
    }
  }
  *(undefined1 *)(param_1 + 0x11a) = 1;
LAB_00bb142c:
  bVar1 = *(char *)(param_1 + 0x11a) * local_10;
  *(byte *)(param_1 + 0x119) = bVar1;
  *(uint *)(param_1 + 200) = bVar1 * uVar2 + 7 >> 3;
  Image_SetupDescriptor(param_1,param_2,uVar2,uVar3,local_10,local_f,local_c,0,0);
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}



// 00bb1473  Stream_WriteBytesTriples

/* AI guess (low): Unk_HandleLongjmpPath - error path using longjmp and allocation helpers
   AI name (med): Writes three-byte groups with allocation and stream writes */

void Stream_WriteBytesTriples(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
LAB_00bb14a3:
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) != 0) goto LAB_00bb14a3;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 2;
    if (param_3 % 3 == 0) {
      iVar3 = (int)param_3 / 3;
      iVar4 = Zlib_AllocOrJump(param_1,iVar3 * 3);
      *(int *)(param_1 + 0x104) = iVar4;
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(param_1,&DAT_00f0b108);
      }
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x1000;
      if (0 < iVar3) {
        puVar5 = (undefined1 *)(iVar4 + 2);
        param_1 = iVar3;
        do {
          Wrap_InvokeHandlerAndFlush(iVar2,&param_3,3);
          puVar5[-2] = (undefined1)param_3;
          puVar5[-1] = param_3._1_1_;
          *puVar5 = param_3._2_1_;
          puVar5 = puVar5 + 3;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      Stream_WriteBytes(iVar2,0);
      *(short *)(iVar2 + 0x108) = (short)iVar3;
      FUN_00bb3d8a(iVar2,param_2,iVar4,iVar3);
      if (*(char *)(iVar2 + 0x116) != '\x03') {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
        return;
      }
      if (*(ushort *)(iVar2 + 0x108) < *(ushort *)(iVar2 + 0x10a)) {
        Obj_InvokeCallback44(iVar2,&DAT_00f0b108);
        *(ushort *)(iVar2 + 0x10a) = *(ushort *)(iVar2 + 0x108);
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0x116) == '\x03') {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
  }
  Obj_InvokeCallback44(param_1,&DAT_00f0b108);
  Stream_WriteBytes(param_1,param_3);
  return;
}



// 00bb159c  Ctx_LongjmpOnFailure

/* AI name (med): checks flags then longjmp to saved context */

void Ctx_LongjmpOnFailure(int param_1,undefined4 param_2,int param_3)

{
  if (((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x58) & 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x18;
  if (param_3 != 0) {
    Obj_InvokeCallback44(param_1,&DAT_00f0b108);
  }
  Stream_WriteBytes(param_1,param_3);
  return;
}



// 00bb15e1  Obj_ApplyTimeoutScaled

/* AI guess (low): Sched_ApplyTimeoutValue - Converts timeout value, applies with error handling
   AI name (med): Timeout value scaled by 1e-5, stored as float */

void Obj_ApplyTimeoutScaled(int param_1,int param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) goto LAB_00bb160b;
    }
    else {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    if (param_3 == 5.60519e-45) {
      Wrap_InvokeHandlerAndFlush(iVar3,&param_1,4);
      iVar5 = Stream_WriteBytes(iVar3,0);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = Bytes_PackBigEndian4();
      if (iVar5 == 0) {
        return;
      }
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar3,&DAT_00f0b108);
      }
      if ((*(ushort *)(iVar4 + 8) & 0x800) != 0) {
        fVar2 = (float)iVar5;
        if (iVar5 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (500.0 < ABS(fVar2 - 45455.0)) {
          param_3 = (float)iVar5;
          Obj_InvokeCallback44(iVar3,&DAT_00f0b108);
          return;
        }
      }
      param_3 = (float)iVar5;
      if (iVar5 < 0) {
        param_3 = param_3 + 4.2949673e+09;
      }
      param_3 = param_3 / 100000.0;
      *(float *)(iVar3 + 0x130) = param_3;
      Obj_SetFlagAndValue(iVar3,iVar4,(double)param_3);
      return;
    }
  }
LAB_00bb160b:
  Obj_InvokeCallback44(iVar3,&DAT_00f0b108);
  Stream_WriteBytes(iVar3,param_3);
  return;
}



// 00bb16ee  Png_HandleSRGBChunk

/* AI name (high): validates IHDR before sRGB chunk, applies gamma checks */

void Png_HandleSRGBChunk(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,"Missing IHDR before sRGB");
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((param_2 != 0) && ((*(ushort *)(param_2 + 8) & 0x800) != 0)) goto LAB_00bb1718;
    }
    else {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    if (param_3 == 1) {
      Wrap_InvokeHandlerAndFlush(uVar2,(int)&param_1 + 3,1);
      iVar3 = Stream_WriteBytes(uVar2,0);
      if (iVar3 != 0) {
        return;
      }
      uVar1 = param_1 >> 0x18;
      if (3 < uVar1) {
        Obj_InvokeCallback44(uVar2,&DAT_00f0b108);
        return;
      }
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(uVar2,&DAT_00f0b108);
      }
      if (((*(byte *)(param_2 + 8) & 1) != 0) &&
         (500.0 < ABS((*(float *)(uVar2 + 0x130) * 100000.0 + 0.5) - 45455.0))) {
        Obj_InvokeCallback44(uVar2,&DAT_00f0b108);
      }
      Obj_ApplyDefaultsIfValid(uVar2,param_2,uVar1);
      return;
    }
  }
LAB_00bb1718:
  Obj_InvokeCallback44(uVar2,&DAT_00f0b108);
  Stream_WriteBytes(uVar2,param_3);
  return;
}



// 00bb17d1  Stream_WriteControlPacket

/* AI guess (low): Net_WriteControlPacket - Validates connection state, writes control packet fields
   AI name (med): Validates connection state, writes control packet fields */

void Stream_WriteControlPacket(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_c + 8);
  local_10 = param_2;
  if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,&DAT_00f0b108);
  }
  if (((*(uint *)(param_1 + 0x58) & 4) != 0) ||
     ((param_2 != 0 && ((*(byte *)(param_2 + 8) & 0x10) != 0)))) goto LAB_00bb194f;
  cVar1 = *(char *)(param_1 + 0x116);
  if (cVar1 == '\x03') {
    if ((*(byte *)(param_1 + 0x58) & 2) == 0) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    if ((*(ushort *)(param_1 + 0x108) < param_3) || (0x100 < param_3)) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
    else {
      if (param_3 != 0) {
        uVar3 = Zlib_AllocOrJump(param_1,param_3);
        *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
        *(undefined4 *)(param_1 + 0x15c) = uVar3;
        Wrap_InvokeHandlerAndFlush(param_1,uVar3,param_3);
        *(short *)(param_1 + 0x10a) = (short)param_3;
        param_2 = local_10;
        goto LAB_00bb1924;
      }
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
    }
LAB_00bb1958:
    Stream_WriteBytes(param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      if (param_3 != 6) {
LAB_00bb194f:
        Obj_InvokeCallback44(param_1,&DAT_00f0b108);
        goto LAB_00bb1958;
      }
      Wrap_InvokeHandlerAndFlush(param_1,&local_10,6);
      *(ushort *)(param_1 + 0x162) = CONCAT11((undefined1)local_10,local_10._1_1_);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = Read_Uint16FromBytes((int)&local_10 + 2);
      *(undefined2 *)(param_1 + 0x164) = uVar2;
      uVar2 = Read_Uint16FromBytes(local_c);
      *(undefined2 *)(param_1 + 0x166) = uVar2;
    }
    else {
      if ((cVar1 != '\0') || (param_3 != 2)) goto LAB_00bb194f;
      Wrap_InvokeHandlerAndFlush(param_1,&local_10,2);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      *(ushort *)(param_1 + 0x168) = CONCAT11((undefined1)local_10,local_10._1_1_);
    }
LAB_00bb1924:
    iVar4 = Stream_WriteBytes(param_1,0);
    if (iVar4 == 0) {
      Obj_SetKeyFieldsAndFlag
                (param_1,param_2,*(undefined4 *)(param_1 + 0x15c),*(undefined2 *)(param_1 + 0x10a),
                 param_1 + 0x160);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_c + 8));
  return;
}



// 00bb196f  Stream_ValidateAndWriteBytes

/* AI guess (low): Wrap_bb0975 - Calls helpers, purpose unclear
   AI guess (low): Stream_ValidateAndWrite - Validates characters then conditionally writes bytes
   AI name (med): Validates four-char tag, sets flag, writes bytes to stream */

void Stream_ValidateAndWriteBytes(int param_1,int param_2,undefined4 param_3)

{
  Check_FourCharTagOrLongjmp(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (Unwind_LongjmpWrap(param_1,&DAT_00f0b108), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  Stream_WriteBytes(param_1,param_3);
  return;
}



// 00bb19b5  Stream_ReadChunkLoop

/* AI name (med): reads chunk loop with TADI marker check, longjmp on error */

void Stream_ReadChunkLoop(int param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  puVar1 = (uint *)(param_1 + 0xd4);
  *puVar1 = *puVar1 + 1;
  if (*(uint *)(param_1 + 0xc0) <= *puVar1) {
    if (*(char *)(param_1 + 0x113) != '\0') {
      *puVar1 = 0;
      w_memset(param_1,*(undefined4 *)(param_1 + 0xd8),0,*(int *)(param_1 + 200) + 1);
      do {
        *(char *)(iVar3 + 0x114) = *(char *)(iVar3 + 0x114) + '\x01';
        bVar2 = *(byte *)(iVar3 + 0x114);
        if (6 < bVar2) goto LAB_00bb1a7f;
        iVar7 = (uint)bVar2 * 4;
        uVar4 = ((*(int *)(iVar3 + 0xb8) - *(int *)(&DAT_00ff398c + iVar7)) + -1 +
                *(uint *)(&DAT_00ff39a8 + iVar7)) / *(uint *)(&DAT_00ff39a8 + iVar7);
        *(uint *)(iVar3 + 0xd0) = uVar4;
        *(uint *)(iVar3 + 0xcc) = (*(byte *)(iVar3 + 0x119) * uVar4 + 7 >> 3) + 1;
      } while (((*(byte *)(iVar3 + 0x60) & 2) == 0) &&
              (*(uint *)(iVar3 + 0xc0) =
                    ((*(int *)(iVar3 + 0xbc) - *(int *)(&DAT_00ff39c4 + iVar7)) + -1 +
                    *(uint *)(&DAT_00ff39e0 + iVar7)) / *(uint *)(&DAT_00ff39e0 + iVar7),
              *(int *)(iVar3 + 0xd0) == 0));
      if (bVar2 < 7) {
        return;
      }
    }
LAB_00bb1a7f:
    if ((*(byte *)(iVar3 + 0x5c) & 0x20) == 0) {
      *(int **)(iVar3 + 0x70) = &param_1;
      *(undefined4 *)(iVar3 + 0x74) = 1;
      while( true ) {
        if (*(int *)(iVar3 + 0x68) == 0) {
          if (*(int *)(iVar3 + 0xfc) == 0) {
            do {
              Stream_WriteBytes(iVar3,0);
              Except_InvokeHandlerOrLongjmp(iVar3,local_4,4);
              uVar5 = Bytes_PackBigEndian4(local_4);
              *(undefined4 *)(iVar3 + 0xfc) = uVar5;
              Obj_InitCrc32Field(iVar3);
              Wrap_InvokeHandlerAndFlush(iVar3,(int *)(iVar3 + 0x10c),4);
              if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
                    /* WARNING: Subroutine does not return */
                w_longjmp(iVar3,&DAT_00f0b108);
              }
            } while (*(int *)(iVar3 + 0xfc) == 0);
          }
          *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
          *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
          if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
            *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
          }
          Wrap_InvokeHandlerAndFlush
                    (iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
          *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
        }
        iVar7 = Inflate_StateStep((undefined4 *)(iVar3 + 100),1);
        if (iVar7 == 1) break;
        if (iVar7 != 0) {
          puVar6 = *(undefined **)(iVar3 + 0x7c);
          if (puVar6 == (undefined *)0x0) {
            puVar6 = &DAT_00f0b108;
          }
                    /* WARNING: Subroutine does not return */
          w_longjmp(iVar3,puVar6);
        }
        if (*(int *)(iVar3 + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
          w_longjmp(iVar3,&DAT_00f0b108);
        }
      }
      if (((*(int *)(iVar3 + 0x74) == 0) || (*(int *)(iVar3 + 0x68) != 0)) ||
         (*(int *)(iVar3 + 0xfc) != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar3,&DAT_00f0b108);
      }
      *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
      *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) | 0x20;
      *(undefined4 *)(iVar3 + 0x74) = 0;
    }
    if ((*(int *)(iVar3 + 0xfc) != 0) || (*(int *)(iVar3 + 0x68) != 0)) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(iVar3,&DAT_00f0b108);
    }
    Obj_ResetStreamState(iVar3 + 100);
    *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
  }
  return;
}



// 00bb1bcb  Crc32_Update

/* AI name (high): Table-driven CRC-32 over byte buffer, eight-byte unroll */

uint Crc32_Update(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == (byte *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = ~param_1;
    if (7 < param_3) {
      uVar2 = param_3 >> 3;
      do {
        uVar1 = param_1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((*param_2 ^ param_1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[1] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[2] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[3] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[4] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[5] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[6] ^ uVar1) & 0xff) * 4);
        param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((param_2[7] ^ uVar1) & 0xff) * 4);
        param_2 = param_2 + 8;
        param_3 = param_3 - 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      param_1 = param_1 >> 8 ^ *(uint *)(&DAT_00ff3a30 + ((*param_2 ^ param_1) & 0xff) * 4);
      param_2 = param_2 + 1;
    }
    param_1 = ~param_1;
  }
  return param_1;
}



// 00bb1d35  Obj_UnregisterAll

/* AI name (med): removes entries for object then frees */

void Obj_UnregisterAll(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_019897f0;
  if (DAT_019897f0 != (undefined4 *)&DAT_019897f8) {
    do {
      if (puVar2[2] == in_EAX) {
        puVar3 = (undefined4 *)*puVar2;
        ListUnlinkNode(puVar2);
        if (puVar2[5] != 0) {
          SafeFree_Object(puVar2[5]);
        }
        SafeFree_Object(puVar2);
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_019897f8);
  }
  iVar1 = *(int *)(in_EAX + 0x20);
  if (iVar1 != 0) {
    if (*(int *)(in_EAX + 0x10) == 0) {
      Buf_FreeOrRelease(in_EAX + 0x14,iVar1);
    }
    else {
      SafeFree_Object(iVar1);
    }
    *(undefined4 *)(in_EAX + 0x20) = 0;
  }
  Buf_ReleaseIfAllocated(in_EAX + 0x14);
  return;
}



// 00bb1da4  Font_ParseGlyfTable

/* AI name (high): Parses font table directory for glyf table offsets */

void Font_ParseGlyfTable(void)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_14 [4];
  byte local_10;
  byte local_f;
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_14 + 0x10);
  local_20 = 0;
  local_24 = 0;
  if (0xb < *(uint *)(in_ECX + 0x1c)) {
    iVar1 = Buf_ReadRangeChecked(in_ECX + 0x14,0,0xc,local_14);
    if (((-1 < iVar1) &&
        (local_18 = (int)(short)((ushort)local_10 << 8) | (uint)local_f, local_18 - 3 < 0x1e)) &&
       (iVar1 = Buffer_AllocAndReadRange_00bb40ba(in_ECX + 0x14,0xc,local_18 << 4,&local_1c),
       -1 < iVar1)) {
      if (0 < (int)local_18) {
        iVar1 = 0;
        do {
          _Str1 = (char *)(local_1c + iVar1);
          uVar3 = CONCAT31(CONCAT21(CONCAT11(_Str1[8],_Str1[9]),_Str1[10]),_Str1[0xb]);
          iVar2 = strncmp(_Str1,"glyf",4);
          if (iVar2 == 0) {
            local_20 = uVar3;
          }
          else if (local_24 < uVar3) {
            local_24 = uVar3;
          }
          iVar1 = iVar1 + 0x10;
          local_18 = local_18 - 1;
        } while (local_18 != 0);
        if (local_20 != 0) {
          if (local_20 < local_24) {
            *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x1c);
            iVar1 = Buffer_AllocAndReadRange_00bb40ba
                              (in_ECX + 0x14,0,*(undefined4 *)(in_ECX + 0x1c),in_ECX + 0x20);
            if (iVar1 < 0) {
              *(undefined4 *)(in_ECX + 0x28) = 0;
            }
            else {
              *(undefined4 *)(in_ECX + 0x2c) = 1;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x2c) = 0;
            *(uint *)(in_ECX + 0x28) = local_20;
            iVar1 = Buffer_AllocAndReadRange_00bb40ba
                              (in_ECX + 0x14,0,local_20,(undefined4 *)(in_ECX + 0x20));
            if (iVar1 < 0) {
              *(undefined4 *)(in_ECX + 0x20) = 0;
            }
          }
        }
      }
      Buf_FreeOrRelease(in_ECX + 0x14,local_1c);
      local_1c = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x2c) != 0) && (*(int *)(in_ECX + 0x14) == 0)) {
    Buf_ReleaseIfAllocated((int *)(in_ECX + 0x14));
  }
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}



// 00bb1f0c  Asset_LoadHeaderBlob

/* AI name (med): reads header block, validates magic, loads blob */

void Asset_LoadHeaderBlob(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c [40];
  undefined1 local_7c [96];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_7c;
  local_124 = 0;
  local_12c = 0;
  if (*(uint *)(in_ECX + 0x1c) < 0x118) {
    local_128 = -1;
    goto LAB_00bb1f4a;
  }
  iVar1 = in_ECX + 0x14;
  local_128 = Buf_ReadRangeChecked(iVar1,0,0x118,&local_120);
  if (-1 < local_128) {
    local_120 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_120,local_120._1_1_),local_120._2_1_),
                         local_120._3_1_);
    local_1c = CONCAT31(CONCAT21(CONCAT11((undefined1)local_1c,local_1c._1_1_),local_1c._2_1_),
                        local_1c._3_1_);
    local_18 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_18,local_18._1_1_),local_18._2_1_),
                        local_18._3_1_);
    local_14 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_14,local_14._1_1_),local_14._2_1_),
                        local_14._3_1_);
    local_10 = CONCAT31(CONCAT21(CONCAT11((undefined1)local_10,local_10._1_1_),local_10._2_1_),
                        local_10._3_1_);
    local_c = CONCAT31(CONCAT21(CONCAT11((undefined1)local_c,local_c._1_1_),local_c._2_1_),
                       local_c._3_1_);
    if (((local_c == 0x10000) && (local_18 == *(int *)(in_ECX + 0x1c))) &&
       (local_1c <= local_18 - 0x100U)) {
      local_128 = Buffer_AllocAndReadRange_00bb40ba(iVar1,0x104,local_1c,&local_12c);
      if (-1 < local_128) {
        *(undefined4 *)(in_ECX + 0x28) = local_10;
        iVar2 = Mem_AllocWithFloatConst(local_10);
        *(int *)(in_ECX + 0x20) = iVar2;
        if (iVar2 == 0) {
          local_128 = -8;
        }
        else {
          iVar2 = Lib_VerifyVersion_00bb325b
                            (iVar2,(undefined4 *)(in_ECX + 0x28),local_12c + 0x14,local_14);
          if (iVar2 != 0) {
            SafeFree_Object(*(undefined4 *)(in_ECX + 0x20));
            *(undefined4 *)(in_ECX + 0x20) = 0;
            goto LAB_00bb20cd;
          }
          *(undefined4 *)(in_ECX + 0x10) = 1;
          puVar3 = local_11c;
          puVar4 = (undefined4 *)(in_ECX + 0x30);
          for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
        }
      }
    }
    else {
LAB_00bb20cd:
      local_124 = 0x80004005;
    }
  }
  if (local_12c != 0) {
    Buf_FreeOrRelease(iVar1,local_12c);
  }
LAB_00bb1f4a:
  __security_check_cookie(local_8 ^ (uint)local_7c);
  return;
}



// 00bb2119  Font_LoadFtxtOrGlyfTable

/* AI guess (low): Unk_ColorPackParse - Packs color bytes via helpers
   AI name (med): Checks ftxt tag, loads header blob or glyf table */

int Font_LoadFtxtOrGlyfTable(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = unaff_EBX + 0x14;
  iVar1 = Doc_LoadWidePath(param_1,iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0xb < *(uint *)(unaff_EBX + 0x1c)) {
    iVar1 = Buf_ReadRangeChecked(iVar2,0,4,&local_8);
    if (iVar1 < 0) goto LAB_00bb2188;
    if (CONCAT31(CONCAT21(CONCAT11((undefined1)local_8,local_8._1_1_),local_8._2_1_),local_8._3_1_)
        == 0x78747466) {
      iVar2 = Asset_LoadHeaderBlob();
      return iVar2;
    }
    if (DAT_01988f48 == 0) {
      iVar2 = Font_ParseGlyfTable();
      return iVar2;
    }
  }
  iVar1 = -1;
LAB_00bb2188:
  Buf_ReleaseIfAllocated(iVar2);
  return iVar1;
}



// 00bb219f  List_ResetGlobalSentinels

/* AI guess (low): Cleanup_TwoGlobalTables - clears two global table objects
   AI name (med): Re-initializes two global circular list sentinels */

void List_ResetGlobalSentinels(void)

{
  List_InitCircularSentinel(&DAT_01988f38);
  List_InitCircularSentinel(&DAT_019897f0);
  return;
}



// 00bb21b5  Obj_ReleaseRefcounted

/* AI name (med): decrements refcount, frees subobjects at zero */

undefined4 Obj_ReleaseRefcounted(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      ListUnlinkNode(param_1);
      Obj_FreeThreeBuffers(param_1 + 0x130);
      Obj_UnregisterAll();
      SafeFree_Object(param_1);
    }
  }
  return 0;
}



// 00bb21e8  Get_ValueOrError10

/* AI name (med): returns field 0x10 or error 0x80000006 */

undefined4 Get_ValueOrError10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    *param_2 = 0;
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}



// 00bb220c  Obj_CopyBlock64

/* AI name (med): copies 0x40 dwords from object to output */

undefined4 Obj_CopyBlock64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x30);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}



// 00bb223e  Obj_CopyHeaderBlock64

/* AI guess (low): Class_CopyHeaderBlock - copies 64 dwords from object into caller buffer
   AI name (med): Copies 64 dwords of header into caller buffer */

undefined4 Obj_CopyHeaderBlock64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x150);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}



// 00bb2281  Obj_InitFromParentConfig

/* AI name (med): initializes object from parent, derived floats */

undefined4 Obj_InitFromParentConfig(int param_1,int param_2)

{
  short sVar1;
  int in_EAX;
  int *in_ECX;
  
  *in_ECX = in_EAX;
  in_ECX[1] = 1;
  *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + 1;
  in_ECX[2] = param_1;
  in_ECX[4] = 0x40400000;
  in_ECX[3] = param_2;
  in_ECX[5] = (int)((float)(int)*(short *)(in_EAX + 0x294) * 0.0122);
  sVar1 = *(short *)(in_EAX + 0x294);
  in_ECX[7] = 0;
  *(undefined2 *)(in_ECX + 0x13) = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x16] = 0;
  in_ECX[6] = (int)((float)(int)sVar1 * 0.0122);
  *(undefined4 *)((int)in_ECX + 0x4e) = 0;
  *(undefined4 *)((int)in_ECX + 0x52) = 0;
  FUN_00bb65a4(1,in_ECX + 0x17);
  return 0;
}



// 00bb2326  Font_CreatePoints

/* AI name (med): converts points to size and creates font */

int Font_CreatePoints(int param_1,float param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_4 == 3) {
    param_2 = param_2 * 1.3333334;
  }
  else if (param_4 != 0) {
    return -0x7ffffffa;
  }
  *param_5 = 0;
  if (param_1 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    iVar2 = Mem_AllocWithFloatConst(0x74);
    *param_5 = iVar2;
    if (iVar2 == 0) {
      iVar1 = -8;
    }
    else {
      iVar1 = Obj_InitFromParentConfig(param_2,param_3);
      if (iVar1 < 0) {
        SafeFree_Object(iVar2);
        *param_5 = 0;
      }
    }
  }
  return iVar1;
}



// 00bb239e  Layout_ComputeScreenRect

/* AI guess (low): Layout_ComputeScreenRect - Scales rect values by ratio, stores results
   AI name (med): Scales rect values by ratio, stores four results */

undefined4 Layout_ComputeScreenRect(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  short local_10;
  
  piVar2 = param_1;
  iVar1 = *param_1;
  local_10 = 0;
  Math_ConvertFloatBitsToFixed(&param_1,4,param_1 + 2,1);
  iVar5 = (int)*(short *)(iVar1 + 0x294) << 4;
  piVar7 = &DAT_00ff4350;
  piVar8 = piVar2 + 8;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  piVar2[8] = (*(int *)(param_2 + 4) * (int)param_1) / iVar5;
  piVar2[0xb] = (*(int *)(param_2 + 0x10) * (int)param_1) / iVar5;
  piVar2[0xe] = 2;
  if ((*(byte *)(piVar2 + 3) & 2) != 0) {
    local_10 = Math_RoundDoubleToInt64();
  }
  if ((*(byte *)(piVar2 + 3) & 1) == 0) {
    sVar4 = 0;
    sVar3 = 0;
  }
  else {
    param_2 = (int)*(short *)(iVar1 + 0x2a6);
    sVar3 = Math_RoundDoubleToInt64();
    param_2 = (int)*(short *)(iVar1 + 0x2a8);
    sVar4 = Math_RoundDoubleToInt64();
  }
  *(short *)(piVar2 + 0xf) =
       (short)(((int)*(short *)(iVar1 + 0x2a2) + (int)sVar3) * piVar2[8] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x3e) =
       (short)(((int)*(short *)(iVar1 + 0x2a4) + (int)sVar4) * piVar2[8] + 0x800 >> 0xc);
  *(short *)(piVar2 + 0x10) =
       (short)(((int)*(short *)(iVar1 + 0x29c) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  *(short *)((int)piVar2 + 0x42) =
       (short)(((int)*(short *)(iVar1 + 0x298) + (int)local_10) * piVar2[0xb] + 0x800 >> 0xc);
  piVar2[7] = 1;
  return 0;
}



// 00bb24e1  Obj_ReleaseRefcounted

/* AI name (med): decrements refcount, destroys and frees at zero */

undefined4 Obj_ReleaseRefcounted(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Obj_ReleaseRefcounted(*param_1);
      if (param_1[0x11] != 0) {
        SafeFree_Object(param_1[0x11]);
      }
      Obj_FreeTwoBuffers_00bb65c5(param_1 + 0x17);
      SafeFree_Object(param_1);
    }
  }
  return 0;
}



// 00bb2518  Table_ReadCachedEntry

/* AI guess (low): Buffer_ReadStringCacheEntry - reads cached string entry into buffer
   AI name (med): Reads cached code-range table entry into object cache */

undefined4 Table_ReadCachedEntry(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  void *_Src;
  int iVar9;
  undefined4 uVar10;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  if (((unaff_ESI == (int *)0x0) || (*unaff_ESI == 0)) || (param_1 == 0)) {
    uVar10 = 0x80000006;
  }
  else {
    uVar8 = Table_LookupCodeRange(*unaff_ESI + 0x130,param_1);
    if ((param_1 != *(ushort *)(unaff_ESI + 0x13)) || (unaff_ESI[0x11] == 0)) {
      local_c = 0;
      _Src = (void *)Stream_ReadRangeIntoBuffer(*unaff_ESI + 0x130,uVar8,&local_c);
      if ((uint)unaff_ESI[0x12] < local_c) {
        local_8 = (local_c & 0xffffff00) + 0x100;
        if (unaff_ESI[0x11] != 0) {
          SafeFree_Object();
          unaff_ESI[0x11] = 0;
          unaff_ESI[0x12] = 0;
          *(undefined2 *)(unaff_ESI + 0x13) = 0;
          unaff_ESI[0x16] = 0;
        }
        iVar9 = Mem_AllocWithFloatConst();
        unaff_ESI[0x11] = iVar9;
        if (iVar9 == 0) {
          *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
          *(undefined2 *)(unaff_ESI + 0x14) = 0;
          *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
          *(undefined2 *)(unaff_ESI + 0x15) = 0;
          unaff_ESI[0x16] = 0;
          return 0xfffffff8;
        }
        unaff_ESI[0x12] = local_8;
      }
      memcpy((void *)unaff_ESI[0x11],_Src,local_c);
      uVar3 = -(ushort)(_Src != (void *)0x0) & (ushort)param_1;
      *(ushort *)(unaff_ESI + 0x13) = uVar3;
      unaff_ESI[0x16] = -(uint)(_Src != (void *)0x0) & uVar8;
      if ((uVar3 == 0) || (local_c == 0)) {
        uVar8 = unaff_ESI[0x12];
        *(undefined2 *)((int)unaff_ESI + 0x4e) = 0;
        *(undefined2 *)(unaff_ESI + 0x14) = 0;
        *(undefined2 *)((int)unaff_ESI + 0x52) = 0;
        *(undefined2 *)(unaff_ESI + 0x15) = 0;
        if (uVar8 != 0) {
          if (10 < uVar8) {
            uVar8 = 10;
          }
          memset((void *)unaff_ESI[0x11],0,uVar8);
        }
      }
      else {
        iVar9 = unaff_ESI[0x11];
        sVar5 = 0;
        sVar6 = CONCAT11(*(undefined1 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 3));
        uVar1 = *(undefined1 *)(iVar9 + 4);
        uVar2 = *(undefined1 *)(iVar9 + 5);
        param_1._0_2_ = CONCAT11(*(undefined1 *)(iVar9 + 6),*(undefined1 *)(iVar9 + 7));
        local_8 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 8),*(undefined1 *)(iVar9 + 9));
        if ((*(byte *)(*unaff_ESI + 0x2ac) & 2) == 0) {
          sVar5 = Table_GetEntryClamped(*unaff_ESI + 0x130,uVar8);
          sVar5 = sVar5 - sVar6;
        }
        if ((*(byte *)(unaff_ESI + 3) & 1) != 0) {
          sVar6 = Math_RoundDoubleToInt64();
          param_1._0_2_ = Math_RoundDoubleToInt64();
        }
        if ((*(byte *)(unaff_ESI + 3) & 2) != 0) {
          ceil((double)((float)unaff_ESI[5] + (float)unaff_ESI[5]));
          sVar7 = Math_RoundDoubleToInt64();
          param_1._0_2_ = (short)param_1 + sVar7;
          ceil((double)((float)unaff_ESI[6] + (float)unaff_ESI[6]));
          sVar7 = Math_RoundDoubleToInt64();
          local_8 = (uint)(ushort)((short)local_8 + sVar7);
        }
        sVar6 = sVar5 + sVar6;
        iVar9 = (int)(short)-(short)local_8;
        sVar4 = (short)((uint)((int)sVar6 * unaff_ESI[8]) >> 0x10);
        sVar7 = (short)((uint)(iVar9 * unaff_ESI[0xb]) >> 0x10);
        *(short *)((int)unaff_ESI + 0x4e) = sVar4;
        *(short *)(unaff_ESI + 0x14) = sVar7;
        *(short *)((int)unaff_ESI + 0x52) =
             (short)((uint)(((int)(short)((sVar5 - sVar6) + (short)param_1) + (int)sVar6) *
                            unaff_ESI[8] + 0xffff) >> 0x10) - sVar4;
        *(short *)(unaff_ESI + 0x15) =
             (short)((uint)(((short)((short)local_8 - CONCAT11(uVar1,uVar2)) + iVar9) *
                            unaff_ESI[0xb] + 0xffff) >> 0x10) - sVar7;
      }
    }
    uVar10 = 0;
  }
  return uVar10;
}



// 00bb2792  Table_LoadAndApplyEntry

/* AI guess (low): Xui_LoadResourceAndApply - Calls helper, then conditional load and apply step
   AI name (med): Looks up table entry, loads and applies record */

int Table_LoadAndApplyEntry(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = Table_ReadCachedEntry(param_3);
  if (iVar3 == 0) {
    iVar1 = param_1 + 0x5c;
    Obj_ClearFlagsAndCounter(iVar1);
    puVar2 = *(undefined1 **)(param_1 + 0x44);
    if (((puVar2 != (undefined1 *)0x0) && (CONCAT11(*puVar2,puVar2[1]) != 0)) &&
       (iVar3 = Table_ParsePackedRecords(param_1,*(undefined4 *)(param_1 + 0x58),puVar2,0,iVar1),
       -1 < iVar3)) {
      iVar3 = Raster_RenderSpanRect(param_1,param_2,param_1 + 0x4e,iVar1,param_4);
    }
  }
  return iVar3;
}



// 00bb27f3  Metric_ComputeScaledFloatA

/* AI guess (low): Metric_ComputeScaledFloat - scales property value into float result
   AI name (med): Scales font metric 0x29c by ratio into float */

undefined4 Metric_ComputeScaledFloatA(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (float *)0x0)) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29c);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    uVar4 = 0;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
  }
  return uVar4;
}



// 00bb2867  Metric_ComputeScaledFloatB

/* AI guess (low): Metric_ComputeScaledFloat - scales short by ratio from two table entries
   AI name (med): Scales font metric 0x29e by ratio into float */

undefined4 Metric_ComputeScaledFloatB(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x29e);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[5] + (float)param_1[5]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// 00bb28d1  Metric_ComputeScaledFloatC

/* AI guess (low): Xui_ComputeScaledFloat - Scales short field by ratio of stored values
   AI name (med): Scales font metric 0x298 by ratio into float */

undefined4 Metric_ComputeScaledFloatC(int *param_1,float *param_2)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    sVar1 = *(short *)(*param_1 + 0x298);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar3 = Math_RoundDoubleToInt64();
      sVar1 = sVar1 + sVar3;
    }
    param_1._0_2_ = sVar1;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// 00bb293b  Image_GetScaleRatio

/* AI name (med): scale ratio from two short fields */

undefined4 Image_GetScaleRatio(int *param_1,float *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80000006;
  }
  else {
    *param_2 = ((float)(int)*(short *)(*param_1 + 0x29a) * (float)param_1[2]) /
               (float)(int)*(short *)(*param_1 + 0x294);
    uVar1 = 0;
  }
  return uVar1;
}



// 00bb2978  Layout_ComputeNormalizedFloat

/* AI guess (low): Layout_ComputeNormalizedFloat - Computes normalized float from short extents
   AI name (med): Difference of two font metrics scaled into float */

undefined4 Layout_ComputeNormalizedFloat(int *param_1,float *param_2)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    uVar4 = 0x80000006;
  }
  else {
    uVar1 = param_1[3];
    uVar5 = CONCAT44(unaff_EBX,unaff_EDI);
    param_1._0_2_ = *(short *)(*param_1 + 0x2a4) - *(short *)(*param_1 + 0x2a2);
    if ((uVar1 & 1) != 0) {
      Math_RoundDoubleToInt64();
      param_1._0_2_ = Math_RoundDoubleToInt64(uVar5);
    }
    if ((uVar1 & 2) != 0) {
      ceil((double)((float)piVar2[5] + (float)piVar2[5]));
      sVar3 = Math_RoundDoubleToInt64();
      param_1._0_2_ = (short)param_1 + sVar3;
    }
    *param_2 = ((float)(int)(short)param_1 * (float)piVar2[2]) /
               (float)(int)*(short *)(*piVar2 + 0x294);
    uVar4 = 0;
  }
  return uVar4;
}



// 00bb2a40  Calc_ScaledLengthFromFont

/* AI guess (low): Calc_ScaledLengthFromFont - Computes scaled length from metric keys
   AI name (med): Metric difference 0x2a8 minus 0x2a6 scaled to float */

undefined4 Calc_ScaledLengthFromFont(int *param_1,float *param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    uVar3 = 0x80000006;
  }
  else {
    sVar4 = *(short *)(*param_1 + 0x2a8) - *(short *)(*param_1 + 0x2a6);
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      ceil((double)((float)param_1[6] + (float)param_1[6]));
      sVar2 = Math_RoundDoubleToInt64();
      sVar4 = sVar4 + sVar2;
    }
    param_1._0_2_ = sVar4;
    *param_2 = ((float)(int)(short)param_1 * (float)piVar1[2]) /
               (float)(int)*(short *)(*piVar1 + 0x294);
    uVar3 = 0;
  }
  return uVar3;
}



// 00bb2ab4  Metric_GetScaledCodeWidth

/* AI guess (low): Unk_CeilAndRange - Ceil with range helper
   AI name (med): Code-range table lookup scaled into 16-bit width */

int Metric_GetScaledCodeWidth(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = Table_GetPackedEntry(*param_1 + 0x130,param_2);
  uVar2 = uVar2 & 0xffff;
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    ceil((double)((float)param_1[5] + (float)param_1[5]));
    sVar1 = Math_RoundDoubleToInt64();
    uVar2 = uVar2 + (int)sVar1;
  }
  return (int)(short)((int)(param_1[8] * uVar2 + 0x800) >> 0xc);
}



// 00bb2b05  Layout_ComputeGridBounds

/* AI guess (low): Obj_ProcessGrid - Processes grid values with floor and ceil
   AI name (med): Floor and ceil of scaled grid bounds, stores four values */

int Layout_ComputeGridBounds
              (int *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  short local_c;
  short local_8;
  
  piVar8 = param_1;
  sVar10 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar12 = -0x7ffffffa;
  }
  else {
    iVar12 = Table_ReadCachedEntry(param_2);
    if (iVar12 == 0) {
      puVar7 = (undefined1 *)param_1[0x11];
      if ((puVar7 == (undefined1 *)0x0) || (CONCAT11(*puVar7,puVar7[1]) == 0)) {
        local_c = 0;
        param_1._0_2_ = 0;
        local_8 = 0;
      }
      else {
        sVar10 = CONCAT11(puVar7[2],puVar7[3]);
        sVar9 = 0;
        uVar3 = puVar7[4];
        uVar4 = puVar7[5];
        uVar5 = puVar7[6];
        uVar6 = puVar7[7];
        sVar2 = CONCAT11(puVar7[8],puVar7[9]);
        if ((*(byte *)(*param_1 + 0x2ac) & 2) == 0) {
          uVar13 = Table_LookupCodeRange(*param_1 + 0x130,param_2);
          sVar9 = Table_GetEntryClamped(*param_1 + 0x130,uVar13);
          sVar9 = sVar9 - sVar10;
        }
        pbVar1 = (byte *)(param_1 + 3);
        param_1._0_2_ = CONCAT11(uVar5,uVar6);
        if ((*pbVar1 & 1) != 0) {
          sVar10 = Math_RoundDoubleToInt64();
          param_1._0_2_ = Math_RoundDoubleToInt64();
        }
        if ((*(byte *)(piVar8 + 3) & 2) != 0) {
          ceil((double)((float)piVar8[5] + (float)piVar8[5]));
          sVar11 = Math_RoundDoubleToInt64();
          param_1._0_2_ = (short)param_1 + sVar11;
          ceil((double)((float)piVar8[6] + (float)piVar8[6]));
          sVar11 = Math_RoundDoubleToInt64();
          sVar2 = sVar2 + sVar11;
        }
        iVar12 = (int)*(short *)(*piVar8 + 0x294);
        floor((double)(((float)((int)sVar10 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12));
        sVar10 = Math_RoundDoubleToInt64();
        floor((double)(((float)(int)CONCAT11(uVar3,uVar4) * (float)piVar8[2]) / (float)iVar12));
        local_c = Math_RoundDoubleToInt64();
        ceil((double)(((float)((int)(short)param_1 + (int)sVar9) * (float)piVar8[2]) / (float)iVar12
                     + 1.0));
        param_1._0_2_ = Math_RoundDoubleToInt64();
        ceil((double)(((float)(int)sVar2 * (float)piVar8[2]) /
                      (float)(int)*(short *)(*piVar8 + 0x294) + 1.0));
        local_8 = Math_RoundDoubleToInt64();
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (int)sVar10;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = (int)local_c;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)(short)param_1;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = (int)local_8;
      }
      iVar12 = 0;
    }
  }
  return iVar12;
}



// 00bb2d43  Table_LookupBoolResult

/* AI guess (low): Query_BoolFromLookup - Writes boolean result of lookup to output
   AI name (med): Writes boolean of code-range lookup to output */

undefined4 Table_LookupBoolResult(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == (uint *)0x0)) {
    uVar2 = 0x80000006;
  }
  else {
    iVar1 = Table_LookupCodeRange(*param_1 + 0x130,param_2);
    *param_3 = (uint)(iVar1 != 0);
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb2d7e  Font_CacheLookupOrCreate

/* AI name (med): looks up cached font by name, creates if missing */

int Font_CacheLookupOrCreate(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  puVar2 = DAT_01988f38;
  do {
    if (puVar2 == (undefined4 *)&DAT_01988f40) {
      puVar3 = param_1;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0);
      puVar2 = (undefined4 *)
               Mem_AllocWithFloatConst(((int)puVar3 - (int)(param_1 + 1) >> 1) * 2 + 0x2d2);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = -8;
      }
      else {
        puVar3 = param_1;
        do {
          uVar1 = *puVar3;
          *(ushort *)(((int)(puVar2 + 0xb4) - (int)param_1) + (int)puVar3) = uVar1;
          puVar3 = puVar3 + 1;
        } while (uVar1 != 0);
        puVar2[3] = puVar2 + 0xb4;
        puVar2[4] = 0;
        puVar2[2] = 1;
        puVar2[8] = 0;
        puVar2[10] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        ListHead_InitSelfLinks(puVar2);
        Stream_InitBufferState(puVar2,puVar2 + 0x4c);
        iVar4 = Font_LoadFtxtOrGlyfTable(param_1);
        if ((-1 < iVar4) &&
           (iVar4 = Font_ParseTableRecords(puVar2 + 0x4c,puVar2[8],puVar2[10]), -1 < iVar4)) {
          List_InsertNodeBefore(puVar2,&DAT_01988f38);
LAB_00bb2e80:
          *param_2 = puVar2;
          return 0;
        }
        Obj_ReleaseRefcounted(puVar2);
      }
      return iVar4;
    }
    puVar3 = (ushort *)puVar2[3];
    puVar5 = param_1;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00bb2dbd:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00bb2dc2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00bb2dbd;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00bb2dc2:
    if (iVar4 == 0) {
      puVar2[2] = puVar2[2] + 1;
      goto LAB_00bb2e80;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// 00bb2e8e  BitArray_Init

/* AI name (med): Computes word count and allocates bit array */

undefined4 BitArray_Init(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int unaff_EDI;
  
  uVar3 = 0;
  uVar2 = in_EAX & 0x8000001f;
  unaff_ESI[4] = 1;
  unaff_ESI[2] = in_EAX;
  unaff_ESI[3] = unaff_EDI;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
  }
  if (uVar2 != 0) {
    in_EAX = (in_EAX - uVar2) + 0x20;
  }
  iVar1 = (int)(in_EAX + ((int)in_EAX >> 0x1f & 7U)) >> 3;
  *unaff_ESI = iVar1;
  iVar1 = Mem_AllocWithFloatConst(iVar1 * unaff_EDI + 4);
  unaff_ESI[1] = iVar1;
  if (iVar1 == 0) {
    uVar3 = 0xfffffff8;
  }
  return uVar3;
}



// 00bb2f1b  Class_AddRefReturn0

/* AI name (med): increments reference count at offset 0x10, returns zero */

undefined4 Class_AddRefReturn0(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return 0;
}



// 00bb2f27  Alloc_CreateBitArrayState

/* AI guess (low): Alloc_InitState14 - Allocates 0x14-byte state and initializes it
   AI name (med): Allocates 0x14 state and initializes bit array */

int Alloc_CreateBitArrayState(void)

{
  int iVar1;
  int *in_stack_00000010;
  
  iVar1 = Mem_AllocWithFloatConst(0x14);
  *in_stack_00000010 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -8;
  }
  else {
    iVar1 = BitArray_Init();
    if (iVar1 < 0) {
      SafeFree_Object(*in_stack_00000010);
      *in_stack_00000010 = 0;
    }
  }
  return iVar1;
}



// 00bb2f67  Copy_ReverseQuad

/* AI guess (low): Copy_ReverseQuad - Copies four dwords in reversed order
   AI name (med): Copies four dwords in reversed order */

undefined4 Copy_ReverseQuad(undefined4 *param_1,undefined4 *param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_1[3];
    *param_2 = param_1[2];
    param_2[3] = param_1[1];
    param_2[2] = *param_1;
  }
  return 0;
}



// 00bb2f92  Stub_ReturnZero_BB2F92

/* AI guess (low): Stub_ReturnZero_BB2F92 - returns zero
   AI name (med): Returns zero, no side effects */

undefined4 Stub_ReturnZero_BB2F92(void)

{
  return 0;
}



// 00bb2f97  Obj_QueryValueChecked

/* AI guess (low): Query_GetValueChecked - Null-checks handle, clears output, queries value
   AI name (med): Null-checks handle, clears output, queries value */

undefined4 Obj_QueryValueChecked(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = Obj_AllocWithIdentityMatrix(param_1,param_2);
  }
  return uVar1;
}



// 00bb2fb9  Buffer_ReleaseRefOrFree

/* AI name (med): Decrements refcount; frees buffer and object at zero */

undefined4 Buffer_ReleaseRefOrFree(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x80000006;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        SafeFree_Object(*(int *)(param_1 + 4));
      }
      SafeFree_Object(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb2fe7  Obj_InitWithIdentityMatrix

/* AI guess (low): Obj_InitFromStreamVal - Initialises object from value and fills fields
   AI name (med): Stores reference and sets identity matrix in member */

undefined4 Obj_InitWithIdentityMatrix(void)

{
  undefined4 *in_EAX;
  undefined4 unaff_EDI;
  undefined1 local_20 [28];
  
  Class_AddRefReturn0(unaff_EDI);
  *in_EAX = unaff_EDI;
  Mat_SetIdentity(local_20);
  Mat_CopyFromRecordFixed(in_EAX + 1,local_20);
  return 0;
}



// 00bb3020  Obj_AllocWithIdentityMatrix

/* AI guess (low): Unk_CallChainD - Calls helpers, returns result
   AI name (med): Allocates 0x20 object, adds ref, sets identity */

undefined4 Obj_AllocWithIdentityMatrix(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0x20);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff8;
  }
  else {
    Class_AddRefReturn0(param_1);
    *puVar1 = param_1;
    Mat_SetIdentity(local_20);
    Mat_CopyFromRecordFixed(puVar1 + 1,local_20);
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb3068  Obj_ReleaseChildAndFreeNode

/* AI guess (low): Wrap_Forward_bb2fb9 - Forwards to FUN_00bb2fb9
   AI name (med): Releases child buffer reference then frees node */

undefined4 Obj_ReleaseChildAndFreeNode(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      Buffer_ReleaseRefOrFree(*param_1);
    }
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00bb3089  Obj_EnsureLayoutAndApply

/* AI guess (low): Obj_ProcessFlag2 - Processes flag via helpers
   AI name (med): Runs layout init if needed, then applies table load */

void Obj_EnsureLayoutAndApply(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(int *)(param_3 + 0x1c) == 0) &&
     (iVar1 = Layout_ComputeScreenRect(param_3,param_1), iVar1 < 0)) {
    return;
  }
  Table_LoadAndApplyEntry(param_3,param_1,param_2,param_4);
  return;
}



// 00bb30b9  Obj_QueryAlignedBlockCount

/* AI guess (low): Buffer_QueryAlignedSize - Computes 16-byte aligned size after optional init
   AI name (med): Computes 16-byte aligned block count from size */

int Obj_QueryAlignedBlockCount(undefined4 param_1,undefined2 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) &&
       (iVar1 = Layout_ComputeScreenRect(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = Metric_GetScaledCodeWidth(param_3,param_2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 + 0xf >> 4;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// 00bb30ff  Obj_QueryAndStoreResults

/* AI name (med): calls helper, stores out-params */

int Obj_QueryAndStoreResults
              (int param_1,undefined2 param_2,int param_3,int *param_4,int *param_5,
              undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_3;
  if ((param_3 == 0) || (param_1 == 0)) {
    iVar2 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) &&
       (iVar1 = Layout_ComputeScreenRect(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar2 = Layout_ComputeGridBounds(iVar2,param_2,&param_1,&param_3,&local_8,&local_c);
    if (iVar2 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_1;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_3;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_8;
      }
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = local_c;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00bb3182  Wrap_LookupBoolChecked

/* AI guess (low): Wrap_CheckedBb2d43 - Null-checks arguments then calls helper
   AI name (med): Null-checks arguments then calls bool lookup */

undefined4 Wrap_LookupBoolChecked(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_3 == 0) || (param_1 == 0)) || (param_4 == 0)) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = Table_LookupBoolResult(param_3,param_2,param_4);
  }
  return uVar1;
}



// 00bb31b1  List_ResetGlobalSentinels
// (thunk/external - skipped)

// 00bb31b6  Thunk_GlobalResetOnce

/* AI guess (low): Thunk_00bb7116 - tail-calls FUN_00bb7116 only
   AI name (high): Tail-calls Global_ResetOnce only */

void Thunk_GlobalResetOnce(void)

{
  Global_ResetOnce();
  return;
}



// 00bb31c0  Hdr_ValidateVersion

/* AI name (med): checks version string 1.1.4 */

int Hdr_ValidateVersion(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
                       ,undefined4 param_5)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_3c = param_3;
  local_38 = param_4;
  local_30 = param_1;
  local_2c = *param_2;
  iVar1 = Wrap_ForwardTo_bb8987(&local_3c,param_5,"1.1.4",0x38);
  if (iVar1 == 0) {
    iVar1 = Zlib_DeflateInflateStep(&local_3c,4);
    if (iVar1 == 1) {
      *param_2 = local_28;
      iVar1 = Resource_FreeByTypeCode(&local_3c);
    }
    else {
      Resource_FreeByTypeCode(&local_3c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}



// 00bb325b  Lib_VerifyVersion_00bb325b

/* AI name (high): checks library version string 1.1.4 */

int Lib_VerifyVersion_00bb325b
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0;
  local_18 = 0;
  local_3c = param_3;
  local_38 = param_4;
  local_30 = param_1;
  local_2c = *param_2;
  iVar1 = Wrap_00bb0239(&local_3c,"1.1.4",0x38);
  if (iVar1 == 0) {
    iVar1 = Inflate_StateStep(&local_3c,4);
    if (iVar1 == 1) {
      *param_2 = local_28;
      iVar1 = Obj_ReleaseDescriptorCallback(&local_3c);
    }
    else {
      Obj_ReleaseDescriptorCallback(&local_3c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}



// 00bb32d5  Obj_ResetStateAndCallbacks

/* AI guess (low): Wrap_Call_00bb90cd - Thin wrapper around one helper
   AI name (med): Resets state fields, invokes release and init callbacks */

void Obj_ResetStateAndCallbacks(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    Wrap_InvokeCallback24(param_1[1],param_2);
  }
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if ((code *)param_1[0xe] != (code *)0x0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  return;
}



// 00bb333b  Obj_AllocTableSet

/* AI name (med): Allocates object with 0x5a0 and 0x40 tables via allocator */

undefined4 * Obj_AllocTableSet(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 8;
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),8,0x5a0);
    puVar1[9] = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x40);
      puVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1[9]);
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
        return (undefined4 *)0x0;
      }
      *puVar1 = 0;
      puVar1[0xb] = iVar2 + 0x40;
      puVar1[0xe] = uVar3;
      Obj_ResetStateAndCallbacks(puVar1,param_1,0);
      return puVar1;
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
  }
  return (undefined4 *)0x0;
}



// 00bb33bb  Inflate_ProcessBlocks

/* AI name (high): inflate state machine with invalid block type message */

void Inflate_ProcessBlocks(uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *_Src;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  uint uStack_10;
  void *local_c;
  uint local_8;
  
  piVar6 = param_2;
  puVar5 = param_1;
  local_c = (void *)param_1[0xd];
  local_8 = param_2[1];
  _Src = (byte *)*param_2;
  puVar1 = param_1 + 8;
  param_2 = (int *)param_1[7];
  if (local_c < (void *)param_1[0xc]) {
    local_14 = (int)param_1[0xc] + (-1 - (int)local_c);
  }
  else {
    local_14 = param_1[0xb] - (int)local_c;
  }
  uVar9 = *param_1;
  param_1 = (uint *)*puVar1;
  if (uVar9 < 10) {
    do {
      switch(*(undefined4 *)(&DAT_00bb3abb + uVar9 * 4)) {
      case 0xbb3463:
        for (; param_2 < 3; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto code_r0x00bb39e1;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        uVar9 = ((uint)param_1 & 7) >> 1;
        puVar5[6] = (uint)param_1 & 1;
        if (uVar9 == 0) {
          uVar9 = (int)param_2 - 3U & 7;
          param_1 = (uint *)(((uint)param_1 >> 3) >> (sbyte)uVar9);
          param_2 = (int *)(((int)param_2 - 3U) - uVar9);
          *puVar5 = 1;
        }
        else if (uVar9 == 1) {
          func_0x00bb95eb(&uStack_28,&uStack_24,&uStack_20,&uStack_1c,piVar6);
          uVar9 = Alloc_InitRecord0x1C(uStack_28,uStack_24,uStack_20,uStack_1c,piVar6);
          puVar5[1] = uVar9;
          if (uVar9 == 0) goto code_r0x00bb39f9;
          param_1 = (uint *)((uint)param_1 >> 3);
          param_2 = (int *)((int)param_2 - 3);
          *puVar5 = 6;
        }
        else {
          if (uVar9 == 2) {
            param_1 = (uint *)((uint)param_1 >> 3);
            uVar9 = 3;
            param_2 = (int *)((int)param_2 - 3);
            goto code_r0x00bb358b;
          }
          if (uVar9 == 3) {
            *puVar5 = 9;
            piVar6[6] = (int)"invalid block type";
            puVar5[8] = (uint)param_1 >> 3;
            param_2 = (int *)((int)param_2 - 3);
            param_3 = 0xfffffffd;
            goto code_r0x00bb340f;
          }
        }
        break;
      case 0xbb352a:
        for (; param_2 < 0x20; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto code_r0x00bb39e1;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        if (~(uint)param_1 >> 0x10 != ((uint)param_1 & 0xffff)) {
          *puVar5 = 9;
          piVar6[6] = (int)"invalid stored block lengths";
          goto code_r0x00bb3a0d;
        }
        puVar5[1] = (uint)param_1 & 0xffff;
        param_2 = (int *)0x0;
        param_1 = (uint *)0x0;
        if (puVar5[1] == 0) goto code_r0x00bb3581;
        uVar9 = 2;
code_r0x00bb358b:
        *puVar5 = uVar9;
        break;
      case 0xbb3592:
        if (local_8 == 0) {
code_r0x00bb39e1:
          puVar5[8] = (uint)param_1;
          puVar5[7] = (uint)param_2;
          piVar6[1] = 0;
          goto code_r0x00bb3418;
        }
        if (local_14 == 0) {
          if (local_c == (void *)puVar5[0xb]) {
            pvVar3 = (void *)puVar5[0xc];
            pvVar4 = (void *)puVar5[10];
            if (pvVar4 != pvVar3) {
              if (pvVar4 < pvVar3) {
                local_14 = (int)pvVar3 + (-1 - (int)pvVar4);
              }
              else {
                local_14 = (int)puVar5[0xb] - (int)pvVar4;
              }
              local_c = pvVar4;
              if (local_14 != 0) goto code_r0x00bb362b;
            }
          }
          puVar5[0xd] = (uint)local_c;
          param_3 = Ring_CopyOutWithWrap(puVar5,piVar6,param_3);
          pvVar3 = (void *)puVar5[0xc];
          local_c = (void *)puVar5[0xd];
          if (local_c < pvVar3) {
            local_14 = (int)pvVar3 + (-1 - (int)local_c);
          }
          else {
            local_14 = puVar5[0xb] - (int)local_c;
          }
          if (local_c == (void *)puVar5[0xb]) {
            pvVar4 = (void *)puVar5[10];
            if (pvVar4 != pvVar3) {
              local_c = pvVar4;
              if (pvVar4 < pvVar3) {
                local_14 = (int)pvVar3 + (-1 - (int)pvVar4);
              }
              else {
                local_14 = (int)puVar5[0xb] - (int)pvVar4;
              }
            }
          }
          if (local_14 == 0) goto code_r0x00bb3406;
        }
code_r0x00bb362b:
        uStack_10 = puVar5[1];
        param_3 = 0;
        if (local_8 < uStack_10) {
          uStack_10 = local_8;
        }
        if (local_14 < uStack_10) {
          uStack_10 = local_14;
        }
        memcpy(local_c,_Src,uStack_10);
        local_8 = local_8 - uStack_10;
        local_c = (void *)((int)local_c + uStack_10);
        local_14 = local_14 - uStack_10;
        _Src = _Src + uStack_10;
        puVar1 = puVar5 + 1;
        *puVar1 = *puVar1 - uStack_10;
        if (*puVar1 == 0) {
code_r0x00bb3581:
          uVar9 = -(uint)(puVar5[6] != 0) & 7;
          goto code_r0x00bb358b;
        }
        break;
      case 0xbb3675:
        for (; param_2 < 0xe; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto code_r0x00bb39e1;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        puVar5[1] = (uint)param_1 & 0x3fff;
        if ((0x1d < ((uint)param_1 & 0x1f)) ||
           (uVar9 = ((uint)param_1 & 0x3fff) >> 5 & 0x1f, 0x1d < uVar9)) {
          *puVar5 = 9;
          piVar6[6] = (int)"too many length or distance symbols";
          goto code_r0x00bb3a0d;
        }
        uVar9 = (*(code *)piVar6[8])(piVar6[10],uVar9 + 0x102 + ((uint)param_1 & 0x1f),4);
        puVar5[3] = uVar9;
        if (uVar9 != 0) {
          param_1 = (uint *)((uint)param_1 >> 0xe);
          param_2 = (int *)((int)param_2 - 0xe);
          puVar5[2] = 0;
          *puVar5 = 4;
          goto code_r0x00bb3741;
        }
code_r0x00bb39f9:
        param_3 = 0xfffffffc;
        goto code_r0x00bb3406;
      case 0xbb3741:
code_r0x00bb3741:
        while (puVar5[2] < (puVar5[1] >> 10) + 4) {
          for (; param_2 < 3; param_2 = (int *)((int)param_2 + 8)) {
            if (local_8 == 0) goto code_r0x00bb39e1;
            param_3 = 0;
            local_8 = local_8 - 1;
            param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
            _Src = _Src + 1;
          }
          *(uint *)(puVar5[3] + *(int *)(&UNK_00ff3e48 + puVar5[2] * 4) * 4) = (uint)param_1 & 7;
          puVar5[2] = puVar5[2] + 1;
          param_2 = (int *)((int)param_2 - 3);
          param_1 = (uint *)((uint)param_1 >> 3);
        }
        while (puVar5[2] < 0x13) {
          *(undefined4 *)(puVar5[3] + *(int *)(&UNK_00ff3e48 + puVar5[2] * 4) * 4) = 0;
          puVar5[2] = puVar5[2] + 1;
        }
        puVar5[4] = 7;
        uStack_10 = Inflate_ReadDynamicLengths(puVar5[3],puVar5 + 4,puVar5 + 5,puVar5[9],piVar6);
        if (uStack_10 == 0) {
          puVar5[2] = 0;
          *puVar5 = 5;
          goto code_r0x00bb38bc;
        }
        goto code_r0x00bb3a2f;
      case 0xbb38bc:
code_r0x00bb38bc:
        while (puVar5[2] < (puVar5[1] >> 5 & 0x1f) + 0x102 + (puVar5[1] & 0x1f)) {
          for (; param_2 < puVar5[4]; param_2 = (int *)((int)param_2 + 8)) {
            if (local_8 == 0) goto code_r0x00bb39e1;
            param_3 = 0;
            local_8 = local_8 - 1;
            param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
            _Src = _Src + 1;
          }
          iVar7 = puVar5[5] + (*(uint *)(&DAT_00ff5810 + puVar5[4] * 4) & (uint)param_1) * 8;
          bVar2 = *(byte *)(iVar7 + 1);
          uStack_10 = (uint)bVar2;
          uStack_18 = *(uint *)(iVar7 + 4);
          if (uStack_18 < 0x10) {
            param_1 = (uint *)((uint)param_1 >> (bVar2 & 0x1f));
            param_2 = (int *)((int)param_2 - uStack_10);
            *(uint *)(puVar5[3] + puVar5[2] * 4) = uStack_18;
            puVar5[2] = puVar5[2] + 1;
          }
          else {
            if (uStack_18 == 0x12) {
              iVar7 = 7;
            }
            else {
              iVar7 = uStack_18 - 0xe;
            }
            local_14 = (uint)(uStack_18 == 0x12) * 8 + 3;
            for (; param_2 < iVar7 + uStack_10; param_2 = (int *)((int)param_2 + 8)) {
              if (local_8 == 0) goto code_r0x00bb39e1;
              param_3 = 0;
              local_8 = local_8 - 1;
              param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
              _Src = _Src + 1;
            }
            uVar9 = (uint)param_1 >> (bVar2 & 0x1f);
            local_14 = local_14 + (*(uint *)(&DAT_00ff5810 + iVar7 * 4) & uVar9);
            param_1 = (uint *)(uVar9 >> ((byte)iVar7 & 0x1f));
            param_2 = (int *)((int)param_2 - (iVar7 + uStack_10));
            uVar9 = puVar5[2];
            if ((puVar5[1] >> 5 & 0x1f) + 0x102 + (puVar5[1] & 0x1f) < local_14 + uVar9) {
code_r0x00bb3a48:
              (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
              *puVar5 = 9;
              piVar6[6] = (int)"invalid bit length repeat";
              goto code_r0x00bb3a0d;
            }
            if (uStack_18 == 0x10) {
              if (uVar9 == 0) goto code_r0x00bb3a48;
              uVar8 = *(undefined4 *)((puVar5[3] - 4) + uVar9 * 4);
            }
            else {
              uVar8 = 0;
            }
            do {
              *(undefined4 *)(puVar5[3] + uVar9 * 4) = uVar8;
              uVar9 = uVar9 + 1;
              local_14 = local_14 - 1;
            } while (local_14 != 0);
            puVar5[2] = uVar9;
            local_14 = 0;
          }
        }
        puVar5[5] = 0;
        uStack_18 = 9;
        local_14 = 6;
        uStack_10 = Inflate_BuildDynamicTrees
                              ((puVar5[1] & 0x1f) + 0x101,(puVar5[1] >> 5 & 0x1f) + 1,puVar5[3],
                               &uStack_18,&local_14,&uStack_30,&uStack_2c,puVar5[9],piVar6);
        if (uStack_10 == 0) {
          uVar9 = Alloc_InitRecord0x1C(uStack_18,local_14,uStack_30,uStack_2c,piVar6);
          if (uVar9 == 0) goto code_r0x00bb39f9;
          puVar5[1] = uVar9;
          (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
          *puVar5 = 6;
          goto code_r0x00bb3955;
        }
code_r0x00bb3a2f:
        if (uStack_10 == 0xfffffffd) {
          (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
          *puVar5 = 9;
        }
        param_3 = uStack_10;
        goto code_r0x00bb3406;
      case 0xbb3955:
code_r0x00bb3955:
        puVar5[8] = (uint)param_1;
        puVar5[7] = (uint)param_2;
        piVar6[1] = local_8;
        piVar6[2] = (int)(_Src + (piVar6[2] - *piVar6));
        *piVar6 = (int)_Src;
        puVar5[0xd] = (uint)local_c;
        param_3 = Inflate_RunStateMachine(puVar5,piVar6,param_3);
        if (param_3 != 1) goto code_r0x00bb3427;
        param_3 = 0;
        Wrap_InvokeCallback24(puVar5[1],piVar6);
        local_8 = piVar6[1];
        local_c = (void *)puVar5[0xd];
        _Src = (byte *)*piVar6;
        param_1 = (uint *)puVar5[8];
        param_2 = (int *)puVar5[7];
        if (local_c < (void *)puVar5[0xc]) {
          local_14 = (int)puVar5[0xc] + (-1 - (int)local_c);
        }
        else {
          local_14 = puVar5[0xb] - (int)local_c;
        }
        if (puVar5[6] != 0) {
          *puVar5 = 7;
          goto code_r0x00bb3a6c;
        }
        *puVar5 = 0;
        break;
      case 0xbb3a0d:
code_r0x00bb3a0d:
        param_3 = 0xfffffffd;
        goto code_r0x00bb3406;
      case 0xbb3a6c:
code_r0x00bb3a6c:
        puVar5[0xd] = (uint)local_c;
        param_3 = Ring_CopyOutWithWrap(puVar5,piVar6,param_3);
        local_c = (void *)puVar5[0xd];
        if ((void *)puVar5[0xc] == local_c) {
          *puVar5 = 8;
          goto code_r0x00bb3ab4;
        }
        puVar5[8] = (uint)param_1;
        puVar5[7] = (uint)param_2;
        piVar6[1] = local_8;
        iVar7 = *piVar6;
        *piVar6 = (int)_Src;
        piVar6[2] = (int)(_Src + (piVar6[2] - iVar7));
        puVar5[0xd] = (uint)local_c;
        goto code_r0x00bb3427;
      case 0xbb3ab4:
code_r0x00bb3ab4:
        param_3 = 1;
        goto code_r0x00bb3406;
      }
      uVar9 = *puVar5;
    } while (uVar9 < 10);
  }
  param_3 = 0xfffffffe;
code_r0x00bb3406:
  puVar5[8] = (uint)param_1;
code_r0x00bb340f:
  puVar5[7] = (uint)param_2;
  piVar6[1] = local_8;
code_r0x00bb3418:
  iVar7 = *piVar6;
  *piVar6 = (int)_Src;
  piVar6[2] = (int)(_Src + (piVar6[2] - iVar7));
  puVar5[0xd] = (uint)local_c;
code_r0x00bb3427:
  Ring_CopyOutWithWrap(puVar5,piVar6,param_3);
  return;
}



// 00bb3ae3  Obj_ResetAndReleaseThreeRefs

/* AI guess (low): Obj_SerializeThreeRefs - calls setup helper then writes three references
   AI name (med): Calls reset, then releases three refs via callback */

undefined4 Obj_ResetAndReleaseThreeRefs(int param_1,int param_2)

{
  Obj_ResetStateAndCallbacks(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}



// 00bb3b16  w_memcpy

void w_memcpy(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  memcpy(*(void **)(param_1 + 0x28),param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x28) + param_3;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}



// 00bb3b4f  Checksum_Adler32

/* AI name (high): Adler-32 checksum update over byte buffer */

uint Checksum_Adler32(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar3 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar2 = 0x15b0;
      if (param_3 < 0x15b0) {
        uVar2 = param_3;
      }
      param_3 = param_3 - uVar2;
      if (0xf < (int)uVar2) {
        uVar1 = uVar2 >> 4;
        uVar2 = uVar2 + uVar1 * -0x10;
        do {
          iVar4 = uVar3 + *param_2;
          iVar5 = iVar4 + (uint)param_2[1];
          iVar6 = iVar5 + (uint)param_2[2];
          iVar7 = iVar6 + (uint)param_2[3];
          iVar8 = iVar7 + (uint)param_2[4];
          iVar9 = iVar8 + (uint)param_2[5];
          iVar10 = iVar9 + (uint)param_2[6];
          iVar11 = iVar10 + (uint)param_2[7];
          iVar12 = iVar11 + (uint)param_2[8];
          iVar13 = iVar12 + (uint)param_2[9];
          iVar14 = iVar13 + (uint)param_2[10];
          iVar15 = iVar14 + (uint)param_2[0xb];
          iVar16 = iVar15 + (uint)param_2[0xc];
          iVar17 = iVar16 + (uint)param_2[0xd];
          iVar18 = iVar17 + (uint)param_2[0xe];
          uVar3 = iVar18 + (uint)param_2[0xf];
          param_1 = param_1 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 +
                    iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + uVar3;
          param_2 = param_2 + 0x10;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar3 = uVar3 + *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + uVar3;
      }
      uVar3 = uVar3 % 0xfff1;
      param_1 = param_1 % 0xfff1;
    }
    uVar3 = param_1 << 0x10 | uVar3;
  }
  return uVar3;
}



// 00bb3c7c  Mem_CallocWrapper

/* AI name (med): Allocates product of two sizes and zeroes it */

void * Mem_CallocWrapper(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  
  _Dst = (void *)Mem_AllocWithFloatConst(param_2 * param_3);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,param_2 * param_3);
  }
  return _Dst;
}



// 00bb3cb2  Obj_SetFlagAndValue

/* AI name (med): Sets flag bit 1 and stores float value */

void Obj_SetFlagAndValue(int param_1,int param_2,double param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(float *)(param_2 + 0x28) = (float)param_3;
  }
  return;
}



// 00bb3ccf  Image_SetupDescriptor

/* AI name (med): Fills image descriptor fields with bounds and format checks */

void Image_SetupDescriptor
               (int param_1,uint *param_2,uint param_3,uint param_4,char param_5,byte param_6,
               undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    if ((1000000 < param_3) || (1000000 < param_4)) {
                    /* WARNING: Subroutine does not return */
      w_longjmp(param_1,&DAT_00f0b108);
    }
    *(undefined1 *)((int)param_2 + 0x1a) = param_8;
    *(undefined1 *)((int)param_2 + 0x1b) = param_9;
    *param_2 = param_3;
    param_2[1] = param_4;
    *(char *)(param_2 + 6) = param_5;
    *(byte *)((int)param_2 + 0x19) = param_6;
    *(undefined1 *)(param_2 + 7) = param_7;
    if ((param_6 == 3) || ((param_6 & 2) == 0)) {
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
    }
    else {
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
    }
    if ((param_6 & 4) != 0) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
    }
    bVar1 = *(char *)((int)param_2 + 0x1d) * param_5;
    *(byte *)((int)param_2 + 0x1e) = bVar1;
    if ((uint)(0x7fffffff / (ulonglong)(uint)((int)(bVar1 + 7) >> 3)) < param_3) {
      Obj_InvokeCallback44(param_1,&DAT_00f0b108);
      param_2[3] = 0;
    }
    else {
      param_2[3] = bVar1 * param_3 + 7 >> 3;
    }
  }
  return;
}



// 00bb3d8a  FUN_00bb3d8a

/* AI guess (low): Obj_SetFlagAndPayload - Sets flag 8 and stores payload fields
   AI guess (low): Obj_SetFlag8AndPayload - Sets bit 0x8 and stores payload fields
   AI guess (low): Obj_SetFlag8AndPayload - Sets bit 0x8 and stores payload fields; no callees */

void FUN_00bb3d8a(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
  }
  return;
}



// 00bb3db0  FUN_00bb3db0

/* AI guess (low): Class_SetFlagAndByte - sets flag bit 0x800 and stores byte
   AI guess (low): Obj_SetFlag0x800AndByte - Sets bit 0x800 and stores one byte field */

void FUN_00bb3db0(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}



// 00bb3dd0  Obj_ApplyDefaultsIfValid

/* AI guess (low): Obj_ApplyDefaultsIfValid - calls two helpers when both args nonzero
   AI name (med): Calls flag-byte setter and sets constant value */

void Obj_ApplyDefaultsIfValid(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00bb3db0(param_1,param_2,param_3);
    Obj_SetFlagAndValue(param_1,param_2,0x3fdd1758e0000000);
  }
  return;
}



// 00bb3e07  Obj_SetKeyFieldsAndFlag

/* AI guess (low): Obj_SetKeyAndFlag - sets key fields and flag bit
   AI name (med): Stores key fields and sets flag bit 0x10 */

void Obj_SetKeyFieldsAndFlag(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      *(int *)(param_2 + 0x30) = param_3;
    }
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x34) = *param_5;
      *(undefined4 *)(param_2 + 0x38) = param_5[1];
      *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_5 + 2);
      if (param_4 == 0) {
        param_4 = 1;
      }
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    *(undefined2 *)(param_2 + 0x16) = (undefined2)param_4;
  }
  return;
}



// 00bb3e65  List_InitCircularSentinel

/* AI name (med): initialises circular list head */

void List_InitCircularSentinel(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = param_1 + 2;
  param_1[3] = param_1;
  return;
}



// 00bb3e7b  ListHead_InitSelfLinks

/* AI name (med): Sets list head next and prev to itself */

void ListHead_InitSelfLinks(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}



// 00bb3e87  List_InsertNodeBefore

/* AI guess (low): Unk_Leaf_00bb3e87 - Small leaf, no callees or strings
   AI name (med): Links node before list entry, doubly linked */

void List_InsertNodeBefore(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  param_1[1] = (int)param_2;
  *(int **)(*param_2 + 4) = param_1;
  *param_2 = (int)param_1;
  return;
}



// 00bb3ea0  ListUnlinkNode

/* AI name (med): Unlinks node from intrusive list */

void ListUnlinkNode(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  return;
}



// 00bb3ed4  FUN_00bb3ed4

/* AI guess (low): Pair6_Init - Initializes six fields from two parameters
   AI guess (low): Obj_InitPairFields - Stores six fields from two parameters
   AI guess (low): Obj_InitHeaderPairFields - Stores six fields from two parameters; no callees */

void FUN_00bb3ed4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = param_3;
  return;
}



// 00bb3ef5  Class_FreeIfNotSentinel

/* AI name (med): frees pointer unless equal to sentinel */

void Class_FreeIfNotSentinel(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    SafeFree_Object(iVar1);
  }
  return;
}



// 00bb3f0d  Buf_GrowAndCopy

/* AI guess (low): Obj_ProcessCopy - Copies data with helper
   AI name (med): Grows buffer via allocation helper and copies contents */

int Buf_GrowAndCopy(int *param_1,uint param_2)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  if ((uint)param_1[2] < param_2) {
    _Src = (void *)*param_1;
    if (_Src == (void *)param_1[4]) {
      *param_1 = 0;
    }
    if ((uint)param_1[3] < param_2) {
      param_1[3] = param_2;
    }
    iVar1 = param_1[1] + param_1[2] + param_1[3];
    param_1[3] = param_1[3] * 2;
    _Dst = (void *)Wrap_Unk_00427680(*param_1,iVar1);
    if (_Dst == (void *)0x0) {
      iVar1 = param_1[1] + param_2;
      param_1[3] = (uint)param_1[3] >> 1;
      _Dst = (void *)Wrap_Unk_00427680(*param_1,iVar1);
      if (_Dst == (void *)0x0) {
        *param_1 = (int)_Src;
        return 0;
      }
    }
    if (_Src == (void *)param_1[4]) {
      memcpy(_Dst,_Src,param_1[1]);
    }
    *param_1 = (int)_Dst;
    param_1[2] = iVar1 - param_1[1];
  }
  return param_1[1] + *param_1;
}



// 00bb3f9b  Buf_AdvanceOffsets

/* AI guess (low): Buf_ConsumeBytes - adjusts buffer offsets after consume
   AI name (med): Adjusts buffer offsets after consuming bytes */

void Buf_AdvanceOffsets(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - *param_1) - param_1[1];
  param_1[2] = param_1[2] - iVar1;
  param_1[1] = param_1[1] + iVar1;
  return;
}



// 00bb3fb5  Math_ConvertFloatBitsToFixed

/* AI guess (low): Unk_BitShiftCopy - Bit shift copy loop
   AI name (med): Converts IEEE float bit patterns to fixed-point values */

void Math_ConvertFloatBitsToFixed(uint *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = 0;
        if (uVar2 * 2 != 0) {
          iVar1 = (((uVar2 & 0x7fffffff) >> 0x17) - 0x97) + param_2;
          bVar3 = (byte)iVar1;
          uVar4 = uVar2 * 2 & 0xfffffe | 0x1000000;
          sVar5 = (short)iVar1;
          if (sVar5 < 1) {
            if (sVar5 < 0) {
              if (sVar5 < -0x18) {
                uVar4 = 0;
              }
              else {
                uVar4 = (int)uVar4 >> (-bVar3 & 0x1f);
              }
            }
          }
          else if (sVar5 < 8) {
            uVar4 = uVar4 << (bVar3 & 0x1f);
          }
          else {
            uVar4 = 0x7fffffff;
          }
          if ((int)uVar2 < 0) {
            uVar4 = -uVar4;
          }
        }
      }
      *param_1 = uVar4;
      param_1 = param_1 + 1;
      param_4 = param_4 + -1;
    } while (-1 < param_4);
  }
  return;
}



// 00bb4049  Doc_LoadWidePath

/* AI name (med): loads document from wide path into output record */

undefined4 Doc_LoadWidePath(short *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 0x80000006;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    Stub_Empty_00c22cbb(0);
    puVar1 = param_2 + 1;
    iVar2 = Resource_LoadFromUrl(param_1,puVar1,param_2);
    Stub_ReturnVoid3();
    if (iVar2 == -0x7fcfffed) {
      iVar2 = Resource_LoadFromUrl(param_1,puVar1,param_2);
    }
    if (iVar2 < 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = Obj_ReleaseVirtual(*puVar1);
      param_2[2] = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}



// 00bb40ba  Buffer_AllocAndReadRange_00bb40ba

/* AI name (med): allocates buffer or reads range, error codes returned */

undefined4 Buffer_AllocAndReadRange_00bb40ba(int *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_4;
  uVar2 = param_2;
  piVar1 = param_1;
  if ((((param_1 == (int *)0x0) || (param_4 == (int *)0x0)) || (param_1[1] == 0)) ||
     (((uint)param_1[2] <= param_2 || (param_1[2] - param_2 < param_3)))) {
    return 0x80000006;
  }
  *param_4 = 0;
  if (*param_1 == 0) {
    iVar4 = Mem_AllocWithFloatConst(param_3);
    *piVar3 = iVar4;
    if (iVar4 == 0) {
      return 0xfffffff8;
    }
    param_1 = (int *)0x0;
    iVar4 = Obj_ForwardVirt1cOrInvalidArg(piVar1[1],1,uVar2);
    uVar2 = param_3;
    if ((iVar4 < 0) ||
       (iVar4 = Query_VtableGetOrForward(piVar1[1],*piVar3,param_3,&param_1), iVar4 < 0)) {
      SafeFree_Object(*piVar3);
      *piVar3 = 0;
      return 0xffffffff;
    }
    if (param_1 != (int *)uVar2) {
      return 0xffffffff;
    }
  }
  else {
    iVar4 = Wrap_VCall20IfValid(param_1[1],param_4);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    *piVar3 = *piVar3 + uVar2;
  }
  return 0;
}



// 00bb417a  Buf_FreeOrRelease

/* AI guess (low): Buffer_FreeOrRelease - Frees direct buffer or calls release helper
   AI name (med): Frees direct buffer or calls release helper */

void Buf_FreeOrRelease(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      SafeFree_Object(param_2);
    }
    else {
      Wrap_VCall24IfValid(param_1[1],param_2);
    }
  }
  return;
}



// 00bb419d  Buf_ReadRangeChecked

/* AI name (med): validates range, reads via callbacks */

undefined4 Buf_ReadRangeChecked(uint param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_3;
  iVar4 = param_1;
  uVar5 = 0xffffffff;
  if ((((param_1 == 0) || (param_4 == 0)) || (piVar1 = (int *)(param_1 + 4), *piVar1 == 0)) ||
     ((*(uint *)(param_1 + 8) <= param_2 || (*(uint *)(param_1 + 8) - param_2 < param_3)))) {
    uVar5 = 0x80000006;
  }
  else {
    param_1 = 0;
    iVar3 = Obj_ForwardVirt1cOrInvalidArg(*piVar1,1,param_2);
    if (-1 < iVar3) {
      iVar4 = Query_VtableGetOrForward(*(undefined4 *)(iVar4 + 4),param_4,uVar2,&param_1);
      if ((-1 < iVar4) && (param_1 == uVar2)) {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}



// 00bb420a  Buf_ReleaseIfAllocated

/* AI name (med): Releases buffer if present, zeroes fields */

void Buf_ReleaseIfAllocated(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      Obj_CallLockedVirtual(param_1[1]);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



// 00bb4243  Read_Be32_FromEax

/* AI name (med): reads four bytes as big-endian value */

undefined4 Read_Be32_FromEax(void)

{
  undefined1 *in_EAX;
  
  return CONCAT31(CONCAT21(CONCAT11(*in_EAX,in_EAX[1]),in_EAX[2]),in_EAX[3]);
}



// 00bb4289  Mask_BlendQuad

/* AI guess (low): Mask_MergeBitsQuad - Bitwise blend of four dwords with masks
   AI name (med): Bitwise blend of four dwords with masks */

void Mask_BlendQuad(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                   uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12,
                   uint param_13)

{
  *param_1 = ~param_10 & param_2 | param_6 & param_10;
  param_1[1] = ~param_11 & param_3 | param_7 & param_11;
  param_1[2] = ~param_12 & param_4 | param_8 & param_12;
  param_1[3] = ~param_13 & param_5 | param_9 & param_13;
  return;
}



// 00bb42de  Vec4_CompareEqMask

/* AI guess (low): Obj_ProcessFloats - Processes float arguments
   AI name (med): Per-component float equality producing all-ones masks */

undefined4 *
Vec4_CompareEqMask(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9)

{
  undefined4 uVar1;
  
  if (param_6 == param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  *param_1 = uVar1;
  if (param_7 == param_3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[1] = uVar1;
  if (param_8 == param_4) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[2] = uVar1;
  if (param_9 == param_5) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  param_1[3] = uVar1;
  return param_1;
}



// 00bb434c  Diff_Compare4Ints

/* AI name (med): Writes four flags set to nonzero when value pairs differ */

void Diff_Compare4Ints(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9)

{
  *param_1 = (param_2 != param_6) - 1;
  param_1[1] = (param_3 != param_7) - 1;
  param_1[2] = (param_4 != param_8) - 1;
  param_1[3] = (param_5 != param_9) - 1;
  return;
}



// 00bb4391  Vec4_ClampMinMax

/* AI name (med): Clamps four floats to min and max */

float * Vec4_ClampMinMax(float *param_1,float param_2,float param_3,float param_4,float param_5,
                        float param_6,float param_7,float param_8,float param_9)

{
  if (param_2 <= param_6) {
    param_2 = param_6;
  }
  *param_1 = param_2;
  if (param_3 <= param_7) {
    param_3 = param_7;
  }
  param_1[1] = param_3;
  if (param_4 <= param_8) {
    param_4 = param_8;
  }
  param_1[2] = param_4;
  if (param_5 <= param_9) {
    param_5 = param_9;
  }
  param_1[3] = param_5;
  return param_1;
}



// 00bb441d  Vec4_Negate

/* AI name (high): Stores negated four-float vector */

void Vec4_Negate(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  *param_1 = -param_2;
  param_1[1] = -param_3;
  param_1[2] = -param_4;
  param_1[3] = -param_5;
  return;
}



// 00bb4446  Vec4_Subtract

/* AI name (high): Component-wise subtraction of two 4-float vectors */

void Vec4_Subtract(float *param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9)

{
  *param_1 = param_2 - param_6;
  param_1[1] = param_3 - param_7;
  param_1[2] = param_4 - param_8;
  param_1[3] = param_5 - param_9;
  return;
}



// 00bb4473  Vec4_MulComponents

/* AI name (high): Component-wise multiply of two 4-float vectors */

void Vec4_MulComponents(float *param_1,float param_2,float param_3,float param_4,float param_5,
                       float param_6,float param_7,float param_8,float param_9)

{
  *param_1 = param_6 * param_2;
  param_1[1] = param_7 * param_3;
  param_1[2] = param_8 * param_4;
  param_1[3] = param_9 * param_5;
  return;
}



// 00bb44a0  Vec4_MulAddComponents

/* AI guess (low): Vec4_ScaleAddPairs - scales and adds four float components
   AI name (med): Multiplies and adds four float components */

void Vec4_MulAddComponents
               (float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6
               ,float param_7,float param_8,float param_9,float param_10,float param_11,
               float param_12,float param_13)

{
  *param_1 = param_6 * param_2 + param_10;
  param_1[1] = param_7 * param_3 + param_11;
  param_1[2] = param_8 * param_4 + param_12;
  param_1[3] = param_9 * param_5 + param_13;
  return;
}



// 00bb44d9  Math_SanitizeFloats4

/* AI name (med): replaces infinity and negative zero in four floats */

undefined4 * Math_SanitizeFloats4(undefined4 *param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float local_8;
  
  *param_1 = 0;
  uVar3 = 0;
  do {
    iVar2 = uVar3 * 4;
    pfVar1 = (float *)(&param_2 + iVar2);
    if (ABS(*pfVar1) == INFINITY) {
      if (0.0 <= *pfVar1) {
        local_8 = 0.0;
      }
      else {
        local_8 = -0.0;
      }
LAB_00bb4560:
      *(float *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = local_8;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = 0xff800000;
    }
    else {
      if (*pfVar1 != 0.0) {
        local_8 = 1.0 / *pfVar1;
        goto LAB_00bb4560;
      }
      *(undefined4 *)((int)param_1 + (int)(&param_2 + (iVar2 - (int)&param_2))) = 0x7f800000;
    }
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
      return param_1;
    }
  } while( true );
}



// 00bb457a  Math_ReciprocalVec4

/* AI name (med): component reciprocal with inf and zero cases */

void Math_ReciprocalVec4(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                        float param_5)

{
  float *pfVar1;
  uint uVar2;
  float local_24 [4];
  float local_14 [4];
  
  local_14[0] = 0.0;
  local_24[0] = param_2;
  local_24[1] = (float)param_3;
  local_24[2] = (float)param_4;
  local_24[3] = param_5;
  uVar2 = 0;
  do {
    pfVar1 = (float *)((int)local_24 + uVar2);
    if (ABS(*pfVar1) == INFINITY) {
      if (0.0 <= *pfVar1) {
        param_5 = 0.0;
      }
      else {
        param_5 = -0.0;
      }
LAB_00bb45f3:
      *(float *)((int)local_14 + uVar2) = param_5;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0xff800000;
    }
    else {
      if (*pfVar1 != 0.0) {
        param_5 = 1.0 / *pfVar1;
        goto LAB_00bb45f3;
      }
      *(undefined4 *)((int)local_14 + uVar2) = 0x7f800000;
    }
    uVar2 = uVar2 + 4;
    if (0xf < uVar2) {
      *param_1 = local_14[0];
      param_1[1] = local_14[1];
      param_1[2] = local_14[2];
      param_1[3] = local_14[3];
      return;
    }
  } while( true );
}



// 00bb4615  Vec4_RecipSqrtSafe

/* AI name (med): component-wise reciprocal sqrt with inf and NaN cases */

float * Vec4_RecipSqrtSafe(float *param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  
  pfVar3 = param_1;
  *param_1 = 0.0;
  iVar2 = -(int)param_1;
  param_1 = (float *)0x4;
  pfVar4 = pfVar3;
  do {
    pfVar1 = (float *)(&param_2 + iVar2 + (int)pfVar4);
    if (*pfVar1 == 0.0) {
      *pfVar4 = INFINITY;
    }
    else if (*pfVar1 == -0.0) {
      *pfVar4 = -INFINITY;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *pfVar4 = 0.0;
      }
      else {
        fVar5 = (float10)_CIsqrt();
        *pfVar4 = 1.0 / (float)fVar5;
      }
    }
    else {
      *pfVar4 = NAN;
    }
    pfVar4 = pfVar4 + 1;
    param_1 = (float *)((int)param_1 + -1);
  } while (param_1 != (float *)0x0);
  return pfVar3;
}



// 00bb46a9  Math_ReciprocalVec4

/* AI name (med): reciprocal per component with inf and zero handling */

void Math_ReciprocalVec4(float *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  float local_24 [4];
  float local_14 [4];
  
  local_14[0] = 0.0;
  local_24[0] = param_2;
  local_24[1] = (float)param_3;
  local_24[2] = (float)param_4;
  local_24[3] = (float)param_5;
  uVar2 = 0;
  do {
    pfVar1 = (float *)((int)local_24 + uVar2);
    if (*pfVar1 == 0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0x7f800000;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_14 + uVar2) = 0xff800000;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *(undefined4 *)((int)local_14 + uVar2) = 0;
      }
      else {
        fVar3 = (float10)_CIsqrt();
        *(float *)((int)local_14 + uVar2) = 1.0 / (float)fVar3;
      }
    }
    else {
      *(undefined4 *)((int)local_14 + uVar2) = 0x7fffffff;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x10);
  *param_1 = local_14[0];
  param_1[1] = local_14[1];
  param_1[2] = local_14[2];
  param_1[3] = local_14[3];
  return;
}



// 00bb474c  Vec4_MaxAbsOfPairs

/* AI name (med): Componentwise maximum of negated and positive inputs */

void Vec4_MaxAbsOfPairs(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = -param_2;
  fVar2 = -param_3;
  fVar3 = -param_4;
  fVar4 = -param_5;
  if (fVar1 < param_2) {
    fVar1 = param_2;
  }
  if (fVar2 < param_3) {
    fVar2 = param_3;
  }
  if (fVar3 < param_4) {
    fVar3 = param_4;
  }
  if (fVar4 < param_5) {
    fVar4 = param_5;
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  return;
}



// 00bb47ee  Geom_BoxOverlapCheck

/* AI name (med): Tests two extents for overlap within limits */

undefined4
Geom_BoxOverlapCheck
          (float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
          float param_6,undefined4 param_7,undefined4 param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  param_1 = param_1 - param_5;
  param_2 = param_2 - param_6;
  fVar1 = -param_1;
  fVar2 = -param_2;
  if (fVar1 < param_1) {
    fVar1 = param_1;
  }
  if (fVar2 < param_2) {
    fVar2 = param_2;
  }
  if ((param_9 < fVar1) || (param_10 < fVar2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 00bb4873  Vec4_BroadcastDot

/* AI guess (low): Obj_ProcessFloatsB - Processes float arguments
   AI name (med): Scalar dot product broadcast to four floats */

void Vec4_BroadcastDot(float *param_1,float param_2,float param_3,undefined4 param_4,
                      undefined4 param_5,float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = param_6 * param_2 + param_7 * param_3;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  return;
}



// 00bb489c  Vec4_SetAllScalar

/* AI name (med): Stores one computed scalar into all four floats */

void Vec4_SetAllScalar(float *param_1,float param_2,float param_3,undefined4 param_4,
                      undefined4 param_5,float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = param_7 * param_2 - param_6 * param_3;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  return;
}



// 00bb48c5  Vec4_SplatSquaredSum

/* AI name (med): Writes sum of squares of two inputs into four floats */

void Vec4_SplatSquaredSum(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_3 * param_3 + param_2 * param_2;
  *param_1 = fVar1;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  param_1[3] = fVar1;
  return;
}



// 00bb4915  Stream_InitBufferState

/* AI guess (low): Init_BufferObject1A0 - Zeroes 0x1a0 struct and allocates buffer
   AI name (med): Zeroes 0x1a0 state, allocates 0x1000 buffer */

void Stream_InitBufferState(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  memset(param_2,0,0x1a0);
  *param_2 = param_1;
  uVar1 = Mem_AllocWithFloatConst(0x1000);
  param_2[0x49] = uVar1;
  FUN_00bb65a4(1,param_2 + 0x60);
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  return;
}



// 00bb496d  Obj_FreeThreeBuffers

/* AI name (high): frees three owned buffers and clears pointers */

void Obj_FreeThreeBuffers(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    SafeFree_Object(iVar1);
    *(int *)(param_1 + 0x124) = 0;
  }
  Obj_FreeTwoBuffers_00bb65c5(param_1 + 0x180);
  iVar1 = *(int *)(param_1 + 0x198);
  if (iVar1 != 0) {
    SafeFree_Object(iVar1);
    *(int *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x128);
  if (iVar1 != 0) {
    SafeFree_Object(iVar1);
    *(int *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
  }
  return;
}



// 00bb49d0  Table_LookupCodeRange

/* AI name (med): ranged lookup in short code tables */

uint Table_LookupCodeRange(int param_1,uint param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  psVar1 = *(short **)(param_1 + 0x138);
  if (*psVar1 == 0) {
    if ((0xff < param_2) ||
       (param_2 = (uint)*(byte *)((int)psVar1 + param_2 + 6),
       (int)*(short *)(param_1 + 0x166) <= (int)param_2)) {
      param_2 = 0;
    }
  }
  else {
    psVar2 = psVar1 + 7;
    while ((int)(uint)CONCAT11((char)*psVar2,*(undefined1 *)((int)psVar2 + 1)) < (int)param_2) {
      psVar2 = psVar2 + 1;
    }
    iVar3 = (int)psVar2 - (int)(psVar1 + 7) >> 1;
    uVar4 = (uint)*(byte *)(psVar1 + 3) << 7 | (uint)(*(byte *)((int)psVar1 + 7) >> 1);
    uVar7 = (uint)CONCAT11((char)psVar1[uVar4 + iVar3 + 8],
                           *(undefined1 *)((int)(psVar1 + uVar4 + iVar3 + 8) + 1));
    if ((param_2 == 0xffff) || ((int)param_2 < (int)uVar7)) {
      param_2 = 0;
    }
    else {
      psVar2 = psVar1 + uVar4 * 3 + iVar3 + 8;
      uVar5 = (uint)CONCAT11((char)*psVar2,*(undefined1 *)((int)psVar2 + 1));
      uVar4 = (int)(short)((ushort)*(byte *)(psVar1 + uVar4 * 2 + iVar3 + 8) << 8) |
              (uint)*(byte *)((int)(psVar1 + uVar4 * 2 + iVar3 + 8) + 1);
      if (uVar5 == 0) {
        param_2 = uVar4 + param_2;
      }
      else {
        puVar6 = (undefined1 *)(uVar5 + (param_2 - uVar7) * 2 + (int)psVar2);
        param_2 = (uint)CONCAT11(*puVar6,puVar6[1]);
        if (param_2 != 0) {
          param_2 = param_2 + uVar4;
        }
      }
    }
    param_2 = param_2 & 0x8000ffff;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xffff0000) + 1;
    }
  }
  return param_2;
}



// 00bb4ab2  Table_GetPackedEntry

/* AI guess (low): Table_GetPackedEntry - Table lookup returns packed 16-bit pair
   AI name (med): Code-range table lookup returns packed 16-bit pair */

undefined4 Table_GetPackedEntry(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = Table_LookupCodeRange(param_1,param_2);
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= iVar2) {
    iVar2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + iVar2 * 4);
  return CONCAT22((short)((uint)puVar1 >> 0x10),CONCAT11(*puVar1,puVar1[1]));
}



// 00bb4ae6  Table_GetEntryClamped

/* AI name (med): Clamps index, reads 4-byte entry from table */

undefined4 Table_GetEntryClamped(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if ((int)(uint)*(ushort *)(param_1 + 0x170) <= param_2) {
    param_2 = *(ushort *)(param_1 + 0x170) - 1;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x130) + 2 + param_2 * 4);
  return CONCAT22((short)((uint)puVar1 >> 0x10),CONCAT11(*puVar1,puVar1[1]));
}



// 00bb4b13  Texture_EncodeBC1Block

/* AI name (med): Encodes block endpoints with 2/3 interpolation */

int Texture_EncodeBC1Block(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (0 < param_3) {
    do {
      uVar7 = (int)(short)((ushort)*(byte *)(local_c * 2 + param_2) << 8) |
              (uint)*(byte *)(local_c * 2 + 1 + param_2);
      local_14 = uVar7;
      local_8 = iVar5;
      FUN_00bb663e(param_4);
      local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
      local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
      iVar6 = iVar5 + 1;
      iVar5 = uVar7 + 1;
      if (iVar6 <= iVar5) {
        do {
          iVar5 = iVar6 + 1;
          if ((int)uVar7 < iVar6) {
            iVar6 = local_8;
          }
          psVar1 = (short *)(param_1 + iVar6 * 8);
          sVar2 = (short)local_1c;
          sVar3 = local_1c._2_2_;
          local_10 = iVar5;
          if (((local_18 & 1) == 0) || ((*(byte *)(psVar1 + 2) & 1) == 0)) {
            local_20 = local_18;
            if ((int)uVar7 < iVar5) {
              iVar5 = local_8;
            }
            local_1c = *(undefined4 *)(param_1 + iVar5 * 8);
            local_18 = *(uint *)(param_1 + 4 + iVar5 * 8);
            if ((local_18 & 1) == 0) {
              sVar4 = (short)local_1c;
              local_1c._2_2_ = (short)((uint)local_1c >> 0x10);
              local_1c = CONCAT22((short)(psVar1[1] + 1 + (int)local_1c._2_2_ >> 1),
                                  (short)(*psVar1 + 1 + (int)sVar4 >> 1));
            }
            local_44 = (int)sVar2;
            local_40 = (int)sVar3;
            local_3c = ((*psVar1 - local_44) * 2) / 3 + local_44;
            local_2c = (int)(short)local_1c;
            local_38 = ((psVar1[1] - local_40) * 2) / 3 + local_40;
            local_34 = (local_2c - *psVar1) / 3 + (int)*psVar1;
            local_28 = (int)local_1c._2_2_;
            local_30 = (local_28 - psVar1[1]) / 3 + (int)psVar1[1];
            iVar5 = Buf_AppendRunLengthThree(param_4,&local_44,4);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar6 = local_10;
            uVar7 = local_14;
          }
          else {
            local_44 = (int)(short)local_1c;
            local_40 = (int)local_1c._2_2_;
            local_3c = (int)*psVar1;
            local_38 = (int)psVar1[1];
            iVar6 = Buf_AppendRunLengthOne(param_4,&local_44,2);
            if (iVar6 < 0) {
              return iVar6;
            }
            local_1c = *(undefined4 *)psVar1;
            local_18 = *(uint *)(psVar1 + 2);
            iVar6 = iVar5;
          }
          iVar5 = uVar7 + 1;
        } while (iVar6 <= iVar5);
      }
      local_c = local_c + 1;
    } while (local_c < param_3);
  }
  return 0;
}



// 00bb4cb1  Records_SubtractRounded

/* AI guess (low): Records_SubtractOffset - subtracts helper value from record fields
   AI name (med): Subtracts rounded helper value from record fields */

undefined4 Records_SubtractRounded(undefined4 param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      psVar1 = (short *)(param_2 + iVar3 * 8);
      sVar2 = Math_RoundDoubleToInt64();
      *psVar1 = *psVar1 - sVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return 0;
}



// 00bb4cf2  Stream_AllocChunkRing

/* AI guess (low): Stream_AllocChunkRing - allocates chunk ring buffers with size caps
   AI name (med): Allocates chunk buffers with size caps and free list */

int Stream_AllocChunkRing(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_c;
  uint local_8;
  
  *param_3 = 0;
  local_8 = 0;
  local_c = 0;
  puVar1 = (undefined1 *)(param_1[4] + param_2 * 4);
  uVar7 = CONCAT11(*puVar1,puVar1[1]);
  uVar8 = CONCAT11(puVar1[2],puVar1[3]);
  uVar2 = puVar1[4];
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  puVar12 = DAT_019897f0;
  if (DAT_019897f0 == (undefined4 *)&DAT_019897f8) {
LAB_00bb4d7c:
    puVar12 = (undefined4 *)0x0;
    if (param_1[0x49] == 0) {
      return 0;
    }
    local_8 = param_1[0x48];
    if (local_8 == 0) {
      local_8 = 0x4000;
    }
    if (local_c + local_8 < 0x8001) {
LAB_00bb4e0c:
      puVar12 = (undefined4 *)Mem_AllocWithFloatConst(0x18);
      if (puVar12 == (undefined4 *)0x0) {
        return 0;
      }
      iVar10 = Mem_AllocWithFloatConst(local_8);
      puVar12[5] = iVar10;
      if (iVar10 != 0) {
        iVar10 = *param_1;
        *(undefined2 *)((int)puVar12 + 0xe) = 0;
        puVar12[2] = iVar10;
        *(ushort *)(puVar12 + 3) = uVar7;
        *(undefined2 *)(puVar12 + 4) = (undefined2)local_8;
        ListHead_InitSelfLinks(puVar12);
        goto LAB_00bb4e52;
      }
    }
    else {
      do {
        puVar9 = DAT_019897fc;
        ListUnlinkNode(DAT_019897fc);
        uVar6 = *(ushort *)(puVar9 + 4);
        local_c = local_c - (uint)uVar6;
        if ((puVar12 == (undefined4 *)0x0) && (local_8 <= uVar6)) {
          puVar9[2] = *param_1;
          *(ushort *)(puVar9 + 3) = uVar7;
          *(ushort *)((int)puVar9 + 0xe) = uVar6;
          ListHead_InitSelfLinks(puVar9);
          puVar12 = puVar9;
        }
        else {
          SafeFree_Object(puVar9[5]);
          SafeFree_Object(puVar9);
        }
      } while (0x8000 < local_c + local_8);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00bb4e0c;
LAB_00bb4e52:
      iVar10 = Buf_ReadRangeChecked
                         (*param_1 + 0x14,(uint)uVar7 * 0x1000 + param_1[2],0x1000,param_1[0x49]);
      if (iVar10 < 0) {
        uVar13 = puVar12[5];
      }
      else {
        iVar10 = Lib_VerifyVersion_00bb325b(puVar12[5],&local_8,param_1[0x49],0x1000);
        if (iVar10 == 0) {
          *(undefined2 *)((int)puVar12 + 0xe) = (undefined2)local_8;
          goto LAB_00bb4eb1;
        }
        uVar13 = puVar12[5];
      }
      SafeFree_Object(uVar13);
    }
    SafeFree_Object(puVar12);
  }
  else {
    do {
      local_c = local_c + (uint)*(ushort *)(puVar12 + 4);
      if ((*(ushort *)(puVar12 + 3) == uVar7) && (*param_1 == puVar12[2])) break;
      puVar12 = (undefined4 *)*puVar12;
    } while (puVar12 != (undefined4 *)&DAT_019897f8);
    if (puVar12 == (undefined4 *)&DAT_019897f8) goto LAB_00bb4d7c;
    ListUnlinkNode(puVar12);
LAB_00bb4eb1:
    List_InsertNodeBefore(puVar12,&DAT_019897f0);
    if (uVar7 == CONCAT11(uVar2,uVar3)) {
      uVar11 = (uint)CONCAT11(uVar4,uVar5) - (uint)uVar8;
    }
    else {
      uVar11 = (uint)(ushort)(*(short *)((int)puVar12 + 0xe) - uVar8);
    }
    if ((short)uVar11 != 0) {
      iVar10 = puVar12[5];
      *param_3 = uVar11 & 0xffff;
      return (uint)uVar8 + iVar10;
    }
  }
  return 0;
}



// 00bb4ef2  Stream_ReadRangeIntoBuffer

/* AI guess (low): Unk_CopyBuffer_00bb4ef2 - Buffer copy via memcpy and helper
   AI name (med): Reads byte range via memcpy or buffer read helper */

int Stream_ReadRangeIntoBuffer(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  
  *param_3 = 0;
  if (*(int *)(*param_1 + 0x10) != 0) {
    iVar2 = Stream_AllocChunkRing(param_1,param_2,param_3);
    return iVar2;
  }
  if (*(short *)((int)param_1 + 0x162) == 1) {
    param_2 = Read_Be32_FromEax();
    iVar2 = Read_Be32_FromEax();
  }
  else {
    puVar1 = (undefined1 *)(param_1[4] + param_2 * 2);
    param_2 = (uint)CONCAT11(*puVar1,puVar1[1]) * 2;
    iVar2 = (uint)CONCAT11(puVar1[2],puVar1[3]) * 2;
  }
  if (param_2 < iVar2) {
    _Size = iVar2 - param_2;
    if ((uint)param_1[0x4b] < _Size) {
      iVar2 = param_1[0x4a];
      iVar3 = (((int)_Size >> 8) + 1) * 0x100;
      if (iVar2 != 0) {
        SafeFree_Object(iVar2);
        param_1[0x4b] = 0;
      }
      iVar2 = Mem_AllocWithFloatConst(iVar3);
      param_1[0x4a] = iVar2;
      if (iVar2 == 0) goto LAB_00bb4fca;
      param_1[0x4b] = iVar3;
    }
    if (*(int *)(*param_1 + 0x2c) == 0) {
      iVar2 = Buf_ReadRangeChecked(*param_1 + 0x14,param_1[2] + param_2,_Size,param_1[0x4a]);
      if (iVar2 < 0) goto LAB_00bb4fca;
    }
    else {
      memcpy((void *)param_1[0x4a],(void *)(param_1[1] + param_2),_Size);
    }
    *param_3 = _Size;
    iVar2 = param_1[0x4a];
  }
  else {
LAB_00bb4fca:
    iVar2 = 0;
  }
  return iVar2;
}



// 00bb5018  Font_ParseTableRecords

/* AI guess (low): Font_ParseTableRecords - parses font table tags
   AI name (med): Parses table directory tags: name, glyf, head */

undefined4 Font_ParseTableRecords(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int local_c;
  uint local_8;
  
  piVar3 = param_1;
  uVar5 = (int)(short)((ushort)*(byte *)(param_2 + 4) << 8) | (uint)*(byte *)(param_2 + 5);
  local_c = 0;
  if (0 < (int)uVar5) {
    param_1 = (int *)(param_2 + 0xc);
    do {
      iVar6 = Read_Be32_FromEax();
      iVar7 = Read_Be32_FromEax();
      iVar15 = iVar6 + param_2;
      iVar8 = strncmp((char *)param_1,"name",4);
      if (iVar8 == 0) {
        local_8 = 0;
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 2),*(undefined1 *)(iVar15 + 3));
        puVar14 = (undefined1 *)(iVar15 + 6);
        if (uVar9 != 0) {
          puVar10 = (undefined1 *)(iVar15 + 0x11);
LAB_00bb50af:
          uVar13 = CONCAT11(puVar10[-3],puVar10[-2]) >> 1;
          uVar16 = (uint)uVar13;
          if (((CONCAT11(*puVar14,puVar10[-10]) != 3) ||
              ((CONCAT11(puVar10[-7],puVar10[-6]) & 0x3ff) != 9)) ||
             (CONCAT11(puVar10[-5],puVar10[-4]) != 1)) goto LAB_00bb50f8;
          if (0x12 < uVar13) {
            uVar16 = 0x12;
          }
          piVar11 = piVar3 + 0x4f;
          if (uVar16 != 0) {
            iVar15 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 4),*(undefined1 *)(iVar15 + 5)) +
                     iVar15 + ((uint)CONCAT11(puVar10[-1],*puVar10) - (int)piVar11);
            do {
              *(ushort *)piVar11 =
                   CONCAT11(*(undefined1 *)(iVar15 + (int)piVar11),
                            *(undefined1 *)(iVar15 + 1 + (int)piVar11));
              piVar11 = (int *)((int)piVar11 + 2);
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          *(undefined2 *)piVar11 = 0;
        }
      }
      else {
        iVar8 = strncmp((char *)param_1,"glyf",4);
        if ((iVar8 == 0) || (iVar8 = strncmp((char *)param_1,"xglf",4), iVar8 == 0)) {
          piVar3[3] = iVar7;
          piVar3[2] = iVar6;
          if (*(int *)(*piVar3 + 0x2c) != 0) {
            piVar3[1] = iVar15;
          }
        }
        else {
          iVar6 = strncmp((char *)param_1,"head",4);
          if (iVar6 == 0) {
            iVar6 = Read_Be32_FromEax();
            if (iVar6 != 0x5f0f3cf5) goto LAB_00bb5440;
            *(ushort *)(piVar3 + 0x5f) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x10),*(undefined1 *)(iVar15 + 0x11));
            *(ushort *)(piVar3 + 0x59) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x12),*(undefined1 *)(iVar15 + 0x13));
            *(ushort *)((int)piVar3 + 0x172) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x24),*(undefined1 *)(iVar15 + 0x25));
            *(ushort *)((int)piVar3 + 0x176) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x26),*(undefined1 *)(iVar15 + 0x27));
            *(ushort *)(piVar3 + 0x5d) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x28),*(undefined1 *)(iVar15 + 0x29));
            *(ushort *)(piVar3 + 0x5e) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x2a),*(undefined1 *)(iVar15 + 0x2b));
            *(ushort *)((int)piVar3 + 0x17a) = (ushort)(*(byte *)(iVar15 + 0x2d) & 3);
            *(ushort *)((int)piVar3 + 0x162) =
                 CONCAT11(*(undefined1 *)(iVar15 + 0x32),*(undefined1 *)(iVar15 + 0x33));
          }
          else {
            iVar6 = strncmp((char *)param_1,"hhea",4);
            if (iVar6 == 0) {
              *(ushort *)(piVar3 + 0x5a) =
                   CONCAT11(*(undefined1 *)(iVar15 + 4),*(undefined1 *)(iVar15 + 5));
              sVar4 = CONCAT11(*(undefined1 *)(iVar15 + 6),*(undefined1 *)(iVar15 + 7));
              *(short *)((int)piVar3 + 0x16a) = sVar4;
              *(short *)(piVar3 + 0x5b) =
                   (CONCAT11(*(undefined1 *)(iVar15 + 8),*(undefined1 *)(iVar15 + 9)) - sVar4) +
                   (short)piVar3[0x5a];
              *(ushort *)((int)piVar3 + 0x16e) =
                   CONCAT11(*(undefined1 *)(iVar15 + 10),*(undefined1 *)(iVar15 + 0xb));
              *(ushort *)(piVar3 + 0x5c) =
                   CONCAT11(*(undefined1 *)(iVar15 + 0x22),*(undefined1 *)(iVar15 + 0x23));
            }
            else {
              iVar6 = strncmp((char *)param_1,"cmap",4);
              if (iVar6 == 0) {
                local_8 = (uint)CONCAT11(*(undefined1 *)(iVar15 + 2),*(undefined1 *)(iVar15 + 3));
                if (local_8 != 0) {
                  do {
                    iVar6 = Read_Be32_FromEax();
                    puVar14 = (undefined1 *)(iVar6 + iVar15);
                    uVar1 = *puVar14;
                    uVar2 = puVar14[1];
                    if (CONCAT11(uVar1,uVar2) == 0) {
                      piVar3[0x4e] = (int)puVar14;
                    }
                    if (CONCAT11(uVar1,uVar2) == 4) {
                      piVar3[0x4e] = (int)puVar14;
                    }
                    local_8 = local_8 - 1;
                  } while (local_8 != 0);
                }
              }
              else {
                iVar6 = strncmp((char *)param_1,"loca",4);
                if ((iVar6 == 0) || (iVar6 = strncmp((char *)param_1,"xloc",4), iVar6 == 0)) {
                  piVar3[4] = iVar15;
                  piVar3[5] = iVar7;
                }
                else {
                  iVar6 = strncmp((char *)param_1,"hmtx",4);
                  if (iVar6 == 0) {
                    piVar3[0x4c] = iVar15;
                    piVar3[0x4d] = iVar7;
                  }
                  else {
                    iVar6 = strncmp((char *)param_1,"xchk",4);
                    if (iVar6 == 0) {
                      piVar3[6] = iVar15;
                      piVar3[7] = iVar7;
                    }
                    else {
                      iVar6 = strncmp((char *)param_1,"xttf",4);
                      if (iVar6 == 0) {
                        piVar3[0x48] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar15 + 4),
                                                                  *(undefined1 *)(iVar15 + 5)),
                                                         *(undefined1 *)(iVar15 + 6)),
                                                *(undefined1 *)(iVar15 + 7));
                        piVar11 = (int *)(iVar15 + 8);
                        piVar17 = piVar3 + 8;
                        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
                          *piVar17 = *piVar11;
                          piVar11 = piVar11 + 1;
                          piVar17 = piVar17 + 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00bb53de:
      local_c = local_c + 1;
      param_1 = (int *)((int)param_1 + 0x10);
    } while (local_c < (int)uVar5);
  }
  if ((((piVar3[4] == 0) || (piVar3[3] == 0)) || (piVar3[0x4e] == 0)) ||
     ((*(int *)(*piVar3 + 0x10) != 0 && ((piVar3[6] == 0 || (piVar3[7] == 0)))))) {
LAB_00bb5440:
    uVar12 = 0xffffffff;
  }
  else {
    if ((*(int *)(*piVar3 + 0x10) == 1) || (*(short *)((int)piVar3 + 0x162) == 1)) {
      sVar4 = (short)((uint)piVar3[5] >> 2);
    }
    else {
      sVar4 = (short)((uint)piVar3[5] >> 1);
    }
    *(short *)((int)piVar3 + 0x166) = sVar4 + -1;
    uVar12 = 0;
  }
  return uVar12;
LAB_00bb50f8:
  puVar14 = puVar14 + 0xc;
  puVar10 = puVar10 + 0xc;
  local_8 = local_8 + 1;
  if ((int)uVar9 <= (int)local_8) goto LAB_00bb53de;
  goto LAB_00bb50af;
}



// 00bb544a  Obj_ZeroFourDwords

/* AI name (med): zeroes four dwords */

void Obj_ZeroFourDwords(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// 00bb5472  Vec4_RecipSqrtSafe

/* AI name (med): Computes reciprocal square roots of four values safely */

void Vec4_RecipSqrtSafe(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_48 [8];
  float local_28 [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = param_3 * param_3 + param_2 * param_2;
  local_48[0] = fVar2;
  local_48[1] = fVar2;
  local_28[0] = 0.0;
  local_48[2] = fVar2;
  local_48[3] = fVar2;
  uVar8 = 0;
  local_18 = fVar2;
  local_14 = fVar2;
  local_10 = fVar2;
  local_c = fVar2;
  do {
    pfVar1 = (float *)((int)local_48 + uVar8);
    if (*pfVar1 == 0.0) {
      *(undefined4 *)((int)local_28 + uVar8) = 0x7f800000;
    }
    else if (*pfVar1 == -0.0) {
      *(undefined4 *)((int)local_28 + uVar8) = 0xff800000;
    }
    else if (0.0 <= *pfVar1) {
      if (ABS(*pfVar1) == INFINITY) {
        *(undefined4 *)((int)local_28 + uVar8) = 0;
      }
      else {
        fVar11 = (float10)_CIsqrt();
        local_8 = (float)fVar11;
        *(float *)((int)local_28 + uVar8) = 1.0 / local_8;
        fVar2 = local_c;
      }
    }
    else {
      *(undefined4 *)((int)local_28 + uVar8) = 0x7fffffff;
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x10);
  *param_1 = local_28[0];
  param_1[1] = local_28[1];
  param_1[2] = local_28[2];
  param_1[3] = local_28[3];
  iVar10 = -1;
  if (fVar2 == 0.0) {
    iVar4 = -1;
    iVar3 = -1;
    iVar9 = -1;
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  uVar8 = ((local_18 != INFINITY) - 1 != iVar4) - 1;
  uVar5 = ((local_14 != INFINITY) - 1 != iVar3) - 1;
  uVar6 = ((local_10 != INFINITY) - 1 != iVar9) - 1;
  uVar7 = ((local_c != INFINITY) - 1 != iVar10) - 1;
  *param_1 = (float)(~uVar8 & (uint)local_18 | (uint)(param_2 * local_28[0]) & uVar8);
  param_1[1] = (float)(~uVar5 & (uint)local_14 | (uint)(local_28[1] * param_3) & uVar5);
  param_1[2] = (float)(~uVar6 & (uint)local_10 | (uint)(param_4 * local_28[2]) & uVar6);
  param_1[3] = (float)(~uVar7 & (uint)local_c | (uint)(param_5 * local_28[3]) & uVar7);
  return;
}



// 00bb563e  Geom_LineIntersectParam

/* AI guess (low): Math_IntersectLinesParam - line intersection parameter with inverse terms
   AI name (med): Line intersection parameter with inverse terms */

undefined4 *
Geom_LineIntersectParam
          (undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,float param_6
          ,float param_7,float param_8,float param_9,float param_10,float param_11,float param_12,
          float param_13,float param_14,float param_15)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fStack00000040;
  float fStack00000044;
  
  fVar2 = param_9 - param_5;
  fStack00000040 =
       (param_15 - param_11) * (param_6 - param_2) - (param_7 - param_3) * (param_14 - param_10);
  fVar3 = (param_3 - param_11) * (param_14 - param_10) -
          (param_15 - param_11) * (param_2 - param_10);
  param_11 = fStack00000040 - 0.0;
  param_14 = -param_11;
  param_15 = -param_11;
  if (param_14 < param_11) {
    param_14 = param_11;
  }
  if (param_15 < param_11) {
    param_15 = param_11;
  }
  if ((1.1920929e-07 < param_14) || (1.1920929e-07 < param_15)) {
    param_14 = fStack00000040;
    param_10 = 0.0;
    param_15 = fStack00000040;
    fStack00000044 = fStack00000040;
    uVar4 = 0;
    do {
      pfVar1 = (float *)((int)&param_14 + uVar4);
      if (ABS(*pfVar1) == INFINITY) {
        if (0.0 <= *pfVar1) {
          param_9 = 0.0;
        }
        else {
          param_9 = -0.0;
        }
LAB_00bb5830:
        *(float *)((int)&param_10 + uVar4) = param_9;
      }
      else if (*pfVar1 == -0.0) {
        *(undefined4 *)((int)&param_10 + uVar4) = 0xff800000;
      }
      else {
        if (*pfVar1 != 0.0) {
          param_9 = 1.0 / *pfVar1;
          goto LAB_00bb5830;
        }
        *(undefined4 *)((int)&param_10 + uVar4) = 0x7f800000;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    puVar5 = &param_10;
    param_10 = fVar3 * param_10 * (param_6 - param_2) + param_2;
    param_11 = fVar3 * param_11 * (param_7 - param_3) + param_3;
    param_12 = fVar3 * param_12 * (param_8 - param_4) + param_4;
    param_13 = fVar3 * param_13 * fVar2 + param_5;
  }
  else {
    fVar3 = fVar3 - 0.0;
    param_10 = -fVar3;
    param_11 = -fVar3;
    if (param_10 < fVar3) {
      param_10 = fVar3;
    }
    if (param_11 < fVar3) {
      param_11 = fVar3;
    }
    if ((1.1920929e-07 < param_10) || (1.1920929e-07 < param_11)) {
      puVar5 = &DAT_00ff41d8;
    }
    else {
      puVar5 = &DAT_00ff41c8;
    }
  }
  *param_1 = *puVar5;
  param_1[1] = puVar5[1];
  param_1[2] = puVar5[2];
  param_1[3] = puVar5[3];
  return param_1;
}



// 00bb58a8  Table_LookupEntryAndApply

/* AI guess (low): Table_FindAndApply - Finds table entry then applies with argument
   AI name (med): Finds table entry then applies it with argument */

undefined4 Table_LookupEntryAndApply(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  iVar2 = Stream_ReadRangeIntoBuffer(*param_1 + 0x130,param_2,&param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = Table_ParsePackedRecords(piVar1,param_2,iVar2,0,param_3);
  }
  return uVar3;
}



// 00bb58e0  FUN_00bb58e0

/* AI guess (low): Unk_FloatMath_bb58e0 - Long float math, no named callees
   AI guess (low): Geom_ComputeFloatBlock - Long float math block, no named callees (truncated)
   AI guess (low): Geom_ComputeFloatBlock - Long float math block, no named callees; truncated */

undefined4 FUN_00bb58e0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  short sVar4;
  float fVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_288 [4];
  float local_278 [4];
  float local_268 [4];
  int local_258;
  float local_23c;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_208;
  float local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  float local_d8;
  int local_cc;
  float local_c8 [4];
  int local_b8;
  float local_b4 [4];
  int local_a4;
  float local_a0;
  float local_9c;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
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
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  float local_8;
  
  local_30 = 0;
  local_68 = 0;
  if (param_5 < 1) {
    return 0;
  }
  fVar12 = (float10)0;
  do {
    if (local_68 == 0) {
      local_34 = CONCAT11(*param_4,param_4[1]) + 1;
    }
    else {
      puVar1 = param_4 + local_68 * 2;
      local_34 = (uint)CONCAT11(*puVar1,puVar1[1]) - (uint)CONCAT11(puVar1[-2],puVar1[-1]);
    }
    local_34 = local_34 + local_30;
    local_130 = *(undefined4 *)(param_2 + local_30 * 8);
    puVar3 = (undefined4 *)(param_2 + -8 + local_34 * 8);
    local_12c = *(undefined4 *)(param_2 + 4 + local_30 * 8);
    local_198 = *puVar3;
    local_194 = puVar3[1];
    local_6c = puVar3[1];
    local_70 = *puVar3;
    iVar9 = local_30;
    if (local_30 < local_34) {
      do {
        psVar6 = (short *)&local_198;
        if (iVar9 != local_30) {
          psVar6 = (short *)&local_70;
        }
        psVar2 = (short *)(param_2 + iVar9 * 8);
        local_f4 = iVar9 + 1;
        psVar7 = (short *)&local_130;
        if (iVar9 + 1 != local_34) {
          psVar7 = psVar2 + 4;
        }
        local_e0 = (int)*psVar2;
        local_cc = (int)*psVar6;
        local_1c = (float)(*psVar6 - local_e0);
        local_b8 = (int)psVar2[1];
        local_a4 = (int)psVar6[1];
        local_8 = (float)(psVar6[1] - local_b8);
        local_18 = (float)(int)local_8;
        local_8 = (float)(local_e0 - *psVar7);
        fVar5 = (float)(local_b8 - psVar7[1]);
        local_2c = (float)(int)local_8;
        local_8 = fVar5;
        local_108 = (int)*psVar7;
        local_c = (int)psVar7[1];
        local_28 = (float)(int)fVar5;
        local_38 = local_1c * local_1c + local_18 * local_18;
        local_3c = local_38;
        local_40 = local_38;
        local_44 = local_38;
        local_278[0] = local_38;
        local_278[1] = local_38;
        local_b4[0] = (float)fVar12;
        local_278[2] = local_38;
        local_278[3] = local_38;
        uVar8 = 0;
        do {
          pfVar10 = (float *)((int)local_278 + uVar8);
          if (fVar12 == (float10)*pfVar10) {
            *(undefined4 *)((int)local_b4 + uVar8) = 0x7f800000;
          }
          else if (*pfVar10 == -0.0) {
            *(undefined4 *)((int)local_b4 + uVar8) = 0xff800000;
          }
          else if (fVar12 <= (float10)*pfVar10) {
            if (ABS(*pfVar10) == INFINITY) {
              *(float *)((int)local_b4 + uVar8) = (float)fVar12;
            }
            else {
              fVar12 = (float10)_CIsqrt();
              local_8 = (float)fVar12;
              *(float *)((int)local_b4 + uVar8) = 1.0 / (float)fVar12;
              fVar12 = (float10)0;
            }
          }
          else {
            *(undefined4 *)((int)local_b4 + uVar8) = 0x7fffffff;
          }
          uVar8 = uVar8 + 4;
        } while (uVar8 < 0x10);
        local_258 = (local_44 != INFINITY) - 1;
        if (fVar12 == (float10)local_38) {
          iVar9 = -1;
        }
        else {
          iVar9 = 0;
        }
        if (fVar12 == (float10)local_38) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        local_218 = local_b4[0] * local_1c;
        local_214 = local_b4[1] * local_18;
        uVar8 = (local_258 != iVar9) - 1;
        local_48 = local_2c * local_2c + local_28 * local_28;
        local_1f8 = (float)(~uVar8 & (uint)local_44 | (uint)local_218 & uVar8);
        local_4c = local_48;
        local_50 = local_48;
        uVar8 = ((local_40 != INFINITY) - 1 != iVar11) - 1;
        local_54 = local_48;
        local_268[0] = local_48;
        local_268[1] = local_48;
        local_c8[0] = (float)fVar12;
        local_268[2] = local_48;
        local_1f4 = (float)(~uVar8 & (uint)local_40 | uVar8 & (uint)local_214);
        local_268[3] = local_48;
        uVar8 = 0;
        do {
          pfVar10 = (float *)((int)local_268 + uVar8);
          if (fVar12 == (float10)*pfVar10) {
            *(undefined4 *)((int)local_c8 + uVar8) = 0x7f800000;
          }
          else if (*pfVar10 == -0.0) {
            *(undefined4 *)((int)local_c8 + uVar8) = 0xff800000;
          }
          else if (fVar12 <= (float10)*pfVar10) {
            if (ABS(*pfVar10) == INFINITY) {
              *(float *)((int)local_c8 + uVar8) = (float)fVar12;
            }
            else {
              fVar12 = (float10)_CIsqrt();
              local_8 = (float)fVar12;
              *(float *)((int)local_c8 + uVar8) = 1.0 / (float)fVar12;
              fVar12 = (float10)0;
            }
          }
          else {
            *(undefined4 *)((int)local_c8 + uVar8) = 0x7fffffff;
          }
          uVar8 = uVar8 + 4;
        } while (uVar8 < 0x10);
        if (fVar12 == (float10)local_48) {
          iVar9 = -1;
        }
        else {
          iVar9 = 0;
        }
        if (fVar12 == (float10)local_48) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        local_1c8 = local_c8[0] * local_2c;
        local_1c4 = local_c8[1] * local_28;
        uVar8 = ((local_54 != INFINITY) - 1 != iVar9) - 1;
        local_228 = -local_1f4;
        local_224 = local_1f8;
        local_238 = (float)(~uVar8 & (uint)local_54 | (uint)local_1c8 & uVar8);
        uVar8 = ((local_50 != INFINITY) - 1 != iVar11) - 1;
        uStack_14 = uStack_220;
        local_234 = (float)(~uVar8 & (uint)local_50 | uVar8 & (uint)local_1c4);
        uStack_10 = uStack_21c;
        local_208 = -local_234;
        uStack_24 = uStack_200;
        uStack_20 = uStack_1fc;
        local_1c = *(float *)(param_1 + 0x14) * local_228;
        local_18 = *(float *)(param_1 + 0x18) * local_1f8;
        local_2c = *(float *)(param_1 + 0x14) * local_208;
        local_28 = *(float *)(param_1 + 0x18) * local_238;
        local_204 = local_238;
        iVar9 = Math_RoundDoubleToInt64();
        iVar11 = Math_RoundDoubleToInt64();
        if (iVar11 == iVar9) {
          iVar9 = Math_RoundDoubleToInt64();
          iVar11 = Math_RoundDoubleToInt64();
          fVar12 = extraout_ST0;
          if (iVar11 == iVar9) goto LAB_00bb5d40;
        }
        else {
          fVar12 = extraout_ST1;
LAB_00bb5d40:
          local_64 = (float)local_cc + local_1c;
          local_60 = (float)local_a4 + local_18;
          local_118 = local_1c + (float)local_e0;
          local_114 = local_18 + (float)local_b8;
          local_104 = local_2c + (float)local_e0;
          local_100 = (float)local_b8 + local_28;
          local_1d8 = (float)local_108 + local_2c;
          local_1d4 = (float)local_c + local_28;
          local_80 = local_118 - local_64;
          local_7c = local_114 - local_60;
          local_78 = local_110 - local_5c;
          local_74 = local_10c - local_58;
          local_150 = local_1d8 - local_104;
          local_14c = local_1d4 - local_100;
          local_1e8 = local_64 - local_104;
          local_1e4 = local_60 - local_100;
          local_154 = local_14c * local_80 - local_7c * local_150;
          local_158 = local_154;
          local_15c = local_154;
          local_160 = local_154;
          local_23c = local_1e4 * local_150 - local_14c * local_1e8;
          local_8 = local_154 - 0.0;
          local_dc = local_8;
          local_d8 = local_8;
          local_170 = -local_8;
          local_190 = local_170;
          local_16c = -local_8;
          local_18c = local_16c;
          if (local_170 < local_8) {
            local_170 = local_8;
          }
          if (local_16c < local_8) {
            local_16c = local_8;
          }
          if ((1.1920929e-07 < local_170) || (1.1920929e-07 < local_16c)) {
            local_288[0] = local_154;
            local_90[0] = (float)fVar12;
            local_288[1] = local_154;
            local_288[2] = local_154;
            local_288[3] = local_154;
            uVar8 = 0;
            do {
              pfVar10 = (float *)((int)local_288 + uVar8);
              if (ABS(*pfVar10) == INFINITY) {
                if (fVar12 <= (float10)*pfVar10) {
                  local_8 = (float)fVar12;
                }
                else {
                  local_8 = -0.0;
                }
                fVar5 = local_8;
LAB_00bb601b:
                *(float *)((int)local_90 + uVar8) = fVar5;
              }
              else if (*pfVar10 == -0.0) {
                *(undefined4 *)((int)local_90 + uVar8) = 0xff800000;
              }
              else {
                if (fVar12 != (float10)*pfVar10) {
                  fVar5 = 1.0 / *pfVar10;
                  goto LAB_00bb601b;
                }
                *(undefined4 *)((int)local_90 + uVar8) = 0x7f800000;
              }
              uVar8 = uVar8 + 4;
            } while (uVar8 < 0x10);
            pfVar10 = &local_1a8;
            local_f0 = local_23c * local_90[0];
            local_ec = local_23c * local_90[1];
            local_e8 = local_23c * local_90[2];
            local_e4 = local_23c * local_90[3];
            local_1a8 = local_23c * local_90[0] * local_80 + local_64;
            local_1a4 = local_23c * local_90[1] * local_7c + local_60;
            local_1a0 = local_23c * local_90[2] * (local_110 - local_5c) + local_5c;
            local_19c = local_23c * local_90[3] * (local_10c - local_58) + local_58;
          }
          else {
            local_8 = local_23c - 0.0;
            local_a0 = local_8;
            local_9c = local_8;
            local_140 = -local_8;
            local_128 = local_140;
            local_13c = -local_8;
            local_124 = local_13c;
            if (local_140 < local_8) {
              local_140 = local_8;
            }
            if (local_13c < local_8) {
              local_13c = local_8;
            }
            if ((1.1920929e-07 < local_140) || (1.1920929e-07 < local_13c)) {
              pfVar10 = (float *)&DAT_00ff41d8;
            }
            else {
              pfVar10 = (float *)&DAT_00ff41c8;
            }
          }
          local_1b8 = *pfVar10;
          local_180 = local_1b8;
          local_1b4 = pfVar10[1];
          fStack_17c = local_1b4;
          fStack_1b0 = pfVar10[2];
          fStack_178 = fStack_1b0;
          fStack_1ac = pfVar10[3];
          fStack_174 = fStack_1ac;
          iVar9 = _isnan((double)local_1b8);
          if ((iVar9 != 0) || (iVar9 = _finite((double)local_180), iVar9 == 0)) {
            local_1b8 = (local_104 + local_118) * 0.5;
            local_1b4 = (local_100 + local_114) * 0.5;
          }
          local_c = (int)psVar2[1];
          local_1c = local_1b8 - (float)(int)*psVar2;
          local_18 = local_1b4 - (float)local_c;
        }
        local_70 = *(undefined4 *)psVar2;
        local_6c = *(undefined4 *)(psVar2 + 2);
        sVar4 = Math_RoundDoubleToInt64();
        *psVar2 = sVar4 + *psVar2;
        sVar4 = Math_RoundDoubleToInt64();
        psVar2[1] = sVar4 + psVar2[1];
        iVar9 = local_f4;
        fVar12 = extraout_ST0_00;
      } while (local_f4 < local_34);
    }
    local_68 = local_68 + 1;
    local_30 = local_34;
    if (param_5 <= local_68) {
      return 0;
    }
  } while( true );
}



// 00bb61c0  Table_ParsePackedRecords

/* AI guess (low): Parse_PackedRecordStream - decodes packed record stream with flag bits
   AI name (med): Decodes packed record stream with flag bits */

int Table_ParsePackedRecords
              (int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
              undefined4 param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  short *psVar19;
  bool bVar20;
  short local_28;
  uint local_24;
  uint local_20;
  int local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  uVar2 = param_3[3];
  uVar3 = param_3[2];
  iVar18 = *param_1;
  pbVar15 = param_3 + 10;
  if (CONCAT11(*param_3,param_3[1]) == -1) {
    while( true ) {
      bVar7 = pbVar15[2];
      bVar6 = pbVar15[1];
      bVar4 = pbVar15[3];
      local_c = 1;
      local_24 = 1;
      local_20 = 1;
      if ((bVar6 & 1) == 0) {
        param_3 = (undefined1 *)(uint)pbVar15[4];
        local_8 = (uint)pbVar15[5];
        pbVar15 = pbVar15 + 6;
      }
      else {
        param_3 = (undefined1 *)(uint)CONCAT11(pbVar15[4],pbVar15[5]);
        local_8 = (uint)CONCAT11(pbVar15[6],pbVar15[7]);
        pbVar15 = pbVar15 + 8;
      }
      if ((bVar6 & 2) != 0) {
        if ((bVar6 & 1) == 0) {
          param_3 = (undefined1 *)(int)(char)param_3;
          local_8 = (uint)(char)local_8;
        }
        else {
          param_3 = (undefined1 *)(int)(short)param_3;
          local_8 = (uint)(short)local_8;
        }
      }
      bVar20 = (bVar6 & 200) != 0;
      if (bVar20) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      uVar10 = local_c;
      if ((bVar6 & 0xc0) != 0) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      if ((char)bVar6 < '\0') {
        local_20 = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar16 = pbVar15 + 2;
        pbVar17 = pbVar15 + 3;
        pbVar15 = pbVar15 + 4;
        local_24 = local_c;
        local_c = (int)(short)((ushort)*pbVar16 << 8) | (uint)*pbVar17;
      }
      local_18 = 0;
      Obj_ClearFlagsAndCounter(iVar18 + 0x2b0);
      local_10 = Table_LookupEntryAndApply(param_1,CONCAT11(bVar7,bVar4),iVar18 + 0x2b0);
      if (local_10 < 0) break;
      if (0 < *(int *)(iVar18 + 0x2b4)) {
        do {
          piVar1 = (int *)(*(int *)(iVar18 + 700) + local_18 * 8);
          iVar9 = *piVar1;
          iVar12 = piVar1[1];
          if ((char)bVar6 < '\0') {
            iVar11 = iVar9 * local_24;
            iVar9 = (int)(iVar12 * local_20 + iVar9 * uVar10) >> 0xe;
            iVar12 = (int)(iVar11 + iVar12 * local_c) >> 0xe;
          }
          else if (bVar20) {
            iVar9 = (int)(iVar9 * uVar10) >> 0xe;
            iVar12 = (int)(iVar12 * local_c) >> 0xe;
          }
          *piVar1 = iVar9 + (int)param_3 * 0x10;
          *(uint *)(*(int *)(iVar18 + 700) + 4 + local_18 * 8) = iVar12 + local_8 * -0x10;
          local_18 = local_18 + 1;
        } while (local_18 < *(int *)(iVar18 + 0x2b4));
      }
      iVar9 = Bitstream_AppendBuffer(param_5,iVar18 + 0x2b0,0,0);
      if (iVar9 < 0) {
        return iVar9;
      }
      if ((bVar6 & 0x20) == 0) {
        return iVar9;
      }
    }
  }
  else {
    local_28 = 0;
    iVar9 = (int)CONCAT11(*param_3,param_3[1]);
    pbVar17 = pbVar15 + iVar9 * 2;
    uVar10 = CONCAT11(pbVar17[-2],pbVar17[-1]) + 1 & 0xffff;
    pbVar17 = pbVar17 + CONCAT11(*pbVar17,pbVar17[1]) + 2;
    if (*(uint *)(iVar18 + 0x2cc) < uVar10 << 3) {
      iVar12 = ((uVar10 >> 6) + 1) * 0x200;
      if (*(int *)(iVar18 + 0x2c8) != 0) {
        SafeFree_Object(*(int *)(iVar18 + 0x2c8));
      }
      iVar11 = Mem_AllocWithFloatConst(iVar12);
      *(int *)(iVar18 + 0x2c8) = iVar11;
      if (iVar11 == 0) {
        return -8;
      }
      *(int *)(iVar18 + 0x2cc) = iVar12;
    }
    iVar12 = *(int *)(iVar18 + 0x2c8);
    param_3 = (undefined1 *)0x0;
    pbVar16 = pbVar17;
    if (uVar10 != 0) {
      do {
        bVar7 = *pbVar16;
        pbVar17 = pbVar16 + 1;
        iVar11 = (int)param_3 + 1;
        *(ushort *)(iVar12 + 4 + (int)param_3 * 8) = (ushort)bVar7;
        param_3 = (undefined1 *)iVar11;
        if ((bVar7 & 8) != 0) {
          uVar13 = (uint)*pbVar17;
          pbVar17 = pbVar16 + 2;
          if (uVar13 != 0) {
            puVar14 = (ushort *)(iVar12 + 4 + iVar11 * 8);
            param_3 = (undefined1 *)(iVar11 + uVar13);
            do {
              uVar13 = uVar13 - 1;
              *puVar14 = (ushort)bVar7;
              puVar14 = puVar14 + 4;
            } while (uVar13 != 0);
          }
        }
        pbVar16 = pbVar17;
      } while ((int)param_3 < (int)uVar10);
    }
    if ((*(byte *)(iVar18 + 0x2ac) & 2) == 0) {
      local_28 = Table_GetEntryClamped(iVar18 + 0x130,param_2);
      local_28 = local_28 - CONCAT11(uVar3,uVar2);
    }
    iVar18 = 0;
    sVar5 = 0;
    if (uVar10 != 0) {
      do {
        bVar7 = *(byte *)(iVar12 + 4 + iVar18 * 8);
        bVar6 = bVar7 & 0x12;
        if ((bVar7 & 0x12) == 0) {
          sVar5 = sVar5 + CONCAT11(*pbVar17,pbVar17[1]);
          pbVar17 = pbVar17 + 2;
        }
        else {
          if (bVar6 == 2) {
            uVar8 = -(ushort)*pbVar17;
          }
          else {
            if (bVar6 != 0x12) goto LAB_00bb64fd;
            uVar8 = (ushort)*pbVar17;
          }
          sVar5 = sVar5 + uVar8;
          pbVar17 = pbVar17 + 1;
        }
LAB_00bb64fd:
        *(short *)(iVar12 + iVar18 * 8) = local_28 + sVar5;
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)uVar10);
    }
    sVar5 = 0;
    if (uVar10 != 0) {
      psVar19 = (short *)(iVar12 + 2);
      param_3 = (undefined1 *)uVar10;
      do {
        bVar7 = *(byte *)(psVar19 + 1) & 0x24;
        if ((*(byte *)(psVar19 + 1) & 0x24) == 0) {
          sVar5 = sVar5 + CONCAT11(*pbVar17,pbVar17[1]);
          pbVar17 = pbVar17 + 2;
        }
        else {
          if (bVar7 == 4) {
            uVar8 = -(ushort)*pbVar17;
          }
          else {
            if (bVar7 != 0x24) goto LAB_00bb6550;
            uVar8 = (ushort)*pbVar17;
          }
          sVar5 = sVar5 + uVar8;
          pbVar17 = pbVar17 + 1;
        }
LAB_00bb6550:
        *psVar19 = -sVar5;
        psVar19 = psVar19 + 4;
        param_3 = (undefined1 *)((int)param_3 - 1);
      } while (param_3 != (undefined1 *)0x0);
    }
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      Records_SubtractRounded(param_1,iVar12,uVar10);
    }
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      FUN_00bb58e0(param_1,iVar12,uVar10,pbVar15,iVar9);
    }
    Texture_EncodeBC1Block(iVar12,pbVar15,iVar9,param_5);
  }
  return local_10;
}



// 00bb65a4  FUN_00bb65a4

/* AI guess (low): Init_SetHeaderZeroTail - sets first dword and zeroes remaining fields
   AI guess (low): Obj_InitHeaderZeroTail - Sets first dword, zeroes remaining header fields */

void FUN_00bb65a4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 0x15) = 0;
  return;
}



// 00bb65c5  Obj_FreeTwoBuffers_00bb65c5

/* AI name (med): frees two owned buffers if set */

void Obj_FreeTwoBuffers_00bb65c5(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    SafeFree_Object(*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SafeFree_Object(*(int *)(param_1 + 0x10));
  }
  return;
}



// 00bb65e8  Obj_ClearFlagsAndCounter

/* AI name (med): zeroes counter and clears two flag bytes */

void Obj_ClearFlagsAndCounter(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}



// 00bb663e  FUN_00bb663e

/* AI guess (low): Obj_ClearFlagByte14 - clears one flag byte, returns zero
   AI guess (low): Obj_ClearByte0x14 - Clears one flag byte, returns zero */

undefined4 FUN_00bb663e(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return 0;
}



// 00bb664b  Bitstream_SetLastByteFlag

/* AI guess (low): Bitstream_FlushByteFlag - sets high bit on last byte when flagged
   AI name (med): Sets high bit on last byte when flag set */

undefined4 Bitstream_SetLastByteFlag(int param_1)

{
  byte *pbVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4));
    *pbVar1 = *pbVar1 | 0x80;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return 0;
}



// 00bb666b  Vec_GrowTwoArrays

/* AI name (med): Grows two parallel arrays by requested count */

undefined4 Vec_GrowTwoArrays(void)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) + in_EAX <= *(int *)(unaff_ESI + 8)) {
    return 0;
  }
  if (in_EAX < 0x40) {
    in_EAX = 0x40;
  }
  iVar1 = Wrap_Unk_00427680(*(undefined4 *)(unaff_ESI + 0xc),(*(int *)(unaff_ESI + 8) + in_EAX) * 8)
  ;
  if (iVar1 != 0) {
    *(int *)(unaff_ESI + 0xc) = iVar1;
    iVar1 = Wrap_Unk_00427680(*(undefined4 *)(unaff_ESI + 0x10),*(int *)(unaff_ESI + 8) + in_EAX);
    if (iVar1 != 0) {
      *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + in_EAX;
      *(int *)(unaff_ESI + 0x10) = iVar1;
      return 0;
    }
  }
  return 0xfffffff8;
}



// 00bb66b8  Bitstream_AppendBuffer

/* AI guess (low): Bitstream_WriteBuffer - writes buffer into bitstream with memcpy
   AI name (med): Appends buffer into bitstream with optional bit shift */

int Bitstream_AppendBuffer(int param_1,byte *param_2,int param_3,int param_4)

{
  size_t _Size;
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  byte *_Dst_00;
  
  _Size = *(size_t *)((int)param_2 + 4);
  if (_Size == 0) {
    iVar2 = 0;
  }
  else {
    if ((param_3 != 0) &&
       ((*(int *)(param_1 + 4) == 0 ||
        ((*(byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4)) & 0x80) != 0)))) {
      param_3 = 0;
    }
    iVar2 = Vec_GrowTwoArrays();
    if (-1 < iVar2) {
      _Dst_00 = (byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
      _Dst = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
      if (param_4 == 0) {
        memcpy(_Dst,*(void **)((int)param_2 + 0xc),_Size << 3);
        memcpy(_Dst_00,*(void **)((int)param_2 + 0x10),_Size);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)((int)param_2 + 0xc) + _Size * 8);
        param_4 = _Size - 1;
        pbVar3 = (byte *)(*(int *)((int)param_2 + 0x10) + _Size);
        param_2 = _Dst_00;
        if (-1 < param_4) {
          while( true ) {
            *_Dst = puVar4[-2];
            _Dst[1] = puVar4[-1];
            _Dst = _Dst + 2;
            pbVar3 = pbVar3 + -1;
            param_4 = param_4 + -1;
            *param_2 = *pbVar3;
            if (param_4 < 0) break;
            puVar4 = puVar4 + -2;
            param_2 = param_2 + 1;
          }
        }
        bVar1 = _Dst_00[_Size - 1] & 0xf9 | 1;
        if ((*_Dst_00 & 0x80) != 0) {
          bVar1 = _Dst_00[_Size - 1] & 0xf9 | 0x81;
        }
        _Dst_00[_Size - 1] = bVar1;
      }
      if (param_3 == 0) {
        *_Dst_00 = *_Dst_00 & 0xf8;
      }
      else {
        *_Dst_00 = *_Dst_00 & 0xf9 | 1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + _Size;
    }
  }
  return iVar2;
}



// 00bb67af  Buf_AppendRunLength

/* AI name (med): appends run-length packed records with memcpy and memset */

int Buf_AppendRunLength(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  int *_Dst;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = true;
  if (((*(char *)(param_1 + 0x14) == '\0') || (param_5 != 0)) || (*(int *)(param_1 + 4) < 1)) {
LAB_00bb6807:
    iVar4 = param_3;
  }
  else {
    iVar4 = *param_2;
    iVar5 = param_2[1];
    if (param_6 != 0) {
      iVar4 = iVar4 << 4;
      iVar5 = iVar5 << 4;
    }
    iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8;
    if ((iVar4 != *(int *)(iVar1 + -8)) || (iVar5 != *(int *)(iVar1 + -4))) goto LAB_00bb6807;
    param_2 = param_2 + 2;
    bVar2 = false;
    iVar4 = param_3 + -1;
  }
  if ((*(int *)(param_1 + 8) < *(int *)(param_1 + 4) + iVar4) &&
     (iVar5 = Vec_GrowTwoArrays(), iVar5 < 0)) {
    return iVar5;
  }
  if (param_5 != 0) {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  iVar5 = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (bVar2) {
      param_3._0_1_ = 1;
      goto LAB_00bb6847;
    }
    iVar5 = param_4;
  }
  param_3._0_1_ = (undefined1)iVar5;
LAB_00bb6847:
  _Dst = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
  iVar5 = iVar4;
  if (param_6 == 0) {
    memcpy(_Dst,param_2,iVar4 << 3);
  }
  else {
    while (-1 < iVar5 + -1) {
      *_Dst = *param_2 << 4;
      _Dst[1] = param_2[1] << 4;
      param_2 = param_2 + 2;
      _Dst = _Dst + 2;
      iVar5 = iVar5 + -1;
    }
  }
  puVar3 = (undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
  *puVar3 = (undefined1)param_3;
  if (iVar4 != 0) {
    memset(puVar3 + 1,param_4,iVar4 - 1);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar4;
  *(undefined1 *)(param_1 + 0x14) = 1;
  if (param_5 != 0) {
    Bitstream_SetLastByteFlag(param_1);
  }
  return 0;
}



// 00bb68c4  Bezier_IsFlatEnough

/* AI name (med): subdivides curve, checks flatness thresholds */

undefined4 Bezier_IsFlatEnough(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = 2;
  piVar1 = in_EAX + 1;
  do {
    iVar2 = piVar1[2] + piVar1[4] >> 1;
    piVar1[8] = *piVar1;
    iVar4 = piVar1[2] + *piVar1 >> 1;
    iVar5 = piVar1[4] + piVar1[6] >> 1;
    piVar1[10] = iVar4;
    iVar3 = iVar2 + iVar5 >> 1;
    iVar4 = iVar4 + iVar2 >> 1;
    piVar1[0x12] = iVar3;
    iVar2 = iVar3 + iVar4 >> 1;
    local_8 = local_8 + -1;
    piVar1[0xc] = iVar4;
    piVar1[0x16] = piVar1[6];
    piVar1[0x14] = iVar5;
    piVar1[0x10] = iVar2;
    piVar1[0xe] = iVar2;
    piVar1 = in_EAX;
  } while (0 < local_8);
  iVar2 = in_EAX[8] - in_EAX[0xe];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 0x40) {
    iVar2 = in_EAX[9] - in_EAX[0xf];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x40) {
      iVar2 = (in_EAX[6] + *in_EAX >> 1) - in_EAX[0xe];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 8) {
        iVar2 = (in_EAX[7] + in_EAX[1] >> 1) - in_EAX[0xf];
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < 8) {
          return 0;
        }
      }
    }
  }
  return 1;
}



// 00bb6977  Bezier_FlattenToLines

/* AI guess (low): Sort_MergeRecords32 - merges 0x20-byte records with temporary buffers
   AI name (med): Recursive Bezier subdivision into flat segments */

int Bezier_FlattenToLines(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_1a8 [152];
  undefined4 auStack_110 [4];
  undefined4 local_100 [36];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [8];
  undefined4 local_48 [8];
  undefined1 local_28 [24];
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = 0;
  FUN_00bb3ed4(local_28,local_1a8,0xa0);
  auStack_110[2] = *in_EAX;
  local_8 = 0;
  auStack_110[3] = in_EAX[1];
  puVar2 = auStack_110 + 0x22;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar2 = puVar2 + 1;
  }
  do {
    iVar3 = 1;
    local_c = auStack_110 + 4;
    while( true ) {
      while (iVar1 = Bezier_IsFlatEnough(), iVar1 != 0) {
        puVar2 = (undefined4 *)Buf_GrowAndCopy(local_28,0x20);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -8;
          goto LAB_00bb6aaa;
        }
        iVar6 = 8;
        puVar4 = local_68;
        puVar5 = auStack_110 + 0x22;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = local_48;
        puVar5 = puVar2;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        Buf_AdvanceOffsets(local_28,puVar2 + 8);
        local_8 = local_8 + 1;
      }
      *local_c = local_70;
      local_c[1] = local_6c;
      iVar3 = iVar3 + 1;
      local_c = local_c + 2;
      if (iVar3 == 0x10) break;
      if (local_8 == 0) goto LAB_00bb6a61;
      iVar6 = Buf_GrowAndCopy(local_28,0);
      local_8 = local_8 + -1;
      puVar2 = (undefined4 *)(iVar6 + -0x20);
      puVar4 = auStack_110 + 0x22;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      Buf_AdvanceOffsets(local_28,(undefined4 *)(iVar6 + -0x20));
    }
    if (local_8 != 0) goto LAB_00bb6a67;
LAB_00bb6a61:
    local_10 = param_3;
LAB_00bb6a67:
    iVar1 = (*param_1)(param_2,auStack_110 + 2,iVar3,local_10);
    if (iVar1 < 0) break;
    auStack_110[2] = auStack_110[iVar3 * 2];
    auStack_110[3] = auStack_110[iVar3 * 2 + 1];
  } while (local_8 != 0);
LAB_00bb6aaa:
  Class_FreeIfNotSentinel(local_28);
  return iVar1;
}



// 00bb6abf  Buf_AppendRunLengthOne

/* AI guess (low): Wrap_ForwardWithDefaults - thin wrapper forwarding with default flags
   AI name (med): Forwards to run-length append with fixed flags */

void Buf_AppendRunLengthOne(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Buf_AppendRunLength(param_1,param_2,param_3,1,0,1);
  return;
}



// 00bb6ad9  Buf_AppendRunLengthThree

/* AI guess (low): Wrap_CallWithFlags_00bb6ad9 - forwards to FUN_00bb67af with fixed flags
   AI name (med): Forwards to run-length append with type three */

void Buf_AppendRunLengthThree(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Buf_AppendRunLength(param_1,param_2,param_3,3,0,1);
  return;
}



// 00bb6af3  Span_ProcessRunsCallback

/* AI guess (low): Image_FilterRows - row filter loop over image data
   AI name (med): Iterates row runs calling callback per span (truncated) */

void Span_ProcessRunsCallback
               (int param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_98 [33];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (*(char *)(param_1 + 0x15) != '\0') {
    param_2 = &DAT_00ff4350;
  }
  local_10 = iVar7;
  if (0 < local_c + -1) {
    do {
      local_8 = 0;
      Geom_TransformPoints(param_2,iVar7 + iVar4 * 8,local_98 + 0x20,1);
      local_98[0] = local_98[0x20];
      local_98[1] = local_14;
      iVar3 = iVar4 + 1;
      do {
        if ((*(byte *)(iVar3 + iVar1) & 7) == 1) {
          iVar7 = 0;
          do {
            iVar6 = iVar7;
            iVar5 = iVar3;
            iVar4 = iVar5 + 1;
            if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            iVar7 = iVar6 + 1;
          } while (((iVar7 != 0xf) && (!bVar2)) &&
                  (iVar3 = iVar4, (*(byte *)(iVar4 + iVar1) & 7) == 1));
          Geom_TransformPoints(param_2,local_10 + (iVar4 - iVar7) * 8,local_98 + 2,iVar7);
          if (((bVar2) && (param_3 == 0)) && ((*(byte *)(iVar5 + iVar1) & 0x80) == 0)) {
            local_8 = 1;
          }
          iVar3 = (*param_4)(param_5,local_98,iVar6 + 2,local_8);
          local_98[0] = local_98[iVar7 * 2];
          local_98[1] = local_98[iVar7 * 2 + 1];
          iVar7 = local_10;
        }
        else {
          Geom_TransformPoints(param_2,iVar7 + iVar3 * 8,local_98 + 2,3);
          iVar4 = iVar3 + 3;
          if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
            bVar2 = true;
            if ((param_3 == 0) && ((*(byte *)(iVar3 + 2 + iVar1) & 0x80) == 0)) {
              local_8 = 1;
            }
          }
          else {
            bVar2 = false;
          }
          iVar3 = Bezier_FlattenToLines(param_4,param_5,local_8);
          local_98[0] = local_98[6];
          local_98[1] = local_98[7];
        }
        if (iVar3 < 0) {
          return;
        }
        iVar3 = iVar4;
      } while (!bVar2);
      if ((param_3 != 0) || ((*(byte *)(iVar4 + -1 + iVar1) & 0x80) != 0)) {
        local_98[2] = local_98[0x20];
        local_98[3] = local_14;
        (*param_4)(param_5,local_98,2,2);
      }
    } while (iVar4 < local_c + -1);
  }
  return;
}



// 00bb6c85  Mat_CopyFromRecordFixed

/* AI guess (low): Class_CopyFromRecord - copies fields from record via helper call
   AI name (med): Converts six floats to fixed point and copies field */

void Mat_CopyFromRecordFixed(int param_1,int param_2)

{
  Math_ConvertFloatBitsToFixed(param_1,0x10,param_2,6);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  return;
}



// 00bb6ca5  Geom_TransformPoints

/* AI guess (low): Unk_Leaf_00bb6ca5 - Leaf routine, no callees or strings
   AI name (med): Applies 2x2 fixed-point transform to point pairs */

void Geom_TransformPoints(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    if (param_3 != param_2) {
      memcpy(param_3,param_2,param_4 << 3);
    }
  }
  else {
    iVar4 = param_1[4];
    if (iVar2 < 2) {
      iVar2 = param_1[5];
      param_4 = param_4 + -1;
      if (-1 < param_4) {
        do {
          *param_3 = *param_2 + (iVar4 >> 0xc);
          param_3[1] = param_2[1] + (iVar2 >> 0xc);
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
          param_4 = param_4 + -1;
        } while (-1 < param_4);
      }
    }
    else {
      iVar4 = iVar4 * 0x10;
      if (iVar2 < 4) {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            *param_3 = *param_1 * *param_2 + iVar4 >> 0x10;
            param_3[1] = param_2[1] * param_1[3] + iVar2 * 0x10 >> 0x10;
            param_2 = param_2 + 2;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
      else {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            iVar3 = *param_2;
            *param_3 = param_1[2] * param_2[1] + *param_1 * iVar3 + iVar4 >> 0x10;
            piVar1 = param_2 + 1;
            param_2 = param_2 + 2;
            param_3[1] = param_1[3] * *piVar1 + param_1[1] * iVar3 + iVar2 * 0x10 >> 0x10;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
    }
  }
  return;
}



// 00bb6dbe  Rect_FromTileRange

/* AI guess (low): Rect_ComputeFromTileRange - scales tile coords to rect and orders min and max
   AI name (med): Scales tile range to rect, orders min and max */

void Rect_FromTileRange(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                       int *param_6)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = param_2 << 4;
  local_10 = param_3 << 4;
  local_c = (param_2 + param_4) * 0x10;
  local_8 = (param_3 + param_5) * 0x10;
  Geom_TransformPoints(param_1,&local_14,param_6,2);
  iVar1 = *param_6;
  if (param_6[2] < iVar1) {
    *param_6 = param_6[2];
    param_6[2] = iVar1;
  }
  iVar1 = param_6[1];
  if (param_6[3] < iVar1) {
    param_6[1] = param_6[3];
    param_6[3] = iVar1;
  }
  return;
}



// 00bb6e26  Mat_SetIdentity

/* AI name (med): Writes identity-style 2x3 matrix values */

void Mat_SetIdentity(undefined4 *param_1)

{
  param_1[6] = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0x3f800000;
  return;
}



// 00bb6e87  List_FreeAllNodes_00bb6e87

/* AI name (med): walks list freeing each node and payload */

void List_FreeAllNodes_00bb6e87(void)

{
  int iVar1;
  int in_EAX;
  
  while (in_EAX != 0) {
    iVar1 = *(int *)(in_EAX + 8);
    SafeFree_Object(*(undefined4 *)(in_EAX + 4));
    SafeFree_Object(in_EAX);
    in_EAX = iVar1;
  }
  return;
}



// 00bb6ed4  Buf_ReserveRingSlot

/* AI guess (low): Unk_ProcessTwoD - Two helper calls, no clear purpose
   AI name (med): Allocates ring buffer slots with doubling growth */

int Buf_ReserveRingSlot(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI[2] < param_1) {
    piVar1 = (int *)unaff_ESI[4];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)Mem_AllocWithFloatConst(0xc);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar3 = unaff_ESI[1];
      while( true ) {
        iVar2 = Mem_AllocWithFloatConst(iVar3);
        piVar1[1] = iVar2;
        if (iVar2 != 0) break;
        if (iVar3 == *unaff_ESI) {
          SafeFree_Object(piVar1);
          return 0;
        }
        iVar3 = iVar3 >> 1;
      }
      *piVar1 = iVar3;
      unaff_ESI[1] = iVar3 * 2;
    }
    else {
      unaff_ESI[4] = piVar1[2];
    }
    piVar1[2] = unaff_ESI[3];
    unaff_ESI[3] = (int)piVar1;
    unaff_ESI[2] = *piVar1;
  }
  unaff_ESI[2] = unaff_ESI[2] - param_1;
  return *(int *)(unaff_ESI[3] + 4) + unaff_ESI[2];
}



// 00bb6f4c  Obj_InitIndexedRecord

/* AI guess (low): Obj_InitIndexedRecord - Initializes indexed record with table and sentinel
   AI name (med): Initializes indexed record with table and sentinel */

void Obj_InitIndexedRecord(int param_1,undefined2 param_2)

{
  short sVar1;
  int in_EAX;
  short *in_ECX;
  
  *(undefined2 *)(in_EAX + 8) = param_2;
  *(short **)(in_EAX + 0xc) = in_ECX;
  *(int *)(in_EAX + 0x10) = param_1 + -4;
  *(undefined2 *)(in_EAX + 10) = 1;
  sVar1 = *in_ECX;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(int *)(in_EAX + 0x14) = sVar1 * 0x10000 + 0x8000;
  return;
}



// 00bb6f9d  Obj_AllocAndInit0xCC

/* AI name (med): reuses or allocates 0xCC object, sets defaults */

undefined4 Obj_AllocAndInit0xCC(int *param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (DAT_01988f4c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)Mem_AllocWithFloatConst(0xcc);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xfffffff8;
    }
    else {
      *puVar3 = in_EAX;
      puVar3[0x29] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[3] = 0x80;
      puVar3[4] = 0x80;
      puVar3[0x2c] = 0;
      puVar3[0x2d] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x2a] = 0xe0;
      puVar3[0x2b] = 0xe0;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      *(undefined2 *)(puVar3 + 2) = 0;
      *(undefined2 *)((int)puVar3 + 10) = 0;
      puVar3[0x2f] = 0;
      puVar3[0x30] = 0;
      puVar3[0x31] = 0;
      puVar3[0x32] = 0;
      puVar3[0xd] = 0;
      puVar3[0xc] = puVar3 + 0x13;
      uVar2 = Obj_InitIndexedRecord(&DAT_00ff4374,1);
      puVar3[0x14] = uVar2;
      puVar3[0x13] = 0;
      Obj_InitIndexedRecord(&DAT_00ff437c,1);
      puVar1 = puVar3 + 0x21;
      puVar3[0x1a] = puVar1;
      *puVar1 = 0;
      puVar3[0x28] = puVar1;
      puVar3[0x1b] = 0;
      puVar3[0x1d] = &DAT_00ff4374;
      puVar3[0x22] = puVar3 + 0x1a;
      puVar3[0x24] = &DAT_00ff4378;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *(undefined2 *)(puVar3 + 0xb) = 1;
      uVar2 = 0;
    }
  }
  else {
    *DAT_01988f4c = in_EAX;
    *param_1 = (int)DAT_01988f4c;
    DAT_01988f4c = (undefined4 *)0x0;
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb70b5  Obj_ReleaseListsAndFree

/* AI guess (low): Wrap_bb6e87 - Calls helpers, purpose unclear
   AI name (med): Frees four lists and two owned buffers, then self */

void Obj_ReleaseListsAndFree(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (DAT_01988f4c == 0) {
      DAT_01988f4c = unaff_ESI;
      return;
    }
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    List_FreeAllNodes_00bb6e87();
    if (*(int *)(unaff_ESI + 0xbc) != 0) {
      SafeFree_Object(*(int *)(unaff_ESI + 0xbc));
    }
    if (*(int *)(unaff_ESI + 0xc4) != 0) {
      SafeFree_Object(*(int *)(unaff_ESI + 0xc4));
    }
    SafeFree_Object(unaff_ESI);
  }
  return;
}



// 00bb7116  Global_ResetOnce

/* AI name (med): flushes global once when enabled */

void Global_ResetOnce(void)

{
  if (DAT_01988f4c != 0) {
    DAT_01988f4c = 0xffffffff;
    Obj_ReleaseListsAndFree();
    DAT_01988f4c = 0;
  }
  return;
}



// 00bb7137  Xui_CopyRectAndGrowBuffer

/* AI name (med): Copies four shorts, grows buffer when size too small */

undefined4 Xui_CopyRectAndGrowBuffer(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int unaff_ESI;
  
  *(short *)(unaff_ESI + 4) = (short)*in_EAX;
  *(short *)(unaff_ESI + 6) = (short)in_EAX[1];
  *(short *)(unaff_ESI + 8) = (short)in_EAX[2];
  *(short *)(unaff_ESI + 10) = (short)in_EAX[3];
  iVar1 = (in_EAX[2] - *in_EAX) * 2 + 2;
  if (*(int *)(unaff_ESI + 200) < iVar1) {
    iVar2 = Wrap_Unk_00427680(*(undefined4 *)(unaff_ESI + 0xc4),iVar1);
    if (iVar2 == 0) {
      return 0xfffffff8;
    }
    *(int *)(unaff_ESI + 200) = iVar1;
    *(int *)(unaff_ESI + 0xc4) = iVar2;
  }
  return 0;
}



// 00bb718d  Table_InsertSortedRecordList

/* AI guess (low): Unk_Calls_bb6ed4 - Calls helpers, purpose unclear
   AI name (med): Reverses array if needed, inserts sorted record */

undefined4 Table_InsertSortedRecordList(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EDI;
  
  puVar4 = *(undefined4 **)(unaff_EDI + 0x28);
  puVar1 = *(undefined4 **)(unaff_EDI + 0x20);
  if (puVar4 != puVar1) {
    puVar3 = puVar1;
    if (*(short *)(unaff_EDI + 0x2c) < 0) {
      for (; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
        uVar2 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar2;
      }
    }
    if (*(int *)(unaff_EDI + 0xa4) == 0) {
      puVar4 = (undefined4 *)Buf_ReserveRingSlot(0x1c);
      *(undefined4 **)(unaff_EDI + 0xa4) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        return 0xfffffff8;
      }
      *puVar4 = 0;
    }
    *(undefined4 *)(unaff_EDI + 0xa4) = **(undefined4 **)(unaff_EDI + 0xa4);
    piVar5 = (int *)Obj_InitIndexedRecord(puVar1,(int)*(short *)(unaff_EDI + 0x2c));
    piVar6 = *(int **)(unaff_EDI + 0xa0);
    while (*(short *)(piVar5[3] + 2) < *(short *)(piVar6[3] + 2)) {
      piVar6 = (int *)piVar6[1];
    }
    while (*(short *)(*(int *)(*piVar6 + 0xc) + 2) < *(short *)(piVar5[3] + 2)) {
      piVar6 = (int *)*piVar6;
    }
    *piVar5 = *piVar6;
    piVar5[1] = (int)piVar6;
    *(int **)(*piVar6 + 4) = piVar5;
    *piVar6 = (int)piVar5;
    *(int **)(unaff_EDI + 0xa0) = piVar5;
    *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x20);
  }
  return 0;
}



// 00bb7250  List_PushFreeNode

/* AI name (med): Pushes node onto free list head */

void List_PushFreeNode(int param_1)

{
  int *in_ECX;
  
  *(int *)in_ECX[1] = *in_ECX;
  *(int *)(*in_ECX + 4) = in_ECX[1];
  *in_ECX = *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0xa4) = (int)in_ECX;
  return;
}



// 00bb7274  Timeline_AdvanceEvents

/* AI name (med): advances timed events in list */

void Timeline_AdvanceEvents(int param_1,short param_2)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  
  while (*(short *)(*(int *)(*(int *)(param_1 + 0xa0) + 0xc) + 2) <= param_2) {
    piVar2 = *(int **)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = *piVar2;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    piVar4 = (int *)(param_1 + 0x30);
    iVar6 = *(int *)(*piVar4 + 0x14);
    while (iVar6 < piVar2[5]) {
      piVar4 = (int *)*piVar4;
      iVar6 = *(int *)(*piVar4 + 0x14);
    }
    *piVar2 = *piVar4;
    piVar2[1] = (int)piVar4;
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar4 = (int)piVar2;
  }
  piVar4 = *(int **)(param_1 + 0x30);
  do {
    while( true ) {
      if (piVar4 == (int *)(param_1 + 0x4c)) {
        return;
      }
      *(short *)((int)piVar4 + 10) = *(short *)((int)piVar4 + 10) + -1;
      if (*(short *)((int)piVar4 + 10) == 0) break;
      piVar4[5] = piVar4[5] + piVar4[6];
LAB_00bb735c:
      piVar2 = (int *)*piVar4;
      while (piVar4[5] < *(int *)(piVar4[1] + 0x14)) {
        piVar3 = (int *)piVar4[1];
        *piVar3 = *piVar4;
        *(int **)(*piVar4 + 4) = piVar3;
        *(int **)piVar3[1] = piVar4;
        piVar4[1] = piVar3[1];
        *piVar4 = (int)piVar3;
        piVar3[1] = (int)piVar4;
      }
      piVar4 = piVar2;
    }
    psVar1 = (short *)piVar4[3];
    if (psVar1 != (short *)piVar4[4]) {
      iVar5 = (int)psVar1[2] - (int)*psVar1;
      iVar9 = (int)param_2 - (int)psVar1[1];
      iVar8 = (int)psVar1[3] - (int)psVar1[1];
      piVar4[5] = *psVar1 * 0x10000 + 0x8000;
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = (iVar5 * 0x10000) / iVar8;
      }
      piVar4[6] = iVar6;
      sVar7 = (short)iVar8;
      *(short *)((int)piVar4 + 10) = sVar7;
      if (iVar9 != 0) {
        piVar4[5] = piVar4[5] + iVar6 * iVar9;
        *(short *)((int)piVar4 + 10) = sVar7 - (short)iVar9;
      }
      piVar4[3] = (int)(psVar1 + 2);
      goto LAB_00bb735c;
    }
    piVar4 = (int *)List_PushFreeNode(param_1);
  } while( true );
}



// 00bb73f7  Raster_EmitSpanPoints

/* AI guess (low): Raster_EmitSpanPoints - Steps edges with clamps, emits span points
   AI name (med): Steps edges with clamps and emits span points */

int Raster_EmitSpanPoints(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  bool bVar6;
  int local_14;
  undefined2 local_10;
  int local_c;
  int local_8;
  
  puVar5 = *(undefined2 **)(in_EAX + 0x20);
  iVar3 = 0;
  param_2 = param_2 + -1;
  local_14 = 0;
  local_8 = 0;
  bVar1 = true;
  if (param_2 < 0) {
LAB_00bb7587:
    *(undefined2 **)(in_EAX + 0x20) = puVar5;
    return local_14;
  }
  do {
    iVar2 = local_8;
    local_8 = param_1[1] + 8 >> 4;
    local_c = *param_1 + 8 >> 4;
    if (local_c < -0xc000) {
      local_c = -0xc000;
    }
    else if (0x4000 < local_c) {
      local_c = 0x4000;
    }
    if (local_8 < -0xc000) {
      local_8 = -0xc000;
    }
    else if (0x4000 < local_8) {
      local_8 = 0x4000;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else if (iVar2 != local_8) {
      if (iVar2 < local_8) {
        if ((*(short *)(in_EAX + 6) < local_8) && (iVar2 < *(short *)(in_EAX + 10))) {
LAB_00bb74bc:
          if (local_c < iVar3) {
            bVar6 = SBORROW4(local_c,(int)*(short *)(in_EAX + 8));
            iVar4 = local_c - *(short *)(in_EAX + 8);
          }
          else {
            bVar6 = SBORROW4(iVar3,(int)*(short *)(in_EAX + 8));
            iVar4 = iVar3 - *(short *)(in_EAX + 8);
          }
          if (bVar6 != iVar4 < 0) {
            bVar6 = *(undefined2 **)(in_EAX + 0x24) <= puVar5;
            if ((((bVar6) || (*(short *)(in_EAX + 0x2c) < 1 == iVar2 <= local_8)) ||
                (puVar5 == *(undefined2 **)(in_EAX + 0x28))) ||
               ((iVar3 != (short)puVar5[-2] || (iVar2 != (short)puVar5[-1])))) {
              *(undefined2 **)(in_EAX + 0x20) = puVar5;
              local_14 = Table_InsertSortedRecordList();
              if (local_14 < 0) goto LAB_00bb7587;
              if (bVar6) {
                iVar4 = Buf_ReserveRingSlot(7);
                *(int *)(in_EAX + 0x24) = iVar4;
                if (iVar4 == 0) {
                  local_14 = -8;
                  goto LAB_00bb7587;
                }
                puVar5 = (undefined2 *)Buf_ReserveRingSlot(*(undefined4 *)(in_EAX + 0x14));
                *(undefined2 **)(in_EAX + 0x28) = puVar5;
              }
              *(ushort *)(in_EAX + 0x2c) = (ushort)(iVar2 < local_8) * 2 + -1;
              local_10 = (undefined2)iVar3;
              *puVar5 = local_10;
              puVar5[1] = (short)iVar2;
              puVar5 = puVar5 + 2;
            }
            *puVar5 = (undefined2)local_c;
            puVar5[1] = (undefined2)local_8;
            puVar5 = puVar5 + 2;
          }
        }
      }
      else if ((*(short *)(in_EAX + 6) < iVar2) && (local_8 < *(short *)(in_EAX + 10)))
      goto LAB_00bb74bc;
    }
    param_1 = param_1 + 2;
    param_2 = param_2 + -1;
    if (param_2 < 0) goto LAB_00bb7587;
    iVar3 = local_c;
  } while( true );
}



// 00bb7593  Wrap_InsertSortedRecord

/* AI guess (low): Wrap_Unk00bb718d - single forwarding call
   AI name (med): Single forwarding call to sorted record insert */

void Wrap_InsertSortedRecord(void)

{
  Table_InsertSortedRecordList();
  return;
}



// 00bb75a1  Raster_FlushSpanCoverage

/* AI guess (low): Unk_CallsPair_00bb75a1 - Calls two helpers, no strings
   AI guess (low): Raster_FlushSpanCoverage - Calls vtable, advances events, emits coverage spans
   AI name (med): Calls vtable, advances timeline events, frees list nodes; truncated */

int Raster_FlushSpanCoverage(ushort param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (-(uint)(in_EAX != 0) & 0x7ffe) + 1;
  unaff_ESI[0x28] = unaff_ESI[0x1a];
  uVar6 = *(ushort *)((int)unaff_ESI + 6);
  local_8 = (uint)uVar6;
  local_c = (uint)(short)unaff_ESI[1];
  puVar2 = (undefined4 *)*unaff_ESI;
  local_1c = (int)*(short *)((int)unaff_ESI + 10) - (int)(short)uVar6;
  iVar8 = (int)(short)unaff_ESI[2] - local_c;
  uVar3 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f) & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  local_28 = uVar3 - local_c;
  local_24 = ((short)param_1 + 8 >> 4) + (int)(short)uVar6;
  local_20 = iVar8;
  local_18 = (*(code *)*puVar2)(puVar2,&local_28,param_2);
  if (-1 < local_18) {
LAB_00bb76be:
    if ((short)local_8 < *(short *)((int)unaff_ESI + 10)) {
      param_2 = (ushort *)unaff_ESI[0x31];
      Timeline_AdvanceEvents(unaff_ESI,local_8);
      local_14 = (undefined4 *)unaff_ESI[0xc];
      param_1 = 0;
      iVar7 = 0;
      do {
        iVar4 = (int)*(short *)((int)local_14 + 0x16) - local_c;
        iVar5 = iVar7;
        if (iVar7 < iVar4) {
          iVar5 = iVar4;
          if ((iVar8 < iVar4) && (iVar5 = iVar8, (param_1 & (ushort)local_10) == 0))
          goto LAB_00bb7694;
          uVar6 = ((short)iVar5 - (short)iVar7) * 0x10;
          if ((param_1 & (ushort)local_10) != 0) {
            uVar6 = uVar6 | 0xf;
          }
          puVar1 = param_2 + 1;
          *param_2 = uVar6;
          param_2 = puVar1;
          if (iVar8 <= iVar5) goto LAB_00bb7694;
        }
        param_1 = param_1 + *(short *)(local_14 + 2);
        local_14 = (undefined4 *)*local_14;
        iVar7 = iVar5;
      } while( true );
    }
LAB_00bb76cc:
    (*(code *)puVar2[3])(puVar2);
    while ((int *)unaff_ESI[0xc] != unaff_ESI + 0x13) {
      List_PushFreeNode(unaff_ESI);
    }
    while ((int *)unaff_ESI[0x1a] != unaff_ESI + 0x21) {
      List_PushFreeNode(unaff_ESI);
    }
    unaff_ESI[0x28] = (int)(unaff_ESI + 0x21);
    while (unaff_ESI[6] != 0) {
      iVar8 = unaff_ESI[6];
      unaff_ESI[6] = *(int *)(iVar8 + 8);
      *(int *)(iVar8 + 8) = unaff_ESI[7];
      unaff_ESI[7] = iVar8;
    }
    unaff_ESI[8] = 0;
    unaff_ESI[9] = 0;
    unaff_ESI[10] = 0;
    *(undefined2 *)(unaff_ESI + 0xb) = 1;
  }
  return local_18;
LAB_00bb7694:
  *param_2 = 0;
  (*(code *)puVar2[1])(puVar2,local_c,unaff_ESI[0x31]);
  if (((int *)unaff_ESI[0xc] == unaff_ESI + 0x13) && ((int *)unaff_ESI[0x1a] == unaff_ESI + 0x21))
  goto LAB_00bb76cc;
  local_8 = local_8 + 1;
  goto LAB_00bb76be;
}



// 00bb775a  Raster_RenderSpanRect

/* AI guess (low): Obj_ProcessDispatch - Dispatches processing via helpers
   AI name (med): Builds span rect, copies buffers, calls span helpers */

int Raster_RenderSpanRect
              (int param_1,int *param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 local_38 [32];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  Compress_InitEmitter(local_38,*param_2);
  iVar1 = Obj_AllocAndInit0xCC(&local_8);
  if (-1 < iVar1) {
    local_18 = (int)*param_3;
    local_14 = (int)param_3[1];
    local_10 = param_3[2] + local_18;
    iVar1 = (int)(short)(*(short *)(param_1 + 0x42) + 8 >> 4);
    local_c = param_3[3] + local_14;
    if (local_14 + iVar1 < 0) {
      local_14 = -iVar1;
    }
    else if (*(int *)(*param_2 + 0xc) < local_14 + iVar1) {
      local_14 = *(int *)(*param_2 + 0xc) - iVar1;
    }
    if (*(int *)(*param_2 + 0xc) < local_c + iVar1) {
      local_c = *(int *)(*param_2 + 0xc) - iVar1;
    }
    else if (local_c + iVar1 < 0) {
      local_c = -iVar1;
    }
    iVar1 = Xui_CopyRectAndGrowBuffer();
    if (-1 < iVar1) {
      iVar1 = Span_ProcessRunsCallback(param_4,param_1 + 0x20,1,&LAB_00bb7732,local_8);
      if (-1 < iVar1) {
        iVar1 = Raster_FlushSpanCoverage(*(undefined2 *)(param_1 + 0x42),param_5);
      }
    }
    Obj_ReleaseListsAndFree();
  }
  Stub_NoOp_bb9700(local_38);
  return iVar1;
}



// 00bb7858  Deflate_InsertStringHash

/* AI name (med): Hash chain insertion for LZ77 window matching */

undefined4 Deflate_InsertStringHash(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (param_2 == (void *)0x0)) || (*(int *)(iVar1 + 4) != 0x2a)) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = Checksum_Adler32(*(undefined4 *)(param_1 + 0x30),param_2,param_3);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    if (2 < param_3) {
      uVar3 = *(int *)(iVar1 + 0x24) - 0x106;
      if (uVar3 < param_3) {
        param_2 = (void *)((int)param_2 + (param_3 - uVar3));
        param_3 = uVar3;
      }
      memcpy(*(void **)(iVar1 + 0x30),param_2,param_3);
      *(uint *)(iVar1 + 100) = param_3;
      *(uint *)(iVar1 + 0x54) = param_3;
      uVar3 = (uint)**(byte **)(iVar1 + 0x30);
      *(uint *)(iVar1 + 0x40) = uVar3;
      uVar4 = 0;
      *(uint *)(iVar1 + 0x40) =
           (uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f) ^
           (uint)(*(byte **)(iVar1 + 0x30))[1]) & *(uint *)(iVar1 + 0x4c);
      do {
        uVar3 = ((uint)*(byte *)(*(int *)(iVar1 + 0x30) + 2 + uVar4) ^
                *(int *)(iVar1 + 0x40) << ((byte)*(undefined4 *)(iVar1 + 0x50) & 0x1f)) &
                *(uint *)(iVar1 + 0x4c);
        *(uint *)(iVar1 + 0x40) = uVar3;
        *(undefined2 *)(*(int *)(iVar1 + 0x38) + (*(uint *)(iVar1 + 0x2c) & uVar4) * 2) =
             *(undefined2 *)(*(int *)(iVar1 + 0x3c) + uVar3 * 2);
        *(short *)(*(int *)(iVar1 + 0x3c) + *(int *)(iVar1 + 0x40) * 2) = (short)uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 <= param_3 - 3);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb793f  Buf_WriteWordBE

/* AI name (med): Writes 16-bit value big-endian into buffer */

void Buf_WriteWordBE(void)

{
  int in_EAX;
  undefined4 in_EDX;
  
  *(char *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = (char)((uint)in_EDX >> 8);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(char *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) = (char)in_EDX;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  return;
}



// 00bb7961  Stream_CopyFromBufferAdvance

/* AI name (med): Copies available bytes from buffer, advances counters */

void Stream_CopyFromBufferAdvance(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint _Size;
  
  _Size = *(uint *)(*(int *)(in_EAX + 0x1c) + 0x14);
  if (*(uint *)(in_EAX + 0x10) < _Size) {
    _Size = *(uint *)(in_EAX + 0x10);
  }
  if (_Size != 0) {
    memcpy(*(void **)(in_EAX + 0xc),*(void **)(*(int *)(in_EAX + 0x1c) + 0x10),_Size);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x10);
    *piVar1 = *piVar1 + _Size;
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + _Size;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) - _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x14);
    *piVar1 = *piVar1 - _Size;
    iVar2 = *(int *)(in_EAX + 0x1c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}



// 00bb79ae  Zlib_DeflateInflateStep

/* AI name (high): Zlib stream step with stream and buffer error messages */

uint Zlib_DeflateInflateStep(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((param_1 == (int *)0x0) || (puVar1 = (undefined4 *)param_1[7], puVar1 == (undefined4 *)0x0))
     || (4 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar1[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_00bb7a07;
  iVar2 = puVar1[8];
  *puVar1 = param_1;
  puVar1[8] = param_2;
  if (puVar1[1] == 0x2a) {
    puVar1[1] = 0x71;
    Buf_WriteWordBE();
    if (puVar1[0x19] != 0) {
      Buf_WriteWordBE();
      Buf_WriteWordBE();
    }
    param_1[0xc] = 1;
  }
  if (puVar1[5] == 0) {
    if (((param_1[1] == 0) && ((int)param_2 <= iVar2)) && (param_2 != 4)) goto LAB_00bb7a07;
LAB_00bb7ace:
    if (puVar1[1] == 0x29a) {
      if (param_1[1] != 0) {
LAB_00bb7a07:
        param_1[6] = (int)"buffer error";
        return 0xfffffffb;
      }
LAB_00bb7ae4:
      if ((puVar1[0x1b] != 0) || ((param_2 != 0 && (puVar1[1] != 0x29a)))) goto LAB_00bb7afa;
    }
    else {
      if (param_1[1] == 0) goto LAB_00bb7ae4;
LAB_00bb7afa:
      iVar2 = (**(code **)(&DAT_00ff4388 + puVar1[0x1f] * 0xc))(puVar1,param_2);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        puVar1[1] = 0x29a;
      }
      if ((iVar2 == 0) || (iVar2 == 2)) {
        if (param_1[4] != 0) {
          return 0;
        }
        goto LAB_00bb7aaa;
      }
      if (iVar2 == 1) {
        if (param_2 == 1) {
          Bits_WriteCodewordTrailer(puVar1);
        }
        else {
          BitWriter_WriteBits(puVar1,0,0,0);
          if (param_2 == 3) {
            *(undefined2 *)(puVar1[0xf] + -2 + puVar1[0x11] * 2) = 0;
            memset((void *)puVar1[0xf],0,puVar1[0x11] * 2 - 2);
          }
        }
        Stream_CopyFromBufferAdvance();
        if (param_1[4] == 0) goto LAB_00bb7aaa;
      }
    }
    if (param_2 == 4) {
      if (puVar1[6] == 0) {
        Buf_WriteWordBE();
        Buf_WriteWordBE();
        Stream_CopyFromBufferAdvance();
        puVar1[6] = 0xffffffff;
        return (uint)(puVar1[5] == 0);
      }
      return 1;
    }
  }
  else {
    Stream_CopyFromBufferAdvance();
    if (param_1[4] != 0) goto LAB_00bb7ace;
LAB_00bb7aaa:
    puVar1[8] = 0xffffffff;
  }
  return 0;
}



// 00bb7bdc  Resource_FreeByTypeCode

/* AI guess (low): Resource_FreeByType - Frees resource children by type code
   AI name (med): Frees children by type code 0x2a, 0x71, 0x29a */

undefined4 Resource_FreeByTypeCode(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     ((iVar2 = *(int *)(iVar1 + 4), iVar2 != 0x2a && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    uVar3 = 0xfffffffe;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x3c);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (iVar2 != 0x71) {
      return 0;
    }
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// 00bb7c65  Obj_CopyPayloadAndAllocate

/* AI name (med): copies 0xe dwords, allocates 0x16b8 payload */

undefined4 Obj_CopyPayloadAndAllocate(undefined4 *param_1,undefined4 *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) ||
     (_Src = (void *)param_2[7], _Src == (void *)0x0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    puVar1 = param_1;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    puVar1 = (undefined4 *)(*(code *)param_1[8])(param_1[10],1,0x16b8);
    if (puVar1 != (undefined4 *)0x0) {
      param_1[7] = puVar1;
      memcpy(puVar1,_Src,0x16b8);
      *puVar1 = param_1;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[9],2);
      puVar1[0xc] = uVar3;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[9],2);
      puVar1[0xe] = uVar3;
      uVar3 = (*(code *)param_1[8])(param_1[10],puVar1[0x11],2);
      puVar1[0xf] = uVar3;
      iVar2 = (*(code *)param_1[8])(param_1[10],puVar1[0x5a5],4);
      puVar1[2] = iVar2;
      if ((((void *)puVar1[0xc] != (void *)0x0) && (puVar1[0xe] != 0)) &&
         ((puVar1[0xf] != 0 && (iVar2 != 0)))) {
        memcpy((void *)puVar1[0xc],*(void **)((int)_Src + 0x30),puVar1[9] * 2);
        memcpy((void *)puVar1[0xe],*(void **)((int)_Src + 0x38),puVar1[9] * 2);
        memcpy((void *)puVar1[0xf],*(void **)((int)_Src + 0x3c),puVar1[0x11] * 2);
        memcpy((void *)puVar1[2],*(void **)((int)_Src + 8),puVar1[3]);
        puVar1[4] = (*(int *)((int)_Src + 0x10) - *(int *)((int)_Src + 8)) + puVar1[2];
        puVar1[0x5a4] = puVar1[0x5a5] * 3 + puVar1[2];
        puVar1[0x2c4] = puVar1 + 0x23;
        puVar1[0x2c7] = puVar1 + 0x260;
        puVar1[0x2ca] = puVar1 + 0x29d;
        puVar1[0x5a7] = iVar2 + (puVar1[0x5a5] & 0xfffffffe);
        return 0;
      }
      Resource_FreeByTypeCode(param_1);
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}



// 00bb7e25  Obj_ResetPresetTable

/* AI guess (low): Obj_ResetPresetTable - resets state fields from preset lookup table
   AI name (med): Resets state fields from preset lookup table */

void Obj_ResetPresetTable(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x34) = *(int *)(unaff_ESI + 0x24) * 2;
  *(undefined2 *)(*(int *)(unaff_ESI + 0x3c) + -2 + *(int *)(unaff_ESI + 0x44) * 2) = 0;
  memset(*(void **)(unaff_ESI + 0x3c),0,*(int *)(unaff_ESI + 0x44) * 2 - 2);
  iVar1 = *(int *)(unaff_ESI + 0x7c) * 0xc;
  *(uint *)(unaff_ESI + 0x78) = (uint)*(ushort *)(&DAT_00ff4382 + iVar1);
  *(uint *)(unaff_ESI + 0x84) = (uint)*(ushort *)(&DAT_00ff4380 + iVar1);
  *(uint *)(unaff_ESI + 0x88) = (uint)*(ushort *)(&DAT_00ff4384 + iVar1);
  *(uint *)(unaff_ESI + 0x74) = (uint)*(ushort *)(&DAT_00ff4386 + iVar1);
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 2;
  *(undefined4 *)(unaff_ESI + 0x58) = 2;
  return;
}



// 00bb7e9d  Compress_FindLongestMatch

/* AI guess (low): Unk_StringBuild - Builds string via helper calls
   AI name (med): Hash-chain search for longest match in window */

char * Compress_FindLongestMatch(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  local_c = *(uint *)(in_ECX + 0x74);
  uVar1 = *(uint *)(in_ECX + 100);
  pcVar3 = (char *)(*(int *)(in_ECX + 0x30) + uVar1);
  pcVar2 = *(char **)(in_ECX + 0x70);
  if (*(int *)(in_ECX + 0x24) - 0x106U < uVar1) {
    local_14 = (uVar1 - *(int *)(in_ECX + 0x24)) + 0x106;
  }
  else {
    local_14 = 0;
  }
  local_5 = pcVar3[(int)(pcVar2 + -1)];
  local_6 = pcVar3[(int)pcVar2];
  if (*(char **)(in_ECX + 0x84) <= pcVar2) {
    local_c = local_c >> 2;
  }
  local_10 = *(uint *)(in_ECX + 0x88);
  if (*(uint *)(in_ECX + 0x6c) < *(uint *)(in_ECX + 0x88)) {
    local_10 = *(uint *)(in_ECX + 0x6c);
  }
  do {
    pcVar6 = (char *)(*(int *)(in_ECX + 0x30) + param_1);
    if ((((pcVar6[(int)pcVar2] == local_6) && (pcVar6[(int)(pcVar2 + -1)] == local_5)) &&
        (*pcVar6 == *pcVar3)) && (pcVar6[1] == pcVar3[1])) {
      pcVar6 = pcVar6 + 2;
      pcVar5 = pcVar3 + 2;
      while (((((pcVar4 = pcVar5 + 1, *pcVar4 == pcVar6[1] &&
                (pcVar4 = pcVar5 + 2, *pcVar4 == pcVar6[2])) &&
               ((pcVar4 = pcVar5 + 3, *pcVar4 == pcVar6[3] &&
                ((pcVar4 = pcVar5 + 4, *pcVar4 == pcVar6[4] &&
                 (pcVar4 = pcVar5 + 5, *pcVar4 == pcVar6[5])))))) &&
              (pcVar4 = pcVar5 + 6, *pcVar4 == pcVar6[6])) &&
             (pcVar4 = pcVar5 + 7, *pcVar4 == pcVar6[7]))) {
        pcVar4 = pcVar5 + 8;
        pcVar6 = pcVar6 + 8;
        if ((*pcVar4 != *pcVar6) || (pcVar5 = pcVar4, pcVar3 + 0x102 <= pcVar4)) break;
      }
      pcVar4 = pcVar4 + (0x102 - (int)(pcVar3 + 0x102));
      if ((int)pcVar2 < (int)pcVar4) {
        *(uint *)(in_ECX + 0x68) = param_1;
        if ((int)local_10 <= (int)pcVar4) break;
        local_5 = (pcVar3 + (int)pcVar4)[-1];
        local_6 = pcVar3[(int)pcVar4];
        pcVar2 = pcVar4;
      }
    }
    pcVar4 = pcVar2;
    param_1 = (uint)*(ushort *)(*(int *)(in_ECX + 0x38) + (*(uint *)(in_ECX + 0x2c) & param_1) * 2);
    if (param_1 <= local_14) break;
    local_c = local_c - 1;
    pcVar2 = pcVar4;
  } while (local_c != 0);
  pcVar2 = *(char **)(in_ECX + 0x6c);
  if (pcVar4 <= *(char **)(in_ECX + 0x6c)) {
    pcVar2 = pcVar4;
  }
  return pcVar2;
}



// 00bb7fe4  RingBuf_CopyAndCompact

/* AI name (med): Copies stream data and compacts ring indices */

void RingBuf_CopyAndCompact(void)

{
  uint _Size;
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  _Size = unaff_ESI[9];
  do {
    uVar6 = unaff_ESI[0x19];
    local_c = (unaff_ESI[0xd] - uVar6) - unaff_ESI[0x1b];
    if (local_c == 0) {
      if ((uVar6 == 0) && (unaff_ESI[0x1b] == 0)) {
        local_c = _Size;
      }
      else {
LAB_00bb8024:
        if ((_Size - 0x106) + unaff_ESI[9] <= uVar6) {
          memcpy((void *)unaff_ESI[0xc],(void *)(unaff_ESI[0xc] + _Size),_Size);
          iVar7 = unaff_ESI[0x11];
          unaff_ESI[0x1a] = unaff_ESI[0x1a] - _Size;
          unaff_ESI[0x19] = unaff_ESI[0x19] - _Size;
          unaff_ESI[0x15] = unaff_ESI[0x15] - _Size;
          puVar4 = (ushort *)(unaff_ESI[0xf] + iVar7 * 2);
          do {
            puVar4 = puVar4 + -1;
            iVar7 = iVar7 + -1;
            *puVar4 = ~-(ushort)(*puVar4 < _Size) & *puVar4 - (short)_Size;
          } while (iVar7 != 0);
          puVar4 = (ushort *)(unaff_ESI[0xe] + _Size * 2);
          uVar6 = _Size;
          do {
            puVar4 = puVar4 + -1;
            uVar6 = uVar6 - 1;
            *puVar4 = ~-(ushort)(*puVar4 < _Size) & *puVar4 - (short)_Size;
          } while (uVar6 != 0);
          local_c = local_c + _Size;
        }
      }
    }
    else {
      if (local_c != 0xffffffff) goto LAB_00bb8024;
      local_c = 0xfffffffe;
    }
    piVar1 = (int *)*unaff_ESI;
    if (piVar1[1] == 0) {
      return;
    }
    iVar7 = unaff_ESI[0x1b];
    iVar2 = unaff_ESI[0x19];
    uVar6 = piVar1[1];
    iVar3 = unaff_ESI[0xc];
    local_8 = uVar6;
    if (local_c < uVar6) {
      local_8 = local_c;
    }
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      piVar1[1] = uVar6 - local_8;
      if (*(int *)(piVar1[7] + 0x18) == 0) {
        iVar5 = Checksum_Adler32(piVar1[0xc],*piVar1,local_8);
        piVar1[0xc] = iVar5;
      }
      memcpy((void *)(iVar7 + iVar2 + iVar3),(void *)*piVar1,local_8);
      *piVar1 = *piVar1 + local_8;
      piVar1[2] = piVar1[2] + local_8;
    }
    unaff_ESI[0x1b] = unaff_ESI[0x1b] + local_8;
    if (2 < (uint)unaff_ESI[0x1b]) {
      uVar6 = (uint)*(byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]);
      unaff_ESI[0x10] = uVar6;
      unaff_ESI[0x10] =
           (uVar6 << ((byte)unaff_ESI[0x14] & 0x1f) ^
           (uint)((byte *)(unaff_ESI[0x19] + unaff_ESI[0xc]))[1]) & unaff_ESI[0x13];
    }
    if (0x105 < (uint)unaff_ESI[0x1b]) {
      return;
    }
    if (*(int *)(*unaff_ESI + 4) == 0) {
      return;
    }
  } while( true );
}



// 00bb8875  Stream_InitState

/* AI name (med): Resets stream buffer fields and flags */

undefined4 Stream_InitState(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0x47) + 0x2a;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    Compress_InitState(iVar1);
    Obj_ResetPresetTable();
    uVar2 = 0;
  }
  return uVar2;
}



// 00bb8987  Zlib_InitDeflateState

/* AI name (med): validates params, allocates deflate state buffers */

undefined4
Zlib_InitDeflateState
          (int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,char *param_7,
          int param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    uVar6 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(code **)(param_1 + 0x20) = Mem_CallocWrapper;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined1 **)(param_1 + 0x24) = &LAB_00bb3ca6;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      bVar5 = param_4 < 0;
      if (bVar5) {
        param_4 = -param_4;
      }
      local_8 = (uint)bVar5;
      if (((param_5 - 1U < 9) && (param_3 == 8)) &&
         ((param_4 - 9U < 7 && ((param_2 < 10 && (param_6 < 3)))))) {
        piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8);
        if (piVar1 != (int *)0x0) {
          piVar1[1] = 0x2a;
          *(int **)(param_1 + 0x1c) = piVar1;
          piVar1[10] = param_4;
          piVar1[6] = local_8;
          iVar4 = 1 << ((byte)param_4 & 0x1f);
          piVar1[0xb] = iVar4 + -1;
          iVar2 = 1 << ((byte)(param_5 + 7) & 0x1f);
          piVar1[0x12] = param_5 + 7;
          *piVar1 = param_1;
          piVar1[0x11] = iVar2;
          piVar1[0x13] = iVar2 + -1;
          piVar1[9] = iVar4;
          piVar1[0x14] = (param_5 + 9U) / 3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar4,2);
          piVar1[0xc] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[9],2);
          piVar1[0xe] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0x11],2);
          piVar1[0xf] = iVar2;
          uVar3 = 1 << ((char)param_5 + 6U & 0x1f);
          piVar1[0x5a5] = uVar3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),uVar3,4);
          uVar3 = piVar1[0x5a5];
          piVar1[3] = uVar3 << 2;
          piVar1[2] = iVar2;
          if ((((piVar1[0xc] != 0) && (piVar1[0xe] != 0)) && (piVar1[0xf] != 0)) && (iVar2 != 0)) {
            piVar1[0x1f] = param_2;
            piVar1[0x5a7] = iVar2 + (uVar3 & 0xfffffffe);
            piVar1[0x5a4] = uVar3 * 3 + iVar2;
            piVar1[0x20] = param_6;
            *(undefined1 *)((int)piVar1 + 0x1d) = 8;
            uVar6 = Stream_InitState(param_1);
            return uVar6;
          }
          *(char **)(param_1 + 0x18) = "insufficient memory";
          Resource_FreeByTypeCode(param_1);
        }
        return 0xfffffffc;
      }
    }
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}



// 00bb8b36  Wrap_ForwardTo_bb8987

/* AI name (med): wrapper calling sibling with fixed arguments */

void Wrap_ForwardTo_bb8987
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Zlib_InitDeflateState(param_1,param_2,8,0xf,8,0,param_3,param_4);
  return;
}



// 00bb8b56  Alloc_InitRecord0x1C

/* AI name (med): allocates 0x1C record and fills fields */

void Alloc_InitRecord0x1C
               (undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
  }
  return;
}



// 00bb8b89  Inflate_RunStateMachine

/* AI guess (low): Ring_CopyRange - copies ring buffer range with index arithmetic
   AI name (med): Inflate state machine with Huffman table decode */

void Inflate_RunStateMachine(uint param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puStack_14;
  undefined1 *local_10;
  uint local_c;
  byte *local_8;
  
  piVar6 = param_2;
  iVar5 = param_1;
  local_8 = (byte *)*param_2;
  local_c = param_2[1];
  puVar10 = *(undefined1 **)(param_1 + 0x34);
  piVar2 = *(int **)(param_1 + 4);
  param_2 = *(int **)(param_1 + 0x20);
  if (puVar10 < *(undefined1 **)(param_1 + 0x30)) {
    local_10 = *(undefined1 **)(param_1 + 0x30) + (-1 - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_1 + 0x2c) - (int)puVar10);
    param_1 = *(uint *)(param_1 + 0x1c);
  }
  do {
    puVar9 = puVar10;
    switch(*piVar2) {
    case 0:
      if (((undefined1 *)0x101 < local_10) && (9 < local_c)) {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        piVar6[2] = (int)(local_8 + (piVar6[2] - *piVar6));
        *piVar6 = (int)local_8;
        *(undefined1 **)(iVar5 + 0x34) = puVar10;
        param_3 = Inflate_DecodeBlock((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],
                                      piVar2[6],iVar5,piVar6);
        puVar10 = *(undefined1 **)(iVar5 + 0x34);
        local_8 = (byte *)*piVar6;
        local_c = piVar6[1];
        param_2 = *(int **)(iVar5 + 0x20);
        param_1 = *(uint *)(iVar5 + 0x1c);
        if (puVar10 < *(undefined1 **)(iVar5 + 0x30)) {
          local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar10);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
        }
        if (param_3 != 0) {
          *piVar2 = (uint)(param_3 != 1) * 2 + 7;
          break;
        }
      }
      piVar2[3] = (uint)*(byte *)(piVar2 + 4);
      piVar2[2] = piVar2[5];
      *piVar2 = 1;
    case 1:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00ff5810 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
      uVar8 = (uint)bVar1;
      if (uVar8 == 0) {
        piVar2[2] = *(int *)(pbVar7 + 4);
        *piVar2 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
          piVar2[3] = uVar8;
          pbVar7 = pbVar7 + *(int *)(pbVar7 + 4) * 8;
code_r0x00bb8d1f:
          piVar2[2] = (int)pbVar7;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *piVar2 = 9;
            piVar6[6] = (int)"invalid literal/length code";
code_r0x00bb9036:
            param_3 = -3;
            puVar9 = puVar10;
            goto code_r0x00bb8fe5;
          }
          *piVar2 = 7;
        }
      }
      else {
        piVar2[2] = uVar8 & 0xf;
        piVar2[1] = *(int *)(pbVar7 + 4);
        *piVar2 = 2;
      }
      break;
    case 2:
      for (; param_1 < (uint)piVar2[2]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_00ff5810 + piVar2[2] * 4) & (uint)param_2);
      param_2 = (int *)((uint)param_2 >> ((byte)piVar2[2] & 0x1f));
      param_1 = param_1 - piVar2[2];
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
      *piVar2 = 3;
    case 3:
      for (; param_1 < (uint)piVar2[3]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      pbVar7 = (byte *)(piVar2[2] + (*(uint *)(&DAT_00ff5810 + piVar2[3] * 4) & (uint)param_2) * 8);
      param_2 = (int *)((uint)param_2 >> (pbVar7[1] & 0x1f));
      param_1 = param_1 - pbVar7[1];
      bVar1 = *pbVar7;
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          *piVar2 = 9;
          piVar6[6] = (int)"invalid distance code";
          goto code_r0x00bb9036;
        }
        piVar2[3] = (uint)bVar1;
        pbVar7 = pbVar7 + *(int *)(pbVar7 + 4) * 8;
        goto code_r0x00bb8d1f;
      }
      piVar2[2] = bVar1 & 0xf;
      piVar2[3] = *(int *)(pbVar7 + 4);
      *piVar2 = 4;
      break;
    case 4:
      for (; param_1 < (uint)piVar2[2]; param_1 = param_1 + 8) {
        if (local_c == 0) goto code_r0x00bb9014;
        param_3 = 0;
        local_c = local_c - 1;
        param_2 = (int *)((uint)param_2 | (uint)*local_8 << ((byte)param_1 & 0x1f));
        local_8 = local_8 + 1;
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_00ff5810 + piVar2[2] * 4) & (uint)param_2);
      param_2 = (int *)((uint)param_2 >> ((byte)piVar2[2] & 0x1f));
      param_1 = param_1 - piVar2[2];
      *piVar2 = 5;
    case 5:
      puStack_14 = puVar10 + -piVar2[3];
      if (puStack_14 < *(undefined1 **)(iVar5 + 0x28)) {
        do {
          puStack_14 = puStack_14 + (*(int *)(iVar5 + 0x2c) - (int)*(undefined1 **)(iVar5 + 0x28));
        } while (puStack_14 < *(undefined1 **)(iVar5 + 0x28));
      }
      while (piVar2[1] != 0) {
        puVar9 = puVar10;
        if (local_10 == (undefined1 *)0x0) {
          if (puVar10 == *(undefined1 **)(iVar5 + 0x2c)) {
            local_10 = *(undefined1 **)(iVar5 + 0x30);
            puVar9 = *(undefined1 **)(iVar5 + 0x28);
            if (local_10 != puVar9) {
              if (puVar9 < local_10) {
                local_10 = local_10 + (-1 - (int)puVar9);
              }
              else {
                local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
              }
              puVar10 = puVar9;
              if (local_10 != (undefined1 *)0x0) goto code_r0x00bb8f18;
            }
          }
          *(undefined1 **)(iVar5 + 0x34) = puVar10;
          param_3 = Ring_CopyOutWithWrap(iVar5,piVar6,param_3);
          puVar9 = *(undefined1 **)(iVar5 + 0x34);
          if (puVar9 < *(undefined1 **)(iVar5 + 0x30)) {
            local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar9);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
          }
          if (puVar9 == *(undefined1 **)(iVar5 + 0x2c)) {
            puVar10 = *(undefined1 **)(iVar5 + 0x28);
            puVar3 = *(undefined1 **)(iVar5 + 0x30);
            if (puVar3 != puVar10) {
              puVar9 = puVar10;
              if (puVar10 < puVar3) {
                local_10 = puVar3 + (-1 - (int)puVar10);
              }
              else {
                local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
              }
            }
          }
          if (local_10 == (undefined1 *)0x0) goto code_r0x00bb8fe5;
        }
code_r0x00bb8f18:
        param_3 = 0;
        *puVar9 = *puStack_14;
        puVar10 = puVar9 + 1;
        puStack_14 = puStack_14 + 1;
        local_10 = local_10 + -1;
        if (puStack_14 == *(undefined1 **)(iVar5 + 0x2c)) {
          puStack_14 = *(undefined1 **)(iVar5 + 0x28);
        }
        piVar2[1] = piVar2[1] + -1;
      }
      *piVar2 = 0;
      break;
    case 6:
      if (local_10 != (undefined1 *)0x0) goto code_r0x00bb8fc7;
      if (puVar10 == *(undefined1 **)(iVar5 + 0x2c)) {
        local_10 = *(undefined1 **)(iVar5 + 0x30);
        puVar9 = *(undefined1 **)(iVar5 + 0x28);
        if (local_10 != puVar9) {
          if (puVar9 < local_10) {
            local_10 = local_10 + (-1 - (int)puVar9);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
          }
          puVar10 = puVar9;
          if (local_10 != (undefined1 *)0x0) goto code_r0x00bb8fc7;
        }
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      param_3 = Ring_CopyOutWithWrap(iVar5,piVar6,param_3);
      puVar9 = *(undefined1 **)(iVar5 + 0x34);
      if (puVar9 < *(undefined1 **)(iVar5 + 0x30)) {
        local_10 = *(undefined1 **)(iVar5 + 0x30) + (-1 - (int)puVar9);
      }
      else {
        local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar9);
      }
      if (puVar9 == *(undefined1 **)(iVar5 + 0x2c)) {
        puVar10 = *(undefined1 **)(iVar5 + 0x28);
        puVar3 = *(undefined1 **)(iVar5 + 0x30);
        if (puVar3 != puVar10) {
          puVar9 = puVar10;
          if (puVar10 < puVar3) {
            local_10 = puVar3 + (-1 - (int)puVar10);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(iVar5 + 0x2c) - (int)puVar10);
          }
        }
      }
      if (local_10 == (undefined1 *)0x0) goto code_r0x00bb8fe5;
code_r0x00bb8fc7:
      param_3 = 0;
      *puVar9 = (char)piVar2[2];
      puVar10 = puVar9 + 1;
      local_10 = local_10 + -1;
      *piVar2 = 0;
      break;
    case 7:
      if (7 < param_1) {
        param_1 = param_1 - 8;
        local_c = local_c + 1;
        local_8 = local_8 + -1;
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      param_3 = Ring_CopyOutWithWrap(iVar5,piVar6,param_3);
      puVar10 = *(undefined1 **)(iVar5 + 0x34);
      if (*(undefined1 **)(iVar5 + 0x30) == puVar10) {
        *piVar2 = 8;
code_r0x00bb909d:
        param_3 = 1;
        puVar9 = puVar10;
code_r0x00bb8fe5:
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        puVar10 = puVar9;
code_r0x00bb8ff7:
        iVar4 = *piVar6;
        *piVar6 = (int)local_8;
        piVar6[2] = (int)(local_8 + (piVar6[2] - iVar4));
      }
      else {
        *(int **)(iVar5 + 0x20) = param_2;
        *(uint *)(iVar5 + 0x1c) = param_1;
        piVar6[1] = local_c;
        iVar4 = *piVar6;
        *piVar6 = (int)local_8;
        piVar6[2] = (int)(local_8 + (piVar6[2] - iVar4));
      }
      *(undefined1 **)(iVar5 + 0x34) = puVar10;
      Ring_CopyOutWithWrap(iVar5,piVar6,param_3);
      return;
    case 8:
      goto code_r0x00bb909d;
    case 9:
      goto code_r0x00bb9036;
    default:
      param_3 = -2;
      goto code_r0x00bb8fe5;
    }
  } while( true );
code_r0x00bb9014:
  *(int **)(iVar5 + 0x20) = param_2;
  *(uint *)(iVar5 + 0x1c) = param_1;
  piVar6[1] = 0;
  goto code_r0x00bb8ff7;
}



// 00bb90cd  Wrap_InvokeCallback24

/* AI guess (low): Wrap_CallVtbl24 - Calls vtable slot 0x24 on context object
   AI name (med): Calls vtable slot 0x24 on context object */

void Wrap_InvokeCallback24(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}



// 00bb90de  Huffman_BuildTable

/* AI guess (low): Unk_ComputeBlockPair - large local-array computation with two outputs
   AI name (med): Counts code lengths and builds Huffman table */

undefined4
Huffman_BuildTable(uint *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                  int param_7,uint *param_8,uint *param_9)

{
  undefined3 uVar1;
  uint *in_EAX;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  undefined4 uStack_10c;
  int local_fc [15];
  uint local_c0 [16];
  uint local_80 [17];
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  local_80[8] = 0;
  local_80[9] = 0;
  local_80[10] = 0;
  local_80[0xb] = 0;
  local_80[0xc] = 0;
  local_80[0xd] = 0;
  local_80[0xe] = 0;
  local_80[0xf] = 0;
  piVar4 = (int *)param_1;
  uVar9 = param_2;
  do {
    local_80[*piVar4] = local_80[*piVar4] + 1;
    piVar4 = piVar4 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  if (local_80[0] == param_2) {
    *param_6 = 0;
    *in_EAX = 0;
  }
  else {
    local_8 = *in_EAX;
    uVar5 = 1;
    uVar9 = 0xf;
    do {
      if (local_80[uVar5] != 0) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    local_c = uVar5;
    if (*in_EAX < uVar5) {
      local_8 = uVar5;
    }
    do {
      if (local_80[uVar9] != 0) break;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    local_30 = uVar9;
    if (uVar9 < local_8) {
      local_8 = uVar9;
    }
    *in_EAX = local_8;
    iVar10 = 1 << ((byte)uVar5 & 0x1f);
    for (; uVar5 < uVar9; uVar5 = uVar5 + 1) {
      if ((int)(iVar10 - local_80[uVar5]) < 0) goto LAB_00bb9265;
      iVar10 = (iVar10 - local_80[uVar5]) * 2;
    }
    uVar5 = local_80[uVar9];
    iVar10 = iVar10 - uVar5;
    local_38 = iVar10;
    if (iVar10 < 0) {
LAB_00bb9265:
      uStack_10c = 0xfffffffd;
      goto LAB_00bb9144;
    }
    local_80[uVar9] = uVar5 + iVar10;
    iVar2 = 0;
    iVar12 = uVar9 - 1;
    local_c0[1] = 0;
    if (iVar12 != 0) {
      iVar6 = 0;
      do {
        iVar2 = iVar2 + *(int *)((int)local_80 + iVar6 + 4);
        iVar12 = iVar12 + -1;
        *(int *)((int)local_c0 + iVar6 + 8) = iVar2;
        iVar6 = iVar6 + 4;
      } while (iVar12 != 0);
    }
    uVar5 = 0;
    do {
      iVar12 = local_38;
      iVar2 = *param_1;
      param_1 = param_1 + 1;
      if (iVar2 != 0) {
        uVar3 = local_c0[iVar2];
        param_9[uVar3] = uVar5;
        local_c0[iVar2] = uVar3 + 1;
        iVar10 = iVar12;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
    uVar9 = local_c0[uVar9];
    local_10 = -1;
    param_1 = param_9;
    iVar2 = -local_8;
    local_24 = 0;
    local_c0[0] = 0;
    local_fc[0] = 0;
    local_2c = 0;
    local_14 = 0;
    if ((int)local_c <= (int)local_30) {
      local_34 = local_c - 1;
      local_28 = local_80 + local_c;
      do {
        local_20 = *local_28;
        if (local_20 != 0) {
          do {
            local_20 = local_20 - 1;
            local_3c = local_8 + iVar2;
            if (local_3c < (int)local_c) {
              local_80[0x10] = iVar2 - local_8;
              do {
                iVar10 = local_10;
                local_10 = local_10 + 1;
                iVar2 = iVar2 + local_8;
                local_80[0x10] = local_80[0x10] + local_8;
                local_3c = local_3c + local_8;
                uVar5 = local_30 - iVar2;
                if (local_8 < local_30 - iVar2) {
                  uVar5 = local_8;
                }
                uVar7 = local_c - iVar2;
                uVar3 = 1 << ((byte)uVar7 & 0x1f);
                if ((local_20 + 1 < uVar3) && (iVar12 = uVar3 + (-1 - local_20), uVar7 < uVar5)) {
                  uVar7 = uVar7 + 1;
                  puVar8 = local_28;
                  if (uVar7 < uVar5) {
                    while( true ) {
                      uVar3 = puVar8[1];
                      if ((uint)(iVar12 * 2) <= uVar3) break;
                      iVar12 = iVar12 * 2 - uVar3;
                      uVar7 = uVar7 + 1;
                      if (uVar5 <= uVar7) break;
                      puVar8 = puVar8 + 1;
                    }
                  }
                }
                local_14 = 1 << ((byte)uVar7 & 0x1f);
                uVar5 = *param_8 + local_14;
                if (0x5a0 < uVar5) goto LAB_00bb9265;
                local_2c = param_7 + *param_8 * 8;
                local_fc[local_10] = local_2c;
                uVar3 = local_24;
                *param_8 = uVar5;
                if (local_10 == 0) {
                  *param_6 = local_2c;
                }
                else {
                  local_c0[local_10] = local_24;
                  local_1c = CONCAT31(CONCAT21(local_1c._2_2_,(undefined1)local_8),(byte)uVar7);
                  uVar3 = uVar3 >> ((byte)local_80[0x10] & 0x1f);
                  iVar10 = local_fc[iVar10];
                  local_18 = (local_2c - iVar10 >> 3) - uVar3;
                  *(uint *)(iVar10 + uVar3 * 8) = local_1c;
                  *(uint *)(iVar10 + 4 + uVar3 * 8) = local_18;
                }
              } while (local_3c < (int)local_c);
              iVar10 = local_38;
            }
            bVar11 = (byte)iVar2;
            uVar1 = CONCAT21(local_1c._2_2_,(char)local_c - bVar11);
            if (param_1 < param_9 + uVar9) {
              local_18 = *param_1;
              if (local_18 < param_3) {
                local_1c = CONCAT31(uVar1,(local_18 < 0x100) + -1) & 0xffffff60;
              }
              else {
                iVar12 = (local_18 - param_3) * 4;
                local_1c = CONCAT31(uVar1,*(char *)(iVar12 + param_5) + 'P');
                local_18 = *(uint *)(iVar12 + param_4);
              }
              param_1 = param_1 + 1;
            }
            else {
              local_1c = CONCAT31(uVar1,0xc0);
            }
            iVar12 = 1 << ((char)local_c - bVar11 & 0x1f);
            uVar5 = local_24 >> (bVar11 & 0x1f);
            if (uVar5 < local_14) {
              puVar8 = (uint *)(local_2c + uVar5 * 8);
              do {
                *puVar8 = local_1c;
                puVar8[1] = local_18;
                uVar5 = uVar5 + iVar12;
                puVar8 = puVar8 + iVar12 * 2;
              } while (uVar5 < local_14);
              iVar10 = local_38;
            }
            uVar5 = 1 << ((byte)local_34 & 0x1f);
            while ((local_24 & uVar5) != 0) {
              local_24 = local_24 ^ uVar5;
              uVar5 = uVar5 >> 1;
            }
            local_24 = local_24 ^ uVar5;
            if (((1 << (bVar11 & 0x1f)) - 1U & local_24) != local_c0[local_10]) {
              do {
                iVar2 = iVar2 - local_8;
                local_10 = local_10 + -1;
              } while (((1 << ((byte)iVar2 & 0x1f)) - 1U & local_24) != local_c0[local_10]);
            }
          } while (local_20 != 0);
        }
        local_c = local_c + 1;
        local_28 = local_28 + 1;
        local_34 = local_34 + 1;
      } while ((int)local_c <= (int)local_30);
    }
    if ((iVar10 != 0) && (local_30 != 1)) {
      uStack_10c = 0xfffffffb;
      goto LAB_00bb9144;
    }
  }
  uStack_10c = 0;
LAB_00bb9144:
  return uStack_10c;
}



// 00bb945d  Inflate_ReadDynamicLengths

/* AI name (med): decodes dynamic bit-length tree with error text */

int Inflate_ReadDynamicLengths
              (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),0x13,4);
  if (iVar1 == 0) {
    iVar2 = -4;
  }
  else {
    iVar2 = Huffman_BuildTable(param_1,0x13,0x13,0,0,param_3,param_4,&local_8,iVar1);
    if (iVar2 == -3) {
      *(char **)(param_5 + 0x18) = "oversubscribed dynamic bit lengths tree";
    }
    else if ((iVar2 == -5) || (*param_2 == 0)) {
      *(char **)(param_5 + 0x18) = "incomplete dynamic bit lengths tree";
      iVar2 = -3;
    }
    (**(code **)(param_5 + 0x24))(*(undefined4 *)(param_5 + 0x28),iVar1);
  }
  return iVar2;
}



// 00bb94d6  Inflate_BuildDynamicTrees

/* AI name (high): Builds literal and distance Huffman trees, error strings */

int Inflate_BuildDynamicTrees
              (uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_9;
  local_c = 0;
  local_8 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  if (local_8 == 0) {
    return -4;
  }
  iVar2 = Huffman_BuildTable(param_3,param_1,0x101,&DAT_00ff4430,&DAT_00ff44b0,param_6,param_8,
                             &local_c,local_8);
  if (iVar2 == 0) {
    if (*param_4 == 0) goto LAB_00bb95ce;
    iVar2 = Huffman_BuildTable(param_3 + param_1 * 4,param_2,0,&DAT_00ff4530,&DAT_00ff45a8,param_7,
                               param_8,&local_c,local_8);
    if (iVar2 == 0) {
      if ((*param_5 != 0) || (param_1 < 0x102)) {
        (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),local_8);
        return 0;
      }
LAB_00bb95b3:
      *(char **)(param_9 + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(param_9 + 0x18) = "oversubscribed distance tree";
        goto LAB_00bb95d8;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_00bb95d8;
        goto LAB_00bb95b3;
      }
      *(char **)(param_9 + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = "oversubscribed literal/length tree";
      goto LAB_00bb95d8;
    }
    if (iVar2 == -4) goto LAB_00bb95d8;
LAB_00bb95ce:
    *(char **)(param_9 + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_00bb95d8:
  param_9 = iVar2;
  (**(code **)(iVar1 + 0x24))(*(undefined4 *)(iVar1 + 0x28),local_8);
  return param_9;
}



// 00bb9618  Ring_CopyOutWithWrap

/* AI name (med): copies bytes out of ring buffer across wrap point */

int Ring_CopyOutWithWrap(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  void *local_8;
  
  iVar3 = param_2;
  pvVar1 = *(void **)(param_1 + 0x30);
  pvVar6 = *(void **)(param_1 + 0x34);
  local_8 = *(void **)(param_2 + 0xc);
  if (pvVar6 < pvVar1) {
    pvVar6 = *(void **)(param_1 + 0x2c);
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar7 = (int)pvVar6 - (int)pvVar1;
  if (uVar2 < (uint)((int)pvVar6 - (int)pvVar1)) {
    uVar7 = uVar2;
  }
  if ((uVar7 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
  *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
  }
  memcpy(local_8,pvVar1,uVar7);
  local_8 = (void *)((int)local_8 + uVar7);
  iVar4 = (int)pvVar1 + uVar7;
  if ((int)pvVar1 + uVar7 == *(int *)(param_1 + 0x2c)) {
    pvVar1 = *(void **)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x2c)) {
      *(void **)(param_1 + 0x34) = pvVar1;
    }
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar7 = *(int *)(param_1 + 0x34) - (int)pvVar1;
    if (uVar2 < uVar7) {
      uVar7 = uVar2;
    }
    if ((uVar7 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar7;
    *(uint *)(param_2 + 0x10) = uVar2 - uVar7;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar5 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),pvVar1,uVar7);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
      *(undefined4 *)(param_2 + 0x30) = uVar5;
    }
    memcpy(local_8,pvVar1,uVar7);
    local_8 = (void *)((int)local_8 + uVar7);
    iVar4 = (int)pvVar1 + uVar7;
  }
  param_2 = iVar4;
  *(void **)(iVar3 + 0xc) = local_8;
  *(int *)(param_1 + 0x30) = param_2;
  return param_3;
}



// 00bb9700  Stub_NoOp_bb9700

/* AI name (high): empty body, returns immediately */

void Stub_NoOp_bb9700(void)

{
  return;
}



// 00bb9744  Compress_EmitRunLength

/* AI name (med): run-length encoding output */

void Compress_EmitRunLength(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  
  pcVar7 = *(char **)(param_1 + 0x14);
  cVar2 = '\0';
  uVar4 = param_2 + *(int *)(param_1 + 0x18);
  bVar1 = 8;
  if ((int)uVar4 < 0) {
    return;
  }
  uVar8 = 0;
  do {
    uVar6 = uVar4 & 0xffff;
    uVar3 = (ushort)bVar1;
    uVar5 = (ushort)uVar4;
    if (uVar8 == 0xf) {
      if (uVar5 < uVar3) {
        cVar2 = cVar2 + (char)uVar6;
      }
      else {
        if (uVar5 == uVar3) {
          *pcVar7 = (char)uVar6 + cVar2;
          pcVar7 = pcVar7 + 1;
          cVar2 = '\0';
          bVar1 = 8;
          goto LAB_00bb97d6;
        }
        uVar6 = uVar6 - bVar1;
        uVar4 = (uVar6 & 0xffff) >> 3;
        *pcVar7 = bVar1 + cVar2;
        memset(pcVar7 + 1,8,uVar4);
        pcVar7 = pcVar7 + 1 + uVar4;
        uVar6 = uVar6 & 7;
        cVar2 = (char)uVar6;
LAB_00bb97d2:
        bVar1 = 8;
      }
LAB_00bb97d4:
      bVar1 = bVar1 - (char)uVar6;
    }
    else {
      if (uVar5 < uVar3) goto LAB_00bb97d4;
      if (uVar5 != uVar3) {
        if (cVar2 != '\0') {
          *pcVar7 = cVar2;
        }
        uVar6 = uVar6 - bVar1;
        cVar2 = '\0';
        pcVar7 = pcVar7 + ((uVar6 & 0xffff) >> 3) + 1;
        uVar6 = (uint)((byte)uVar6 & 7);
        goto LAB_00bb97d2;
      }
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      pcVar7 = pcVar7 + 1;
      bVar1 = 8;
      cVar2 = '\0';
    }
LAB_00bb97d6:
    uVar8 = *param_3;
    param_3 = param_3 + 1;
    if (uVar8 == 0) {
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + **(int **)(param_1 + 0x10);
      return;
    }
    uVar4 = (uint)(uVar8 >> 4);
    uVar8 = uVar8 & 0xf;
  } while( true );
}



// 00bb980c  Compress_InitEmitter

/* AI guess (low): Ctor_FunctionTable - stores function pointer table in struct
   AI name (med): Stores emitter function table into struct */

undefined4 Compress_InitEmitter(undefined4 *param_1,undefined4 param_2)

{
  param_1[7] = 0;
  *param_1 = &LAB_00bb9703;
  param_1[2] = &DAT_00bb973e;
  param_1[3] = &DAT_00bb9741;
  param_1[4] = param_2;
  param_1[1] = Compress_EmitRunLength;
  return 0;
}



// 00bb983c  Obj_ClearFourTableArrays

/* AI name (med): zeroes four fixed-size tables in object */

void Obj_ClearFourTableArrays(void)

{
  int in_EAX;
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_EAX + 0x8c);
  iVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0x980);
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined2 *)(in_EAX + 0xa74);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_EAX + 0x16a4) = 0;
  *(undefined4 *)(in_EAX + 0x16a0) = 0;
  *(undefined4 *)(in_EAX + 0x16a8) = 0;
  *(undefined4 *)(in_EAX + 0x1698) = 0;
  *(undefined2 *)(in_EAX + 0x48c) = 1;
  return;
}



// 00bb989a  Heap_SiftDownByKey

/* AI name (med): Sifts index heap down using ushort keys */

void Heap_SiftDownByKey(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  bool bVar8;
  
  iVar3 = *(int *)(in_EAX + 0xb54 + param_1 * 4);
  iVar7 = *(int *)(in_EAX + 0x1448);
  iVar6 = param_1 * 2;
  bVar8 = SBORROW4(iVar6,iVar7);
  iVar5 = iVar6 - iVar7;
  if (iVar6 <= iVar7) {
    do {
      iVar7 = iVar6;
      if (bVar8 != iVar5 < 0) {
        iVar5 = *(int *)(in_EAX + 0xb58 + iVar6 * 4);
        uVar1 = *(ushort *)(unaff_EDI + iVar5 * 4);
        uVar2 = *(ushort *)(unaff_EDI + *(int *)(in_EAX + 0xb54 + iVar6 * 4) * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (*(byte *)(iVar5 + 0x1450 + in_EAX) <=
             *(byte *)(*(int *)(in_EAX + 0xb54 + iVar6 * 4) + 0x1450 + in_EAX))))) {
          iVar7 = iVar6 + 1;
        }
      }
      iVar5 = *(int *)(in_EAX + 0xb54 + iVar7 * 4);
      uVar1 = *(ushort *)(unaff_EDI + iVar3 * 4);
      uVar2 = *(ushort *)(unaff_EDI + iVar5 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(iVar3 + 0x1450 + in_EAX) <= *(byte *)(iVar5 + 0x1450 + in_EAX))))) break;
      *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar5;
      iVar4 = *(int *)(in_EAX + 0x1448);
      iVar6 = iVar7 * 2;
      bVar8 = SBORROW4(iVar6,iVar4);
      iVar5 = iVar6 - iVar4;
      param_1 = iVar7;
    } while (iVar6 <= iVar4);
  }
  *(int *)(in_EAX + 0xb54 + param_1 * 4) = iVar3;
  return;
}



// 00bb994c  Compress_UpdateHistogram

/* AI guess (low): Stats_UpdateHistogram - Updates histogram bins and accumulators; truncated
   AI name (med): Updates histogram bins and accumulators (truncated) */

void Compress_UpdateHistogram(void)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_EAX;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_EDX;
  int *piVar13;
  undefined4 *puVar14;
  short *psVar15;
  int local_20;
  int *local_14;
  ushort *local_10;
  uint local_8;
  
  iVar3 = in_EAX[1];
  local_8 = 0;
  iVar4 = *in_EAX;
  piVar13 = (int *)in_EAX[2];
  iVar12 = *piVar13;
  iVar5 = piVar13[1];
  iVar6 = piVar13[2];
  uVar7 = piVar13[4];
  puVar14 = (undefined4 *)(in_EDX + 0xb34);
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)(iVar4 + 2 + *(int *)(in_EDX + 0xb54 + *(int *)(in_EDX + 0x144c) * 4) * 4) = 0;
  iVar9 = *(int *)(in_EDX + 0x144c) + 1;
  if (iVar9 < 0x23d) {
    local_14 = (int *)(in_EDX + 0xb54 + iVar9 * 4);
    local_20 = 0x23d - iVar9;
    iVar9 = iVar9 + local_20;
    do {
      iVar8 = *local_14;
      iVar10 = iVar8 * 4;
      uVar11 = *(ushort *)(iVar4 + 2 + (uint)*(ushort *)(iVar10 + 2 + iVar4) * 4) + 1;
      if ((int)uVar7 < (int)uVar11) {
        local_8 = local_8 + 1;
        uVar11 = uVar7;
      }
      *(short *)(iVar10 + 2 + iVar4) = (short)uVar11;
      if (iVar8 <= iVar3) {
        psVar15 = (short *)(in_EDX + 0xb34 + uVar11 * 2);
        *psVar15 = *psVar15 + 1;
        local_10 = (ushort *)0x0;
        if (iVar6 <= iVar8) {
          local_10 = *(ushort **)(iVar5 + (iVar8 - iVar6) * 4);
        }
        uVar2 = *(ushort *)(iVar10 + iVar4);
        *(int *)(in_EDX + 0x16a0) =
             *(int *)(in_EDX + 0x16a0) + ((int)local_10 + uVar11) * (uint)uVar2;
        if (iVar12 != 0) {
          *(int *)(in_EDX + 0x16a4) =
               *(int *)(in_EDX + 0x16a4) +
               ((uint)*(ushort *)(iVar10 + 2 + iVar12) + (int)local_10) * (uint)uVar2;
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (local_8 != 0) {
      local_10 = (ushort *)(in_EDX + 0xb34 + uVar7 * 2);
      do {
        iVar12 = uVar7 - 1;
        for (psVar15 = (short *)(in_EDX + 0xb34 + iVar12 * 2); *psVar15 == 0; psVar15 = psVar15 + -1
            ) {
          iVar12 = iVar12 + -1;
        }
        psVar15 = (short *)(in_EDX + 0xb34 + iVar12 * 2);
        *psVar15 = *psVar15 + -1;
        local_8 = local_8 + -2;
        psVar15 = (short *)(in_EDX + 0xb36 + iVar12 * 2);
        *psVar15 = *psVar15 + 2;
        *local_10 = *local_10 - 1;
      } while (0 < (int)local_8);
      if (uVar7 != 0) {
        local_8 = uVar7;
        do {
          local_14 = (int *)(uint)*local_10;
          if (local_14 != (int *)0x0) {
            piVar13 = (int *)(in_EDX + 0xb54 + iVar9 * 4);
            do {
              piVar13 = piVar13 + -1;
              iVar9 = iVar9 + -1;
              if (*piVar13 <= iVar3) {
                puVar1 = (ushort *)(iVar4 + *piVar13 * 4);
                if (puVar1[1] != local_8) {
                  *(int *)(in_EDX + 0x16a0) =
                       *(int *)(in_EDX + 0x16a0) + (local_8 - puVar1[1]) * (uint)*puVar1;
                  puVar1[1] = (ushort)local_8;
                }
                local_14 = (int *)((int)local_14 - 1);
              }
            } while (local_14 != (int *)0x0);
          }
          local_8 = local_8 - 1;
          local_10 = local_10 + -1;
        } while (local_8 != 0);
      }
    }
  }
  return;
}



// 00bb9b09  scan_tree

/* Library Function - Single Match
    _scan_tree@12
   
   Library: Visual Studio 2008 Release
   __stdcall scan_tree,12 */

void scan_tree(int param_1)

{
  short *psVar1;
  ushort uVar2;
  int in_EAX;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_1c;
  uint local_c;
  ushort *local_8;
  
  local_c = 0xffffffff;
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar5 = 7;
  iVar6 = 0;
  iStack_1c = 4;
  if (uVar2 == 0) {
    iVar5 = 0x8a;
    iStack_1c = 3;
  }
  *(undefined2 *)(in_EAX + 6 + in_ECX * 4) = 0xffff;
  if (-1 < in_ECX) {
    local_8 = (ushort *)(in_EAX + 6);
    iVar7 = in_ECX + 1;
    uVar3 = (uint)uVar2;
    do {
      uVar4 = (uint)*local_8;
      iVar6 = iVar6 + 1;
      if ((iVar5 <= iVar6) || (uVar3 != uVar4)) {
        if (iVar6 < iStack_1c) {
          psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
          *psVar1 = *psVar1 + (short)iVar6;
        }
        else if (uVar3 == 0) {
          if (iVar6 < 0xb) {
            *(short *)(param_1 + 0xab8) = *(short *)(param_1 + 0xab8) + 1;
          }
          else {
            *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
          }
        }
        else {
          if (uVar3 != local_c) {
            psVar1 = (short *)(param_1 + 0xa74 + uVar3 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xab4) = *(short *)(param_1 + 0xab4) + 1;
        }
        iVar6 = 0;
        if (uVar4 == 0) {
          iVar5 = 0x8a;
LAB_00bb9ba6:
          iStack_1c = 3;
        }
        else {
          if (uVar3 == uVar4) {
            iVar5 = 6;
            goto LAB_00bb9ba6;
          }
          iVar5 = 7;
          iStack_1c = 4;
        }
        local_c = uVar3;
      }
      local_8 = local_8 + 2;
      iVar7 = iVar7 + -1;
      uVar3 = uVar4;
    } while (iVar7 != 0);
  }
  return;
}



// 00bb9bc7  Huffman_EmitCodes

/* AI guess (low): Bitstream_WriteHuffman - writes variable-length codes into bit buffer (partial)
   AI name (med): Writes variable-length codes into bit buffer (partial) */

void Huffman_EmitCodes(void)

{
  ushort uVar1;
  int in_EAX;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_2c;
  int local_1c;
  uint local_18;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0xffffffff;
  iVar6 = 7;
  iStack_2c = 4;
  if (*(ushort *)(in_ECX + 2) == 0) {
    iVar6 = 0x8a;
    iStack_2c = 3;
  }
  if (-1 < in_EDX) {
    local_10 = (ushort *)(in_ECX + 6);
    local_1c = in_EDX + 1;
    iVar5 = 0;
    local_c = (uint)*(ushort *)(in_ECX + 2);
    do {
      uVar3 = (uint)*local_10;
      local_8 = iVar5 + 1;
      if ((iVar6 <= local_8) || (local_c != uVar3)) {
        if (local_8 < iStack_2c) {
          do {
            uVar7 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
            bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - uVar7) < *(int *)(in_EAX + 0x16b4)) {
              uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
              *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              iVar6 = *(int *)(in_EAX + 0x16b4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) |
                   *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
            }
            local_8 = local_8 + -1;
            *(uint *)(in_EAX + 0x16b4) = iVar6 + uVar7;
          } while (local_8 != 0);
        }
        else {
          if (local_c == 0) {
            iVar6 = *(int *)(in_EAX + 0x16b4);
            bVar2 = (byte)iVar6;
            if (local_8 < 0xb) {
              uVar4 = *(ushort *)(in_EAX + 0xaba);
              if ((int)(0x10 - (uint)uVar4) < iVar6) {
                uVar1 = *(ushort *)(in_EAX + 0xab8);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab8) << (bVar2 & 0x1f);
              }
              iVar6 = iVar6 + (uint)uVar4;
              iVar5 = iVar5 + -2;
              *(int *)(in_EAX + 0x16b4) = iVar6;
              if (iVar6 < 0xe) {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar6 & 0x1f));
                iVar6 = iVar6 + 3;
                goto LAB_00bba026;
              }
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar6 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              uVar4 = (ushort)iVar5 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              iVar6 = *(int *)(in_EAX + 0x16b4) + -0xd;
            }
            else {
              uVar4 = *(ushort *)(in_EAX + 0xabe);
              if ((int)(0x10 - (uint)uVar4) < iVar6) {
                uVar1 = *(ushort *)(in_EAX + 0xabc);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xabc) << (bVar2 & 0x1f);
              }
              iVar6 = iVar6 + (uint)uVar4;
              iVar5 = iVar5 + -10;
              *(int *)(in_EAX + 0x16b4) = iVar6;
              if (iVar6 < 10) {
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar6 & 0x1f));
                iVar6 = iVar6 + 7;
LAB_00bba026:
                *(int *)(in_EAX + 0x16b4) = iVar6;
                goto LAB_00bba02c;
              }
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar6 & 0x1f));
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              uVar4 = (ushort)iVar5 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              iVar6 = *(int *)(in_EAX + 0x16b4) + -9;
            }
          }
          else {
            if (local_c != local_18) {
              uVar7 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
              bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
              if ((int)(0x10 - uVar7) < *(int *)(in_EAX + 0x16b4)) {
                uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
                *(ushort *)(in_EAX + 0x16b0) =
                     uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
              }
              else {
                iVar6 = *(int *)(in_EAX + 0x16b4);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) |
                     *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
              }
              *(uint *)(in_EAX + 0x16b4) = iVar6 + uVar7;
              local_8 = iVar5;
            }
            uVar4 = *(ushort *)(in_EAX + 0xab6);
            iVar6 = *(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - (uint)uVar4) < iVar6) {
              uVar1 = *(ushort *)(in_EAX + 0xab4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar6 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab4) << ((byte)iVar6 & 0x1f)
              ;
            }
            iVar6 = iVar6 + (uint)uVar4;
            local_8 = local_8 + -3;
            *(int *)(in_EAX + 0x16b4) = iVar6;
            if (iVar6 < 0xf) {
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) | (ushort)(local_8 << ((byte)iVar6 & 0x1f));
              iVar6 = iVar6 + 2;
              goto LAB_00bba026;
            }
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(local_8 << ((byte)iVar6 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            uVar4 = (ushort)local_8 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            iVar6 = *(int *)(in_EAX + 0x16b4) + -0xe;
          }
          *(ushort *)(in_EAX + 0x16b0) = uVar4;
          *(int *)(in_EAX + 0x16b4) = iVar6;
        }
LAB_00bba02c:
        local_8 = 0;
        local_18 = local_c;
        if (uVar3 == 0) {
          iVar6 = 0x8a;
        }
        else {
          if (local_c != uVar3) {
            iVar6 = 7;
            iStack_2c = 4;
            goto LAB_00bba04f;
          }
          iVar6 = 6;
        }
        iStack_2c = 3;
      }
LAB_00bba04f:
      local_10 = local_10 + 2;
      local_1c = local_1c + -1;
      iVar5 = local_8;
      local_c = uVar3;
    } while (local_1c != 0);
  }
  return;
}



// 00bba061  BitStream_WriteLzTokens

/* AI name (med): bit-packs length and distance tokens into output buffer */

void BitStream_WriteLzTokens(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_1 + -0x101 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_1 + -0x101) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xc) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 5;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_2 + -1 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xb;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_2 + -1) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = *(int *)(in_EAX + 0x16b4);
  if (iVar3 < 0xd) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(int *)(in_EAX + 0x16b4) = iVar3 + 4;
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)(param_3 + -4 << ((byte)iVar3 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    iVar3 = *(int *)(in_EAX + 0x16b4);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = iVar3 + -0xc;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)(param_3 + -4) >> (0x10U - (char)iVar3 & 0x1f);
  }
  iVar3 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(in_EAX + 0x16b4);
      if (iVar2 < 0xe) {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) |
             *(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar3] * 4) <<
             ((byte)iVar2 & 0x1f);
        *(int *)(in_EAX + 0x16b4) = iVar2 + 3;
      }
      else {
        uVar1 = *(ushort *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar3] * 4);
        *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar2 & 0x1f);
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b0);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b1);
        iVar2 = *(int *)(in_EAX + 0x16b4);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(int *)(in_EAX + 0x16b4) = iVar2 + -0xd;
        *(ushort *)(in_EAX + 0x16b0) = uVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  Huffman_EmitCodes();
  Huffman_EmitCodes();
  return;
}



// 00bba330  Huffman_EncodeSymbols

/* AI name (med): encodes symbols into bit buffer with code tables */

void Huffman_EncodeSymbols(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int in_EAX;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar5 = 0;
  if (*(int *)(in_EAX + 0x1698) != 0) {
    do {
      uVar12 = (uint)*(ushort *)(*(int *)(in_EAX + 0x169c) + uVar5 * 2);
      uVar11 = (uint)*(byte *)(uVar5 + *(int *)(in_EAX + 0x1690));
      uVar5 = uVar5 + 1;
      if (uVar12 == 0) {
        iVar6 = *(int *)(in_EAX + 0x16b4);
        puVar1 = (ushort *)(param_1 + uVar11 * 4);
        uVar11 = (uint)puVar1[1];
        if ((int)(0x10 - uVar11) < iVar6) {
          uVar2 = *puVar1;
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar2 << ((byte)iVar6 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10 + uVar11;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *puVar1 << ((byte)iVar6 & 0x1f);
          iVar6 = iVar6 + uVar11;
        }
LAB_00bba631:
        *(int *)(in_EAX + 0x16b4) = iVar6;
      }
      else {
        uVar10 = (uint)(byte)(&DAT_00ff60a0)[uVar11];
        iVar7 = uVar10 * 4;
        uVar8 = (uint)*(ushort *)(iVar7 + 0x406 + param_1);
        iVar9 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - uVar8) < iVar9) {
          uVar2 = *(ushort *)(param_1 + 0x404 + uVar10 * 4);
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar2 << ((byte)iVar9 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) |
               *(short *)(param_1 + 0x404 + uVar10 * 4) << ((byte)iVar9 & 0x1f);
        }
        *(uint *)(in_EAX + 0x16b4) = iVar9 + uVar8;
        iVar9 = *(int *)(&DAT_00ff5858 + iVar7);
        if (iVar9 != 0) {
          iVar6 = uVar11 - *(int *)(&DAT_00ff61a0 + iVar7);
          iVar7 = *(int *)(in_EAX + 0x16b4);
          if (0x10 - iVar9 < iVar7) {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
            *(ushort *)(in_EAX + 0x16b0) =
                 (ushort)iVar6 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar6 << ((byte)iVar7 & 0x1f));
          }
          *(int *)(in_EAX + 0x16b4) = iVar7 + iVar9;
        }
        uVar11 = uVar12 - 1;
        if (uVar11 < 0x100) {
          bVar4 = (&DAT_00ff5e9f)[uVar12];
        }
        else {
          bVar4 = (&DAT_00ff5fa0)[uVar11 >> 7];
        }
        iVar7 = (uint)bVar4 * 4;
        puVar1 = (ushort *)(iVar7 + param_2);
        uVar2 = puVar1[1];
        iVar9 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - (uint)uVar2) < iVar9) {
          uVar3 = *puVar1;
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar3 << ((byte)iVar9 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
          iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar3 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *puVar1 << ((byte)iVar9 & 0x1f);
        }
        iVar9 = iVar9 + (uint)uVar2;
        *(int *)(in_EAX + 0x16b4) = iVar9;
        iVar6 = *(int *)(&DAT_00ff58e0 + iVar7);
        if (iVar6 != 0) {
          iVar7 = uVar11 - *(int *)(&DAT_00ff6218 + iVar7);
          if (0x10 - iVar6 < iVar9) {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar7 << ((byte)iVar9 & 0x1f));
            *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                 *(undefined1 *)(in_EAX + 0x16b0);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                 *(undefined1 *)(in_EAX + 0x16b1);
            *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
            iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10 + iVar6;
            *(ushort *)(in_EAX + 0x16b0) =
                 (ushort)iVar7 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
          }
          else {
            *(ushort *)(in_EAX + 0x16b0) =
                 *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar7 << ((byte)iVar9 & 0x1f));
            iVar6 = iVar9 + iVar6;
          }
          goto LAB_00bba631;
        }
      }
    } while (uVar5 < *(uint *)(in_EAX + 0x1698));
  }
  uVar2 = *(ushort *)(param_1 + 0x402);
  iVar9 = *(int *)(in_EAX + 0x16b4);
  if ((int)(0x10 - (uint)uVar2) < iVar9) {
    uVar3 = *(ushort *)(param_1 + 0x400);
    *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar3 << ((byte)iVar9 & 0x1f);
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    iVar9 = *(int *)(in_EAX + 0x16b4) + -0x10;
    *(ushort *)(in_EAX + 0x16b0) = uVar3 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
  }
  else {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | *(short *)(param_1 + 0x400) << ((byte)iVar9 & 0x1f);
  }
  *(uint *)(in_EAX + 0x16b4) = iVar9 + (uint)uVar2;
  *(uint *)(in_EAX + 0x16ac) = (uint)*(ushort *)(param_1 + 0x402);
  return;
}



// 00bba6e5  FUN_00bba6e5

/* AI guess (low): Audio_ComputeLevelFlag_00bba6e5 - sums ushort tables and sets level flag
   AI guess (low): Compress_SetBlockTypeFlag - Sums ushort tables and sets block-type flag byte
   AI guess (low): Compress_SetBlockTypeFlag - Sums three ushort tables, sets one flag byte */

void FUN_00bba6e5(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(in_ECX + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}



// 00bba75b  Bits_FlushByte

/* AI name (med): writes accumulated byte when 16 bits buffered */

void Bits_FlushByte(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16b4) == 0x10) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined2 *)(in_EAX + 0x16b0) = 0;
    *(undefined4 *)(in_EAX + 0x16b4) = 0;
    return;
  }
  if (7 < *(int *)(in_EAX + 0x16b4)) {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(int *)(in_EAX + 0x16b4) = *(int *)(in_EAX + 0x16b4) + -8;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)*(byte *)(in_EAX + 0x16b1);
  }
  return;
}



// 00bba7c8  Buffer_FlushPendingBytes

/* AI name (med): flushes pending bytes into buffer */

void Buffer_FlushPendingBytes(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x16b4) < 9) {
    if (*(int *)(in_EAX + 0x16b4) < 1) goto LAB_00bba80e;
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
  }
  else {
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
  }
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
LAB_00bba80e:
  *(undefined2 *)(in_EAX + 0x16b0) = 0;
  *(undefined4 *)(in_EAX + 0x16b4) = 0;
  return;
}



// 00bba81f  Buffer_AppendBytesWithHeader

/* AI name (med): appends header bytes then data to buffer */

void Buffer_AppendBytesWithHeader(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *in_EDX;
  byte bVar2;
  
  iVar1 = Buffer_FlushPendingBytes();
  *(undefined4 *)(iVar1 + 0x16ac) = 8;
  if (param_1 != 0) {
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = (byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    bVar2 = (byte)((uint)in_ECX >> 8);
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~(byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = *in_EDX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    in_EDX = in_EDX + 1;
  }
  return;
}



// 00bba899  Compress_InitState

/* AI guess (low): Ctor_InitSubobjects - Sets vtables and subobject pointers
   AI name (med): Sets vtables and subobject pointers, clears tables */

void Compress_InitState(int param_1)

{
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00ff6290;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00ff62a4;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_00ff62b8;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  Obj_ClearFourTableArrays();
  return;
}



// 00bba900  Huffman_BuildCodeTable

/* AI name (med): computes canonical Huffman code table */

void Huffman_BuildCodeTable(int param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_EDI;
  ushort auStack_28 [16];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(auStack_28 + 0x12);
  iVar7 = 0;
  uVar2 = 0;
  iVar5 = 1;
  do {
    uVar2 = (*(short *)(in_ECX + iVar5 * 2 + -2) + uVar2) * 2;
    auStack_28[iVar5] = uVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  if (-1 < param_1) {
    do {
      uVar6 = (uint)*(ushort *)(unaff_EDI + 2 + iVar7 * 4);
      if (uVar6 != 0) {
        uVar2 = auStack_28[uVar6];
        uVar8 = (uint)uVar2;
        auStack_28[uVar6] = uVar2 + 1;
        uVar1 = 0;
        do {
          uVar3 = uVar1;
          uVar4 = uVar8 & 1;
          uVar8 = uVar8 >> 1;
          uVar6 = uVar6 - 1;
          uVar1 = (uVar3 | uVar4) * 2;
        } while (0 < (int)uVar6);
        *(ushort *)(unaff_EDI + iVar7 * 4) = (ushort)uVar3 | (ushort)uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= param_1);
  }
  __security_check_cookie(local_8 ^ (uint)(auStack_28 + 0x12));
  return;
}



// 00bba984  Compress_BuildCodeTree

/* AI name (med): builds code tree by sorting symbol frequencies */

void Compress_BuildCodeTree(int *param_1)

{
  short *psVar1;
  short *psVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int local_10;
  int local_c;
  
  local_10 = ((int *)param_1[2])[3];
  local_c = -1;
  iVar8 = *(int *)param_1[2];
  iVar7 = 0;
  iVar4 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x1448) = 0;
  *(undefined4 *)(unaff_ESI + 0x144c) = 0x23d;
  if (0 < local_10) {
    do {
      if (*(short *)(iVar4 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar4 + 2 + iVar7 * 4) = 0;
      }
      else {
        *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
        *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar7;
        *(undefined1 *)(iVar7 + 0x1450 + unaff_ESI) = 0;
        local_c = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  while (*(int *)(unaff_ESI + 0x1448) < 2) {
    if (local_c < 2) {
      iVar7 = local_c + 1;
      local_c = iVar7;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar7;
    *(undefined2 *)(iVar7 * 4 + iVar4) = 1;
    *(undefined1 *)(unaff_ESI + 0x1450 + iVar7) = 0;
    *(int *)(unaff_ESI + 0x16a0) = *(int *)(unaff_ESI + 0x16a0) + -1;
    if (iVar8 != 0) {
      *(int *)(unaff_ESI + 0x16a4) =
           *(int *)(unaff_ESI + 0x16a4) - (uint)*(ushort *)(iVar7 * 4 + 2 + iVar8);
    }
  }
  param_1[1] = local_c;
  for (iVar8 = *(int *)(unaff_ESI + 0x1448) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    Heap_SiftDownByKey(iVar8);
  }
  do {
    uVar5 = *(undefined4 *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4);
    iVar8 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + -1;
    *(undefined4 *)(unaff_ESI + 0xb58) = uVar5;
    Heap_SiftDownByKey(1);
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    iVar7 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar8;
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar7;
    psVar1 = (short *)(iVar4 + iVar7 * 4);
    psVar2 = (short *)(iVar4 + iVar8 * 4);
    *(short *)(iVar4 + local_10 * 4) = *psVar1 + *psVar2;
    bVar3 = *(byte *)(unaff_ESI + 0x1450 + iVar8);
    bVar6 = *(byte *)(unaff_ESI + 0x1450 + iVar7);
    if (bVar6 <= bVar3) {
      bVar6 = bVar3;
    }
    *(byte *)(unaff_ESI + 0x1450 + local_10) = bVar6 + 1;
    psVar1[1] = (short)local_10;
    psVar2[1] = (short)local_10;
    *(int *)(unaff_ESI + 0xb58) = local_10;
    local_10 = local_10 + 1;
    Heap_SiftDownByKey(1);
  } while (1 < *(int *)(unaff_ESI + 0x1448));
  *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
  *(undefined4 *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) =
       *(undefined4 *)(unaff_ESI + 0xb58);
  Compress_UpdateHistogram();
  Huffman_BuildCodeTable(local_c);
  return;
}



// 00bbab62  Deflate_BuildTreesAndCost

/* AI name (med): Calls scan_tree twice, computes bit length from tree */

void Deflate_BuildTreesAndCost(void)

{
  int in_EAX;
  int iVar1;
  
  scan_tree(in_EAX);
  scan_tree(in_EAX);
  Compress_BuildCodeTree(in_EAX + 0xb28);
  iVar1 = 0x12;
  do {
    if (*(short *)(in_EAX + 0xa76 + (uint)(byte)(&DAT_00ff58cc)[iVar1] * 4) != 0) break;
    iVar1 = iVar1 + -1;
  } while (2 < iVar1);
  *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + iVar1 * 3 + 0x11;
  return;
}



// 00bbabc0  BitWriter_WriteBits

/* AI name (high): Packs bits into 16-bit buffer, flushes to stream */

void BitWriter_WriteBits(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  if (iVar1 < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(ushort *)(param_1 + 0x16b0) | (ushort)(param_4 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = (ushort)param_4 >> (0x10U - (char)iVar1 & 0x1f);
  }
  Buffer_AppendBytesWithHeader(1);
  return;
}



// 00bbac4c  Bits_WriteCodewordTrailer

/* AI guess (low): Bits_WriteCodewords - bit-packing writer with 16-bit words
   AI guess (low): Huffman_WriteBlockTrailer - Bit-packs codewords into 16-bit output words
   AI name (med): Bit-packs codewords into 16-bit output, flushes bytes */

void Bits_WriteCodewordTrailer(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -9;
    *(ushort *)(param_1 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = Bits_FlushByte();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = Bits_FlushByte();
  }
  *(undefined4 *)(iVar2 + 0x16ac) = 7;
  return;
}



// 00bbae15  Deflate_EmitBlockBits

/* AI name (med): Emits block header and Huffman codes via bit buffer */

void Deflate_EmitBlockBits(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x7c) < 1) {
    uVar4 = param_3 + 5;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\x02') {
      FUN_00bba6e5();
    }
    Compress_BuildCodeTree(param_1 + 0xb10);
    Compress_BuildCodeTree(param_1 + 0xb1c);
    iVar2 = Deflate_BuildTreesAndCost();
    uVar5 = *(int *)(param_1 + 0x16a0) + 10U >> 3;
    uVar4 = *(int *)(param_1 + 0x16a4) + 10U >> 3;
    if (uVar5 < uVar4) goto LAB_00bbae76;
  }
  uVar5 = uVar4;
LAB_00bbae76:
  if ((uVar5 < param_3 + 4U) || (param_2 == 0)) {
    iVar1 = *(int *)(param_1 + 0x16b4);
    bVar3 = (byte)iVar1;
    if (uVar4 == uVar5) {
      iVar2 = param_4 + 2;
      if (iVar1 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar2 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar1 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar2 >> (0x10U - (char)iVar1 & 0x1f);
      }
      puVar8 = &DAT_00ff5e28;
      puVar7 = &DAT_00ff59a8;
    }
    else {
      iVar6 = param_4 + 4;
      if (iVar1 < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 << (bVar3 & 0x1f));
        *(int *)(param_1 + 0x16b4) = iVar1 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             *(ushort *)(param_1 + 0x16b0) | (ushort)(iVar6 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b1);
        iVar1 = *(int *)(param_1 + 0x16b4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
        *(ushort *)(param_1 + 0x16b0) = (ushort)iVar6 >> (0x10U - (char)iVar1 & 0x1f);
      }
      BitStream_WriteLzTokens(*(int *)(param_1 + 0xb14) + 1,*(int *)(param_1 + 0xb20) + 1,iVar2 + 1)
      ;
      puVar8 = (undefined *)(param_1 + 0x980);
      puVar7 = (undefined *)(param_1 + 0x8c);
    }
    Huffman_EncodeSymbols(puVar7,puVar8);
  }
  else {
    BitWriter_WriteBits(param_1,param_2,param_3,param_4);
  }
  Obj_ClearFourTableArrays();
  if (param_4 != 0) {
    Buffer_FlushPendingBytes();
  }
  return;
}



// 00bbafcc  Inflate_DecodeBlock

/* AI name (high): zlib-style Huffman decode, "invalid literal/length code" */

undefined4
Inflate_DecodeBlock(uint param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  piVar5 = param_6;
  iVar4 = param_5;
  local_8 = (byte *)*param_6;
  local_c = param_6[1];
  local_10 = *(byte **)(param_5 + 0x34);
  uVar12 = *(uint *)(param_5 + 0x1c);
  if (local_10 < *(byte **)(param_5 + 0x30)) {
    local_14 = *(byte **)(param_5 + 0x30) + (-1 - (int)local_10);
  }
  else {
    local_14 = (byte *)(*(int *)(param_5 + 0x2c) - (int)local_10);
  }
  uVar8 = *(uint *)(&DAT_00ff5810 + param_1 * 4);
  uVar2 = *(uint *)(&DAT_00ff5810 + param_2 * 4);
  param_1 = *(uint *)(param_5 + 0x20);
  do {
    for (; uVar12 < 0x14; uVar12 = uVar12 + 8) {
      local_c = local_c - 1;
      param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
      local_8 = local_8 + 1;
    }
    pbVar7 = (byte *)(param_3 + (uVar8 & param_1) * 8);
    bVar1 = *pbVar7;
LAB_00bbb071:
    param_6 = (int *)(uint)bVar1;
    if (param_6 != (int *)0x0) {
      param_1 = param_1 >> (pbVar7[1] & 0x1f);
      uVar12 = uVar12 - pbVar7[1];
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) break;
        if ((bVar1 & 0x20) == 0) {
          piVar5[6] = (int)"invalid literal/length code";
          uVar8 = piVar5[1] - local_c;
          if (uVar12 >> 3 < piVar5[1] - local_c) {
            uVar8 = uVar12 >> 3;
          }
          *(uint *)(iVar4 + 0x20) = param_1;
          *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
          piVar5[1] = uVar8 + local_c;
          iVar3 = *piVar5;
          *piVar5 = (int)local_8 - uVar8;
          piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
          *(byte **)(iVar4 + 0x34) = local_10;
          return 0xfffffffd;
        }
        uVar8 = piVar5[1] - local_c;
        if (uVar12 >> 3 < piVar5[1] - local_c) {
          uVar8 = uVar12 >> 3;
        }
        param_6 = (int *)0x1;
      }
      else {
        uVar9 = (uint)param_6 & 0xf;
        uVar10 = (*(uint *)(&DAT_00ff5810 + uVar9 * 4) & param_1) + *(int *)(pbVar7 + 4);
        param_1 = param_1 >> (sbyte)uVar9;
        for (uVar12 = uVar12 - uVar9; uVar12 < 0xf; uVar12 = uVar12 + 8) {
          local_c = local_c - 1;
          param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
          local_8 = local_8 + 1;
        }
        pbVar7 = (byte *)(param_4 + (uVar2 & param_1) * 8);
        bVar1 = *pbVar7;
        param_1 = param_1 >> (pbVar7[1] & 0x1f);
        uVar12 = uVar12 - pbVar7[1];
        while( true ) {
          param_6 = (int *)(uint)bVar1;
          if ((bVar1 & 0x10) != 0) {
            uVar9 = (uint)param_6 & 0xf;
            for (; uVar12 < uVar9; uVar12 = uVar12 + 8) {
              local_c = local_c - 1;
              param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
              local_8 = local_8 + 1;
            }
            uVar11 = *(uint *)(&DAT_00ff5810 + uVar9 * 4) & param_1;
            param_1 = param_1 >> (sbyte)uVar9;
            local_14 = local_14 + -uVar10;
            uVar12 = uVar12 - uVar9;
            pbVar6 = local_10 + -(uVar11 + *(int *)(pbVar7 + 4));
            pbVar7 = *(byte **)(iVar4 + 0x28);
            if (pbVar6 < pbVar7) {
              do {
                pbVar6 = pbVar6 + (*(int *)(iVar4 + 0x2c) - (int)pbVar7);
              } while (pbVar6 < pbVar7);
              param_6 = (int *)(*(int *)(iVar4 + 0x2c) - (int)pbVar6);
              if (param_6 < uVar10) {
                param_5 = uVar10 - (int)param_6;
                do {
                  *local_10 = *pbVar6;
                  local_10 = local_10 + 1;
                  pbVar6 = pbVar6 + 1;
                  param_6 = (int *)((int)param_6 - 1);
                } while (param_6 != (int *)0x0);
                pbVar7 = *(byte **)(iVar4 + 0x28);
                do {
                  *local_10 = *pbVar7;
                  local_10 = local_10 + 1;
                  pbVar7 = pbVar7 + 1;
                  param_5 = param_5 + -1;
                } while (param_5 != 0);
              }
              else {
                *local_10 = *pbVar6;
                local_10[1] = pbVar6[1];
                local_10 = local_10 + 2;
                pbVar6 = pbVar6 + 2;
                param_5 = uVar10 - 2;
                do {
                  *local_10 = *pbVar6;
                  local_10 = local_10 + 1;
                  pbVar6 = pbVar6 + 1;
                  param_5 = param_5 + -1;
                } while (param_5 != 0);
              }
            }
            else {
              *local_10 = *pbVar6;
              local_10[1] = pbVar6[1];
              local_10 = local_10 + 2;
              pbVar6 = pbVar6 + 2;
              param_5 = uVar10 - 2;
              do {
                *local_10 = *pbVar6;
                local_10 = local_10 + 1;
                pbVar6 = pbVar6 + 1;
                param_5 = param_5 + -1;
              } while (param_5 != 0);
            }
            goto LAB_00bbb1f2;
          }
          if ((bVar1 & 0x40) != 0) break;
          pbVar7 = pbVar7 + ((*(uint *)(&DAT_00ff5810 + (int)param_6 * 4) & param_1) +
                            *(int *)(pbVar7 + 4)) * 8;
          bVar1 = *pbVar7;
          param_1 = param_1 >> (pbVar7[1] & 0x1f);
          uVar12 = uVar12 - pbVar7[1];
        }
        piVar5[6] = (int)"invalid distance code";
        uVar8 = piVar5[1] - local_c;
        if (uVar12 >> 3 < piVar5[1] - local_c) {
          uVar8 = uVar12 >> 3;
        }
        param_6 = (int *)0xfffffffd;
      }
      *(uint *)(iVar4 + 0x20) = param_1;
      *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
      piVar5[1] = uVar8 + local_c;
      iVar3 = *piVar5;
      *piVar5 = (int)local_8 - uVar8;
      piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
      *(byte **)(iVar4 + 0x34) = local_10;
      return param_6;
    }
    param_1 = param_1 >> (pbVar7[1] & 0x1f);
    uVar12 = uVar12 - pbVar7[1];
    *local_10 = pbVar7[4];
    local_10 = local_10 + 1;
    local_14 = local_14 + -1;
LAB_00bbb1f2:
    if ((local_14 < (byte *)0x102) || (local_c < 10)) {
      uVar8 = piVar5[1] - local_c;
      if (uVar12 >> 3 < piVar5[1] - local_c) {
        uVar8 = uVar12 >> 3;
      }
      *(uint *)(iVar4 + 0x20) = param_1;
      *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
      piVar5[1] = uVar8 + local_c;
      iVar3 = *piVar5;
      *piVar5 = (int)local_8 - uVar8;
      piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
      *(byte **)(iVar4 + 0x34) = local_10;
      return 0;
    }
  } while( true );
  pbVar7 = pbVar7 + ((*(uint *)(&DAT_00ff5810 + (int)param_6 * 4) & param_1) + *(int *)(pbVar7 + 4))
                    * 8;
  bVar1 = *pbVar7;
  goto LAB_00bbb071;
}



// 00bbb302  XLIVE.DLL::Ordinal_652
// (thunk/external - skipped)

// 00bbb308  XLIVE.DLL::Ordinal_5215
// (thunk/external - skipped)

// 00bbb30e  XLIVE.DLL::Ordinal_5275
// (thunk/external - skipped)

// 00bbb314  XLIVE.DLL::Ordinal_72
// (thunk/external - skipped)

// 00bbb31a  XLIVE.DLL::Ordinal_70
// (thunk/external - skipped)

// 00bbb320  XLIVE.DLL::Ordinal_5016
// (thunk/external - skipped)

// 00bbb326  XLIVE.DLL::Ordinal_5017
// (thunk/external - skipped)

// 00bbb32c  XLIVE.DLL::Ordinal_5314
// (thunk/external - skipped)

// 00bbb332  XLIVE.DLL::Ordinal_5008
// (thunk/external - skipped)

// 00bbb338  XLIVE.DLL::Ordinal_5265
// (thunk/external - skipped)

// 00bbb33e  XLIVE.DLL::Ordinal_5261
// (thunk/external - skipped)

// 00bbb344  XLIVE.DLL::Ordinal_5256
// (thunk/external - skipped)

// 00bbb34a  XLIVE.DLL::Ordinal_5280
// (thunk/external - skipped)

// 00bbb350  XLIVE.DLL::Ordinal_5274
// (thunk/external - skipped)

// 00bbb356  XLIVE.DLL::Ordinal_5263
// (thunk/external - skipped)

// 00bbb35c  XLIVE.DLL::Ordinal_5262
// (thunk/external - skipped)

// 00bbb362  XLIVE.DLL::Ordinal_52
// (thunk/external - skipped)

// 00bbb368  XLIVE.DLL::Ordinal_2
// (thunk/external - skipped)

// 00bbb36e  XLIVE.DLL::Ordinal_5311
// (thunk/external - skipped)

// 00bbb374  XLIVE.DLL::Ordinal_73
// (thunk/external - skipped)

// 00bbb37a  XLIVE.DLL::Ordinal_5310
// (thunk/external - skipped)

// 00bbb380  XLIVE.DLL::Ordinal_84
// (thunk/external - skipped)

// 00bbb386  XLIVE.DLL::Ordinal_38
// (thunk/external - skipped)

// 00bbb38c  XLIVE.DLL::Ordinal_1
// (thunk/external - skipped)

// 00bbb392  XLIVE.DLL::Ordinal_51
// (thunk/external - skipped)

// 00bbb398  XLIVE.DLL::Ordinal_5005
// (thunk/external - skipped)

// 00bbb39e  XLIVE.DLL::Ordinal_5006
// (thunk/external - skipped)

// 00bbb3a4  XLIVE.DLL::Ordinal_5007
// (thunk/external - skipped)

// 00bbb3aa  XLIVE.DLL::Ordinal_5002
// (thunk/external - skipped)

// 00bbb3b0  XLIVE.DLL::Ordinal_5001
// (thunk/external - skipped)

// 00bbb3b6  XLIVE.DLL::Ordinal_5003
// (thunk/external - skipped)

// 00bbb3bc  XLIVE.DLL::Ordinal_5022
// (thunk/external - skipped)

// 00bbb3c2  XLIVE.DLL::Ordinal_5024
// (thunk/external - skipped)

// 00bbb3c8  XLIVE.DLL::Ordinal_5000
// (thunk/external - skipped)

// 00bbb3ce  XLIVE.DLL::Ordinal_5332
// (thunk/external - skipped)

// 00bbb3d4  XLIVE.DLL::Ordinal_5322
// (thunk/external - skipped)

// 00bbb3da  XLIVE.DLL::Ordinal_5318
// (thunk/external - skipped)

// 00bbb3e0  XLIVE.DLL::Ordinal_5323
// (thunk/external - skipped)

// 00bbb3e6  XLIVE.DLL::Ordinal_5330
// (thunk/external - skipped)

// 00bbb3ec  XLIVE.DLL::Ordinal_5325
// (thunk/external - skipped)

// 00bbb3f2  XLIVE.DLL::Ordinal_5327
// (thunk/external - skipped)

// 00bbb3f8  XLIVE.DLL::Ordinal_5277
// (thunk/external - skipped)

// 00bbb3fe  XLIVE.DLL::Ordinal_5336
// (thunk/external - skipped)

// 00bbb404  XLIVE.DLL::Ordinal_5326
// (thunk/external - skipped)

// 00bbb40a  XLIVE.DLL::Ordinal_651
// (thunk/external - skipped)

// 00bbb410  XLIVE.DLL::Ordinal_5270
// (thunk/external - skipped)

// 00bbb416  XLIVE.DLL::Ordinal_71
// (thunk/external - skipped)

// 00bbb41c  XLIVE.DLL::Ordinal_5324
// (thunk/external - skipped)

// 00bbb422  XLIVE.DLL::Ordinal_5293
// (thunk/external - skipped)

// 00bbb428  XLIVE.DLL::Ordinal_5292
// (thunk/external - skipped)

// 00bbb42e  XLIVE.DLL::Ordinal_5315
// (thunk/external - skipped)

// 00bbb434  XLIVE.DLL::Ordinal_39
// (thunk/external - skipped)

// 00bbb43a  XLIVE.DLL::Ordinal_57
// (thunk/external - skipped)

// 00bbb440  XLIVE.DLL::Ordinal_55
// (thunk/external - skipped)

// 00bbb446  XLIVE.DLL::Ordinal_56
// (thunk/external - skipped)

// 00bbb44c  XLIVE.DLL::Ordinal_54
// (thunk/external - skipped)

// 00bbb452  XLIVE.DLL::Ordinal_62
// (thunk/external - skipped)

// 00bbb458  XLIVE.DLL::Ordinal_5281
// (thunk/external - skipped)

// 00bbb45e  XLIVE.DLL::Ordinal_37
// (thunk/external - skipped)

// 00bbb464  XLIVE.DLL::Ordinal_5321
// (thunk/external - skipped)

// 00bbb46a  XLIVE.DLL::Ordinal_5312
// (thunk/external - skipped)

// 00bbb470  XLIVE.DLL::Ordinal_5320
// (thunk/external - skipped)

// 00bbb476  XLIVE.DLL::Ordinal_5344
// (thunk/external - skipped)

// 00bbb47c  XLIVE.DLL::Ordinal_5305
// (thunk/external - skipped)

// 00bbb482  XLIVE.DLL::Ordinal_5345
// (thunk/external - skipped)

// 00bbb488  XLIVE.DLL::Ordinal_27
// (thunk/external - skipped)

// 00bbb48e  XLIVE.DLL::Ordinal_31
// (thunk/external - skipped)

// 00bbb494  XLIVE.DLL::Ordinal_4
// (thunk/external - skipped)

// 00bbb49a  XLIVE.DLL::Ordinal_30
// (thunk/external - skipped)

// 00bbb4a0  XLIVE.DLL::Ordinal_32
// (thunk/external - skipped)

// 00bbb4a6  XLIVE.DLL::Ordinal_40
// (thunk/external - skipped)

// 00bbb4ac  XLIVE.DLL::Ordinal_17
// (thunk/external - skipped)

// 00bbb4b2  XLIVE.DLL::Ordinal_33
// (thunk/external - skipped)

// 00bbb4b8  XLIVE.DLL::Ordinal_16
// (thunk/external - skipped)

// 00bbb4be  XLIVE.DLL::Ordinal_21
// (thunk/external - skipped)

// 00bbb4c4  XLIVE.DLL::Ordinal_25
// (thunk/external - skipped)

// 00bbb4ca  XLIVE.DLL::Ordinal_6
// (thunk/external - skipped)

// 00bbb4d0  XLIVE.DLL::Ordinal_9
// (thunk/external - skipped)

// 00bbb4d6  XLIVE.DLL::Ordinal_11
// (thunk/external - skipped)

// 00bbb4dc  XLIVE.DLL::Ordinal_7
// (thunk/external - skipped)

// 00bbb4e2  XLIVE.DLL::Ordinal_3
// (thunk/external - skipped)

// 00bbb4e8  XLIVE.DLL::Ordinal_29
// (thunk/external - skipped)

// 00bbb4ee  XLIVE.DLL::Ordinal_5317
// (thunk/external - skipped)

// 00bbb4f4  XLIVE.DLL::Ordinal_69
// (thunk/external - skipped)

// 00bbb4fa  XLIVE.DLL::Ordinal_5254
// (thunk/external - skipped)

// 00bbb500  XLIVE.DLL::Ordinal_1083
// (thunk/external - skipped)

// 00bbb506  XLIVE.DLL::Ordinal_1082
// (thunk/external - skipped)

// 00bbb50c  XLIVE.DLL::Ordinal_66
// (thunk/external - skipped)

// 00bbb512  XLIVE.DLL::Ordinal_5300
// (thunk/external - skipped)

// 00bbb518  XLIVE.DLL::Ordinal_5231
// (thunk/external - skipped)

// 00bbb51e  XLIVE.DLL::Ordinal_5233
// (thunk/external - skipped)

// 00bbb524  XLIVE.DLL::Ordinal_5303
// (thunk/external - skipped)

// 00bbb52a  XLIVE.DLL::Ordinal_5230
// (thunk/external - skipped)

// 00bbb530  XLIVE.DLL::Ordinal_5236
// (thunk/external - skipped)

// 00bbb536  XLIVE.DLL::Ordinal_5238
// (thunk/external - skipped)

// 00bbb53c  XLIVE.DLL::Ordinal_5237
// (thunk/external - skipped)

// 00bbb542  XLIVE.DLL::Ordinal_5234
// (thunk/external - skipped)

// 00bbb548  XLIVE.DLL::Ordinal_5259
// (thunk/external - skipped)

// 00bbb54e  XLIVE.DLL::Ordinal_5257
// (thunk/external - skipped)

// 00bbb554  XLIVE.DLL::Ordinal_5337
// (thunk/external - skipped)

// 00bbb55a  XLIVE.DLL::Ordinal_5331
// (thunk/external - skipped)

// 00bbb56c  XLIVE.DLL::Ordinal_5021
// (thunk/external - skipped)

// 00bbb572  XLIVE.DLL::Ordinal_5020
// (thunk/external - skipped)

// 00bbb578  XLIVE.DLL::Ordinal_5278
// (thunk/external - skipped)

// 00bbb57e  XLIVE.DLL::Ordinal_12
// (thunk/external - skipped)

// 00bbb584  XLIVE.DLL::Ordinal_24
// (thunk/external - skipped)

// 00bbb58a  XLIVE.DLL::Ordinal_20
// (thunk/external - skipped)

// 00bbb590  XLIVE.DLL::Ordinal_65
// (thunk/external - skipped)

// 00bbb596  XLIVE.DLL::Ordinal_58
// (thunk/external - skipped)

// 00bbb59c  XLIVE.DLL::Ordinal_5335
// (thunk/external - skipped)

// 00bbb5a2  XLIVE.DLL::Ordinal_63
// (thunk/external - skipped)

// 00bbb5a8  XLIVE.DLL::Ordinal_5334
// (thunk/external - skipped)

// 00bbb5b0  Sync_WaitCountZero

/* AI name (med): interlocked wait until count bits clear */

void Sync_WaitCountZero(void)

{
  uint *Addend;
  uint uVar1;
  int in_ECX;
  
  Addend = (uint *)(in_ECX + 0x20);
  InterlockedExchangeAdd((LONG *)Addend,1);
  uVar1 = *Addend;
  while ((uVar1 & 0xff0000) != 0) {
    InterlockedExchangeAdd((LONG *)Addend,0x100);
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0xffffffff);
    InterlockedExchangeAdd((LONG *)Addend,-0x100);
    uVar1 = *Addend;
  }
  return;
}



// 00bbb600  w_InterlockedExchangeAdd

void w_InterlockedExchangeAdd(void)

{
  int in_ECX;
  
  InterlockedExchangeAdd((LONG *)(in_ECX + 0x20),-1);
  return;
}



// 00bbb610  Sync_InitCritSectionAndEvent

/* AI name (high): Initializes critical section and creates manual event */

void Sync_InitCritSectionAndEvent(void)

{
  HANDLE pvVar1;
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
  in_ECX[1].LockCount = (LONG)pvVar1;
  in_ECX[1].RecursionCount = 0;
  return;
}



// 00bbb640  CriticalSectionHolder_Destroy

/* AI name (med): closes event handle and deletes critical section */

void CriticalSectionHolder_Destroy(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  CloseHandle((HANDLE)in_ECX[1].LockCount);
  DeleteCriticalSection(in_ECX);
  return;
}



// 00bbb660  Sync_ResetEventAndEnter

/* AI name (med): ResetEvent, add refcount, enter critical section */

void Sync_ResetEventAndEnter(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  ResetEvent((HANDLE)in_ECX[1].LockCount);
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,0x10000);
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  do {
    LVar1 = in_ECX[1].RecursionCount;
  } while ((char)((uint)LVar1 >> 8) != (char)LVar1);
  return;
}



// 00bbb6a0  CriticalSection_ReleaseSignal

/* AI name (med): decrements counter, leaves critical section, signals event */

LONG CriticalSection_ReleaseSignal(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,-0x10000);
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 1));
  LeaveCriticalSection(in_ECX);
  SetEvent((HANDLE)in_ECX[1].LockCount);
  return LVar1;
}



// 00bbb6e0  Sync_AcquireWithEvent

/* AI name (med): Resets event, enters critical section, interlocked */

void Sync_AcquireWithEvent(void)

{
  LONG LVar1;
  LPCRITICAL_SECTION in_ECX;
  
  ResetEvent((HANDLE)in_ECX[1].LockCount);
  InterlockedExchangeAdd(&in_ECX[1].RecursionCount,0xffff);
  EnterCriticalSection(in_ECX);
  InterlockedIncrement((LONG *)(in_ECX + 1));
  do {
    LVar1 = in_ECX[1].RecursionCount;
  } while ((char)((uint)LVar1 >> 8) != (char)LVar1);
  return;
}



// 00bbb720  Handles_UnregisterObject

/* AI name (med): removes object from handle table under lock */

void Handles_UnregisterObject(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      iVar1 = (&g_HandleTable)[(piVar2[2] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar2[2] & 0xffffU) * 2] != piVar2[2]) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        piVar2[2] = 0;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        if (*(int *)(in_ECX + 0xc) == -1) {
          *(int *)(in_ECX + 0xc) = DAT_01268e5c;
          DAT_01268e5c = in_ECX;
        }
                    /* WARNING: Could not recover jumptable at 0x00bbb7c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 00bbb800  Vec4_WithinTolerance

/* AI name (high): checks four components against per-component tolerance */

undefined4 Vec4_WithinTolerance(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(*in_ECX - *param_1) <= *param_2) {
    if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        if (ABS(in_ECX[3] - param_1[3]) <= param_2[3]) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// 00bbb930  Cmp_TuplesWithinTolerance

/* AI guess (low): Cmp_TupleWithinTolerance - compares tuples within tolerance
   AI name (med): Compares six tuples within tolerance */

uint Cmp_TuplesWithinTolerance(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  pfVar2 = (float *)(param_1 + 0xc);
  pfVar1 = (float *)(param_2 + 4);
  while( true ) {
    if (param_3 < ABS(pfVar2[-3] - pfVar1[-1])) break;
    if (param_3 < ABS(*(float *)((param_1 - param_2) + (int)pfVar1) - *pfVar1)) break;
    if (param_3 < ABS(pfVar2[-1] - pfVar1[1])) break;
    if (param_3 < ABS(*pfVar2 - pfVar1[2])) break;
    iVar3 = iVar3 + 1;
    pfVar1 = pfVar1 + 4;
    pfVar2 = pfVar2 + 4;
    if (5 < iVar3) {
      return CONCAT31((int3)((uint)pfVar1 >> 8),1);
    }
  }
  return (uint)pfVar1 & 0xffffff00;
}


