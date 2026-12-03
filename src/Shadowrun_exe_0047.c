// Ghidra decompile of Shadowrun.exe - chunk 47

// 0099fa00  Wwise::Param_SetValueTyped

/* AI guess (low): Param_SetValueTyped - Sets field by size code, type switch on flags
   AI name (med): Sets field by size code, type switch on flags */

void Wwise::Param_SetValueTyped(int param_1,uint param_2,float param_3,int param_4,int param_5)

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
      param_3 = param_3 * *(float *)(iVar7 + 0xc);
      break;
    case 2:
      param_3 = (float)(int)param_3 * *(float *)(iVar7 + 0xc);
      break;
    default:
      goto switchD_0099fa7b_caseD_3;
    case 4:
      param_3 = (float)((uint)param_3 & 0xffff) * *(float *)(iVar7 + 0xc);
      break;
    case 8:
      param_3 = (float)(int)param_3._0_2_ * *(float *)(iVar7 + 0xc);
      break;
    case 0x10:
      param_3 = (float)((uint)param_3 & 0xff) * *(float *)(iVar7 + 0xc);
    }
    goto LAB_0099fbf8;
  }
  switch(uVar9) {
  case 1:
    *(float *)(iVar7 + 0xc) = param_3;
    goto switchD_0099fa7b_caseD_3;
  case 2:
switchD_0099fae9_caseD_2:
    param_3 = (float)(int)param_3;
    break;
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
LAB_0099fbf8:
  *(float *)(iVar7 + 0xc) = param_3;
switchD_0099fa7b_caseD_3:
  fVar3 = (float)*(int *)(DAT_0195ae30 + 0x78);
  if (*(int *)(DAT_0195ae30 + 0x78) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (((uVar2 & 0xffff0000) == (*(uint *)(iVar7 + 0x14) & 0xffff0000)) && ((uVar8 & 0xf000000) != 0)
     ) {
    iVar6 = (param_4 + 0x14) / 0x15;
    fVar4 = *(float *)(iVar7 + 0x1c) - (fVar3 - *(float *)(iVar7 + 0x18));
    fVar5 = (float)iVar6;
    if (iVar6 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    if (fVar5 < fVar4) {
      *(float *)(iVar7 + 0x1c) = fVar5;
      *(float *)(iVar7 + 0x18) = fVar3;
      return;
    }
  }
  else {
    iVar6 = (param_4 + 0x14) / 0x15;
    fVar4 = (float)iVar6;
    if (iVar6 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
  }
  *(float *)(iVar7 + 0x1c) = fVar4;
  *(float *)(iVar7 + 0x18) = fVar3;
  return;
}



// 0099fd50  Wwise::Vec_GetSizesAsUint16

/* AI name (med): Writes element counts as 16-bit outputs */

void Wwise::Vec_GetSizesAsUint16
               (undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int in_ECX;
  
  *param_1 = (short)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2);
  *param_2 = *(undefined2 *)(in_ECX + 4);
  *param_3 = (short)(*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 2);
  *param_4 = *(undefined2 *)(in_ECX + 4);
  return;
}



// 0099fe20  Wwise::Mem_FreeAkPool

/* AI name (med): AK::MemoryMgr::Free release wrapper */

undefined4 Wwise::Mem_FreeAkPool(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 0099fe60  Wwise::Vec_RemoveDword

/* AI name (med): removes dword by swap-with-last */

undefined4 Wwise::Vec_RemoveDword(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = piVar2;
  if (piVar2 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (1 < (uint)((int)piVar1 - (int)piVar2 >> 2)) {
        *piVar3 = piVar1[-1];
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// 0099feb0  Wwise::Pool_AllocIndex

/* AI guess (low): Pool_AllocIndex - pops index from pool or grows
   AI name (med): Pops index from pool or grows */

uint Wwise::Pool_AllocIndex(void)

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



// 0099ff40  Wwise::Array_DestroyAndFree

/* AI name (med): destroys elements then frees array */

void Wwise::Array_DestroyAndFree(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)param_1[2]) {
    do {
      puVar1 = (undefined4 *)*puVar3;
      Obj_FreeBufferAndReset();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)param_1[2]);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    param_1[2] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}



// 0099ffb0  Wwise::List_RemoveValueAndUpdate

/* AI name (med): Removes value from vector, updates counter and state */

undefined4 Wwise::List_RemoveValueAndUpdate(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x2c);
  uVar1 = 0x1d;
  if (piVar3 != *(int **)(param_1 + 0x30)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x30)) {
        return uVar1;
      }
    }
    uVar1 = 1;
    if (1 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2)) {
      *piVar3 = *(int *)(*(int *)(param_1 + 0x30) + -4);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -4;
    cVar2 = *(char *)(param_1 + 0x39) + -1;
    *(char *)(param_1 + 0x39) = cVar2;
    if ((*(char *)(param_1 + 0x3a) == '\0') && (cVar2 == '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 6;
    }
  }
  return uVar1;
}



// 009a0020  Wwise::Sound_UpdateTimedEntries

/* AI name (med): iterates timed entries, frees expired ones */

void Wwise::Sound_UpdateTimedEntries(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_2 + 4);
  if (puVar5 != *(undefined4 **)(param_2 + 8)) {
    do {
      puVar1 = (undefined4 *)*puVar5;
      iVar2 = puVar1[0xd];
      if (iVar2 == 6) {
        Obj_FreeBufferAndReset();
        (**(code **)*puVar1)(1);
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
        if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
          *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
      }
      else {
        if (iVar2 == 2) {
          puVar1[9] = param_1;
          puVar1[0xd] = 3;
        }
        else if (iVar2 == 4) {
          fVar3 = (float)(param_1 - puVar1[9]);
          if (param_1 - puVar1[9] < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          puVar1[0xd] = 1;
          puVar1[6] = fVar3 + (float)puVar1[6];
        }
        if ((puVar1[0xd] == 1) && (cVar4 = Anim_UpdateFraction(param_1), cVar4 != '\0')) {
          if (*(char *)((int)puVar1 + 0x3a) == '\0') {
            Obj_FreeBufferAndReset();
            if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
              *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
            }
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
            (**(code **)*puVar1)(1);
            AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
            goto LAB_009a00e0;
          }
          puVar1[0xd] = 5;
        }
        puVar5 = puVar5 + 1;
      }
LAB_009a00e0:
    } while (puVar5 != *(undefined4 **)(param_2 + 8));
  }
  return;
}



// 009a0130  Wwise::Ring_AllocNextSlot

/* AI name (med): Allocates next slot from ring, grows on demand */

undefined4 * Wwise::Ring_AllocNextSlot(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Vec_GrowDwords_0099f7a0(8);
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



// 009a01b0  Wwise::Audio_DestroyPathPools

/* AI name (med): Destroys two sub-objects and AK memory pool */

void Wwise::Audio_DestroyPathPools(void)

{
  int in_ECX;
  
  Array_DestroyAndFree(in_ECX + 8);
  Array_DestroyAndFree(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x20) != -1) {
    AK::MemoryMgr::DestroyPool(*(int *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  }
  return;
}



// 009a01f0  Wwise::Pool_AcquireEntry

/* AI guess (low): Pool_AcquireEntry - Acquires entry from pool, evicting highest-weight item
   AI name (med): Acquires entry, evicting highest-weight item */

undefined4 * Wwise::Pool_AcquireEntry(int param_1,char param_2,int param_3)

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
    puVar5 = (undefined4 *)Obj_InitBaseVtblZero();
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
    Obj_ResetFieldsDefault();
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



// 009a0340  Wwise::Counter_FindAndIncrement

/* AI guess (low): Counter_FindAndIncrement - finds value in array, adjusts two byte counters
   AI guess (low): Counter_FindAndIncrement - Finds value in array, adjusts byte counters
   AI name (med): finds value in array, adjusts two byte counters */

undefined4 Wwise::Counter_FindAndIncrement(int param_1,int param_2)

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



// 009a03b0  Wwise::Class_ApplyToTwoSlots

/* AI guess (low): Class_ApplyToTwoSlots - calls two helpers with offsets 8 and 0x14
   AI guess (low): Class_ApplyToTwoSlots - Calls two helpers with offsets 8 and 0x14
   AI name (med): calls timed-entry update helper for two slot offsets */

void Wwise::Class_ApplyToTwoSlots(undefined4 param_1)

{
  int in_ECX;
  
  Sound_UpdateTimedEntries(param_1,in_ECX + 8);
  Sound_UpdateTimedEntries(param_1,in_ECX + 0x14);
  return;
}



// 009a04c0  Wwise::AK_AllocWithInit3

/* AI name (med): Allocates via AK MemoryMgr::Malloc */

undefined4 Wwise::AK_AllocWithInit3(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 3);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 2;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-2] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a05d0  Wwise::Hash_FindBucketNode

/* AI name (med): Hash lookup in 31-bucket table, returns node and prev */

void Wwise::Hash_FindBucketNode(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  for (puVar2 = *(undefined4 **)(in_ECX + 4 + (param_2 % 0x1f) * 4);
      (puVar2 != (undefined4 *)0x0 && (puVar2[1] != param_2)); puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *param_1 = in_ECX + 4;
  param_1[1] = param_2 % 0x1f;
  param_1[2] = (int)puVar2;
  param_1[3] = (int)puVar1;
  return;
}



// 009a0660  Wwise::Ctor_ZeroRecord0x80

/* AI name (med): sets vtable-like first field, zeroes 0x20 dwords */

undefined4 Wwise::Ctor_ZeroRecord0x80(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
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
  in_ECX[0xd] = 0;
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
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return 1;
}



// 009a06e0  Wwise::Buckets_FreeAll31

/* AI name (med): frees 31 bucket lists via AK allocator */

void Wwise::Buckets_FreeAll31(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a0870  Wwise::Vector_PopBack12

/* AI name (med): removes last 12-byte element */

void Wwise::Vector_PopBack12(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0xc);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0xc + 1) * 0xc >> 2;
    puVar1 = puVar3 + 3;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  *param_1 = *param_2;
  return;
}



// 009a0990  Wwise::Mem_AkMallocFreeCombo

/* AI guess (low): Unk_AudioAllocFree_009a0990 - AK Malloc and Free combined helper
   AI name (med): AK Malloc and Free combined helper */

undefined4 Wwise::Mem_AkMallocFreeCombo(int param_1)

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



// 009a0ad0  Wwise::Obj_InitWithOptionalSetup

/* AI guess (low): Obj_InitWithOptionalSetup - Sets fields, calls 009926B0 when flag nonzero
   AI guess (low): Obj_InitWithOptionalSetup - Sets fields, calls setup when flag nonzero
   AI name (med): sets fields, reserves ring buffer when flag nonzero */

void Wwise::Obj_InitWithOptionalSetup(undefined4 param_1)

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



// 009a0b00  Wwise::Obj_InitVtableAndCounters

/* AI name (med): sets vtable and default counters to -1 */

void Wwise::Obj_InitVtableAndCounters(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f633c0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0xffffffff;
  in_ECX[0x29] = 0;
  return;
}



// 009a0b40  Wwise::FUN_009a0b40

/* AI guess (low): Unk_ConditionalDestroy_009a0b40 - checks helper result then calls destroy helper
   AI guess (low): Unk_ConditionalDestroy_009A0B40 - Checks helper result, then destroy helper
   AI guess (low): Audio_AllocInitRecord80 - allocation check then zero-record constructor call */

void Wwise::FUN_009a0b40(void)

{
  int iVar1;
  
  iVar1 = AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    Ctor_ZeroRecord0x80(DAT_01106dd4);
  }
  return;
}



// 009a0b70  Wwise::Bucket_ReleaseAllEntries

/* AI name (med): walks bucket table releasing refcounted entries */

void Wwise::Bucket_ReleaseAllEntries(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == -1) {
    return;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar4 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar4 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[2];
    iVar3 = puVar2[0x35];
    puVar2[0x35] = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
    }
    Event_PostMessageWithPayload(0,puVar1[1],0);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      puVar1 = (undefined4 *)((undefined4 *)(in_ECX + 0x28))[uVar4];
    }
  }
  Buckets_FreeAll31();
  return;
}



// 009a0c40  Wwise::Hash_ForEachCall

/* AI name (med): walks hash buckets, calls helper for each node */

void Wwise::Hash_ForEachCall(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar2 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    List_AllocNodeForEach(param_1);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
    }
  }
  return;
}



// 009a0cc0  Wwise::Event_BuildRecord

/* AI guess (low): Event_BuildRecord - counts entries, builds event payload
   AI guess (low): Event_BuildRecord - Counts entries, builds event payload
   AI name (med): counts active entries, builds event payload in ring buffer */

void Wwise::Event_BuildRecord(void)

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
          } while (piVar7 == (int *)0x0);
          local_14 = uVar3;
        }
      } while (piVar7 != (int *)0x0);
    }
    iVar8 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(puVar2,iVar4);
    SetEvent(*(HANDLE *)(iVar8 + 0xc));
  }
  return;
}



// 009a0ea0  Wwise::Voices_BuildActiveMask

/* AI name (med): allocates mask, marks voices with nonzero params */

void Wwise::Voices_BuildActiveMask(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_20;
  
  uVar8 = *(uint *)(in_ECX + 0xa4);
  local_20 = 0;
  pcVar4 = AK::MemoryMgr::Malloc(DAT_01106e04,uVar8);
  if (pcVar4 != (char *)0x0) {
    pcVar11 = pcVar4;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = '\0';
      pcVar11 = pcVar11 + 1;
    }
    puVar5 = *(undefined4 **)(in_ECX + 0x28);
    uVar8 = 0;
    while ((pcVar11 = pcVar4, puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
      puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
    }
    while (puVar5 != (undefined4 *)0x0) {
      iVar12 = 0;
      pfVar10 = (float *)(puVar5[2] + 0xb0);
      do {
        if ((pfVar10[-8] != 0.0) || (*pfVar10 != 0.0)) {
          local_20 = local_20 + 1;
          *pcVar11 = '\x01';
          break;
        }
        iVar12 = iVar12 + 1;
        pfVar10 = pfVar10 + 1;
      } while (iVar12 < 8);
      puVar5 = (undefined4 *)*puVar5;
      pcVar11 = pcVar11 + 1;
      while ((puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
    }
    iVar12 = local_20 * 0x44 + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar5 = (undefined4 *)RingBuf_TryReserve(iVar12), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x1000000;
      puVar5[1] = DAT_0195aeec;
      puVar5[2] = local_20;
      puVar9 = *(undefined4 **)(in_ECX + 0x28);
      uVar8 = 0;
      while ((puVar9 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar9 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
      if (puVar9 != (undefined4 *)0x0) {
        puVar13 = puVar5 + 3;
        puVar6 = puVar5 + 0xc;
        pcVar11 = pcVar4;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          if (cVar2 != '\0') {
            *puVar13 = puVar9[1];
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb0);
            puVar6[-8] = *(undefined4 *)(puVar9[2] + 0x90);
            *puVar6 = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb4);
            puVar6[-7] = *(undefined4 *)(puVar9[2] + 0x94);
            puVar6[1] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb8);
            puVar6[-6] = *(undefined4 *)(puVar9[2] + 0x98);
            puVar6[2] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xbc);
            puVar6[-5] = *(undefined4 *)(puVar9[2] + 0x9c);
            puVar6[3] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xc0);
            puVar6[-4] = *(undefined4 *)(puVar9[2] + 0xa0);
            puVar6[4] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xc4);
            puVar6[-3] = *(undefined4 *)(puVar9[2] + 0xa4);
            puVar6[5] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 200);
            puVar6[-2] = *(undefined4 *)(puVar9[2] + 0xa8);
            puVar6[6] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xcc);
            puVar6[-1] = *(undefined4 *)(puVar9[2] + 0xac);
            puVar6[7] = uVar1;
            puVar13 = puVar13 + 0x11;
            puVar6 = puVar6 + 0x11;
          }
          puVar9 = (undefined4 *)*puVar9;
          while ((puVar9 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
            puVar9 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
          }
        } while (puVar9 != (undefined4 *)0x0);
      }
      AK::MemoryMgr::Free(DAT_01106e04,pcVar4);
      iVar3 = DAT_0195aee0;
      Buffer_AdvanceAllocPointer(puVar5,iVar12);
      SetEvent(*(HANDLE *)(iVar3 + 0xc));
    }
  }
  return;
}



// 009a1160  Wwise::Audio_WriteStateRecord

/* AI guess (low): Unk_AudioBuild_009a1160 - Builds audio structure with flags
   AI guess (low): Unk_AudioBuild_009A1160 - Builds audio structure with flags
   AI name (med): reserves ring buffer and writes global state block */

void Wwise::Audio_WriteStateRecord(void)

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
      puVar4 = *(undefined4 **)(in_ECX + 0x28 + uVar5 * 4);
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar6 = puVar3 + 0x3c;
      do {
        puVar6[-1] = puVar4[1];
        *puVar6 = *(undefined4 *)(puVar4[2] + 0x4c);
        puVar4 = (undefined4 *)*puVar4;
        puVar6 = puVar6 + 2;
        while ((puVar4 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
          puVar4 = *(undefined4 **)(in_ECX + 0x28 + uVar5 * 4);
        }
      } while (puVar4 != (undefined4 *)0x0);
    }
    iVar2 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(puVar3,iVar1);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 009a14a0  Wwise::Obj_ResetIfNotNegOne

/* AI name (med): calls helper and resets field when not -1 */

void Wwise::Obj_ResetIfNotNegOne(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Buckets_FreeAll31();
    *in_ECX = -1;
  }
  return;
}



// 009a14c0  Wwise::HashTable_FindValue

/* AI name (med): hash lookup in 31-bucket table by key */

undefined4 * Wwise::HashTable_FindValue(uint param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + (param_1 % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// 009a1500  Wwise::Map_GetOrCreateEntry

/* AI name (med): finds or allocates 12-byte map entry via MemoryMgr */

long * Wwise::Map_GetOrCreateEntry(uint param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = param_1 % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a1532:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0xc);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (long *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009a1532;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a1570  Wwise::List_RemoveNodeOut

/* AI name (med): Unlinks node, frees it, returns its fields */

void Wwise::List_RemoveNodeOut(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a15e0  Wwise::Pool_AllocNode

/* AI name (med): allocates 8-byte node from pool when capacity allows */

undefined4 Wwise::Pool_AllocNode(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a1650  Wwise::Pool_Alloc12

/* AI name (med): pops a 12-byte item from pool, returns pointer */

uint Wwise::Pool_Alloc12(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = Mem_AkMallocFreeCombo(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 009a16f0  Wwise::HashTable_FindAndAddRef

/* AI name (med): Hash bucket lookup by id, increments refcount field */

int Wwise::HashTable_FindAndAddRef(uint param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar2 + 2 != (int *)0x0) {
      iVar1 = piVar2[2];
      *(int *)(iVar1 + 0xd4) = *(int *)(iVar1 + 0xd4) + 1;
      return iVar1;
    }
  }
  return 0;
}



// 009a1750  Wwise::Registry_FindOrCreate

/* AI name (med): hash lookup or creates entry */

undefined4 * Wwise::Registry_FindOrCreate(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_009a177b:
      iVar1 = Wrap_AkMalloc_009c7590(0xd8,DAT_01106dd8);
      if ((iVar1 != 0) &&
         (puVar2 = (undefined4 *)Class_CtorWithId(param_1), puVar2 != (undefined4 *)0x0)) {
        iVar1 = Obj_InitDefaultFieldsAndTable();
        if ((iVar1 == 1) &&
           (puVar3 = (undefined4 *)Map_GetOrCreateEntry(param_1), puVar3 != (undefined4 *)0x0)) {
          Event_PostMessageWithPayload(1,param_1,param_2);
          *puVar3 = puVar2;
          return puVar2;
        }
        (**(code **)*puVar2)(1);
        AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
      }
      return (undefined4 *)0x0;
    }
    if (puVar2[1] == param_1) {
      if (puVar2 + 2 != (undefined4 *)0x0) {
        return (undefined4 *)puVar2[2];
      }
      goto LAB_009a177b;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// 009a1810  Wwise::Entry_ReleaseRef

/* AI name (med): decrements entry refcount, frees when zero */

void Wwise::Entry_ReleaseRef(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  int local_8;
  
  Hash_FindBucketNode(local_10,param_1);
  if (local_8 != 0) {
    puVar1 = *(undefined4 **)(local_8 + 8);
    List_RemoveNodeOut(local_20,local_10);
    iVar2 = puVar1[0x35];
    puVar1[0x35] = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      (**(code **)*puVar1)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    }
    Event_PostMessageWithPayload(0,param_1,0);
  }
  return;
}



// 009a18a0  Wwise::Audio_TryAttachSource

/* AI name (med): helper checks, returns 1 or 2 */

undefined4 Wwise::Audio_TryAttachSource(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = HashTable_FindValue(param_1);
    if (iVar1 != 0) {
      SetNineDwordsAndField48(param_2,param_3);
      return 1;
    }
  }
  return 2;
}



// 009a18e0  Wwise::Audio_CheckAndApply

/* AI guess (low): Audio_CheckAndApply - Checks lookup result and calls apply helper
   AI guess (low): Audio_CheckAndApply - Checks lookup result, calls apply helper
   AI name (med): hash lookup, then sets field 0x4C on success */

undefined4 Wwise::Audio_CheckAndApply(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = HashTable_FindValue(param_1);
    if (iVar1 != 0) {
      Obj_SetField4c(param_2);
      return 1;
    }
  }
  return 2;
}



// 009a1980  Wwise::HashTable_FindAndProcess

/* AI name (med): bucket lookup then processing call */

undefined4 Wwise::HashTable_FindAndProcess(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = Obj_CopyUpTo4Records(param_2,param_3);
      return uVar1;
    }
  }
  return 2;
}



// 009a19e0  Wwise::Hash_LookupIdAndCall

/* AI name (med): hash bucket lookup by id then calls helper */

undefined4 Wwise::Hash_LookupIdAndCall(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = Obj_SetField8cReturnOne(param_2);
      return uVar1;
    }
  }
  return 2;
}



// 009a1a40  Wwise::Hash_Lookup31

/* AI name (med): Hash bucket lookup with modulo 31 */

undefined4
Wwise::Hash_Lookup31(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = Obj_SetSlotPair8(param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 2;
}



// 009a1ab0  Wwise::Pool_AllocNode8

/* AI name (med): allocates 8-byte node from free list and stores value */

undefined4 * Wwise::Pool_AllocNode8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a1adc:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a1adc;
    }
  }
  return (undefined4 *)0x0;
}



// 009a1b50  Wwise::Map_FindOrInsertTriple

/* AI name (med): finds or appends three-dword record */

int * Wwise::Map_FindOrInsertTriple(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar1 = piVar2 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar2[2] = param_3;
      return piVar1;
    }
  }
  piVar2 = (int *)Pool_Alloc12();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// 009a1bb0  Wwise::Vector12_EraseByValue

/* AI name (med): Erases matching 12-byte entry from vector */

int * Wwise::Vector12_EraseByValue(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar4 = *(int **)(in_ECX + 4);
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -3) {
        uVar2 = (int)(piVar1 + -3) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 3;
        for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
    }
  }
  return piVar1;
}



// 009a1c00  Wwise::AKPool_DrainFreeList8

/* AI name (med): drains list and frees 0x8-stride nodes via memory manager */

void Wwise::AKPool_DrainFreeList8(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009a1c50  Wwise::Table_LookupPairByKey

/* AI name (med): finds entry by key, returns pair or sentinel */

void Wwise::Table_LookupPairByKey(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_2 + 0x84);
    piVar1 = *(int **)(param_2 + 0x88);
    if (piVar2 != piVar1) {
      do {
        if (*piVar2 == param_3) break;
        piVar2 = piVar2 + 3;
      } while (piVar2 != piVar1);
      if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
        *param_1 = piVar2[1];
        param_1[1] = piVar2[2];
        return;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = 0;
  return;
}



// 009a1cb0  Wwise::Audio_CheckWithStruct

/* AI guess (low): Audio_CheckWithStruct - validates handle then compares struct fields
   AI guess (low): Audio_CheckWithStruct - Validates handle, compares struct fields
   AI name (med): validates handle then compares struct key fields */

int Wwise::Audio_CheckWithStruct(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar1 = Map_FindOrInsertTriple(param_2,*param_3,param_3[1]);
  return 2 - (uint)(iVar1 != 0);
}



// 009a1cf0  Wwise::Sound_RemoveFromHashList

/* AI name (med): Removes matching entry from per-bucket linked lists */

undefined4 Wwise::Sound_RemoveFromHashList(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != 0) {
    Vector12_EraseByValue(param_1);
    return 1;
  }
  piVar5 = *(int **)(in_ECX + 0x28);
  uVar3 = 0;
  while ((uVar2 = uVar3, piVar5 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar2 = uVar3, uVar3 < 0x1f)))
  {
    piVar5 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
  }
  do {
    do {
      if (piVar5 == (int *)0x0) {
        return 1;
      }
      iVar1 = piVar5[2];
      piVar7 = *(int **)(iVar1 + 0x84);
      piVar6 = *(int **)(iVar1 + 0x88);
      if (piVar7 != piVar6) {
        do {
          if (*piVar7 == param_1) break;
          piVar7 = piVar7 + 3;
        } while (piVar7 != piVar6);
        if (piVar7 != piVar6) {
          if (piVar7 < piVar6 + -3) {
            uVar4 = ((uint)((int)(piVar6 + -3) + (-1 - (int)piVar7)) / 0xc + 1) * 0xc >> 2;
            piVar6 = piVar7 + 3;
            for (; uVar3 = uVar2, uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + -0xc;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    do {
      uVar3 = uVar3 + 1;
      uVar2 = uVar3;
      if (0x1e < uVar3) break;
      piVar5 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
    } while (piVar5 == (int *)0x0);
  } while( true );
}



// 009a1e10  Wwise::Map_FindKeyOrDefault

/* AI guess (low): Map_FindKeyOrDefault - Searches list by key, falls back to helper
   AI name (med): searches list by key, falls back to pool allocation */

void Wwise::Map_FindKeyOrDefault(int param_1)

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



// 009a1e50  Wwise::Iterate_NotifyEntries

/* AI name (med): Runs base action then notifies each list entry */

void Wwise::Iterate_NotifyEntries(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  Hash_ForEachCall(param_1);
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    Pool_AllocNode8(puVar1[1]);
  }
  return;
}



// 009a1e80  Wwise::MemoryMgr_FreeThenDrainFree8

/* AI guess (low): MemoryMgr_FreeAndCall_009a1e80 - MemoryMgr::Free then one helper
   AI name (med): MemoryMgr Free then drains 8-byte free list */

undefined4 Wwise::MemoryMgr_FreeThenDrainFree8(void)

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



// 009a1ef0  Wwise::Audio_ResetVoiceSlot

/* AI guess (low): Audio_ResetVoiceSlot - cleanup helpers then resets slot to minus one
   AI name (med): Cleanup helpers then resets slot to -1 */

void Wwise::Audio_ResetVoiceSlot(void)

{
  int in_ECX;
  
  Bucket_ReleaseAllEntries();
  if (*(int *)(in_ECX + 0x24) != -1) {
    Buckets_FreeAll31();
    *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  }
  MemoryMgr_FreeThenDrainFree8();
  return;
}



// 009a2000  Wwise::Array20_EraseFront

/* AI name (med): Moves 20-byte entries, shrinks size */

void Wwise::Array20_EraseFront(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x14);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x14 + 1) * 0x14 >> 2;
    puVar1 = puVar3 + 5;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  *param_1 = *param_2;
  return;
}



// 009a2070  Wwise::Curve_Evaluate

/* AI name (med): piecewise interpolation over keyed curve table */

void Wwise::Curve_Evaluate(float param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined4 *in_ECX;
  uint uVar5;
  float *pfVar6;
  
  pfVar2 = (float *)*in_ECX;
  if ((pfVar2 != (float *)0x0) && (uVar3 = in_ECX[1], uVar3 != 0)) {
    if (uVar3 == 1) {
      param_1 = pfVar2[1];
    }
    else {
      uVar5 = 0;
      if (uVar3 != 0) {
        pfVar6 = pfVar2;
        do {
          fVar1 = *pfVar6;
          if ((!NAN(param_1) && !NAN(fVar1)) && param_1 < fVar1 != (param_1 == fVar1)) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          if ((uVar5 < uVar3 - 1) && (param_1 < pfVar6[3])) {
            pfVar2 = pfVar2 + uVar5 * 3;
            if (pfVar2[2] == 5.60519e-45) {
              param_1 = (float)Math_RoundToInt64();
            }
            else if (pfVar2[2] == 1.26117e-44) {
              param_1 = pfVar2[1];
            }
            else {
              fVar1 = (float)(int)pfVar2[4];
              if ((int)pfVar2[4] < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              fVar4 = (float)(int)pfVar2[1];
              if ((int)pfVar2[1] < 0) {
                fVar4 = fVar4 + 4.2949673e+09;
              }
              Tween_EvaluateEasing
                        ((param_1 - *pfVar2) / (pfVar2[3] - *pfVar2),fVar4,fVar1,pfVar2[2]);
              param_1 = (float)Math_RoundToInt64();
            }
            break;
          }
          if (uVar5 == uVar3 - 1) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          uVar5 = uVar5 + 1;
          pfVar6 = pfVar6 + 3;
        } while (uVar5 < uVar3);
      }
    }
  }
  if (in_ECX[2] == 1) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    Wrap_CurveEvalInterp(fVar1);
    Math_RoundToInt64();
  }
  else if (in_ECX[2] == 2) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    Wrap_CurveEvaluateB(fVar1);
    Math_RoundToInt64();
    return;
  }
  return;
}



// 009a2200  Wwise::Class_FreeAkBuffer

/* AI name (med): frees AK memory buffer and zeroes fields */

undefined4 Wwise::Class_FreeAkBuffer(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 1;
}



// 009a2380  Wwise::Bitmap_FindFirstSet

/* AI name (med): scans 0x1f words to find first nonzero entry */

void Wwise::Bitmap_FindFirstSet(int *param_1)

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



// 009a2420  Wwise::Obj_InitFieldsAndCounts

/* AI name (med): zeroes object fields and stores first parameter */

undefined4 Wwise::Obj_InitFieldsAndCounts(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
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
  in_ECX[0xd] = 0;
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
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return 1;
}



// 009a24a0  Wwise::Sound_FreeHashBuckets

/* AI name (med): Frees all nodes in hash buckets */

