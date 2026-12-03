// ===== 009b1520 FUN_009b1520

/* AI guess (low): Cleanup_ShutdownAll - calls cleanup subsystems in order */

void FUN_009b1520(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009c5f70();
  Pool_ReleaseChunks();
  if (*(int *)(in_ECX + 0x110) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009af050(puVar1 + 2);
    }
  }
  Audio_FreeBlock3();
  Pool_FreeAll3();
  Audio_PoolDestroyEntries();
  Audio_FreeBlock2();
  return;
}



// ===== 009b1d90 FUN_009b1d90

/* AI guess (low): Dtor_ResetVtblAndChain - Resets vtable pointers, calls base cleanup helpers */

void FUN_009b1d90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DeletingDestructorB_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  FUN_009b1520();
  FUN_009c5f60();
  FUN_009c5f00();
  return;
}



// ===== 009b23b0 FUN_009b23b0

/* AI guess (low): Obj_DestroyWithFlag - destroys object and frees when flag set */

void FUN_009b23b0(byte param_1)

{
  Dtor_ReleaseChildArray();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b23e0 FUN_009b23e0

/* AI guess (low): Parse_ReadLengthPrefixedPayload - reads length-prefixed payload and validates it
    */

int FUN_009b23e0(uint *param_1,int param_2)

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
        FUN_009c0f60(in_ECX);
        iVar5 = FUN_009c10c0(&param_1,&param_2);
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
// ===== 009b2750 FUN_009b2750

/* AI guess (low): Obj_ForwardToChildrenIfOk - forwards call to children when helper returns one */

int FUN_009b2750(undefined4 param_1)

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
    FUN_009c0fd0(param_1);
  }
  return 1;
}



// ===== 009b2800 FUN_009b2800

/* AI guess (low): Parse_ArrayWithCallback - Parses counted array, invokes per-item callback */

int FUN_009b2800(uint *param_1,int param_2)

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



// ===== 009b2990 FUN_009b2990

/* AI guess (low): Obj_DeletingDestructorWrap - Runs base cleanup then frees object when flagged */

void FUN_009b2990(byte param_1)

{
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b2ae0 FUN_009b2ae0

/* AI guess (low): Obj_DestructorDeleteB - Sets vtables, runs base teardown, optional delete */

void FUN_009b2ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b2b70 FUN_009b2b70

/* AI guess (low): Factory_Create0xAc - allocates 0xac object, initializes and validates */

int * FUN_009b2b70(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0xac,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009b7cc0(param_1);
    piVar1[0x28] = 0;
    piVar1[0x29] = 0;
    piVar1[0x2a] = 0;
    *piVar1 = (int)&PTR_FUN_00f63de0;
    piVar1[7] = (int)&PTR_LAB_00f63dd8;
    iVar2 = HashBucket_InsertLocked();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009b2be0 FUN_009b2be0

/* AI guess (low): Obj_DestructorDeleteC - Sets vtables, runs base teardown, optional delete */

void FUN_009b2be0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b2ff0 FUN_009b2ff0

/* AI guess (low): Node_RecurseParentsFlag - recursive parent walk, purpose unclear */

void FUN_009b2ff0(int param_1)

{
  int in_ECX;
  
  if (((param_1 != *(int *)(in_ECX + 0xc)) && (*(int *)(in_ECX + 0x14) != 0)) &&
     ((*(byte *)(in_ECX + 0x5c) & 2) == 0)) {
    FUN_009b2ff0(param_1);
  }
  return;
}



// ===== 009b3040 FUN_009b3040

/* AI guess (low): Audio_CreateEventNode - Creates audio event object and node, body partial */

undefined4 FUN_009b3040(void)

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
  piVar2 = (int *)FUN_009c6070(0x50100,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(in_ECX + 0x70),0,0);
    (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0xc));
    iVar1 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      iVar1 = FUN_00990310(0);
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



// ===== 009b3110 FUN_009b3110

/* AI guess (low): Check_IsCurrentInstance - compares this pointer with global instance */

bool FUN_009b3110(void)

{
  int in_ECX;
  
  return in_ECX == DAT_0195af50;
}



// ===== 009b3120 FUN_009b3120

/* AI guess (low): Flags_GetMergedState - computes state byte from flags and float compare */

ushort FUN_009b3120(void)

{
  undefined2 in_AX;
  ushort uVar1;
  byte bVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = CONCAT11((char)((ushort)in_AX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar3 = (float10)FUN_009a4840(in_ECX,8,0);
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



// ===== 009b3190 FUN_009b3190

/* AI guess (low): Event_PostAndDispatch - posts event, dispatches vtable */

void FUN_009b3190(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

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
  FUN_009b9740(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009b3230 FUN_009b3230

/* AI guess (low): Event_PostWithPriority0x67 - posts event code 0x67 then calls virtual */

void FUN_009b3230(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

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



// ===== 009b3300 FUN_009b3300

/* AI guess (low): Unk_DispatchFive - Calls five helpers in sequence */

void FUN_009b3300(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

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
  FUN_009b9510(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009b3e40 FUN_009b3e40

/* AI guess (low): Unk_Calls_99fa00 - Calls two helpers, purpose unclear */

undefined4 FUN_009b3e40(int param_1)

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
        FUN_0099fa00(piVar3[4],0x10000,fVar2,0,1);
      }
      if (piVar3[4] == 0) {
        fVar1 = (float)piVar3[5];
        piVar3[5] = (int)fVar2;
        FUN_009aa660(fVar2 - fVar1,0,0);
      }
    }
  }
  return 1;
}



// ===== 009b3ef0 FUN_009b3ef0

/* AI guess (low): List_FindNonNegativeCallback - walks list, calls helper on first match */

void FUN_009b3ef0(void)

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



// ===== 009b4520 FUN_009b4520

/* AI guess (low): Wrap_9ac5b0 - Forwards to FUN_009ac5b0 */

undefined4 FUN_009b4520(int param_1)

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



// ===== 009b4570 FUN_009b4570

/* AI guess (low): Obj_NotifyChildSlot - finds child by id, forwards call */

undefined4 FUN_009b4570(int param_1,undefined4 param_2,undefined4 param_3)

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
      FUN_009b3ef0();
    }
  }
  return 1;
}



// ===== 009b45c0 FUN_009b45c0

/* AI guess (low): AkBus_UpdateVolumes - Updates volumes for bus children */

void FUN_009b45c0(void)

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
      thunk_FUN_009c8fb0(uVar1,(float)fVar3);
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



// ===== 009b4740 FUN_009b4740

/* AI guess (low): Mgr_LoadByIdAndInit - lookup by id, vtable check, then init call */

int FUN_009b4740(int param_1)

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



// ===== 009b4a00 FUN_009b4a00

/* AI guess (low): Factory_CreateAndInit - creates object, initializes, returns status */

int FUN_009b4a00(int param_1)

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



// ===== 009b4c20 FUN_009b4c20

/* AI guess (low): Dispatch_ForEachVf30 - walks handler list calling virtual 0x30 */

void FUN_009b4c20(int param_1)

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



// ===== 009b4c70 FUN_009b4c70

/* AI guess (low): Unk_Leaf_009b4c70 - Small leaf, no callees or strings */

void FUN_009b4c70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// ===== 009b4d60 FUN_009b4d60

/* AI guess (low): Class_ForEachActiveCall40 - loops entries calling virtual slot 0x40 when active
    */

void FUN_009b4d60(void)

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



// ===== 009b4d90 FUN_009b4d90

/* AI guess (low): ForEach_CallEnabledChildren - calls virtual slot 0x44 on enabled children */

void FUN_009b4d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// ===== 009b4de0 FUN_009b4de0

/* AI guess (low): Obj_InitTriple - Initializes three fields */

void FUN_009b4de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// ===== 009b4e20 FUN_009b4e20

/* AI guess (low): Class_ForEachActiveCall4c - loops entries calling virtual slot 0x4c with argument
    */

void FUN_009b4e20(undefined4 param_1)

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



// ===== 009b4e60 FUN_009b4e60

/* AI guess (low): Array8_BroadcastCallbackB - invokes virtual callback on active array entries */

void FUN_009b4e60(undefined4 param_1)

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



// ===== 009b4ea0 FUN_009b4ea0

/* AI guess (low): Obj_ForEachNotify - iterates list calling vfunc 0x70 on active entries */

void FUN_009b4ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// ===== 009b5180 FUN_009b5180

/* AI guess (low): Unk_CallsPair_009b5180 - Calls two helpers, no strings */

int * FUN_009b5180(int param_1,int param_2,undefined1 param_3)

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



// ===== 009b5330 FUN_009b5330

/* AI guess (low): Obj_InitTimedState - initializes state fields with timestamp and defaults */

int FUN_009b5330(void)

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



// ===== 009b5ad0 FUN_009b5ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_DestructorFree - destructor clearing list and freeing buffer */

void FUN_009b5ad0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x26];
  *in_ECX = &PTR_Obj_DtorWithOptionalFree_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    FUN_009c64f0();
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
  FUN_009bad10();
  return;
}



// ===== 009b5b60 FUN_009b5b60

/* AI guess (low): Obj_LookupOrCreateNotify - Looks up or creates entry, notifies, returns status */

int FUN_009b5b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
        FUN_009c6520(in_ECX);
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



// ===== 009b5bf0 FUN_009b5bf0

/* AI guess (low): Callbacks_DispatchByType - dispatches callbacks by type */

void FUN_009b5bf0(void)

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
            FUN_009b4570(*(undefined4 *)(in_ECX + 0xc),puVar1[4],puVar1[5]);
          }
          else if (iVar4 == 1) {
            FUN_009b5b60(*(undefined4 *)(in_ECX + 0xc),puVar1[2],puVar1[3],puVar1[5]);
          }
          else if (iVar4 == 2) {
            FUN_009b3e40(*(undefined4 *)(in_ECX + 0xc));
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



// ===== 009b5e60 FUN_009b5e60

/* AI guess (low): State_ResetFromTwo - resets state 2 to 0 and calls helper */

void FUN_009b5e60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 2) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    FUN_009b5bf0();
    return;
  }
  return;
}



// ===== 009b5f40 FUN_009b5f40

/* AI guess (low): Obj_InitVtableZero - base init call, sets vtable, zeroes field */

void FUN_009b5f40(void)

{
  undefined4 *in_ECX;
  
  Obj_InitFromGlobalDefaults();
  *in_ECX = &PTR_FUN_00f642cc;
  in_ECX[0x1f] = 0;
  return;
}



// ===== 009b5f60 FUN_009b5f60

/* AI guess (low): Wrap_9c65a0 - Forwards to FUN_009c65a0 */

void FUN_009b5f60(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642cc;
  Obj_SetVtableOnly();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b5fd0 FUN_009b5fd0

/* AI guess (low): Class_GetSourceRateFloat - returns float from linked object at 0x1C */

float10 FUN_009b5fd0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x1c);
}



// ===== 009b6200 FUN_009b6200

/* AI guess (low): Event_PostWithTransition - posts event 0x69 with params, then vtable call */

void FUN_009b6200(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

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



// ===== 009b62c0 FUN_009b62c0

/* AI guess (low): Obj_RefreshAndUpdate - Helper calls with id from parent field 0xd0 */

void FUN_009b62c0(int param_1,undefined4 param_2,undefined4 param_3)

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



// ===== 009b6330 FUN_009b6330

/* AI guess (low): Obj_ForwardToVtbl134 - calls two virtual methods with forwarded params */

void FUN_009b6330(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))(0,param_1,param_2);
  (**(code **)(*in_ECX + 0x134))(param_1,param_2);
  return;
}



// ===== 009b6390 FUN_009b6390

/* AI guess (low): Obj_ReleaseOwnedBuffer - Calls virtual then frees owned buffer */

void FUN_009b6390(void)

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



// ===== 009b63f0 FUN_009b63f0

/* AI guess (low): Event_SendParam0x20 - sends event code 0x20 with value */

undefined4 FUN_009b63f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6610(param_1);
  Msg_RouteWhitelistedIds(0x20,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b6430 FUN_009b6430

/* AI guess (low): Obj_SendByteCommand - Calls helper if field set, sends byte command */

undefined4 FUN_009b6430(uint param_1)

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



// ===== 009b6480 FUN_009b6480

/* AI guess (low): Unk_DispatchThree - Calls three helpers in sequence */

undefined4 FUN_009b6480(uint param_1)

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



// ===== 009b64d0 FUN_009b64d0

/* AI guess (low): Dispatch_ByIndexA - Dispatches by index via helpers */

undefined4 FUN_009b64d0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6720(param_1);
  Msg_RouteWhitelistedIds(0xf,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b6520 FUN_009b6520

/* AI guess (low): Obj_DispatchWhenActive - Calls helpers when field nonzero, else returns two */

undefined4 FUN_009b6520(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6750(param_1);
  Msg_RouteWhitelistedIds(0x21,param_1,0,0);
  return uVar1;
}



// ===== 009b6560 FUN_009b6560

/* AI guess (low): Audio_SendCommand22 - Forwards command 0x22 after helper when member set */

undefined4 FUN_009b6560(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6790(param_1);
  Msg_RouteWhitelistedIds(0x22,param_1,0,0);
  return uVar1;
}



// ===== 009b65a0 FUN_009b65a0

/* AI guess (low): Cmd_SendIfEnabled - sends command 0xd when enabled flag set */

undefined4 FUN_009b65a0(undefined4 param_1)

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



// ===== 009b65e0 FUN_009b65e0

/* AI guess (low): Wrap_9c6800 - Forwards to FUN_009c6800 */

undefined4 FUN_009b65e0(undefined4 param_1)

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



// ===== 009b6620 FUN_009b6620

/* AI guess (low): Wrap_9c6830 - Forwards to FUN_009c6830 */

undefined4 FUN_009b6620(undefined4 param_1)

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



// ===== 009b6660 FUN_009b6660

/* AI guess (low): Stream_SubmitIfReady - submits request when buffer field set */

undefined4 FUN_009b6660(undefined4 param_1)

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



// ===== 009b66a0 FUN_009b66a0

/* AI guess (low): Audio_PostEventIfEnabled - Posts event 0x17 if enabled */

undefined4 FUN_009b66a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6890(param_1);
  Msg_RouteWhitelistedIds(0x17,param_1,0,0);
  return uVar1;
}


// ===== 009b66e0 FUN_009b66e0

/* AI guess (low): Wrap_Forward_9c68c0 - Forwards to FUN_009c68c0 then helper */

undefined4 FUN_009b66e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Setter_LockedSetField0x2c(param_1);
  Msg_RouteWhitelistedIds(10,param_1,0,0);
  return uVar1;
}



// ===== 009b6720 FUN_009b6720

/* AI guess (low): Wrap_Forward_9c68f0 - Forwards to FUN_009c68f0 then helper */

undefined4 FUN_009b6720(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Obj_SetFieldLocked(param_1);
  Msg_RouteWhitelistedIds(0xb,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b6760 FUN_009b6760

/* AI guess (low): Cmd_CheckAndDispatch - returns status when field empty, else dispatches */

undefined4 FUN_009b6760(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Setter_LockedField0x58(param_1);
  Msg_RouteWhitelistedIds(0x14,param_1,0,0);
  return uVar1;
}



// ===== 009b67a0 FUN_009b67a0

/* AI guess (low): Dispatch_ByIndexB - Dispatches by index via helpers */

undefined4 FUN_009b67a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Class_SetFieldLocked(param_1);
  Msg_RouteWhitelistedIds(0x15,param_1,0,0);
  return uVar1;
}



// ===== 009b67e0 FUN_009b67e0

/* AI guess (low): Event_SendParam0x25 - sends event code 0x25 with value */

undefined4 FUN_009b67e0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Setter_ByteUnderLock(param_1);
  Msg_RouteWhitelistedIds(0x25,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// ===== 009b6830 FUN_009b6830

/* AI guess (low): Unk_Dispatch_009b6830 - MemoryMgr::Free plus two helpers */

undefined4 FUN_009b6830(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  if (*(void **)(in_ECX + 0x90) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x90));
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  uVar1 = Lock_SetGlobalField(param_1);
  Msg_RouteWhitelistedIds(0x28,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b68f0 FUN_009b68f0

/* AI guess (low): Audio_SendCommand27 - Forwards command 0x27 with float argument when member set
    */

undefined4 FUN_009b68f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = Audio_SetValueLocked(param_1);
  Msg_RouteWhitelistedIds(0x27,(float)param_1,0,0);
  return uVar1;
}



// ===== 009b6930 FUN_009b6930

/* AI guess (low): Dispatch_IfHasBuffer - virtual call then buffer-dependent dispatch */

undefined4 FUN_009b6930(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x50))(0);
  if (in_ECX[0x1f] == 0) {
    return 2;
  }
  uVar1 = Buffers_InitFromTable();
  return uVar1;
}



// ===== 009b6b80 FUN_009b6b80

/* AI guess (low): Tree_FindRootValue - Walks parent links to root and returns fields */

undefined2 FUN_009b6b80(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x5c);
  while (((bVar1 & 1) == 0 && (iVar2 = *(int *)(in_ECX + 0x10), iVar2 != 0))) {
    bVar1 = *(byte *)(iVar2 + 0x5c);
    in_ECX = iVar2;
  }
  *param_1 = (uint)*(ushort *)(in_ECX + 0x84);
  return *(undefined2 *)(in_ECX + 0x86);
}



// ===== 009b6d70 FUN_009b6d70

/* AI guess (low): Node_FindRecursive - Recursive lookup through parent chain with flags */