void Wwise::Sound_FreeHashBuckets(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a24f0  Wwise::Pool_FindNextNonEmpty

/* AI guess (low): Pool_FindNextNonEmpty - scans bucket array for first nonempty entry
   AI guess (low): Pool_FindNextNonEmpty - Scans bucket array for first nonempty entry
   AI name (med): scans bucket array for first nonempty entry */

void Wwise::Pool_FindNextNonEmpty(int *param_1)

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



// 009a2560  Wwise::Obj_ResetAll32

/* AI name (med): zeroes 32 dwords, sets first field */

undefined4 Wwise::Obj_ResetAll32(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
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
  in_ECX[0xd] = 0;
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
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return 1;
}



// 009a25e0  Wwise::Hash_ClearBuckets

/* AI name (med): Frees all nodes in 31-bucket hash table */

void Wwise::Hash_ClearBuckets(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a2700  Wwise::Audio_InitLinkedPool

/* AI name (med): Allocates AK pool entries and links free list */

undefined4 Wwise::Audio_InitLinkedPool(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a3070  Wwise::IntArray_Grow_009a3070

/* AI name (med): same reallocation pattern as IntArray_Grow */

undefined4 Wwise::IntArray_Grow_009a3070(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009a3170  Wwise::List_FindPairKey

/* AI name (med): linked list search matching two keys */

undefined4 * Wwise::List_FindPairKey(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 1;
}



// 009a31c0  Wwise::MemMgr_AssignArray

/* AI name (high): AK MemoryMgr Malloc and copy of array */

undefined4 Wwise::MemMgr_AssignArray(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 * 0xc);
  *in_ECX = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[1] = 0;
    return 0x34;
  }
  for (uVar2 = (uint)(param_2 * 0xc) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return 1;
}



// 009a3270  Wwise::Handle_ResetIfValid

/* AI guess (low): Handle_ResetIfValid - Releases handle when valid then sets -1
   AI name (med): Releases valid handle, sets -1 */

void Wwise::Handle_ResetIfValid(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Sound_FreeHashBuckets();
    *in_ECX = -1;
  }
  return;
}



// 009a3290  Wwise::Table_FindEntryByKeyPair

/* AI guess (low): Unk_GetElement - Returns pointer into table by index
   AI name (med): hashed lookup matching two key fields */

undefined4 * Wwise::Table_FindEntryByKeyPair(int param_1,int param_2)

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



// 009a32e0  Wwise::AK_AllocArray

/* AI name (med): Allocates array via AK MemoryMgr::Malloc */

long * Wwise::AK_AllocArray(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a331b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a331b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a3360  Wwise::AK_RemoveAndFreeNode

/* AI name (med): unlinks node and frees it via memory manager */

void Wwise::AK_RemoveAndFreeNode(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a33d0  Wwise::Obj_ResetIndexIfSet

/* AI guess (low): Obj_ResetIndexIfSet - cleanup helper then sets index to -1
   AI guess (low): Obj_ResetIndexIfSet - Cleanup helper then sets index to -1
   AI name (med): clears hash buckets and resets index to -1 */

void Wwise::Obj_ResetIndexIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    Hash_ClearBuckets();
    *in_ECX = -1;
  }
  return;
}



// 009a33f0  Wwise::Hash_FindPairEntry

/* AI name (med): Hash lookup by two-part key, returns value pointer */

undefined4 * Wwise::Hash_FindPairEntry(int param_1,int param_2)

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



// 009a3440  Wwise::Hash_GetOrInsertPairKey

/* AI name (med): hash table lookup or insert keyed by two values */

long * Wwise::Hash_GetOrInsertPairKey(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a347b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a347b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a34c0  Wwise::Node_UnlinkAndFree

/* AI name (med): unlinks node and frees it */

void Wwise::Node_UnlinkAndFree(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a3550  Wwise::Obj_ResetPlaybackState

/* AI name (med): zeroes state fields, sets sentinel index */

void Wwise::Obj_ResetPlaybackState(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  return;
}



// 009a35a0  Wwise::Vec_GrowRecords20

/* AI name (med): Grows 20-byte record array via memory manager */

undefined4 Wwise::Vec_GrowRecords20(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x14);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x14;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x10);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x10) {
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)((int)puVar3 + in_ECX[1] + (-0x10 - (int)pvVar2));
        puVar3[-4] = *puVar4;
        puVar3[-3] = puVar4[1];
        puVar3[-2] = puVar4[2];
        puVar3[-1] = puVar4[3];
        *puVar3 = puVar4[4];
        puVar3 = puVar3 + 5;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x14);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009a3690  Wwise::Audio_AllocNode

/* AI name (med): AK Malloc of list node */

undefined4 Wwise::Audio_AllocNode(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a3700  Wwise::Pool_AllocNode0x20_009a3700

/* AI name (med): allocates 0x20-byte pool node and links it */

undefined4 Wwise::Pool_AllocNode0x20_009a3700(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x20), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009a3750  Wwise::Pool_TryAllocNode

/* AI name (med): allocates 0xC node when under capacity */

undefined4 Wwise::Pool_TryAllocNode(void)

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



// 009a3850  Wwise::Pool_AllocNode2

/* AI name (med): Allocates pool node from memory manager when available */

undefined4 Wwise::Pool_AllocNode2(void)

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



// 009a3890  Wwise::Wrap_IntArrayAppendB

/* AI guess (low): Wrap_9a3070 - Forwards to FUN_009a3070
   AI guess (low): Wrap_IntArrayGrow_9A3070 - Forwards to 009a3070 grow helper
   AI name (med): forwards to int array grow helper, returns slot */

uint Wwise::Wrap_IntArrayAppendB(void)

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



// 009a39a0  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSecObj_DestroyB_00f633c4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009a39c0  Wwise::Unk_LockedRegister

/* AI guess (low): Unk_LockedRegister - Locked call with helper
   AI name (med): Locked call to command queue and pair hash */

undefined4 Wwise::Unk_LockedRegister(int param_1,undefined4 param_2,int param_3)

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



// 009a3a60  Wwise::Sound_FadeUpdate

/* AI guess (low): Sound_FadeUpdate - Updates sound fade under critical section
   AI name (med): Updates fade under critical section with curve eval */

undefined4 Wwise::Sound_FadeUpdate(int param_1,float param_2)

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
      pfVar2 = (float *)Table_FindEntryByKeyPair(puVar1[2],param_2);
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



// 009a3b70  Wwise::Table_GetValueWithFlag

/* AI guess (low): Table_GetValueWithFlag - looks up value with fallback and sets flag output
   AI guess (low): Table_GetValueWithFlag - Looks up value with fallback, sets flag output
   AI name (med): looks up value with fallback, sets flag output */

undefined4
Wwise::Table_GetValueWithFlag
          (undefined4 param_1,int param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Table_FindEntryByKeyPair(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *param_3 = *puVar1;
    *param_4 = param_2 != 0;
    return 1;
  }
  if (param_2 != 0) {
    *param_4 = 0;
    puVar1 = (undefined4 *)Table_FindEntryByKeyPair(param_1,0);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
      return 1;
    }
  }
  return 0;
}



// 009a3be0  Wwise::Audio_RemoveHashEntries

/* AI name (med): Locks section, removes entries matching id, notifies listeners */

void Wwise::Audio_RemoveHashEntries(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_1 == 0) {
    Hash_ClearBuckets();
  }
  else {
    Pool_FindNextNonEmpty(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar2 = local_c;
      puVar3 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar1 = (undefined4 *)*local_8;
          if (puVar3 == (undefined4 *)0x0) {
            *(undefined4 **)(in_ECX + 0x8c + uVar2 * 4) = puVar1;
          }
          else {
            *puVar3 = puVar1;
          }
          AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),local_8);
          *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
        }
        else {
          puVar1 = (undefined4 *)*local_8;
          puVar3 = local_8;
          while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
            puVar1 = *(undefined4 **)(local_10 + uVar2 * 4);
            puVar3 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar1;
      } while (puVar1 != (undefined4 *)0x0);
    }
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    (**(code **)(*(int *)puVar3[1] + 4))(0,param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// 009a3d00  Wwise::AkArray_FreeBuffer

/* AI name (high): AK MemoryMgr free of buffer, zeroes fields */

undefined4 Wwise::AkArray_FreeBuffer(void)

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



// 009a3d40  Wwise::Pool_AllocRecord0x14

/* AI name (med): allocates 0x14-byte record from pool */

uint Wwise::Pool_AllocRecord0x14(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = Vec_GrowRecords20(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// 009a3de0  Wwise::Pool_AllocNode2

/* AI name (med): Same free-list then AK allocation pattern */

undefined4 * Wwise::Pool_AllocNode2(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3e0c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a3e0c;
    }
  }
  return (undefined4 *)0x0;
}



// 009a3e50  Wwise::Pool_InitBlocks

/* AI name (med): allocates block array of 0x20-byte entries and links */

undefined4 Wwise::Pool_InitBlocks(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 5);
  in_ECX[6] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  in_ECX[2] = puVar1;
  uVar3 = 0;
  if (in_ECX[5] != 0) {
    puVar2 = puVar1 + 7;
    do {
      if (puVar2 != (undefined4 *)0x18) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a3f00  Wwise::FreeList_AllocNode

/* AI name (med): Pops node from free list */

int Wwise::FreeList_AllocNode(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = Pool_AllocNode0x20_009a3700();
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



// 009a3f90  Wwise::Pool_AcquireNode12

/* AI name (med): takes node from free list or allocates 12 bytes */

undefined4 * Wwise::Pool_AcquireNode12(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3fbc:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    puVar2 = (undefined4 *)(iVar1 + 4);
    *puVar2 = *param_1;
    *(undefined4 *)(iVar1 + 8) = param_1[1];
    return puVar2;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a3fbc;
    }
  }
  return (undefined4 *)0x0;
}



// 009a40f0  Wwise::Pool_AllocNode56

/* AI name (med): Pops or allocates 0x38-byte pool node */

int Wwise::Pool_AllocNode56(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a412b:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x38);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        Obj_ResetPlaybackState();
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009a412b;
    }
  }
  return 0;
}



// 009a4170  Wwise::List_InsertSorted

/* AI name (med): Sorted insert into linked list with allocation */

undefined4 Wwise::List_InsertSorted(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  if (in_ECX[2] != 0) {
LAB_009a41a4:
    *(uint *)(in_ECX[2] + 4) = param_1;
    *(undefined4 *)(in_ECX[2] + 8) = *param_2;
    if ((int *)*in_ECX == (int *)0x0) {
      piVar2 = (int *)in_ECX[2];
      in_ECX[1] = (int)piVar2;
      in_ECX[2] = *piVar2;
      *piVar2 = 0;
      *in_ECX = in_ECX[1];
      in_ECX[3] = in_ECX[3] + 1;
      return 1;
    }
    piVar2 = (int *)*in_ECX;
    piVar4 = (int *)0x0;
    do {
      piVar3 = piVar2;
      piVar2 = piVar3;
      if (param_1 < (uint)piVar3[1]) break;
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
    } while (piVar2 != (int *)0x0);
    puVar1 = (undefined4 *)in_ECX[2];
    if (piVar2 == (int *)0x0) {
      in_ECX[1] = (int)puVar1;
    }
    if (piVar4 == (int *)0x0) {
      *in_ECX = (int)puVar1;
    }
    else {
      *piVar4 = (int)puVar1;
    }
    in_ECX[2] = *(int *)in_ECX[2];
    *puVar1 = piVar2;
    in_ECX[3] = in_ECX[3] + 1;
    return 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = in_ECX[2];
      in_ECX[2] = (int)piVar2;
      goto LAB_009a41a4;
    }
  }
  return 2;
}



// 009a4230  Wwise::List_RemoveMatchingPair

/* AI name (med): unlinks node matching two values */

undefined4 Wwise::List_RemoveMatchingPair(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  while( true ) {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 2;
    }
    if ((piVar1[1] == param_1) && (piVar1[2] == *param_2)) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  if (piVar1 == (int *)*in_ECX) {
    *in_ECX = *piVar1;
  }
  else {
    *piVar2 = *piVar1;
  }
  if (piVar1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)piVar2;
  }
  *piVar1 = in_ECX[2];
  in_ECX[2] = (int)piVar1;
  in_ECX[3] = in_ECX[3] + -1;
  return 1;
}



// 009a42a0  Wwise::Buf_FreeAkMemory

/* AI name (med): Frees AK memory block and resets fields */

undefined4 Wwise::Buf_FreeAkMemory(void)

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



// 009a42e0  Wwise::Vector_PushPtr

/* AI name (med): pushes pointer into array with capacity check */

undefined4 * Wwise::Vector_PushPtr(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = IntArray_Grow_009a3070(0x10);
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



// 009a4370  Wwise::FreeList_DrainToPool

/* AI name (med): Moves linked nodes back onto free list, decrements count */

void Wwise::FreeList_DrainToPool(void)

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



// 009a43d0  Wwise::Pool_ReleaseActiveNodes

/* AI name (med): moves active list nodes back to free list */

void Wwise::Pool_ReleaseActiveNodes(void)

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



// 009a4430  Wwise::List_MoveAllToFreeList

/* AI name (med): moves all nodes to free list, updates count */

void Wwise::List_MoveAllToFreeList(void)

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



// 009a44c0  Wwise::Buffer_FreeArrayBlocks

/* AI name (med): frees block buffers and array storage */

void Wwise::Buffer_FreeArrayBlocks(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      if (*(void **)(iVar2 + 8) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  pvVar1 = *(void **)(in_ECX + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x18) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 009a4530  Wwise::Class_InitWithCriticalSection

/* AI name (med): initializes fields to sentinels and critical section */

void Wwise::Class_InitWithCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSecObj_DestroyB_00f633c4;
  in_ECX[0x21] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[0x42] = 0;
  in_ECX[0x22] = 0xffffffff;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x52] = 0xffffffff;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0xffffffff;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  return;
}



// 009a45d0  Wwise::CritSecObj_DestroyB

/* AI name (high): resets vtable, deletes critical section, optional free */

void Wwise::CritSecObj_DestroyB(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSecObj_DestroyB_00f633c4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a4610  Wwise::List_InsertSortedByte

/* AI guess (low): Wrap_CallWithByte_009a4610 - forwards byte argument to FUN_009a4170
   AI guess (low): Wrap_CallWithByte - Forwards byte argument to 009a4170
   AI name (med): forwards byte argument to sorted insert helper */

void Wwise::List_InsertSortedByte(undefined1 param_1,undefined4 param_2)

{
  List_InsertSorted(param_2,&param_1);
  return;
}



// 009a4630  Wwise::List_RemoveMatchingByte

/* AI guess (low): Sound_CallPlayer - Calls sound player helper
   AI name (med): forwards byte argument to matching-pair remove helper */

void Wwise::List_RemoveMatchingByte(undefined1 param_1,undefined4 param_2)

{
  List_RemoveMatchingPair(param_2,&param_1);
  return;
}



// 009a4650  Wwise::Table_CollectMatchingIds

/* AI name (med): under lock, collects entries matching id into list */

void Wwise::Table_CollectMatchingIds(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 8);
  uVar5 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    if (((puVar1[1] == param_1) && (iVar2 = puVar1[2], iVar2 != 0)) &&
       ((uVar6 = (int)(param_2[2] - param_2[1]) >> 2, uVar6 < *param_2 ||
        ((cVar4 = IntArray_Grow_009a3070(0x10), cVar4 != '\0' && (uVar6 < *param_2)))))) {
      piVar3 = (int *)param_2[2];
      param_2[2] = (uint)(piVar3 + 1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// 009a4730  Wwise::Track_SumSegmentMetric

/* AI guess (low): Track_SumSegmentMetric - Sums segment metric over matching list entries
   AI name (med): Sums segment metric over matching entries */

float10 Wwise::Track_SumSegmentMetric(int param_1,undefined4 param_2,int param_3)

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
    cVar3 = Table_GetValueWithFlag(param_3,param_2,&local_8,&local_9);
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
            cVar3 = Table_GetValueWithFlag(*(undefined4 *)(iVar5 + 4),param_2,&local_8,&local_9);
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



// 009a4840  Wwise::Lookup_GetFloatForPair

/* AI guess (low): Lookup_GetFloatForPair - Under lock finds pair entry, returns float value
   AI name (med): Locked pair lookup, returns float value */

float10 Wwise::Lookup_GetFloatForPair(int param_1,int param_2,undefined4 param_3)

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
    fVar2 = (float10)Track_SumSegmentMetric(piVar1 + 1,param_3,0xffffffff);
    local_4 = (float)fVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (float10)local_4;
}



// 009a48c0  Wwise::List_RemoveById

/* AI name (med): critical section guarded unlink of entry matching id */

void Wwise::List_RemoveById(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  puVar5 = *(undefined4 **)(in_ECX + 300);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar5, puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] == param_1) {
      if (puVar1 == *(undefined4 **)(in_ECX + 300)) {
        *(undefined4 *)(in_ECX + 300) = *puVar1;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x130)) {
        *(undefined4 **)(in_ECX + 0x130) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x134);
      *(undefined4 **)(in_ECX + 0x134) = puVar1;
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + -1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    puVar2 = puVar1;
    puVar5 = (undefined4 *)*puVar1;
  }
  piVar7 = *(int **)(in_ECX + 0x14c);
  if (piVar7 == (int *)0x0) {
LAB_009a499f:
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  do {
    piVar6 = (int *)piVar7[6];
    piVar4 = (int *)0x0;
    while (piVar3 = piVar6, piVar3 != (int *)0x0) {
      if (piVar3[1] == param_1) {
        if (piVar3 == (int *)piVar7[6]) {
          piVar7[6] = *piVar3;
        }
        else {
          *piVar4 = *piVar3;
        }
        if (piVar3 == (int *)piVar7[7]) {
          piVar7[7] = (int)piVar4;
        }
        *piVar3 = piVar7[8];
        piVar7[8] = (int)piVar3;
        piVar7[9] = piVar7[9] + -1;
        goto LAB_009a499f;
      }
      piVar4 = piVar3;
      piVar6 = (int *)*piVar3;
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  } while( true );
}



// 009a4a10  Wwise::Audio_ProcessAndFree

/* AI guess (low): Audio_ProcessAndFree - Critical section then helper and free
   AI name (med): Critical section, bucket free, bitmap scan, free */

void Wwise::Audio_ProcessAndFree(int param_1)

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
      fVar7 = (float10)Track_SumSegmentMetric(puVar2,puVar6[3],0xffffffff);
      local_24 = (float)fVar7;
      (*(code *)**(undefined4 **)*puVar2)(*(undefined2 *)(puVar6 + 2),&local_24,4);
    }
    else {
      Entries_ForEachVf40Active();
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x14c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    piVar5 = (int *)puVar6[6];
    if (piVar5 != (int *)0x0) {
      do {
        (**(code **)(*(int *)piVar5[1] + 4))(0,param_1);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  LeaveCriticalSection(local_20);
  return;
}



// 009a4b90  Wwise::Pool_FreeAllBlocks

/* AI name (med): frees chained blocks and buffer */

undefined4 Wwise::Pool_FreeAllBlocks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FreeList_DrainToPool();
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



// 009a4c40  Wwise::List_RemoveMatchingToFree

/* AI name (med): finds matching node, unlinks, moves to free list */

undefined4 Wwise::List_RemoveMatchingToFree(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    piVar4 = (int *)0x0;
    do {
      piVar2 = piVar3;
      if ((*param_1 == piVar2[1]) && (piVar3 = piVar2, param_1[1] == piVar2[2])) break;
      piVar3 = (int *)*piVar2;
      piVar4 = piVar2;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      if (piVar3 == piVar1) {
        *in_ECX = *piVar3;
      }
      else {
        *piVar4 = *piVar3;
      }
      if (piVar3 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar4;
      }
      *piVar3 = in_ECX[2];
      in_ECX[2] = (int)piVar3;
      in_ECX[3] = in_ECX[3] + -1;
      return 1;
    }
  }
  return 2;
}



// 009a4cb0  Wwise::Pool_FreeAllBlocks

/* AI name (med): frees pool blocks and resets counters */

undefined4 Wwise::Pool_FreeAllBlocks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_ReleaseActiveNodes();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009a4d60  Wwise::Pool_FreeAll2

/* AI name (med): Frees all pool nodes and buffer, resets counters */

undefined4 Wwise::Pool_FreeAll2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_MoveAllToFreeList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009a4dd0  Wwise::List_FlushToFreeList

/* AI name (med): moves all nodes to free list, decrements count */

void Wwise::List_FlushToFreeList(void)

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



// 009a4e00  Wwise::List_MoveAllToFreeListB

/* AI guess (low): Unk_ClearFieldsF - Field clearing, no callees
   AI name (med): moves all list nodes onto free list */

void Wwise::List_MoveAllToFreeListB(void)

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



// 009a4e30  Wwise::Unk_LockedCompute

/* AI guess (low): Unk_LockedCompute - Locked compute with helpers
   AI name (med): Locked compute with curve eval and param update */

undefined4 Wwise::Unk_LockedCompute(uint param_1,float param_2,int param_3)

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
  local_14 = (float *)Table_FindEntryByKeyPair(param_1,param_3);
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
                   ((param_3 == 0 && (iVar8 = Table_FindEntryByKeyPair(param_1,iVar6), iVar8 == 0)))
                   ) {
                  fVar11 = (float10)Curve_EvaluateKeyedFloat(param_2);
                  local_24 = (float)fVar11;
                  (*(code *)**(undefined4 **)*piVar10)((short)piVar4[2],&local_24,4);
                }
              }
              else {
                cVar5 = Table_FindActiveEntry();
                if (cVar5 != '\0') {
                  iVar8 = piVar4[6];
                  if (iVar8 != piVar4[7]) {
                    do {
                      if (*(uint *)(iVar8 + 4) == param_1) {
                        fVar11 = (float10)Curve_EvaluateKeyedFloat(param_2);
                        local_24 = (float)(fVar11 + (float10)local_24);
                      }
                      iVar8 = iVar8 + 0x14;
                    } while (iVar8 != piVar4[7]);
                  }
                  if ((param_3 == 0) && (!bVar3)) {
                    Table_CollectMatchingIds(param_1,&local_c);
                    bVar3 = true;
                  }
                  Param_ApplyCurveModeSwitch(piVar10,piVar4[2],param_1,local_24,param_3,&local_c);
                }
              }
            }
            break;
          }
        }
        local_1c = (int *)*local_1c;
      } while (local_1c != (int *)0x0);
      local_1c = (int *)0x0;
      in_ECX = local_20;
      lpCriticalSection = local_18;
    }
    if (param_3 != 0) {
      puVar7 = *(undefined4 **)(in_ECX + 0x14c);
      in_ECX = local_20;
      lpCriticalSection = local_18;
      for (; local_18 = lpCriticalSection, puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        local_20 = in_ECX;
        if ((puVar7[2] == param_1) &&
           ((iVar8 = Curve_Evaluate(param_2), local_14 == (float *)0x0 ||
            (iVar6 = Curve_Evaluate(*local_14), iVar6 != iVar8)))) {
          for (puVar2 = (undefined4 *)puVar7[6]; puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            (**(code **)(*(int *)puVar2[1] + 4))(iVar8,param_3);
          }
        }
        in_ECX = local_20;
        lpCriticalSection = local_18;
      }
    }
    for (puVar7 = *(undefined4 **)(in_ECX + 0x16c);
        (puVar7 != (undefined4 *)0x0 && ((uint)puVar7[1] <= param_1));
        puVar7 = (undefined4 *)*puVar7) {
      if (puVar7[1] == param_1) {
        Entries_ForEachVf34Evaluated(param_3,param_2);
      }
    }
    if (local_8 != (void *)0x0) {
      local_4 = local_8;
      AK::MemoryMgr::Free(DAT_01106dd8,local_8);
      local_8 = (void *)0x0;
      local_4 = (void *)0x0;
      local_c = 0;
    }
    if (local_14 == (float *)0x0) {
      pfVar9 = (float *)AK_AllocArray(param_1,param_3);
      if (pfVar9 == (float *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return 2;
      }
      *pfVar9 = param_2;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    *local_14 = param_2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009a51b0  Wwise::Audio_RemoveEntryByPair

/* AI name (med): under lock, removes or adds entry by id pair */

int Wwise::Audio_RemoveEntryByPair(int param_1,int param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int local_8;
  int local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_3 == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_2) {
        iVar2 = Pool_AllocNode2(param_1);
        LeaveCriticalSection(lpCriticalSection);
        return 2 - (uint)(iVar2 != 0);
      }
    }
  }
  iVar2 = 0x1f;
  if (param_1 != 0) {
    List_RemoveById(param_1);
    local_8 = param_1;
    local_4 = param_2;
    iVar2 = Pool_AcquireNode12(&local_8);
    iVar2 = 2 - (uint)(iVar2 != 0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// 009a5260  Wwise::Audio_RemoveMatchingEntry

/* AI name (med): locks list, finds entry, frees buffer via MemoryMgr */

undefined4 Wwise::Audio_RemoveMatchingEntry(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  local_4 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(in_ECX + 0x10c);
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    if ((puVar2[1] == param_1) && (puVar2[2] == param_2)) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = puVar2[7] != puVar2[6];
      }
      piVar6 = (int *)puVar2[6];
      if (piVar6 == (int *)puVar2[7]) goto LAB_009a52bc;
      goto LAB_009a52f8;
    }
    local_4 = puVar2;
    puVar3 = (undefined4 *)*puVar2;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  goto LAB_009a52bc;
  while (piVar6 = piVar6 + 5, piVar6 != (int *)puVar2[7]) {
LAB_009a52f8:
    if (*piVar6 == param_3) {
      if ((void *)piVar6[2] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar6[2]);
        piVar6[2] = 0;
      }
      piVar6[3] = 0;
      piVar6[4] = 0;
      if (piVar6 < (int *)(puVar2[7] + -0x14)) {
        uVar4 = ((uint)(puVar2[7] + -0x14 + (-1 - (int)piVar6)) / 0x14 + 1) * 0x14 >> 2;
        piVar5 = piVar6 + 5;
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      iVar1 = puVar2[7];
      puVar2[7] = iVar1 + -0x14;
      if (iVar1 + -0x14 == puVar2[6]) {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 0;
        }
        Buffer_FreeArrayBlocks();
        if (puVar2 == *(undefined4 **)(in_ECX + 0x10c)) {
          *(undefined4 *)(in_ECX + 0x10c) = *puVar2;
        }
        else {
          *local_4 = *puVar2;
        }
        if (puVar2 == *(undefined4 **)(in_ECX + 0x110)) {
          *(undefined4 **)(in_ECX + 0x110) = local_4;
        }
        *puVar2 = *(undefined4 *)(in_ECX + 0x114);
        *(undefined4 **)(in_ECX + 0x114) = puVar2;
        *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
      }
      break;
    }
  }
LAB_009a52bc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return 1;
}



// 009a53e0  Wwise::List_RemoveByIdLocked

/* AI name (med): critical section, unlinks node by id to free list */

undefined4 Wwise::List_RemoveByIdLocked(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_1) {
      Buffer_FreeArrayBlocks();
      puVar1 = (undefined4 *)*puVar2;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar1;
      }
      else {
        *puVar3 = *puVar2;
      }
      if (puVar2 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar3;
      }
      *puVar2 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar2;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return 1;
}



// 009a5480  Wwise::Sound_RemoveEntriesByGameObject

/* AI name (med): Removes entries for game object from lists and frees them */

void Wwise::Sound_RemoveEntriesByGameObject(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_1 == 0) {
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x10c);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
    if (puVar1[3] == param_1) {
      Buffer_FreeArrayBlocks();
      puVar4 = (undefined4 *)*puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar4;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar1;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
  }
  Pool_FindNextNonEmpty(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    puVar2 = local_8;
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (puVar2[2] == param_1) {
        puVar1 = (undefined4 *)*puVar2;
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(in_ECX + 0x8c + uVar3 * 4) = puVar1;
        }
        else {
          *puVar4 = puVar1;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),puVar2);
        *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
        while ((puVar1 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
          puVar1 = *(undefined4 **)(local_10 + uVar3 * 4);
          puVar4 = (undefined4 *)0x0;
        }
      }
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  Bitmap_FindFirstSet(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (local_8[2] == param_1) {
        puVar2 = (undefined4 *)*local_8;
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(in_ECX + 8 + uVar3 * 4) = puVar2;
        }
        else {
          *puVar4 = puVar2;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 4),local_8);
        *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + -1;
      }
      else {
        puVar2 = (undefined4 *)*local_8;
        puVar4 = local_8;
        while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
          puVar2 = *(undefined4 **)(local_10 + uVar3 * 4);
          puVar4 = (undefined4 *)0x0;
        }
      }
      local_8 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a5690  Wwise::Audio_ApplyParamToListeners

/* AI name (med): critical section, vtable param apply */

undefined4 Wwise::Audio_ApplyParamToListeners(int param_1)