char FUN_009b6d70(int param_1,char param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  
  cVar2 = false;
  if ((param_3 != '\0') || (cVar2 = param_1 == *(int *)(in_ECX + 0xc), !(bool)cVar2)) {
    if ((param_2 == '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar1 = FUN_009b2ff0(param_1);
      param_2 = '\x01';
      cVar2 = false;
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      if ((*(byte *)(in_ECX + 0x5c) & 2) != 0) {
        param_3 = '\x01';
      }
      cVar2 = FUN_009b6d70(param_1,param_2,param_3);
    }
  }
  return cVar2;
}



// ===== 009b6de0 FUN_009b6de0

/* AI guess (low): Wrap_009b3020 - Calls FUN_009b3020 only */

char FUN_009b6de0(int param_1)

{
  bool bVar1;
  int in_ECX;
  char cVar2;
  
  bVar1 = false;
  do {
    if (in_ECX == 0) {
      return '\0';
    }
    cVar2 = param_1 == *(int *)(in_ECX + 0xc);
    if (((!(bool)cVar2) && (!bVar1)) && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar2 = List_ContainsKey(param_1);
      bVar1 = true;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
  } while (cVar2 == '\0');
  return cVar2;
}



// ===== 009b6e30 FUN_009b6e30

/* AI guess (low): Node_FindAncestorWithFlag - Walks parents to find flagged node */

int FUN_009b6e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x7c);
  while( true ) {
    if (iVar1 != 0) {
      return in_ECX + 0x8c;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
    if (in_ECX == 0) break;
    iVar1 = *(int *)(in_ECX + 0x7c);
  }
  return 0;
}



// ===== 009b7220 FUN_009b7220

/* AI guess (low): Obj_InitVtableZeroB - base init call, sets vtable, zeroes three fields */

void FUN_009b7220(void)

{
  undefined4 *in_ECX;
  
  Obj_InitFromGlobalDefaults();
  *in_ECX = &PTR_FUN_00f642d0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  return;
}



// ===== 009b7250 FUN_009b7250

/* AI guess (low): Class_DeletingDtorH - base cleanup helper then conditional free */

void FUN_009b7250(byte param_1)

{
  Obj_DestroyMembers();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009b73e0 FUN_009b73e0

/* AI guess (low): Dispatch_FlaggedEntries - Iterates entries, calls virtual slot 0x84 on flagged
   ones */

void FUN_009b73e0(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(int *)(*(int *)(iVar1 + 4) + 0x30) != 0) {
        (**(code **)(*in_ECX + 0x84))(*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,4,0);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x84))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b74c0 FUN_009b74c0

/* AI guess (low): Class_NotifyLevelsCall94 - loops levels calling virtual slot 0x94 with args */

void FUN_009b74c0(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x28) != 0.0) {
        (**(code **)(*in_ECX + 0x94))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x94))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b7540 FUN_009b7540

/* AI guess (low): Dispatch_ForEachChannel - invokes virtual on each active channel */

void FUN_009b7540(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x2c) != 0.0) {
        (**(code **)(*in_ECX + 0x9c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x9c))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b7740 FUN_009b7740

/* AI guess (low): Obj_SetFlagAfterInit - calls init helper then sets flag bit 0 */

void FUN_009b7740(void)

{
  int in_ECX;
  
  FUN_009b6390();
  *(byte *)(in_ECX + 0x88) = *(byte *)(in_ECX + 0x88) | 1;
  return;
}



// ===== 009b7cc0 FUN_009b7cc0

/* AI guess (low): Wrap_009ba5a0 - Calls FUN_009ba5a0 only */

void FUN_009b7cc0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Ctor_InitVtableAndFields(param_1);
  *in_ECX = &PTR_Dtor_ScalarDeleting_00f642e0;
  in_ECX[7] = &PTR_LAB_00f642d8;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  *(undefined2 *)(in_ECX + 0x21) = 0;
  *(undefined2 *)((int)in_ECX + 0x86) = 0;
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xf8;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x23] = 0;
  return;
}



// ===== 009b7d40 FUN_009b7d40

/* AI guess (low): Sound_ForEachVisitNode - Walks node chain visiting each entry */

void FUN_009b7d40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  for (; ((in_ECX != 0 &&
          (Obj_EnsureSubobject(param_2,param_1,param_3), *(int *)(in_ECX + 0x7c) == 0)) &&
         ((*(byte *)(in_ECX + 0x88) & 1) == 0)); in_ECX = *(int *)(in_ECX + 0x10)) {
  }
  return;
}



// ===== 009b7e20 FUN_009b7e20

/* WARNING: Removing unreachable block (ram,0x009b8067) */
/* AI guess (low): Class_ProcessNodeChain - iterates node chain calling virtuals and allocating
   items */

int FUN_009b7e20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                int *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int aiStack_50 [4];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int *piStack_28;
  int local_14;
  
  piVar8 = param_5;
  iVar3 = *param_5;
  local_14 = 2;
  while ((iVar3 != 0 && (*(char *)(*param_5 + 0x23 + (int)param_5) == '\0'))) {
    iVar3 = *param_5 + -1;
    *param_5 = iVar3;
  }
  iVar3 = param_3[4];
  piVar7 = param_3 + 4;
  param_5 = (int *)0x0;
  if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
    do {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar5 + -8) == 0) {
        piStack_28 = (int *)(iVar5 + -0xc);
        iStack_2c = iVar5 + -0x10;
        puStack_30 = &param_5;
        iStack_34 = param_1;
        uStack_38 = 0x9b7e9c;
        piVar4 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
        if (piVar4 != (int *)0x0) {
          *(undefined1 *)(*piVar8 + 3 + (int)piVar8) = param_5._0_1_;
          iVar3 = piVar4[3];
          piStack_28 = (int *)0x9b7f41;
          (**(code **)(*piVar4 + 8))();
          piStack_28 = (int *)0x9b7f48;
          iVar5 = FUN_009ab930();
          piStack_28 = (int *)0x9b7f53;
          piVar4 = (int *)FUN_009ac350();
          if (iVar3 != -1) {
            iStack_2c = 0;
            puStack_30 = (undefined4 *)0x5011;
            iStack_34 = 0x9b7f6d;
            piStack_28 = piVar7;
            piVar6 = (int *)FUN_009a8d50();
            if (piVar6 != (int *)0x0) {
              piVar6[0x2a] = param_3[5];
              piStack_28 = piVar8;
              iStack_2c = 0x9b7f8f;
              Buf_CopyLengthPrefixed();
              iStack_2c = 0x9b7f97;
              piStack_28 = (int *)iVar3;
              (**(code **)(*piVar6 + 0x14))();
              iStack_2c = DAT_01106dd8;
              puStack_30 = (undefined4 *)0x38;
              iStack_34 = 0x9b7fa4;
              iVar3 = Wrap_AkMalloc_009c7590();
              if (iVar3 != 0) {
                puStack_30 = (undefined4 *)0x9b7fbb;
                iVar3 = FUN_00990310();
                if (iVar3 != 0) {
                  iStack_2c = param_7;
                  puStack_30 = (undefined4 *)0x9b7fd1;
// ===== 009b8160 FUN_009b8160

/* AI guess (low): Class_GetRtpcFlagForId - Looks up id and returns flag from entry; structural */

uint FUN_009b8160(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  undefined3 uVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xffffff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,8,param_1);
    fVar8 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10
                             | (ushort)(fVar8 == fVar7) << 0xe) >> 8);
    if (fVar8 == fVar7) {
      return (uint)uVar3 << 8;
    }
    return CONCAT31(uVar3,1);
  }
  piVar5 = *(int **)(in_ECX + 0x74);
  piVar1 = *(int **)(in_ECX + 0x78);
  bVar6 = piVar5 == piVar1;
  if (!bVar6) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar1);
    bVar6 = piVar5 == piVar1;
  }
  uVar4 = (undefined3)(uVar2 >> 8);
  if ((!bVar6) && (piVar5 + 1 != (int *)0x0)) {
    return CONCAT31(uVar4,*(undefined1 *)(piVar5[1] + 0x35));
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar2 = CONCAT31(uVar4,*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar2;
}



// ===== 009b81e0 FUN_009b81e0

/* AI guess (low): Wrap_9b20e0 - Forwards to FUN_009b20e0 */

int FUN_009b81e0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Vector_RemoveValueDword(param_1);
  if (iVar1 == 1) {
    (**(code **)(*in_ECX + 0x40))();
  }
  return iVar1;
}



// ===== 009b8590 FUN_009b8590

/* AI guess (low): Obj_ProcessPositionUpdate - Updates position through helpers */

void FUN_009b8590(undefined4 param_1,float param_2,float param_3)

{
  char cVar1;
  int in_ECX;
  
  Fixed_ConvertTenthsToShort(param_1);
  cVar1 = FUN_009b9370(1);
  if (cVar1 != '\0') {
    FUN_009aa660(0.0 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1,0,0);
  }
  *(undefined2 *)(in_ECX + 0x50) = 0;
  if (((param_2 != 0.0) || (param_3 != 0.0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = Obj_GetOrCreateChild();
    if (cVar1 != '\0') {
      *(float *)(*(int *)(in_ECX + 0x80) + 4) = param_2;
      *(float *)(*(int *)(in_ECX + 0x80) + 8) = param_3;
    }
  }
  return;
}



// ===== 009b8650 FUN_009b8650

/* AI guess (low): Obj_SetPairAndUpdate - Updates two float fields and a short, calls helpers */

void FUN_009b8650(undefined4 param_1,float param_2,float param_3)

{
  char cVar1;
  int in_ECX;
  
  Fixed_ConvertTenthsToShort(param_1);
  cVar1 = FUN_009b9370(0x4000);
  if (cVar1 != '\0') {
    FUN_009aa6e0(0.0 - (float)(int)*(short *)(in_ECX + 0x52) * 0.1,0,0);
  }
  *(undefined2 *)(in_ECX + 0x52) = 0;
  if (((param_2 != 0.0) || (param_3 != 0.0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = Obj_GetOrCreateChild();
    if (cVar1 != '\0') {
      *(float *)(*(int *)(in_ECX + 0x80) + 0xc) = param_2;
      *(float *)(*(int *)(in_ECX + 0x80) + 0x10) = param_3;
    }
  }
  return;
}



// ===== 009b8720 FUN_009b8720

/* AI guess (low): Class_SetPriorityWithDelta - sets short field, delta update */

void FUN_009b8720(int param_1,int param_2,int param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009b9370(4);
  if (cVar1 != '\0') {
    FUN_009aa620(param_1 - *(short *)(in_ECX + 0x54),0,0);
  }
  *(short *)(in_ECX + 0x54) = (short)param_1;
  if (((param_2 != 0) || (param_3 != 0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = Obj_GetOrCreateChild();
    if (cVar1 != '\0') {
      *(int *)(*(int *)(in_ECX + 0x80) + 0x14) = param_2;
      *(int *)(*(int *)(in_ECX + 0x80) + 0x18) = param_3;
    }
  }
  return;
}



// ===== 009b92a0 FUN_009b92a0

/* AI guess (low): Node_ApplyChannelsEnable - enable/disable child channels */

void FUN_009b92a0(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (param_1 == '\0') {
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        FUN_0099f410();
        return;
      }
    }
    else {
      if (iVar1 != 0) {
        Obj_TransitionState1To2(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        Obj_TransitionState1To2(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        Obj_TransitionState1To2(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        Obj_TransitionState1To2();
        return;
      }
    }
  }
  return;
}



// ===== 009b9370 FUN_009b9370

/* AI guess (low): Mode_MapStateToValue - maps numeric mode code via helper calls */

undefined4 FUN_009b9370(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0xc0))();
  if (iVar2 == 0) {
    return 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0xd0))();
  if (cVar1 == '\0') {
    return 1;
  }
  if (param_1 < 0x2001) {
    if (param_1 == 0x2000) {
      param_1 = FUN_009aadb0();
    }
    else if (param_1 == 1) {
      param_1 = FUN_009aac50();
    }
    else if (param_1 == 4) {
      param_1 = GetFieldBits0x20();
    }
  }
  else if (param_1 == 0x4000) {
    param_1 = FUN_009aae60();
  }
  if (param_1 == 1) {
    return 0;
  }
  return 1;
}



// ===== 009b9510 FUN_009b9510

/* AI guess (low): Obj_UpdateEmitter - Updates emitter parameters */

void FUN_009b9510(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x14),0x80000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      local_14 = *(float *)(param_1 + 0x28);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x52) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x28);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x80001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x28);
      *(float *)(param_1 + 0x28) = local_10;
      FUN_009aa6e0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009b9740 FUN_009b9740

/* AI guess (low): Audio_SetRtpcValue - sets parameter value with optional ramp, purpose partly
   unclear */

void FUN_009b9740(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  int local_1c [3];
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x1c),0x20000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_1c[2] = *(int *)(param_1 + 0x30);
      if (param_3 == 0) {
        local_10 = 0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - *(short *)(in_ECX + 0x54);
      }
      else if (param_3 == 2) {
        local_10 = local_1c[2] + param_2;
        if (param_2 < 1) {
          if (local_10 < -999999999) {
            local_10 = -1000000000;
          }
        }
        else if (999999999 < local_10) {
          local_10 = 1000000000;
        }
      }
      if ((local_1c[2] != local_10) && (param_5 != 0)) {
        local_8 = param_4;
        local_1c[1] = 0x20002;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar1 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
        return;
      }
      *(int *)(param_1 + 0x30) = local_10;
      FUN_009aa620(local_10 - local_1c[2],*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// ===== 009b9930 FUN_009b9930

/* AI guess (low): Obj_ResolveFlag - Resolves flag via helper */

int FUN_009b9930(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int *piStack_4;
  
  (**(code **)(*in_ECX + 0x74))();
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    in_ECX[0x13] = 0;
    in_ECX[0x12] = -1;
    return 0x47;
  }
  if (param_2 != '\0') {
    return 0x1f;
  }
  piStack_4 = (int *)0x0;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
    if (iVar1 != 1) {
      in_ECX[0x13] = 0;
      in_ECX[0x12] = -1;
      (**(code **)(*in_ECX + 0x40))();
      return iVar1;
    }
  }
  if ((in_ECX[0x13] == 0) && (param_1 != -2)) {
    iVar1 = Callback_LookupAndInvoke(&PTR_PTR_0110c808,param_1,&piStack_4);
    if ((iVar1 != 1) || (piStack_4 == (int *)0x0)) {
      return 2;
    }
    iVar1 = (**(code **)(*piStack_4 + 8))(&PTR_PTR_0110c808,param_3,param_4);
    if (iVar1 != 1) {
      (**(code **)(*piStack_4 + 0xc))(&PTR_PTR_0110c808);
      return iVar1;
    }
  }
  in_ECX[0x13] = (int)piStack_4;
  in_ECX[0x12] = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// ===== 009b9a40 FUN_009b9a40

/* AI guess (low): Obj_ResetCurrentState - calls virtual slots and resets state fields */

undefined4 FUN_009b9a40(char param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  (**(code **)(*in_ECX + 0x74))();
  if (param_1 != '\0') {
    return 0x1f;
  }
  uVar1 = 2;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x12] = -1;
  (**(code **)(*in_ECX + 0x40))();
  return uVar1;
}



// ===== 009b9a90 FUN_009b9a90

/* AI guess (low): Dispatch_CheckFlagAndForward - checks flag bit then forwards through vtable */

undefined4
FUN_009b9a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *in_ECX;
  undefined4 unaff_EBX;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    return 0x47;
  }
  if (in_ECX[0x13] == 0) {
    return 0x1f;
  }
  (*(code *)**(undefined4 **)in_ECX[0x13])(param_3,param_4,param_5);
  (**(code **)(*in_ECX + 0x70))(unaff_EBX,param_3,param_4,param_5);
  return unaff_EBX;
}



// ===== 009b9b40 FUN_009b9b40

/* AI guess (low): Class_SetFlag20AndNotify - sets flag bit 0x20 then vtable calls */

undefined4 FUN_009b9b40(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  *(byte *)(in_ECX + 0x17) =
       *(byte *)(in_ECX + 0x17) ^ ((char)param_2 << 5 ^ *(byte *)(in_ECX + 0x17)) & 0x20;
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  if (iVar1 == 0) {
    Thread_PostMessage(in_ECX[3],4 - (uint)((char)param_2 != '\0'),param_1);
  }
  (**(code **)(*in_ECX + 0xf0))(param_2);
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_2,0,0);
  return 1;
}



// ===== 009b9c70 FUN_009b9c70

/* AI guess (low): Call_WithFlagBit5C - Forwards call using flag bit from offset 0x5C */

void FUN_009b9c70(undefined4 param_1)

{
  int in_ECX;
  
  FX_BypassPrerendered(0,*(byte *)(in_ECX + 0x5c) >> 5 & 1,param_1,1);
  return;
}



// ===== 009b9c90 FUN_009b9c90

/* AI guess (low): Obj_SetOwnerAndNotify - Swaps owner link and calls notify virtuals */

void FUN_009b9c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0xf];
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      Table_RemoveKeyIfFound(iVar1,in_ECX);
      (**(code **)(*in_ECX + 0xe4))();
    }
    if (param_1 != 0) {
      in_ECX[0xf] = param_1;
      FUN_0099dd10(param_1,in_ECX);
      iVar1 = *in_ECX;
      uVar2 = Table_LookupWithDefault(param_1);
      (**(code **)(iVar1 + 200))(uVar2);
    }
    (**(code **)(*in_ECX + 0xec))();
  }
  return;
}



// ===== 009b9d00 FUN_009b9d00

/* AI guess (low): Obj_ResetAndVirtualRelease - releases item, clears field, vtable call */

void FUN_009b9d00(void)

{
  int *in_ECX;
  
  if (in_ECX[0xf] != 0) {
    Table_RemoveKeyIfFound(in_ECX[0xf],in_ECX);
    in_ECX[0xf] = 0;
  }
  in_ECX[0x10] = 0;
                    /* WARNING: Could not recover jumptable at 0x009b9d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0xec))();
  return;
}



// ===== 009b9d90 FUN_009b9d90

/* AI guess (low): Stub_Noop_009b9d90 - Empty body, no callees */

void FUN_009b9d90(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009b9d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x40))();
  return;
}



// ===== 009b9da0 FUN_009b9da0

/* AI guess (low): Unk_SetWord - Stores word argument, no callees */

void FUN_009b9da0(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x58) = param_1;
  return;
}



// ===== 009b9db0 FUN_009b9db0

/* AI guess (low): Class_ToggleFlagBit1 - flips bit 1 of flags byte at +0x5c */

void FUN_009b9db0(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x5c)) & 2;
  return;
}



// ===== 009b9dd0 FUN_009b9dd0

/* AI guess (low): Flag_SetBit0 - Sets or clears bit 0 of flag byte */

void FUN_009b9dd0(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ param_1) & 1;
  return;
}



// ===== 009ba2e0 FUN_009ba2e0

/* AI guess (low): Obj_EnsureLazyCreate_009ba2e0 - lazily creates 0x24-byte object with vtable */

bool FUN_009ba2e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x24,DAT_01106dd8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      *puVar1 = &PTR_LAB_00f64420;
      *(undefined4 **)(in_ECX + 0x20) = puVar1;
      return *(int *)(in_ECX + 0x20) != 0;
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return *(int *)(in_ECX + 0x20) != 0;
}



// ===== 009ba620 FUN_009ba620

/* AI guess (low): Setter_FieldByIndex4 - stores argument into one of four fields by index */

void FUN_009ba620(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_2) {
    case 0:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = param_1;
      return;
    case 1:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = param_1;
      return;
    case 2:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = param_1;
      return;
    case 3:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = param_1;
    }
  }
  return;
}