{
  int *piVar1;
  int iVar2;
  float in_ECX;
  int *piVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  piVar3 = *(int **)((int)in_ECX + 0x10c);
  if (piVar3 != (int *)0x0) {
    do {
      piVar1 = piVar3 + 1;
      if (piVar3[1] == param_1) {
        iVar2 = piVar3[4];
        if ((iVar2 == 2) || (iVar2 == 1)) {
          (**(code **)(*(int *)*piVar1 + 0x40))();
        }
        else if (iVar2 == 0) {
          fVar4 = (float10)Track_SumSegmentMetric(piVar1,piVar3[3],0xffffffff);
          local_4 = (float)fVar4;
          (*(code *)**(undefined4 **)*piVar1)((short)piVar3[2],&local_4,4);
        }
        else {
          Entries_ForEachVf40Active();
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  return 1;
}



// 009a5730  Wwise::Pool_FreeAllNodes

/* AI name (med): frees all pool nodes and resets counters */

undefined4 Wwise::Pool_FreeAllNodes(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_FlushToFreeList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 8 <= puVar2)) {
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



// 009a57a0  Wwise::Pool_DestroyWithMemoryMgr

/* AI name (high): Frees pool nodes and buffer through AK MemoryMgr */

undefined4 Wwise::Pool_DestroyWithMemoryMgr(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_MoveAllToFreeListB();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0xe <= puVar2)) {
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



// 009a5810  Wwise::Audio_DestroyStreamPools

/* AI name (high): frees pools via AK memory manager */

undefined4 Wwise::Audio_DestroyStreamPools(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x11c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x10c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      Buffer_FreeArrayBlocks();
    }
  }
  if (*(int *)(in_ECX + 0x15c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      Pool_FreeAllBlocks();
      if ((void *)puVar1[3] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)puVar1[3]);
        puVar1[3] = 0;
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
  }
  if (*(int *)(in_ECX + 0x88) != -1) {
    Hash_ClearBuckets();
    *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 4) != -1) {
    Sound_FreeHashBuckets();
    *(undefined4 *)(in_ECX + 4) = 0xffffffff;
  }
  Pool_FreeAllNodes();
  Pool_FreeAllBlocks();
  Pool_DestroyWithMemoryMgr();
  Pool_FreeAll2();
  return 1;
}



// 009a58f0  Wwise::Cache_RemoveEntryByKey

/* AI name (med): locked list search, frees entry data and unlinks */

void Wwise::Cache_RemoveEntryByKey(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int *local_c;
  int local_8;
  int local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  local_c = (int *)0x0;
  piVar3 = *(int **)(in_ECX + 0x14c);
  if (*(int **)(in_ECX + 0x14c) != (int *)0x0) {
    while (piVar4 = piVar3, piVar4[1] != param_1) {
      piVar3 = (int *)*piVar4;
      local_c = piVar4;
      if ((int *)*piVar4 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    if ((void *)piVar4[3] != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar4[3]);
      piVar4[3] = 0;
    }
    piVar4[4] = 0;
    piVar4[5] = 0;
    for (puVar1 = (undefined4 *)piVar4[6]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      iVar2 = puVar1[1];
      EnterCriticalSection(lpCriticalSection);
      if (iVar2 != 0) {
        List_RemoveById(iVar2);
        local_4 = param_1;
        local_8 = iVar2;
        Pool_AcquireNode12(&local_8);
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    Pool_FreeAllBlocks();
    if (piVar4 == *(int **)(in_ECX + 0x14c)) {
      *(int *)(in_ECX + 0x14c) = *piVar4;
    }
    else {
      *local_c = *piVar4;
    }
    if (piVar4 == *(int **)(in_ECX + 0x150)) {
      *(int **)(in_ECX + 0x150) = local_c;
    }
    *piVar4 = *(int *)(in_ECX + 0x154);
    *(int **)(in_ECX + 0x154) = piVar4;
    *(int *)(in_ECX + 0x158) = *(int *)(in_ECX + 0x158) + -1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a5a20  Wwise::Audio_PlayEvent

/* AI guess (low): Audio_PlayEvent - Critical section, many audio helper calls
   AI name (med): Critical section, listener apply, pair lookup, many helpers */

int Wwise::Audio_PlayEvent
              (int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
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
  goto LAB_009a5a73;
}



// 009a5bb0  Wwise::Audio_LockedQuery

/* AI guess (low): Audio_LockedQuery - Critical section around query helpers
   AI name (med): Critical section around query and init helpers, pool destroy */

int Wwise::Audio_LockedQuery(void)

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



// 009a5cd0  Wwise::Audio_RegisterOrUpdateNode

/* AI name (med): list find-or-insert by id, updates buffers */

int Wwise::Audio_RegisterOrUpdateNode(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_1) {
      puVar1[2] = param_2;
      pvVar2 = (void *)puVar1[3];
      if (pvVar2 != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
        puVar1[3] = 0;
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
      iVar5 = MemMgr_AssignArray(param_3,param_4,0);
      LeaveCriticalSection(lpCriticalSection);
      return iVar5;
    }
  }
  piVar6 = (int *)Pool_AllocNode56();
  if (piVar6 == (int *)0x0) {
    param_2 = 2;
  }
  else {
    *piVar6 = param_1;
    piVar6[1] = param_2;
    param_2 = MemMgr_AssignArray(param_3,param_4,0);
    if (param_2 == 1) {
      piVar6[0xc] = DAT_01106dd4;
      piVar6[8] = 0;
      piVar6[10] = 0;
      piVar6[9] = -1;
      piVar6[0xb] = 0;
      piVar6[7] = 0;
      piVar6[5] = 0;
      piVar6[6] = 0;
    }
    else {
      Cache_RemoveEntryByKey(param_1);
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 300);
  puVar4 = (undefined4 *)0x0;
joined_r0x009a5dd2:
  do {
    while( true ) {
      puVar7 = puVar1;
      if (puVar7 == (undefined4 *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return param_2;
      }
      if (puVar7[2] == param_1) break;
      puVar1 = (undefined4 *)*puVar7;
      puVar4 = puVar7;
    }
    iVar5 = puVar7[1];
    puVar1 = (undefined4 *)*puVar7;
    if (puVar7 == *(undefined4 **)(in_ECX + 300)) {
      *(undefined4 **)(in_ECX + 300) = puVar1;
    }
    else {
      *puVar4 = *puVar7;
    }
    if (puVar7 == *(undefined4 **)(in_ECX + 0x130)) {
      *(undefined4 **)(in_ECX + 0x130) = puVar4;
    }
    *puVar7 = *(undefined4 *)(in_ECX + 0x134);
    *(undefined4 **)(in_ECX + 0x134) = puVar7;
    *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + -1;
    EnterCriticalSection(lpCriticalSection);
    for (puVar7 = *(undefined4 **)(in_ECX + 0x14c); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)*puVar7) {
      if (puVar7[1] == param_1) {
        if (puVar7[8] == 0) {
          if (((uint)puVar7[9] < (uint)puVar7[10]) &&
             (puVar8 = AK::MemoryMgr::Malloc(puVar7[0xd],8), puVar8 != (undefined4 *)0x0)) {
            *puVar8 = puVar7[8];
            puVar7[8] = puVar8;
            goto LAB_009a5ef7;
          }
        }
        else {
LAB_009a5ef7:
          if ((undefined4 *)puVar7[7] == (undefined4 *)0x0) {
            puVar7[6] = puVar7[8];
          }
          else {
            *(undefined4 *)puVar7[7] = puVar7[8];
          }
          puVar8 = (undefined4 *)puVar7[8];
          puVar7[7] = puVar8;
          puVar7[8] = *puVar8;
          *puVar8 = 0;
          puVar7[9] = puVar7[9] + 1;
          *(int *)(puVar7[7] + 4) = iVar5;
        }
        LeaveCriticalSection(lpCriticalSection);
        goto joined_r0x009a5dd2;
      }
    }
    if (iVar5 != 0) {
      List_RemoveById(iVar5);
      if (*(int *)(in_ECX + 0x134) == 0) {
        if ((*(uint *)(in_ECX + 0x13c) <= *(uint *)(in_ECX + 0x138)) ||
           (puVar7 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x148),0xc),
           puVar7 == (undefined4 *)0x0)) goto LAB_009a5f79;
        *puVar7 = *(undefined4 *)(in_ECX + 0x134);
        *(undefined4 **)(in_ECX + 0x134) = puVar7;
      }
      if (*(undefined4 **)(in_ECX + 0x130) == (undefined4 *)0x0) {
        *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x134);
      }
      else {
        **(undefined4 **)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x134);
      }
      puVar7 = *(undefined4 **)(in_ECX + 0x134);
      *(undefined4 **)(in_ECX + 0x130) = puVar7;
      *(undefined4 *)(in_ECX + 0x134) = *puVar7;
      *puVar7 = 0;
      iVar3 = *(int *)(in_ECX + 0x130);
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
      *(int *)(iVar3 + 4) = iVar5;
      *(int *)(iVar3 + 8) = param_1;
    }
LAB_009a5f79:
    LeaveCriticalSection(lpCriticalSection);
  } while( true );
}



// 009a5fb0  Wwise::Class_ResetDefaults

/* AI name (med): zeroes seven fields, sets last to -1 */

void Wwise::Class_ResetDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0xffffffff;
  return;
}



// 009a5fe0  Wwise::Interp_CreateTables

/* AI name (high): Creates interpolation memory pool named Interpolation Table */

undefined4
Wwise::Interp_CreateTables(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int *in_ECX;
  
  iVar2 = 4;
  if ((param_4 & 1) != 0) {
    iVar2 = 5;
  }
  if ((param_4 & 2) != 0) {
    iVar2 = iVar2 + 1;
  }
  if ((param_4 & 4) != 0) {
    iVar2 = iVar2 + 1;
  }
  lVar3 = AK::MemoryMgr::CreatePool((void *)0x0,iVar2 << 5,0x20,1,0);
  in_ECX[7] = lVar3;
  if (lVar3 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar3,L"Interpolation Table");
  if ((param_4 & 1) == 0) {
LAB_009a609d:
    if ((param_4 & 2) != 0) {
      iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = Obj_InitWithVtableFields(&LAB_009c1520,0,0x3f800000,param_1,param_3);
      }
      in_ECX[3] = iVar2;
      if ((iVar2 == 0) || (iVar2 = Curve_BuildSampleTable(), iVar2 != 1)) goto LAB_009a612f;
    }
    bVar1 = false;
    if ((param_4 & 4) != 0) {
      iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = Obj_InitWithVtableFields(&LAB_009c1550,0,0x3f800000,param_1,param_3);
      }
      in_ECX[4] = iVar2;
      if ((iVar2 == 0) || (iVar2 = Curve_BuildSampleTable(), iVar2 != 1)) goto LAB_009a612f;
      bVar1 = false;
    }
  }
  else {
    iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Obj_InitWithVtableFields(&LAB_009c12f0,0,0x3f800000,param_1,param_3);
    }
    in_ECX[2] = iVar2;
    if ((iVar2 != 0) && (iVar2 = Curve_BuildSampleTable(), iVar2 == 1)) goto LAB_009a609d;
LAB_009a612f:
    bVar1 = true;
  }
  iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Obj_InitWithVtableFields(&LAB_009c1300,0xc2c0999a,0x42c0999a,param_2,1);
  }
  *in_ECX = iVar2;
  if ((bVar1) || (iVar2 == 0)) {
LAB_009a617a:
    bVar1 = true;
  }
  else {
    iVar2 = Curve_BuildSampleTable();
    bVar1 = false;
    if (iVar2 != 1) goto LAB_009a617a;
  }
  iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Obj_InitWithVtableFields(&LAB_009c1320,0x3f800000,0x41200000,param_2,1);
  }
  in_ECX[1] = iVar2;
  if ((!bVar1) && (iVar2 != 0)) {
    iVar2 = Curve_BuildSampleTable();
    bVar1 = false;
    if (iVar2 == 1) goto LAB_009a61c4;
  }
  bVar1 = true;
LAB_009a61c4:
  iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Obj_InitWithVtableFields(&LAB_009c1340,0,0x437f0000,0x100,0);
  }
  in_ECX[5] = iVar2;
  if (((bVar1) || (iVar2 == 0)) || (iVar2 = Curve_BuildSampleTable(), bVar1 = false, iVar2 != 1)) {
    bVar1 = true;
  }
  iVar2 = Wrap_AkMalloc_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Obj_InitWithVtableFields(&LAB_009c13d0,0xc2c0999a,0x42c0999a,param_2,1);
  }
  in_ECX[6] = iVar2;
  if (((bVar1) || (iVar2 == 0)) || (iVar2 = Curve_BuildSampleTable(), iVar2 != 1)) {
    return 2;
  }
  return 1;
}



// 009a6280  Wwise::Pool_DestroyBuffers

/* AI name (med): frees all pool buffers, destroys pool */

void Wwise::Pool_DestroyBuffers(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  if (in_ECX[3] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[3])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  if (in_ECX[4] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[4])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (*in_ECX != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[1])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (in_ECX[5] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[5])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    Obj_FreeAkBuffer();
    if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[6])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != -1) {
    AK::MemoryMgr::DestroyPool(in_ECX[7]);
  }
  return;
}



// 009a63d0  Wwise::Curve_EvaluateByMode

/* AI guess (low): Unk_FloatHelper_009a63d0 - Float helper call wrapper
   AI guess (low): Unk_FloatHelper_009A63D0 - Float helper call wrapper
   AI name (med): easing curve interpolation selected by mode switch */

float10 Wwise::Curve_EvaluateByMode(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvaluateClamped(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)Curve_EvaluateClamped((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvaluateClamped(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)Curve_EvaluateClamped(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)Curve_EvaluateClamped(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a63e3_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a63e3_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// 009a65f0  Wwise::Tween_EvaluateEasing

/* AI name (med): Switch over easing mode, interpolates between two values */

float10 Wwise::Tween_EvaluateEasing(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)Curve_EvalInterp(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)Curve_EvalInterp(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)Curve_EvalInterp(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvalInterp(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)Curve_EvalInterp((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)Curve_EvalInterp(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)Curve_EvalInterp(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)Curve_EvalInterp(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)Curve_EvalInterp(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)Curve_EvalInterp(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a6603_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a6603_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// 009a6810  Wwise::Wrap_CurveEvaluateA

/* AI guess (low): Thunk_ForwardL - single tail call to FUN_009c14e0
   AI guess (low): Thunk_Forward_009C14E0 - Single tail call to 009c14e0
   AI name (high): single tail call to Curve_EvaluateClamped */

void Wwise::Wrap_CurveEvaluateA(void)

{
  Curve_EvaluateClamped();
  return;
}



// 009a6820  Wwise::Math_ClampNaN

/* AI guess (low): Math_ClampNaN - NaN check and helper call
   AI name (med): NaN check then helper call */

float10 Wwise::Math_ClampNaN(float param_1)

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
    fVar2 = (float10)Curve_EvaluateClamped(param_1);
    return fVar2 + (float10)local_4;
  }
  fVar2 = (float10)Curve_EvaluateClamped(param_1);
  return fVar2 + (float10)local_4;
}



// 009a68f0  Wwise::Wrap_CurveEvalInterp

/* AI guess (low): Wrap_CallCleanup_009a68f0 - forwards to cleanup helper
   AI guess (low): Wrap_CallCleanup_009A68F0 - Forwards to cleanup helper
   AI name (high): forwards to Curve_EvalInterp */

void Wwise::Wrap_CurveEvalInterp(void)

{
  Curve_EvalInterp();
  return;
}



// 009a6900  Wwise::Wrap_CurveEvaluateB

/* AI guess (low): Wrap_Unk_009c14e0 - single call wrapper
   AI guess (low): Wrap_Unk_009C14E0 - Single call wrapper
   AI name (high): single call to Curve_EvaluateClamped */

void Wwise::Wrap_CurveEvaluateB(void)

{
  Curve_EvaluateClamped();
  return;
}



// 009a6910  Wwise::Math_AmplitudeToDecibels_009a6910

/* AI name (med): log10-style scaling with -96.3 floor */

float10 Wwise::Math_AmplitudeToDecibels_009a6910
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_4;
  
  local_4 = 0.0;
  fVar1 = (float10)Curve_EvaluateByMode(param_1,param_2,param_3,param_4);
  fVar2 = (float10)0.0;
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    return (float10)-96.3;
  }
  if ((float10)10.0 < fVar1) {
    do {
      fVar1 = fVar1 * (float10)0.1;
      local_4 = local_4 + 20.0;
    } while ((float10)10.0 < fVar1);
  }
  param_4 = (float)fVar1;
  if ((float10)1.0 <= fVar1) {
    fVar2 = (float10)Curve_EvaluateClamped(param_4);
    return fVar2 + (float10)local_4;
  }
  do {
    fVar1 = fVar1 * (float10)10.0;
    local_4 = local_4 - 20.0;
  } while (fVar1 < (float10)1.0);
  fVar2 = (float10)Curve_EvaluateClamped((float)fVar1);
  return fVar2 + (float10)local_4;
}



// 009a6a00  Wwise::Singleton_ReleaseI

/* AI name (med): Releases global object via virtual and memory manager free */

void Wwise::Singleton_ReleaseI(void)

{
  if (DAT_0195af1c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195af1c)(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195af1c);
    DAT_0195af1c = (undefined4 *)0x0;
  }
  return;
}



// 009a6a40  Wwise::w_InterlockedIncrement

void Wwise::w_InterlockedIncrement(void)

{
  int in_ECX;
  
  InterlockedIncrement((LONG *)(in_ECX + 0x324));
  return;
}



// 009a6aa0  Wwise::Ctor_ZeroAudioObject

/* AI name (med): zeroes 31 fields */

undefined4 Wwise::Ctor_ZeroAudioObject(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x1f] = 0;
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
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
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
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return 1;
}



// 009a6b30  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6b60  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6b90  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6bc0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6bf0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6c40  Wwise::Obj_DestroyFiveCritSections

/* AI name (high): resets vtable and deletes five critical sections */

void Wwise::Obj_DestroyFiveCritSections(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CriticalPool_Dtor_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009a6c90  Wwise::Hash_ForEachCallVirtual

/* AI name (med): Iterates hash buckets, calls virtual on each node */

undefined4 Wwise::Hash_ForEachCallVirtual(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(in_ECX + 0x1c);
  piVar1 = (int *)*puVar4;
  uVar2 = 0;
  while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    piVar1 = (int *)puVar4[uVar2];
  }
  while (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 == 2) {
      Obj_ReleaseAllChunksAndBuffers();
    }
    piVar1 = (int *)piVar1[2];
    while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      piVar1 = (int *)puVar4[uVar2];
    }
  }
  return 1;
}



// 009a6dc0  Wwise::MemMgr_FreeBufferReset

/* AI name (high): AK MemoryMgr Free of buffer then reset */

undefined4 Wwise::MemMgr_FreeBufferReset(void)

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



// 009a6e00  Wwise::Obj_InitFiveCriticalSections

/* AI name (high): initializes five critical sections and state fields */

void Wwise::Obj_InitFiveCriticalSections(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CriticalPool_Dtor_00f633f4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[0x26] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x4c] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  in_ECX[0x72] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  in_ECX[0x98] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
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
  in_ECX[0xc9] = 1;
  return;
}



// 009a6eb0  Wwise::CriticalPool_Dtor

/* AI name (med): Deletes five critical sections, resets vtable, optional free */

void Wwise::CriticalPool_Dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CriticalPool_Dtor_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a6f10  Wwise::Ctor_RetryZeroAudioObject

/* AI guess (low): Wrap_9a6aa0 - Forwards to FUN_009a6aa0
   AI guess (low): Wrap_CtorZeroAudioObject - Forwards to 009a6aa0 constructor helper
   AI name (med): retries audio object constructor up to four times */

void Wwise::Ctor_RetryZeroAudioObject(void)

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



// 009a6f60  Wwise::Audio_FreeBuffersAll

/* AI name (med): frees four buffers and pointer array */

void Wwise::Audio_FreeBuffersAll(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  
  if (*(void **)(in_ECX + 0x2fc) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x2fc));
    *(undefined4 *)(in_ECX + 0x2fc) = 0;
  }
  if (*(void **)(in_ECX + 0x304) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x304));
    *(undefined4 *)(in_ECX + 0x304) = 0;
  }
  if (*(void **)(in_ECX + 0x308) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x308));
    *(undefined4 *)(in_ECX + 0x308) = 0;
  }
  if (*(void **)(in_ECX + 0x300) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x300));
    *(undefined4 *)(in_ECX + 0x300) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0x310);
  if (iVar2 != *(int *)(in_ECX + 0x314)) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x314));
  }
  pvVar1 = *(void **)(in_ECX + 0x310);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x314) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x310) = 0;
    *(undefined4 *)(in_ECX + 0x314) = 0;
    *(undefined4 *)(in_ECX + 0x30c) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0x31c);
  if (iVar2 != *(int *)(in_ECX + 800)) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 800));
  }
  pvVar1 = *(void **)(in_ECX + 0x31c);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 800) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x31c) = 0;
    *(undefined4 *)(in_ECX + 800) = 0;
    *(undefined4 *)(in_ECX + 0x318) = 0;
  }
  return;
}



// 009a70b0  Wwise::Audio_FreeBuffersAll
// (thunk/external - skipped)

// 009a70c0  Wwise::Lazy_InitSingleton

/* AI name (med): lazily allocates singleton once */

void Wwise::Lazy_InitSingleton(void)

{
  int iVar1;
  
  if (DAT_0195af1c == 0) {
    iVar1 = Wrap_AkMalloc_009c7590(0x328,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195af1c = Obj_InitFiveCriticalSections();
      return;
    }
    DAT_0195af1c = 0;
  }
  return;
}



// 009a7100  Wwise::Audio_FreeBuffersAll
// (thunk/external - skipped)

// 009a7170  Wwise::Registry_ReadPerfRate

/* AI name (high): Reads or creates Audiokinetic PerfRate registry value */

void Wwise::Registry_ReadPerfRate(void)

{
  LSTATUS LVar1;
  HKEY local_c;
  DWORD local_8;
  DWORD local_4;
  
  local_c = (HKEY)0x0;
  local_4 = 4;
  local_8 = 0;
  LVar1 = RegCreateKeyExW((HKEY)0x80000002,L"SOFTWARE\\Audiokinetic Inc.\\Audiolib\\PerfRate",0,
                          (LPWSTR)0x0,0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,&local_c,&local_8);
  if (LVar1 == 0) {
    if (local_8 == 2) {
      LVar1 = RegQueryValueExW(local_c,L"PerfRate",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_01106ef0,
                               &local_4);
      if (LVar1 != 0) {
        return;
      }
      if (local_4 != 4) {
        return;
      }
      if (DAT_01106ef0 == 0) {
        DAT_01106ef0 = 200;
        RegCloseKey(local_c);
        return;
      }
    }
    else {
      RegSetValueExW(local_c,L"PerfRate",0,4,(BYTE *)&DAT_01106ef0,4);
    }
    RegCloseKey(local_c);
  }
  return;
}



// 009a7230  Wwise::Stub_NoOp_009A7230

/* AI guess (low): Stub_NoOp_009a7230 - empty body returns
   AI name (high): Empty body, returns */

void Wwise::Stub_NoOp_009A7230(void)

{
  return;
}



// 009a7320  Wwise::Event_SetAndRecord

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Event_SetAndRecord - Sets event and records value
   AI name (med): Sets event, records value, signals */

void Wwise::Event_SetAndRecord(uint param_1,int param_2)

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



// 009a7430  Wwise::MemStats_CaptureAndSignal

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): GetPoolStats loop then SetEvent on handle */

void Wwise::MemStats_CaptureAndSignal(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  PoolStats *local_4;
  
  if ((char)((uint)*(undefined4 *)(DAT_0195aee0 + 0xa8) >> 8) < '\0') {
    uVar2 = AK::MemoryMgr::GetMaxPools();
    iVar4 = uVar2 * 0x1c + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar3 = (undefined4 *)RingBuf_TryReserve(iVar4), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = 0x8000;
      uVar5 = 0;
      puVar3[1] = DAT_0195aeec;
      puVar3[2] = uVar2;
      if (uVar2 != 0) {
        local_4 = (PoolStats *)(puVar3 + 3);
        do {
          AK::MemoryMgr::GetPoolStats(uVar5,local_4);
          uVar5 = uVar5 + 1;
          local_4 = local_4 + 0x1c;
        } while (uVar5 < uVar2);
      }
      iVar1 = DAT_0195aee0;
      _DAT_0195af38 = param_1;
      _DAT_0195af3c = param_2;
      Buffer_AdvanceAllocPointer(puVar3,iVar4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 009a74f0  Wwise::Sound_ProcessStreamBlocks

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Sound_ProcessStreamBlocks - Stream manager block read and decode loop
   AI name (med): Stream block read and decode loop */

void Wwise::Sound_ProcessStreamBlocks(uint param_1,int param_2)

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
          *(undefined4 *)(puVar14 + -4) = 0x9a75be;
          (*pcVar1)();
          iVar9 = DAT_0195aee0;
          *(undefined4 *)(puVar15 + -4) = 0x34;
          *(undefined4 **)(puVar15 + -8) = puVar6;
          *(undefined4 *)(puVar15 + -0xc) = 0x9a75cf;
          Buffer_AdvanceAllocPointer();
          *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(iVar9 + 0xc);
          puVar13 = puVar15 + -8;
          *(undefined4 *)(puVar15 + -8) = 0x9a75d9;
          SetEvent(*(HANDLE *)(puVar15 + -4));
        }
        pcVar1 = *(code **)(*piVar5 + 0xc);
        puVar16 = (uint *)(puVar13 + -4);
        *(undefined4 *)(puVar13 + -4) = 0x9a75e3;
        uVar7 = (*pcVar1)();
        auStack_240[local_1c * -2 + local_c * 2 + 0x81] = uVar7;
        local_10 = local_10 + uVar7;
        uVar10 = 0;
        local_8 = (undefined4 *)0x0;
        if (uVar7 != 0) {
          do {
            iVar9 = *piVar5;
            *(uint *)((int)puVar16 + -4) = uVar10;
            pcVar1 = *(code **)(iVar9 + 0x10);
            puVar17 = (undefined1 *)((int)puVar16 + -8);
            *(undefined4 *)((int)puVar16 + -8) = 0x9a760c;
            piVar8 = (int *)(*pcVar1)();
            pcVar1 = *(code **)(*piVar8 + 8);
            puVar16 = (uint *)(puVar17 + -4);
            *(undefined4 *)(puVar17 + -4) = 0x9a7613;
            cVar3 = (*pcVar1)();
            if (cVar3 != '\0') {
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar7);
          if (local_8 != (undefined4 *)0x0) {
            iVar9 = (int)local_8 * 0xa0 + 0x10;
            if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
              return;
            }
            *(int *)((int)puVar16 + -4) = iVar9;
            *(undefined4 *)((int)puVar16 + -8) = 0x9a7650;
            puVar6 = (undefined4 *)RingBuf_TryReserve();
            if (puVar6 == (undefined4 *)0x0) {
              return;
            }
            *puVar6 = 0x80000;
            puVar6[1] = DAT_0195aeec;
            puVar6[2] = local_8;
            local_14 = 0;
            puVar19 = (undefined1 *)puVar16;
            local_8 = puVar6 + 4;
            do {
              iVar2 = *piVar5;
              *(uint *)(puVar19 + -4) = local_14;
              pcVar1 = *(code **)(iVar2 + 0x10);
              puVar18 = puVar19 + -8;
              *(undefined4 *)(puVar19 + -8) = 0x9a768b;
              piVar8 = (int *)(*pcVar1)();
              pcVar1 = *(code **)(*piVar8 + 8);
              puVar19 = puVar18 + -4;
              *(undefined4 *)(puVar18 + -4) = 0x9a7694;
              cVar3 = (*pcVar1)();
              if (cVar3 != '\0') {
                puVar11 = (undefined4 *)*piVar8;
                *(undefined4 **)(puVar19 + -4) = local_8;
                pcVar1 = (code *)*puVar11;
                puVar20 = puVar19 + -8;
                *(undefined4 *)(puVar19 + -8) = 0x9a76a2;
                (*pcVar1)();
                pcVar1 = *(code **)(*piVar8 + 0xc);
                puVar19 = puVar20 + -4;
                *(undefined4 *)(puVar20 + -4) = 0x9a76a9;
                (*pcVar1)();
                local_8 = local_8 + 0x28;
              }
              iVar2 = DAT_0195aee0;
              local_14 = local_14 + 1;
            } while (local_14 < uVar7);
            *(int *)(puVar19 + -4) = iVar9;
            *(undefined4 **)(puVar19 + -8) = puVar6;
            *(undefined4 *)(puVar19 + -0xc) = 0x9a76d1;
            Buffer_AdvanceAllocPointer();
            *(undefined4 *)(puVar19 + -4) = *(undefined4 *)(iVar2 + 0xc);
            puVar16 = (uint *)(puVar19 + -8);
            *(undefined4 *)(puVar19 + -8) = 0x9a76db;
            SetEvent(*(HANDLE *)(puVar19 + -4));
          }
        }
        local_c = local_c + 1;
        puVar22 = puVar16;
      } while (local_c < local_1c);
    }
    iVar9 = local_10 * 0x20 + 0x10;
    if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
      *(int *)((int)puVar22 + -4) = iVar9;
      *(undefined4 *)((int)puVar22 + -8) = 0x9a7714;
      puVar6 = (undefined4 *)RingBuf_TryReserve();
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0x40000;
        puVar6[1] = DAT_0195aeec;
        puVar6[3] = local_10;
        puVar6[2] = (float)CONCAT44((param_2 - DAT_0195af44) - (uint)(param_1 < DAT_0195af40),
                                    param_1 - DAT_0195af40) / _DAT_0195aec0;
        if (local_1c != 0) {
          puVar23 = auStack_240 + local_1c * -2 + 0x81;
          do {
            uVar7 = 0;
            if (*puVar23 != 0) {
              puVar11 = puVar6 + 4;
              do {
                iVar2 = *(int *)puVar23[-1];
                *(uint *)((int)puVar22 + -4) = uVar7;
                pcVar1 = *(code **)(iVar2 + 0x10);
                puVar21 = (undefined1 *)((int)puVar22 + -8);
                *(undefined4 *)((int)puVar22 + -8) = 0x9a7789;
                piVar4 = (int *)(*pcVar1)();
                iVar2 = *piVar4;
                *(undefined4 **)(puVar21 + -4) = puVar11;
                pcVar1 = *(code **)(iVar2 + 4);
                puVar22 = (uint *)(puVar21 + -8);
                *(undefined4 *)(puVar21 + -8) = 0x9a7791;
                (*pcVar1)();
                uVar7 = uVar7 + 1;
                puVar11 = puVar11 + 8;
              } while (uVar7 < *puVar23);
            }
            puVar23 = puVar23 + 2;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
        iVar2 = DAT_0195aee0;
        *(int *)((int)puVar22 + -4) = iVar9;
        *(undefined4 **)((int)puVar22 + -8) = puVar6;
        *(undefined4 *)((int)puVar22 + -0xc) = 0x9a77bd;
        Buffer_AdvanceAllocPointer();
        *(undefined4 *)((int)puVar22 + -4) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)((int)puVar22 + -8) = 0x9a77c7;
        SetEvent(*(HANDLE *)((int)puVar22 + -4));
        DAT_0195af40 = param_1;
        DAT_0195af44 = param_2;
      }
    }
  }
  return;
}



// 009a77f0  Wwise::Event_QueuePostRecord

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Builds timed event record, queues it, signals event */

void Wwise::Event_QueuePostRecord(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 local_10 [4];
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200000) != 0) {
    uVar3 = List_SumShortField0C();
    iVar1 = (uint)uVar3 * 0x28 + 0x14;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar4 = (undefined4 *)RingBuf_TryReserve(iVar1), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x200000;
      puVar4[1] = DAT_0195aeec;
      puVar4[2] = (float)CONCAT44((param_2 - DAT_0195af4c) - (uint)(param_1 < DAT_0195af48),
                                  param_1 - DAT_0195af48) / _DAT_0195aec0;
      *(ushort *)(puVar4 + 3) = uVar3;
      Ref_GetOrDefaultSentinel(local_10);
      puVar4[4] = local_10[0];
      Audio_CollectVoiceStates(puVar4 + 5);
      iVar2 = DAT_0195aee0;
      DAT_0195af4c = param_2;
      DAT_0195af48 = param_1;
      Buffer_AdvanceAllocPointer(puVar4,iVar1);
      SetEvent(*(HANDLE *)(iVar2 + 0xc));
    }
  }
  return;
}



// 009a78e0  Wwise::Class_EmitStatSample

/* AI guess (low): Class_EmitStatSample - builds 0x14-byte sample and signals event
   AI name (med): Builds sample, signals event; sqrt and abs */

void Wwise::Class_EmitStatSample(void)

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



// 009a79f0  Wwise::Profiler_RecordTimedEvent

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): QueryPerformanceCounter timing, pushes 0x200 event record */

void Wwise::Profiler_RecordTimedEvent(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  LARGE_INTEGER local_8;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200) != 0) {
    QueryPerformanceCounter(&local_8);
    fVar1 = (float)CONCAT44((local_8.s.HighPart - DAT_0195af2c) -
                            (uint)(local_8.s.LowPart < DAT_0195af28),
                            local_8.s.LowPart - DAT_0195af28) / _DAT_0195aec0;
    fVar2 = (float)DAT_01106ef0;
    if (DAT_01106ef0 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= fVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
         (puVar4 = (undefined4 *)RingBuf_TryReserve(0x20), puVar4 != (undefined4 *)0x0)) {
        _DAT_0195aec8 = DAT_0195aed0;
        _DAT_0195aecc = DAT_0195aed4;
        DAT_0195aed0 = 0;
        DAT_0195aed4 = 0;
        *puVar4 = 0x200;
        puVar4[1] = DAT_0195aeec;
        puVar4[2] = *(undefined4 *)(DAT_0195aee0 + 0xa8);
        Vec_GetSizesAsUint16(puVar4 + 3,(int)puVar4 + 0xe,puVar4 + 4,(int)puVar4 + 0x12);
        *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(DAT_0195ae38 + 0xa4);
        puVar4[6] = fVar1;
        puVar4[7] = (float)CONCAT44(_DAT_0195aecc,_DAT_0195aec8) / _DAT_0195aec0;
        iVar3 = DAT_0195aee0;
        Buffer_AdvanceAllocPointer(puVar4,0x20);
        SetEvent(*(HANDLE *)(iVar3 + 0xc));
        MemStats_CaptureAndSignal(local_8.s.LowPart,local_8.s.HighPart);
        Event_SetAndRecord(local_8.s.LowPart,local_8.s.HighPart);
        Sound_ProcessStreamBlocks(local_8.s.LowPart,local_8.s.HighPart);
        Event_QueuePostRecord(local_8.s.LowPart,local_8.s.HighPart);
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x400000) != 0) {
          Event_BuildRecord();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1000000) != 0) {
          Voices_BuildActiveMask();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x800000) != 0) {
          Audio_WriteStateRecord();
        }
        Class_EmitStatSample();
        DAT_0195af28 = local_8.s.LowPart;
        DAT_0195af2c = local_8.s.HighPart;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    }
  }
  return;
}