// ===== 009ba690 FUN_009ba690

/* AI guess (low): Get_FieldByIndexSwitch - switch returns one of four fields by index */

undefined4 FUN_009ba690(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_1) {
    case 0:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14);
    case 1:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c);
    case 2:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18);
    case 3:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20);
    }
  }
  return 0;
}



// ===== 009ba770 FUN_009ba770

/* AI guess (low): Obj_SetFloatReturnChanged - stores float value and returns change flags */

ushort FUN_009ba770(float param_1)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int in_ECX;
  
  uVar3 = FUN_009ba2e0();
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xff00;
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  fVar1 = *(float *)(iVar2 + 8);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 8) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 8) = param_1;
  return CONCAT11(bVar4,1);
}



// ===== 009ba7c0 FUN_009ba7c0

/* AI guess (low): Value_CompareUpdateFloat - Compares stored float to argument, updates it, returns
   flag */

ushort FUN_009ba7c0(float param_1)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int in_ECX;
  
  uVar3 = FUN_009ba2e0();
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xff00;
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  fVar1 = *(float *)(iVar2 + 0x10);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 0x10) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 0x10) = param_1;
  return CONCAT11(bVar4,1);
}



// ===== 009bad10 FUN_009bad10

/* AI guess (low): Obj_InitVtableAndFields - sets vtables and initial counters */

void FUN_009bad10(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[10];
  *in_ECX = (int)&PTR_FUN_00f64528;
  in_ECX[7] = (int)&PTR_LAB_00f64524;
  if (iVar2 != in_ECX[0xb]) {
    do {
      if (*(void **)(iVar2 + 0x10) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (iVar2 != in_ECX[0xb]);
  }
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  if (DAT_0195ae4c != 0) {
    in_ECX[0x18] = 0;
    List_RemoveByIdLocked(in_ECX);
  }
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
  }
  if (in_ECX[0xf] != 0) {
    Table_RemoveKeyIfFound(in_ECX[0xf],in_ECX);
  }
  if (in_ECX[0x11] != 0) {
    (*(code *)**(undefined4 **)(in_ECX[0x11] + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x11]);
  }
  iVar2 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar2 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar2 = in_ECX[0xe] - in_ECX[0xd];
  }
  pvVar1 = (void *)in_ECX[0xd];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xe] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    in_ECX[0xc] = 0;
  }
  if (in_ECX[8] != 0) {
    Struct_ReleaseFourHandles();
    if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[8])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[8]);
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// ===== 009baf10 FUN_009baf10

/* AI guess (low): Obj_BeginEndSequence - virtual begin, helper, virtual end */

undefined4 FUN_009baf10(undefined4 param_1)

{
  int *in_ECX;
  undefined4 unaff_ESI;
  undefined4 uStack_c;
  uint uStack_8;
  
  (**(code **)(*in_ECX + 0xe8))(param_1);
  uStack_8 = uStack_8 | 1;
  Table_FindOrAppendEntry16(param_1,unaff_ESI,uStack_c,uStack_8);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009baf70 FUN_009baf70

/* AI guess (low): Obj_ApplyNewChild - calls virtuals and attaches child object */

undefined4 FUN_009baf70(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int *unaff_retaddr;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar1 = Table_FindOrAppendEntry16(param_2,unaff_retaddr,unaff_retaddr[3],uStack_8);
  if (iVar1 == 0) {
    return 2;
  }
  (**(code **)(*unaff_retaddr + 4))();
  Obj_SetIdAndFlagIsZero(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009bb000 FUN_009bb000

/* AI guess (low): Obj_BindWithCallbacks - Looks up object, binds via callbacks, returns status
   codes */

undefined4 FUN_009bb000(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  piVar1 = (int *)HashTable_FindAndRef(param_1);
  if (piVar1 == (int *)0x0) {
    return 0x10;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar2 = Table_FindOrAppendEntry16(param_2,piVar1,param_1,uStack_8);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  Obj_SetIdAndFlagIsZero(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009bb0e0 FUN_009bb0e0

/* AI guess (low): Unk_VcallPair_009bb0e0 - Vtable calls on two objects */

undefined4 FUN_009bb0e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0xd];
  piVar1 = (int *)in_ECX[0xe];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 4;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      if ((*(byte *)(piVar2 + 3) & 1) == 0) {
        FUN_009aab70();
        (**(code **)(*(int *)piVar2[1] + 8))();
      }
      Vec_EraseValue(param_1);
      (**(code **)(*in_ECX + 0xec))();
      return 1;
    }
  }
  (**(code **)(*in_ECX + 0xec))();
  return 0xf;
}



// ===== 009bb340 FUN_009bb340

/* AI guess (low): Class_ShutdownAndMaybeFree - Calls shutdown helper then optional free by flag */

void FUN_009bb340(byte param_1)

{
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009bb380 FUN_009bb380

/* AI guess (low): Obj_SetField4c - stores parameter into field at 0x4c */

void FUN_009bb380(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  return;
}



// ===== 009bb410 FUN_009bb410

/* AI guess (low): Unk_SetField0x8C - stores argument at offset 0x8C, returns 1 */

undefined4 FUN_009bb410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  return 1;
}



// ===== 009bb4a0 FUN_009bb4a0

/* AI guess (low): Class_InitDefaultsB - zeroes fields and copies nine default dwords */

undefined4 FUN_009bb4a0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(in_ECX + 0x20) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  puVar2 = &DAT_01106ef8;
  puVar3 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4c) = 1;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x68) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  return 1;
}



// ===== 009bb600 FUN_009bb600

/* AI guess (low): List_FindKeyOrFallback - Searches list by key, else calls 009A1AB0 */

void FUN_009bb600(int param_1)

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



// ===== 009bb640 FUN_009bb640

/* AI guess (low): Wrap_Call_009a1ab0 - Thin wrapper around one helper */

void FUN_009bb640(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    Pool_AllocNode8(puVar1[1]);
  }
  return;
}



// ===== 009bb700 FUN_009bb700

/* AI guess (low): Audio_DestroyBufferedObj - destructor frees buffer and resets vtable */

void FUN_009bb700(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  Registry_DispatchToListeners();
  FUN_009a1e80();
  pvVar1 = (void *)in_ECX[0x21];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x22] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x21] = 0;
    in_ECX[0x22] = 0;
    in_ECX[0x20] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009bb760 FUN_009bb760

/* AI guess (low): Class_DeletingDtorI - base cleanup helper then conditional free */

void FUN_009bb760(byte param_1)

{
  FUN_009bb700();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009bb7e0 FUN_009bb7e0

/* AI guess (low): Wrap_Unk_0099bd40 - Forwards constant 2 to helper, returns one */

undefined4 FUN_009bb7e0(void)

{
  Pool_AllocAndStorePair(2);
  return 1;
}



// ===== 009bb840 FUN_009bb840

/* AI guess (low): Obj_QueryConditional - Returns helper result when field nonzero */

uint FUN_009bb840(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uVar1 = FUN_009b6d70(param_1,0,0);
  }
  return uVar1;
}



// ===== 009bb860 FUN_009bb860

/* AI guess (low): Wrap_Call6B80 - thin wrapper forwarding to FUN_009b6b80 */

void FUN_009bb860(void)

{
  FUN_009b6b80();
  return;
}



// ===== 009bb9e0 FUN_009bb9e0

/* AI guess (low): SetStateThreeAndNotify - Sets state to three then invokes helper */

void FUN_009bb9e0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// ===== 009bba00 FUN_009bba00

/* AI guess (low): Obj_ClearField0xA8 - Clears field at +0xA8 */

undefined4 FUN_009bba00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  return 1;
}



// ===== 009bba10 FUN_009bba10

/* AI guess (low): Obj_EnableAndInit - sets flag at +0xA8 and calls init helper */

void FUN_009bba10(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  FUN_0099bd70();
  return;
}



// ===== 009bba30 FUN_009bba30

/* AI guess (low): Class_SetState3 - Sets state field to 3 */

void FUN_009bba30(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// ===== 009bbb00 FUN_009bbb00

/* AI guess (low): Stream_ReadNextSlice - reads next stream descriptor fields */

undefined4 FUN_009bbb00(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 100);
  uVar2 = param_1[4] ^ (param_1[4] ^ *(uint *)(iVar1 + 0x1c)) & 0x1f;
  param_1[4] = uVar2;
  *param_1 = *(undefined4 *)(iVar1 + 0xc);
  param_1[4] = param_1[4] ^ (uVar2 ^ *(uint *)(iVar1 + 0x1c)) & 0x20;
  if (((byte)*(undefined4 *)(iVar1 + 0x1c) & 0x1f) == 2) {
    param_1[1] = *(undefined4 *)(in_ECX + 200);
    param_1[3] = 4;
    param_1[2] = 0xffffffff;
    return 1;
  }
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[3] = *(undefined4 *)(iVar1 + 8);
  param_1[2] = *(undefined4 *)(iVar1 + 0x18);
  return 1;
}



// ===== 009bbb80 FUN_009bbb80

/* AI guess (low): Accessor_GetNestedField_009bbb80 - returns field from nested object at 0x0C */

undefined4 FUN_009bbb80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
}



// ===== 009bbb90 FUN_009bbb90

/* AI guess (low): Obj_QueryProperty - calls vfunc 0x6c, stores result */

undefined4 * FUN_009bbb90(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x6c))();
  *param_1 = uVar1;
  return param_1;
}



// ===== 009bbbb0 FUN_009bbbb0

/* AI guess (low): Wrap_Unk_0099bd70 - Forwards to helper, returns one */

undefined4 FUN_009bbbb0(void)

{
  FUN_0099bd70();
  return 1;
}



// ===== 009bbbe0 FUN_009bbbe0

/* AI guess (low): Wrap_CallUnk9a9cf0 - forwards call to one helper */

void FUN_009bbbe0(void)

{
  Obj_SetPair20();
  return;
}



// ===== 009bbc10 FUN_009bbc10

/* AI guess (low): Getter_GetOrDefaultOne - Returns field or default value 1 */

undefined4 FUN_009bbc10(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0x34) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + 8);
  }
  return uVar1;
}



// ===== 009bbc20 FUN_009bbc20

/* AI guess (low): Snapshot_CopyAndCacheHandles - copies 12 dwords, resolves four handles */

void FUN_009bbc20(int *param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(*(int *)(in_ECX + 0x80) + 0x50);
  piVar4 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  iVar2 = 4;
  do {
    if (*param_1 != -1) {
      cVar1 = Map_GetFlagForId(*param_1);
      if (cVar1 != '\0') {
        param_1[1] = 0;
      }
    }
    param_1 = param_1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 009bbc70 FUN_009bbc70

/* AI guess (low): Audio_AttachPlayingEvent - Vtable calls to attach event instance */

undefined4 FUN_009bbc70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_10 [16];
  
  iVar4 = *(int *)(in_ECX + 100);
  if (((int *)(iVar4 + 4) != (int *)0x0) && (((byte)*(undefined4 *)(iVar4 + 0x1c) & 0x1f) == 2)) {
    piVar1 = *(int **)(iVar4 + 4);
    if (piVar1 == (int *)0x0) {
      Cmd_QueueAndSignal(0x3ef);
      return 2;
    }
    iVar2 = (**(code **)(*piVar1 + 4))(&PTR_PTR_0110c808);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(in_ECX + 200) = iVar2;
      FUN_0099bf60(piVar1,iVar2);
    }
  }
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x60) + 0xf4))(local_10,*(undefined4 *)(in_ECX + 0x80));
  if (unaff_ESI != -1) {
    iVar4 = (**(code **)(*unaff_EBX + 4))(&PTR_PTR_0110c808);
    if ((unaff_ESI != 0) && (iVar4 != 0)) {
      *(int **)(in_ECX + 0xbc) = unaff_EBX;
      *(undefined4 *)(in_ECX + 0xb4) = unaff_EDI;
      *(int *)(in_ECX + 0xb8) = iVar4;
      *(undefined1 *)(in_ECX + 0xc0) = local_10[0];
      uVar3 = FUN_0099bf60(unaff_ESI,iVar4);
    }
  }
  return uVar3;
}



// ===== 009bbe10 FUN_009bbe10

/* AI guess (low): Audio_DispatchSlotCall_009bbe10 - selects slot by pointer match and calls helper
    */

undefined4 FUN_009bbe10(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = 1;
  if (*param_1 == *(int *)(in_ECX + 0xb4)) {
    iVar2 = *(int *)(in_ECX + 0xb8);
  }
  else {
    if (*param_1 != *(int *)(in_ECX + 0xc4)) {
      return 1;
    }
    iVar2 = *(int *)(in_ECX + 200);
  }
  if (iVar2 != 0) {
    uVar1 = FUN_009a5a20(iVar2,param_1[1],param_1[2],param_1[3],param_1[6],param_1[4],param_1[5],
                         *(undefined4 *)(in_ECX + 0x80),0);
  }
  return uVar1;
}



// ===== 009bbe70 FUN_009bbe70

/* AI guess (low): Dispatch_ForSlotId - Compares id with two slots, forwards to helper on match */

undefined4 FUN_009bbe70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    uVar1 = Audio_RemoveMatchingEntry(*(undefined4 *)(in_ECX + 0xb8),param_2,param_3,0);
    return uVar1;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    uVar1 = Audio_RemoveMatchingEntry(*(undefined4 *)(in_ECX + 200),param_2,param_3,0);
  }
  return uVar1;
}



// ===== 009bbf80 FUN_009bbf80

/* AI guess (low): Obj_SetLimitValue - Sets limit field to 200 */

void FUN_009bbf80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 0xb8))(param_2,param_3,param_4);
    return;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 200))(param_2,param_3,param_4);
  }
  return;
}



// ===== 009bbfd0 FUN_009bbfd0

/* AI guess (low): Obj_NotifyTargetIfSet - Calls virtual notify on target when target and key set */

void FUN_009bbfd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// ===== 009bc180 FUN_009bc180

/* AI guess (low): Obj_UpdateFlagsLocked - locks section, copies word, sets flag, notifies */

undefined4 FUN_009bc180(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  uVar1 = Getter_RandomizedSum();
  *(undefined2 *)(in_ECX + 0xcc) = uVar1;
  if (((*(byte *)(in_ECX + 0xad) & 4) == 0) &&
     (*(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 4, *(int *)(in_ECX + 0x110) != 0)) {
    uVar2 = FUN_009b6e30();
    FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bc350 FUN_009bc350

/* AI guess (low): Player_ResetVolumeAndStop - Locks, sets flag and volume sentinel, stops
   sub-players */

undefined4 FUN_009bc350(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) == 0)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
    *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
    *(undefined1 *)(in_ECX + 0xaf) = 0;
    if (param_1 == '\0') {
      Pool_AllocAndStorePair(4);
    }
    if (*(int *)(in_ECX + 0x50) != 0) {
      Obj_TransitionState1To2(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// ===== 009bc850 FUN_009bc850

/* AI guess (low): Light_ComputeIntensity - multiplies color factors, adds offsets, writes two
   floats */

void FUN_009bc850(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float local_4;
  
  fVar1 = 1.0;
  for (iVar3 = *(int *)(in_ECX + 0x1c); iVar3 != *(int *)(in_ECX + 0x20); iVar3 = iVar3 + 0xc) {
    fVar1 = fVar1 * (float)*(byte *)(iVar3 + 8) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xae) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xae) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xaf) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xaf) * 0.003921569;
  }
  local_4 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 0x24);
  if (0.0 <= local_4) {
    local_4 = 0.0;
  }
  fVar2 = *(float *)(in_ECX + 0x70) + *(float *)(in_ECX + 0x28);
  if (0.0 <= fVar2) {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x6c) = (local_4 - -96.3) * fVar1 - 96.3;
  *(float *)(in_ECX + 0x74) = (fVar2 - -96.3) * fVar1 - 96.3;
  return;
}



// ===== 009bc920 FUN_009bc920

/* AI guess (low): Obj_ClearFlagAndNotify - Clears flag under critical section, then notifies target
    */

void FUN_009bc920(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((*(int **)(in_ECX + 0x60) != (int *)0x0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// ===== 009bcca0 FUN_009bcca0

/* AI guess (low): Game_UpdateBufferPlayback - locks, updates playback state and clamps values */

undefined4 FUN_009bcca0(uint param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_14;
  uint local_10;
  
  uVar3 = param_1;
  *(undefined1 *)(param_1 + 100) = 0;
  iVar8 = *(int *)(in_ECX + 0x34);
  if (iVar8 == 0) {
    return 1;
  }
  if ((*(char *)(iVar8 + 0x61) != '\0') || ((*(byte *)(in_ECX + 0xac) & 2) == 0)) {
    *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 2;
    *(undefined1 *)(param_1 + 100) = 1;
  }
  if (*(int *)(iVar8 + 8) == 2) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(int *)(in_ECX + 0x110) != 0) {
      param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar8 + 0x62));
      FUN_009bf3c0(param_1);
      if ((((char)param_1 != '\0') && ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0))
         && (cVar5 = FUN_009bf300(), cVar5 != '\0')) {
        uVar7 = FUN_009b6e30();
        FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar7);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(char *)(iVar8 + 0x60) != '\0') {
      fVar2 = *(float *)(iVar8 + 0x58);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x30) = fVar2;
      *(float *)(iVar8 + 0x48) = -fVar2;
      fVar2 = *(float *)(iVar8 + 0x5c);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x38) = fVar2;
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      *(float *)(iVar8 + 0x50) = -fVar2;
      *(undefined4 *)(iVar8 + 0x34) = 0;
      Vec3_Normalize((float *)(iVar8 + 0x48));
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      *(undefined4 *)(iVar8 + 0x40) = 0;
      *(undefined4 *)(iVar8 + 0x44) = 0;
    }
    *(undefined4 *)(uVar3 + 0x60) = 1;
    puVar11 = (undefined4 *)(iVar8 + 0x30);
    puVar12 = (undefined4 *)(uVar3 + 0x10);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
// ===== 009bd0c0 FUN_009bd0c0

/* AI guess (low): Obj_DispatchMatchingEntries - walks two lists, dispatches matching entries */

undefined4 FUN_009bd0c0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x104))();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xb4)) && (*(int *)(in_ECX + 0xb8) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 0xb8),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  iVar1 = Get_EmbeddedAt24();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xc4)) && (*(int *)(in_ECX + 200) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 200),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  return uVar2;
}



// ===== 009bd4d0 FUN_009bd4d0

/* AI guess (low): Session_JoinOrAttach - attaches player to session candidate */