// 009a7d20  Wwise::Vector_GrowDwordArray

/* AI name (med): grows dword array with copy */

undefined4 Wwise::Vector_GrowDwordArray(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009a7e30  Wwise::Obj_CreateWithVtable

/* AI guess (low): Obj_CreateWithVtable - Allocates 0x1c object, sets vtable and zeroes fields
   AI name (med): Allocates 0x1c object, sets vtable, init unique id */

undefined4 * Wwise::Obj_CreateWithVtable(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x1c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Init_UniqueIdObject(param_1);
  *puVar1 = &PTR_Sound_ShutdownDispatch_00f63474;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return puVar1;
}



// 009a7f30  Wwise::CritSecTrack_Insert

/* AI name (med): Locks critical section, inserts debug entry into hash bucket */

void Wwise::CritSecTrack_Insert(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a7f70  Wwise::Vec_AllocSlot4

/* AI name (med): grows array, returns slot */

uint Wwise::Vec_AllocSlot4(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Vector_GrowDwordArray(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009a7fb0  Wwise::Registry_RemoveById

/* AI name (med): removes hash entry by id */

void Wwise::Registry_RemoveById(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(in_ECX + (param_1 % 0x1f) * 4);
  if (iVar1 != 0) {
    while (iVar2 = iVar1, *(uint *)(iVar2 + 0xc) != param_1) {
      iVar1 = *(int *)(iVar2 + 8);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 8) == 0) {
        return;
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
      *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + -1;
      return;
    }
    *(undefined4 *)(in_ECX + (param_1 % 0x1f) * 4) = *(undefined4 *)(iVar2 + 8);
    *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + -1;
  }
  return;
}



// 009a8010  Wwise::Hash_InsertBucket

/* AI name (med): Inserts node into 31-bucket hash under lock */

void Wwise::Hash_InsertBucket(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x14c + uVar2 * 4);
  *(int *)(iVar1 + 0x14c + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a8050  Wwise::Vec_ReleaseAllItems

/* AI name (med): Calls release virtual on each item and resets end */

void Wwise::Vec_ReleaseAllItems(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x18)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x18));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// 009a8080  Wwise::Audio_FreeBufferAK2

/* AI name (med): Frees AK memory buffer and clears fields */

undefined4 Wwise::Audio_FreeBufferAK2(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009a80c0  Wwise::Pool_AllocSlotDword

/* AI name (med): Pops one slot from pool, stores parameter value */

undefined4 * Wwise::Pool_AllocSlotDword(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Vector_GrowDwordArray(8);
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



// 009a8110  Wwise::Sync_CallLocked

/* AI guess (low): Sync_CallLocked - enters critical section, calls helper, leaves
   AI name (med): Locked registry removal by id */

void Wwise::Sync_CallLocked(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a8140  Wwise::Audio_ReleaseObjectArray

/* AI name (med): Releases array of objects via virtual, frees buffer */

void Wwise::Audio_ReleaseObjectArray(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)in_ECX[5];
  *in_ECX = &PTR_Sound_ShutdownDispatch_00f63474;
  if (puVar2 != (undefined4 *)in_ECX[6]) {
    do {
      (**(code **)(*(int *)*puVar2 + 8))();
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  in_ECX[6] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  Obj_SetVtable();
  return;
}



// 009a81a0  Wwise::Obj_AllocAndRegisterHashed

/* AI name (med): allocates object, links into hashed bucket under lock */

undefined4 * Wwise::Obj_AllocAndRegisterHashed(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x1c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Init_UniqueIdObject(param_1);
  *puVar2 = &PTR_Sound_ShutdownDispatch_00f63474;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009a82d0  Wwise::Id_ResolveStatusCode

/* AI guess (low): Id_ResolveStatusCode - maps id to status code via two helpers
   AI guess (low): Id_ResolveStatusCode - Maps id to status code via two helpers
   AI name (med): maps id to status via hash lookup and pool slot */

undefined4 Wwise::Id_ResolveStatusCode(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == -1) {
    return 0xe;
  }
  piVar1 = (int *)Hash_LookupLockedRef(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = Pool_AllocSlotDword(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return 2;
}



// 009a8380  Wwise::Obj_LoadIdListIntoPool

/* AI name (med): Loads resource id list into pool, releasing on failure */

int Wwise::Obj_LoadIdListIntoPool(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  void *pvVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  uint uVar9;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  param_2 = param_2 + -8;
  piVar8 = (int *)(param_1 + 8);
  puVar1 = (uint *)(in_ECX + 0x10);
  if (uVar2 != 0) {
    pvVar6 = AK::MemoryMgr::Malloc(DAT_01106dd4,uVar2 * 4);
    *(void **)(in_ECX + 0x14) = pvVar6;
    *(void **)(in_ECX + 0x18) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    *puVar1 = uVar2;
  }
  param_1 = 1;
  local_8 = 0;
  if (uVar2 != 0) {
    param_1 = 1;
    do {
      iVar3 = *piVar8;
      param_2 = param_2 + -4;
      piVar8 = piVar8 + 1;
      if (iVar3 == -1) {
        param_1 = 0xe;
        break;
      }
      piVar7 = (int *)Hash_LookupLockedRef(iVar3);
      if (piVar7 == (int *)0x0) {
LAB_009a8481:
        param_1 = 2;
        break;
      }
      uVar9 = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14) >> 2;
      if ((*puVar1 <= uVar9) &&
         ((cVar5 = Vector_GrowDwordArray(8), cVar5 == '\0' || (*puVar1 <= uVar9)))) {
LAB_009a847a:
        (**(code **)(*piVar7 + 8))();
        goto LAB_009a8481;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
      *(undefined4 **)(in_ECX + 0x18) = puVar4 + 1;
      if (puVar4 == (undefined4 *)0x0) goto LAB_009a847a;
      *puVar4 = piVar7;
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  if ((param_2 != 0) && (param_1 == 1)) {
    param_1 = 2;
  }
  return param_1;
}



// 009a84b0  Wwise::Sound_ShutdownDispatch

/* AI guess (low): Sound_ShutdownDispatch - Calls shutdown and optional cleanup by flag
   AI guess (low): Sound_ShutdownDispatch - Calls shutdown, optional cleanup by flag
   AI name (med): releases audio object array, optional cleanup by flag */

void Wwise::Sound_ShutdownDispatch(byte param_1)

{
  Audio_ReleaseObjectArray();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a8530  Wwise::Class_CreateObject44

/* AI name (med): allocates 0x44 object, sets vtable, init */

undefined4 * Wwise::Class_CreateObject44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_CtorDerived(param_1,param_2);
  *puVar1 = &PTR_BinaryPackfileWriter_Dtor_00f63484;
  Hash_InsertBucket();
  return puVar1;
}



// 009a8680  Wwise::BinaryPackfileWriter_Dtor

/* AI name (high): sets vtable, Havok packfile writer dtor */

void Wwise::BinaryPackfileWriter_Dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_BinaryPackfileWriter_Dtor_00f63484;
  hkBinaryPackfileWriter_ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a8770  Wwise::Obj_ClearListValueAndFlag

/* AI guess (low): Wrap_Call_0099ffb0 - Thin wrapper around one helper
   AI guess (low): Wrap_CallRemoveValue - Thin wrapper around list remove helper
   AI name (med): removes list value if set, clears handle and flag bit */

void Wwise::Obj_ClearListValueAndFlag(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x34),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  return;
}



// 009a87b0  Wwise::Obj_ClearListEntryAndFlag

/* AI name (med): Removes list entry if present, clears flag bit */

void Wwise::Obj_ClearListEntryAndFlag(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x38) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  return;
}



// 009a87f0  Wwise::Pair_AssignFromPtr

/* AI guess (low): Pair_AssignFromPtr - assigns two fields from pointer source
   AI guess (low): Pair_AssignFromPtr - Assigns two fields from pointer
   AI name (med): assigns two fields from pointer, adds counter reference */

void Wwise::Pair_AssignFromPtr(int *param_1)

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



// 009a8830  Wwise::Get_FlagAndValue

/* AI guess (low): Get_FlagAndValue - returns field and writes low bit flag out
   AI guess (low): Get_FlagAndValue - Returns field, writes low bit flag out
   AI name (med): returns field and writes low bit flag out */

undefined4 Wwise::Get_FlagAndValue(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) & 1;
  return *(undefined4 *)(in_ECX + 0x34);
}



// 009a8850  Wwise::Getter_GetFlagAndValueB

/* AI guess (low): Getter_GetFlagAndValue - Writes flag bit to out pointer, returns dword at 0x38
   AI guess (low): Getter_GetFlagAndValue - Writes flag bit, returns dword at 0x38
   AI name (med): writes flag bit to out pointer, returns dword at 0x38 */

undefined4 Wwise::Getter_GetFlagAndValueB(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  return *(undefined4 *)(in_ECX + 0x38);
}



// 009a88a0  Wwise::Buf_CopyLengthPrefixed

/* AI name (med): Copies two length-prefixed byte blocks into object */

void Wwise::Buf_CopyLengthPrefixed(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x4c) = uVar2;
  puVar4 = (uint *)(in_ECX + 0x50);
  puVar3 = param_1;
  for (uVar1 = uVar2 >> 2; puVar3 = puVar3 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x4c);
  puVar3 = param_1 + 9;
  puVar4 = (uint *)(in_ECX + 0x70);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  return;
}



// 009a88e0  Wwise::Obj_SetField0x98

/* AI guess (low): Obj_SetField0x98 - Stores parameter into field at offset 0x98
   AI guess (low): Obj_SetField0x98 - Stores parameter at offset 0x98
   AI name (med): stores parameter at offset 0x98 */

void Wwise::Obj_SetField0x98(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// 009a88f0  Wwise::Get_Byte0xA0

/* AI name (med): Returns byte field at offset 0xA0 */

undefined1 Wwise::Get_Byte0xA0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa0);
}



// 009a8900  Wwise::Obj_SetFlagA1

/* AI guess (low): Obj_SetFlagA1 - stores byte flag at offset 0xA1
   AI guess (low): Obj_SetFlagA1 - Stores byte flag at 0xA1
   AI name (med): stores byte flag at offset 0xA1 */

void Wwise::Obj_SetFlagA1(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa1) = param_1;
  return;
}



// 009a8920  Wwise::Obj_SetRangeAndClearFlag

/* AI guess (low): Obj_SetRangeAndClearFlag - Stores two fields and clears flag byte
   AI guess (low): Obj_SetRangeAndClearFlag - Stores two fields, clears flag byte
   AI name (med): stores two fields and clears flag byte */

void Wwise::Obj_SetRangeAndClearFlag(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_2;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  return;
}



// 009a8940  Wwise::Obj_SetField0x9C

/* AI guess (low): Obj_SetField9C - Stores value at offset 0x9c
   AI name (med): stores value at offset 0x9C */

void Wwise::Obj_SetField0x9C(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}



// 009a8950  Wwise::Obj_ClearFieldIfMatch

/* AI name (high): clears stored field when it equals argument */

void Wwise::Obj_ClearFieldIfMatch(int param_1)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x90)) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// 009a8970  Wwise::Obj_SetFlag0x98

/* AI guess (low): Obj_SetFlag0x98 - Sets dword at +0x98 to one
   AI guess (low): Obj_SetFlag0x98 - Sets dword at 0x98 to one
   AI name (med): sets dword at offset 0x98 to one */

void Wwise::Obj_SetFlag0x98(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = 1;
  return;
}



// 009a8980  Wwise::Handle_ReleaseIfFlagged

/* AI guess (low): Handle_ReleaseIfFlagged - releases handle when flag bit set
   AI guess (low): Handle_ReleaseIfFlagged - Releases handle when flag bit set
   AI name (med): releases handle from list when flag bit set */

void Wwise::Handle_ReleaseIfFlagged(void)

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



// 009a8a40  Wwise::Obj_SetOwnedHandleAndFlags

/* AI guess (low): Unk_DispatchFour - Dispatches to four helpers
   AI guess (low): Unk_DispatchFour_009A8A40 - Dispatches to four helpers
   AI name (med): swaps owned handle, updates list and counter flags */

void Wwise::Obj_SetOwnedHandleAndFlags(int param_1,byte param_2,int param_3)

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
    Obj_IncrementByte3A(param_1);
    iVar1 = Counter_FindAndIncrement(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      Timer_DecrementAndExpire(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x34) = param_1;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) ^ (*(byte *)(in_ECX + 0x3c) ^ param_2) & 1;
  return;
}



// 009a8ad0  Wwise::Obj_SetOwnerLinked

/* AI name (med): sets owner pointer, releases old, links new node */

void Wwise::Obj_SetOwnerLinked(int param_1,char param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x38) != 0) && (param_3 != 0)) {
    List_RemoveValueAndUpdate(*(int *)(in_ECX + 0x38),param_3);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  if (param_1 != 0) {
    Obj_IncrementByte3A(param_1);
    iVar1 = Counter_FindAndIncrement(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      Timer_DecrementAndExpire(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x38) = param_1;
  *(byte *)(in_ECX + 0x3c) =
       *(byte *)(in_ECX + 0x3c) ^ (param_2 << 1 ^ *(byte *)(in_ECX + 0x3c)) & 2;
  return;
}



// 009a8b60  Wwise::Stream_RewindCursor

/* AI guess (low): Stream_RewindCursor - steps cursor back by 0x14
   AI guess (low): Stream_RewindCursor - Steps cursor back by 0x14
   AI name (med): calls slot helper then steps cursor back 0x14 */

void Wwise::Stream_RewindCursor(void)

{
  int in_ECX;
  
  Obj_CallSlot4IfSet();
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  return;
}



// 009a8b80  Wwise::Vec_ClearWithCallback

/* AI name (med): resets end pointer after per-element callback */

void Wwise::Vec_ClearWithCallback(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar2 == iVar1) {
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
    return;
  }
  do {
    Obj_CallSlot4IfSet();
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != iVar1);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
  return;
}



// 009a8c20  Wwise::Class_CtorWithRefcount

/* AI guess (low): Class_CtorWithRefcount - base ctor, sets vtable, increments refcount
   AI name (med): Base ctor, sets vtable, increments refcount */

void Wwise::Class_CtorWithRefcount(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  Ctor_InitBaseWithFlags(param_1,param_2);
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



// 009a8cb0  Wwise::Component_Destroy

/* AI name (med): releases component handles and sub-objects */

void Wwise::Component_Destroy(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Component_DestroyDeleting_00f634c0;
  if (DAT_0195ae40 != 0) {
    if ((in_ECX[0xd] != 0) && (in_ECX[0x29] != 0)) {
      List_RemoveValueAndUpdate(in_ECX[0xd],in_ECX[0x29]);
    }
    *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfe;
    in_ECX[0xd] = 0;
    if ((in_ECX[0xe] != 0) && (in_ECX[0x29] != 0)) {
      List_RemoveValueAndUpdate(in_ECX[0xe],in_ECX[0x29]);
    }
    in_ECX[0xe] = 0;
    *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfd;
  }
  if (in_ECX[0x10] != 0) {
    Obj_DecRefAndFinish(in_ECX[0x10]);
  }
  if (in_ECX[0x12] != 0) {
    RefObj_Release();
    in_ECX[0x12] = 0;
  }
  hkBinaryPackfileWriter_ctor_dtor_dup();
  return;
}



// 009a8d50  Wwise::Obj_CreateAndInitAux

/* AI guess (low): Obj_CreateAndInitAux - Allocates 0xac object, initializes, runs post-init helper
   AI name (med): Allocates 0xac object, initializes, post-init helper */

int Wwise::Obj_CreateAndInitAux(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xac,DAT_01106dd8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = Class_CtorWithRefcount(param_1,param_2,param_3);
  if (iVar1 != 0) {
    Hash_InsertBucket();
  }
  return iVar1;
}



// 009a8db0  Wwise::Obj_ReleaseOptionalSub

/* AI guess (low): Obj_ReleaseOptionalSub - calls FUN_009a9b10 when subobject present, then clears
   it
   AI guess (low): Obj_ReleaseOptionalSub - Calls release when subobject present, then clears
   AI name (med): releases subobject if present, then clears it */

void Wwise::Obj_ReleaseOptionalSub(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    RefObj_Release();
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 009a8dd0  Wwise::Ctx_ProcessPendingCallbacks

/* AI guess (low): Ctx_ProcessPendingCallbacks - Iterates pending entries, dispatches callbacks,
   returns status
   AI name (med): Iterates pending entries, dispatches callbacks */

undefined4 Wwise::Ctx_ProcessPendingCallbacks(int param_1,int param_2,int param_3)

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
          cVar2 = Node_FindContainingKeyUpwards();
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
          }
          iVar4 = *(int *)(in_ECX + 0x4c) + -1;
          *(int *)(in_ECX + 0x4c) = iVar4;
          while ((iVar4 != 0 && (*(char *)(*(int *)(in_ECX + 0x4c) + 0x6f + in_ECX) == '\0'))) {
            iVar4 = *(int *)(in_ECX + 0x4c) + -1;
            *(int *)(in_ECX + 0x4c) = iVar4;
          }
          iVar4 = *(int *)(in_ECX + 0x48);
          iStack_18 = 0x9a8e4b;
          Obj_CallSlot4IfSet();
          piVar3 = (int *)(iVar4 + 0xc);
          *piVar3 = *piVar3 + -0x14;
        }
        else {
          iVar1 = *(int *)(iVar4 + 0xc);
          for (iVar5 = *(int *)(iVar4 + 8); iVar5 != iVar1; iVar5 = iVar5 + 0x14) {
            iStack_18 = 0x9a8e67;
            Obj_CallSlot4IfSet();
          }
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 8);
        }
      } while (*(int *)(*(int *)(in_ECX + 0x48) + 0xc) != *(int *)(*(int *)(in_ECX + 0x48) + 8));
    }
    if ((*(int *)(*(int *)(in_ECX + 0x48) + 0xc) - *(int *)(*(int *)(in_ECX + 0x48) + 8)) / 0x14 ==
        0) {
      if (*(int *)(in_ECX + 0x48) != 0) {
        iStack_18 = 0x9a8eb5;
        RefObj_Release();
      }
      *(undefined4 *)(in_ECX + 0x48) = 0;
    }
  }
  return 1;
}



// 009a8fe0  Wwise::Component_DestroyDeleting

/* AI name (high): calls component destroy then optional free */

void Wwise::Component_DestroyDeleting(byte param_1)

{
  Component_Destroy();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a9010  Wwise::Obj_SubmitRequest

/* AI name (med): builds request from fields, submits or posts error */

undefined4 Wwise::Obj_SubmitRequest(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  int aiStack_68 [3];
  undefined4 *puStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int local_1c;
  byte local_18;
  byte local_17;
  int local_14;
  undefined4 local_10;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    local_2c = *(undefined4 *)(in_ECX + 0x94);
    piStack_40 = &local_2c;
    local_28 = 4;
    uStack_44 = 0x9a9041;
    Player_TryStartSequence();
  }
  piStack_40 = *(int **)(in_ECX + 0x10);
  uStack_44 = 0x9a9058;
  piVar1 = (int *)HashTable_FindAndRef();
  if (piVar1 == (int *)0x0) {
    uStack_44 = *(undefined4 *)(in_ECX + 0x10);
    piStack_40 = (int *)0x0;
    local_24 = 0;
    piVar1 = &local_24;
    piVar4 = aiStack_68;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    uVar2 = Query_GetSubobjectIdOrNeg1
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
    Event_AllocQueueAndSignal(*(undefined4 *)(param_1 + 0x28),uVar2);
    Cmd_QueueAndSignal(0x3eb);
    return 0xf;
  }
  piStack_40 = *(int **)(in_ECX + 0x34);
  local_20 = *(int **)(in_ECX + 0x38);
  local_10 = *(undefined4 *)(in_ECX + 0xa8);
  local_1c = in_ECX + 0x40;
  local_14 = 0;
  local_24 = (int)piStack_40;
  if (piStack_40 != (int *)0x0) {
    uStack_44 = 0x9a9095;
    Obj_IncrementByte3A();
  }
  if (local_20 != (int *)0x0) {
    uStack_44 = 0x9a90a9;
    piStack_40 = local_20;
    Obj_IncrementByte3A();
  }
  iVar3 = *(int *)(in_ECX + 0x48);
  local_18 = *(byte *)(in_ECX + 0x3c) & 1;
  local_17 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  if (iVar3 != 0) {
    piStack_40 = (int *)0x9a90cb;
    w_InterlockedIncrement();
  }
  if (local_14 != 0) {
    piStack_40 = (int *)0x9a90d8;
    RefObj_Release();
  }
  aiStack_68[2] = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(undefined4 *)(in_ECX + 0x94);
  uStack_44 = (uint)*(byte *)(in_ECX + 0xa1);
  piStack_40 = *(int **)(in_ECX + 0x9c);
  iStack_48 = *(int *)(param_1 + 0x10);
  iStack_54 = param_1 + 0x18;
  uStack_4c = *(undefined4 *)(in_ECX + 0x98);
  iStack_50 = in_ECX + 0x4c;
  piStack_58 = &local_24;
  puStack_5c = &local_2c;
  local_28 = 4;
  aiStack_68[1] = 0x9a912f;
  local_14 = iVar3;
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  piVar4 = local_20;
  if (*(int *)(in_ECX + 0x48) != 0) {
    aiStack_68[1] = 0x9a9141;
    RefObj_Release();
  }
  *(undefined4 *)(in_ECX + 0x48) = 0;
  if ((DAT_0195ae40 != 0) && (iStack_48 != 0)) {
    aiStack_68[1] = iStack_48;
    aiStack_68[0] = 0x9a9160;
    Timer_DecrementAndExpire();
    iStack_48 = 0;
  }
  aiStack_68[1] = *piVar4;
  if (aiStack_68[1] != 0) {
    aiStack_68[0] = 0x9a917a;
    Obj_DecRefAndFinish();
    *piVar4 = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  }
  aiStack_68[1] = 0x9a918f;
  (**(code **)(*piVar1 + 8))();
  if (unaff_ESI != 0) {
    aiStack_68[1] = 0x9a919c;
    RefObj_Release();
  }
  return uVar2;
}



// 009a9210  Wwise::Audio_MsToSamples

/* AI name (med): Converts milliseconds to samples at 48 kHz */

void Wwise::Audio_MsToSamples(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allmul(param_1,param_1 >> 0x1f,48000,0);
  __alldiv(uVar1,1000,0);
  return;
}



// 009a9250  Wwise::hkBinaryPackfileWriter_ctor_dtor_dup

void Wwise::hkBinaryPackfileWriter_ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestructorDelete_00f634f4;
  Obj_SetVtable();
  return;
}



// 009a9260  Wwise::Dispatch_ByCategoryCode

/* AI name (med): maps category code to handler */

undefined4 Wwise::Dispatch_ByCategoryCode(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff000;
  if (param_1 < 0xe001) {
    if (param_1 == 0xe000) {
LAB_009a9362:
      uVar1 = Factory_CreateObj50Checked();
      return uVar1;
    }
    if (0x8000 < param_1) {
      if (0xb000 < param_1) {
        if ((param_1 == 0xc000) || (param_1 == 0xd000)) {
          uVar1 = Class_CreateObject50();
          return uVar1;
        }
        return 0;
      }
      if (param_1 != 0xb000) {
        if (param_1 == 0x9000) goto LAB_009a930e;
        if (param_1 != 0xa000) {
          return 0;
        }
      }
      uVar1 = AK_CreateObject50();
      return uVar1;
    }
    if (param_1 != 0x8000) {
      if (0x4000 < param_1) {
        if ((param_1 == 0x6000) || (param_1 == 0x7000)) {
          uVar1 = Factory_CreateObj40();
          return uVar1;
        }
        return 0;
      }
      if (param_1 == 0x4000) {
        uVar1 = Factory_CreateObj34();
        return uVar1;
      }
      if (param_1 == 0x1000) {
        uVar1 = Class_CreateObject44();
        return uVar1;
      }
      if (param_1 == 0x2000) {
        uVar1 = Factory_CreateObj48();
        return uVar1;
      }
      if (param_1 == 0x3000) {
        uVar1 = Factory_CreateObj44();
        return uVar1;
      }
      return 0;
    }
LAB_009a930e:
    uVar1 = Factory_CreateObj50Init();
    return uVar1;
  }
  if (param_1 < 0x40001) {
    if (param_1 == 0x40000) {
LAB_009a9382:
      uVar1 = Factory_CreateObj28();
      return uVar1;
    }
    if (param_1 < 0x12001) {
      if (param_1 == 0x12000) {
        uVar1 = Factory_CreateObj30();
        return uVar1;
      }
      if (param_1 == 0xf000) goto LAB_009a9362;
      if ((param_1 == 0x10000) || (param_1 == 0x11000)) {
        uVar1 = Ctor_AllocObject0x24();
        return uVar1;
      }
    }
    else if ((param_1 == 0x20000) || (param_1 == 0x30000)) goto LAB_009a9382;
  }
  else if (param_1 < 0x70001) {
    if (param_1 == 0x70000) {
LAB_009a93ce:
      uVar1 = Alloc_CreateObject0x34();
      return uVar1;
    }
    if (param_1 == 0x60000) {
      uVar1 = Factory_CreateObj2c();
      return uVar1;
    }
    if (param_1 == 0x61000) {
      uVar1 = Factory_CreateObj2cSentinel();
      return uVar1;
    }
  }
  else {
    if (param_1 == 0x80000) goto LAB_009a93ce;
    if (param_1 == 0x90000) {
      uVar1 = AK_CreateObject24();
      return uVar1;
    }
  }
  return 0;
}



// 009a94b0  Wwise::Random_PickInRange

/* AI name (high): rand() based offset */

int Wwise::Random_PickInRange(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[1] != *param_1) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  return *param_1 + iVar1;
}



// 009a9500  Wwise::Obj_DestructorDelete

/* AI guess (low): Obj_DestructorDelete - Sets vtable, runs base teardown, optional delete
   AI name (med): Sets vtable, base teardown, optional delete */

void Wwise::Obj_DestructorDelete(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestructorDelete_00f634f4;
  Obj_SetVtable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009a9580  Wwise::Audio_ComputeSampleTimes

/* AI name (med): converts sample counts to ms via 48000 rate */

int Wwise::Audio_ComputeSampleTimes(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  undefined8 uVar7;
  int *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  (**(code **)(*in_ECX + 0x14))(*(undefined4 *)(param_1 + 8));
  iVar1 = *unaff_retaddr;
  iVar2 = unaff_retaddr[1];
  iVar3 = *in_ECX;
  uVar7 = __allmul(unaff_retaddr[2],unaff_retaddr[2] >> 0x1f,48000,0);
  uVar4 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar2,iVar2 >> 0x1f,48000,0);
  uVar5 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar1,iVar1 >> 0x1f,48000,0);
  uVar6 = __alldiv(uVar7,1000,0);
  (**(code **)(iVar3 + 0x18))(uVar6,uVar5,uVar4);
  if (*unaff_EBP != 0) {
    unaff_EDI = (**(code **)(*in_ECX + 0x24))(auStack_2 + -10,auStack_2 + -6);
  }
  if ((unaff_EBX != 4) && (unaff_EDI == 1)) {
    unaff_EDI = 2;
  }
  return unaff_EDI;
}



// 009a9700  Wwise::CritSection_EnterLeave

/* AI name (med): Enters and leaves critical section */

void Wwise::CritSection_EnterLeave(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a9740  Wwise::Rand_OffsetRange

/* AI name (med): Adds rand() jitter to base value */

int Wwise::Rand_OffsetRange(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[2] != param_1[1]) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  return param_1[1] + *param_1 + iVar1;
}



// 009a9790  Wwise::Obj_CtorBaseWithFields

/* AI guess (low): Obj_CtorBaseWithFields - sets vtable and zeroes fields
   AI guess (low): Obj_CtorBaseWithFields - Sets vtable, zeroes fields
   AI name (med): sets vtable, stores unique id, zeroes fields */

void Wwise::Obj_CtorBaseWithFields(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  Init_UniqueIdObject(param_2);
  in_ECX[4] = 0;
  *in_ECX = &PTR_Obj_DestructorDelete_00f634f4;
  in_ECX[5] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// 009a97c0  Wwise::Hash_InsertBucket

/* AI name (med): locks and pushes node into hash bucket */

void Wwise::Hash_InsertBucket(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x1e4 + uVar2 * 4);
  *(int *)(iVar1 + 0x1e4 + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x260) = *(int *)(iVar1 + 0x260) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a9800  Wwise::Counter_GetTotalWithRandom

/* AI guess (low): Counter_GetTotalWithRandom - sums counters plus random offset
   AI name (med): Sums counters plus random offset */

int Wwise::Counter_GetTotalWithRandom(void)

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



// 009a9850  Wwise::CriticalSection_CallLocked

/* AI name (med): enters critical section, calls helper, leaves */

void Wwise::CriticalSection_CallLocked(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a98b0  Wwise::Class_ReleaseRefLocked

/* AI name (med): decrements refcount under lock, frees at zero */

int Wwise::Class_ReleaseRefLocked(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
    EnterCriticalSection(lpCriticalSection_00);
    Registry_RemoveById(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// 009a9950  Wwise::Obj_ZeroHeaderFields

/* AI name (med): zeroes header fields and flag bits */

void Wwise::Obj_ZeroHeaderFields(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  *(byte *)((int)in_ECX + 10) = *(byte *)((int)in_ECX + 10) & 0xfc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 009a9970  Wwise::Obj_CallSlot4IfSet

/* AI name (med): calls vtable slot 4 when pointer is set */

void Wwise::Obj_CallSlot4IfSet(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009a997b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 4))();
  return;
}



// 009a9980  Wwise::w_InterlockedIncrement

void Wwise::w_InterlockedIncrement(void)

{
  int in_ECX;
  
  InterlockedIncrement((LONG *)(in_ECX + 0x10));
  return;
}



// 009a99e0  Wwise::Factory_Create0x14

/* AI guess (low): Factory_Create0x14 - allocates 0x14 object, sets vtable and fields
   AI name (med): Allocates 0x14 object, sets vtable and fields */

undefined4 * Wwise::Factory_Create0x14(void)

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



// 009a9a40  Wwise::Pool_FreeWrapper

/* AI guess (low): Pool_FreeWrapper - Frees via helper and memory manager
   AI name (med): Frees via helper and memory manager */

undefined4 Wwise::Pool_FreeWrapper(void)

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



// 009a9a80  Wwise::Audio_FreeList

/* AI name (med): Frees list entries via AK free */

void Wwise::Audio_FreeList(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != *(int *)(in_ECX + 0xc)) {
    do {
      if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        RefList_ReleaseItemAlt(*(int *)(iVar2 + 0x10));
      }
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0xc));
  }
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(in_ECX + 0xc);
    for (; iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
      if (*(int **)(iVar2 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 4) + 4))();
      }
    }
    *(void **)(in_ECX + 0xc) = *(void **)(in_ECX + 8);
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// 009a9b10  Wwise::RefObj_Release

/* AI name (med): decrements refcount then frees on zero */

void Wwise::RefObj_Release(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 4);
  if (LVar1 == 0) {
    Audio_FreeList();
    if (in_ECX != (undefined4 *)0x0) {
      (**(code **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  return;
}



// 009a9b50  Wwise::Pack_BitFieldsWord

/* AI guess (low): Unk_SetFieldsB - Stores arguments, no callees
   AI name (med): packs six small inputs into one bit-field word */

void Wwise::Pack_BitFieldsWord
               (undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = (((((param_7 & 3) << 2 | param_6 & 3) << 2 | param_5 & 3) << 5 | param_4 & 0x1f) << 6
              | param_3 & 0x3f) << 4 | param_2 & 0xf;
  return;
}



// 009a9ca0  Wwise::Obj_ReleaseOwnedBuffer

/* AI name (med): frees owned buffer depending on ownership mode */

void Wwise::Obj_ReleaseOwnedBuffer(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
    if (uVar2 != 1) {
      if (uVar2 == 2) {
        (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
        *(undefined4 *)(in_ECX + 4) = 0;
        return;
      }
      if (uVar2 != 3) goto LAB_009a9cc8;
    }
    AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
  }
LAB_009a9cc8:
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 009a9cf0  Wwise::Obj_SetPair20

/* AI name (med): copies two dwords into object offset 0x20 */

undefined4 Wwise::Obj_SetPair20(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  return 1;
}



// 009a9de0  Wwise::Vec_GrowPairsAlloc

/* AI name (med): Grows 8-byte entry array via allocator, copies */

undefined4 Wwise::Vec_GrowPairsAlloc(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009a9e70  Wwise::Audio_InitObjectDefaults

/* AI guess (low): Unk_Empty_009a9e70 - Small body, no callees
   AI guess (low): Unk_Empty_009A9E70 - Small body, no callees
   AI name (med): sets vtable, default rate 48000 and flags */

void Wwise::Audio_InitObjectDefaults(void)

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



// 009a9f70  Wwise::Obj_ResetOwnedBuffer

/* AI name (med): releases owned buffer then sets fields */

void Wwise::Obj_ResetOwnedBuffer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  if (piVar1 == (int *)0x0) goto LAB_009a9fc0;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009a9fc0;
    }
    if (uVar2 != 3) goto LAB_009a9fc0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009a9fc0:
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa1 | 1;
  *(undefined4 *)(in_ECX + 0x18) = param_2;
  return;
}



// 009a9ff0  Wwise::Audio_ResetSourceState

/* AI name (med): Frees optional buffer and resets source state fields */

void Wwise::Audio_ResetSourceState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_5;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_4;
  if (piVar1 == (int *)0x0) goto LAB_009aa03d;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa03d;
    }
    if (uVar2 != 3) goto LAB_009aa03d;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa03d:
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa3 | 3;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  return;
}



// 009aa080  Wwise::Obj_ResetAndFreeBuffer

/* AI guess (low): Obj_ResetAndFreeBuffer - Frees owned buffer by flag, resets fields and vtable
   AI name (med): Frees owned buffer by flag, resets vtable */

void Wwise::Obj_ResetAndFreeBuffer(int *param_1,int param_2,int param_3)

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



// 009aa160  Wwise::Class_RemoveEntryByKey

/* AI name (med): locks, finds key in pair list and removes it */

undefined4 Wwise::Class_RemoveEntryByKey(int param_1)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = *(int **)(in_ECX + 0x2c);
  if (piVar3 != *(int **)(in_ECX + 0x30)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 2;
      if (piVar3 == *(int **)(in_ECX + 0x30)) {
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
    }
    piVar1 = (int *)(*(int *)(in_ECX + 0x30) + -8);
    if (piVar3 < piVar1) {
      uVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
      piVar1 = piVar3 + 2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar3 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -8;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009aa1e0  Wwise::Audio_TryEachHandler

/* AI guess (low): Audio_TryEachHandler - iterates handlers until one returns nonzero
   AI name (med): Iterates handlers until one returns nonzero */

int Wwise::Audio_TryEachHandler(undefined4 *param_1,undefined4 *param_2)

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



// 009aa260  Wwise::Buf_FreeAkMemoryAlt

/* AI name (med): Frees AK memory block and resets fields */

undefined4 Wwise::Buf_FreeAkMemoryAlt(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009aa2a0  Wwise::Vec_AppendPairSlot

/* AI guess (low): Wrap_009a9de0 - Calls FUN_009a9de0 only
   AI guess (low): Wrap_GrowPairsAlloc - Forwards to 009a9de0
   AI name (med): grows pair vector and returns new slot */

uint Wwise::Vec_AppendPairSlot(void)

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



// 009aa2e0  Wwise::AkObj_Dtor

/* AI name (med): Destroys audio object and frees owned buffers */

void Wwise::AkObj_Dtor(void)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  *in_ECX = &PTR_Class_DtorWithOptFree_00f63534;
  if (piVar1 == (int *)0x0) goto LAB_009aa311;
  uVar3 = in_ECX[7] & 0x1f;
  if (uVar3 != 1) {
    if (uVar3 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa311;
    }
    if (uVar3 != 3) goto LAB_009aa311;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa311:
  in_ECX[7] = in_ECX[7] & 0xffffffe0;
  in_ECX[1] = 0;
  pvVar2 = (void *)in_ECX[0xb];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0xc] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    in_ECX[10] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009aa350  Wwise::Pool_AllocPair8

/* AI name (med): Allocates eight-byte pair slot from pool */

undefined4 * Wwise::Pool_AllocPair8(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar3) {
    cVar2 = Vec_GrowPairsAlloc(4);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  return puVar1;
}



// 009aa3a0  Wwise::Class_DtorWithOptFree

/* AI name (med): calls cleanup then optional free helper */

void Wwise::Class_DtorWithOptFree(byte param_1)

{
  AkObj_Dtor();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009aa3c0  Wwise::Queue_PushPairThreadSafe

/* AI name (med): critical section queue push */

undefined4 Wwise::Queue_PushPairThreadSafe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 3;
  if (*(uint *)(in_ECX + 0x28) <= uVar3) {
    cVar2 = Vec_GrowPairsAlloc(4);
    if ((cVar2 == '\0') || (*(uint *)(in_ECX + 0x28) <= uVar3)) goto LAB_009aa429;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x30);
  *(undefined4 **)(in_ECX + 0x30) = puVar1 + 2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
LAB_009aa429:
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// 009aa450  Wwise::Obj_ResetFields

/* AI name (med): zeroes eleven fields of object */

void Wwise::Obj_ResetFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// 009aa480  Wwise::Class_InitVtableAndFields

/* AI name (med): base init, sets vtable and zero fields */

void Wwise::Class_InitVtableAndFields(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Init_UniqueIdObject(param_1);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *in_ECX = &PTR_Obj_DestroyBase_00f63538;
  return;
}



// 009aa4c0  Wwise::hkBinaryPackfileWriter_ctor_dtor_dup

void Wwise::hkBinaryPackfileWriter_ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestroyBase_00f63538;
  Obj_SetVtable();
  return;
}



// 009aa560  Wwise::Obj_CallVtbl1cWithRecord

/* AI guess (low): Obj_CallVtbl1cWithRecord - Builds local record, calls vtable slot 0x1C
   AI guess (low): Obj_CallVtbl1cWithRecord - Builds record, calls vtable slot 0x1C
   AI name (med): builds local record, calls vtable slot 0x1C */

void Wwise::Obj_CallVtbl1cWithRecord(undefined4 param_1)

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



// 009aa5a0  Wwise::Obj_SendInitMessage

/* AI guess (low): Obj_SendInitMessage - Builds small message struct and calls vtable slot 0x1c
   AI guess (low): Obj_SendInitMessage - Builds message, calls vtable slot 0x1c
   AI name (med): builds init message record, calls vtable slot 0x1C */

void Wwise::Obj_SendInitMessage(undefined4 param_1)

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



// 009aa5e0  Wwise::Msg_SendHeaderRecord

/* AI guess (low): Msg_SendHeaderRecord - Builds 4-field header and sends via vtable
   AI guess (low): Msg_SendHeaderRecord - Builds header, sends via vtable
   AI name (med): builds four-field header record, sends via vtable */

void Wwise::Msg_SendHeaderRecord(undefined4 param_1)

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



// 009aa620  Wwise::Class_SendEventRecord

/* AI guess (low): Class_SendEventRecord - builds event record and calls vtable slot 0x30
   AI guess (low): Class_SendEventRecord - Builds event record, vtable slot 0x30
   AI name (med): builds event record, calls vtable slot 0x30 */

void Wwise::Class_SendEventRecord(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 009aa660  Wwise::Obj_InvokeVirtual30

/* AI guess (low): Obj_InvokeVirtual30 - builds argument block, virtual call slot 0x30
   AI guess (low): Obj_InvokeVirtual30 - Argument block, virtual call slot 0x30
   AI name (med): builds argument block, virtual call slot 0x30 */

void Wwise::Obj_InvokeVirtual30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 009aa6a0  Wwise::Msg_SendTwoArgs

/* AI guess (low): Msg_SendTwoArgs - Builds two-argument message record, virtual dispatch at slot
   0x30
   AI guess (low): Msg_SendTwoArgs - Builds two-arg message, virtual dispatch
   AI name (med): builds two-argument message, virtual dispatch slot 0x30 */

void Wwise::Msg_SendTwoArgs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 009aa6e0  Wwise::Msg_PostTypedRecord

/* AI guess (low): Msg_PostTypedRecord - builds record, calls vfunc 0x30
   AI guess (low): Msg_PostTypedRecord - Builds record, calls vfunc 0x30
   AI name (med): builds typed record, calls vtable slot 0x30 */

void Wwise::Msg_PostTypedRecord(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 009aa720  Wwise::Obj_DestroyBase

/* AI name (med): resets vtable, runs base cleanup, optional free */

void Wwise::Obj_DestroyBase(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestroyBase_00f63538;
  Obj_SetVtable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009aa780  Wwise::HashTable_InsertLocked

/* AI name (med): locked bucket insert, count increment */

void Wwise::HashTable_InsertLocked(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009aa860  Wwise::Lock_CallLockedWithArg

/* AI guess (low): Lock_CallLockedWithArg - Enters critical section, calls helper with arg
   AI name (med): Locked registry removal by id with arg */

void Wwise::Lock_CallLockedWithArg(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009aa890  Wwise::HashBucket_InsertLocked

/* AI name (med): inserts node into hash bucket under critical section */

undefined4 Wwise::HashBucket_InsertLocked(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x1c + uVar2 * 4);
  *(int *)(iVar1 + 0x1c + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x98) = *(int *)(iVar1 + 0x98) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009aa900  Wwise::Audio_ReleaseAndFree

/* AI guess (low): Audio_ReleaseAndFree - Critical section, helper then AK free
   AI name (med): Locked registry removal then AK free */

int Wwise::Audio_ReleaseAndFree(void)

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



// 009aa9a0  Wwise::Array_ContainsDword

/* AI name (med): linear search for dword in array */

undefined4 Wwise::Array_ContainsDword(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_2 + 4); (piVar1 != *(int **)(param_2 + 8) && (*piVar1 != param_1));
      piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),
                  ((piVar1 == *(int **)(param_2 + 8)) - 1 & (uint)piVar1) != 0);
}



// 009aaa30  Wwise::Obj_ClearSubsystemHandle

/* AI guess (low): Obj_ClearSubsystemHandle - releases subsystem handle if set, zeroes it
   AI name (med): Releases subsystem handle if set, zeroes it */

undefined4 Wwise::Obj_ClearSubsystemHandle(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    Array_ReleaseObjectsAndFree();
    AkObject_ReleaseAndFree(0);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return 1;
}



// 009aaa60  Wwise::AK_CreateSoundObject

/* AI name (med): allocates 0x28-byte object, initializes, sets vtable */

undefined4 * Wwise::AK_CreateSoundObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_CtorBaseWithFields(param_1,param_2);
  *puVar1 = &PTR_Obj_DeletingDtorHkWriter_00f635b4;
  puVar1[9] = 0;
  Hash_InsertBucket();
  return puVar1;
}



// 009aaab0  Wwise::Obj_DeletingDtorHkWriter

/* AI name (med): resets vtable, base dtor, frees object if flagged */

void Wwise::Obj_DeletingDtorHkWriter(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DeletingDtorHkWriter_00f635b4;
  hkBinaryPackfileWriter_ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009aab50  Wwise::Obj_SetIdAndFlagIsZero

/* AI name (med): Stores id and sets flag when id is zero */

void Wwise::Obj_SetIdAndFlagIsZero(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x24) = param_1;
  *(bool *)(in_ECX + 0x28) = param_1 == 0;
  return;
}



// 009aab70  Wwise::Obj_ClearCounterAndFlag

/* AI guess (low): Obj_ClearCounterAndFlag - zeroes counter and flag byte
   AI guess (low): Obj_ClearCounterAndFlag - Zeroes counter and flag byte
   AI name (med): zeroes counter and flag byte */

void Wwise::Obj_ClearCounterAndFlag(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}



// 009aabf0  Wwise::Getter_FloatField10

/* AI guess (low): Getter_FloatField10 - Returns float at offset 0x10
   AI name (med): returns float at offset 0x10 */

float10 Wwise::Getter_FloatField10(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x10);
}



// 009aac50  Wwise::Accessor_GetSignedNibble

/* AI guess (low): Accessor_GetSignedNibble_009aac50 - returns sign-extended low 4 bits of field
   AI guess (low): Accessor_GetSignedNibble - Returns sign-extended low 4 bits of field
   AI name (med): returns sign-extended low 4 bits of field */

int Wwise::Accessor_GetSignedNibble(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x1c) >> 0x1c;
}



// 009aaca0  Wwise::Get_Field18

/* AI name (med): Returns dword at offset 0x18 */

undefined4 Wwise::Get_Field18(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// 009aad00  Wwise::GetFieldBits0x20

/* AI name (med): Extracts bit field from offset +0x20 */

int Wwise::GetFieldBits0x20(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x14) >> 0x1c;
}



// 009aad50  Wwise::Getter_GetFloat0x1C

/* AI name (med): returns float stored at offset 0x1c */

float10 Wwise::Getter_GetFloat0x1C(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x1c);
}



// 009aadb0  Wwise::Obj_GetFieldBits0x20

/* AI guess (low): Obj_GetFieldBits0x20 - extracts bit field from offset 0x20
   AI guess (low): Obj_GetFieldBits0x20 - Extracts bit field from offset 0x20
   AI name (med): extracts bit field from offset 0x20 */

int Wwise::Obj_GetFieldBits0x20(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x10) >> 0x1c;
}



// 009aae00  Wwise::Obj_GetFloat14

/* AI name (med): returns float stored at offset 0x14 */

float10 Wwise::Obj_GetFloat14(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x14);
}



// 009aae60  Wwise::Obj_GetFieldNibble20

/* AI guess (low): Obj_GetFieldNibble20 - returns signed 4-bit field from +0x20
   AI guess (low): Obj_GetFieldNibble20 - Returns signed 4-bit field from +0x20
   AI name (med): returns signed 4-bit field from offset 0x20 */

int Wwise::Obj_GetFieldNibble20(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x18) >> 0x1c;
}



// 009aaeb0  Wwise::Class_DeletingDtorG

/* AI guess (low): Class_DeletingDtorG - resets vtable, base cleanup, conditional free
   AI name (med): Resets vtable, base cleanup, conditional free */

void Wwise::Class_DeletingDtorG(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DeletingDtorG_00f635e4;
  Obj_SetVtable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009aaee0  Wwise::Obj_UnpackNibbleFields

/* AI guess (low): Unk_CopyBytesStruct - Copies struct fields
   AI name (med): copies fields, unpacks nibble flags, checks length */

undefined4 Wwise::Obj_UnpackNibbleFields(int param_1,int param_2)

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



// 009aafb0  Wwise::CriticalSection_RegisterDebugNode

/* AI name (med): Locks and inserts debug node into hashed bucket */

void Wwise::CriticalSection_RegisterDebugNode(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009ab030  Wwise::Obj_CallLockedArg

/* AI name (med): locked call with one argument */

void Wwise::Obj_CallLockedArg(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009ab0b0  Wwise::Hash_InsertObjectInBucket

/* AI name (med): Allocates object, inserts into critical-section hash bucket */

undefined4 * Wwise::Hash_InsertObjectInBucket(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Init_UniqueIdObject(param_1);
  *puVar2 = &PTR_Class_DeletingDtorG_00f635e4;
  puVar2[8] = puVar2[8] & 0xffff0000;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  *(undefined1 *)(puVar2 + 10) = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x9c);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009ab210  Wwise::Wrap_ResetOwnedBuffer

/* AI guess (low): Wrap_ForwardToQueue - forwards four arguments
   AI guess (low): Wrap_ForwardToQueue - Forwards four args to queue helper
   AI name (med): forwards four arguments to buffer reset helper */

void Wwise::Wrap_ResetOwnedBuffer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Obj_ResetOwnedBuffer(param_1,param_2,param_3,param_4);
  return;
}



// 009ab240  Wwise::Wrap_ResetSourceState

/* AI guess (low): Wrap_ForwardFiveArgs - Forwards five arguments to helper
   AI guess (low): Wrap_ForwardFiveArgs - Forwards five args to audio source reset
   AI name (med): forwards five arguments to audio source reset */

void Wwise::Wrap_ResetSourceState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Audio_ResetSourceState(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 009ab2d0  Wwise::Class_ResetVTableAndBase

/* AI name (med): Sets vtable pointers, calls two base teardown helpers */

void Wwise::Class_ResetVTableAndBase(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestructAndMaybeFree_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  AkObj_Dtor();
  Dtor_ResetVtblDestroyAkRes();
  return;
}



// 009ab300  Wwise::Obj_CreateAndRegister

/* AI guess (low): Unk_Calls_9c7590 - Calls several helpers, purpose unclear
   AI guess (low): Unk_Calls_9C7590 - Calls several helpers, purpose unclear
   AI name (med): allocates 0xE0 object, constructs, inserts into hash bucket */

int * Wwise::Obj_CreateAndRegister(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xe0,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    Ctor_InitVtblDefaultFieldsB(param_1);
    *piVar1 = (int)&PTR_Class_DestructAndMaybeFree_00f635f8;
    piVar1[7] = (int)&PTR_LAB_00f635f4;
    Audio_InitObjectDefaults();
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009ab370  Wwise::Obj_SendNineDwordParams

/* AI guess (low): Obj_SendNineDwordParams - Copies nine dwords to stack, calls send helper
   AI name (med): Copies nine dwords, calls event send helper */

void Wwise::Obj_SendNineDwordParams
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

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



// 009ab560  Wwise::Class_DestructAndMaybeFree

/* AI name (med): resets vtables, runs cleanup, frees when flag set */

void Wwise::Class_DestructAndMaybeFree(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestructAndMaybeFree_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  AkObj_Dtor();
  Dtor_ResetVtblDestroyAkRes();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009ab6a0  Wwise::Msg_ParseCommand

/* AI guess (low): Msg_ParseCommand - decodes packet fields, dispatches by type
   AI name (med): Decodes packet fields, dispatches by type */

int Wwise::Msg_ParseCommand(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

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
  Table_LookupEntryWithIndex(uVar2,&local_4,&local_11);
  if ((uVar1 & 0xf) == 2) {
    Obj_ResetAndFreeBuffer(uVar1,param_1,iVar3);
  }
  else {
    if ((uVar1 & 0xf) != 1) {
      return 2;
    }
    if (local_8 == 0) {
      Wrap_ResetSourceState(uVar1,*(undefined4 *)(param_3 + 0x44),uVar2,local_c,local_10);
    }
    else {
      if ((local_8 != 1) && (local_8 != 2)) {
        return 2;
      }
      Wrap_ResetOwnedBuffer(uVar1,local_4,local_c,local_10);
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



// 009ab930  Wwise::Getter_GetLow4Bits0xE4

/* AI guess (low): Getter_GetLow4Bits0xE4 - Returns sign-extended low nibble of field at 0xE4
   AI guess (low): Getter_GetLow4Bits0xE4 - Returns sign-extended low nibble at 0xE4
   AI name (med): returns sign-extended low nibble of field 0xE4 */

int Wwise::Getter_GetLow4Bits0xE4(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0xe4) << 0x1c) >> 0x1c;
}



// 009aba50  Wwise::Pool_AllocArray8

/* AI name (med): Allocates count-by-8 array via MemoryMgr, sets pointers */

undefined4 Wwise::Pool_AllocArray8(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 8);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// 009abad0  Wwise::Map_FindEntryPtr

/* AI name (med): Searches linked list by key, returns value pointer */

undefined4 * Wwise::Map_FindEntryPtr(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// 009abb50  Wwise::Pool_InitBuckets

/* AI name (med): allocates bucket array and links entries */

undefined4 Wwise::Pool_InitBuckets(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009abeb0  Wwise::Counter_TickAndCheck

/* AI guess (low): Counter_TickAndCheck - updates timer counters and returns state value
   AI guess (low): Counter_TickAndCheck - Updates timer counters, returns state value
   AI name (med): updates timer counters, returns state value */

short Wwise::Counter_TickAndCheck(int param_1,undefined1 *param_2,short *param_3)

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



// 009abfa0  Wwise::Obj_UpdatePlayState

/* AI guess (low): Obj_UpdatePlayState - updates play state and index by lookup
   AI guess (low): Obj_UpdatePlayState - Updates play state and index by lookup
   AI name (med): updates play state and index via lookup */

void Wwise::Obj_UpdatePlayState(int param_1,int param_2)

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



// 009ac040  Wwise::Class_ComputeStepIndex

/* AI guess (low): Class_ComputeStepIndex - computes short index from state and list count
   AI name (med): Computes short index from state and list count */

short Wwise::Class_ComputeStepIndex(undefined4 param_1)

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



// 009ac150  Wwise::Pool_PushNewNodeIfRoom

/* AI name (med): Allocates node via AK MemoryMgr when under limit */

undefined4 Wwise::Pool_PushNewNodeIfRoom(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009ac190  Wwise::Pool_ReleaseNode

/* AI name (med): unlinks node, returns to pool or frees */

void Wwise::Pool_ReleaseNode(int *param_1,int *param_2)

{
  int *in_ECX;
  
  if (param_1 == (int *)*in_ECX) {
    *in_ECX = *param_1;
  }
  else {
    *param_2 = *param_1;
  }
  if (param_1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)param_2;
  }
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 2 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// 009ac1f0  Wwise::Alloc_AkMemMallocB

/* AI name (med): Allocates through AK memory manager */

undefined4 Wwise::Alloc_AkMemMallocB(void)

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



// 009ac2a0  Wwise::Class_InitStateVtable

/* AI guess (low): Class_InitStateVtable - creates helper object by state and calls virtual 4
   AI name (med): Creates helper object by state, calls virtual 4 */

int Wwise::Class_InitStateVtable(void)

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
      piVar2 = (int *)Obj_InitVtblZeroThree();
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



// 009ac350  Wwise::Stat_ComputeWithRand

/* AI guess (low): Stat_ComputeWithRand - Adds offsets plus random jitter, clamps negative to zero
   AI name (med): adds offsets plus random jitter, clamps negative to zero */

uint Wwise::Stat_ComputeWithRand(void)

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



// 009ac580  Wwise::Map_FindValueByKey

/* AI name (med): linear key search returns value pointer */

int * Wwise::Map_FindValueByKey(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return piVar2 + 1;
    }
  }
  return (int *)0x0;
}



// 009ac5b0  Wwise::Vec_EraseByValuePair

/* AI name (med): removes entry matching value from pair vector */

void Wwise::Vec_EraseByValuePair(int param_1)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != piVar2) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -2) {
        uVar1 = ((uint)((int)(piVar2 + -2) + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe
        ;
        piVar2 = piVar3 + 2;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
    }
  }
  return;
}



// 009ac600  Wwise::Pool_AllocNode8

/* AI name (med): takes node from free list or allocates 8 bytes */

undefined2 * Wwise::Pool_AllocNode8(undefined2 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009ac62c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined2 *)(iVar1 + 4) = param_1;
    return (undefined2 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009ac62c;
    }
  }
  return (undefined2 *)0x0;
}



// 009ac690  Wwise::Pool_AllocNode12

/* AI name (med): allocates node from free list or malloc 0xc */

int Wwise::Pool_AllocNode12(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009ac6bc:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009ac6bc;
    }
  }
  return 0;
}



// 009ac720  Wwise::Obj_ConstructBaseB

/* AI guess (low): Obj_ConstructBaseB - Sets vtables and default field values in base constructor
   AI guess (low): Obj_ConstructBaseB - Sets vtables, default field values
   AI name (med): sets vtables and default field values in base constructor */

void Wwise::Obj_ConstructBaseB(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtblBaseZeroThree(param_1);
  in_ECX[0x2b] = 0;
  *in_ECX = &PTR_Obj_DestructWithBase_00f63740;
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



// 009ac7d0  Wwise::Obj_DispatchToListItems

/* AI guess (low): Unk_Leaf_009ac7d0 - Small leaf, no callees or strings
   AI guess (low): Unk_Leaf_009AC7D0 - Small leaf, no callees or strings
   AI name (med): loops list calling vtable 0x1C until one fails */

int Wwise::Obj_DispatchToListItems(int *param_1)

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



// 009ac850  Wwise::Obj_DispatchChildEvents

/* AI name (med): iterates children calling vfunc with filter checks */

int Wwise::Obj_DispatchChildEvents(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int local_4;
  
  local_4 = 1;
  if (param_1[2] == 0) {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar3 = in_ECX[0x29];
  if (iVar3 == in_ECX[0x2a]) {
    local_4 = 1;
  }
  else {
    while ((((piVar1 = *(int **)(iVar3 + 4), (char)param_1[5] != '\0' && (piVar1[5] != 0)) ||
            (cVar2 = Array_ContainsDword(piVar1[3],param_1[1]), cVar2 != '\0')) ||
           (local_4 = (**(code **)(*piVar1 + 0x20))(param_1), local_4 == 1))) {
      iVar3 = iVar3 + 8;
      if (iVar3 == in_ECX[0x2a]) {
        return local_4;
      }
    }
  }
  return local_4;
}



// 009ac8f0  Wwise::Obj_ForwardListCallUntilFail

/* AI guess (low): Unk_ForwardReturn - Forwards call result
   AI name (med): forwards call across list until result not one */

int Wwise::Obj_ForwardListCallUntilFail(undefined4 param_1,undefined4 param_2)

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



// 009ac940  Wwise::Notify_DispatchToSubscribers

/* AI guess (low): Notify_DispatchToSubscribers - Calls subscriber callbacks when filter conditions
   match
   AI name (med): Calls subscriber callbacks when filter matches */

void Wwise::Notify_DispatchToSubscribers(int param_1)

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



// 009ac990  Wwise::Dispatch_NotifyListeners

/* AI name (med): iterates listeners calling virtual 0x38 */

void Wwise::Dispatch_NotifyListeners(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((((char)param_3 == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009ac9f0  Wwise::List_DispatchActiveVirtual34

/* AI name (med): calls vfunc 0x34 on active list entries */

void Wwise::List_DispatchActiveVirtual34
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009aca40  Wwise::ForEach_CallChildren

/* AI guess (low): ForEach_CallChildren - loops children calling virtual slot 0x3c when enabled
   AI name (med): Loops children calling vslot 0x3c when enabled */

void Wwise::ForEach_CallChildren
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// 009acaa0  Wwise::Class_NotifyActiveItems

/* AI guess (low): Class_NotifyActiveItems - iterates items calling vtable 0x40 when active
   AI name (med): Iterates items calling vtable 0x40 when active */

void Wwise::Class_NotifyActiveItems(void)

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



// 009acae0  Wwise::List_NotifyActiveEntries

/* AI name (med): calls vtable 0x44 on active list entries */

void Wwise::List_NotifyActiveEntries
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acb30  Wwise::Array8_BroadcastCallback

/* AI guess (low): Array8_BroadcastCallback - invokes virtual callback on active array entries
   AI name (med): Invokes virtual callback on active entries */

void Wwise::Array8_BroadcastCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 009acb80  Wwise::List_NotifyActiveChildren

/* AI name (med): iterates list, vtable on active */

void Wwise::List_NotifyActiveChildren(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acbd0  Wwise::Array_NotifyEntries

/* AI name (med): Calls vtable 0x50 on flagged entries */

void Wwise::Array_NotifyEntries(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x50))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acc20  Wwise::Array_CallVirtual70

/* AI name (med): iterates pointer array calling vtable slot 0x70 */

void Wwise::Array_CallVirtual70
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acc80  Wwise::Queue_DrainVirtual

/* AI guess (low): Queue_DrainVirtual - loops while queue nonempty, calls virtual slot 0x5c
   AI name (med): Loops queue calling vslot 0x5c */

undefined4 Wwise::Queue_DrainVirtual(void)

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



// 009accc0  Wwise::Obj_CreateWithAlloc

/* AI guess (low): Unk_DispatchFour - Calls four helpers in sequence
   AI guess (low): Unk_DispatchFour_009ACCC0 - Calls four helpers in sequence
   AI name (med): allocates 0xF0 object, constructs and initializes state */

int * Wwise::Obj_CreateWithAlloc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xf0,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)Obj_ConstructBaseB(param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar1 = Class_InitStateVtable();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// 009acd10  Wwise::Pool_PickRandomActiveEntry

/* AI guess (low): Pool_PickRandomActiveEntry - picks random active entry via rand and checks
   AI name (med): Random active entry pick via rand and bitmask */

uint Wwise::Pool_PickRandomActiveEntry(int *param_1,undefined1 *param_2,short *param_3)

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
        cVar4 = Bitmap_TestBit(iVar12);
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
LAB_009ace26:
        uVar9 = (**(code **)(*piVar1 + 0x2c))(iVar12);
        local_4 = local_4 + (uVar9 & 0xff);
      }
      else {
        cVar4 = Bitmap_TestBit(iVar12);
        if (cVar4 == '\0') {
          cVar4 = Bitmask_TestBitUshort(iVar12);
joined_r0x009ace5a:
          if (cVar4 == '\0') goto LAB_009ace26;
        }
      }
      iVar12 = iVar12 + 1;
    } while (local_4 < (int)param_1);
  }
  uVar9 = iVar12 - 1;
  if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
    cVar4 = Bitmap_TestBit(uVar9);
    if (cVar4 == '\0') {
      Bitset_SetBit(uVar9);
      *(short *)((int)piVar3 + 0xe) = *(short *)((int)piVar3 + 0xe) + -1;
    }
    if (*(short *)(in_ECX + 0xd4) != 0) {
      *(short *)(piVar3 + 3) = (short)piVar3[3] + -1;
      iVar12 = Pool_AllocNode8(uVar9);
      if (iVar12 == 0) goto LAB_009acff7;
      Bitset_SetBit(uVar9);
      uVar11 = (**(code **)(*piVar1 + 0x2c))(uVar9);
      piVar3[2] = piVar3[2] - (uVar11 & 0xff);
      sVar6 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
      uVar7 = sVar6 - 1U;
      if (*(ushort *)(in_ECX + 0xd4) < (ushort)(sVar6 - 1U)) {
        uVar7 = *(ushort *)(in_ECX + 0xd4);
      }
      if ((uint)uVar7 < (uint)piVar3[7]) {
        uVar5 = *(undefined2 *)(piVar3[4] + 4);
        Bitset_ClearBit(uVar5);
        uVar11 = (**(code **)(*param_1 + 0x2c))(uVar5);
        *(short *)(piVar3 + 3) = (short)piVar3[3] + 1;
        piVar3[2] = piVar3[2] + (uVar11 & 0xff);
        iVar12 = piVar3[4];
        if (iVar12 != 0) {
          Pool_ReleaseNode(iVar12,0);
          return uVar9 & 0xffff;
        }
      }
    }
  }
  else {
    param_1 = (int *)(uint)*(ushort *)(in_ECX + 0xd4);
    if (*(ushort *)(in_ECX + 0xd4) == 0) {
      param_1 = (int *)0x1;
    }
    uVar11 = (**(code **)(*piVar1 + 0x2c))(uVar9);
    *(short *)(piVar3 + 3) = (short)piVar3[3] + -1;
    *(short *)((int)piVar3 + 0xe) = *(short *)((int)piVar3 + 0xe) + -1;
    piVar3[2] = piVar3[2] - (uVar11 & 0xff);
    Bitset_SetBit(uVar9);
    iVar12 = Pool_AllocNode8(uVar9);
    if (iVar12 == 0) {
LAB_009acff7:
      *(undefined2 *)((int)piVar3 + 0xe) = 0;
      return uVar9 & 0xffff;
    }
    Bitset_SetBit(uVar9);
    piVar1 = *(int **)(in_ECX + 0xac);
    sVar6 = (**(code **)(*piVar1 + 0xc))();
    uVar7 = sVar6 - 1U;
    if (unaff_retaddr < (ushort)(sVar6 - 1U)) {
      uVar7 = unaff_retaddr;
    }
    if ((uint)uVar7 < (uint)piVar3[7]) {
      iVar12 = piVar3[4];
      uVar8 = CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)(iVar12 + 4));
      if (iVar12 != 0) {
        Pool_ReleaseNode(iVar12,0);
      }
      Bitset_ClearBit(uVar8);
      cVar4 = Bitmap_TestBit(uVar8);
      if (cVar4 == '\0') {
        uVar11 = (**(code **)(*param_1 + 0x2c))(uVar8);
        *(short *)(piVar3 + 3) = (short)piVar3[3] + 1;
        piVar3[2] = piVar3[2] + (uVar11 & 0xff);
      }
    }
  }
  return uVar9 & 0xffff;
}