int FUN_009bd4d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) ||
     (iVar2 = FUN_009953f0(*(int *)(in_ECX + 0x48),in_ECX + 8), iVar2 == 1)) {
    iVar2 = FUN_009bbc70();
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = FUN_009bd0c0();
    if (iVar2 != 1) {
      return iVar2;
    }
    piVar1 = (int *)(in_ECX + 0x34);
    *piVar1 = 0;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(piVar1,*(undefined4 *)(in_ECX + 0x80),0);
    if (*piVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      iVar2 = *piVar1;
      if (((iVar2 != 0) && (*(int *)(iVar2 + 8) == 2)) && (*(int *)(iVar2 + 0x74) != 0)) {
        iVar2 = *(int *)(iVar2 + 4);
        if ((*param_1 != 0) && (param_1[1] == iVar2)) {
          *(int *)(in_ECX + 0x110) = *param_1;
          *(int *)(in_ECX + 0x114) = param_1[1];
        }
        if (*(int *)(in_ECX + 0x110) == 0) {
          iVar3 = Registry_AddObject(0);
          *(int *)(in_ECX + 0x110) = iVar3;
          if (iVar3 != 0) {
            uVar4 = FUN_009b6e30();
            FUN_009c6a70(*(undefined4 *)(in_ECX + 0x110),uVar4);
            *(int *)(in_ECX + 0x114) = iVar2;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    }
    iVar2 = 1;
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_009bf3a0(*(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc));
      FUN_009bf3b0(*(undefined4 *)(in_ECX + 0x48));
      FUN_0099f280(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    }
  }
  uVar4 = FUN_009aa1e0(in_ECX + 0xdc,in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xd8) = uVar4;
  return iVar2;
}



// ===== 009bd6f0 FUN_009bd6f0

/* AI guess (low): Player_TryStartSequence - Locks, sets flag, starts or queues sequence */

undefined4 FUN_009bd6f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x118);
  EnterCriticalSection(lpCriticalSection);
  if (((*(byte *)(in_ECX + 0xad) & 2) == 0) &&
     ((*(int *)(in_ECX + 0x54) == 0 || ((*(byte *)(in_ECX + 0x58) & 2) == 0)))) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 1;
    if (*param_1 != 0) {
      Audio_StartVoice(1,0x2000000,*param_1,param_1[1],1);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    if (*(int *)(in_ECX + 0xa8) != 0) {
      if (*(int *)(in_ECX + 0x50) == 0) {
        *(undefined1 *)(in_ECX + 0xae) = 0;
        *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
        *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
        (*(code *)**(undefined4 **)(in_ECX + 8))(0,1);
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
      FUN_0099fa00(*(int *)(in_ECX + 0x50),0x2000000,0xc2c0999a,0,0);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
  }
  uVar1 = (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  LeaveCriticalSection(lpCriticalSection);
  return uVar1;
}



// ===== 009bd7f0 FUN_009bd7f0

/* AI guess (low): Obj_ProcessSynchronized - Processes object under critical section */

undefined4 FUN_009bd7f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x46);
  EnterCriticalSection(lpCriticalSection);
  in_ECX[0x34] = in_ECX[0x34] + 1;
  if (*param_1 != 0) {
    Audio_StartVoice(0,0x4000000,*param_1,param_1[1],1);
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  if (in_ECX[0x2a] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(0);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  if (in_ECX[0x15] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(1);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  FUN_0099fa00(in_ECX[0x15],0x4000000,0xc2c0999a,0,0);
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 009bd8c0 FUN_009bd8c0

/* AI guess (low): Obj_ProcessSynchronizedB - Processes object under critical section */

undefined4 FUN_009bd8c0(int *param_1,char param_2)

{
  int *in_ECX;
  
  if ((param_2 == '\0') && (1 < (uint)in_ECX[0x34])) {
    in_ECX[0x34] = in_ECX[0x34] - 1;
    return 1;
  }
  in_ECX[0x34] = 0;
  (**(code **)(*in_ECX + 0xc))();
  if (*param_1 != 0) {
    Audio_StartVoice(0,0x8000000,*param_1,param_1[1],0);
    return 1;
  }
  if (in_ECX[0x15] == 0) {
    *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
    FUN_009bc850();
    return 1;
  }
  FUN_0099fa00(in_ECX[0x15],0x8000000,0,0,0);
  return 1;
}



// ===== 009bda70 FUN_009bda70

/* AI guess (low): Obj_UpdateStateAndCopy - runs compact, virtual update, copies state fields */

undefined4 FUN_009bda70(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  Vec_CompactFlaggedItems();
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x7c))
                    (param_1,0xffffffff,in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x80),
                     ~(*(byte *)(in_ECX + 0xac) >> 2) & 1,in_ECX + 0x24,1);
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 4;
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x70) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  FUN_009bc850();
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 1;
  return uVar1;
}



// ===== 009bdd90 FUN_009bdd90

/* AI guess (low): Obj_SetFlagAndSubmit - Sets flag 8 and calls submit helper */

void FUN_009bdd90(void)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 8;
  local_8 = 0;
  local_4 = 4;
  FUN_009bd6f0(&local_8);
  return;
}



// ===== 009bde20 FUN_009bde20

/* AI guess (low): Obj_DestroyWithCritSection - Critical section teardown of sub-objects */

void FUN_009bde20(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_3c [7];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_Class_ReleaseResources_00f64660;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if ((*(byte *)((int)in_ECX + 0xad) & 0x10) == 0) {
    uStack_1c = in_ECX[0x20];
    *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) | 0x10;
    uStack_20 = 0x9bde70;
    (**(code **)(*(int *)in_ECX[0x18] + 0x68))();
  }
  if (in_ECX[0x2e] != 0) {
    List_RemoveByIdLocked();
  }
  if (in_ECX[0x32] != 0) {
    List_RemoveByIdLocked();
  }
  Class_ReleaseChildren();
  if (in_ECX[0x44] != 0) {
    if ((*(uint *)(in_ECX[0x44] + 0x1c) >> 1 & 1) != 0) {
      puVar2 = (undefined4 *)FUN_009b6e30();
      puVar2[1] = 0;
      *puVar2 = 0;
    }
    uStack_1c = 0x9bded6;
    Obj_DecrementRefOrError();
    in_ECX[0x44] = 0;
    in_ECX[0x45] = 0xffffffff;
  }
  if (in_ECX[0x14] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    Event_AllocQueueAndSignal
              (in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
               in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdf54;
    List_RemoveValueAndUpdate();
  }
  if (in_ECX[0x15] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    Event_AllocQueueAndSignal
              (in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
               in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdfc4;
    List_RemoveValueAndUpdate();
  }
  if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
    uVar4 = 6;
    if ((*(byte *)((int)in_ECX + 0xad) & 4) == 0) {
      uVar4 = 8;
    }
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
// ===== 009be130 FUN_009be130

/* AI guess (low): Queue_ReinsertLocked - Under lock reinserts or removes entry by flag */

void FUN_009be130(undefined4 param_1,undefined4 *param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_2;
  if (param_3 != '\0') {
    uVar2 = ~param_2[1] & 1 | local_4 & 0xfffffffc;
    Table_FindKeyWithFlag(&param_2,*param_2,uVar2);
    if ((param_2 != *(undefined4 **)(in_ECX + 0x20)) && (param_2 != (undefined4 *)0xfffffff8)) {
      if ((*(byte *)(puVar1 + 1) & 1) != 0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      Vec_EraseAt0xc(*puVar1,uVar2);
    }
  }
  if (((char)param_1 == -1) && ((param_3 == '\0' || ((*(byte *)(puVar1 + 1) & 1) != 0)))) {
    Vec_EraseAt0xc(*puVar1,puVar1[1]);
  }
  else {
    FUN_009b5180(*puVar1,puVar1[1],param_1);
  }
  FUN_009bc850();
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009be270 FUN_009be270

/* AI guess (low): Class_DestroyAndFree - Calls destroy helper then FUN_009c7610 */

void FUN_009be270(byte param_1)

{
  FUN_009bde20();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009be2d0 FUN_009be2d0

/* AI guess (low): Obj_ProcessPendingStates - updates two pending state handles by result */

int FUN_009be2d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = FUN_009bd4d0(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (in_ECX[0x14] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x14],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x14]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
      }
      else {
        List_RemoveValueAndUpdate(in_ECX[0x14],in_ECX + 1);
        in_ECX[0x14] = 0;
LAB_009be34c:
        if ((*(byte *)(in_ECX + 0x16) & 1) != 0) {
          in_ECX[5] = 2;
          *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfe;
        }
      }
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x14] = 0;
      }
      if (iVar2 == 0x18) goto LAB_009be34c;
    }
  }
  if (in_ECX[0x15] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x15],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x15]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
        goto LAB_009be3d5;
      }
      List_RemoveValueAndUpdate(in_ECX[0x15],in_ECX + 1);
      in_ECX[0x15] = 0;
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x15] = 0;
      }
      if (iVar2 != 0x18) goto LAB_009be3d5;
    }
    if ((*(byte *)(in_ECX + 0x16) & 2) != 0) {
      if (in_ECX[5] == 0) {
        in_ECX[5] = 1;
      }
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfd;
    }
  }
LAB_009be3d5:
  if (((in_ECX[5] == 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
    in_ECX[5] = 1;
    return 1;
  }
  return 1;
}



// ===== 009be500 FUN_009be500

/* AI guess (low): Unk_InterlockedCall_009be500 - Interlocked increment and helper calls */

void FUN_009be500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 *in_ECX;
  
  Ctor_CriticalSectionObj_009bd310(param_1,param_2,param_3,param_5,param_6,param_8,param_9);
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  iVar1 = param_4[4];
  in_ECX[0x52] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  *(byte *)(in_ECX + 0x67) = *(byte *)(in_ECX + 0x67) & 0xf8 | param_7 & 1;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = in_ECX[0x66] & 0xfffffff0;
  if (in_ECX[0x17] == 0) {
    in_ECX[0x17] = DAT_01106ef4;
    DAT_01106ef4 = DAT_01106ef4 + 1;
  }
  in_ECX[0x34] = param_4[5];
  if (in_ECX[0x14] == 0) {
    in_ECX[0x14] = *param_4;
    *param_4 = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^ (*(byte *)(param_4 + 3) ^ *(byte *)(in_ECX + 0x16)) & 1;
  }
  if (in_ECX[0x15] == 0) {
    in_ECX[0x15] = param_4[1];
    param_4[1] = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^
         (*(char *)((int)param_4 + 0xd) << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
  }
  in_ECX[0x53] = 0;
  Buffer_CopyTwoSizedBlocks(param_6);
  return;
}



// ===== 009be810 FUN_009be810

/* AI guess (low): Unk_Locked_009be810 - Many helpers under critical section */

void FUN_009be810(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((*(char *)(in_ECX + 0xac) < '\0') || ((*(byte *)(in_ECX + 0xad) & 1) != 0)) {
    w_LeaveCriticalSection();
    return;
  }
  Queue_DrainPending(1);
  iVar2 = (*(int *)(in_ECX + 0x198) << 0x1c) >> 0x1c;
  if (iVar2 == 1) {
    if (param_1 < 0x32) goto LAB_009be857;
  }
  else if (iVar2 != 4) goto LAB_009be857;
  if (*(int *)(in_ECX + 0x194) != 0) {
    piVar1 = (int *)(in_ECX + 0x148);
    piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
    if (piVar3 == (int *)0x0) {
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          RefObj_Release();
        }
        *piVar1 = 0;
      }
    }
    else {
      iVar2 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
      if (iVar2 != 0) {
        iVar2 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80));
        if (iVar2 != 0) {
          piVar3[0x2a] = *(int *)(in_ECX + 0xd0);
          Buf_CopyLengthPrefixed(in_ECX + 0x14c);
          (**(code **)(*piVar3 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
          Obj_SetOwnerLinked(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar2)
          ;
          FUN_009a87f0(in_ECX + 0x110);
          if (((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) == 1) {
            iVar5 = *(int *)(in_ECX + 400);
            if (param_1 / 2 <= *(int *)(in_ECX + 400)) {
              iVar5 = param_1 / 2;
            }
            uVar4 = Audio_MsToSamples(param_1 - iVar5);
            FUN_009a8920(in_ECX,iVar5);
          }
          else {
            iVar5 = Audio_MsToSamples(*(undefined4 *)(in_ECX + 400));
            uVar4 = iVar5 + *(int *)(in_ECX + 0xd4);
            if (uVar4 < 0x400) {
              uVar4 = 0x400;
            }
          }
          (**(code **)(*piVar3 + 0x18))(uVar4,0,0);
          *(int **)(iVar2 + 8) = piVar3;
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
          Audio_ProcessSoundInstance(iVar2);
          if ((0x3ff < uVar4) && (*(int *)(in_ECX + 0xd0) != 0)) {
            ObjList_RemoveAndRecycle(iVar2);
          }
        }
      }
      (**(code **)(*piVar3 + 8))();
      if (*(int *)(in_ECX + 0x148) != 0) {
        RefObj_Release();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
// ===== 009bea50 FUN_009bea50

/* AI guess (low): Obj_CreateLockedChild - under lock, creates child object and links it */

void FUN_009bea50(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(char *)(in_ECX + 0xac) < '\0') {
    w_LeaveCriticalSection();
    return;
  }
  Queue_DrainPending(1);
  if ((((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) != 3) || (*(int *)(in_ECX + 0x194) == 0)) {
    w_LeaveCriticalSection();
    return;
  }
  piVar1 = (int *)(in_ECX + 0x148);
  piVar2 = (int *)FUN_009a8d50(0x5011,0,piVar1);
  if (piVar2 == (int *)0x0) {
    if (*piVar1 != 0) {
      if (*piVar1 != 0) {
        RefObj_Release();
      }
      *piVar1 = 0;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
    w_LeaveCriticalSection();
    return;
  }
  piVar2[0x2a] = *(int *)(in_ECX + 0xd0);
  Buf_CopyLengthPrefixed(in_ECX + 0x14c);
  (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
  iVar3 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
  if ((iVar3 != 0) && (iVar3 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80)), iVar3 != 0)) {
    FUN_009a8a40(*(undefined4 *)(in_ECX + 0x50),*(byte *)(in_ECX + 0x58) & 1,iVar3);
    Obj_SetOwnerLinked(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar3);
    FUN_009a87f0(in_ECX + 0x110);
    if ((*(byte *)(in_ECX + 0xad) & 2) != 0) {
      FUN_009a8970();
    }
    FUN_009a8940(*(undefined4 *)(in_ECX + 0x5c));
    *(int **)(iVar3 + 8) = piVar2;
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
    Audio_ProcessSoundInstance(iVar3);
  }
  (**(code **)(*piVar2 + 8))();
  if (*piVar1 != 0) {
    RefObj_Release();
  }
  *piVar1 = 0;
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  w_LeaveCriticalSection();
  return;
}



// ===== 009bec10 FUN_009bec10

/* AI guess (low): Sound_ResetAndSetupLocked - Locks, resets state and runs setup routine */

undefined4 FUN_009bec10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  w_EnterCriticalSection();
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  if (*(int *)(in_ECX + 0x140) != 0) {
    if (*(int *)(in_ECX + 0x140) != 0) {
      RefObj_Release();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  uVar1 = Class_ReleaseResources(param_1,param_2);
  w_LeaveCriticalSection();
  return uVar1;
}



// ===== 009bec80 FUN_009bec80

/* AI guess (low): Voice_CreateAndStart - sets vtables, creates instance type 0x5011, starts it */

void FUN_009bec80(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *unaff_EBX;
  
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  w_EnterCriticalSection();
  Obj_SetFlag10AndNotify();
  Queue_DrainPending(0);
  if ((in_ECX[0x65] == 0) && (DAT_0195ae30 != 0)) {
    List_ProcessByClass0x5011(in_ECX);
  }
  if ((in_ECX[0x65] != 0) && ((*(byte *)(in_ECX + 0x2b) & 0x20) == 0)) {
    piVar2 = (int *)HashTable_FindAndRef(in_ECX[0x65]);
    piVar1 = in_ECX + 0x52;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
      if (piVar3 == (int *)0x0) {
        if (*piVar1 != 0) {
          if (*piVar1 != 0) {
            RefObj_Release();
          }
          *piVar1 = 0;
        }
      }
      else {
        if (*piVar1 != 0) {
          RefObj_Release();
        }
        *piVar1 = 0;
        piVar3[0x2a] = in_ECX[0x34];
        Buf_CopyLengthPrefixed(in_ECX + 0x53);
        (**(code **)(*piVar3 + 0x14))(piVar2[3]);
        iVar4 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
        if (iVar4 != 0) {
          iVar4 = FUN_00990310(in_ECX[0x20]);
          if (iVar4 != 0) {
            FUN_009a8a40(in_ECX[0x14],*(byte *)(in_ECX + 0x16) & 1,iVar4);
            Obj_SetOwnerLinked(in_ECX[0x15],*(byte *)(in_ECX + 0x16) >> 1 & 1,iVar4);
            FUN_009a87f0(in_ECX + 0x44);
            if ((*(byte *)(in_ECX + 0x2b) & 0x40) != 0) {
              FUN_009a8900(*(byte *)(in_ECX + 0x67) & 1);
              (**(code **)(*piVar3 + 0x18))(0x400,0,0);
            }
            iVar5 = (int)(in_ECX[0x66] << 0x1c) >> 0x1c;
            if (iVar5 == 2) {
              iVar5 = *piVar3;
              uVar6 = Audio_MsToSamples(in_ECX[100],0,0);
              (**(code **)(iVar5 + 0x18))(uVar6);
            }
            else if (iVar5 == 3) {
              FUN_009a8940(in_ECX[0x17]);
            }
            *(int **)(iVar4 + 8) = piVar3;
            *(undefined4 *)(iVar4 + 0x18) = in_ECX[0xe];
            *(undefined4 *)(iVar4 + 0x1c) = in_ECX[0xf];
            *(undefined4 *)(iVar4 + 0x20) = in_ECX[0x10];
            *(undefined4 *)(iVar4 + 0x24) = in_ECX[0x11];
            *(undefined4 *)(iVar4 + 0x28) = in_ECX[0x12];
            *(undefined4 *)(iVar4 + 0x2c) = in_ECX[0x13];
            Audio_ProcessSoundInstance(iVar4);
            if (((in_ECX[100] != 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
              ObjList_RemoveAndRecycle(iVar4);
            }
          }
          piVar2 = unaff_EBX;
        }
        (**(code **)(*piVar3 + 8))();
// ===== 009bf220 FUN_009bf220

/* AI guess (low): Class_DestroyAndFreeB - Calls destroy helper then FUN_009c7610 */

void FUN_009bf220(byte param_1)

{
  FUN_009bec80();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009bf290 FUN_009bf290

/* AI guess (low): Sound_SetStateAndValue - Stores value and sets state to two */

void FUN_009bf290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = param_1;
  *(undefined4 *)(in_ECX + 4) = 2;
  return;
}



// ===== 009bf2b0 FUN_009bf2b0

/* AI guess (low): Timer_SetOffsetAndFlag - Stores offset, computes derived float */

void FUN_009bf2b0(int param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  
  param_1 = param_1 - *(int *)(in_ECX + 0x48);
  iVar2 = *(int *)(in_ECX + 0x34) + param_1;
  fVar1 = (float)iVar2;
  *(int *)(in_ECX + 0x34) = iVar2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + param_1;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  *(float *)(in_ECX + 0x44) = -(fVar1 * *(float *)(in_ECX + 0x40));
  return;
}



// ===== 009bf300 FUN_009bf300

/* AI guess (low): Unk_IsZeroField4 - true when field at offset 4 is zero */

bool FUN_009bf300(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) == 0;
}



// ===== 009bf3a0 FUN_009bf3a0

/* AI guess (low): Unk_SetField0x64 - stores argument at offset 0x64 */

void FUN_009bf3a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = param_1;
  return;
}



// ===== 009bf3b0 FUN_009bf3b0

/* AI guess (low): Unk_SetField0x68 - Stores parameter at +0x68 */

void FUN_009bf3b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  return;
}



// ===== 009bf3c0 FUN_009bf3c0

/* AI guess (low): Unk_SetByteField0x21 - Stores argument byte at offset 0x21 */

void FUN_009bf3c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = param_1;
  return;
}



// ===== 009bf7b0 FUN_009bf7b0

/* AI guess (low): Stream_AdvanceCursor - cyclic cursor advance with flag-dependent wrap */

undefined4 FUN_009bf7b0(void)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar1 = *(uint *)(in_ECX + 0x1c);
    if ((uVar1 & 1) == 0) {
      cVar2 = '\0';
      *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + 1;
      if (*(ushort *)(in_ECX + 0x14) < *(ushort *)(in_ECX + 0x16)) {
        if ((uVar1 & 2) != 0) {
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 8;
        }
      }
      else {
        if ((uVar1 & 2) != 0) {
          *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
        }
        *(undefined2 *)(in_ECX + 0x14) = 0;
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = Rand_PickIndexFromTable();
    }
    if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) &&
       ((cVar2 == '\0' || (*(char *)(in_ECX + 0x21) != '\0')))) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      return 1;
    }
  }
  return 0x11;
}



// ===== 009bf830 FUN_009bf830

/* AI guess (low): Cursor_AdvanceEntry - Advances index and copies 0x10-byte entry */

void FUN_009bf830(void)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  float fVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  
  uVar2 = *(ushort *)(in_ECX + 0x18);
  piVar3 = *(int **)(in_ECX + 0x10);
  if ((int)(uint)uVar2 < piVar3[1]) {
    puVar6 = (undefined4 *)((uint)uVar2 * 0x10 + *piVar3);
    *(ushort *)(in_ECX + 0x18) = uVar2 + 1;
    *(undefined4 *)(in_ECX + 0x4c) = *puVar6;
    *(undefined4 *)(in_ECX + 0x50) = puVar6[1];
    *(undefined4 *)(in_ECX + 0x54) = puVar6[2];
    iVar7 = (puVar6[3] + 0x14) / 0x15;
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    *(int *)(in_ECX + 0x3c) = iVar7;
  }
  bVar5 = false;
  if (piVar3[1] <= (int)(uint)*(ushort *)(in_ECX + 0x18)) {
    iVar7 = FUN_009bf7b0();
    if (iVar7 != 1) {
      *(undefined4 *)(in_ECX + 4) = 0;
      return;
    }
    bVar5 = true;
  }
  iVar7 = *(int *)(in_ECX + 0x3c);
  pfVar8 = (float *)((uint)*(ushort *)(in_ECX + 0x18) * 0x10 + **(int **)(in_ECX + 0x10));
  *(float *)(in_ECX + 0x58) = *pfVar8 - *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x5c) = pfVar8[1] - *(float *)(in_ECX + 0x50);
  fVar1 = pfVar8[2];
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x60) = fVar1 - *(float *)(in_ECX + 0x54);
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + iVar7;
  fVar1 = (float)iVar7;
  if (iVar7 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x40) = 1.0 / fVar1;
  fVar4 = (float)*(int *)(in_ECX + 0x34);
  if (*(int *)(in_ECX + 0x34) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar1));
  if (bVar5) {
    Cmd_QueueAndSignal3(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                        *(undefined2 *)(in_ECX + 0x14));
  }
  return;
}