// 009ad090  Wwise::Stream_ReadTypedObject

/* AI guess (low): Stream_ReadTypedObject - Virtual reads and object type dispatch, no clear API
   AI name (med): Virtual reads and object type dispatch */

undefined4
Wwise::Stream_ReadTypedObject
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6)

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
    iVar1 = Factory_Create0x14();
    if (local_14 != 0) {
      ppppuStack_40 = (undefined4 ****)0x9ad0d4;
      RefObj_Release();
    }
    if (iVar1 != 0) {
      ppppuStack_40 = (undefined4 ****)0x0;
      puStack_44 = (undefined4 *)0x1;
      local_2c[4] = local_2c;
      uStack_48 = param_6;
      iStack_4c = param_5;
      piStack_50 = (int *)param_4;
      puStack_54 = (undefined4 *)param_3;
      ppppuStack_58 = local_2c + 2;
      apiStack_70[5] = param_2;
      apiStack_70[4] = param_1;
      local_2c[3] = (undefined4 ****)0x0;
      local_2c[2] = (undefined4 ****)0x0;
      local_18 = 0;
      local_17 = 0;
      local_10 = 0;
      apiStack_70[3] = (int *)0x9ad129;
      local_14 = iVar1;
      uVar2 = (**(code **)(*in_ECX + 0x18))();
      if (unaff_ESI != 0) {
        apiStack_70[3] = (int *)0x9ad138;
        RefObj_Release();
      }
      return uVar2;
    }
  }
  return 2;
}



// 009ad210  Wwise::Table_RemoveEntryByKey

/* AI name (med): Finds pair by key, calls virtuals and removes entry */

undefined4 Wwise::Table_RemoveEntryByKey(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      Vec_EraseByValuePair(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009ad270  Wwise::Registry_AddObjectById

/* AI name (med): registers object by id, returns error codes */

int Wwise::Registry_AddObjectById(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)HashTable_FindAndRef(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x144))(piVar1);
  if (iVar2 != 1) goto LAB_009ad2f6;
  (**(code **)(*piVar1 + 0x28))();
  (**(code **)(*in_ECX + 4))();
  piVar3 = (int *)Map_FindValueByKey(param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)Vec_AllocNextSlot8();
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_1;
      piVar3 = piVar3 + 1;
      goto LAB_009ad2eb;
    }
  }
  else {
LAB_009ad2eb:
    *piVar3 = (int)piVar1;
    if (piVar3 != (int *)0x0) goto LAB_009ad2f6;
  }
  iVar2 = 2;
LAB_009ad2f6:
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009ad310  Wwise::Vec_AllocNextSlot8

/* AI name (med): Returns next 8-byte slot, grows when full */

uint Wwise::Vec_AllocNextSlot8(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowSlots8(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009ad350  Wwise::Vec_GrowSlots8

/* AI name (med): Reallocates 8-byte slot array */

undefined4 Wwise::Vec_GrowSlots8(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009ad3e0  Wwise::Map_FindOrInsertPair

/* AI name (med): Finds key in list, else allocates and inserts pair */

int * Wwise::Map_FindOrInsertPair(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ad3fd:
      piVar2 = (int *)Pool_AllocNode12();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        return piVar2;
      }
      goto LAB_009ad3fd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009ad430  Wwise::Pool_FreeAllChunks

/* AI name (med): Walks free list, frees chunks via memory manager */

void Wwise::Pool_FreeAllChunks(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009ad490  Wwise::AkSound_GetOrCreatePlayer

/* AI guess (low): AkSound_GetOrCreatePlayer - Looks up or creates player object for sound
   AI name (med): Looks up or creates player object for sound */

undefined4 Wwise::AkSound_GetOrCreatePlayer(undefined4 param_1,undefined2 *param_2)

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
    uVar4 = Counter_TickAndCheck(piVar3,&param_1,0);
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
        piVar3 = (int *)Obj_InitFromHalfwordId(uVar5);
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = Buffer_AllocZeroBits();
        if (iVar1 != 1) {
          (**(code **)(*piVar3 + 4))();
          return 0;
        }
        Map_FindOrInsertPair(uVar4,piVar3);
        goto LAB_009ad685;
      }
      piVar3 = (int *)*piVar3;
    }
    else {
      piVar3 = *(int **)(in_ECX + 0xd0);
      if (piVar3 == (int *)0x0) {
        iVar1 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
          piVar3 = (int *)Obj_InitFromHalfwordId(uVar4);
        }
        *(int **)(in_ECX + 0xd0) = piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = Buffer_AllocZeroBits();
        if (iVar1 != 1) {
          (**(code **)(**(int **)(in_ECX + 0xd0) + 4))();
          *(undefined4 *)(in_ECX + 0xd0) = 0;
          return 0;
        }
LAB_009ad685:
        if ((*(byte *)(in_ECX + 0xe8) & 1) != 0) {
          iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x30))();
          piVar3[2] = iVar1;
          piVar3[1] = iVar1;
        }
      }
    }
    param_1 = CONCAT31(param_1._1_3_,1);
    uVar4 = Pool_PickRandomActiveEntry(piVar3,&param_1,0);
  }
  if ((char)param_1 == '\0') {
    return 0;
  }
  *param_2 = (short)uVar4;
  uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(uVar4);
LAB_009ad6e0:
  uVar4 = HashTable_FindAndRef(uVar4);
  return uVar4;
}



// 009ad9f0  Wwise::Obj_ReleaseAllChunksAndBuffers

/* AI guess (low): Unk_Dispatch_009ad9f0 - Dispatches to several helpers, no strings
   AI guess (low): Unk_Dispatch_009AD9F0 - Dispatches to several helpers
   AI name (med): releases list items, chunks, and buffers */

void Wwise::Obj_ReleaseAllChunksAndBuffers(void)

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
      Audio_FindMatchingEntries(*(undefined4 *)(in_ECX + 0xc));
    }
    Obj_CallVtbl1cWithRecord(0);
  }
  return;
}



// 009ada70  Wwise::Audio_UpdateVoiceEntry

/* AI guess (low): Audio_UpdateVoiceEntry_009ada70 - voice and event state update, body cut
   AI name (med): Voice and event state update, body cut */

void Wwise::Audio_UpdateVoiceEntry(undefined4 param_1,undefined4 param_2,int param_3)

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
      Session_UpdateMemberStatus(param_3,param_2,auStack_14,uVar5,param_1);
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
  }
  piVar4 = *(int **)(in_ECX + 0xd0);
LAB_009adc3b:
  *(short *)((int)piVar4 + 6) = sVar6 + -1;
  *(undefined1 *)(piVar4 + 1) = 1;
  return;
}



// 009adc50  Wwise::AK_FreeNodesAndBuffer

/* AI name (med): frees node list and backing buffers */

undefined4 Wwise::AK_FreeNodesAndBuffer(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeAllChunks();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009add60  Wwise::Obj_StopIfActiveAndRelease

/* AI guess (low): Wrap_9ad9f0 - Forwards to FUN_009ad9f0
   AI guess (low): Wrap_Dispatch_009AD9F0 - Forwards to 009ad9f0
   AI name (med): stops if active flag set, then releases buffers */

undefined4 Wwise::Obj_StopIfActiveAndRelease(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
    *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
    Obj_ReleaseAllChunksAndBuffers();
  }
  return 1;
}



// 009adee0  Wwise::Stream_SetModeAndCreate

/* AI guess (low): Stream_SetModeAndCreate - Switches mode flags and creates matching backend object
   AI name (med): Switches mode flags, creates matching backend object */

int Wwise::Stream_SetModeAndCreate(int param_1)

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
      piVar3 = (int *)Obj_InitVtblZeroThree();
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
      Obj_ReleaseAllChunksAndBuffers();
      return iVar4;
    }
  }
  Obj_ReleaseAllChunksAndBuffers();
  return iVar2;
}



// 009adfd0  Wwise::Stream_ParseHeaderChunk

/* AI guess (low): Stream_ParseHeaderChunk - parses chunk fields from bit stream
   AI name (med): Parses chunk fields from bit stream */

int Wwise::Stream_ParseHeaderChunk(uint *param_1,int param_2)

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
  iVar14 = Stream_SetModeAndCreate((char)*piVar13);
  if (iVar14 == 1) {
    in_ECX[0x37] = iVar5;
    in_ECX[0x36] = iVar12;
    in_ECX[0x38] = iVar6;
    *(short *)(in_ECX + 0x35) = (short)iVar9;
    Obj_ReleaseAllChunksAndBuffers();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar1 ^ in_ECX[0x39]) & 0xf;
    Obj_ReleaseAllChunksAndBuffers();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar2 << 4 ^ in_ECX[0x39]) & 0x30;
    Obj_ReleaseAllChunksAndBuffers();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar11 != '\0') << 1 ^ *(byte *)(in_ECX + 0x3a)) & 2;
    Obj_ReleaseAllChunksAndBuffers();
    *(byte *)(in_ECX + 0x3a) =
         (((char)iVar10 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x3a) & 0xf3;
    Obj_ReleaseAllChunksAndBuffers();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar4 != '\0') << 4 ^ *(byte *)(in_ECX + 0x3a)) & 0x10;
    Obj_ReleaseAllChunksAndBuffers();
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
          uVar8 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar14 = (**(code **)(*in_ECX + 0x58))(uVar8);
          if (iVar14 != 1) goto LAB_009ae334;
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar7);
      }
    }
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar16 = 0;
    if (uVar7 != 0) {
      do {
        uVar8 = *param_1;
        puVar15 = param_1 + 1;
        param_1 = (uint *)((int)param_1 + 5);
        param_2 = param_2 + -5;
        local_4 = CONCAT31(local_4._1_3_,(char)*puVar15);
        if ((char)*puVar15 != '2') {
          *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) | 1;
        }
        if (((in_ECX[0x39] & 0x1c0U) == 0x40) ||
           (cVar11 = (**(code **)(*(int *)in_ECX[0x2b] + 0x20))(uVar8), cVar11 == '\0')) {
          iVar14 = (**(code **)(*(int *)in_ECX[0x2b] + 0x14))(uVar8,local_4);
          if (iVar14 == 1) {
            Obj_ReleaseAllChunksAndBuffers();
          }
        }
        else {
          iVar14 = 0x23;
        }
        if (iVar14 == 0xf) {
          iVar14 = 1;
        }
        else if (iVar14 != 1) break;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar7);
    }
  }
LAB_009ae334:
  if ((param_2 != 0) && (iVar14 == 1)) {
    iVar14 = 2;
  }
  return iVar14;
}



// 009ae360  Wwise::Obj_StopAndReset

/* AI name (med): stops active object, calls cleanup helpers */

void Wwise::Obj_StopAndReset(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
      *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
      Obj_ReleaseAllChunksAndBuffers();
    }
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  AK_FreeNodesAndBuffer();
  return;
}



// 009ae420  Wwise::Sound_ResetVtablesAndCleanup

/* AI guess (low): Sound_ResetVtablesAndCleanup - Resets vtables then runs cleanup chain
   AI guess (low): Sound_ResetVtablesAndCleanup - Resets vtables then cleanup chain
   AI name (med): resets vtables then runs stop and buffer release */

void Wwise::Sound_ResetVtablesAndCleanup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestructWithBase_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  Obj_StopAndReset();
  Dtor_ResetVtblReleaseBuffer();
  return;
}



// 009ae440  Wwise::Obj_DestructWithBase

/* AI guess (low): Obj_DestructWithBase - sets vtables, calls base cleanup, optional free
   AI name (med): Sets vtables, base cleanup, optional free */

void Wwise::Obj_DestructWithBase(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestructWithBase_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  Obj_StopAndReset();
  Dtor_ResetVtblReleaseBuffer();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009ae560  Wwise::Class_CopyParamsAndDispatch

/* AI guess (low): Class_CopyParamsAndDispatch - copies nine dwords then calls dispatcher
   AI guess (low): Class_CopyParamsAndDispatch - Copies nine dwords, calls dispatcher
   AI name (med): copies nine dwords, calls event queue dispatcher */

void Wwise::Class_CopyParamsAndDispatch(undefined4 *param_1)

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



// 009ae6a0  Wwise::RefCount_Inc_Wrap

/* AI guess (low): RefCount_Inc_Wrap - Forwards to interlocked increment
   AI name (high): Forwards to interlocked increment */

void Wwise::RefCount_Inc_Wrap(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  return;
}



// 009ae6d0  Wwise::List_FindPayloadById

/* AI name (med): walks list for node id, returns payload pointer */

undefined4 * Wwise::List_FindPayloadById(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// 009ae7c0  Wwise::Pool_InitFreeList24

/* AI name (med): Allocates 0x18-stride pool and links free list */

undefined4 Wwise::Pool_InitFreeList24(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x18);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 6;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-6] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009ae8d0  Wwise::Pool_InitFreeList70

/* AI name (med): allocates 0x70-byte node pool and links free list */

undefined4 Wwise::Pool_InitFreeList70(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x70);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 0x1c;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-0x1c] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009aecb0  Wwise::Vec_GrowDword

/* AI name (med): grows int array by count */

undefined4 Wwise::Vec_GrowDword(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009aef30  Wwise::Audio_FlushPendingEvents

/* AI name (med): Posts pending events for matching nodes via helper */

void Wwise::Audio_FlushPendingEvents(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [9];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((param_1 == 0) || (param_1 == puVar1[8])) && (puVar1[0x1a] != 0)) {
      uStack_14 = 0;
      puVar1[0x1a] = 0;
      uStack_18 = *(undefined4 *)(in_ECX + 0xc);
      puVar3 = puVar1 + 9;
      puVar4 = auStack_3c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      Event_AllocQueueAndSignal
                (puVar1[6],*(undefined4 *)(puVar1[8] + 0xd0),puVar1[2],puVar1[3],puVar1[4],puVar1[5]
                 ,0x17);
    }
  }
  return;
}



// 009aefc0  Wwise::Event_ScheduleMatching

/* AI name (med): iterates pending events and schedules matches */

void Wwise::Event_ScheduleMatching(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [9];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((param_1 == 0) || (param_1 == puVar1[8])) && (puVar1[0x1a] != 1)) {
      puVar1[0x1a] = 1;
      uStack_18 = *(undefined4 *)(in_ECX + 0xc);
      uStack_14 = 0;
      puVar3 = puVar1 + 9;
      puVar4 = auStack_3c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      Event_AllocQueueAndSignal
                (puVar1[6],*(undefined4 *)(puVar1[8] + 0xd0),puVar1[2],puVar1[3],puVar1[4],puVar1[5]
                 ,0x16);
    }
  }
  return;
}



// 009af050  Wwise::AkEvent_DispatchCopy

/* AI guess (low): AkEvent_DispatchCopy - Copies nine dwords and dispatches event
   AI name (med): Copies nine dwords, dispatches event */

void Wwise::AkEvent_DispatchCopy(undefined4 *param_1)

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
    Class_CopyParamsAndDispatch();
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



// 009af200  Wwise::Lookup_CopyEntryById

/* AI name (med): Finds list entry by id, copies four-dword payload */

void Wwise::Lookup_CopyEntryById(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009af21b:
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      return;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        *param_2 = puVar1[2];
        param_2[1] = puVar1[3];
        param_2[2] = puVar1[4];
        param_2[3] = puVar1[5];
        return;
      }
      goto LAB_009af21b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009af260  Wwise::Audio_FreeMemoryBlock

/* AI name (med): frees buffer via AK MemoryMgr and clears fields */

undefined4 Wwise::Audio_FreeMemoryBlock(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009af380  Wwise::Wrap_ReleaseIfSet

/* AI guess (low): Wrap_9a9b10 - Forwards to FUN_009a9b10
   AI guess (low): Wrap_9AF380_ReleaseFwd - Forwards to 009a9b10 release
   AI name (med): releases referenced object if set, then clears */

void Wwise::Wrap_ReleaseIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  return;
}



// 009af3a0  Wwise::Pool_PopFreeSlot

/* AI guess (low): Pool_PopFreeSlot - Returns next slot index from free storage
   AI guess (low): Pool_PopFreeSlot - Returns next slot from free storage
   AI name (med): grows dword vector and returns next slot */

uint Wwise::Pool_PopFreeSlot(void)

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



// 009af3e0  Wwise::Pool_EnsureNodeAvailable

/* AI name (med): Allocates one node if under capacity */

undefined4 Wwise::Pool_EnsureNodeAvailable(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x70), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009af450  Wwise::Sound_GrowNodePoolB

/* AI name (med): Allocates pool node and pushes onto free list */

undefined4 Wwise::Sound_GrowNodePoolB(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009af4f0  Wwise::Pool_AllocNode0xC_009af4f0

/* AI name (med): allocates 0xc-byte pool node and links it */

undefined4 Wwise::Pool_AllocNode0xC_009af4f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009af540  Wwise::Buffer_FreeMemMgr

/* AI name (med): Frees buffer through memory manager, zeroes fields */

undefined4 Wwise::Buffer_FreeMemMgr(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009af580  Wwise::Obj_InitDefaultsCtor

/* AI guess (low): Obj_InitDefaultsCtor - Sets vtable pointers and default field values
   AI guess (low): Obj_InitDefaultsCtor - Sets vtable pointers and default fields
   AI name (med): sets vtables and default field values */

void Wwise::Obj_InitDefaultsCtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtblBaseZeroThree(param_1);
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



// 009af700  Wwise::Pool_AllocNextSlot

/* AI name (med): Returns next slot from pool, refilling when empty */

undefined4 * Wwise::Pool_AllocNextSlot(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Vec_GrowDword(8);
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



// 009af790  Wwise::Pool_AllocNodeCopy

/* AI name (med): takes pooled node, copies 0x1a dwords into it */

undefined4 * Wwise::Pool_AllocNodeCopy(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[2] != 0) {
LAB_009af7bc:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    puVar2 = (undefined4 *)(iVar1 + 8);
    for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    return (undefined4 *)(iVar1 + 8);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0x70);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009af7bc;
    }
  }
  return (undefined4 *)0x0;
}



// 009af810  Wwise::Pool_Init_009af810

/* AI name (med): initialises pool with count, element size and allocator */

undefined4 Wwise::Pool_Init_009af810(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      if (piVar2 != (int *)0xfffffffc) {
        piVar2[1] = 0;
      }
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009af8f0  Wwise::Obj_ReleaseAndDeleting

/* AI name (med): Releases held object then frees when flagged */

void Wwise::Obj_ReleaseAndDeleting(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 009af960  Wwise::Pool_AllocNode

/* AI name (med): takes node from free list or allocates */

int Wwise::Pool_AllocNode(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009af98c:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009af98c;
    }
  }
  return 0;
}



// 009af9d0  Wwise::List_MoveAllToFreeList

/* AI name (med): Moves every node from list to free list */

void Wwise::List_MoveAllToFreeList(void)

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



// 009afa00  Wwise::Pool_AllocNode12Zeroed

/* AI name (med): allocates 12-byte node from pool, zeroes link */

int Wwise::Pool_AllocNode12Zeroed(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009afa39:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 + 1 != (undefined4 *)0x0) {
        puVar1[1] = 0;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009afa39;
    }
  }
  return 0;
}



// 009afa70  Wwise::Pool_AllocNode20

/* AI name (med): Allocates twenty-byte node from pool, links it */

undefined4 Wwise::Pool_AllocNode20(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x14), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009afb50  Wwise::Wrap_CallVf148

/* AI guess (low): Wrap_CallVf148 - forwards arguments to virtual 0x148
   AI guess (low): Wrap_CallVf148 - Forwards arguments to virtual 0x148
   AI name (med): forwards arguments to virtual slot 0x148 */

undefined4
Wwise::Wrap_CallVf148
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 009afbd0  Wwise::List_RemoveMatchingNodes

/* AI name (med): removes matching nodes from list and returns to pool */

void Wwise::List_RemoveMatchingNodes(int param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x100);
  bVar1 = false;
  puVar2 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      if ((param_1 == 0) || (param_1 == puVar3[8])) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x100)) {
          *(undefined4 **)(in_ECX + 0x100) = puVar4;
        }
        else {
          *puVar2 = puVar4;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x104)) {
          *(undefined4 **)(in_ECX + 0x104) = puVar2;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x108);
        *(undefined4 **)(in_ECX + 0x108) = puVar3;
        *(int *)(in_ECX + 0x10c) = *(int *)(in_ECX + 0x10c) + -1;
        AkEvent_DispatchCopy(puVar3 + 2);
        bVar1 = true;
      }
      else {
        puVar4 = (undefined4 *)*puVar3;
        puVar2 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
    if (bVar1) {
      Sound_RemoveFromHashList(*(undefined4 *)(in_ECX + 0xc),param_1);
    }
  }
  return;
}



// 009afc70  Wwise::Audio_DispatchEventById

/* AI name (med): Finds entry by id, invokes handler with copied arguments */

undefined4 Wwise::Audio_DispatchEventById(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40 [8];
  undefined4 local_20 [8];
  
  piVar2 = (int *)HashTable_FindAndRef(param_1);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  puVar5 = *(undefined4 **)(in_ECX + 0xe0);
  local_48 = 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_009afcb2:
      local_4c = 0;
LAB_009afcb4:
      local_44 = *(uint *)(param_2 + 0x1c);
      puVar5 = (undefined4 *)(param_2 + 0x20);
      puVar6 = local_40;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar5 = (undefined4 *)(param_2 + 0x40);
      puVar6 = local_20;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar1 = *piVar2;
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      uVar3 = (**(code **)(iVar1 + 0x14))
                        (*(undefined4 *)(param_2 + 0x18),&local_4c,param_2,&local_44,
                         *(undefined4 *)(param_2 + 0x60),0);
      (**(code **)(*piVar2 + 8))();
      return uVar3;
    }
    if (puVar5[1] == param_1) {
      if (puVar5 != (undefined4 *)0xfffffff8) {
        local_4c = puVar5[5];
        goto LAB_009afcb4;
      }
      goto LAB_009afcb2;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// 009afd40  Wwise::Dispatch_VirtualByType

/* AI guess (low): Dispatch_VirtualByType - Calls virtual slots on looked-up object by type
   AI name (med): Virtual slots on looked-up object by type */

undefined4 Wwise::Dispatch_VirtualByType(undefined4 param_1,int param_2,undefined4 param_3)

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



// 009afdf0  Wwise::Iter_ProcessListEntries

/* AI name (med): walks entries, filters by flag, calls helper */

int Wwise::Iter_ProcessListEntries(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined1 local_10;
  char local_f;
  
  iVar4 = 1;
  if (param_1 == 0) {
    return 1;
  }
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 8)) {
    return 1;
  }
  do {
    iVar1 = *piVar3;
    Lookup_CopyEntryById(iVar1,&local_10);
    if (((*(char *)(in_ECX + 0xbc) != '\0') && (local_f != '\0')) && (param_2 != 0)) {
      for (piVar2 = *(int **)(param_2 + 4); piVar2 != *(int **)(param_2 + 8); piVar2 = piVar2 + 1) {
        if (*piVar2 == iVar1) goto LAB_009afe6b;
      }
    }
    iVar4 = Dispatch_VirtualByType(iVar1,&local_10,param_3);
    if (iVar4 != 1) {
      return iVar4;
    }
LAB_009afe6b:
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(param_1 + 8)) {
      return iVar4;
    }
  } while( true );
}



// 009afea0  Wwise::Pool_LookupOrAllocSlot

/* AI guess (low): Unk_LookupFlagBits - Returns 0x1F or helper result
   AI name (med): finds bucket entry, allocates slot if absent */

int Wwise::Pool_LookupOrAllocSlot(int param_1,int param_2)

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



// 009aff20  Wwise::AK_InitBlockPoolB

/* AI name (med): initializes block pool with allocator */

undefined4 Wwise::AK_InitBlockPoolB(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x14);
  in_ECX[6] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  in_ECX[2] = puVar1;
  uVar3 = 0;
  if (in_ECX[5] != 0) {
    puVar2 = puVar1 + 4;
    do {
      if (puVar2 != (undefined4 *)0xc) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 5;
      puVar2 = puVar2 + 5;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-5] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009affd0  Wwise::Audio_FindOrAddTriple

/* AI guess (low): Audio_FindOrAddTriple - map find or insert with five values
   AI name (med): Map find or insert with five values */

int * Wwise::Audio_FindOrAddTriple(int param_1,int param_2,int param_3,int param_4,int param_5)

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



// 009b0050  Wwise::List_RemoveNode

/* AI name (med): unlinks node by pointer match */

void Wwise::List_RemoveNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// 009b00a0  Wwise::Pool_FreeAll3

/* AI name (med): Frees all pool nodes and buffer, resets counters */

undefined4 Wwise::Pool_FreeAll3(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_MoveAllToFreeList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0x1c <= puVar2)) {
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



// 009b0110  Wwise::RefCount_IncThenCall

/* AI guess (low): RefCount_IncThenCall - Interlocked increment then calls helpers
   AI name (med): Interlocked increment, calls helpers */

int * Wwise::RefCount_IncThenCall(int param_1,int param_2)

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



// 009b01f0  Wwise::Pool_AllocNodeFromFreeList

/* AI guess (low): Wrap_Call_009afa70 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_009AFA70 - Thin wrapper around one helper
   AI name (med): allocates pool node and moves it to active list */

int Wwise::Pool_AllocNodeFromFreeList(void)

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



// 009b0270  Wwise::FreeList_DrainList

/* AI name (med): moves list nodes to free list */

void Wwise::FreeList_DrainList(void)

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



// 009b0310  Wwise::Init_ChainSubsystemsAudio

/* AI guess (low): Init_ChainSubsystemsAudio - Calls chained audio subsystem init steps in order
   AI name (med): Calls chained audio subsystem init steps in order */

void Wwise::Init_ChainSubsystemsAudio(void)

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



// 009b0390  Wwise::Obj_CreateAndInit140

/* AI guess (low): Obj_CreateAndInit140 - Allocates 0x140 object, initializes it, cleans up on
   failure
   AI name (med): Allocates 0x140 object, initializes, cleans on failure */

int * Wwise::Obj_CreateAndInit140(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0x140,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)Obj_InitDefaultsCtor(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = Init_ChainSubsystemsAudio();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// 009b0510  Wwise::Scene_ApplyStateChange

/* AI guess (low): Scene_ApplyStateChange - applies state change across linked entries
   AI name (med): Applies state change across linked entries */

undefined4 Wwise::Scene_ApplyStateChange(int param_1,int param_2)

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
          Audio_CheckWithStruct(param_2,*(undefined4 *)(in_ECX + 0xc),&local_20);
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
                  if (((char)((uint)puVar2[2] >> 8) != '\0') && (puVar6 != (undefined4 *)0x0)) {
                    piVar4 = (int *)puVar6[1];
                    goto joined_r0x009b068d;
                  }
                }
                break;
              }
            }
LAB_009b069b:
            local_24 = Audio_DispatchEventById(iVar3,puVar1 + 2);
LAB_009b06af:
            piVar7 = piVar7 + 1;
          } while (piVar7 != (int *)puVar5[2]);
        }
        puVar1 = (undefined4 *)*puVar1;
      } while( true );
    }
    if (puVar1[1] == param_1) {
      puVar5 = puVar1 + 2;
      if (puVar5 != (undefined4 *)0x0) goto LAB_009b05ba;
      goto LAB_009b05ad;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
joined_r0x009b068d:
  if (piVar4 == (int *)puVar6[2]) goto LAB_009b069b;
  if (*piVar4 == iVar3) goto LAB_009b06af;
  piVar4 = piVar4 + 1;
  goto joined_r0x009b068d;
}



// 009b09e0  Wwise::Entries_UpsertById

/* AI name (med): updates entry by id or inserts new one */