// ===== 009bf940 FUN_009bf940

/* AI guess (low): Unk_CallsPair_009bf940 - Calls two helpers, no strings */

void FUN_009bf940(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  
  fVar7 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = fVar7 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x44);
  if (fVar7 < 1.0) {
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  else {
    fVar7 = 1.0;
  }
  iVar8 = *(int *)(in_ECX + 0x28);
  fVar1 = *(float *)(in_ECX + 0x58);
  fVar2 = *(float *)(in_ECX + 0x4c);
  fVar3 = *(float *)(in_ECX + 0x5c);
  fVar4 = *(float *)(in_ECX + 0x50);
  fVar5 = *(float *)(in_ECX + 0x60);
  fVar6 = *(float *)(in_ECX + 0x54);
  if (iVar8 != *(int *)(in_ECX + 0x2c)) {
    do {
      Config_SetTriple(fVar7 * fVar1 + fVar2,fVar7 * fVar3 + fVar4,fVar7 * fVar5 + fVar6);
      iVar8 = iVar8 + 4;
    } while (iVar8 != *(int *)(in_ECX + 0x2c));
  }
  if (*(uint *)(in_ECX + 0x38) <= param_1) {
    FUN_009bf830();
  }
  return;
}



// ===== 009bfa20 FUN_009bfa20

/* AI guess (low): Class_InitBase - sets vtable and zeroes base fields */

void FUN_009bfa20(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d4;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  in_ECX[5] = 0;
  in_ECX[0xd] = 0;
  *(byte *)(in_ECX + 0xe) = *(byte *)(in_ECX + 0xe) & 0xfc;
  in_ECX[8] = 0;
  return;
}



// ===== 009bfbf0 FUN_009bfbf0

/* AI guess (low): Obj_ResetFieldsDefault - resets several fields to default values */

void FUN_009bfbf0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) & 0xfc;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 009c0060 FUN_009c0060

/* AI guess (low): Vec_CallEntryUpdate - iterates entries calling vtable slot 0x40 */

void FUN_009c0060(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x40))();
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c00c0 FUN_009c00c0

/* AI guess (low): Entries_NotifyAll - Iterates 0x18-byte entries calling virtual 0x30 */

void FUN_009c00c0(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x30))(param_1);
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c0100 FUN_009c0100

/* AI guess (low): Table_FindActiveNode - scans table for node with nonzero flag */

uint FUN_009c0100(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  while( true ) {
    if (uVar1 == *(uint *)(in_ECX + 0x18)) {
      return uVar1 & 0xffffff00;
    }
    if ((*(int *)(uVar1 + 8) != 0) && (*(short *)(*(int *)(uVar1 + 8) + 0x18) != 0)) break;
    uVar1 = uVar1 + 0x18;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// ===== 009c0220 FUN_009c0220

/* AI guess (low): Obj_SetBoundAndRefresh - Replaces bound value and refreshes via helpers */

int FUN_009c0220(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = 1;
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_009a4630(in_ECX,iVar1);
    }
    *(int *)(in_ECX + 0x24) = param_1;
    if (param_1 != 0) {
      iVar2 = FUN_009a4610(in_ECX,param_1);
      if (iVar2 != 1) {
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
    }
    FUN_009c0060();
  }
  return iVar2;
}



// ===== 009c02a0 FUN_009c02a0

/* AI guess (low): List_NotifyEntries - Iterates entries calling virtual slot 0x34 */

void FUN_009c02a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_8 [4];
  uint local_4;
  
  if (*(int *)(in_ECX + 0x18) != *(int *)(in_ECX + 0x14)) {
    iVar4 = *(int *)(in_ECX + 0x14);
    local_4 = (uint)(param_1 == 0) | local_4 & 0xfffffffc;
    if (iVar4 != *(int *)(in_ECX + 0x18)) {
      do {
        piVar1 = *(int **)(iVar4 + 8);
        if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
          iVar2 = *piVar1;
          uVar7 = 1;
          puVar6 = local_8;
          iVar5 = param_1;
          uVar3 = Curve_Evaluate(param_2);
          (**(code **)(iVar2 + 0x34))(uVar3,iVar5,puVar6,uVar7);
        }
        iVar4 = iVar4 + 0x18;
      } while (iVar4 != *(int *)(in_ECX + 0x18));
    }
  }
  return;
}



// ===== 009c0660 FUN_009c0660

/* AI guess (low): Wrap_009c00c0 - builds local triple and forwards */

void FUN_009c0660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_4 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c06a0 FUN_009c06a0

/* AI guess (low): Obj_ForwardTriple - Forwards three-argument call */

void FUN_009c06a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 1;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c06e0 FUN_009c06e0

/* AI guess (low): Wrap_Forward_9c00c0 - Forwards to FUN_009c00c0 */

void FUN_009c06e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 2;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c0720 FUN_009c0720

/* AI guess (low): Audio_QueueCommandWithArgs - Builds three-argument command record and queues it
    */

void FUN_009c0720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 3;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// ===== 009c0830 FUN_009c0830

/* AI guess (low): Lock_CallLockedWithArgB - Enters critical section, calls helper, leaves */

void FUN_009c0830(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// ===== 009c09d0 FUN_009c09d0

/* AI guess (low): Param_ApplyCurveSwitch - switch on mode, applies curve value through helpers */

undefined4
FUN_009c09d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  switch(param_2) {
  case 0:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0660((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 1:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0720((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = Math_RoundToInt64(param_5,param_6);
    iVar2 = Math_RoundToInt64();
    FUN_009c06a0(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c06e0((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  default:
    return 2;
  }
}



// ===== 009c0c20 FUN_009c0c20

/* AI guess (low): Obj_TryAttachTarget - validates target object and attaches on match */

int FUN_009c0c20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[1] != 0) {
    return 1;
  }
  iVar3 = 1;
  piVar1 = (int *)HashTable_FindAndRef(*in_ECX);
  if (piVar1 != (int *)0x0) {
    iVar3 = 2;
    if ((*(int *)(param_1 + 0x20) == 0) || (piVar1[4] == 0)) {
      iVar3 = 3;
    }
    else if (piVar1[4] == *(int *)(param_1 + 0x20)) {
      iVar3 = 1;
    }
    if (iVar3 == 1) {
      in_ECX[1] = piVar1;
      iVar2 = Queue_PushPointer(param_1);
      iVar3 = 1;
      if (iVar2 != 1) {
        in_ECX[1] = 0;
        (**(code **)(*piVar1 + 8))();
        return iVar2;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return iVar3;
}



// ===== 009c0e10 FUN_009c0e10

/* AI guess (low): Sound_ApplyRtpcFlags - Applies RTPC values by flag mask with AK lookups */

undefined4
FUN_009c0e10(int param_1,float *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  uint local_4;
  
  uVar2 = param_5;
  pfVar1 = param_2;
  for (piVar5 = *(int **)(in_ECX + 0x14);
      (piVar5 != *(int **)(in_ECX + 0x18) && (*piVar5 != *(int *)(param_1 + 0xc)));
      piVar5 = piVar5 + 6) {
  }
  if (((param_3 & 1) != 0) && ((*(byte *)(in_ECX + 0x1c) & 1) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,0,param_5);
    *pfVar1 = (float)(fVar6 + (float10)*pfVar1);
  }
  if (((param_3 & 4) != 0) && ((*(byte *)(in_ECX + 0x1c) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,uVar2);
    iVar4 = Math_RoundToInt64();
    pfVar1[2] = (float)((int)pfVar1[2] + iVar4);
  }
  if (((param_3 & 0x2000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 8) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,3,uVar2);
    pfVar1[3] = (float)(fVar6 + (float10)pfVar1[3]);
  }
  if (((param_3 & 0x4000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 2) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,1,uVar2);
    pfVar1[1] = (float)(fVar6 + (float10)pfVar1[1]);
  }
  if ((*(int *)(in_ECX + 0x24) != 0) && (piVar5[3] != 0)) {
    param_3._0_1_ = '\x01';
    cVar3 = FUN_009a3b70(*(int *)(in_ECX + 0x24),uVar2,&param_1,&param_3);
    if (cVar3 == '\0') {
      param_1 = *(int *)(in_ECX + 0x28);
      param_3._0_1_ = '\0';
    }
    cVar3 = Curve_Evaluate(param_1);
    param_5 = CONCAT31(param_5._1_3_,cVar3);
    if ((cVar3 != -1) || ((char)param_3 != '\0')) {
      FUN_009b5180(in_ECX,local_4 & 0xfffffffc | (uint)((char)param_3 == '\0'),param_5);
    }
  }
  return 1;
}



// ===== 009c0f60 FUN_009c0f60

/* AI guess (low): Obj_SetActiveSlots - sets field and updates slots via helper calls */

void FUN_009c0f60(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    piVar2 = (int *)(iVar1 + 8);
    do {
      if (*piVar2 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar2 = 0;
      }
      iVar1 = iVar1 + 0x18;
      piVar2 = piVar2 + 6;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  *(int *)(in_ECX + 0x20) = param_1;
  if ((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    do {
      FUN_009c0c20(in_ECX);
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c0fd0 FUN_009c0fd0

/* AI guess (low): Class_FindEntryAndRemove - finds entry by id, calls removal helper */

void FUN_009c0fd0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x14);
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      if (*piVar1 == param_1) break;
      piVar1 = piVar1 + 6;
    } while (piVar1 != *(int **)(in_ECX + 0x18));
  }
  if (piVar1 == *(int **)(in_ECX + 0x18)) {
    return;
  }
  FUN_009c0c20();
  return;
}



// ===== 009c1020 FUN_009c1020

/* AI guess (low): Unk_ReturnCode0x34 - Returns constant 0x34 or helper result */

int FUN_009c1020(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  for (piVar2 = *(int **)(in_ECX + 0x14);
      (piVar2 != *(int **)(in_ECX + 0x18) && (*piVar2 != param_1)); piVar2 = piVar2 + 6) {
  }
  if (piVar2 == *(int **)(in_ECX + 0x18)) {
    piVar2 = (int *)Table_FindOrInsertEntry(param_1);
    if (piVar2 == (int *)0x0) {
      return 0x34;
    }
    *piVar2 = param_1;
    iVar1 = FUN_009c0c20(in_ECX);
    if (iVar1 != 1) {
      Vec24_EraseByKey(param_1);
      return iVar1;
    }
  }
  else {
    piVar2 = piVar2 + 1;
  }
  iVar1 = MemMgr_AssignArray(param_2,param_3,1);
  if ((int *)piVar2[1] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[1] + 0x40))();
  }
  return iVar1;
}



// ===== 009c10c0 FUN_009c10c0

/* AI guess (low): Stream_ParseBlobRecord - parses packed stream records into struct fields */

int FUN_009c10c0(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  
  piVar5 = param_1;
  *param_1 = *param_1 + 4;
  *param_2 = *param_2 + -4;
  iVar6 = Stream_ParseRecords(param_1,param_2);
  if (iVar6 == 1) {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = (int)((undefined4 *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    iVar6 = FUN_009c0220(uVar2);
    if (iVar6 == 1) {
      fVar1 = *(float *)*param_1;
      *param_1 = (int)((float *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (*(float *)(in_ECX + 0x28) != fVar1) {
        *(float *)(in_ECX + 0x28) = fVar1;
        FUN_009c0060();
      }
      uVar3 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (((uVar3 != 0) && (iVar6 = AkArray_AllocEntries0x18(uVar3), iVar6 == 1)) &&
         (param_1 = (int *)0x0, uVar3 != 0)) {
        while( true ) {
          uVar2 = *(undefined4 *)*piVar5;
          *piVar5 = (int)((undefined4 *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar4 = *(int *)*piVar5;
          *piVar5 = (int)((int *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar6 = FUN_009c1020(uVar2,*piVar5,iVar4);
          if (iVar6 != 1) break;
          *piVar5 = *piVar5 + iVar4 * 0xc;
          *param_2 = *param_2 + iVar4 * -0xc;
          param_1 = (int *)((int)param_1 + 1);
          if (uVar3 <= param_1) {
            return 1;
          }
        }
      }
    }
  }
  return iVar6;
}



// ===== 009c1470 FUN_009c1470

/* AI guess (low): Obj_InitWithVtable - Sets vtable and stores three init fields */

void FUN_009c1470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_5;
  in_ECX[4] = param_3;
  *in_ECX = &PTR_LAB_00f64728;
  in_ECX[1] = 0;
  in_ECX[5] = param_2;
  in_ECX[6] = param_4;
  return;
}



// ===== 009c14e0 FUN_009c14e0

/* AI guess (low): Math_NaNGuardedValue - Returns value guarded against NaN */

float10 FUN_009c14e0(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x10) <= param_1) {
    return (float10)*(float *)(*(int *)(in_ECX + 4) + -4 + *(int *)(in_ECX + 0x18) * 4);
  }
  fVar1 = *(float *)(in_ECX + 0x14);
  if ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
    fVar2 = (float10)Curve_EvalInterp();
    return fVar2;
  }
  return (float10)**(float **)(in_ECX + 4);
}



// ===== 009c1590 FUN_009c1590

/* AI guess (low): Getter_FieldOrMinusOne - returns field or -1 when null */

undefined4 FUN_009c1590(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*in_ECX + 0xc);
}



// ===== 009c15a0 FUN_009c15a0

/* AI guess (low): Obj_GetOptionalFloat - returns float if pointer set else zero */

float10 FUN_009c15a0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)Audio_ComputeTotalDelay();
  return fVar1;
}



// ===== 009c15c0 FUN_009c15c0

/* AI guess (low): Obj_GetFloatOrZero - Returns float or zero if unset */

float10 FUN_009c15c0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)Node_ComputeTotalWeight();
  return fVar1;
}



// ===== 009c15e0 FUN_009c15e0

/* AI guess (low): Wrap_QueryIfHandleValid - returns zero if handle null, else FUN_009b3110 */

undefined1 FUN_009c15e0(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = FUN_009b3110();
  return uVar1;
}



// ===== 009c15f0 FUN_009c15f0

/* AI guess (low): Ref_GetOrDefault - returns sentinel defaults or calls virtual slot 0xf4 */

void FUN_009c15f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
  }
  (**(code **)(*(int *)*in_ECX + 0xf4))(param_1,0);
  return;
}



// ===== 009c1630 FUN_009c1630

/* AI guess (low): Obj_CheckHelperIfSet - returns helper result if pointer set */

undefined1 FUN_009c1630(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = Class_HasValidIndex();
  return uVar1;
}



// ===== 009c1650 FUN_009c1650

/* AI guess (low): Obj_ForEachEntry - iterates list entries calling helper */

undefined4 FUN_009c1650(int param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 1;
  if ((int *)*in_ECX == (int *)0x0) {
    return 2;
  }
  iVar1 = (**(code **)(*(int *)*in_ECX + 0x104))();
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4), iVar3 != *(int *)(iVar1 + 8))) {
    do {
      if (param_1 != 0) {
        uVar2 = FUN_009a5a20(param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                             *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x18),
                             *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,0);
      }
      iVar3 = iVar3 + 0x1c;
    } while (iVar3 != *(int *)(iVar1 + 8));
  }
  return uVar2;
}



// ===== 009c16d0 FUN_009c16d0

/* AI guess (low): Audio_DispatchToMatchingEntries - walks list calling match handler on param */

undefined4 FUN_009c16d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar1 = DAT_0195ae50;
  uVar2 = 1;
  if (*in_ECX == 0) {
    return 2;
  }
  if ((DAT_0195ae50 != -0x24) &&
     (piVar3 = *(int **)(DAT_0195ae50 + 0x28), piVar3 != *(int **)(DAT_0195ae50 + 0x2c))) {
    do {
      if ((param_1 != 0) && (param_2 == *piVar3)) {
        uVar2 = FUN_009a5a20(param_1,piVar3[1],piVar3[3],piVar3[2],piVar3[6],piVar3[4],piVar3[5],0,0
                            );
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 0x2c));
  }
  return uVar2;
}



// ===== 009c1880 FUN_009c1880

/* AI guess (low): Ctor_SetVtableAndZero - Runs base constructor, sets vtable, zeroes fields */

void FUN_009c1880(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_Dtor_FreeBufferAndBase_00f64748;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



// ===== 009c1ae0 FUN_009c1ae0

/* AI guess (low): Obj_VtableDeletingDestructor - Sets vtable, runs base cleanup, frees when flagged
    */

void FUN_009c1ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64784;
  Class_DestroyPackfileWriter();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009c1b30 FUN_009c1b30

/* AI guess (low): Stream_ReadHeaderAndDispatch_009c1b30 - reads header dwords and byte, then
   dispatches virtual */

undefined4 FUN_009c1b30(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xf] = in_ECX[0xf] ^ ((uint)bVar1 ^ in_ECX[0xf]) & 0x1f;
  in_ECX[0xc] = iVar4;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// ===== 009c1c00 FUN_009c1c00

/* AI guess (low): Event_EmitRecord - builds record, posts through vfunc */

void FUN_009c1c00(undefined4 param_1,int param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_6 = *(undefined1 *)(in_ECX + 0x40);
    local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_8 = 0;
    local_18 = param_1;
    local_14 = param_2;
    local_10 = Rand_OffsetRange(in_ECX + 0x30);
    local_7 = local_14 == 0;
    (**(code **)(*DAT_0195af50 + 0x1c))(&local_18);
  }
  return;
}



// ===== 009c1c70 FUN_009c1c70

/* AI guess (low): Obj_InitPair - Initializes two fields */

void FUN_009c1c70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_3 = *(undefined1 *)(in_ECX + 0x40);
    local_8 = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_18 = param_1;
    local_14 = in_ECX + 0x24;
    local_4 = 0;
    local_10 = param_2;
    local_c = Rand_OffsetRange(in_ECX + 0x30);
    (**(code **)(*DAT_0195af50 + 0x20))(&local_18);
  }
  return;
}



// ===== 009c1cd0 FUN_009c1cd0

/* AI guess (low): Obj_ForwardToHandleVirtual - Resolves handle, calls virtual method with arguments
    */

undefined4 FUN_009c1cd0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  local_6 = *(undefined1 *)(in_ECX + 0x40);
  local_8 = 0;
  local_7 = 0;
  local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
  local_18 = param_1;
  local_14 = param_2;
  local_10 = Rand_OffsetRange(in_ECX + 0x30);
  uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  (**(code **)(*piVar1 + 8))();
  return uVar2;
}



// ===== 009c1e50 FUN_009c1e50

/* AI guess (low): Class_InitBaseWithFlags - base init then sets vtable and flag bits */

void FUN_009c1e50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_Havok_PackfileWriterDtor_00f647c0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = in_ECX[0xc] & 0xffffffe4 | 4;
  return;
}



// ===== 009c1e90 FUN_009c1e90

/* AI guess (low): Obj_CreateWithVtable_009c1e90 - allocates 0x34-byte object and sets vtable and
   flags */

undefined4 * FUN_009c1e90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_Havok_PackfileWriterDtor_00f647c0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = puVar1[0xc] & 0xffffffe4 | 4;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c1ef0 FUN_009c1ef0

/* AI guess (low): Audio_BuildAndPostEvent - builds parameter block and posts event */

undefined4 FUN_009c1ef0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44 [17];
  
  iStack_58 = *(undefined4 *)(in_ECX + 0x10);
  uStack_5c = 0x9c1f09;
  piVar1 = (int *)HashTable_FindAndRef();
  if (piVar1 != (int *)0x0) {
    iStack_58 = in_ECX + 0x24;
    uStack_5c = 0x9c1f18;
    local_4c = Rand_OffsetRange();
    iStack_58 = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(param_1 + 0x34);
    uStack_5c = 0;
    puStack_60 = local_44;
    iStack_64 = param_1 + 0x18;
    puStack_68 = &local_4c;
    local_48 = (*(int *)(in_ECX + 0x30) << 0x1b) >> 0x1b;
    local_44[0] = 0;
    uStack_70 = 0x9c1f57;
    uVar2 = (**(code **)(*piVar1 + 0x14))();
    uStack_70 = 0x9c1f60;
    (**(code **)(*piVar1 + 8))();
    return uVar2;
  }
  uStack_5c = *(undefined4 *)(in_ECX + 0x10);
  iStack_58 = 0;
  local_44[0] = 0;
  puVar4 = local_44;
  puVar5 = auStack_80;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_0098fcc0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
  Event_AllocQueueAndSignal(*(undefined4 *)(param_1 + 0x28),uVar2);
  Cmd_QueueAndSignal(0x3ec);
  return 0xf;
}



// ===== 009c24e0 FUN_009c24e0

/* AI guess (low): Net_QueryAndSendInfo - queries object, sends info, returns result code */

int FUN_009c24e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined4 local_4;
  
  piVar1 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    Cmd_QueueAndSignal(0x3ec);
    return 0xf;
  }
  local_4 = *(undefined4 *)(in_ECX + 0x10);
  local_14 = *(undefined4 *)(param_1 + 0x34);
  local_18 = 3;
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  if (iVar2 == 1) {
    iVar2 = List_RemoveMatching0x5011
                      (*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(param_1 + 0x34));
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// ===== 009c2600 FUN_009c2600

/* AI guess (low): Obj_CreateWithVtable2c - allocates 0x2c object, sets vtable, initializes */

undefined4 * FUN_009c2600(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x2c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_Dtor_HkBinaryPackfileWriter_00f64860;
  puVar1[9] = 0;
  puVar1[10] = 0;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c2750 FUN_009c2750

/* AI guess (low): Obj_Create2C - Allocates 0x2c object, sets vtable and default ids */

undefined4 * FUN_009c2750(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x2c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_Havok_PackfileWriterDtor_00f64890;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c28b0 FUN_009c28b0

/* AI guess (low): Obj_CreateWithInit - Allocates 0x28 object and initialises it */

undefined4 * FUN_009c28b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_PackfileWriter_DeletingDtor_00f648c0;
  puVar1[9] = 0;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c2b20 FUN_009c2b20

/* AI guess (low): Obj_AllocOrCreate - Allocates or creates object via helpers */

undefined4 * FUN_009c2b20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x30,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_Packfile_WriterDestructor_00f648f0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c2cb0 FUN_009c2cb0

/* AI guess (low): Obj_DestroyWithVtableB - resets vtable, destructs base, optional free */

void FUN_009c2cb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64920;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009c2e30 FUN_009c2e30

/* AI guess (low): Obj_RandomizedCallVirtual9c - adds random jitter then calls vtable slot 0x9c */

void FUN_009c2e30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = Math_RoundToInt64();
  }
  iVar1 = *param_1;
  fVar3 = (float10)Rand_FloatInRange(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                     *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x9c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c2eb0 FUN_009c2eb0

/* AI guess (low): Rng_SetRandomOffset - random offset then vtable 0xa0 call */

void FUN_009c2eb0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c2f80 FUN_009c2f80

/* AI guess (low): Obj_RandomizedCallVirtualA0 - adds random jitter then calls vtable slot 0xa0 */

void FUN_009c2f80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c30e0 FUN_009c30e0

/* AI guess (low): Obj_CreateWithVtable0x50 - Allocates 0x50 object, initializes, validates via
   callee */

int * FUN_009c30e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64920;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c3230 FUN_009c3230

/* AI guess (low): Obj_SetFlagOnChild - sets child flag via vtable 0xcc */

undefined4 FUN_009c3230(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xcc))
              (CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),
                        *(int *)(in_ECX + 0x14) == 0x10010));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// ===== 009c3420 FUN_009c3420

/* AI guess (low): Timer_SetJitteredInterval - Adds rand jitter, calls virtual 0x94 */

void FUN_009c3420(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = Math_RoundToInt64();
  }
  iVar1 = *param_1;
  fVar3 = (float10)Rand_FloatInRange(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                     *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x94))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c34a0 FUN_009c34a0

/* AI guess (low): Class_RandomOffsetCall - rand offset then vtable 0x98 call */

void FUN_009c34a0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x98))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c3860 FUN_009c3860

/* AI guess (low): Audio_SetRandomizedRange - Calls vtable with randomized offsets from rand */

void FUN_009c3860(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = Math_RoundToInt64();
  }
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x44)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x84))
            (0,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + iVar1 + *(int *)(in_ECX + 0x40),
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// ===== 009c3bf0 FUN_009c3bf0

/* AI guess (low): Sound_CreateCheckedSubobject - Creates 0x50-byte subobject and validates init */

int * FUN_009c3bf0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_HkPackfileWriter_Init_00f64a00;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c3d80 FUN_009c3d80

/* AI guess (low): Audio_PlayRandomVariant - picks random index, sends play event */

void FUN_009c3d80(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = Math_RoundToInt64();
  }
  iVar1 = *param_1;
  fVar3 = (float10)Rand_FloatInRange(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                     *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x8c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c3e00 FUN_009c3e00

/* AI guess (low): Random_SetLevel - random offset, then set via vfunc 0x8c */

void FUN_009c3e00(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = Math_RoundToInt64();
  }
  iVar1 = *param_1;
  fVar3 = (float10)Rand_FloatInRange(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                     *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x8c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// ===== 009c3e80 FUN_009c3e80

/* AI guess (low): Rand_InvokeWithJitter - Adds random jitter to value, invokes virtual slot */

void FUN_009c3e80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c3f50 FUN_009c3f50

/* AI guess (low): Rand_SetSeedRange - Calls rand and helper to set integer */

void FUN_009c3f50(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4160 FUN_009c4160

/* AI guess (low): Unk_Dispatch_009c4160 - Dispatches to several helpers, no strings */

int * FUN_009c4160(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0x40,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_Havok_PackfileWriterDtor_00f64ab0;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c41f0 FUN_009c41f0

/* AI guess (low): Obj_SendRandomOffset - computes random offset, invokes virtual send */

void FUN_009c41f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa4))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4260 FUN_009c4260

/* AI guess (low): Rand_DispatchValue - Random offset then virtual dispatch call */

void FUN_009c4260(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa4))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c42d0 FUN_009c42d0

/* AI guess (low): Rand_CallSlotWithOffset - random offset then vtable slot 0xa8 call */

void FUN_009c42d0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa8))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c44b0 FUN_009c44b0

/* AI guess (low): Timer_CallJitteredVirtual - Adds rand jitter, calls virtual 0xAC */

void FUN_009c44b0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xac))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4570 FUN_009c4570

/* AI guess (low): Sound_CreateSubobject48 - Creates 0x48-byte subobject with vtable and flag */

undefined4 * FUN_009c4570(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x48,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_CtorDerived(param_1,param_2);
  *puVar1 = &PTR_HkPackfileWriterAlt_Init_00f64b08;
  *(undefined1 *)(puVar1 + 0x11) = 1;
  Hash_InsertBucket();
  return puVar1;
}



// ===== 009c4ac0 FUN_009c4ac0

/* AI guess (low): Obj_ConstructDefaults_009c4ac0 - Sets vtable pointers and default field values */

void FUN_009c4ac0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009b7cc0(param_1);
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  *(undefined2 *)(in_ECX + 0x29) = 0;
  *(undefined2 *)((int)in_ECX + 0xa6) = 0;
  in_ECX[0x28] = 0;
  *(undefined2 *)(in_ECX + 0x2a) = 1;
  return;
}



// ===== 009c4e70 FUN_009c4e70

/* AI guess (low): Obj_InitBaseWithVtable - Sets vtables, zeroes field, calls base init */

void FUN_009c4e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  Class_DestroyAkResources();
  return;
}



// ===== 009c4e90 FUN_009c4e90

/* AI guess (low): Unk_ChainThree - Chains three helper calls */

void FUN_009c4e90(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  Class_DestroyAkResources();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009c4ed0 FUN_009c4ed0

/* AI guess (low): Registry_BroadcastCreate - iterates subscribers, creates shared object */

undefined4 FUN_009c4ed0(int param_1,undefined4 param_2)

{
  int in_ECX;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xa0);
  piVar1 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      if ((param_1 == 0) || (piVar2[0x20] == param_1)) {
        if ((piVar1 == (int *)0x0) &&
           (piVar1 = (int *)HashTable_FindAndRef(param_2), piVar1 == (int *)0x0)) {
          return 2;
        }
        (**(code **)(*piVar2 + 0x10))(piVar1);
      }
      piVar2 = (int *)piVar2[4];
    } while (piVar2 != (int *)0x0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return 1;
}



// ===== 009c4fd0 FUN_009c4fd0

/* WARNING: Removing unreachable block (ram,0x009c4feb) */
/* AI guess (low): Unk_Leaf_009c4fd0 - Small leaf, no callees or strings */

bool FUN_009c4fd0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// ===== 009c5290 FUN_009c5290

/* AI guess (low): Class_SetHalfwordPair - Stores 16-bit value into two fields */

void FUN_009c5290(ushort param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = (uint)param_1 * 0x32;
  in_ECX[2] = (uint)param_1 * 0x32;
  *in_ECX = &PTR_Wwise_FreeAndNull_00f64ce0;
  *(ushort *)(in_ECX + 3) = param_1;
  *(ushort *)((int)in_ECX + 0xe) = param_1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// ===== 009c5810 FUN_009c5810

/* AI guess (low): Init_VtableObject_9c5810 - Sets vtable and zeroes three fields */

void FUN_009c5810(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d14;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 009c5e00 FUN_009c5e00

/* AI guess (low): Packfile_ValidateHeader - validates section type and returns error code */

undefined4 FUN_009c5e00(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x10))();
  uVar2 = (**(code **)(*in_ECX + 0x140))();
  if (0x7f < uVar2) {
    return 9;
  }
  if ((((iVar3 != 3) && (iVar3 != 2)) && (iVar3 != 4)) && (iVar3 != 5)) {
    return 4;
  }
  if (param_1[4] != 0) {
    return 0x15;
  }
  piVar4 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1[3]) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar1);
    if ((piVar4 != piVar1) && (piVar4 != (int *)0xfffffffc)) {
      return 5;
    }
  }
  uVar5 = 0x17;
  if (in_ECX[3] != param_1[3]) {
    uVar5 = 1;
  }
  return uVar5;
}



// ===== 009c5ec0 FUN_009c5ec0

/* AI guess (low): Class_InitVtableBase - base init then sets two vtable pointers */

void FUN_009c5ec0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009b7cc0(param_1);
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *in_ECX = &PTR_Obj_DestructorScalar_009c5f20_00f64d78;
  in_ECX[7] = &PTR_LAB_00f64d74;
  return;
}



// ===== 009c5f00 FUN_009c5f00

/* AI guess (low): Obj_ResetVtableAndBase - sets vtables then calls base teardown */

void FUN_009c5f00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  return;
}



// ===== 009c5f60 FUN_009c5f60

/* AI guess (low): Dtor_NoOpBase - sets vtable only */

void FUN_009c5f60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// ===== 009c5f70 FUN_009c5f70

/* AI guess (low): Class_ResetTwoSubsystems - calls two subsystem reset helpers */

void FUN_009c5f70(void)

{
  undefined4 in_ECX;
  
  List_RemoveById(in_ECX);
  Pool_RemoveNodesByValue(in_ECX);
  return;
}



// ===== 009c5f90 FUN_009c5f90

/* AI guess (low): Sound_DispatchMode - dispatches on mode, calls FUN_009a51b0 or FUN_0099e470 */

undefined4 FUN_009c5f90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  List_RemoveById(in_ECX);
  Pool_RemoveNodesByValue(in_ECX);
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 == 0) {
    uVar1 = Audio_RemoveEntryByPair(in_ECX,param_1,0);
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = FUN_0099e470(in_ECX,param_1);
    return uVar1;
  }
  return 0x1f;
}



// ===== 009c6070 FUN_009c6070

/* AI guess (low): Obj_SetVtableAfterBase - Calls base helper then sets vtable pointer */

void FUN_009c6070(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_Writer_DeletingDestructor_00f64ec8;
  return;
}



// ===== 009c6140 FUN_009c6140

/* AI guess (low): Ctor_SetVTablesAndDefaults - Sets vtables, zeroes fields, sets flags */

void FUN_009c6140(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  in_ECX[3] = param_2;
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_3;
  return;
}



// ===== 009c64f0 FUN_009c64f0

/* AI guess (low): Wrap_0099f3e0 - Calls FUN_0099f3e0 only */

undefined4 FUN_009c64f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0099f3e0(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return 1;
}