undefined4 Wwise::Entries_UpsertById(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0a01:
      iVar2 = Audio_FindOrAddTriple(param_1,*param_2,param_2[1],param_2[2],param_2[3]);
      uVar3 = 2;
      if (iVar2 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        puVar1[2] = *param_2;
        puVar1[3] = param_2[1];
        puVar1[4] = param_2[2];
        puVar1[5] = param_2[3];
        return 1;
      }
      goto LAB_009b0a01;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b0a70  Wwise::Refs_AcquireById

/* AI guess (low): Refs_AcquireById - Finds entry by id, increments refcount, returns status
   AI name (med): Finds entry by id, increments refcount */

undefined4 Wwise::Refs_AcquireById(int param_1)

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
      iVar3 = RefCount_IncThenCall(param_1,uVar4);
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



// 009b0b00  Wwise::Pool_FindOrAllocByKey

/* AI guess (low): Pool_FindOrAllocByKey_009b0b00 - finds entry by key or allocates from free list
   AI name (med): Finds entry by key or allocates from free list */

undefined4 * Wwise::Pool_FindOrAllocByKey(int param_1)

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



// 009b0bd0  Wwise::List_MoveAllToFreeList

/* AI name (med): moves every list node to free list */

void Wwise::List_MoveAllToFreeList(void)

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



// 009b0c00  Wwise::Audio_PoolDestroyEntries

/* AI name (med): frees pooled entries and backing block via MemoryMgr */

undefined4 Wwise::Audio_PoolDestroyEntries(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FreeList_DrainList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// 009b0c70  Wwise::List_RemoveById

/* AI name (med): removes node matching id from list */

void Wwise::List_RemoveById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  do {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
LAB_009b0cae:
      if (param_1 != 0) {
        RefObj_Release();
      }
      return;
    }
    if (piVar1[1] == param_1) {
      if (piVar1 == (int *)*in_ECX) {
        *in_ECX = *piVar1;
      }
      else {
        *piVar2 = *piVar1;
      }
      if (piVar1 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar2;
      }
      *piVar1 = in_ECX[2];
      in_ECX[2] = (int)piVar1;
      in_ECX[3] = in_ECX[3] + -1;
      goto LAB_009b0cae;
    }
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  } while( true );
}



// 009b0cc0  Wwise::Pool_FreeAllNodesB

/* AI name (med): frees list nodes back to pool */

void Wwise::Pool_FreeAllNodesB(void)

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



// 009b0cf0  Wwise::Obj_SetTargetOrFreeList

/* AI guess (low): Obj_SetTargetOrFreeList - sets target or iterates list releasing entries
   AI name (med): Sets target or releases list entries */

undefined4 Wwise::Obj_SetTargetOrFreeList(int param_1,int param_2)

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
          Scene_ApplyStateChange(param_1,piVar4[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,piVar4);
      return 1;
    }
    Scene_ApplyStateChange(param_1,param_2);
  }
  return 1;
}



// 009b0e40  Wwise::Pool_ReleaseChunks

/* AI name (med): frees chunk buffers, returns nodes to free list */

void Wwise::Pool_ReleaseChunks(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd0) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0xc0); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      pvVar2 = (void *)puVar1[3];
      if (pvVar2 != (void *)0x0) {
        puVar1[4] = pvVar2;
        AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[2] = 0;
      }
    }
    while (puVar1 = *(undefined4 **)(in_ECX + 0xc0), puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(in_ECX + 0xc0) = *puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0xc4)) {
        *(undefined4 *)(in_ECX + 0xc4) = 0;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 200);
      *(undefined4 **)(in_ECX + 200) = puVar1;
      *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 0xcc) + -1;
    }
  }
  return;
}



// 009b0fb0  Wwise::RefList_ReleaseItem

/* AI name (med): drops refcount on list item, frees when zero */

int Wwise::RefList_ReleaseItem(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 0;
      }
      RefObj_Release();
      return 0;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    RefObj_Release();
  }
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 0;
  }
  iVar3 = 0;
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    iVar3 = param_1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  List_RemoveById(param_1);
  return iVar3;
}



// 009b1050  Wwise::RefList_ReleaseItemAlt

/* AI name (med): drops refcount on list item, returns success */

undefined4 Wwise::RefList_ReleaseItemAlt(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 1;
      }
      RefObj_Release();
      return 1;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    RefObj_Release();
  }
  if (puVar1 == (uint *)0x0) {
    return 1;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  List_RemoveById(param_1);
  return 1;
}



// 009b10e0  Wwise::Audio_FreeBlock2

/* AI name (med): Returns pool block to AK allocator */

undefined4 Wwise::Audio_FreeBlock2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_MoveAllToFreeList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 5 <= puVar2)) {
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



// 009b1150  Wwise::Audio_FreeBlock3

/* AI name (med): Returns pool block to AK allocator, variant */

undefined4 Wwise::Audio_FreeBlock3(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeAllNodesB();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      if ((puVar3 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar3)) {
        if (puVar3[1] != 0) {
          RefObj_Release();
          puVar3[1] = 0;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar3);
      }
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar4 = 0;
        do {
          iVar2 = *(int *)(in_ECX + 0x18);
          if (*(int *)(iVar2 + 4 + iVar4) != 0) {
            RefObj_Release();
            *(undefined4 *)(iVar2 + 4 + iVar4) = 0;
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar5 < *(uint *)(in_ECX + 0x14));
      }
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// 009b1200  Wwise::Class_DeserializeState

/* AI guess (low): Class_DeserializeState - reads packed fields and calls vtable 0x58, truncated
   AI name (med): Reads packed fields, calls vtable 0x58, truncated */

int Wwise::Class_DeserializeState(uint *param_1,int param_2)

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
    iVar8 = Cleanup_RemoveNodesThenDispatchMode(iVar1,iVar9);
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
        for (puVar5 = (undefined4 *)in_ECX[0x30]; puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)*puVar5) {
          if (puVar5[1] == uVar10) {
            if (puVar5 != (undefined4 *)0xfffffff8) goto LAB_009b13cc;
            break;
          }
        }
        iVar9 = Pool_FindOrAllocByKey(uVar10);
        iVar8 = 2 - (uint)(iVar9 != 0);
LAB_009b13cc:
        if (iVar8 != 1) goto LAB_009b1500;
        uVar4 = *param_1;
        param_2 = param_2 + -4;
        param_1 = param_1 + 1;
        uVar11 = 0;
        if (uVar4 != 0) {
          do {
            uVar6 = *param_1;
            param_1 = param_1 + 1;
            param_2 = param_2 + -4;
            iVar8 = Pool_LookupOrAllocSlot(uVar10,uVar6);
            if (iVar8 != 1) goto LAB_009b1500;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar4);
        }
        local_18 = local_18 + 1;
      } while (local_18 < uVar3);
    }
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar10 = 0;
    if (uVar3 != 0) {
      do {
        uVar4 = *param_1;
        uStack_10 = (char)param_1[1] != '\0';
        uStack_f = *(char *)((int)param_1 + 5) != '\0';
        uStack_c = *(undefined4 *)((int)param_1 + 6);
        uStack_8 = *(undefined4 *)((int)param_1 + 10);
        uStack_4 = *(undefined4 *)((int)param_1 + 0xe);
        param_2 = param_2 + -0x12;
        param_1 = (uint *)((int)param_1 + 0x12);
        iVar8 = Entries_UpsertById(uVar4,&uStack_10);
        if (iVar8 != 1) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar3);
    }
  }
LAB_009b1500:
  if ((param_2 != 0) && (iVar8 == 1)) {
    iVar8 = 2;
  }
  return iVar8;
}



// 009b1520  Wwise::Cleanup_ReleaseAudioPools

/* AI guess (low): Cleanup_ShutdownAll - calls cleanup subsystems in order
   AI name (med): Releases pools and audio blocks, walks list at +0x100 */

void Wwise::Cleanup_ReleaseAudioPools(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  Cleanup_RemoveListAndPoolNodes();
  Pool_ReleaseChunks();
  if (*(int *)(in_ECX + 0x110) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      AkEvent_DispatchCopy(puVar1 + 2);
    }
  }
  Audio_FreeBlock3();
  Pool_FreeAll3();
  Audio_PoolDestroyEntries();
  Audio_FreeBlock2();
  return;
}



// 009b1d90  Wwise::Dtor_ResetVtblAndCleanup

/* AI guess (low): Dtor_ResetVtblAndChain - Resets vtable pointers, calls base cleanup helpers
   AI name (med): Resets vtables, calls three cleanup helpers */

void Wwise::Dtor_ResetVtblAndCleanup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DeletingDestructorB_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  Cleanup_ReleaseAudioPools();
  Dtor_SetVtblOnly();
  Dtor_ResetVtblReleaseBuffer();
  return;
}



// 009b1dd0  Wwise::Obj_DeletingDestructorB

/* AI name (med): resets vtables, releases members, optional delete */

void Wwise::Obj_DeletingDestructorB(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DeletingDestructorB_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  Cleanup_ReleaseAudioPools();
  Dtor_SetVtblOnly();
  Dtor_ResetVtblReleaseBuffer();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b1f30  Wwise::MemoryMgr_ReallocBlock

/* AI name (med): MemoryMgr::Malloc then Free on old block */

undefined4 Wwise::MemoryMgr_ReallocBlock(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009b20a0  Wwise::Buf_FreeAndZeroC

/* AI name (med): frees buffer pointer and zeroes fields */

undefined4 Wwise::Buf_FreeAndZeroC(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009b20e0  Wwise::Vector_RemoveValueDword

/* AI name (med): removes first matching dword value */

undefined4 Wwise::Vector_RemoveValueDword(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  if (piVar2 != piVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar3);
    if (piVar2 != piVar3) {
      if (piVar2 < piVar3 + -1) {
        iVar1 = ((uint)((int)(piVar3 + -1) + (-1 - (int)piVar2)) >> 2) + 1;
        piVar3 = piVar2;
        for (; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar2;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// 009b2140  Wwise::Queue_PopDword

/* AI name (med): pops 4-byte value from queue if available */

uint Wwise::Queue_PopDword(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = MemoryMgr_ReallocBlock(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009b2180  Wwise::Dtor_ReleaseChildArray

/* AI name (med): Releases child objects then frees child array */

void Wwise::Dtor_ReleaseChildArray(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)in_ECX[0x2c];
  puVar1 = (undefined4 *)in_ECX[0x2d];
  *in_ECX = &PTR_Dtor_ReleaseChildArrayDelete_00f639f0;
  in_ECX[7] = &PTR_LAB_00f639ec;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    Obj_SetActiveSlotsAndAttach(0);
    (**(code **)(*(int *)*puVar3 + 8))();
  }
  pvVar2 = (void *)in_ECX[0x2c];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0x2d] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0x2c] = 0;
    in_ECX[0x2d] = 0;
    in_ECX[0x2b] = 0;
  }
  Dtor_ResetVtblReleaseBuffer();
  return;
}



// 009b2210  Wwise::Factory_CreateObjectB8

/* AI name (med): allocates 0xb8 object, init */

int * Wwise::Factory_CreateObjectB8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xb8,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    Ctor_InitVtblBaseZeroThree(param_1);
    *piVar1 = (int)&PTR_Dtor_ReleaseChildArrayDelete_00f639f0;
    piVar1[7] = (int)&PTR_LAB_00f639ec;
    piVar1[0x2b] = 0;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = 0;
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009b2280  Wwise::Pool_AllocSlot

/* AI name (med): allocates slot from pool array */

undefined4 * Wwise::Pool_AllocSlot(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = MemoryMgr_ReallocBlock(8);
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



// 009b22d0  Wwise::Entry_RemoveById

/* AI name (med): finds entry by id, calls virtual release and removal */

undefined4 Wwise::Entry_RemoveById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      Vec_EraseByValuePair(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b2330  Wwise::Map_InsertOrAppendPair

/* AI name (med): Finds pair by key or appends with capacity check */

int * Wwise::Map_InsertOrAppendPair(int param_1,int param_2)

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
    cVar3 = Vec_GrowSlots8(8);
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



// 009b23b0  Wwise::Dtor_ReleaseChildArrayDelete

/* AI guess (low): Obj_DestroyWithFlag - destroys object and frees when flag set
   AI name (med): Releases child array, optional delete when flag bit set */

void Wwise::Dtor_ReleaseChildArrayDelete(byte param_1)

{
  Dtor_ReleaseChildArray();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b23e0  Wwise::Net_ReadEntryArrayAndRegistry

/* AI guess (low): Parse_ReadLengthPrefixedPayload - reads length-prefixed payload and validates it
   AI name (med): Deserializes header, ids array, registry entries with validation */

int Wwise::Net_ReadEntryArrayAndRegistry(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  uint local_c;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar5 = Net_DeserializeMessageHeader(&param_1,&param_2,0);
  if (iVar5 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar5 = Pool_AllocArray8(uVar1);
      if (iVar5 != 1) {
        return iVar5;
      }
      uVar7 = 0;
      iVar5 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar5 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar5 != 1) goto LAB_009b256c;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_c = 0;
    if (uVar1 != 0) {
      do {
        piVar6 = (int *)Registry_CreateEntry(*param_1);
        if (piVar6 == (int *)0x0) {
          iVar5 = 2;
          break;
        }
        Obj_SetActiveSlotsAndAttach(in_ECX);
        iVar5 = Stream_ParseBlobRecord(&param_1,&param_2);
        if (iVar5 != 1) {
          (**(code **)(*piVar6 + 8))();
          break;
        }
        uVar7 = in_ECX[0x2d] - in_ECX[0x2c] >> 2;
        if (((uint)in_ECX[0x2b] <= uVar7) &&
           ((cVar4 = MemoryMgr_ReallocBlock(8), cVar4 == '\0' || ((uint)in_ECX[0x2b] <= uVar7)))) {
LAB_009b2560:
          iVar5 = 2;
          (**(code **)(*piVar6 + 8))();
          break;
        }
        puVar3 = (undefined4 *)in_ECX[0x2d];
        in_ECX[0x2d] = (int)(puVar3 + 1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_009b2560;
        *puVar3 = piVar6;
        local_c = local_c + 1;
      } while (local_c < uVar1);
    }
  }
LAB_009b256c:
  if ((param_2 != 0) && (iVar5 == 1)) {
    iVar5 = 2;
  }
  return iVar5;
}



// 009b2750  Wwise::Registry_AddAndNotifyChildren

/* AI guess (low): Obj_ForwardToChildrenIfOk - forwards call to children when helper returns one
   AI name (med): Registry add by id, then forwards to child list */

int Wwise::Registry_AddAndNotifyChildren(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Registry_AddObjectById(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar1 = *(int *)(in_ECX + 0xb4);
  for (iVar2 = *(int *)(in_ECX + 0xb0); iVar2 != iVar1; iVar2 = iVar2 + 4) {
    Entries_FindByIdAndAttach(param_1);
  }
  return 1;
}



// 009b2800  Wwise::Net_ReadCountedArray

/* AI guess (low): Parse_ArrayWithCallback - Parses counted array, invokes per-item callback
   AI name (med): Deserializes counted array, per-item virtual callback */

int Wwise::Net_ReadCountedArray(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar3 = Net_DeserializeMessageHeader(&param_1,&param_2,0);
  if (iVar3 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar3 = Pool_AllocArray8(uVar1);
      if (iVar3 != 1) {
        return iVar3;
      }
      uVar4 = 0;
      iVar3 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_2 = param_2 + -4;
          param_1 = param_1 + 1;
          iVar3 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar3 != 1) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
  }
  if ((param_2 != 0) && (iVar3 == 1)) {
    iVar3 = 2;
  }
  return iVar3;
}



// 009b28d0  Wwise::Pool_FreeBuffer

/* AI name (med): Frees owned buffer through MemoryMgr and zeroes fields */

undefined4 Wwise::Pool_FreeBuffer(void)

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



// 009b2930  Wwise::Class_ReleaseBufferAndBase

/* AI name (med): Resets vtables, frees buffer via memory manager */

void Wwise::Class_ReleaseBufferAndBase(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ReleaseBufferDeleteA_00f63b40;
  in_ECX[7] = &PTR_LAB_00f63b38;
  pvVar1 = (void *)in_ECX[0x29];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x2a] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x29] = 0;
    in_ECX[0x2a] = 0;
    in_ECX[0x28] = 0;
  }
  Class_DestroyAkResources();
  return;
}



// 009b2990  Wwise::Dtor_ReleaseBufferDeleteA

/* AI guess (low): Obj_DeletingDestructorWrap - Runs base cleanup then frees object when flagged
   AI name (med): Releases buffer and base, optional delete by flag */

void Wwise::Dtor_ReleaseBufferDeleteA(byte param_1)

{
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b2ae0  Wwise::Dtor_ResetVtblReleaseBufferA

/* AI guess (low): Obj_DestructorDeleteB - Sets vtables, runs base teardown, optional delete
   AI name (med): Sets vtables, releases buffer and base, optional delete */

void Wwise::Dtor_ResetVtblReleaseBufferA(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ResetVtblReleaseBufferA_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b2b70  Wwise::Factory_CreateAcObjectInsert

/* AI guess (low): Factory_Create0xAc - allocates 0xac object, initializes and validates
   AI name (med): Allocates 0xAC object, initializes, inserts into hash bucket */

int * Wwise::Factory_CreateAcObjectInsert(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xac,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    Ctor_InitObjectFieldsAndVtbl(param_1);
    piVar1[0x28] = 0;
    piVar1[0x29] = 0;
    piVar1[0x2a] = 0;
    *piVar1 = (int)&PTR_Dtor_ResetVtblReleaseBufferB_00f63de0;
    piVar1[7] = (int)&PTR_LAB_00f63dd8;
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009b2be0  Wwise::Dtor_ResetVtblReleaseBufferB

/* AI guess (low): Obj_DestructorDeleteC - Sets vtables, runs base teardown, optional delete
   AI name (med): Same teardown as sibling destructor, sets vtables */

void Wwise::Dtor_ResetVtblReleaseBufferB(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ResetVtblReleaseBufferA_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b2cf0  Wwise::Fixed_ConvertTenthsToShort

/* AI name (med): scales float by ten and rounds to short */

void Wwise::Fixed_ConvertTenthsToShort(float param_1)

{
  undefined2 uVar1;
  undefined2 *in_ECX;
  
  param_1 = param_1 * 10.0;
  if (param_1 < 0.0) {
    ceil((double)(param_1 - 0.5));
    uVar1 = Math_RoundToInt64();
    *in_ECX = uVar1;
    return;
  }
  floor((double)(param_1 + 0.5));
  uVar1 = Math_RoundToInt64();
  *in_ECX = uVar1;
  return;
}



// 009b2f00  Wwise::Sound_SetVolumeParam

/* AI name (med): sets volume value and schedules update event */

void Wwise::Sound_SetVolumeParam
               (int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_10 = param_2;
    Param_SetValueTyped(*(int *)(param_1 + 8),0x10000,param_2,param_5,param_3);
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_14 = *(float *)(param_1 + 0xc);
    if (param_3 == 0) {
      local_10 = 0.0;
    }
    else if ((0 < param_3) && (param_3 < 3)) {
      local_10 = param_2;
    }
    if ((local_14 != local_10) && (param_5 != 0)) {
      local_1c[1] = 0x10001;
      local_8 = param_4;
      local_c = param_5;
      local_4 = 1;
      local_1c[0] = param_1;
      uVar2 = Pool_AcquireEntry(local_1c,1,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      return;
    }
    fVar1 = *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = local_10;
    Obj_InvokeVirtual30(local_10 - fVar1,0,0);
  }
  return;
}



// 009b2ff0  Wwise::Node_WalkParentsRecursive

/* AI guess (low): Node_RecurseParentsFlag - recursive parent walk, purpose unclear
   AI name (med): Recursive walk up parent chain until flag stops it */

void Wwise::Node_WalkParentsRecursive(int param_1)

{
  int in_ECX;
  
  if (((param_1 != *(int *)(in_ECX + 0xc)) && (*(int *)(in_ECX + 0x14) != 0)) &&
     ((*(byte *)(in_ECX + 0x5c) & 2) == 0)) {
    Node_WalkParentsRecursive(param_1);
  }
  return;
}



// 009b3020  Wwise::List_ContainsKey

/* AI name (med): Walks list testing key at offset 0xc */

undefined4 Wwise::List_ContainsKey(int param_1)

{
  int in_ECX;
  
  while( true ) {
    if (in_ECX == 0) {
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0xc)) break;
    in_ECX = *(int *)(in_ECX + 0x14);
  }
  return 1;
}



// 009b3040  Wwise::Audio_CreateSoundInstance

/* AI guess (low): Audio_CreateEventNode - Creates audio event object and node, body partial
   AI name (med): Allocates event object and sound instance, processes it */

undefined4 Wwise::Audio_CreateSoundInstance(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 2;
  iVar1 = Wrap_AkMalloc_009c7590(0x24,DAT_01106dd8);
  if (iVar1 == 0) {
    return 2;
  }
  piVar2 = (int *)Ctor_SetVtblAfterBase(0x50100,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(in_ECX + 0x70),0,0);
    (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0xc));
    iVar1 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      iVar1 = Obj_InitWithRefParam(0);
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar2;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        Audio_ProcessSoundInstance(iVar1);
        uVar3 = 1;
      }
    }
    (**(code **)(*piVar2 + 8))();
  }
  return uVar3;
}



// 009b3100  Wwise::Class_HasValidIndex

/* AI name (med): returns true when index field is not -1 */

bool Wwise::Class_HasValidIndex(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x48) != -1;
}



// 009b3110  Wwise::Instance_IsGlobalSingleton

/* AI guess (low): Check_IsCurrentInstance - compares this pointer with global instance
   AI name (med): Compares this pointer with global singleton */

bool Wwise::Instance_IsGlobalSingleton(void)

{
  int in_ECX;
  
  return in_ECX == DAT_0195af50;
}



// 009b3120  Wwise::Flags_GetMergedStateByte

/* AI guess (low): Flags_GetMergedState - computes state byte from flags and float compare
   AI name (med): Combines flag byte, float compare and sub-object byte */

ushort Wwise::Flags_GetMergedStateByte(void)

{
  undefined2 in_AX;
  ushort uVar1;
  byte bVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = CONCAT11((char)((ushort)in_AX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar3 = (float10)Lookup_GetFloatForPair(in_ECX,8,0);
    fVar4 = (float10)0.0;
    bVar2 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8);
    if (fVar4 == fVar3) {
      return (ushort)bVar2 << 8;
    }
    return CONCAT11(bVar2,1);
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar1;
}



// 009b3190  Wwise::Event_PostCode66AndDispatch

/* AI guess (low): Event_PostAndDispatch - posts event, dispatches vtable
   AI name (med): Posts event 0x66, conditional re-post, then dispatches virtual */

void Wwise::Event_PostCode66AndDispatch
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  Msg_PostEventToQueue(0x66,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0) goto LAB_009b31dd;
  }
  else if ((param_2 != 1) || (param_3 == (short)in_ECX[0x15])) goto LAB_009b31dd;
  Msg_PostEvent4(0x66,in_ECX[3],0xffffffff);
LAB_009b31dd:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  Obj_SetIntValueWithMode(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b3230  Wwise::Event_PostCode67AndRamp

/* AI guess (low): Event_PostWithPriority0x67 - posts event code 0x67 then calls virtual
   AI name (med): Posts event 0x67, conditional re-post, ramps float target */

void Wwise::Event_PostCode67AndRamp
               (undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  Event_QueueAndSignal(0x67,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  Fixed_ConvertTenthsToShort(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b32a0;
  }
  else if ((param_2 != 1) || ((short)in_ECX[0x14] == 0)) goto LAB_009b32a0;
  Msg_PostEvent4(0x67,in_ECX[3],0xffffffff);
LAB_009b32a0:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  Obj_RampFloatToTarget(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b3300  Wwise::Event_PostCode68AndDispatch

/* AI guess (low): Unk_DispatchFive - Calls five helpers in sequence
   AI name (med): Posts event 0x68, conditional re-post, dispatches helper */

void Wwise::Event_PostCode68AndDispatch
               (undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  Event_QueueAndSignal(0x68,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  Fixed_ConvertTenthsToShort(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b3370;
  }
  else if ((param_2 != 1) || (*(short *)((int)in_ECX + 0x52) == 0)) goto LAB_009b3370;
  Msg_PostEvent4(0x68,in_ECX[3],0xffffffff);
LAB_009b3370:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  Obj_SetValueWithModeRamp(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b33d0  Wwise::Audio_SetGameParamEvent

/* AI name (med): posts parameter event and updates value */

void Wwise::Audio_SetGameParamEvent
               (undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  Event_QueueAndSignal(0x69,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b343d;
  }
  else if ((param_2 != 1) || (param_3 == (float)*(byte *)((int)in_ECX + 0x56))) goto LAB_009b343d;
  Msg_PostEvent4(0x69,in_ECX[3],0xffffffff);
LAB_009b343d:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  Playback_SetRangeValue(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b3580  Wwise::Obj_LazyCreateCached44

/* AI name (med): creates cached 0x38 object once, stores at 0x44 */

undefined4 Wwise::Obj_LazyCreateCached44(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  Map_FindKeyOrDefault(in_ECX);
  if (*(int *)(in_ECX + 0x44) == 0) {
    iVar1 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      uVar2 = Flags_GetMergedStateByte();
      uVar2 = Obj_InitWithVtables(in_ECX,uVar2);
      *(undefined4 *)(in_ECX + 0x44) = uVar2;
      return uVar2;
    }
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return *(undefined4 *)(in_ECX + 0x44);
}



// 009b3980  Wwise::Vector_Grow12

/* AI name (med): grows 12-byte element array with move */

undefined4 Wwise::Vector_Grow12(int param_1)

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



// 009b3c90  Wwise::Audio_DispatchBankCallback

/* AI name (med): Dispatches callbacks by type, cancels bank cookie */

void Wwise::Audio_DispatchBankCallback(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined1 *)(param_1 + 2) = 1;
  if ((*param_1 == 0) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    Handles_ForEachMatchingIdApply(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  if ((*param_1 == 3) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    Handles_ForEachMatchingIdApplyB(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b3d40  Wwise::Audio_NotifyCallbacks

/* AI name (med): Calls callback vtable slot 0x38 when enabled */

void Wwise::Audio_NotifyCallbacks(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b3e40  Wwise::Audio_SetNodeVolumeById

/* AI guess (low): Unk_Calls_99fa00 - Calls two helpers, purpose unclear
   AI name (med): Finds node by id in list, adjusts volume helpers */

undefined4 Wwise::Audio_SetNodeVolumeById(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 0x98);
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_1) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar3 != (int *)0xfffffff8) {
      fVar2 = (float)piVar3[5];
      if (piVar3[4] != 0) {
        Param_SetValueTyped(piVar3[4],0x10000,fVar2,0,1);
      }
      if (piVar3[4] == 0) {
        fVar1 = (float)piVar3[5];
        piVar3[5] = (int)fVar2;
        Obj_InvokeVirtual30(fVar2 - fVar1,0,0);
      }
    }
  }
  return 1;
}



// 009b3ef0  Wwise::List_FindNegativeVolumeOrPost

/* AI guess (low): List_FindNonNegativeCallback - walks list, calls helper on first match
   AI name (med): Finds first negative-volume entry, else posts message 2 */

void Wwise::List_FindNegativeVolumeOrPost(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      Thread_PostMessage(*(undefined4 *)(in_ECX + 0xc),2,0);
      return;
    }
    if ((float)puVar1[5] < -0.01) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}



// 009b4080  Wwise::Stream_ParseTaggedRecord

/* AI name (med): Parses tagged record fields from stream, dispatches helper */

undefined4 Wwise::Stream_ParseTaggedRecord(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  if (iVar3 == -2) {
    *(bool *)(DAT_0195ae50 + 0x30) = cVar1 != '\0';
  }
  Obj_SetFlag20AndNotify(0,CONCAT31((int3)((uint)iVar2 >> 8),cVar1 != '\0'));
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + -1;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar3 == -1) {
    *param_1 = *param_1 + iVar2;
    *param_2 = *param_2 - iVar2;
    return 1;
  }
  uVar4 = State_ResolveAndSetCurrent(iVar3,0,*param_1,iVar2);
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 - iVar2;
  return uVar4;
}



// 009b41f0  Wwise::Vector_PushElem12

/* AI name (med): appends 0xC-byte element, grows if full */

uint Wwise::Vector_PushElem12(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = Vector_Grow12(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 009b4240  Wwise::Pool24_Grow

/* AI name (med): allocates 0x18-byte node into pool when under limit */

undefined4 Wwise::Pool24_Grow(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009b4300  Wwise::Table_FindKeyWithFlag

/* AI name (med): searches 12-byte entries by key and flag bit */

void Wwise::Table_FindKeyWithFlag(int *param_1,int param_2,uint param_3)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == *(int **)(in_ECX + 8)) {
    *param_1 = (int)piVar1;
    return;
  }
  do {
    if ((*piVar1 == param_2) && (((piVar1[1] ^ param_3) & 1) == 0)) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 != *(int **)(in_ECX + 8));
  *param_1 = (int)piVar1;
  return;
}



// 009b4340  Wwise::Audio_ComputeTotalDelay

/* AI name (med): recursive sum of delay and offset values */

float10 Wwise::Audio_ComputeTotalDelay(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)0.0;
  bVar2 = false;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if ((iVar3 != 0) && (iVar3 = Accessor_GetSignedNibble(), iVar3 == 1)) {
      bVar2 = true;
    }
    fVar4 = (float10)*(float *)(in_ECX[8] + 4);
    if (bVar2) goto LAB_009b43b5;
  }
  fVar4 = (float10)(int)(short)in_ECX[0x14] * (float10)0.1 + fVar4;
  if ((*(byte *)(in_ECX + 0x18) & 1) != 0) {
    fVar5 = (float10)Lookup_GetFloatForPair(in_ECX,0,0);
    fVar4 = fVar5 + (float10)(float)fVar4;
  }
LAB_009b43b5:
  if (in_ECX[0x11] != 0) {
    fVar4 = fVar4 + (float10)*(float *)(in_ECX[0x11] + 0x24);
  }
  fVar5 = (float10)0.0;
  for (puVar1 = (undefined4 *)in_ECX[0x26]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar5 = fVar5 + (float10)(float)puVar1[5];
  }
  if (in_ECX[5] == 0) {
    return (float10)(float)(fVar5 + fVar4);
  }
  fVar6 = (float10)Audio_ComputeTotalDelay();
  return fVar6 + (float10)(float)(fVar5 + fVar4);
}



// 009b4400  Wwise::Node_ComputeTotalWeight

/* AI name (med): recursive weight sum over children */

float10 Wwise::Node_ComputeTotalWeight(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)0.0;
  bVar2 = false;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if ((iVar3 != 0) && (iVar3 = Obj_GetFieldNibble20(), iVar3 == 1)) {
      bVar2 = true;
    }
    fVar4 = (float10)*(float *)(in_ECX[8] + 8);
    if (bVar2) goto LAB_009b4475;
  }
  fVar4 = (float10)(int)*(short *)((int)in_ECX + 0x52) * (float10)0.1 + fVar4;
  if ((*(byte *)(in_ECX + 0x18) & 2) != 0) {
    fVar5 = (float10)Lookup_GetFloatForPair(in_ECX,1,0);
    fVar4 = fVar5 + (float10)(float)fVar4;
  }
LAB_009b4475:
  if (in_ECX[0x11] != 0) {
    fVar4 = fVar4 + (float10)*(float *)(in_ECX[0x11] + 0x28);
  }
  fVar5 = (float10)0.0;
  for (puVar1 = (undefined4 *)in_ECX[0x26]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar5 = fVar5 + (float10)(float)puVar1[5];
  }
  if (in_ECX[5] == 0) {
    return (float10)(float)(fVar5 + fVar4);
  }
  fVar6 = (float10)Node_ComputeTotalWeight();
  return fVar6 + (float10)(float)(fVar5 + fVar4);
}



// 009b4520  Wwise::Array_RemoveChildPair

/* AI guess (low): Wrap_9ac5b0 - Forwards to FUN_009ac5b0
   AI name (med): Finds id pair, detaches child, calls virtual cleanup */

undefined4 Wwise::Array_RemoveChildPair(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x2c))(0);
      Vec_EraseByValuePair(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b4570  Wwise::Audio_SetNodeVolumeParamById

/* AI guess (low): Obj_NotifyChildSlot - finds child by id, forwards call
   AI name (med): Finds node by id, sets volume param, posts update */

undefined4 Wwise::Audio_SetNodeVolumeParamById(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x98);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar1 + 2 != (int *)0x0) {
      Sound_SetVolumeParam(piVar1 + 2,0,0,param_3,param_2);
      List_FindNegativeVolumeOrPost();
    }
  }
  return 1;
}



// 009b45c0  Wwise::AkBus_UpdateVolumesAndChildren

/* AI guess (low): AkBus_UpdateVolumes - Updates volumes for bus children
   AI name (med): Updates delay and weight volumes, notifies active children */

void Wwise::AkBus_UpdateVolumesAndChildren(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x48) != -1) {
    if (in_ECX == DAT_0195af50) {
      fVar3 = (float10)Audio_ComputeTotalDelay();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
      fVar3 = (float10)Node_ComputeTotalWeight();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)Audio_ComputeTotalDelay();
      Handles_ForEachMatchingNotify(uVar1,(float)fVar3);
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)Node_ComputeTotalWeight();
      Audio_ForEachMatchingId(uVar1,(float)fVar3);
    }
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar2 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x40))();
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4650  Wwise::Obj_DtorFreeBuffer