// ===== 009c6520 FUN_009c6520

/* AI guess (low): Obj_InitWithHandle - zeroes fields and stores handle parameter */

undefined4 FUN_009c6520(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  return 1;
}



// ===== 009c6610 FUN_009c6610

/* AI guess (low): Locked_Stub - Critical section wrapper, no work */

undefined4 FUN_009c6610(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 8) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6720 FUN_009c6720

/* AI guess (low): CritSection_ReadFlag - Reads flag under critical section */

undefined4 FUN_009c6720(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xe) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6750 FUN_009c6750

/* AI guess (low): Param_SetHalfValue - under critical section stores half of computed value */

undefined4 FUN_009c6750(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)Math_DegToRadDelta(param_1);
  *(float *)(in_ECX + 0x10) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6790 FUN_009c6790

/* AI guess (low): CritSection_HelperGuarded - Calls helper under critical section */

undefined4 FUN_009c6790(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)Math_DegToRadDelta(param_1);
  *(float *)(in_ECX + 0x14) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6890 FUN_009c6890

/* AI guess (low): Global_SetFieldLocked - locks critical section, stores field value */

undefined4 FUN_009c6890(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6980 FUN_009c6980

/* AI guess (low): CritSection_SetByteGuarded - Sets byte under critical section */

undefined4 FUN_009c6980(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((*(char *)(in_ECX + 0x60) != param_1) && (*(char *)(in_ECX + 0x60) = param_1, param_1 == '\0')
     ) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(float *)(in_ECX + 0x48) = -*(float *)(in_ECX + 0x58);
    *(float *)(in_ECX + 0x50) = -*(float *)(in_ECX + 0x5c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c6a70 FUN_009c6a70

/* AI guess (low): Audio_ForwardParams - forwards fields to sound call */

void FUN_009c6a70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0099e980(param_1,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),
               *(undefined4 *)(in_ECX + 100),*(undefined1 *)(in_ECX + 0x62),
               *(undefined1 *)(in_ECX + 0xe),param_2);
  return;
}



// ===== 009c6aa0 FUN_009c6aa0

/* AI guess (low): Arr_BroadcastValueField - Stores field value into entries of each array */

void FUN_009c6aa0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      iVar1 = *(int *)(in_ECX + 0x74);
      if (0 < *(int *)(iVar1 + 4 + uVar2 * 8)) {
        *(undefined4 *)(*(int *)(iVar1 + 4 + uVar2 * 8) * 0x10 + -4 + *(int *)(iVar1 + uVar2 * 8)) =
             *(undefined4 *)(in_ECX + 0x68);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x78));
  }
  return;
}



// ===== 009c6ae0 FUN_009c6ae0

/* AI guess (low): Struct_CopyFromBlock30 - copies thirty dwords and stores self pointer */

void FUN_009c6ae0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x1e;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  in_ECX[0x1f] = param_1 + 0x1f;
  return;
}



// ===== 009c6f00 FUN_009c6f00

/* AI guess (low): Wrap_Call_009a97c0 - Thin wrapper around one helper */

undefined4 FUN_009c6f00(void)

{
  int in_ECX;
  
  Hash_InsertBucket();
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  return 1;
}



// ===== 009c6fc0 FUN_009c6fc0

/* AI guess (low): Ctor_DerivedDefaults - base init then sets default fields */

void FUN_009c6fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_Dtor_ReleaseBase_00f64f08;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 4;
  return;
}



// ===== 009c7000 FUN_009c7000

/* AI guess (low): Wrap_0098ca80 - Calls FUN_0098ca80 only */

undefined4 FUN_009c7000(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = in_ECX[5];
  if (iVar1 < 0xb021) {
    if (iVar1 != 0xb020) {
      if (0x9010 < iVar1) {
        if (0x9041 < iVar1) {
          if (0xb010 < iVar1) {
            if (iVar1 != 0xb011) {
              return 1;
            }
LAB_009c7263:
            piVar2 = (int *)HashTable_FindAndRef(in_ECX[4]);
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            (**(code **)(*in_ECX + 0x44))(piVar2,*(undefined4 *)(param_1 + 0x34));
            (**(code **)(*piVar2 + 8))();
            return 1;
          }
          if (iVar1 != 0xb010) {
            if (iVar1 == 0xa010) goto LAB_009c73c9;
            if (iVar1 != 0xa011) {
              return 1;
            }
            goto LAB_009c7062;
          }
          goto LAB_009c740f;
        }
        if (iVar1 != 0x9041) {
          switch(iVar1) {
          case 0x9011:
            goto LAB_009c7263;
          default:
            return 1;
          case 0x9020:
            goto LAB_009c70b9;
          case 0x9021:
            goto LAB_009c7466;
          case 0x9040:
            goto LAB_009c72e9;
          }
        }
        goto LAB_009c7156;
      }
      if (iVar1 == 0x9010) {
LAB_009c740f:
        piVar2 = (int *)HashTable_FindAndRef(in_ECX[4]);
        if (piVar2 == (int *)0x0) {
          return 1;
        }
        (**(code **)(*in_ECX + 0x48))(piVar2);
        (**(code **)(*piVar2 + 8))();
        return 1;
      }
      if (0x7021 < iVar1) {
        if (0x8010 < iVar1) {
          if (iVar1 != 0x8011) {
            return 1;
          }
LAB_009c7062:
          piVar2 = (int *)HashTable_FindAndRef(in_ECX[4]);
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*in_ECX + 0x3c))(piVar2,*(undefined4 *)(param_1 + 0x34));
// ===== 009c7ba0 FUN_009c7ba0

/* AI guess (low): Obj_ConstructDefaults - Sets vtable and zeroes fields */

void FUN_009c7ba0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_Obj_DtorOptionalFree_00f65138;
  in_ECX[3] = 0;
  Ctor_ZeroRecordB();
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 009c7e90 FUN_009c7e90

/* AI guess (low): Wrap_Forward_9cf4d0 - Forwards to FUN_009cf4d0 */

void FUN_009c7e90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_Obj_ScalarDtorA_00f651e0;
  Ctor_ZeroRecordB();
  return;
}



// ===== 009c7eb0 FUN_009c7eb0

/* AI guess (low): Wrap_CallGlobalVtbl8 - calls virtual slot 8 on global object */

void FUN_009c7eb0(void)

{
                    /* WARNING: Could not recover jumptable at 0x009c7eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0195afc0 + 8))();
  return;
}



// ===== 009c7f50 FUN_009c7f50

/* AI guess (low): Wrap_ConditionalForward_009c7f50 - forwards to FUN_009d0b00 when flag set */

void FUN_009c7f50(undefined4 param_1)

{
  if (DAT_0195afdc != 0) {
    FUN_009d0b00(param_1);
  }
  return;
}



// ===== 009c7ff0 FUN_009c7ff0

/* AI guess (low): Getter_ActiveCueValue - Returns value at 0xB0 of global object unless state 2 */

undefined4 FUN_009c7ff0(void)

{
  if ((DAT_0195afdc == 0) || (*(int *)(DAT_0195afdc + 4) == 2)) {
    return 0;
  }
  return *(undefined4 *)(DAT_0195afdc + 0xb0);
}



// ===== 009c80c0 FUN_009c80c0

/* AI guess (low): Global_QueryFlagsVf4 - queries global via virtual slot four */

void FUN_009c80c0(void)

{
  uint local_4;
  
  local_4 = (uint)DAT_0195afd8;
  (**(code **)(*DAT_0195afc0 + 4))(&local_4);
  return;
}



// ===== 009c8a40 FUN_009c8a40

/* AI guess (low): Obj_ResetVtableFree - resets vtable pointers, optional free */

void FUN_009c8a40(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009c8a70 FUN_009c8a70

/* AI guess (low): Obj_InitDefaultsWithVtable - sets vtables and zeroes state fields */

void FUN_009c8a70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = &PTR_Obj_DtorOptionalFree_00f65138;
  in_ECX[8] = 0;
  Ctor_ZeroRecordB();
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0xe] = 0;
  return;
}



// ===== 009c8ab0 FUN_009c8ab0

/* AI guess (low): Obj_DtorVtableChain - Resets vtable chain then frees base */

void FUN_009c8ab0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  Obj_CleanupAndResetVtable();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// ===== 009c8d70 FUN_009c8d70

/* AI guess (low): Audio_GetOrCreateSingleton - Lazily creates shared object, replacing old */

undefined1 * FUN_009c8d70(void)

{
  int iVar1;
  uint local_8 [2];
  
  local_8[0] = 0;
  iVar1 = (**(code **)(*DAT_0195afc0 + 0x18))();
  if (iVar1 != 1) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)Class_CreateTimedObject(&DAT_0195afc4,1);
    local_8[0] = (uint)DAT_0195afd8;
    (**(code **)(*DAT_0195afc0 + 4))(local_8);
    (**(code **)(*DAT_0195afc0 + 8))();
  }
  return (undefined1 *)local_8;
}



// ===== 009c8e40 FUN_009c8e40

/* AI guess (low): Audio_CollectVoiceStates - walks voice list filling state records */

void FUN_009c8e40(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_40;
  int *local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined1 local_14 [16];
  uint local_4;
  
  local_3c = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009c15f0(local_24);
      fVar6 = (float10)FUN_009c15a0();
      local_40 = (float)fVar6;
      cVar2 = FUN_009c1630();
      if (cVar2 != '\0') {
        fVar6 = (float10)FUN_009c15a0();
        local_40 = (float)(fVar6 + (float10)local_40);
      }
      uVar3 = FUN_009c1590();
      for (iVar1 = *(int *)(*local_3c + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar4 = FUN_009ccf70();
        if (iVar4 == 0) {
          param_1[1] = 0xffffffff;
        }
        else {
          param_1[1] = *(undefined4 *)(*(int *)(iVar4 + 0x80) + 0xd0);
          uVar5 = FUN_009bbb80();
          param_1[2] = uVar5;
          param_1[3] = uVar3;
          *param_1 = *(undefined4 *)(iVar1 + 0xc);
          FUN_009bbb00(local_14);
          local_30 = *(undefined4 *)(iVar4 + 0xb8);
          local_2c = *(undefined4 *)(iVar4 + 0xbc);
          local_28 = *(undefined4 *)(iVar4 + 0xc0);
          param_1[4] = *(undefined4 *)(iVar4 + 0xb4);
          param_1[5] = local_24[0];
          param_1[6] = local_4 & 0x1f;
          *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 0xb0);
          fVar6 = (float10)Timer_GetCachedValue();
          *(undefined1 *)(param_1 + 9) = 0;
          param_1[8] = (float)(fVar6 + (float10)local_40);
          if (*(char *)(iVar1 + 0x5d) == '\0') {
            iVar4 = FUN_009bb860(local_38);
            *(bool *)((int)param_1 + 0x25) = iVar4 == 2;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x25) = 0;
          }
        }
        param_1 = param_1 + 10;
      }
      local_3c = local_3c + 1;
    } while (local_3c != DAT_0195b008);
  }
  return;
}



// ===== 009c8fb0 FUN_009c8fb0

/* AI guess (low): Handles_ForEachNotify - iterates registry entries matching id, calls FUN_009ce950
    */

void FUN_009c8fb0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce950(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce950(param_2);
    }
  }
  return;
}



// ===== 009c9030 FUN_009c9030

/* AI guess (low): Audio_ForEachMatchingId - Iterates list applying callback on id match */

void FUN_009c9030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// ===== 009c9130 FUN_009c9130

/* AI guess (low): Obj_ApplyPowForMatching - Iterates containers, applies power helper on matches */

void FUN_009c9130(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// ===== 009c91b0 FUN_009c91b0

/* AI guess (low): Obj_ProcessIndexed - Processes indexed entry via helpers */

void FUN_009c91b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce920(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// ===== 009c9230 FUN_009c9230

/* AI guess (low): Audio_NotifyMatchingOwner_009c9230 - walks list and notifies entries with
   matching owner */

void FUN_009c9230(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_01106fa0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x70) == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// ===== 009c92a0 FUN_009c92a0

/* AI guess (low): Range_ForEachCall - Calls helper for each pointer in range */

void FUN_009c92a0(void)

{
  int iVar1;
  
  iVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009ce570();
      iVar1 = iVar1 + 4;
    } while (iVar1 != DAT_0195b008);
  }
  FUN_009ce570();
  return;
}



// ===== 009c9400 FUN_009c9400

/* AI guess (low): Scene_FindOwnerOfTarget - finds parent holding matching sub-object */

undefined4 FUN_009c9400(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    return 0;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar2 = *piVar5;
      for (iVar3 = *(int *)(iVar2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = FUN_009ccf70();
        if (*(int *)(iVar4 + 0x5c) == iVar1) {
          *param_2 = iVar2;
          *param_3 = iVar3;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  return 0;
}



// ===== 009c9480 FUN_009c9480

/* AI guess (low): Unk_FreeDispatch_009c9480 - Helper dispatch with AK free calls */

int FUN_009c9480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(500,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 2;
  }
  else {
    *puVar1 = &PTR_FUN_00f651fc;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[5] = &PTR_LAB_00f65154;
    puVar1[2] = 0xffffffff;
    puVar1[3] = DAT_0195afec;
    DAT_0195afec = DAT_0195afec + 1;
    iVar2 = Obj_ResetDefaults();
    if (iVar2 == 1) {
      iVar2 = Voice_StartOrKill(param_1,1);
      *param_3 = puVar1;
      return iVar2;
    }
    if (iVar2 == 0x2e) {
      return 0x2e;
    }
    FUN_009cc940();
    FUN_009cc770();
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  }
  FUN_009bba00();
  Thunk_Forward0099bd70(1);
  *param_3 = 0;
  return iVar2;
}



// ===== 009c98d0 FUN_009c98d0

/* AI guess (low): Array_FlushPending - flushes pending entries */

void FUN_009c98d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b004;
  if (DAT_0195b004 == DAT_0195b008) {
    DAT_0195b008 = DAT_0195b004;
    return;
  }
  do {
    List_DestroyAllNodes(*puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != DAT_0195b008);
  DAT_0195b008 = DAT_0195b004;
  return;
}



// ===== 009c9b60 FUN_009c9b60

/* AI guess (low): Obj_DispatchResult - Dispatches and maps result to status */

undefined4 FUN_009c9b60(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (uint)(param_2 != '\0');
  local_14 = param_1;
  local_8 = 0;
  local_c = DAT_0195afe4;
  local_4 = 0;
  iVar1 = Pool_AllocNodeCopy(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009c9bc0 FUN_009c9bc0

/* AI guess (low): Lookup_ProbeResult - probes lookup and returns status code */

int FUN_009c9bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 2;
  local_8 = 0;
  local_4 = 0;
  iVar1 = Pool_AllocNodeCopy(&local_14);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 009c9c00 FUN_009c9c00

/* AI guess (low): Req_SubmitStructAndResult - fills struct, submits, maps result to 1/2 */

undefined4 FUN_009c9c00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 5;
  local_8 = 0;
  local_4 = 0;
  iVar1 = Pool_AllocNodeCopy(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009c9c50 FUN_009c9c50

/* AI guess (low): Audio_CreateEventHandle - builds event arguments and calls helper */

undefined4 FUN_009c9c50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 3;
  local_8 = 0;
  local_4 = 0;
  iVar1 = Pool_AllocNodeCopy(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009c9ca0 FUN_009c9ca0

/* AI guess (low): Wrap_Call_009c9a60 - Thin wrapper around one helper */

undefined4 FUN_009c9ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 4;
  local_8 = 0;
  local_4 = 0;
  iVar1 = Pool_AllocNodeCopy(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009c9df0 FUN_009c9df0

/* AI guess (low): Unk_FreeChain - Calls several helpers and frees */

void FUN_009c9df0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[6] == 2) {
      FUN_009ce910(puVar2 + 5);
      puVar3 = (undefined4 *)0x0;
      puVar1 = DAT_01106fc0;
      while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
        iVar5 = FUN_009ccf70();
        if (puVar4[1] == iVar5) {
          puVar1 = (undefined4 *)*puVar4;
          if (puVar4 == DAT_01106fc0) {
            DAT_01106fc0 = puVar1;
          }
          else {
            *puVar3 = *puVar4;
          }
          if (puVar4 == DAT_01106fc4) {
            DAT_01106fc4 = puVar3;
          }
          *puVar4 = DAT_01106fc8;
          DAT_01106fcc = DAT_01106fcc + -1;
          DAT_01106fc8 = puVar4;
        }
        else {
          puVar3 = puVar4;
          puVar1 = (undefined4 *)*puVar4;
        }
      }
      puVar1 = (undefined4 *)puVar2[1];
      if (puVar2 == *(undefined4 **)(param_1 + 4)) {
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      else {
        local_4[1] = puVar1;
      }
      if (puVar2 == *(undefined4 **)(param_1 + 8)) {
        *(undefined4 **)(param_1 + 8) = local_4;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      FUN_009cc770();
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    }
    else {
      puVar1 = (undefined4 *)puVar2[1];
      local_4 = puVar2;
    }
  }
  return;
}



// ===== 009ca2c0 FUN_009ca2c0

/* AI guess (low): Registry_FindAndActivate - searches registry by id, activates match */

int FUN_009ca2c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_14;
  int local_10 [4];
  
  FUN_009bbb90(&local_14);
  iVar2 = FUN_009c1590();
  piVar4 = DAT_0195b004;
  while( true ) {
    if (piVar4 == DAT_0195b008) {
      FUN_009c15f0(local_10);
      iVar2 = AK_CreateObject8c(local_14);
      if (iVar2 != 0) {
        iVar3 = (**(code **)(*DAT_0195afdc + 0x18))(iVar2 + 0x14);
        if (iVar3 != 1) {
          return 0;
        }
        if (DAT_0195afdc[1] == 2) {
          if (DAT_01106f9c == '\0') {
            FUN_009d0b30();
          }
          else {
            FUN_009d0f30();
          }
        }
        if ((local_10[0] != -2) && (cVar1 = FUN_009c15e0(), cVar1 == '\0')) {
          AudioStream_SwitchSource(0xffffffff);
        }
      }
      return iVar2;
    }
    iVar3 = *piVar4;
    if ((*(int *)(iVar3 + 0x10) == iVar2) && (*(int *)(iVar3 + 0x18) != 2)) break;
    piVar4 = piVar4 + 1;
  }
  return iVar3;
}



// ===== 009ca4a0 FUN_009ca4a0

/* AI guess (low): Media_LoadAndInit - multi-step load with status codes and cleanup */

int FUN_009ca4a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 local_4 [4];
  
  piVar2 = param_1;
  iVar5 = *param_1;
  if (((iVar5 == 0) || (param_1[3] != 0)) || (piVar1 = param_1 + 4, param_1[4] != 0)) {
    return 0x1f;
  }
  param_1 = (int *)0x0;
  cVar3 = FUN_009c9400(iVar5,local_4,&param_1);
  if (cVar3 == '\x01') {
    Voice_StartOrKill(iVar5,0);
    Obj_SetStateThree();
    return 5;
  }
  iVar4 = FUN_009c9480(iVar5,0,piVar1);
  if (iVar4 == 0x3f) {
    if (*piVar1 != 0) {
      List_PushBackNode(*piVar1);
      return 1;
    }
  }
  else {
    if (((iVar4 == 1) || (iVar4 == 0x2e)) && (*piVar1 != 0)) {
      iVar5 = FUN_009ca2c0(iVar5);
      piVar2[3] = iVar5;
      if (iVar5 == 0) {
        iVar4 = 2;
        goto LAB_009ca5b4;
      }
      *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iVar5 + 0x10);
      *(int *)(*piVar1 + 0x10) = DAT_0195afe0;
      DAT_0195afe0 = DAT_0195afe0 + 1;
      List_PushFrontCounted(*piVar1);
      iVar4 = (**(code **)(*(int *)(piVar2[3] + 0x14) + 0x18))(*piVar1 + 0x14);
      if (iVar4 == 1) {
        return 1;
      }
      Pool_PopNode();
    }
    if (iVar4 == 1) {
      return 1;
    }
  }
LAB_009ca5b4:
  if (*piVar1 != 0) {
    Audio_ReleaseHandle(*piVar1);
  }
  if (iVar4 != 3) {
    Cmd_QueueAndSignal(0x3f7);
  }
  return iVar4;
}



// ===== 009ca5f0 FUN_009ca5f0

/* AI guess (low): Obj_ResolveAndDispatch - Resolves and dispatches via helpers */

int FUN_009ca5f0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_009ce4c0();
  if (iVar1 == 0x3f) {
    return 0x3f;
  }
  List_RemoveNode(param_2);
  if (iVar1 != 1) {
    Audio_ReleaseHandle(param_2);
    Cmd_QueueAndSignal(0x3f7);
    return 2;
  }
  iVar1 = FUN_009ca2c0(param_1);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
    *(int *)(param_2 + 0x10) = DAT_0195afe0;
    DAT_0195afe0 = DAT_0195afe0 + 1;
    List_PushFrontCounted(param_2);
    iVar1 = (**(code **)(*(int *)(*param_3 + 0x14) + 0x18))(param_2 + 0x14);
    if (iVar1 == 1) {
      return 1;
    }
    Pool_PopNode();
  }
  Audio_ReleaseHandle(param_2);
  Cmd_QueueAndSignal(0x3f7);
  return iVar1;
}



// ===== 009ca8c0 FUN_009ca8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessSceneList - loops scene list with bounds and draw helpers */

int FUN_009ca8c0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  bool bVar12;
  undefined1 uVar13;
  uint local_18c;
  undefined4 *local_180;
  undefined4 local_178;
  short local_174;
  short local_172;
  undefined2 local_170;
  undefined2 local_16e;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158 [4];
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
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  int local_f0 [4];
  undefined1 local_e0 [48];
  float local_b0 [12];
  float local_80 [32];
  
  local_168 = 0xffffffff;
  local_160 = 0xffffffff;
  bVar12 = DAT_0195b008 != DAT_0195b004;
  local_18c = local_18c & 0xffffff00;
  local_178 = 0;
  local_172 = 0;
  local_170 = 0;
  local_16e = 0;
  local_16c = 0;
  local_164 = 0x3f800000;
  local_15c = 1;
  piVar10 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar10 + 0xc) != 0) {
        FUN_009c15f0(local_f0);
        local_18c = CONCAT31(local_18c._1_3_,local_f0[0] == -2);
      }
      for (iVar6 = *(int *)(*piVar10 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
        local_174 = *(short *)(param_1 + 1);
        local_170 = *(undefined2 *)(param_1 + 2);
// ===== 009cadf0 FUN_009cadf0

/* AI guess (low): Net_DispatchResultCode - switch on result code, decrements counter */

undefined4 FUN_009cadf0(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  local_10 = 0xffffffff;
  local_8 = 0xffffffff;
  local_20 = 0;
  local_16 = 0;
  local_14 = 0;
  local_c = 0x3f800000;
  local_4 = (int *)0x1;
  local_1a = 0x4000000;
  local_1c = DAT_0195afe8;
  uVar2 = FUN_009ca8c0(&local_20);
  switch(uVar2) {
  case 0x11:
  case 0x2d:
    break;
  default:
    uVar2 = 2;
  case 0x2e:
    *param_1 = *param_1 + -1;
    return uVar2;
  case 0x46:
    uVar2 = (**(code **)(*DAT_0195afc0 + 0x20))(0x400);
    *unaff_retaddr = *unaff_retaddr + -1;
    return uVar2;
  }
  sVar1 = (short)local_1a;
  if ((short)local_1a == 0) {
    uVar2 = (**(code **)(*DAT_0195afc0 + 0x20))(0x400);
    *unaff_retaddr = *unaff_retaddr + -1;
    return uVar2;
  }
  uVar2 = (**(code **)(*DAT_0195afc0 + 0x1c))(&local_20);
  local_20 = CONCAT22(sVar1,(undefined2)local_20);
  (**(code **)(*DAT_0195afdc + 8))((int)register0x00000010 + -0x24);
  *local_4 = *local_4 + -1;
  return uVar2;
}



// ===== 009caf50 FUN_009caf50

/* AI guess (low): Audio_UpdateAndFinish - updates timestamp then finishes update pass */

undefined4 FUN_009caf50(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  List_PruneExpired();
  cVar2 = (**(code **)(*DAT_0195afc0 + 0x10))();
  if (cVar2 == '\x01') {
    (**(code **)(*DAT_0195afc0 + 0x14))();
    iVar1 = *(int *)(DAT_0195ae30 + 0x78);
    if ((DAT_0195aff4 == 0) || (8 < (uint)(iVar1 - DAT_0195aff4))) {
      Cmd_QueueAndSignal(0x3f6);
      DAT_0195aff4 = iVar1;
    }
  }
  FUN_009cadf0(&param_1);
  Pool_RemoveFinished();
  return param_1;
}



// ===== 009cb300 FUN_009cb300

/* AI guess (low): Wrap_Call_009cb0a0 - Thin wrapper around one helper */

uint FUN_009cb300(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = Vec_ReserveItems12(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009cb4f0 FUN_009cb4f0

/* AI guess (low): Wrap_Call_009cb390 - Thin wrapper around one helper */

int * FUN_009cb4f0(int param_1,int param_2,int param_3)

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
  piVar2 = (int *)Vec12_Alloc();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// ===== 009cb670 FUN_009cb670

/* AI guess (low): Entry_LookupStatus - Searches table for key, returns status code */

int FUN_009cb670(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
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
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x1f;
  }
  iVar2 = FUN_009cb4f0(iVar2,param_3,param_4);
  return 2 - (uint)(iVar2 != 0);
}



// ===== 009cb8c0 FUN_009cb8c0

/* AI guess (low): Table_InitMatrixSlots - Loops 0x78-stride slots, initializes each with helper */

undefined4 FUN_009cb8c0(float param_1)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == 0.0) {
    return 2;
  }
  fVar1 = 1.0 / param_1;
  puVar3 = &DAT_0195b094;
  param_1 = 1.12104e-44;
  do {
    puVar4 = &DAT_01106f5c;
    puVar5 = (undefined4 *)(puVar3 + -0x4c);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(float *)(puVar3 + 0x24) = fVar1;
    local_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0x3f800000;
    Mat3_Multiply(&DAT_01106fe0,&local_24,puVar3);
    *(undefined4 *)(puVar3 + -0x1c) = 0;
    *(undefined4 *)(puVar3 + -0x18) = 0;
    *(undefined4 *)(puVar3 + -0x14) = 0;
    *(undefined4 *)(puVar3 + -0x10) = 0;
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *(undefined4 *)(puVar3 + -8) = 0;
    puVar3[-4] = 1;
    puVar3 = puVar3 + 0x78;
    param_1 = (float)((int)param_1 + -1);
  } while (param_1 != 0.0);
  return 1;
}



// ===== 009cb9c0 FUN_009cb9c0

/* AI guess (low): Table_SetEntryPlanes - stores six-float entry and derives plane values */

undefined4 FUN_009cb9c0(uint param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 < 8) {
    iVar2 = param_1 * 0x78;
    local_54 = *param_2;
    local_50 = param_2[1];
    local_4c = param_2[2];
    local_48 = param_2[3];
    local_44 = param_2[4];
    local_40 = param_2[5];
    (&DAT_0195b060)[param_1 * 0x1e] = param_2[6];
    (&DAT_0195b064)[param_1 * 0x1e] = param_2[7];
    (&DAT_0195b068)[param_1 * 0x1e] = param_2[8];
    *(float *)(&DAT_0195b06c + iVar2) = param_2[9];
    *(float *)(&DAT_0195b070 + iVar2) = param_2[10];
    *(float *)(&DAT_0195b074 + iVar2) = param_2[0xb];
    fVar3 = (float10)Math_Dot3_009c76c0(&local_54,&local_48);
    local_54 = (float)((float10)local_54 - (float10)local_48 * fVar3);
    local_50 = (float)((float10)local_50 - (float10)local_44 * fVar3);
    local_4c = (float)((float10)local_4c - (float10)local_40 * fVar3);
    Vec3_Normalize(&local_54);
    Vec3_Normalize(&local_48);
    (&DAT_0195b048)[param_1 * 0x1e] = local_54;
    (&DAT_0195b04c)[param_1 * 0x1e] = local_50;
    (&DAT_0195b050)[param_1 * 0x1e] = local_4c;
    *(float *)(&DAT_0195b054 + iVar2) = local_48;
    *(float *)(&DAT_0195b058 + iVar2) = local_44;
    *(float *)(&DAT_0195b05c + iVar2) = local_40;
    puVar1 = (undefined4 *)Vec3_Cross(local_30,&local_48,&local_54);
    local_3c = *puVar1;
    local_38 = puVar1[1];
    local_34 = puVar1[2];
    local_18 = *(float *)(&DAT_0195b054 + iVar2);
    local_14 = *(undefined4 *)(&DAT_0195b058 + iVar2);
    local_10 = *(undefined4 *)(&DAT_0195b05c + iVar2);
    local_c = (float)(&DAT_0195b048)[param_1 * 0x1e];
    local_8 = (&DAT_0195b04c)[param_1 * 0x1e];
    local_4 = (&DAT_0195b050)[param_1 * 0x1e];
    local_24 = local_3c;
    local_20 = local_38;
    local_1c = local_34;
    Mat3_Multiply(&DAT_01106fe0,&local_24,&DAT_0195b094 + iVar2);
    return 1;
  }
  return 0x1f;
}



// ===== 009cbc70 FUN_009cbc70

/* AI guess (low): Xform_TransformBlockedPoint - transforms point through eight 3x4 matrices */

undefined4 FUN_009cbc70(uint param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (param_1 < 8) {
    iVar4 = param_1 * 0x78;
    fVar1 = *param_2 - (float)(&DAT_0195b060)[param_1 * 0x1e];
    fVar2 = param_2[1] - (float)(&DAT_0195b064)[param_1 * 0x1e];
    fVar3 = param_2[2] - (float)(&DAT_0195b068)[param_1 * 0x1e];
    *param_3 = fVar1 * *(float *)(&DAT_0195b094 + iVar4);
    *param_3 = fVar2 * *(float *)(&DAT_0195b098 + iVar4) + *param_3;
    *param_3 = fVar3 * *(float *)(&DAT_0195b09c + iVar4) + *param_3;
    param_3[1] = fVar1 * *(float *)(&DAT_0195b0a0 + iVar4);
    param_3[1] = fVar2 * *(float *)(&DAT_0195b0a4 + iVar4) + param_3[1];
    param_3[1] = fVar3 * *(float *)(&DAT_0195b0a8 + iVar4) + param_3[1];
    param_3[2] = fVar1 * *(float *)(&DAT_0195b0ac + iVar4);
    fVar1 = fVar2 * *(float *)(&DAT_0195b0b0 + iVar4) + param_3[2];
    param_3[2] = fVar1;
    param_3[2] = fVar3 * *(float *)(&DAT_0195b0b4 + iVar4) + fVar1;
    return 1;
  }
  return 0x1f;
}



// ===== 009cbe10 FUN_009cbe10

/* AI guess (low): Wrap_ForwardToRender - forwards fields to render helper */

void FUN_009cbe10(undefined4 param_1,int param_2)

{
  Math_LerpClamped(*(undefined4 *)(param_2 + 0x34),0,*(undefined4 *)(param_2 + 0x38),
                   *(undefined4 *)(param_2 + 0x3c),param_1);
  return;
}



// ===== 009cbf50 FUN_009cbf50

/* AI guess (low): Audio_ComputeNearestDistance - distance search with sentinel constants */

void FUN_009cbf50(int param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float local_54;
  int local_50;
  float local_4c;
  int local_44;
  float local_40;
  float local_3c;
  uint local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [2];
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_2;
  local_54 = 1.0;
  local_4c = 1e+10;
  if (*(int *)((int)param_2 + 0x68) == 3) {
    *param_3 = -96.3;
    param_3[1] = -96.3;
    param_3[2] = -96.3;
    param_3[3] = -96.3;
    param_3[4] = -96.3;
    param_3[5] = -96.3;
    *param_4 = -96.3;
    param_4[1] = -96.3;
    param_4[2] = -96.3;
    param_4[3] = -96.3;
    param_4[4] = -96.3;
    param_4[5] = -96.3;
    iVar4 = *(int *)(param_1 + 0x34);
    local_38 = *(uint *)((int)param_2 + 0x60);
    local_40 = 1.0;
    local_3c = 1.0;
    local_44 = 0;
    if (local_38 != 0) {
      local_50 = 0x90;
      pfVar6 = &DAT_0195b064;
      do {
        if ((local_38 & 1) != 0) {
          local_30 = pfVar6[-1] - *(float *)(iVar5 + 0x10);
          local_2c = *pfVar6 - *(float *)(iVar5 + 0x14);
          local_28 = pfVar6[1] - *(float *)(iVar5 + 0x18);
          fVar7 = (float10)Vec3_Length(&local_30);
          fVar1 = (float)fVar7;
          if (fVar1 <= local_4c) {
            local_4c = fVar1;
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
          if ((fVar1 <= 0.0) || (*(int *)(iVar4 + 0x7c) == 0)) {
            param_2 = 0.0;
            local_54 = 0.0;
          }
          else {
            fVar7 = (float10)Curve_EvaluateKeyedFloat(fVar1);
            fVar1 = 1.0 / fVar1;
            local_30 = local_30 * fVar1;
            local_2c = local_2c * fVar1;
            local_28 = fVar1 * local_28;
            fVar8 = (float10)Math_SetAcosAngle(&local_30,iVar5);
            if (fVar8 <= (float10)local_54) {
// ===== 009cc770 FUN_009cc770

/* AI guess (low): Class_ReleaseMany - Several helper calls then AK free */

undefined4 FUN_009cc770(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x14);
  iVar1 = 2;
  do {
    if (piVar2[-2] != 0) {
      FUN_009d3630(0);
      if ((undefined4 *)piVar2[-2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar2[-2])(1);
      }
      AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[-2]);
      piVar2[-2] = 0;
      if (piVar2[-1] != 0) {
        Obj_FreeBufferAndReset();
        if ((undefined4 *)piVar2[-1] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[-1])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[-1]);
        piVar2[-1] = 0;
      }
      if (*piVar2 != 0) {
        Obj_FreeAkBufferAndCleanup();
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)*piVar2);
        *piVar2 = 0;
      }
      if (piVar2[1] != 0) {
        Obj_FreeOwnedHandle();
        if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[1])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[1]);
        piVar2[1] = 0;
      }
      if (piVar2[2] != 0) {
        FUN_009d2ef0();
        if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[2])(1);
        }
        AK::MemoryMgr::Free(DAT_01106f94,(void *)piVar2[2]);
        piVar2[2] = 0;
      }
    }
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_009d2ef0();
    if (*(undefined4 **)(in_ECX + 0x3c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x3c))(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x3c));
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  *(undefined2 *)(in_ECX + 0x42) = 0;
  *(undefined2 *)(in_ECX + 0x40) = 0;
  return 1;
}



// ===== 009cc940 FUN_009cc940

/* AI guess (low): Unk_CombineResultsLoop - loops over six slots combining call results */

int FUN_009cc940(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int local_28;
  int *local_24;
  int local_20;
  
  iVar5 = 2;
  local_24 = (int *)(in_ECX + 0xc);
  local_28 = 1;
  local_20 = 2;
  do {
    iVar1 = local_24[1];
    iVar2 = local_24[2];
    iVar3 = local_24[3];
    iVar4 = local_24[4];
    if (*local_24 != 0) {
      iVar5 = Obj_EnsureStateTwo();
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar1 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar2 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar3 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
      if (iVar4 != 0) {
        iVar5 = FUN_009ce570();
      }
      if (iVar5 != 1) {
        local_28 = iVar5;
      }
    }
    local_24 = local_24 + 6;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    iVar5 = FUN_009ce570();
  }
  *(undefined4 *)(in_ECX + 4) = 2;
  if (iVar5 == 1) {
    iVar5 = local_28;
  }
  return iVar5;
}



// ===== 009ccaf0 FUN_009ccaf0

/* AI guess (low): Obj_ProcessSequence - Processes sequence via helpers */

undefined4 FUN_009ccaf0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_24;
  int local_20;
  
  if (*(int *)(in_ECX + 4) != 3) {
    FUN_009cc940();
    Cmd_QueueAndSignal(0x3f7);
    return 1;
  }
  local_24 = (int *)(in_ECX + 0xc);
  local_20 = 2;
  do {
    iVar1 = local_24[1];
    iVar2 = local_24[2];
    iVar3 = local_24[3];
    iVar4 = local_24[4];
    if (*local_24 != 0) {
      FUN_009d3700();
      if (iVar1 != 0) {
        FUN_009ce590();
      }
      if (iVar2 != 0) {
        FUN_009ce590();
      }
      if (iVar3 != 0) {
        FUN_009ce590();
      }
      if (iVar4 != 0) {
        FUN_009ce590();
      }
    }
    local_24 = local_24 + 6;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    FUN_009ce590();
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return 1;
}