/* AI name (med): sets vtable, frees buffer, resets fields */

void Wwise::Obj_DtorFreeBuffer(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ResetAndFreeBuffers_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  Obj_ResetAndFreeBuffers();
  return;
}



// 009b46b0  Wwise::Entries_RemoveById

/* AI name (med): Finds array entry by id, calls virtual, removes it */

undefined4 Wwise::Entries_RemoveById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      Vec_EraseByValuePair(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b4700  Wwise::Queue_DrainAll

/* AI name (med): loops vtable 0x5c until container empty */

undefined4 Wwise::Queue_DrainAll(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x1a]);
    iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  }
  return 1;
}



// 009b4740  Wwise::Mgr_LoadByIdAndInit

/* AI guess (low): Mgr_LoadByIdAndInit - lookup by id, vtable check, then init call
   AI name (med): Looks up by id, validates, inits, inserts into map */

int Wwise::Mgr_LoadByIdAndInit(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)HashTable_FindAndRef(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x128))(piVar1);
  if (iVar2 == 1) {
    (**(code **)(*piVar1 + 0x28))();
    (**(code **)(*in_ECX + 4))();
    iVar3 = Map_InsertOrAppendPair(param_1,piVar1);
    if (iVar3 == 0) {
      iVar2 = 2;
    }
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009b47c0  Wwise::Obj_ResetAndFreeBuffers

/* AI name (med): frees owned buffer and resets vtable pointer */

void Wwise::Obj_ResetAndFreeBuffers(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ResetAndFreeBuffers_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  Obj_ResetAndFreeBuffers();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b4890  Wwise::Pool_AllocNode24

/* AI name (med): allocates node from free list or malloc 0x18 */

int Wwise::Pool_AllocNode24(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b48bc:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009b48bc;
    }
  }
  return 0;
}



// 009b4920  Wwise::Pool_ReleaseAll

/* AI name (med): Drains list returning nodes to pool or heap */

void Wwise::Pool_ReleaseAll(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009b49b0  Wwise::Pool_AllocNode24

/* AI name (med): Allocates 0x18 node from memory pool */

undefined4 Wwise::Pool_AllocNode24(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = &PTR_LAB_00f63f28;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009b4a00  Wwise::Mgr_CreateAndInitById

/* AI guess (low): Factory_CreateAndInit - creates object, initializes, returns status
   AI name (med): Looks up by id, inserts into map, then initializes */

int Wwise::Mgr_CreateAndInitById(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)HashTable_FindAndRef(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x128))(piVar1);
  if (iVar2 == 1) {
    iVar3 = Map_InsertOrAppendPair(param_1,piVar1);
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 8))();
      return 2;
    }
    (**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*in_ECX + 4))();
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009b4ac0  Wwise::Handlers_DispatchChain

/* AI name (med): calls handlers via vtable until one fails */

int Wwise::Handlers_DispatchChain(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x1a];
  if (iVar2 != in_ECX[0x1b]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1b]);
  }
  return iVar1;
}



// 009b4be0  Wwise::Obj_BroadcastVtbl24

/* AI name (med): Iterates children calling vtable 0x24 until non-1 */

int Wwise::Obj_BroadcastVtbl24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return 1;
}



// 009b4c20  Wwise::Children_ForEachVf30Active

/* AI guess (low): Dispatch_ForEachVf30 - walks handler list calling virtual 0x30
   AI name (med): Loops children calling virtual 0x30 when active */

void Wwise::Children_ForEachVf30Active(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4c70  Wwise::Children_ForEachVf38Filtered

/* AI guess (low): Unk_Leaf_009b4c70 - Small leaf, no callees or strings
   AI name (med): Loops children calling virtual 0x38 with filter flag */

void Wwise::Children_ForEachVf38Filtered(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((((char)param_3 == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4cc0  Wwise::Broadcast_NotifySubscribers

/* AI name (med): calls vtable 0x34 on active subscribers */

void Wwise::Broadcast_NotifySubscribers
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d10  Wwise::Dispatch_NotifyActive

/* AI name (med): iterates callbacks, calls virtual 0x3c when active */

void Wwise::Dispatch_NotifyActive
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d60  Wwise::Children_ForEachVf40Active

/* AI guess (low): Class_ForEachActiveCall40 - loops entries calling virtual slot 0x40 when active
   AI name (med): Loops children calling virtual 0x40 when active */

void Wwise::Children_ForEachVf40Active(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d90  Wwise::Children_ForEachVf44Active

/* AI guess (low): ForEach_CallEnabledChildren - calls virtual slot 0x44 on enabled children
   AI name (med): Loops children calling virtual 0x44 when active */

void Wwise::Children_ForEachVf44Active
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4de0  Wwise::Children_ForEachVf48Active

/* AI guess (low): Obj_InitTriple - Initializes three fields
   AI name (med): Loops children calling virtual 0x48 when active */

void Wwise::Children_ForEachVf48Active(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x48))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4e20  Wwise::Children_ForEachVf4cActive

/* AI guess (low): Class_ForEachActiveCall4c - loops entries calling virtual slot 0x4c with argument
   AI name (med): Loops children calling virtual 0x4C when active */

void Wwise::Children_ForEachVf4cActive(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4e60  Wwise::Children_ForEachVf50Active

/* AI guess (low): Array8_BroadcastCallbackB - invokes virtual callback on active array entries
   AI name (med): Loops children calling virtual 0x50 when active */

void Wwise::Children_ForEachVf50Active(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x50))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4ea0  Wwise::Children_ForEachVf70Active

/* AI guess (low): Obj_ForEachNotify - iterates list calling vfunc 0x70 on active entries
   AI name (med): Loops children calling virtual 0x70 when active */

void Wwise::Children_ForEachVf70Active
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4ef0  Wwise::Obj_DestroyWithAkFree

/* AI name (med): Resets vtables, frees buffer via AK MemoryMgr */

void Wwise::Obj_DestroyWithAkFree(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ResetAndFreeBuffers_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  Obj_ResetAndFreeBuffers();
  return;
}



// 009b4f80  Wwise::Pool_RemoveNodeByKey

/* AI name (med): Removes node matching key, returns to pool */

void Wwise::Pool_RemoveNodeByKey(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 6 <= piVar3)) {
      AK::MemoryMgr::Free(in_ECX[7],piVar3);
      in_ECX[3] = in_ECX[3] + -1;
      return;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// 009b5000  Wwise::Pool_FreeListReset

/* AI name (med): frees nodes, returns in-pool nodes to free list */

void Wwise::Pool_FreeListReset(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009b5110  Wwise::Pool_FreeAllNodes

/* AI name (med): Frees every pool node and backing block, resets counts */

undefined4 Wwise::Pool_FreeAllNodes(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_ReleaseAll();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// 009b5180  Wwise::Table_SetOrPushFlagEntry

/* AI guess (low): Unk_CallsPair_009b5180 - Calls two helpers, no strings
   AI name (med): Finds key in table, sets flag byte or pushes new entry */

int * Wwise::Table_SetOrPushFlagEntry(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  iVar2 = param_2;
  iVar1 = param_1;
  Table_FindKeyWithFlag(&param_1,param_1,param_2);
  if ((param_1 != *(int *)(in_ECX + 8)) && (piVar3 = (int *)(param_1 + 8), piVar3 != (int *)0x0)) {
    *(undefined1 *)piVar3 = param_3;
    return piVar3;
  }
  piVar3 = (int *)Vector_PushElem12();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar3 = iVar1;
  piVar3[1] = iVar2;
  *(undefined1 *)(piVar3 + 2) = param_3;
  return piVar3 + 2;
}



// 009b51e0  Wwise::Dtor_FreeBufferScalar

/* AI name (med): Resets vtable, frees buffer, deletes when flag bit0 */

void Wwise::Dtor_FreeBufferScalar(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ResetAndFreeBuffers_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  Obj_ResetAndFreeBuffers();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b5240  Wwise::Pool_Alloc18

/* AI name (med): Allocates 0x18-byte node from pool */

int Wwise::Pool_Alloc18(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b527a:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        puVar1[2] = &PTR_LAB_00f63f28;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009b527a;
    }
  }
  return 0;
}



// 009b52c0  Wwise::Obj_ConstructDefaults

/* AI name (med): Sets vtables and default field values */

void Wwise::Obj_ConstructDefaults(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtableAndFields(param_1);
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  *in_ECX = &PTR_Obj_DtorWithOptionalFree_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2d] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  return;
}



// 009b5330  Wwise::Obj_InitStateDefaults

/* AI guess (low): Obj_InitTimedState - initializes state fields with timestamp and defaults
   AI name (med): Inserts into hash bucket, sets default state fields */

int Wwise::Obj_InitStateDefaults(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = HashBucket_InsertLocked();
  if (iVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x94) = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 100;
    uVar1 = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0xa4) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = uVar1;
    *(undefined4 *)(in_ECX + 0xa8) = 100;
    iVar2 = 1;
  }
  return iVar2;
}



// 009b53b0  Wwise::Sound_CreateAndRegisterInstance

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Creates instance object and registers it as head */

int * Wwise::Sound_CreateAndRegisterInstance(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Wrap_AkMalloc_009c7590(0xbc,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)Obj_ConstructDefaults(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = Obj_InitStateDefaults();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
    if (DAT_0195af50 == (int *)0x0) {
      DAT_0195af50 = piVar2;
      _DAT_0195af54 = piVar2;
      return piVar2;
    }
  }
  return piVar2;
}



// 009b5420  Wwise::Obj_ApplyOffsetsFlags

/* AI name (med): adds offsets to position, applies flags */

undefined4
Wwise::Obj_ApplyOffsetsFlags
          (float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  float10 fVar5;
  uint uStack_4;
  
  if (in_ECX[0x12] == -1) {
    fVar1 = 0.0;
    for (puVar2 = (undefined4 *)in_ECX[0x26]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      fVar1 = fVar1 + (float)puVar2[5];
    }
    *param_1 = fVar1 + *param_1;
    param_1[1] = fVar1 + param_1[1];
  }
  else {
    param_2 = param_2 & 0xffffbffe;
  }
  uVar4 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x4000) != 0) {
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((param_2 & 0x2000) == 0) goto LAB_009b5550;
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = Accessor_GetSignedNibble();
        if (iVar3 == 1) {
          uVar4 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar4 & 4) != 0) {
        iVar3 = GetFieldBits0x20();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar4 & 0x4000) != 0) {
        iVar3 = Obj_GetFieldNibble20();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xffffbfff;
        }
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((uVar4 & 0x2000) == 0) goto LAB_009b5550;
      iVar3 = Obj_GetFieldBits0x20();
      if (iVar3 == 1) {
        uVar4 = uVar4 & 0xffffdfff;
      }
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    param_1[3] = fVar1 + param_1[3];
  }
LAB_009b5550:
  if (((uVar4 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar5 = (float10)Lookup_GetFloatForPair(in_ECX,0,0);
    *param_1 = (float)(fVar5 + (float10)*param_1);
  }
  if (((uVar4 & 4) != 0) &&
     (param_1[2] = (float)((int)param_1[2] + (int)(short)in_ECX[0x15]),
     (*(byte *)(in_ECX + 0x18) & 4) != 0)) {
    Lookup_GetFloatForPair(in_ECX,2,0);
    iVar3 = Math_RoundToInt64();
    param_1[2] = (float)((int)param_1[2] + iVar3);
  }
  if (((uVar4 & 0x4000) != 0) &&
     (param_1[1] = (float)(int)*(short *)((int)in_ECX + 0x52) * 0.1 + param_1[1],
     (*(byte *)(in_ECX + 0x18) & 2) != 0)) {
    fVar5 = (float10)Lookup_GetFloatForPair(in_ECX,1,0);
    param_1[1] = (float)(fVar5 + (float10)param_1[1]);
  }
  if (((uVar4 & 0x2000) != 0) &&
     (param_1[3] = (float)*(byte *)((int)in_ECX + 0x56) + param_1[3],
     (*(byte *)(in_ECX + 0x18) & 8) != 0)) {
    fVar5 = (float10)Lookup_GetFloatForPair(in_ECX,3,0);
    param_1[3] = (float)(fVar5 + (float10)param_1[3]);
  }
  if (in_ECX[0x11] != 0) {
    *param_1 = *(float *)(in_ECX[0x11] + 0x24) + *param_1;
    param_1[1] = *(float *)(in_ECX[0x11] + 0x28) + param_1[1];
    param_1[3] = *(float *)(in_ECX[0x11] + 0x2c) + param_1[3];
    param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[0x11] + 0x30));
    if (*(char *)(in_ECX[0x11] + 0x34) != -1) {
      Table_SetOrPushFlagEntry
                (in_ECX,uStack_4 & 0xfffffffd | 1,*(undefined1 *)(in_ECX[0x11] + 0x34));
    }
  }
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,1);
  }
  return 1;
}



// 009b56b0  Wwise::Class_UpsertMapEntry

/* AI name (med): Finds or allocates map entry and stores four values */

undefined4 Wwise::Class_UpsertMapEntry(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
LAB_009b56d6:
      piVar2 = (int *)Pool_AllocNode24();
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar3 = piVar2 + 1;
      }
      if (piVar3 == (int *)0x0) {
        return 2;
      }
LAB_009b56e8:
      *piVar3 = param_2;
      piVar3[1] = param_3;
      piVar3[3] = param_5;
      piVar3[2] = param_4;
      return 1;
    }
    if (puVar1[1] == param_1) {
      piVar3 = puVar1 + 2;
      if (piVar3 != (int *)0x0) goto LAB_009b56e8;
      goto LAB_009b56d6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b57c0  Wwise::Audio_ParseBankHeader

/* AI name (med): Parses bank records, sample rate math */

int Wwise::Audio_ParseBankHeader(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uStack_14;
  undefined3 uStack_7;
  undefined4 *puStack_4;
  
  piVar3 = (int *)((int)param_1 + 4);
  param_1 = (uint *)((int)param_1 + 8);
  param_2 = param_2 + -8;
  if ((*piVar3 != 0) && (piVar3 = (int *)HashTable_FindAndRef(*piVar3), piVar3 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar3 + 0x58))(in_ECX[3]);
    (**(code **)(*piVar3 + 8))();
    if (iVar4 != 1) goto LAB_009b59f5;
  }
  (**(code **)(*in_ECX + 0x10c))(&param_1,&param_2);
  (**(code **)(*in_ECX + 0xb0))(*puStack_4);
  piVar3 = (int *)param_1;
  iVar4 = *param_1;
  param_2 = param_2 + -4;
  puVar7 = param_1 + 1;
  param_1 = puVar7;
  uVar11 = __allmul(iVar4,iVar4 >> 0x1f,48000,0);
  iVar4 = __alldiv(uVar11,1000,0);
  in_ECX[0x1c] = iVar4;
  uVar1 = *puVar7;
  param_1 = (uint *)(piVar3 + 2);
  param_2 = param_2 + -4;
  uStack_14 = 0;
  if (uVar1 != 0) {
    do {
      uVar6 = *param_1;
      puVar7 = param_1 + 1;
      puVar8 = param_1 + 2;
      puVar9 = param_1 + 3;
      puVar10 = param_1 + 4;
      param_1 = (uint *)((int)param_1 + 0x11);
      param_2 = param_2 + -0x11;
      iVar4 = Class_UpsertMapEntry(uVar6,*puVar7,*puVar8,*puVar9,(char)*puVar10);
      if (iVar4 != 1) goto LAB_009b59f5;
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < uVar1);
  }
  iVar4 = (**(code **)(*in_ECX + 0x110))(&param_1,&param_2,0);
  if ((iVar4 == 1) && (iVar4 = Stream_ReadCommandBlocks(&param_1,&param_2), iVar4 == 1)) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = *param_1;
        puVar7 = param_1 + 1;
        puVar8 = param_1 + 2;
        param_1 = (uint *)((int)param_1 + 9);
        param_2 = param_2 + -9;
        if ((char)*puVar7 == '\0') {
          iVar4 = (**(code **)(*in_ECX + 0xd4))(uVar2);
        }
        else {
          uStack_7 = (undefined3)(*puVar7 >> 8);
          iVar4 = (**(code **)(*in_ECX + 0xd8))(CONCAT13((char)*puVar8,uStack_7));
        }
      } while ((iVar4 == 1) && (uVar6 = uVar6 + 1, uVar6 < uVar1));
    }
  }
LAB_009b59f5:
  if ((param_2 == 0) || (iVar5 = 2, iVar4 != 1)) {
    iVar5 = iVar4;
  }
  return iVar5;
}



// 009b5a20  Wwise::Audio_PoolDestroyEntriesB

/* AI name (med): frees pooled entries and backing block via MemoryMgr */

undefined4 Wwise::Audio_PoolDestroyEntriesB(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeListReset();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// 009b5a90  Wwise::HashMap_FindOrCreate

/* AI name (med): finds node by key, otherwise allocates new entry */

int * Wwise::HashMap_FindOrCreate(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5ab6:
      piVar2 = (int *)Pool_Alloc18();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (int *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b5ab6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b5ad0  Wwise::Dtor_ClearListAndFreeBuffer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_DestructorFree - destructor clearing list and freeing buffer
   AI name (med): Clears list, pools and global ref, frees owned buffer */

void Wwise::Dtor_ClearListAndFreeBuffer(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x26];
  *in_ECX = &PTR_Obj_DtorWithOptionalFree_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    Obj_ReleaseHandleAtOffset8();
  }
  Pool_FreeAllNodes();
  Audio_PoolDestroyEntriesB();
  if (in_ECX == DAT_0195af50) {
    DAT_0195af50 = (undefined4 *)0x0;
    _DAT_0195af54 = 0;
  }
  *in_ECX = &PTR_Obj_ResetAndFreeBuffers_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar2 = (void *)in_ECX[0x1a];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0x1b] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  Obj_ResetAndFreeBuffers();
  return;
}



// 009b5b60  Wwise::Audio_FindOrCreateNodeAndNotify

/* AI guess (low): Obj_LookupOrCreateNotify - Looks up or creates entry, notifies, returns status
   AI name (med): Finds or creates node by id, posts and sets volume */

int Wwise::Audio_FindOrCreateNodeAndNotify
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  iVar2 = 1;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5b94:
      puVar1 = (undefined4 *)HashMap_FindOrCreate(param_1);
      if (puVar1 == (undefined4 *)0x0) {
        iVar2 = 2;
      }
      else {
        Obj_InitWithHandle(in_ECX);
      }
LAB_009b5baf:
      Thread_PostMessage(*(undefined4 *)(in_ECX + 0xc),1,0);
      if (iVar2 == 1) {
        Sound_SetVolumeParam(puVar1,param_2,2,param_4,param_3);
      }
      return iVar2;
    }
    if (puVar1[1] == param_1) {
      puVar1 = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) goto LAB_009b5baf;
      goto LAB_009b5b94;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b5bf0  Wwise::Callbacks_DispatchPendingByType

/* AI guess (low): Callbacks_DispatchByType - dispatches callbacks by type
   AI name (med): Walks pending callbacks under lock, dispatches by type */

void Wwise::Callbacks_DispatchPendingByType(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  iVar4 = DAT_0195ae2c;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0195ae2c = iVar4;
      return;
    }
    uVar2 = puVar1[1];
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar4 + 4);
    DAT_0195ae2c = iVar4;
    EnterCriticalSection(lpCriticalSection);
    for (piVar3 = *(int **)(iVar4 + 0x1c + (uVar2 % 0x1f) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if (piVar3[3] == uVar2) {
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          LeaveCriticalSection(lpCriticalSection);
          iVar4 = *(int *)(in_ECX + 0x74);
          if (iVar4 == 0) {
            Audio_SetNodeVolumeParamById(*(undefined4 *)(in_ECX + 0xc),puVar1[4],puVar1[5]);
          }
          else if (iVar4 == 1) {
            Audio_FindOrCreateNodeAndNotify
                      (*(undefined4 *)(in_ECX + 0xc),puVar1[2],puVar1[3],puVar1[5]);
          }
          else if (iVar4 == 2) {
            Audio_SetNodeVolumeById(*(undefined4 *)(in_ECX + 0xc));
          }
          (**(code **)(*piVar3 + 8))();
          goto LAB_009b5ca9;
        }
        break;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_009b5ca9:
    puVar1 = (undefined4 *)*puVar1;
    iVar4 = DAT_0195ae2c;
  } while( true );
}



// 009b5cc0  Wwise::Obj_DtorWithOptionalFree

/* AI name (med): Calls destructor helper, frees storage when flag set */

void Wwise::Obj_DtorWithOptionalFree(byte param_1)

{
  Dtor_ClearListAndFreeBuffer();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b5e60  Wwise::State_ResetTwoAndDispatch

/* AI guess (low): State_ResetFromTwo - resets state 2 to 0 and calls helper
   AI name (med): If state is 2, resets to 0 and dispatches callbacks */

void Wwise::State_ResetTwoAndDispatch(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 2) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    Callbacks_DispatchPendingByType();
    return;
  }
  return;
}



// 009b5eb0  Wwise::Rand_RangeFloat

/* AI name (med): random float between min and max */

float10 Wwise::Rand_RangeFloat(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[1];
  fVar2 = *param_1;
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return fVar4 + (float10)*param_1;
}



// 009b5f40  Wwise::Obj_InitVtblAndClearField

/* AI guess (low): Obj_InitVtableZero - base init call, sets vtable, zeroes field
   AI name (med): Runs global default init, sets vtable, clears field */

void Wwise::Obj_InitVtblAndClearField(void)

{
  undefined4 *in_ECX;
  
  Obj_InitFromGlobalDefaults();
  *in_ECX = &PTR_Dtor_SetVtblAndFreeIfFlag_00f642cc;
  in_ECX[0x1f] = 0;
  return;
}



// 009b5f60  Wwise::Dtor_SetVtblAndFreeIfFlag

/* AI guess (low): Wrap_9c65a0 - Forwards to FUN_009c65a0
   AI name (med): Sets vtable, releases via helper, optional delete */

void Wwise::Dtor_SetVtblAndFreeIfFlag(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_SetVtblAndFreeIfFlag_00f642cc;
  Obj_SetVtableOnly();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b5f90  Wwise::Class_FindFirstActiveValue

/* AI name (med): walks linked list returning first non-null slot value */

undefined1 Wwise::Class_FindFirstActiveValue(undefined4 *param_1)

{
  int in_ECX;
  
  if (in_ECX != 0) {
    do {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x7c) + 0x24);
        return 1;
      }
    } while (((*(byte *)(in_ECX + 0x88) & 1) == 0) &&
            (in_ECX = *(int *)(in_ECX + 0x10), in_ECX != 0));
  }
  return 0;
}



// 009b5fc0  Wwise::Obj_GetSubobjectFloat0x2c

/* AI name (med): returns float at offset 0x2c of subobject */

float10 Wwise::Obj_GetSubobjectFloat0x2c(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x2c);
}



// 009b5fd0  Wwise::Class_GetLinkedSourceRate

/* AI guess (low): Class_GetSourceRateFloat - returns float from linked object at 0x1C
   AI guess (low): Class_GetLinkedSourceRate - Returns float at +0x1C of linked object
   AI name (med): returns float at offset 0x1C of linked object */

float10 Wwise::Class_GetLinkedSourceRate(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x1c);
}



// 009b6200  Wwise::Event_PostCode69AndSetRange

/* AI guess (low): Event_PostWithTransition - posts event 0x69 with params, then vtable call
   AI name (med): Posts event 0x69, conditional re-post, sets range value */

void Wwise::Event_PostCode69AndSetRange
               (int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  Event_QueueAndSignal(0x69,in_ECX[3],uVar1,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b628d;
  }
  else if ((param_2 != 1) || (param_3 == (float)*(byte *)((int)in_ECX + 0x56))) goto LAB_009b628d;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  Msg_PostEvent4(0x69,in_ECX[3],uVar1);
LAB_009b628d:
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1,param_3,param_2,param_4,param_5);
  Playback_SetRangeValue(uVar1,param_1,param_3,param_2,param_4);
  return;
}



// 009b62c0  Wwise::Event_PostCode64AndSetGain

/* AI guess (low): Obj_RefreshAndUpdate - Helper calls with id from parent field 0xd0
   AI name (med): Posts event 100 twice, sets gain from byte */

void Wwise::Event_PostCode64AndSetGain(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  Msg_PostEventToQueue(100,in_ECX[3],uVar1,0,0,param_3);
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  Msg_PostEvent4(100,in_ECX[3],uVar1);
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1);
  Audio_SetGainFromByte(uVar1,0,param_1,param_3);
  return;
}



// 009b6330  Wwise::Obj_ForwardToVtblA8And134

/* AI guess (low): Obj_ForwardToVtbl134 - calls two virtual methods with forwarded params
   AI guess (low): Obj_ForwardToVtblA8And134 - Calls two virtual methods with forwarded arguments
   AI name (med): calls two virtual methods with forwarded arguments */

void Wwise::Obj_ForwardToVtblA8And134(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))(0,param_1,param_2);
  (**(code **)(*in_ECX + 0x134))(param_1,param_2);
  return;
}



// 009b6390  Wwise::Obj_ReleaseOwnedBufferFreeOwned

/* AI guess (low): Obj_ReleaseOwnedBuffer - Calls virtual then frees owned buffer
   AI name (med): Clears flag, calls virtual, frees owned buffer */

void Wwise::Obj_ReleaseOwnedBufferFreeOwned(void)

{
  int *in_ECX;
  
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(CONCAT31((int3)((uint)in_ECX[0x1f] >> 8),in_ECX[0x1f] != 0));
  if (in_ECX[0x1f] != 0) {
    Buffer_FreeTwoLocked();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  return;
}



// 009b63f0  Wwise::Cmd_SendCode20WithValue

/* AI guess (low): Event_SendParam0x20 - sends event code 0x20 with value
   AI name (med): If enabled, sets value and routes message 0x20 */

undefined4 Wwise::Cmd_SendCode20WithValue(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetField8(param_1);
  Msg_RouteWhitelistedIds(0x20,(float)param_1,0,0);
  return uVar1;
}



// 009b6430  Wwise::Cmd_SendCode0cByteField

/* AI guess (low): Obj_SendByteCommand - Calls helper if field set, sends byte command
   AI name (med): If enabled, sets byte field and routes message 0x0C */

undefined4 Wwise::Cmd_SendCode0cByteField(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetByteField(param_1);
  Msg_RouteWhitelistedIds(0xc,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b6480  Wwise::Cmd_SendCode16FlagByte

/* AI guess (low): Unk_DispatchThree - Calls three helpers in sequence
   AI name (med): If enabled, sets flag byte and routes message 0x16 */

undefined4 Wwise::Cmd_SendCode16FlagByte(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Set_FlagByteLocked(param_1);
  Msg_RouteWhitelistedIds(0x16,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b64d0  Wwise::Cmd_SendCode0fByIndex

/* AI guess (low): Dispatch_ByIndexA - Dispatches by index via helpers
   AI name (med): If enabled, dispatches by index and routes message 0x0F */

undefined4 Wwise::Cmd_SendCode0fByIndex(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetByteFieldE(param_1);
  Msg_RouteWhitelistedIds(0xf,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b6520  Wwise::Cmd_SendCode21Dispatch

/* AI guess (low): Obj_DispatchWhenActive - Calls helpers when field nonzero, else returns two
   AI name (med): If enabled, dispatches helper and routes message 0x21 */

undefined4 Wwise::Cmd_SendCode21Dispatch(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetHalfRadDeltaAt10(param_1);
  Msg_RouteWhitelistedIds(0x21,param_1,0,0);
  return uVar1;
}



// 009b6560  Wwise::Cmd_SendCode22Dispatch

/* AI guess (low): Audio_SendCommand22 - Forwards command 0x22 after helper when member set
   AI name (med): If enabled, dispatches helper and routes message 0x22 */

undefined4 Wwise::Cmd_SendCode22Dispatch(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetHalfRadDeltaAt14(param_1);
  Msg_RouteWhitelistedIds(0x22,param_1,0,0);
  return uVar1;
}



// 009b65a0  Wwise::Cmd_SendCode0dField

/* AI guess (low): Cmd_SendIfEnabled - sends command 0xd when enabled flag set
   AI name (med): If enabled, sets field under lock, routes 0x0D */

undefined4 Wwise::Cmd_SendCode0dField(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Obj_SetFieldUnderLock(param_1);
  Msg_RouteWhitelistedIds(0xd,param_1,0,0);
  return uVar1;
}



// 009b65e0  Wwise::Cmd_SendCode0eSetField1c

/* AI guess (low): Wrap_9c6800 - Forwards to FUN_009c6800
   AI name (med): If enabled, sets field 0x1C under lock, routes 0x0E */

undefined4 Wwise::Cmd_SendCode0eSetField1c(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Setter_LockedSetField0x1c(param_1);
  Msg_RouteWhitelistedIds(0xe,param_1,0,0);
  return uVar1;
}



// 009b6620  Wwise::Cmd_SendCode23SetField20

/* AI guess (low): Wrap_9c6830 - Forwards to FUN_009c6830
   AI name (med): If enabled, sets field 0x20 under lock, routes 0x23 */

undefined4 Wwise::Cmd_SendCode23SetField20(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = SetField20_Locked(param_1);
  Msg_RouteWhitelistedIds(0x23,param_1,0,0);
  return uVar1;
}



// 009b6660  Wwise::Cmd_SendCode24SetDword

/* AI guess (low): Stream_SubmitIfReady - submits request when buffer field set
   AI name (med): If enabled, sets dword field 0x24, routes 0x24 */

undefined4 Wwise::Cmd_SendCode24SetDword(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetDwordField24(param_1);
  Msg_RouteWhitelistedIds(0x24,param_1,0,0);
  return uVar1;
}



// 009b66a0  Wwise::Cmd_SendCode17Dispatch

/* AI guess (low): Audio_PostEventIfEnabled - Posts event 0x17 if enabled
   AI name (med): If enabled, dispatches helper and routes message 0x17 */

undefined4 Wwise::Cmd_SendCode17Dispatch(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Locked_SetField28(param_1);
  Msg_RouteWhitelistedIds(0x17,param_1,0,0);
  return uVar1;
}


